#include "mimic.h"
#include "enemies.h"
#include "../stat_character.h"
#include "../charm.h"
#include "../passive_charm.h"
#include "../../ai/ai_detection.h"
#include "../../ai/pack.h"
#include "../../items/items.h"
#include "../../navigation/nav_grid.h"
#include "../../statuses/status_controller.h"
#include "../../combat/combat.h"
#include "../../combat/thief_attacks.h"
#include "../../mapgen/map_generator.h"
#include "../../world_events.h"
#include "../../../ai/bd/bd.h"
#include "../../../../engine/anim/animator.h"
#include "../../../../engine/physics2d/physics2d.h"

namespace crab {

static EnemyPassiveCharmController* passive_charm_of_mimic(AIDetectionController* ai) {
    EnemyCharmController* cc = ai ? ai->enemyCharmController() : 0;
    return cc ? cc->PassiveCharmController() : 0;
}

static u32 is_hiding_animator_hash() { static const u32 h = crc32_str("IsHiding"); return h; }

// mimics never give each other away
static bool is_mimic_archetype(int archetype) { return archetype >= 60 && archetype <= 62; }

// ======================================================================= MimicAsFruitData
CRAB_DEFINE_SO(MimicAsFruitData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(MimicAsFruitData, "World.Characters.Enemies.Mimic.MimicAsFruitData")

void MimicAsFruitData::load(const Node& d) {
    static const Key kMin("_minTimeBetweenHiding"), kRe("_timeBetweenReevaluatingWhetherToHide"), kChance("_chanceToHideAsFruit"),
        kUnhide("_canUnhideSelfAfterTimeout"), kMax("_maxTimeAsAFruit");
    _minTimeBetweenHiding = d[kMin].asFloat(0.2f);
    _timeBetweenReevaluatingWhetherToHide = d[kRe].asFloat(1);
    Node c = d[kChance];
    _chanceToHideAsFruit.clear();
    for (u32 i = 0; i < c.size(); ++i) _chanceToHideAsFruit.push_back(c.f32(i));
    _canUnhideSelfAfterTimeout = d[kUnhide].asBool();
    _maxTimeAsAFruit = d[kMax].asFloat(10);
}

// ======================================================================= MimicAsFruit
CRAB_DEFINE_COMPONENT(MimicAsFruit, CharacterAbility)
CRAB_REGISTER_SCRIPT(MimicAsFruit, "World.Characters.Enemies.Mimic.MimicAsFruit")

MimicAsFruit::MimicAsFruit()
    : _packEntity(0), _aiDetectionController(0), _navMeshAgent(0), _mimicAsFruitData(0), _physicalCollider(0), _shadow(0),
      _timeToNextEvaluateHiding(0), _isHidingBT(0), _timeStartedHiding(0), _timeToStopHiding(0), _rarity(0), _temperatureChangerData(0),
      _temperatureCloakingPriority(100), m_readyBound(false), m_terraformBound(false) {
    AbilityPermitted = true;
}

void MimicAsFruit::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kPack("_packEntity"), kAi("_aiDetectionController"), kAgent("_navMeshAgent"), kData("_mimicAsFruitData"),
        kCol("_physicalCollider"), kShadow("_shadow"), kShimmer("_legendaryFruitShimmer"), kRarity("_rarity"), kTemp("_temperatureChangerData"),
        kPrio("_temperatureCloakingPriority");
    _packEntity = ctx.get<PackEntity>(d[kPack]);
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAi]);
    _navMeshAgent = ctx.get<NavMeshAgent>(d[kAgent]);
    _mimicAsFruitData = load_so<MimicAsFruitData>(d[kData]);
    _physicalCollider = ctx.get<Collider2D>(d[kCol]);
    _shadow = ctx.transform(d[kShadow]);
    _legendaryFruitShimmer = ctx.gameObject(d[kShimmer]);
    _rarity = d[kRarity].asInt();
    _temperatureChangerData = load_so<TemperatureChangerData>(d[kTemp]);
    _temperatureCloakingPriority = d[kPrio].asInt(100);
}

