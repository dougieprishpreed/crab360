#include "ultimate_evolutions.h"
#include "../../meta/achievements.h"
#include "evolution.h"
#include "../characters/stat_character.h"
#include "../mapgen/map_generator.h"
#include "../world_events.h"
#include "../burrows/burrows.h"
#include "../characters/enemies/enemies.h"
#include "../combat/dashes.h"
#include "../stats/stats.h"
#include "../ai/ai_detection.h"
#include "../characters/player_charm.h"
#include "../characters/attackable.h"
#include "../bosses/boss_entity.h"
#include "../../audio/audio_manager.h"
#include "../../../engine/physics2d/physics2d.h"
#include "../../../engine/data/assets.h"
#include "../world_helpers.h"
#include "../stats/world_stats.h"
#include "../time/time_manager.h"
#include "../../settings/game_settings.h"
#include "../../core/spawning_pool.h"
#include "../../../engine/anim/animator.h"

namespace crab {

// ======================================================================= Burrower_EvoAbility
CRAB_DEFINE_COMPONENT(Burrower_EvoAbility, AUltimateAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Burrower_EvoAbility, "World.Evolutions.Abilities.Attacks.Ultimates.Burrower_EvoAbility")

static const char* BURROWER_REACTION_ANIM_HASH = "Reaction_Burrower";

void Burrower_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kPrefab("_burrowPrefab"), kAnim("_animator"), kSfx("_createBurrowSfx");
    AUltimateAttackEvolutionAbility::load(ctx, d);
    _burrowPrefab = d[kPrefab].asRef();
    _animator = ctx.get<Animator>(d[kAnim]);
    _createBurrowSfx.load(d[kSfx]);
}

void Burrower_EvoAbility::unbindPlayer() {
    if (Character* p = m_boundPlayer.get())
        p->ConditionState.OnStateChange.remove<Burrower_EvoAbility, &Burrower_EvoAbility::OnPlayerConditionStateChanged>(this);
    m_boundPlayer.reset();
}

void Burrower_EvoAbility::unbindWeapon() {
    if (CharacterAttackManager* am = m_boundManager.get())
        am->OnBeforeAttack.remove<Burrower_EvoAbility, &Burrower_EvoAbility::CreateBurrow>(this);
    m_boundManager.reset();
    if (WorldMapGridCellTrackable* t = m_boundTrackable.get())
        t->OnCurrentTerrainChanged.remove<Burrower_EvoAbility, &Burrower_EvoAbility::OnCurrentTerrainChanged>(this);
    m_boundTrackable.reset();
}

void Burrower_EvoAbility::onDestroy() {
    AUltimateAttackEvolutionAbility::onDestroy();
    unbindWeapon();
    unbindPlayer();
}

void Burrower_EvoAbility::OnLinkedToNewWeapon() {
    AUltimateAttackEvolutionAbility::OnLinkedToNewWeapon();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    StatCharacter* owner = w ? w->StatCharacterOwner() : 0;
    if (!owner) return;
    unbindWeapon();
    // C#-ok: _linkedWeaponEventBinder (Bind priority 1000)
    if (CharacterAttackManager* am = owner->AttackManager()) {
        am->OnBeforeAttack.add<Burrower_EvoAbility, &Burrower_EvoAbility::CreateBurrow>(this);
        m_boundManager = am;
    }
    StatCharacter* sc = statCharacter();
    WorldMapGridCellTrackable* t = sc ? sc->GridCellTrackable() : 0;
    if (!t) return;
    t->OnCurrentTerrainChanged.add<Burrower_EvoAbility, &Burrower_EvoAbility::OnCurrentTerrainChanged>(this);
    m_boundTrackable = t;
    _isInWater = t->CurrentTerrainType() == TT_Water;
    ChangeAbilityEnabled(false);
    PlayerCharacter* p = _evolutionHandler ? _evolutionHandler->playerCharacter() : 0;
    if (!p) return;
    unbindPlayer();
    p->ConditionState.OnStateChange.add<Burrower_EvoAbility, &Burrower_EvoAbility::OnPlayerConditionStateChanged>(this);
    m_boundPlayer = p;
    RefreshCurrentBurrowState();
}

void Burrower_EvoAbility::OnUnlinkedFromOldWeapon() {
    AUltimateAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    unbindWeapon();
    unbindPlayer();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (!w) return;
    w->InputAuthorized = true;
    if (AAttackHandler* h = w->AttackHandler()) WorldEvents::OnAttackEnabledChanged.invoke(h->AttackSlot(), true);
}

// going into or out of a burrow (C#: the HidingInBurrow bits of the previous and current condition differ)
void Burrower_EvoAbility::OnPlayerConditionStateChanged(CharacterStates::CharacterConditions newState,
                                                        CharacterStates::CharacterConditions previousState) {
    bool wasHiding = ((int)previousState & CharacterStates::HidingInBurrow) == CharacterStates::HidingInBurrow;
    bool isHiding = ((int)newState & CharacterStates::HidingInBurrow) == CharacterStates::HidingInBurrow;
    if (wasHiding != isHiding) RefreshCurrentBurrowState();
}

void Burrower_EvoAbility::RefreshCurrentBurrowState() {
    PlayerCharacter* p = _evolutionHandler ? _evolutionHandler->playerCharacter() : 0;
    if (!p) return;
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (w && w->typeInfo()->isA(&Burrower_UltimateAttack::s_type)) static_cast<Burrower_UltimateAttack*>(w)->MarkInBurrow(p->IsInBurrow());
}

void Burrower_EvoAbility::RefreshTerrain() {
    StatCharacter* sc = statCharacter();
    WorldMapGridCellTrackable* t = sc ? sc->GridCellTrackable() : 0;
    if (!t) return;
    _isInWater = t->CurrentTerrainType() == TT_Water;
    ChangeAbilityEnabled(false);
}

// no digging in water
void Burrower_EvoAbility::ChangeAbilityEnabled(bool forceEnabled) {
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (!w) return;
    bool enabled = !_isInWater || forceEnabled;
    w->InputAuthorized = enabled;
    if (AAttackHandler* h = w->AttackHandler()) WorldEvents::OnAttackEnabledChanged.invoke(h->AttackSlot(), enabled);
}

void Burrower_EvoAbility::CreateBurrow(EICCharacterAttack* attack) {
    if (!attack || attack->PlayerAttackAbilityId() != AttackId_Burrower || _isInWater) return;
    StatCharacter* sc = statCharacter();
    SpawningPoolManager* pools = SpawningPoolManager::instance();
    if (!sc || !pools) return;
    Vec3 position = sc->transform()->position();
    pools->GetInstance<Burrow>(_burrowPrefab, 0, &position);
    if (_createBurrowSfx.valid()) _createBurrowSfx.post(gameObject());
    PlayAnimation();
}

void Burrower_EvoAbility::PlayAnimation() {
    if (_animator) _animator->setTrigger(BURROWER_REACTION_ANIM_HASH);
}

// ======================================================================= Burrower_UltimateAttack
CRAB_DEFINE_COMPONENT(Burrower_UltimateAttack, EICCharacterAttack)
CRAB_REGISTER_SCRIPT(Burrower_UltimateAttack, "World.Evolutions.Abilities.Attacks.Unique.Player.Burrower_UltimateAttack")

float Burrower_UltimateAttack::NormalizedCooldownTime() const {
    if (_isInBurrow) return _originalNormalizedCooldown;
    return EICCharacterAttack::NormalizedCooldownTime();
}

