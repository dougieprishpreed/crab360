// World.Characters.Bosses: the boss side of a boss enemy.
//
//   BossEntity         -> on every boss prefab: boss setup when spawned (wild or fight boss), enragement stages as
//                         the arena time runs out, keeps the player aggroed, lets the boss give up after a timeout,
//                         reports its death to the EnemyDirector
//   BossData           -> the enragement stages (normalized arena time -> effects)
//   AEnragementEffect  -> stat increases, attack cooldown resets, attack swaps, the final boss cataclysm
//   TrackBossKilledEvent -> analytics only
#ifndef CRAB_BOSS_ENTITY_H
#define CRAB_BOSS_ENTITY_H

#include "../../tde/tde.h"
#include "../../core/csharp.h"
#include "../../../engine/audio/ak_components.h"

namespace crab {

class BasicEnemyCharacter;
class AIDetectionController;
class DropItemsOnDeath;
class IAttackableEntity;
class BossEntity;

// EBossTimeOutOrDeathResult
enum EBossTimeOutOrDeathResult { BossResult_Nothing = 0, BossResult_Win = 1, BossResult_WinIfInConferenceMode = 2,
    BossResult_FinalBossNoSurrender = 3 };
// EBossFightEndedState
enum EBossFightEndedState { BossFight_Invalid = 0, BossFight_BossesKilled = 1, BossFight_BossesSurvived = 2 };

// World.Characters.Enemies.BossSpawnInfo
struct BossSpawnInfo {
    int BossArchetype;      // EBoss
    int ShinyState;         // EEnemyShinyState
    BossSpawnInfo() : BossArchetype(0), ShinyState(0) {}
    BossSpawnInfo(int boss, int shiny = 0) : BossArchetype(boss), ShinyState(shiny) {}
};

// EBossExt
inline bool boss_is_baby_boss(int boss) { return boss > 4999; }
// C#: EBossExt.GetAssociatedBabyBoss: the baby of a boss's group (a baby boss is its own baby; 0 when unknown)
int boss_associated_baby_boss(int boss);

// ------------------------------------------------------------------ enragement
class AEnragementEffect {
public:
    virtual ~AEnragementEffect() {}
    virtual void load(const Node& d) { (void)d; }
    virtual void Trigger(BossEntity* bossEntity) = 0;
    static AEnragementEffect* Create(const char* cls);
};

class CooldownAttacks_EnragementEffect : public AEnragementEffect {
public:
    CooldownAttacks_EnragementEffect() : _affectPrimaryAttack(true), _affectSecondaryAttack(true), _affectTertiaryAttack(true),
        _affectQuaternaryAttack(true) {}
    void load(const Node& d);
    void Trigger(BossEntity* bossEntity);
private:
    bool _affectPrimaryAttack, _affectSecondaryAttack, _affectTertiaryAttack, _affectQuaternaryAttack;
};

class EquipAttack_EnragementEffect : public AEnragementEffect {
public:
    EquipAttack_EnragementEffect() : _affectedAttackSlot(0) {}
    void load(const Node& d);
    void Trigger(BossEntity* bossEntity);
private:
    int _affectedAttackSlot;
    ObjRef _attackPrefab;
};

class IncreaseStat_EnragementEffect : public AEnragementEffect {
public:
    IncreaseStat_EnragementEffect() : _statToAffect(0), _statChange(0) {}
    void load(const Node& d);
    void Trigger(BossEntity* bossEntity);
private:
    int _statToAffect;      // EStat
    float _statChange;
};

class StartCataclysmEvent_EnragementEffect : public AEnragementEffect {
public:
    void Trigger(BossEntity* bossEntity);
};

// World.Characters.Bosses.EnragementData
struct EnragementData {
    float _normalizedTimeToTrigger;
    std::vector<AEnragementEffect*> _effects;
};

class BossData : public ScriptableObject {
    CRAB_DECLARE_SO(BossData)
public:
    ~BossData();
    void load(const Node& d);
    const std::vector<EnragementData>& Enragements() const { return _enragementData; }
private:
    std::vector<EnragementData> _enragementData;
};

// ------------------------------------------------------------------ BossEntity
class BossEntity : public CharacterAbility, public CoroutineHost, public IHitAvoider {
    CRAB_DECLARE_COMPONENT(BossEntity)
public:
    enum { DURATION_TO_REDUCE_VISIBILITY = 5 };
    BossEntity();
    void load(LoadContext& ctx, const Node& d);
    void PreInitialization();
    void onDisable();
    void OnDeath();

    void InitializeBoss(bool isWildBoss);
    // the arena timer: next enragement stage once its time is reached, and the player stays aggroed
    void TickActiveBossUpdate(float normalizedBrambleEnclosedTime);
    void FocusAggroOnPlayer();
    bool CanMoveToNextEnragementStage() const;
    void LowerAggroTowardsPlayer();
    // timed out: the boss stops chasing the player for a while
    void ReduceBossVisibility();
    // Health.OnTryAvoidHit: bosses in the same fight can't hurt each other
    bool OnTryAvoidHitCheck(float damage, GameObject* instigator, const std::vector<TypedDamage>* typed, int damageMode);

    BasicEnemyCharacter* StatCharacter() const { return m_statCharacter.get(); }
    AIDetectionController* GetAIDetectionController() const { return _aiDetectionController; }
    BossData* GetBossData() const { return _bossData; }
    int BossArchetype() const { return m_bossArchetype; }
    bool IsWildBoss() const { return m_isWildBoss; }
    float BossSpawnedTime() const { return m_bossSpawnedTime; }
    bool OverrideRingSize() const { return _overrideRingSize; }
    int OverwrittenRingSizeX() const { return _overwrittenRingSizeX; }
    int OverwrittenRingSizeY() const { return _overwrittenRingSizeY; }
    bool HasPossibleTerraformPatterns() const { return !_possibleTerraformPatternsDatas.isNull(); }
    Event1<BossEntity*> OnReducedVisibility;
private:
    friend class ReduceBossVisibilityCo;
    bool TryGetBestTargetableNonBossEnemy(IAttackableEntity*& attackableEntity);
    BossData* _bossData;
    DropItemsOnDeath* _dropItemsOnDeath;
    ObjRef _possibleTerraformPatternsDatas;
    Transform* _enragedTransform;
    ObjRef _enragedVfxPrefab;
    bool _overrideRingSize;
    int _overwrittenRingSizeX, _overwrittenRingSizeY;
    Ref<BasicEnemyCharacter> m_statCharacter;
    AIDetectionController* _aiDetectionController;
    int m_bossArchetype;
    int _nextEnragementIndexToTrigger;
    bool m_isWildBoss;
    float m_bossSpawnedTime;
};

// ------------------------------------------------------------------ TrackBossKilledEvent
// Records a boss kill for analytics: nothing to do on the console.
class TrackBossKilledEvent : public Component {
    CRAB_DECLARE_COMPONENT(TrackBossKilledEvent)
public:
    void load(LoadContext& ctx, const Node& d) { (void)ctx; (void)d; }
};

} // namespace crab

#endif