void MimicAsFruit::Initialization() {
    CharacterAbility::Initialization();
    if (!m_terraformBound) WorldEvents::TerraformComplete.add<MimicAsFruit, &MimicAsFruit::OnTerraformed>(this);
    m_terraformBound = true;
    BasicEnemyCharacter* e = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    if (CharacterAttackManager* m = e ? e->AttackManager() : 0) {
        if (!m_boundAttackManager.valid()) m->OnBeforeAttack.add<MimicAsFruit, &MimicAsFruit::OnBeforeAttack>(this);
        m_boundAttackManager = m;
    }
    if (Health* h = _character ? _character->CharacterHealth : 0) {
        if (!m_boundHealth.valid()) h->OnTookHitInfo.add<MimicAsFruit, &MimicAsFruit::OnTookHit>(this);
        m_boundHealth = h;
    }
    if (_shadow) _defaultShadowOffset = _shadow->localPosition();
}

void MimicAsFruit::Unbind() {
    if (CharacterAttackManager* m = m_boundAttackManager.get()) m->OnBeforeAttack.remove<MimicAsFruit, &MimicAsFruit::OnBeforeAttack>(this);
    m_boundAttackManager.reset();
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<MimicAsFruit, &MimicAsFruit::OnTookHit>(this);
    m_boundHealth.reset();
    if (m_readyBound && _aiDetectionController)
        _aiDetectionController->TriggerWhenBehaviourTreeReady.Unsubscribe<MimicAsFruit, &MimicAsFruit::OnAiBtReady>(this);
    m_readyBound = false;
    if (m_terraformBound) WorldEvents::TerraformComplete.remove<MimicAsFruit, &MimicAsFruit::OnTerraformed>(this);
    m_terraformBound = false;
}

// a hiding fruit nobody carries whose cell turned to water drops its disguise there (TryPutdown)
void MimicAsFruit::OnTerraformed() {
    if (!isActiveAndEnabled()) return;
    if (!_isHidingBT || !_isHidingBT->b || PickedUpBy()) return;
    WorldMapGridCellTrackable* trackable = _aiDetectionController ? _aiDetectionController->EntityGridCellTrackable() : 0;
    MapGenerator* map = MapGenerator::instance();
    if (!trackable || !map) return;
    if (map->GetTerrainTypeAtGridCell(trackable->CurrentGridCellId()) != TT_Water) return;
    TryPutdown(0);
}

void MimicAsFruit::onDestroy() {
    CharacterAbility::onDestroy();
    Unbind();
}

void MimicAsFruit::onEnable() {
    CharacterAbility::onEnable();
    if (!_aiDetectionController) return;
    m_readyBound = !_aiDetectionController->TriggerWhenBehaviourTreeReady.IsReady();
    _aiDetectionController->TriggerWhenBehaviourTreeReady.TriggerWhenReady<MimicAsFruit, &MimicAsFruit::OnAiBtReady>(this);
}

void MimicAsFruit::onDisable() {
    CharacterAbility::onDisable();
    if (ThrowSpineapple_Attack_Thief* t = WhoWillThrow()) TryPutdown(t->AttackableEntityOwner());
    if (_physicalCollider) _physicalCollider->setEnabled(true);
    StopHidingAsAnIndividual(0, 1);
    if (HasInitialisedBt() && _isHidingBT) _isHidingBT->b = false;
    _isHidingBT = 0;
}

bool MimicAsFruit::HasInitialisedBt() const { return _aiDetectionController && _aiDetectionController->HasInitializedBt(); }

bool MimicAsFruit::IsHiding() const { return _isHidingBT && _isHidingBT->b; }

ThrowSpineapple_Attack_Thief* MimicAsFruit::WhoWillThrow() const { return m_whoWillThrow.get(); }

bool MimicAsFruit::IsReadyToBeThrown() const { return m_whoWillThrow.valid(); }

void MimicAsFruit::OnAiBtReady() {
    m_readyBound = false;
    BehaviorTree* bt = _aiDetectionController ? _aiDetectionController->behaviourTree() : 0;
    _isHidingBT = bt ? bt->GetVariable("IsHiding") : 0;
}