void Burrower_UltimateAttack::SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon) {
    EICCharacterAttack::SetOwner(newOwner, handleWeapon);
    _playerCharacter = newOwner;
}

// in a burrow the cooldown freezes where it is; out of it, it carries on from there
void Burrower_UltimateAttack::MarkInBurrow(bool isInBurrow) {
    _isInBurrow = isInBurrow;
    CharacterAttackManager* am = AttackHandler() ? AttackHandler()->AttackManager() : 0;
    if (isInBurrow) {
        _originalCooldownTime = AttackCooldown;
        _originalNormalizedCooldown = EICCharacterAttack::NormalizedCooldownTime();
        if (am) am->PauseCooldown(this);
    } else if (am) {
        am->ResetCooldown(this, _originalCooldownTime, _originalNormalizedCooldown, true);
    }
}

// one frame, then finished
class BurrowerLaunchAttackCo : public AttackCoroutine<Burrower_UltimateAttack> {
public:
    explicit BurrowerLaunchAttackCo(Burrower_UltimateAttack* a) : AttackCoroutine<Burrower_UltimateAttack>(a) {}
    bool run(Burrower_UltimateAttack* a) {
        if (state == 0) {
            state = 1;
            waitFrame();
            return true;
        }
        a->MarkAttackFinished();
        return false;
    }
};

Task* Burrower_UltimateAttack::CoLaunchAttack() { return new BurrowerLaunchAttackCo(this); }

// ======================================================================= ConstrictionTemplate
CRAB_DEFINE_COMPONENT(ConstrictionTemplate, Component)
CRAB_REGISTER_SCRIPT(ConstrictionTemplate, "World.Evolutions.Abilities.Attacks.Ultimates.ConstrictionTemplate")

void ConstrictionTemplate::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kReg("_defaultAreaSizeForRegularEnemies"), kBoss("_defaultAreaSizeForBosses");
    _defaultAreaSizeForRegularEnemies = d[kReg].asFloat(3);
    _defaultAreaSizeForBosses = d[kBoss].asFloat(3);
}

void ConstrictionTemplate::awake() { _defaultScale = transform()->localScale().x; }

// on the enemy, as wide as the effect and attack areas make it (bosses have their own size)
void ConstrictionTemplate::Show(BasicEnemyCharacter* attachmentCharacter, OnPlayerNoLongerInPositionDelegate onPlayerNoLongerInPosition,
                                Component* target) {
    m_associatedCharacter = attachmentCharacter;
    _onPlayerNoLongerInPosition = onPlayerNoLongerInPosition;
    m_onPlayerNoLongerInPositionTarget = target;
    if (!attachmentCharacter) return;
    transform()->setPosition(attachmentCharacter->transform()->position());
    AIDetectionController* ai = attachmentCharacter->detection();
    float size = ai && ai->IsBoss() ? _defaultAreaSizeForBosses : _defaultAreaSizeForRegularEnemies;
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    size = ps->EffectAreaSize.value() * ps->AttackAreaModifier.value() * size;
    transform()->setLocalScale(Vec3(size, size, size));
    _maxDistanceToMoveBeforeCollapsing = size;
    _isShowing = true;
    gameObject()->setActive(true);
}

void ConstrictionTemplate::Hide() {
    if (!_isShowing) return;
    _isShowing = false;
    if (SpawningPoolManager* pools = SpawningPoolManager::instance()) pools->ReturnToPool(this);
}

void ConstrictionTemplate::lateUpdate() {
    if (!_isShowing) return;
    BasicEnemyCharacter* enemy = m_associatedCharacter.get();
    Health* h = enemy ? enemy->health() : 0;
    if (!h || !h->IsAlive()) {
        Hide();
        return;
    }
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (PlayerCharacter::IsPlayerAlive() && p) {
        Vec2 enemyPos = enemy->transform()->position2();
        transform()->setPosition(Vec3(enemyPos.x, enemyPos.y, 0));
        if ((enemyPos - p->transform()->position2()).length() <= _maxDistanceToMoveBeforeCollapsing) return;
    }
    if (_onPlayerNoLongerInPosition) _onPlayerNoLongerInPosition(m_onPlayerNoLongerInPositionTarget.get(), this);
}

// ======================================================================= Constriction_EvoAbility
CRAB_DEFINE_COMPONENT(Constriction_EvoAbility, AUltimateAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Constriction_EvoAbility, "World.Evolutions.Abilities.Attacks.Ultimates.Constriction_EvoAbility")

void Constriction_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kPrefab("_templatePrefab");
    AUltimateAttackEvolutionAbility::load(ctx, d);
    _templatePrefab = d[kPrefab].asRef();
}

void Constriction_EvoAbility::onDestroy() {
    AUltimateAttackEvolutionAbility::onDestroy();
    unbindWeapon();
    ListenToOtherAttacksDamaging(false);
}

void Constriction_EvoAbility::update() {
    if (!_isConstricting) return;
    float now = Time::time;
    for (int i = (int)_stunnedEnemies.size() - 1; i >= 0; --i) {
        DoTTracker t = _stunnedEnemies[i];
        Health* h = t.StunnedEnemyHealth.get();
        bool done = !h || h->CurrentHealth <= 0;
        if (!done) {
            if (!(t.NextApplicationTime <= now && t.RemainingApplications > 0)) continue;
            ApplyDamageOverTime(h);
            done = t.RemainingApplications - 1 < 1 || h->CurrentHealth <= 0;
            if (!done) {
                _stunnedEnemies[i].NextApplicationTime = now + _timeBetweenDotApplications;
                _stunnedEnemies[i].RemainingApplications = t.RemainingApplications - 1;
                continue;
            }
        }
        ChangeStunState(h, false);
        _stunnedEnemies.erase(_stunnedEnemies.begin() + i);
        if (ConstrictionTemplate* tpl = t.Template.get()) tpl->Hide();
    }
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (now < _stunEndTime && !_stunnedEnemies.empty() && p && !p->IsInBurrow()) return;
    Unconstrict();
}

void Constriction_EvoAbility::OnAddedLevel(int levelUpRarity) {
    AUltimateAttackEvolutionAbility::OnAddedLevel(levelUpRarity);
    static const Key kDot("_dotMultiplierPerLevel"), kStun("_stunDurationPerLevel"), kTime("_timeBetweenDotApplications");
    _damageMultiplier = GetRangeValueForCurrentLevel(m_data[kDot], Vec2(0, 0));
    _stunDuration = GetValueForCurrentLevel(m_data[kStun]);
    _timeBetweenDotApplications = GetValueForCurrentLevel(m_data[kTime]);
}

void Constriction_EvoAbility::unbindWeapon() {
    if (AAttackHandler* h = m_hitHandler.get()) h->OnDealtDamage.remove<Constriction_EvoAbility, &Constriction_EvoAbility::OnDealtDamage>(this);
    m_hitHandler.reset();
    if (CharacterAttackManager* am = m_boundManager.get()) {
        am->OnBeforeAttack.remove<Constriction_EvoAbility, &Constriction_EvoAbility::OnBeforeAttack>(this);
        am->OnAfterAttack.remove<Constriction_EvoAbility, &Constriction_EvoAbility::OnAfterAttack>(this);
    }
    m_boundManager.reset();
    if (CharacterDashManager* dm = m_boundDashManager.get()) dm->OnDashStarted.remove<Constriction_EvoAbility, &Constriction_EvoAbility::Unconstrict>(this);
    m_boundDashManager.reset();
}

