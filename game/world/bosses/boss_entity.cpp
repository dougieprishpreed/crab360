#include "boss_entity.h"
#include "boss_tier_data.h"
#include "final_boss_cataclysm.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../combat/combat.h"
#include "../stats/world_stats.h"
#include "../statuses/status_controller.h"
#include "../../core/spawning_pool.h"
#include "../../helpers/auto_return_to_pool.h"
#include "../../../engine/physics2d/physics2d.h"
#include <math.h>
#include <string.h>

namespace crab {

int boss_associated_baby_boss(int boss) {
    if (boss == 0 || boss >= 5000) return boss;
    switch (BossTierData::GetBossGroupForBoss(boss)) {
    case 10: return 5000;
    case 11: return 5020;
    case 12: return 5010;
    case 13: return 5030;
    case 14: return 5040;
    }
    CRAB_LOG("[EBossExt] unknown boss group for %d, so no baby\n", boss);
    return 0;
}

// Math.Round (to even)
static int round_to_even(float v) {
    double f = floor((double)v);
    double frac = (double)v - f;
    if (frac > 0.5) return (int)f + 1;
    if (frac < 0.5) return (int)f;
    return ((long long)f % 2 == 0) ? (int)f : (int)f + 1;
}

// ======================================================================= enragement effects
AEnragementEffect* AEnragementEffect::Create(const char* cls) {
    if (!cls) return 0;
    if (!strcmp(cls, "IncreaseStat_EnragementEffect")) return new IncreaseStat_EnragementEffect();
    if (!strcmp(cls, "CooldownAttacks_EnragementEffect")) return new CooldownAttacks_EnragementEffect();
    if (!strcmp(cls, "EquipAttack_EnragementEffect")) return new EquipAttack_EnragementEffect();
    if (!strcmp(cls, "StartCataclysmEvent_EnragementEffect")) return new StartCataclysmEvent_EnragementEffect();
    return 0;
}

void CooldownAttacks_EnragementEffect::load(const Node& d) {
    static const Key k1("_affectPrimaryAttack"), k2("_affectSecondaryAttack"), k3("_affectTertiaryAttack"), k4("_affectQuaternaryAttack");
    _affectPrimaryAttack = d[k1].asBool(true);
    _affectSecondaryAttack = d[k2].asBool(true);
    _affectTertiaryAttack = d[k3].asBool(true);
    _affectQuaternaryAttack = d[k4].asBool(true);
}

// the flagged attacks are ready again (not the one being used right now)
void CooldownAttacks_EnragementEffect::Trigger(BossEntity* bossEntity) {
    EnemyAttackManager* am = bossEntity ? bossEntity->getComponent<EnemyAttackManager>() : 0;
    if (!am) return;
    const bool flags[4] = { _affectPrimaryAttack, _affectSecondaryAttack, _affectTertiaryAttack, _affectQuaternaryAttack };
    for (int i = 0; i < 4; ++i) {
        if (!flags[i]) continue;
        EICCharacterAttack* a = 0;
        if (am->TryGetAttackInSlot(AttackSlot_Primary + i, a) && am->CurrentActiveAttack() != a) am->ResetCooldown(a, 0.01f, 0, false);
    }
}

void EquipAttack_EnragementEffect::load(const Node& d) {
    static const Key kSlot("_affectedAttackSlot"), kPrefab("_attackPrefab");
    _affectedAttackSlot = d[kSlot].asInt();
    _attackPrefab = d[kPrefab].asRef();
}

void EquipAttack_EnragementEffect::Trigger(BossEntity* bossEntity) {
    if (_affectedAttackSlot == AttackSlot_Invalid || !bossEntity) return;
    if (EnemyAttackManager* am = bossEntity->getComponent<EnemyAttackManager>()) am->EquipAttackToSlot(_attackPrefab, _affectedAttackSlot);
}

void IncreaseStat_EnragementEffect::load(const Node& d) {
    static const Key kStat("_statToAffect"), kChange("_statChange");
    _statToAffect = d[kStat].asInt();
    _statChange = d[kChange].asFloat();
}

// adds _statChange to the boss's own stat value (rounded for int stats)
void IncreaseStat_EnragementEffect::Trigger(BossEntity* bossEntity) {
    if (_statToAffect == EStat_Invalid || !bossEntity) return;
    BasicEnemyCharacter* e = bossEntity->StatCharacter();
    if (!e) return;
    AStatValue* v = e->EntityStats()->getStatValue((EStat)_statToAffect);
    if (!v) {
        CRAB_LOG("IncreaseStat_EnragementEffect: no stat %d on %s\n", _statToAffect, bossEntity->name());
        return;
    }
    switch (v->valueType()) {
    case EStatValueType_Int: {
        FlatIntStatValue* s = static_cast<FlatIntStatValue*>(v);
        s->setFlatValue(round_to_even(_statChange) + s->flatValue());
        break;
    }
    case EStatValueType_Flat: {
        FlatStatValue* s = static_cast<FlatStatValue*>(v);
        s->setFlatValue(s->flatValue() + _statChange);
        break;
    }
    case EStatValueType_Hybrid: {
        HybridStatValue* s = static_cast<HybridStatValue*>(v);
        s->setFlatValue(s->flatValue() + _statChange);
        break;
    }
    case EStatValueType_Percentage: {
        SummedPercentageStatValue* s = static_cast<SummedPercentageStatValue*>(v);
        s->setPercentageValue(s->percentageValue() + _statChange);
        break;
    }
    default: break;
    }
}

// Krabken's last enragement: the meteor shower starts
void StartCataclysmEvent_EnragementEffect::Trigger(BossEntity* bossEntity) {
    if (!bossEntity) return;
    FinalBossCataclysm* cataclysm = bossEntity->getComponentInChildren<FinalBossCataclysm>();
    if (!cataclysm) {
        CRAB_LOG("StartCataclysmEvent_EnragementEffect: missing FinalBossCataclysm script to trigger from Enragement event\n");
        return;
    }
    cataclysm->StartCataclysm();
}

// ======================================================================= BossData
CRAB_DEFINE_SO(BossData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(BossData, "World.Characters.Bosses.BossData")

BossData::~BossData() {
    for (u32 i = 0; i < _enragementData.size(); ++i)
        for (u32 k = 0; k < _enragementData[i]._effects.size(); ++k) delete _enragementData[i]._effects[k];
}

void BossData::load(const Node& d) {
    static const Key kList("_enragementData"), kTime("_normalizedTimeToTrigger"), kFx("_effects");
    Node list = d[kList];
    for (u32 i = 0; i < list.size(); ++i) {
        Node e = list.at(i);
        EnragementData data;
        data._normalizedTimeToTrigger = e[kTime].asFloat();
        Node fx = e[kFx];
        for (u32 k = 0; k < fx.size(); ++k) {
            ManagedRef r = resolve_managed_ref(d, fx.at(k));
            if (!r.valid()) continue;
            AEnragementEffect* effect = AEnragementEffect::Create(r.cls);
            if (!effect) { CRAB_LOG("BossData: unknown enragement effect %s\n", r.cls); continue; }
            effect->load(r.data);
            data._effects.push_back(effect);
        }
        _enragementData.push_back(data);
    }
}

// ======================================================================= BossEntity
CRAB_DEFINE_COMPONENT(BossEntity, CharacterAbility)
CRAB_REGISTER_SCRIPT(BossEntity, "World.Characters.Bosses.BossEntity")

BossEntity::BossEntity()
    : _bossData(0), _dropItemsOnDeath(0), _enragedTransform(0), _overrideRingSize(false), _overwrittenRingSizeX(0), _overwrittenRingSizeY(0),
      _aiDetectionController(0), m_bossArchetype(0), _nextEnragementIndexToTrigger(0), m_isWildBoss(false), m_bossSpawnedTime(0) {
    AbilityPermitted = true;
}

void BossEntity::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kData("_bossData"), kDrop("_dropItemsOnDeath"), kTerra("_possibleTerraformPatternsDatas"), kEnraged("_enragedTransform"),
        kVfx("_enragedVfxPrefab"), kOverride("_overrideRingSize"), kRing("_overwrittenRingSize"), kX("x"), kY("y");
    _bossData = load_so<BossData>(d[kData]);
    _dropItemsOnDeath = ctx.get<DropItemsOnDeath>(d[kDrop]);
    _possibleTerraformPatternsDatas = d[kTerra].asRef();
    _enragedTransform = ctx.transform(d[kEnraged]);
    _enragedVfxPrefab = d[kVfx].asRef();
    _overrideRingSize = d[kOverride].asBool();
    _overwrittenRingSizeX = d[kRing][kX].asInt();
    _overwrittenRingSizeY = d[kRing][kY].asInt();
}

// bosses always shrug off basic enemies' attacks
void BossEntity::PreInitialization() {
    CharacterAbility::PreInitialization();
    m_statCharacter = gameObject()->getComponent<BasicEnemyCharacter>();
    _aiDetectionController = gameObject()->getComponent<AIDetectionController>();
    if (!_aiDetectionController) return;
    m_bossArchetype = _aiDetectionController->EnemyArchetype();
    if (BasicEnemyCharacter* e = m_statCharacter.get())
        if (e->health()) e->health()->ResistantToAttacksFromBasicEnemies = true;
}

void BossEntity::onDisable() {
    CharacterAbility::onDisable();
    if (_health && _health->OnTryAvoidHit == this) _health->OnTryAvoidHit = 0;
}

void BossEntity::OnDeath() {
    CharacterAbility::OnDeath();
    if (EnemyDirector* dir = EnemyDirector::instance()) dir->MarkBossDead(this);
}

// a fight boss shows the boss tracker, can't be hurt by the other bosses of the fight and goes straight for the
// player; a wild boss is a regular (if tough) enemy that drops more loot
void BossEntity::InitializeBoss(bool isWildBoss) {
    m_bossSpawnedTime = Time::time;
    m_isWildBoss = isWildBoss;
    _nextEnragementIndexToTrigger = 0;
    BasicEnemyCharacter* e = m_statCharacter.get();
    if (!e) return;
    if (StatusController* sc = e->GetStatusController()) sc->SetBoss(true, !isWildBoss);
    if (!isWildBoss && _health) _health->OnTryAvoidHit = this;
    if (_dropItemsOnDeath) _dropItemsOnDeath->ShouldBeAffectedByWildBossLootDropMultiplier = isWildBoss;
    bool playerAlive = PlayerCharacter::IsPlayerAlive();
    if (isWildBoss || !_aiDetectionController) return;
    if (playerAlive) _aiDetectionController->DrawAttention(PlayerCharacter::Instance(), 10.0f);
    _aiDetectionController->ForceRefreshStats();
}

void BossEntity::TickActiveBossUpdate(float normalizedBrambleEnclosedTime) {
    const std::vector<EnragementData>* stages = _bossData ? &_bossData->Enragements() : 0;
    if (stages && _nextEnragementIndexToTrigger < (int)stages->size() &&
        normalizedBrambleEnclosedTime >= (*stages)[_nextEnragementIndexToTrigger]._normalizedTimeToTrigger && CanMoveToNextEnragementStage()) {
        const EnragementData& stage = (*stages)[_nextEnragementIndexToTrigger++];
        CRAB_LOG("boss: %s enrages (stage %d of %u, %u effects)\n", name(), _nextEnragementIndexToTrigger, (u32)stages->size(),
                 (u32)stage._effects.size());
        for (u32 i = 0; i < stage._effects.size(); ++i) stage._effects[i]->Trigger(this);
        SpawningPoolManager* pool = SpawningPoolManager::instance();
        if (pool && _enragedTransform) {
            Vec3 p = _enragedTransform->position();
            pool->GetInstance<AutoReturnToPoolAtEndOfAnimation>(_enragedVfxPrefab, _enragedTransform, &p);
        }
        EnemyDirector* dir = EnemyDirector::instance();
        float protect = dir ? dir->ProtectBossDurationTimeAfterEnragement : 0.0f;
        BasicEnemyCharacter* e = m_statCharacter.get();
        if (protect > 0 && e) e->Status().AddStatusForTime(Status_Shielded, this, protect, e);
    }
    FocusAggroOnPlayer();
}

// keeps the player at the boss's minimum aggro during the fight
void BossEntity::FocusAggroOnPlayer() {
    if (!PlayerCharacter::IsPlayerAlive() || !_aiDetectionController) return;
    PlayerCharacter* player = PlayerCharacter::Instance();
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    float minAggro = ws->BossMinimumAllowedAggroToPlayerDuringFight;
    if (_aiDetectionController->GetCurrentAggro(player) <= minAggro) _aiDetectionController->DrawAttention(player, minAggro * 2.5f);
}

// enragement waits for the boss to finish its current attack or dash
bool BossEntity::CanMoveToNextEnragementStage() const {
    BasicEnemyCharacter* e = m_statCharacter.get();
    if (!e) return false;
    CharacterAttackManager* am = e->AttackManager();
    if (am && am->IsCurrentlyAttacking()) return false;
    CharacterDashManager* dm = e->DashManager();
    return !(dm && dm->IsDashing());
}

void BossEntity::LowerAggroTowardsPlayer() {
    if (!PlayerCharacter::Instance() || !_aiDetectionController) return;
    _aiDetectionController->ForgetAboutCharacter(PlayerCharacter::Instance());
}

// A timed-out boss surrenders for a moment and turns on another nearby enemy, ignores the player for 5 s, then
// forgets about it; if the player is still right next to it 7 s later it picks a fight again.
// C#: BossEntity.CoReduceBossVisibility
class ReduceBossVisibilityCo : public Coroutine<BossEntity> {
public:
    explicit ReduceBossVisibilityCo(BossEntity* b) : Coroutine<BossEntity>(b) {}
    bool resume(BossEntity* b) {
        AIDetectionController* ai = b->_aiDetectionController;
        switch (state) {
        case 0: {
            m_player = PlayerCharacter::Instance();
            BasicEnemyCharacter* e = b->m_statCharacter.get();
            if (!b->m_isWildBoss && e) {
                e->Status().AddStatusForTime(Status_Surrender, b, (float)BossEntity::DURATION_TO_REDUCE_VISIBILITY, e);
                IAttackableEntity* other = 0;
                if (b->TryGetBestTargetableNonBossEnemy(other) && ai) ai->FocusAggroOnCharacter(other);
            }
            if (PlayerCharacter* p = m_player.get()) {
                if (ai) {
                    ai->AddEntityToIgnore(p);
                    ai->ForgetAboutCharacter(p);
                }
            }
            state = 1;
            waitForSeconds(5.0f);
            return true;
        }
        case 1:
            if (!alive(ai)) return false;
            ai->ForceReduceAttackVisibility();
            state = 2;
            waitFrame();
            return true;
        case 2:
            state = 3;
            waitFrame();
            return true;
        case 3: {
            if (!alive(ai) || !PlayerCharacter::IsPlayerAlive()) return false;
            ai->ForceRefreshStats();
            if (PlayerCharacter* p = m_player.get()) {
                ai->ForgetAboutCharacter(p);
                ai->RemoveEntityToIgnore(p);
            }
            state = 4;
            waitForSeconds(7.0f);
            return true;
        }
        case 4: {
            if (!alive(ai) || !PlayerCharacter::IsPlayerAlive() || b->m_isWildBoss) return false;
            PlayerCharacter* p = m_player.get();
            if (!p) return false;
            float dist = (b->transform()->position2() - p->transform()->position2()).length();
            float playerRadius = p->PhysicalCollider() ? p->PhysicalCollider()->radius * p->transform()->localScale().x : 0.0f;
            // piggybacking: right next to the boss, the player gets its attention back
            if (dist - (playerRadius + ai->EntityRadius()) - 2.0f <= ai->VisibleAttackRadius()) ai->AddAggro(p, 0.5f);
            return false;
        }
        }
        return false;
    }
private:
    static bool alive(AIDetectionController* ai) { return ai && ai->EntityHealth() && ai->EntityHealth()->IsAlive(); }
    Ref<PlayerCharacter> m_player;
};

void BossEntity::ReduceBossVisibility() {
    start_coroutine(new ReduceBossVisibilityCo(this));
    OnReducedVisibility.invoke(this);
}

// The enemy a surrendering boss turns on: the farthest healthy (over 70% hp) non-boss in range, else the first
// one found too close or too far.  Water bosses (BossGroup 12) only look at swimmers, closer by.
bool BossEntity::TryGetBestTargetableNonBossEnemy(IAttackableEntity*& attackableEntity) {
    attackableEntity = 0;
    EnemyDirector* dir = EnemyDirector::instance();
    if (!dir) return false;
    int group = BossTierData::GetBossGroupForBoss(m_bossArchetype);
    float minDist = group == 12 ? 5.0f : 10.0f, maxDist = group == 12 ? 20.0f : 80.0f;
    Vec2 pos = transform()->position2();
    BasicEnemyCharacter* best = 0;
    BasicEnemyCharacter* fallback = 0;
    float bestDist = 0;
    const std::vector<Ref<BasicEnemyCharacter> >& enemies = dir->ActiveEnemies();
    for (u32 i = 0; i < enemies.size(); ++i) {
        BasicEnemyCharacter* e = enemies[i].get();
        if (!e || !e->health() || !e->health()->IsAlive()) continue;
        AIDetectionController* ai = e->detection();
        if (!ai || ai->IsBossOrBabyBoss()) continue;
        if (group == 12 && (!e->GridCellTrackable() || e->GridCellTrackable()->CurrentTerrainType() != TT_Water)) continue;
        float d = (e->transform()->position2() - pos).length();
        if (d < minDist || d > maxDist) {
            if (!fallback) fallback = e;
            continue;
        }
        if (d <= bestDist) continue;
        if (e->health()->CurrentRemainingNormalizedHealth() > 0.7f) {
            best = e;
            bestDist = d;
        }
    }
    BasicEnemyCharacter* pick = best ? best : fallback;
    if (!pick) return false;
    attackableEntity = pick->detection();
    return attackableEntity != 0;
}

bool BossEntity::OnTryAvoidHitCheck(float damage, GameObject* instigator, const std::vector<TypedDamage>* typed, int damageMode) {
    (void)damage; (void)typed; (void)damageMode;
    IAttackableEntity* attacker = instigator ? try_get_attackable(instigator) : 0;
    GameObject* go = attacker ? attacker->EntityGameObject() : 0;
    BossEntity* other = go ? go->getComponentInParent<BossEntity>() : 0;
    EnemyDirector* dir = EnemyDirector::instance();
    if (!other || !dir || !dir->IsActivelyInBossFight() || !dir->IsCurrentActiveBoss(other)) return true;
    return !dir->IsCurrentActiveBoss(this);
}

// ======================================================================= TrackBossKilledEvent
CRAB_DEFINE_COMPONENT(TrackBossKilledEvent, Component)
CRAB_REGISTER_SCRIPT(TrackBossKilledEvent, "World.Characters.Bosses.TrackBossKilledEvent")
// C#-ok: Start, OnEnable, OnBossDamaged, OnKilled, OnDestroy (they feed EIC.Analytics.BossKilledEvent only)

} // namespace crab