// a hit gives the whole pack away, drawing its attention to the attacker by the damage taken
void MimicAsFruit::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!gameObject()->activeInHierarchy()) return;
    if (hitResponseInfo.Instigator) {
        if (IAttackableEntity* attacker = try_get_attackable(hitResponseInfo.Instigator))
            StopHidingAsAPack(attacker, crab_max(1.0f, hitResponseInfo.DamageActuallyTaken));
    }
    if (_health && !_health->IsAlive() && _legendaryFruitShimmer.valid()) _legendaryFruitShimmer->setActive(false);
}

// the pack hides together: each visible member that isn't fleeing or attacking
void MimicAsFruit::StartHidingAsAPack() {
    if (!_packEntity) return;
    if (!_packEntity->PackGroup) {
        StartHidingAsAnIndividual();
        return;
    }
    std::vector<PackEntity*> members = _packEntity->PackGroup->EntitiesInPack();
    for (u32 i = 0; i < members.size(); ++i) {
        PackEntity* member = members[i];
        if (!member) break;
        AIDetectionController* ai = member->getComponent<AIDetectionController>();
        if (ai && (ai->CurrentFleeTarget() || ai->CurrentAttackTarget())) continue;
        Character* c = member->character();
        if (!c) break;
        MimicAsFruit* mimic = c->FindAbility<MimicAsFruit>();
        if (!mimic || mimic->IsHiding()) continue;
        AIDetectionController* mimicAi = mimic->_aiDetectionController;
        BasicEnemyCharacter* e = mimicAi ? mimicAi->EnemyCharacter() : 0;
        if (!e) break;
        if (e->IsVisibleToEnemies()) mimic->StartHidingAsAnIndividual();
    }
}

void MimicAsFruit::SetPrimaryAttackPermitted(bool permitted) {
    BasicEnemyCharacter* e = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    CharacterAttackManager* m = e ? e->AttackManager() : 0;
    if (AAttackHandler* h = m ? m->GetAttackHandlerForSlot(AttackSlot_Primary) : 0) h->AbilityPermitted = permitted;
}

// becomes the fruit: still, unseen, out of passive charming and temperature damage, its primary attack held back
void MimicAsFruit::StartHidingAsAnIndividual() {
    if (!HasInitialisedBt() || !_animator) return;
    _animator->setBool(is_hiding_animator_hash(), true);
    if (!_isHidingBT) return;
    _isHidingBT->b = true;
    if (!_legendaryFruitShimmer.valid()) return;
    bool alpha = _aiDetectionController->EnemyRank() == EnemyRank_Alpha;
    _legendaryFruitShimmer->setActive(alpha);
    BasicEnemyCharacter* e = _aiDetectionController->EnemyCharacter();
    if (alpha) {
        StatusController* sc = e ? e->GetStatusController() : 0;
        if (!sc) return;
        sc->SetAlpha(false);
    }
    _timeStartedHiding = Time::time;
    if (!_mimicAsFruitData) return;
    _timeToStopHiding = _timeStartedHiding + _mimicAsFruitData->_maxTimeAsAFruit;
    NavMeshController* nav = e ? e->navigation() : 0;
    if (!nav) return;
    nav->StopCurrentMovement();
    nav->DisableMovement(this);
    e->RegisterVisibilityCloaker(this);
    if (EnemyPassiveCharmController* p = passive_charm_of_mimic(_aiDetectionController)) p->RegisterPassiveCharmingCloaker(this);
    SetPrimaryAttackPermitted(false);
    _aiDetectionController->SetPreventFleeing(true);
    if (ACharacterThermometer* t = e->Thermometer()) t->RegisterTemperatureDamageCloaker(this);
    HideStateChanged.invoke(this);
}

void MimicAsFruit::StopHidingAsAPack(IAttackableEntity* entityToDrawAttentionTo, float attention) {
    if (!_packEntity) return;
    if (!_packEntity->PackGroup) {
        StopHidingAsAnIndividual(entityToDrawAttentionTo, attention);
        return;
    }
    std::vector<PackEntity*> members = _packEntity->PackGroup->EntitiesInPack();
    for (u32 i = 0; i < members.size(); ++i) {
        PackEntity* member = members[i];
        Character* c = member ? member->character() : 0;
        if (!c) break;
        if (MimicAsFruit* mimic = c->FindAbility<MimicAsFruit>()) mimic->StopHidingAsAnIndividual(entityToDrawAttentionTo, attention);
    }
}