void Constriction_EvoAbility::OnLinkedToNewWeapon() {
    AUltimateAttackEvolutionAbility::OnLinkedToNewWeapon();
    unbindWeapon();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (!w) return;
    // ListenForHitHealthDamageable: the slot's handler reports the attack's hits
    if (AAttackHandler* h = LinkedHandler()) {
        h->OnDealtDamage.add<Constriction_EvoAbility, &Constriction_EvoAbility::OnDealtDamage>(this);
        m_hitHandler = h;
    }
    StatCharacter* owner = w->StatCharacterOwner();
    CharacterAttackManager* am = owner ? owner->AttackManager() : 0;
    if (!am) return;
    static const Key kAttack("_canBreakStunWithConstrictAttack"), kDash("_canBreakStunWithDash");
    // C#-ok: _linkedWeaponEventBinder (Bind priority 1000)
    if (m_data[kAttack].asBool()) am->OnBeforeAttack.add<Constriction_EvoAbility, &Constriction_EvoAbility::OnBeforeAttack>(this);
    am->OnAfterAttack.add<Constriction_EvoAbility, &Constriction_EvoAbility::OnAfterAttack>(this);
    m_boundManager = am;
    if (!m_data[kDash].asBool()) return;
    StatCharacter* sc = statCharacter();
    if (CharacterDashManager* dm = sc ? sc->DashManager() : 0) {
        dm->OnDashStarted.add<Constriction_EvoAbility, &Constriction_EvoAbility::Unconstrict>(this);
        m_boundDashManager = dm;
    }
}

void Constriction_EvoAbility::OnUnlinkedFromOldWeapon() {
    Unconstrict();
    AUltimateAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    ListenToOtherAttacksDamaging(false);
    unbindWeapon();
}

void Constriction_EvoAbility::OnCooldownChanged() {
    AUltimateAttackEvolutionAbility::OnCooldownChanged();
    if (EICCharacterAttack* w = CurrentLinkedWeapon()) _cooldownToNextConstriction = w->AttackCooldown;
}

// the hit enemy is held for the stun (halved on bosses), taking the damage over time in RoundWithChance(stun / interval) bites
void Constriction_EvoAbility::OnAttackedEnemy(Health* enemyHealth) {
    if (!enemyHealth) return;
    AIDetectionController* ai = enemyHealth->getComponentInParent<AIDetectionController>();
    if (!ai) return;
    PlayerStats* ps = PlayerStats::Instance();
    StatCharacter* sc = statCharacter();
    if (!ps || !sc) return;
    float stunDuration = _stunDuration * ps->StunDurationMultiplier.value();
    if (ai->IsBossOrBabyBoss()) stunDuration *= 0.5f;
    static const Key kMode("_attackMainDamageMode");
    float baseDamage = sc->CalculateDamageValue(CurrentLinkedWeapon(), 0, m_data[kMode].asInt());
    _dotPerApplication = Random::range(_damageMultiplier.x, _damageMultiplier.y) * baseDamage;
    int numApplications = RoundingHelpers::RoundWithChanceToInt(stunDuration / _timeBetweenDotApplications);
    SpawningPoolManager* pools = SpawningPoolManager::instance();
    if (!pools) return;
    ConstrictionTemplate* tpl = pools->GetInstance<ConstrictionTemplate>(_templatePrefab, 0, 0);
    if (tpl) tpl->Show(ai->EnemyCharacter(), &Constriction_EvoAbility::OnPlayerLeftConstrictionArea, this);
    DoTTracker t;
    t.StunnedEnemyHealth = enemyHealth;
    t.NextApplicationTime = Time::time + _timeBetweenDotApplications;
    t.RemainingApplications = numApplications;
    t.Template = tpl;
    _stunnedEnemies.push_back(t);
    ChangeStunState(enemyHealth, true);
    if (_isConstricting) return;
    _isConstricting = true;
    _stunEndTime = Time::time + stunDuration;
    ListenToOtherAttacksDamaging(true);
    // a short cooldown so the next press doesn't let go at once
    static const Key kPrevent("_preventUnconstrictingImmediatelyCooldown");
    if (EICCharacterAttack* w = CurrentLinkedWeapon()) {
        w->AttackCooldown = m_data[kPrevent].asFloat();
        w->RestartCooldown();
    }
}

void Constriction_EvoAbility::OnPlayerLeftConstrictionArea(Component* self, ConstrictionTemplate* constrictionTemplate) {
    if (!self || !constrictionTemplate) return;
    static_cast<Constriction_EvoAbility*>(self)->UnconstrictEnemy(constrictionTemplate->AssociatedCharacter());
}

void Constriction_EvoAbility::ApplyDamageOverTime(Health* enemy) {
    if (enemy) enemy->Damage(_dotPerApplication, CharacterGameObject(), 0, 0, Vec3());
}

// enemies only: the constricted enemy holds the Stunned status from this ability
void Constriction_EvoAbility::ChangeStunState(Health* enemyHealth, bool isStunned) {
    StatCharacter* sc = enemyHealth ? enemyHealth->getComponentInParent<StatCharacter>() : 0;
    if (!sc || sc->IsPlayerCharacter()) return;
    if (isStunned) sc->Status().AddStatus(Status_Stunned, this);
    else sc->Status().RemoveStatus(Status_Stunned, this);
}

// a hit from the primary attack (and the secondary, unless it works while stunned) on a constricted enemy lets go
void Constriction_EvoAbility::ListenToOtherAttacksDamaging(bool shouldSubscribeToOnDamage) {
    for (int i = 0; i < 2; ++i) {
        if (AAttackHandler* h = m_otherHandlers[i].get())
            h->OnDealtDamage.remove<Constriction_EvoAbility, &Constriction_EvoAbility::OnOtherAttackDealtDamage>(this);
        m_otherHandlers[i].reset();
    }
    if (!shouldSubscribeToOnDamage) return;
    StatCharacter* sc = statCharacter();
    CharacterAttackManager* am = sc ? sc->AttackManager() : 0;
    if (!am) return;
    for (int i = 0; i < 2; ++i) {
        AAttackHandler* h = am->GetAttackHandlerForSlot(i == 0 ? AttackSlot_Primary : AttackSlot_Secondary);
        EICCharacterAttack* a = h ? h->CurrentAttack() : 0;
        if (!a || (i == 1 && a->CanBeUsedWhenStunned)) continue;
        h->OnDealtDamage.add<Constriction_EvoAbility, &Constriction_EvoAbility::OnOtherAttackDealtDamage>(this);
        m_otherHandlers[i] = h;
    }
}

void Constriction_EvoAbility::OnAttackDamagedSomething(Health* targetHealth) {
    for (u32 i = 0; i < _stunnedEnemies.size(); ++i)
        if (_stunnedEnemies[i].StunnedEnemyHealth.get() == targetHealth) {
            Unconstrict();
            return;
        }
}

// pressing the ultimate again while constricting lets go (and stops the press)
void Constriction_EvoAbility::OnBeforeAttack(EICCharacterAttack* characterAttack) {
    if (!_isConstricting || !characterAttack || characterAttack->PlayerAttackAbilityId() != AttackId_Constriction) return;
    Unconstrict();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (CharacterHandleWeapon* hw = w ? w->HandleWeapon() : 0) hw->ForceStop();
}

// a miss: the shorter cooldown before the next try
void Constriction_EvoAbility::OnAfterAttack(EICCharacterAttack* characterAttack) {
    if (!characterAttack || characterAttack->PlayerAttackAbilityId() != AttackId_Constriction || _isConstricting) return;
    static const Key kMiss("_cooldownBetweenCommandsAfterMissingPerLevel");
    if (EICCharacterAttack* w = CurrentLinkedWeapon()) {
        w->AttackCooldown = GetValueForCurrentLevel(m_data[kMiss]);
        w->RestartCooldown();
    }
}

void Constriction_EvoAbility::UnconstrictEnemy(BasicEnemyCharacter* enemy) {
    Health* h = enemy ? enemy->health() : 0;
    for (int i = (int)_stunnedEnemies.size() - 1; i >= 0; --i) {
        if (_stunnedEnemies[i].StunnedEnemyHealth.get() != h) continue;
        Ref<ConstrictionTemplate> tpl = _stunnedEnemies[i].Template;
        if (tpl.valid()) tpl->Hide();
        ChangeStunState(h, false);
        _stunnedEnemies.erase(_stunnedEnemies.begin() + i);
    }
    if (_stunnedEnemies.empty()) Unconstrict();
}

void Constriction_EvoAbility::Unconstrict() {
    if (!_isConstricting) return;
    _isConstricting = false;
    StatCharacter* sc = statCharacter();
    if (!sc) return;
    sc->Status().RemoveStatus(Status_Stunned, this);
    ListenToOtherAttacksDamaging(false);
    if (EICCharacterAttack* w = CurrentLinkedWeapon()) {
        w->AttackCooldown = _cooldownToNextConstriction;
        w->RestartCooldown();
    }
    std::vector<DoTTracker> held;
    held.swap(_stunnedEnemies);
    for (u32 i = 0; i < held.size(); ++i) {
        ChangeStunState(held[i].StunnedEnemyHealth.get(), false);
        if (ConstrictionTemplate* tpl = held[i].Template.get()) tpl->Hide();
    }
}

// ======================================================================= Courting_EvoAbility
CRAB_DEFINE_COMPONENT(Courting_EvoAbility, AUltimateAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Courting_EvoAbility, "World.Evolutions.Abilities.Attacks.Ultimates.Courting_EvoAbility")

static const u32 ENEMIES_LAYER_MASK = 1u << 13;   // LayerMaskHelper.EnemiesLayerMask ("Enemies")

// C#: NonAllocExtensions.GetComponentInParentNonAlloc<IAttackableEntity>(includeInactive: true)
static IAttackableEntity* attackable_in_parent(GameObject* go) {
    for (Transform* t = go ? go->transform() : 0; t; t = t->parent())
        if (IAttackableEntity* e = get_attackable(t->gameObject())) return e;
    return 0;
}

static AIDetectionController* as_ai(IAttackableEntity* e) {
    Component* c = e ? e->EntityComponent() : 0;
    return c && c->typeInfo()->isA(&AIDetectionController::s_type) ? static_cast<AIDetectionController*>(c) : 0;
}

void Courting_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kCharm("_charmEnemySfx"), kHit("_hitEnemySfx"), kDriver("_attackAudioDriver"), kArea("_effectArea");
    AUltimateAttackEvolutionAbility::load(ctx, d);
    _charmEnemySfx.load(d[kCharm]);
    _hitEnemySfx.load(d[kHit]);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kDriver]);
    _effectArea = ctx.get<EffectArea>(d[kArea]);
}

void Courting_EvoAbility::unbind() {
    if (CharacterAttackManager* am = m_boundManager.get()) {
        am->OnBeforeAttack.remove<Courting_EvoAbility, &Courting_EvoAbility::OnBeforeAttack>(this);
        am->OnAfterAttack.remove<Courting_EvoAbility, &Courting_EvoAbility::OnAfterAttack>(this);
    }
    m_boundManager.reset();
    if (EnemyDirector* dir = m_boundDirector.get()) dir->OnEnemyDespawned.remove<Courting_EvoAbility, &Courting_EvoAbility::OnEnemyDespawned>(this);
    m_boundDirector.reset();
}

void Courting_EvoAbility::unlistenHits() {
    for (u32 i = 0; i < m_hitSources.size(); ++i)
        if (DamageOnTouch* d = m_hitSources[i].get()) d->HitAnythingEvent.remove<Courting_EvoAbility, &Courting_EvoAbility::OnHitSomething>(this);
    m_hitSources.clear();
}

void Courting_EvoAbility::onDestroy() {
    AUltimateAttackEvolutionAbility::onDestroy();
    unbind();
    unlistenHits();
    if (Health* h = m_boundCourtedHealth.get()) h->OnDeath.remove<Courting_EvoAbility, &Courting_EvoAbility::OnCharmedEnemyDied>(this);
    m_boundCourtedHealth.reset();
    _attackableEntities.clear();
}

// commands come faster than charms: the per-level command cooldown, scaled like any cooldown (at least 0.1 s)
void Courting_EvoAbility::OnCooldownChanged() {
    AUltimateAttackEvolutionAbility::OnCooldownChanged();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (!w) return;
    _cooldownToNextCharm = w->AttackCooldown;
    static const Key kCmd("_cooldownBetweenCommandsPerLevel");
    float perLevel = GetValueForCurrentLevel(m_data[kCmd]);
    StatCharacter* sc = statCharacter();
    PlayerStats* ps = PlayerStats::Instance();
    if (sc && ps) _cooldownBetweenCommands = crab_max(0.1f, sc->CooldownMultiplierDueToSoak() * ps->CooldownModifier.value() * perLevel);
    PlayerCharmController* charm = _charmController.get();
    if (charm && charm->CourtedAlly()) w->AttackCooldown = _cooldownBetweenCommands;
}

void Courting_EvoAbility::OnLinkedToNewWeapon() {
    AUltimateAttackEvolutionAbility::OnLinkedToNewWeapon();
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p) return;
    _charmController = player_charm_controller();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    CharacterAttackManager* am = w && w->AttackHandler() ? w->AttackHandler()->AttackManager() : 0;
    if (!am) return;
    unbind();
    // C#-ok: _eventBinder (Bind priority 1000)
    am->OnBeforeAttack.add<Courting_EvoAbility, &Courting_EvoAbility::OnBeforeAttack>(this);
    am->OnAfterAttack.add<Courting_EvoAbility, &Courting_EvoAbility::OnAfterAttack>(this);
    m_boundManager = am;
    EnemyDirector* dir = EnemyDirector::instance();
    if (!dir) return;
    dir->OnEnemyDespawned.add<Courting_EvoAbility, &Courting_EvoAbility::OnEnemyDespawned>(this);
    m_boundDirector = dir;
    // ListenForHitAnything: the attack's damage areas report everything they touch
    unlistenHits();
    if (w->typeInfo()->isA(&CharacterMeleeAttack::s_type)) {
        std::vector<DamageOnTouch*> areas;
        static_cast<CharacterMeleeAttack*>(w)->DamageAreas(areas);
        for (u32 i = 0; i < areas.size(); ++i) {
            areas[i]->HitAnythingEvent.add<Courting_EvoAbility, &Courting_EvoAbility::OnHitSomething>(this);
            m_hitSources.push_back(Ref<DamageOnTouch>(areas[i]));
        }
    }
    _attackAudioDriver = w->getComponent<AttackAudioDriver>();
    RefreshAttackAudioDriverSfx();
    if (PlayerCharmController* charm = _charmController.get()) charm->SetCourtedAlly(0);
    if (_effectArea) _effectArea->RegisterUser(this);
}