// back to a creature (not while a thief holds it ready to throw), turning on whoever gave it away
void MimicAsFruit::StopHidingAsAnIndividual(IAttackableEntity* entityToDrawAttentionTo, float attention) {
    if (m_whoWillThrow.valid() || !HasInitialisedBt() || !_animator) return;
    _animator->setBool(is_hiding_animator_hash(), false);
    if (!_isHidingBT) return;
    _isHidingBT->b = false;
    if (!_legendaryFruitShimmer.valid()) return;
    _legendaryFruitShimmer->setActive(false);
    BasicEnemyCharacter* e = _aiDetectionController->EnemyCharacter();
    if (_aiDetectionController->EnemyRank() == EnemyRank_Alpha) {
        StatusController* sc = e ? e->GetStatusController() : 0;
        if (!sc) return;
        sc->SetAlpha(true);
    }
    NavMeshController* nav = e ? e->navigation() : 0;
    if (!nav) return;
    nav->TryEnableMovement(this);
    if (!_mimicAsFruitData) return;
    _timeToNextEvaluateHiding = Time::time + _mimicAsFruitData->_minTimeBetweenHiding;
    e->UnregisterVisibilityCloaker(this);
    if (EnemyPassiveCharmController* p = passive_charm_of_mimic(_aiDetectionController)) p->UnregisterPassiveCharmingCloaker(this);
    SetPrimaryAttackPermitted(true);
    _aiDetectionController->SetPreventFleeing(false);
    if (ACharacterThermometer* t = e->Thermometer()) t->UnregisterTemperatureDamageCloaker(this);
    if (entityToDrawAttentionTo) _aiDetectionController->DrawAttention(entityToDrawAttentionTo, attention);
    HideStateChanged.invoke(this);
}

// Hidden: charmed mimics give up the act, an unseen one may give up after its timeout, and one that is being moved
// (after half a second as a fruit) gives itself away.  Visible and at ease: by chance per pack size, the pack hides.
void MimicAsFruit::ProcessAbility() {
    float now = Time::time;
    if (!_aiDetectionController) return;
    BasicEnemyCharacter* e = _aiDetectionController->EnemyCharacter();
    if (IsHiding()) {
        EnemyCharmController* charm = _aiDetectionController->enemyCharmController();
        if (!charm) return;
        if (charm->IsCharmed()) {
            StopHidingAsAnIndividual(0, 1);
            return;
        }
        if (!_mimicAsFruitData) return;
        if (_mimicAsFruitData->_canUnhideSelfAfterTimeout && _timeToStopHiding <= now) {
            EnemyDirector* dir = EnemyDirector::instance();
            if (!dir || !e) return;
            if (!dir->IsEnemyOnScreen(e)) StopHidingAsAPack(0, 1);
        }
        if (now < _timeStartedHiding + 0.5f || !e) return;
        // a mimic that walks (or is set on a path) while disguised gives itself away
        if (!e->IsWalking()) {
            if (!_navMeshAgent) return;
            if (!_navMeshAgent->isOnNavMesh() || _navMeshAgent->isStopped || !_navMeshAgent->hasPath()) return;
        }
        StopHidingAsAnIndividual(0, 1);
        return;
    }
    if (!e || !e->IsVisibleToEnemies() || now < _timeToNextEvaluateHiding) return;
    if (_aiDetectionController->CurrentAttackTarget() || _aiDetectionController->CurrentFleeTarget()) return;
    if (!_packEntity || !_mimicAsFruitData) return;
    int index = _packEntity->CurrentPackSize() - 1;
    if (index < 0 || index >= (int)_mimicAsFruitData->_chanceToHideAsFruit.size()) return;
    float chance = _mimicAsFruitData->_chanceToHideAsFruit[index];
    if (Random::range(0.0f, 1.0f) <= chance) {
        StartHidingAsAPack();
        return;
    }
    _timeToNextEvaluateHiding += _mimicAsFruitData->_timeBetweenReevaluatingWhetherToHide;
}