void Courting_EvoAbility::OnUnlinkedFromOldWeapon() {
    AUltimateAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    unbind();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (!w || !w->StatCharacterOwner()) return;
    unlistenHits();
    RefreshAttackAudioDriverSfx();
    UnregisterCharmedEnemy();
    _attackAudioDriver = 0;
    _entityAttackedInCurrentAttack = 0;
    if (_effectArea) _effectArea->UnregisterUser(this);
}

// the attack's "connected" sound: a hit while courting, a charm otherwise
void Courting_EvoAbility::RefreshAttackAudioDriverSfx() {
    PlayerCharmController* charm = _charmController.get();
    if (!_attackAudioDriver || !charm) return;
    _attackAudioDriver->SetAttackConnectedEvent(charm->HasCourtedAlly() ? _hitEnemySfx : _charmEnemySfx);
}

void Courting_EvoAbility::OnHitSomething(GameObject* objectHit) {
    if (_entityAttackedInCurrentAttack) return;
    ReactToTargetingAnEntity(objectHit);
}

void Courting_EvoAbility::OnEnemyDespawned(BasicEnemyCharacter* enemy) {
    PlayerCharmController* charm = _charmController.get();
    if (enemy && charm && enemy->detection() == charm->CourtedAlly()) UnregisterCharmedEnemy();
}

// the courted ally replaces the last one; the slot shows the command icon and uses the command cooldown
void Courting_EvoAbility::TryCharm(AIDetectionController* aiController) {
    PlayerCharmController* pc = player_charm_controller();
    if (!pc || !pc->TryCharmIgnoringChances(aiController, true, false)) return;
    UnregisterCharmedEnemy();
    PlayerCharmController* charm = _charmController.get();
    if (!charm) return;
    charm->SetCourtedAlly(aiController);
    AIDetectionController* courted = charm->CourtedAlly();
    Health* h = courted ? courted->EntityHealth() : 0;
    if (!h) return;
    h->OnDeath.add<Courting_EvoAbility, &Courting_EvoAbility::OnCharmedEnemyDied>(this);
    m_boundCourtedHealth = h;
    RefreshAttackAudioDriverSfx();
    static const Key kIcon("_commandStateIcon");
    const ObjRef& icon = m_data[kIcon].asRef();
    WorldEvents::OnChangeAttackIconRequested.invoke(LinkedAttackSlot(), icon.isNull() ? 0 : assets().load<Sprite>(icon));
    if (EICCharacterAttack* w = CurrentLinkedWeapon()) {
        w->AttackCooldown = _cooldownBetweenCommands;
        w->RestartCooldown();
    }
}

// the courted ally goes back to being a plain enemy, and the slot to charming
void Courting_EvoAbility::UnregisterCharmedEnemy() {
    PlayerCharmController* charm = _charmController.get();
    AIDetectionController* courted = charm ? charm->CourtedAlly() : 0;
    if (!courted) return;
    if (Health* h = m_boundCourtedHealth.get()) h->OnDeath.remove<Courting_EvoAbility, &Courting_EvoAbility::OnCharmedEnemyDied>(this);
    m_boundCourtedHealth.reset();
    charm->SetCourtedAlly(0);
    if (courted->IsCharmed() && courted->enemyCharmController()) courted->enemyCharmController()->ForceCharmedByCharacter(0);
    RefreshAttackAudioDriverSfx();
    WorldEvents::OnChangeAttackIconRequested.invoke(LinkedAttackSlot(), (Sprite*)0);
    if (EICCharacterAttack* w = CurrentLinkedWeapon()) {
        w->AttackCooldown = _cooldownToNextCharm;
        w->RestartCooldown();
    }
}

void Courting_EvoAbility::OnBeforeAttack(EICCharacterAttack* attack) {
    if (!attack || attack->PlayerAttackAbilityId() != AttackId_Courting) return;
    _entityAttackedInCurrentAttack = 0;
    WeaponAim* aim = attack->GetWeaponAim();
    Vec3 a = aim ? aim->CurrentAim() : Vec3();
    Vec2 dir(a.x, a.y);
    float len = dir.length();
    _directionOfAttackAtStart = len > 1e-05f ? dir / len : Vec2(0, 0);
}

// nothing touched: a circle cast along the aim, then the enemies in the effect area; still nothing: the courted ally walks
// to where the player pointed, or (no ally) the shorter cooldown of a miss
void Courting_EvoAbility::OnAfterAttack(EICCharacterAttack* attack) {
    if (!attack || attack->PlayerAttackAbilityId() != AttackId_Courting || _entityAttackedInCurrentAttack) return;
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    Vec2 origin = transform()->position2();
    static const Key kRadius("_radiusOfSphereCast"), kMove("_distanceFromPlayerToForceCourtedToMoveTo"),
        kMiss("_cooldownBetweenCommandsAfterMissingPerLevel");
    // C#-ok: PhysicsHelpers.SphereCastNonAllocSorted (Physics2D.CircleCastNonAlloc sorted by distance)
    std::vector<RaycastHit2D> hits;
    Physics2D::get().circleCastAll(origin, m_data[kRadius].asFloat(), _directionOfAttackAtStart, ps->EffectAreaSize.value(), ENEMIES_LAYER_MASK, hits);
    for (u32 i = 1; i < hits.size(); ++i)
        for (u32 j = i; j > 0 && hits[j].distance < hits[j - 1].distance; --j) std::swap(hits[j], hits[j - 1]);
    for (u32 i = 0; i < hits.size(); ++i) {
        Transform* t = hits[i].transform();
        if (t && ReactToTargetingAnEntity(t->gameObject())) return;
    }
    if (!_effectArea) return;
    bool reacted = false;
    _effectArea->GetSortedEnemiesWithinArea(_attackableEntities);
    for (u32 i = 0; i < _attackableEntities.size(); ++i) {
        GameObject* go = _attackableEntities[i] ? _attackableEntities[i]->EntityGameObject() : 0;
        if (go && ReactToTargetingAnEntity(go)) {
            reacted = true;
            break;
        }
    }
    _attackableEntities.clear();
    if (reacted) return;
    PlayerCharmController* charm = _charmController.get();
    if (!charm) return;
    if (charm->HasCourtedAlly()) {
        float distance = m_data[kMove].asFloat();
        if (PlayerCharmController* pc = player_charm_controller())
            pc->ForceCourtedAllyToMoveToLocation(origin + _directionOfAttackAtStart * distance);
    } else if (EICCharacterAttack* w = CurrentLinkedWeapon()) {
        w->AttackCooldown = GetValueForCurrentLevel(m_data[kMiss]);
        w->RestartCooldown();
    }
}

// with a courted ally: it attacks the (visible, uncharmed) entity until it dies; without: court the enemy (never the boss
// of the current boss fight)
bool Courting_EvoAbility::ReactToTargetingAnEntity(GameObject* objectHit) {
    IAttackableEntity* entity = attackable_in_parent(objectHit);
    if (!entity) return false;
    PlayerCharmController* charm = _charmController.get();
    if (!charm) return false;
    if (charm->HasCourtedAlly()) {
        if (entity->IsCharmedByPlayer()) return false;
        AIDetectionController* courted = charm->CourtedAlly();
        if (as_ai(entity) == courted || !courted || !courted->CanAttack()) return false;
        StatCharacter* sc = entity->EntityStatCharacter();
        if (!sc || !sc->IsVisibleToEnemies()) return false;
        PlayerCharmController* pc = player_charm_controller();
        if (!pc) return false;
        pc->ForceCourtedAllyToAttackCharacterUntilDeath(entity);
        _entityAttackedInCurrentAttack = entity;
        return true;
    }
    AIDetectionController* ai = as_ai(entity);
    if (!ai || ai->IsCharmedByPlayer()) return false;
    if (ai->IsBossOrBabyBoss()) {
        BossEntity* boss = ai->getComponent<BossEntity>();
        if (!boss) return false;
        EnemyDirector* dir = EnemyDirector::instance();
        if (!boss->IsWildBoss() && (!dir || dir->IsCurrentActiveBoss(boss))) return false;
    }
    TryCharm(ai);
    _entityAttackedInCurrentAttack = entity;
    return true;
}

// ======================================================================= LickWounds_EvoAbility
CRAB_DEFINE_COMPONENT(LickWounds_EvoAbility, AUltimateAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(LickWounds_EvoAbility, "World.Evolutions.Abilities.Attacks.Ultimates.LickWounds_EvoAbility")

static const char* LICK_REACTION_ANIM_HASH = "Reaction_Lick";

void LickWounds_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kCurve("_feedingSpeedCooldownReductionWhenDamagedCurve");
    AUltimateAttackEvolutionAbility::load(ctx, d);
    _animator = ctx.get<Animator>(d[kAnim]);
    m_feedingSpeedCooldownReductionWhenDamagedCurve.load(m_data[kCurve]);
    m_boundFeedingSpeed = false;
}

void LickWounds_EvoAbility::unbindHealth() {
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<LickWounds_EvoAbility, &LickWounds_EvoAbility::OnTookHit>(this);
    m_boundHealth.reset();
}

void LickWounds_EvoAbility::unbindWeapon() {
    if (CharacterAttackManager* am = m_boundManager.get())
        am->OnAfterAttack.remove<LickWounds_EvoAbility, &LickWounds_EvoAbility::OnAfterAttack>(this);
    m_boundManager.reset();
    if (m_boundFeedingSpeed)
        if (PlayerStats* ps = PlayerStats::Instance())
            ps->FeedingSpeed.OnChanged.remove<LickWounds_EvoAbility, &LickWounds_EvoAbility::RecalculateCooldownReductionWhenDamaged>(this);
    m_boundFeedingSpeed = false;
}

void LickWounds_EvoAbility::onDestroy() {
    AUltimateAttackEvolutionAbility::onDestroy();
    unbindHealth();
    unbindWeapon();
}

void LickWounds_EvoAbility::OnAddedLevel(int levelUpRarity) {
    AUltimateAttackEvolutionAbility::OnAddedLevel(levelUpRarity);
    if (CurrentLevel() == 1) {
        StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
        Health* h = sc ? sc->health() : 0;
        if (!h) return;
        unbindHealth();
        h->OnTookHitInfo.add<LickWounds_EvoAbility, &LickWounds_EvoAbility::OnTookHit>(this);
        m_boundHealth = h;
    }
    static const Key kHeal("_healPerEvolutionLevel");
    _healAmountForCurrentLevel = (int)GetValueForCurrentLevel(m_data[kHeal]);
    RecalculateCooldownReductionWhenDamaged();
}

void LickWounds_EvoAbility::OnLinkedToNewWeapon() {
    AUltimateAttackEvolutionAbility::OnLinkedToNewWeapon();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    StatCharacter* owner = w ? w->StatCharacterOwner() : 0;
    if (!owner) return;
    unbindWeapon();
    // C#-ok: _linkedWeaponEventBinder (Bind priority 1000)
    if (PlayerStats* ps = PlayerStats::Instance()) {
        ps->FeedingSpeed.OnChanged.add<LickWounds_EvoAbility, &LickWounds_EvoAbility::RecalculateCooldownReductionWhenDamaged>(this);
        m_boundFeedingSpeed = true;
    }
    if (CharacterAttackManager* am = owner->AttackManager()) {
        am->OnAfterAttack.add<LickWounds_EvoAbility, &LickWounds_EvoAbility::OnAfterAttack>(this);
        m_boundManager = am;
    }
}

void LickWounds_EvoAbility::OnUnlinkedFromOldWeapon() {
    AUltimateAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    unbindWeapon();
}

void LickWounds_EvoAbility::DoResetToInitialLevel() {
    AUltimateAttackEvolutionAbility::DoResetToInitialLevel();
    _healAmountForCurrentLevel = 0;
    _cooldownReductionPerDamageForCurrentLevel = 0;
    unbindHealth();
}

// the curve maps the feeding speed to how far between the min and max reduction a hit goes
void LickWounds_EvoAbility::RecalculateCooldownReductionWhenDamaged() {
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    static const Key kMin("_minCooldownReduction"), kMax("_maxCooldownReduction");
    float t = clamp01(m_feedingSpeedCooldownReductionWhenDamagedCurve.evaluate(ps->FeedingSpeed.value()));
    float mn = m_data[kMin].asFloat(), mx = m_data[kMax].asFloat();
    _cooldownReductionPerDamageForCurrentLevel = (mx - mn) * t + mn;
}

// a real hit (not poison, not avoided, not in a burrow) takes seconds off the remaining cooldown
void LickWounds_EvoAbility::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (!w || !hitResponseInfo.Instigator || hitResponseInfo.DamageMode == 1 || hitResponseInfo.DidAvoidDamage) return;
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p || p->IsInBurrow()) return;
    StatCharacter* sc = statCharacter();
    CharacterAttackManager* am = sc ? sc->AttackManager() : 0;
    float normalized = w->NormalizedCooldownTime();
    if (normalized >= 1.0f || !am) return;
    float cooldown = w->AttackCooldown;
    normalized = clamp01(_cooldownReductionPerDamageForCurrentLevel / cooldown + normalized);
    am->ResetCooldown(w, cooldown, normalized, false);
}

void LickWounds_EvoAbility::OnAfterAttack(EICCharacterAttack* characterAttack) {
    if (!characterAttack || characterAttack->PlayerAttackAbilityId() != AttackId_LickWounds) return;
    StatCharacter* sc = statCharacter();
    Health* h = sc ? sc->health() : 0;
    if (!h) return;
    if (h->IsAlive()) h->ReceiveHealth((float)_healAmountForCurrentLevel, 0);
    PlayAnimation();
}

void LickWounds_EvoAbility::PlayAnimation() {
    if (_animator) _animator->setTrigger(LICK_REACTION_ANIM_HASH);
}

// ======================================================================= Moulting_EvoAbility
CRAB_DEFINE_COMPONENT(Moulting_EvoAbility, AUltimateAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Moulting_EvoAbility, "World.Evolutions.Abilities.Attacks.Ultimates.Moulting_EvoAbility")

static const char* MOULTING_REACTION_ANIM_HASH = "Reaction_Moulting";
static const float MOULTING_BOOST_DELAY = 0.5f;     // C#: DELAY

void Moulting_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kSfx("_cooldownFinishedSfx");
    AUltimateAttackEvolutionAbility::load(ctx, d);
    _animator = ctx.get<Animator>(d[kAnim]);
    _cooldownFinishedSfx.load(d[kSfx]);
}

void Moulting_EvoAbility::unbindWeapon() {
    if (CharacterAttackManager* am = m_boundManager.get()) am->OnAfterAttack.remove<Moulting_EvoAbility, &Moulting_EvoAbility::OnAfterAttack>(this);
    m_boundManager.reset();
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<Moulting_EvoAbility, &Moulting_EvoAbility::OnTookHit>(this);
    m_boundHealth.reset();
}