// another creature bumping into the fruit (not the thief about to throw it) gives the pack away
void MimicAsFruit::onTriggerEnter2D(Collider2D* other) {
    if (!IsHiding() || PickedUpBy() || !other) return;
    IAttackableEntity* entity = 0;
    for (Transform* t = other->transform(); t && !entity; t = t->parent()) entity = t->gameObject()->getInterface<IAttackableEntity>();
    if (!entity || is_mimic_archetype(entity->EnemyArchetype())) return;
    if (IsReadyToBeThrown()) {
        if (WhoWillThrow()->AttackableEntityOwner() == entity) return;
        TryPutdown(entity);
    }
    StopHidingAsAPack(entity, 10.0f);
}

// its pack's secondary attack (the reveal strike) ends the act for everyone
void MimicAsFruit::OnBeforeAttack(EICCharacterAttack* attack) {
    AAttackHandler* h = attack ? attack->AttackHandler() : 0;
    if (!h || h->AttackSlot() != AttackSlot_Secondary || !_aiDetectionController) return;
    StopHidingAsAPack(_aiDetectionController->CurrentAttackTarget(), 5.0f);
}

int MimicAsFruit::EdibleCurrentState() const { return _isHidingBT && _isHidingBT->b ? 0 : 2; }   // Uneaten / FullyEaten

// biting a hidden fruit only angers it
bool MimicAsFruit::EdibleTryEat(EdibleItemConsumer* edibleItemConsumer) {
    if (!IsHiding() || !edibleItemConsumer) return false;
    StatCharacter* eater = edibleItemConsumer->statCharacter();
    IAttackableEntity* character = eater ? eater->gameObject()->getInterface<IAttackableEntity>() : 0;
    if (character && _aiDetectionController) _aiDetectionController->FocusAggroOnCharacter(character);
    return false;
}

// only the thief that prepared it can pick it up; anyone else trying gives it away
bool MimicAsFruit::TryPickup(IAttackableEntity* entity) {
    ThrowSpineapple_Attack_Thief* t = WhoWillThrow();
    if (t && t->AttackableEntityOwner() == entity) {
        m_pickedUpBy = EntityRef(entity);
        if (_physicalCollider) _physicalCollider->setEnabled(false);
        return true;
    }
    if (IsHiding()) StopHidingAsAPack(entity, 1);
    return false;
}

// put down (or a throw abandoned): free to move again with its shadow back in place - and no longer fooled anyone
bool MimicAsFruit::TryPutdown(IAttackableEntity* entity) {
    bool putDown = false;
    if (m_pickedUpBy.get() || m_whoWillThrow.valid()) {
        m_pickedUpBy = EntityRef();
        m_whoWillThrow.reset();
        if (_physicalCollider) _physicalCollider->setEnabled(true);
        BasicEnemyCharacter* e = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
        NavMeshController* nav = e ? e->navigation() : 0;
        if (!nav) return false;
        nav->TryEnableMovement(this);
        if (!_shadow) return false;
        _shadow->setLocalPosition(_defaultShadowOffset);
        putDown = true;
    }
    if (IsHiding()) StopHidingAsAPack(entity, 1);
    return putDown;
}

void MimicAsFruit::PrepareForPickup_Thief(ThrowSpineapple_Attack_Thief* pickerUpper) {
    m_whoWillThrow = pickerUpper;
    if (!pickerUpper) return;
    BasicEnemyCharacter* e = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    if (NavMeshController* nav = e ? e->navigation() : 0) nav->DisableMovement(this);
}

void MimicAsFruit::SetPositionForThrow(const Vec2& currentBodyPos, const Vec2& currentShadowPos) {
    if (!IsPickedUp() || !_character) return;
    _character->transform()->setPosition(Vec3(currentBodyPos.x, currentBodyPos.y, 0));
    if (_shadow) _shadow->setPosition(Vec3(currentShadowPos.x, currentShadowPos.y, 0));
}

} // namespace crab