void Moulting_EvoAbility::onDestroy() {
    AUltimateAttackEvolutionAbility::onDestroy();
    unbindWeapon();
}

void Moulting_EvoAbility::update() {
    if (CurrentLevel() <= 0) return;
    UpdateMoulting();
    UpdateBoosts();
}

// the stun ends in the boosts; the moult ends once the ultimate can be used again
void Moulting_EvoAbility::UpdateMoulting() {
    if (!IsMoulting) return;
    if (_isStunned && _moultingBonusGainTime <= Time::time) {
        StopStun();
        GainBoosts();
    }
    EICCharacterAttack* w = CurrentLinkedWeapon();
    StatCharacter* owner = w ? w->StatCharacterOwner() : 0;
    CharacterAttackManager* am = owner ? owner->AttackManager() : 0;
    if (!am || !am->CanUseAttackOfType(AttackSlot_Tertiary)) return;
    StopMoulting();
    StopStun();
}

// one queued boost per frame once its time comes
void Moulting_EvoAbility::UpdateBoosts() {
    if (_boostsGainTimes.empty() || _boostsGainTimes.front().second > Time::time) return;
    StatIncreaseInfo boost = _boostsGainTimes.front().first;
    _boostsGainTimes.pop_front();
    TriggerNextBonus(boost);
}

void Moulting_EvoAbility::OnAddedLevel(int levelUpRarity) {
    AUltimateAttackEvolutionAbility::OnAddedLevel(levelUpRarity);
    static const Key kStun("_stunDurationPerLevel"), kMaxHp("_maxHpPercentageDamageTakenInterruptionPerLevel"),
        kMinHp("_minHpInterruptionPerLevel");
    _stunDuration = GetValueForCurrentLevel(m_data[kStun]);
    _maxHpPercentageDamageTakenInterruption = GetValueForCurrentLevel(m_data[kMaxHp]);
    _minHpInterruption = GetValueForCurrentLevel(m_data[kMinHp]);
}

void Moulting_EvoAbility::OnLinkedToNewWeapon() {
    AUltimateAttackEvolutionAbility::OnLinkedToNewWeapon();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    StatCharacter* owner = w ? w->StatCharacterOwner() : 0;
    if (!owner) return;
    unbindWeapon();
    // C#-ok: _linkedWeaponEventBinder (Bind priority 1000)
    if (CharacterAttackManager* am = owner->AttackManager()) {
        am->OnAfterAttack.add<Moulting_EvoAbility, &Moulting_EvoAbility::OnAfterAttack>(this);
        m_boundManager = am;
    }
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (Health* h = sc ? sc->health() : 0) {
        h->OnTookHitInfo.add<Moulting_EvoAbility, &Moulting_EvoAbility::OnTookHit>(this);
        m_boundHealth = h;
    }
}

void Moulting_EvoAbility::OnUnlinkedFromOldWeapon() {
    AUltimateAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    unbindWeapon();
    StopStun();
    StopMoulting();
}

static void refresh_player_visuals() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    Component* vc = p ? p->VisualControllerComponent() : 0;
    if (vc && vc->typeInfo()->isA(&VisualController::s_type)) static_cast<VisualController*>(vc)->RefreshVisuals();
}

// the moult: stunned (no burrow hiding) until the boosts come
void Moulting_EvoAbility::OnAfterAttack(EICCharacterAttack* attack) {
    if (!attack || attack->PlayerAttackAbilityId() != AttackId_Moulting) return;
    _isStunned = true;
    _moultingBonusGainTime = Time::time + _stunDuration;
    ChangeStunState(true);
    IsMoulting = true;
    PlayAnimation();
    // TryUnlockCoatsAchievement: the tenth moult counts for an achievement
    if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance())
        if (!arm->IsUnlocked(947) && 9 < ++_numTimesMoultingUsed) arm->AddProgress(947, 1, false);
    refresh_player_visuals();
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (p && p->IsInBurrow()) {
        CRAB_LOG("Moulting_EvoAbility: Evicting player from burrow for trying to moult in it\n");
        static_cast<Burrow*>(p->CurrentBurrow())->UnregisterOccupyingCharacter(p);
    }
}

// low health (or death) or a hit too big for the max HP interrupts the stun; death ends the moult too
void Moulting_EvoAbility::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!IsMoulting) return;
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    AEntityStats* stats = sc ? sc->EntityStats() : 0;
    Health* h = sc ? sc->health() : 0;
    if (!stats || !h) return;
    float maxHp = stats->MaxHp.value();
    if (h->CurrentHealth <= 0) {
        StopStun();
        StopMoulting();
        return;
    }
    // C#-ok: the damage share is compared against maxHp * percentage, as the game does
    if (maxHp * _minHpInterruption >= h->CurrentHealth || hitResponseInfo.DamageActuallyTaken / maxHp >= maxHp * _maxHpPercentageDamageTakenInterruption)
        StopStun();
}

void Moulting_EvoAbility::StopStun() {
    _isStunned = false;
    _moultingBonusGainTime = 0;
    ChangeStunState(false);
}

void Moulting_EvoAbility::StopMoulting() {
    IsMoulting = false;
    refresh_player_visuals();
    if (_cooldownFinishedSfx.valid()) _cooldownFinishedSfx.post(CharacterGameObject());
}

void Moulting_EvoAbility::ChangeStunState(bool isStunned) {
    StatCharacter* sc = statCharacter();
    if (!sc) return;
    if (isStunned) sc->Status().AddStatus(Status_Stunned, this);
    else sc->Status().RemoveStatus(Status_Stunned, this);
}

// one random boost per carcinisation level, half a second apart
void Moulting_EvoAbility::GainBoosts() {
    static const Key kBoosts("_bonusStatBoosts"), kInfo("_statIncreaseInfo");
    Node boosts = m_data[kBoosts];
    WorldStats* ws = WorldStats::Instance();
    if (!ws || boosts.size() == 0) return;
    float now = Time::time;
    for (int i = 0; i < ws->CarcinisationLevel; ++i) {
        // C#: ChanceHelpers.PureRandom.GetNextInt
        int index = Random::range(0, (int)boosts.size());
        StatIncreaseInfo info;
        info.load(boosts.at((u32)index)[kInfo]);
        _boostsGainTimes.push_back(std::make_pair(info, (float)i * MOULTING_BOOST_DELAY + now));
    }
}

void Moulting_EvoAbility::TriggerNextBonus(const StatIncreaseInfo& boostToUse) {
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (!sc) return;
    std::string text;
    boostToUse.ApplyToStats(sc->EntityStats(), &text);
    if (Settings::PopupTextLevel() <= PopupText_None) return;
    if (GenericFloatingTextInfo* info = sc->gameObject()->getComponentInChildren<GenericFloatingTextInfo>(true))
        info->TriggerStatChanged(text, true);
}

void Moulting_EvoAbility::PlayAnimation() {
    if (_animator) _animator->setTrigger(MOULTING_REACTION_ANIM_HASH);
}

// ======================================================================= PistolPincer_EvoAbility
CRAB_DEFINE_COMPONENT(PistolPincer_EvoAbility, AUltimateAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(PistolPincer_EvoAbility, "World.Evolutions.Abilities.Attacks.Ultimates.PistolPincer_EvoAbility")

void PistolPincer_EvoAbility::OnAddedLevel(int levelUpRarity) {
    AUltimateAttackEvolutionAbility::OnAddedLevel(levelUpRarity);
    static const Key kForce("_forceToPushEnemyPerLevel");
    _forceToPushEnemy = GetValueForCurrentLevel(m_data[kForce]);
    RefreshKnockbackForce();
}

void PistolPincer_EvoAbility::OnLinkedToNewWeapon() {
    AUltimateAttackEvolutionAbility::OnLinkedToNewWeapon();
    RefreshKnockbackForce();
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm || arm->IsUnlocked(951)) return;
    UnlistenToHitDamageable();
    if (AAttackHandler* h = LinkedHandler()) {
        h->OnDealtDamage.add<PistolPincer_EvoAbility, &PistolPincer_EvoAbility::OnDealtDamage>(this);
        m_hitHandler = h;
    }
}

void PistolPincer_EvoAbility::OnUnlinkedFromOldWeapon() {
    AUltimateAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    UnlistenToHitDamageable();
}

void PistolPincer_EvoAbility::UnlistenToHitDamageable() {
    if (AAttackHandler* h = m_hitHandler.get()) h->OnDealtDamage.remove<PistolPincer_EvoAbility, &PistolPincer_EvoAbility::OnDealtDamage>(this);
    m_hitHandler.reset();
}

void PistolPincer_EvoAbility::OnDamagedEnemy(Health* targetHealth) {
    if (!targetHealth || targetHealth->IsAlive() || !(0 < targetHealth->LastDamageActuallyTaken)) return;
    AIDetectionController* ai = targetHealth->getComponentInParent<AIDetectionController>();
    if (!ai || !ai->IsBossOrBabyBoss()) return;
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm) return;
    arm->AddProgress(951, 1, false);
    if (arm->IsUnlocked(951)) UnlistenToHitDamageable();
}

void PistolPincer_EvoAbility::DoResetToInitialLevel() {
    AUltimateAttackEvolutionAbility::DoResetToInitialLevel();
    _forceToPushEnemy = 0;
}

void PistolPincer_EvoAbility::RefreshKnockbackForce() {
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (!w || !w->typeInfo()->isA(&CharacterMeleeAttack::s_type)) return;
    if (DamageOnTouch* area = static_cast<CharacterMeleeAttack*>(w)->ExistingDamageArea)
        area->DamageCausedKnockbackForce = Vec3(_forceToPushEnemy, _forceToPushEnemy, 0);
}

// ======================================================================= Sharpen_EvoAbility
CRAB_DEFINE_COMPONENT(Sharpen_EvoAbility, AUltimateAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Sharpen_EvoAbility, "World.Evolutions.Abilities.Attacks.Ultimates.Sharpen_EvoAbility")

static const char* SHARPEN_ANIM_HASH = "Reaction_Sharpen";

void Sharpen_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator");
    AUltimateAttackEvolutionAbility::load(ctx, d);
    _animator = ctx.get<Animator>(d[kAnim]);
}

void Sharpen_EvoAbility::unbind() {
    if (CharacterAttackManager* am = m_boundManager.get()) am->OnBeforeAttack.remove<Sharpen_EvoAbility, &Sharpen_EvoAbility::OnBeforeAttack>(this);
    m_boundManager.reset();
    if (StatCharacter* sc = m_adjustedCharacter.get()) sc->RemoveDamageValueAdjustment(this);
    m_adjustedCharacter.reset();
}

void Sharpen_EvoAbility::onDestroy() {
    AUltimateAttackEvolutionAbility::onDestroy();
    unbind();
}

// a stack runs out
void Sharpen_EvoAbility::update() {
    if (CurrentLevel() <= 0 || _stackExpirationTimes.empty() || _stackExpirationTimes.front() > Time::time) return;
    _stackExpirationTimes.pop_front();
    AdjustDamage();
}

void Sharpen_EvoAbility::OnAddedLevel(int levelUpRarity) {
    AUltimateAttackEvolutionAbility::OnAddedLevel(levelUpRarity);
    static const Key kMult("_affinityMultiplierDamageDealtPerLevel"), kDur("_buffDurationPerLevel"), kStacks("_maxNumStacksPerEvolutionLevel");
    _affinityMultiplierDamageDealt = GetValueForCurrentLevel(m_data[kMult]);
    _buffDuration = GetValueForCurrentLevel(m_data[kDur]);
    _maxNumStacks = (int)GetValueForCurrentLevel(m_data[kStacks]);
}

void Sharpen_EvoAbility::OnLinkedToNewWeapon() {
    AUltimateAttackEvolutionAbility::OnLinkedToNewWeapon();
    _stackExpirationTimes.clear();
    unbind();
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (!sc) return;
    sc->AddDamageValueAdjustment(this);
    m_adjustedCharacter = sc;
    EICCharacterAttack* w = CurrentLinkedWeapon();
    StatCharacter* owner = w ? w->StatCharacterOwner() : 0;
    // C#-ok: _linkedWeaponEventBinder (Bind priority 1000)
    if (CharacterAttackManager* am = owner ? owner->AttackManager() : 0) {
        am->OnBeforeAttack.add<Sharpen_EvoAbility, &Sharpen_EvoAbility::OnBeforeAttack>(this);
        m_boundManager = am;
    }
}

void Sharpen_EvoAbility::OnUnlinkedFromOldWeapon() {
    AUltimateAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    _stackExpirationTimes.clear();
    AdjustDamage();
    unbind();
}

void Sharpen_EvoAbility::OnBeforeAttack(EICCharacterAttack* characterAttack) {
    if ((int)_stackExpirationTimes.size() >= _maxNumStacks) return;
    if (!characterAttack || characterAttack->PlayerAttackAbilityId() != AttackId_Sharpen) return;
    _stackExpirationTimes.push_back(Time::time + _buffDuration);
    AdjustDamage();
    PlayAnimation();
}

void Sharpen_EvoAbility::PlayAnimation() {
    if (_animator) _animator->setTrigger(SHARPEN_ANIM_HASH);
}

// physical contact hits (not poison) gain affinity score x multiplier per stack
float Sharpen_EvoAbility::AdjustDamageValue(EICCharacterAttack* owningAttack, int damageType, AEntityStats* stats, float originalValue,
                                            float currentValue, int damageMode) {
    (void)damageType;
    (void)stats;
    (void)originalValue;
    int stacks = (int)_stackExpirationTimes.size();
    if (stacks == 0 || !owningAttack || !owningAttack->IsConsideredAPhysicalContactAttack() || damageMode == 1) return currentValue;
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return currentValue;
    return (float)ws->CurrentAffinityPoints()->GetAffinityScore(1) * _affinityMultiplierDamageDealt * (float)stacks + currentValue;
}

// every equipped attack recalculates its damage; the HUD shows the stack count
void Sharpen_EvoAbility::AdjustDamage() {
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    CharacterAttackManager* am = sc ? sc->AttackManager() : 0;
    if (!am) return;
    for (int slot = AttackSlot_Primary; slot <= AttackSlot_Quinary; ++slot)
        if (AAttackEvolutionAbility* a = am->GetEvolutionAttackAbilityForSlot(slot)) a->RecalculateDamage();
    sc->SetTemporaryModifier(TempMod_Sharpen, (int)_stackExpirationTimes.size());
}

bool is_player_moulting(AEvolutionAbility* moultingAbility) {
    return moultingAbility && moultingAbility->typeInfo()->isA(&Moulting_EvoAbility::s_type) &&
           static_cast<Moulting_EvoAbility*>(moultingAbility)->IsMoulting;
}

} // namespace crab
