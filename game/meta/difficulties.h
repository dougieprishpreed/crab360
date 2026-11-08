// Unlockables.Difficulties: the difficulty a run is played on.
//   DifficultiesRuntimeManager (Preload scene) instantiates the run difficulty's DifficultyRuntimeLogic right before the
//   player spawns.  The logic writes its DifficultyData into the run's WorldStats, TimeManager, EnemyDirector and
//   MapGenerator, and every enemy's stats go through it: the difficulty's modifiers for its character type, then the
//   run progression of GlobalEnemyStatProgressionData (bigger the further the run is).
// Not ported: unlocks, beaten records / personal bests, achievements and the difficulty selector (every run is played
// on DifficultiesRuntimeManager::RunDifficulty).
#ifndef CRAB_DIFFICULTIES_H
#define CRAB_DIFFICULTIES_H

#include "../../engine/ui/localization.h"

#include "../core/csharp.h"
#include "../world/stats/stats.h"
#include <map>

namespace crab {

class AIDetectionController;
class EventMomentsData;

// EDifficulty: ExplorationMode, then One .. Twenty
enum EDifficulty { Difficulty_ExplorationMode = 0, Difficulty_One = 1, Difficulty_Twenty = 20 };
// EDifficultyExt
enum { LowestPossibleDifficulty = Difficulty_ExplorationMode, LowestRegularDifficulty = Difficulty_One, HighestDifficulty = Difficulty_Twenty };

// Unlockables.Difficulties.OverrideableFloat / OverrideableInt
struct OverrideableFloat {
    bool ShouldOverride;
    float Value;
    OverrideableFloat() : ShouldOverride(false), Value(0) {}
    void load(const Node& n);
};
struct OverrideableInt {
    bool ShouldOverride;
    int Value;
    OverrideableInt() : ShouldOverride(false), Value(0) {}
    void load(const Node& n);
};
// OverridableFloatValue
struct OverridableFloatValue {
    bool _isOverriding;
    float _value;
    OverridableFloatValue() : _isOverriding(false), _value(0) {}
    void load(const Node& n);
};

// Unlockables.Difficulties.PlayerSpeedStatToSpeedData: replaces WorldStats.PlayerSpeedStatToActualSpeedCurve
class PlayerSpeedStatToSpeedData : public ScriptableObject {
    CRAB_DECLARE_SO(PlayerSpeedStatToSpeedData)
public:
    void load(const Node& d);
    AnimationCurve _playerSpeedStatToActualSpeedCurve;
};

// Unlockables.Difficulties.PlayerDamageReductionStatToDamageReductionData
class PlayerDamageReductionStatToDamageReductionData : public ScriptableObject {
    CRAB_DECLARE_SO(PlayerDamageReductionStatToDamageReductionData)
public:
    void load(const Node& d);
    AnimationCurve _playerStatToActualStatCurve;
};

// Unlockables.AEntityDataModifier ([SerializeReference])
class AEntityDataModifier {
public:
    virtual ~AEntityDataModifier() {}
    virtual void load(const Node& d) = 0;
    virtual void ModifyData(AEntityStats* stats, int targetCharacterType) const = 0;
    static AEntityDataModifier* Create(const char* cls);
};

// Unlockables.EntityStatChanger_EntityDataModifier: stat changes for one ECharacterType
class EntityStatChanger_EntityDataModifier : public AEntityDataModifier {
public:
    EntityStatChanger_EntityDataModifier() : _targetCharacterType(0) {}
    void load(const Node& d);
    void ModifyData(AEntityStats* stats, int targetCharacterType) const;
private:
    int _targetCharacterType;
    std::vector<StatIncreaseInfo> _statsToAffect;
};

// Unlockables.Difficulties.EntityDataModifierData: its parent's modifiers run first
class EntityDataModifierData : public ScriptableObject {
    CRAB_DECLARE_SO(EntityDataModifierData)
public:
    EntityDataModifierData() : _parentDataToRun(0) {}
    ~EntityDataModifierData();
    void load(const Node& d);
    void ApplyDifficultyModifiers(AEntityStats* stats, int targetCharacterType) const;
private:
    EntityDataModifierData* _parentDataToRun;
    std::vector<AEntityDataModifier*> _entityDataModifiers;
};

// Unlockables.Difficulties.EnemyStatsProgressionThroughRunData: per-stat curves over the run's normalized time
// (TimeManager.ProgressTimeWithExtinction_NormalizedTimePassedSoFar)
class EnemyStatsProgressionThroughRunData : public ScriptableObject {
    CRAB_DECLARE_SO(EnemyStatsProgressionThroughRunData)
public:
    class EnemyProgressionStatChange {
    public:
        EnemyProgressionStatChange();
        void load(const Node& n);
        int Stat() const { return _stat; }
        // adds what the curve gained between the two times (flat, or the relative gain for percentages)
        void ApplyTo(AIDetectionController* ai, AEntityStats* instanceStats, float normalizedTimeToUse, float prevAppliedTime,
                     float currentValueMultiplier) const;
    private:
        int _stat;              // EStat
        int _statValueType;     // EStatIncreaseType
        AnimationCurve _progressIncreaseCurve;
        bool _applyToRegularEnemies, _applyToBosses;
        bool _hasMinDifficultyToApplyTo, _hasMaxDifficultyToApplyTo;
        int _minDifficultyToApplyTo, _maxDifficultyToApplyTo;
    };
    void load(const Node& d);
    const std::vector<EnemyProgressionStatChange>& ProgressionStats() const { return _progressionStats; }
private:
    std::vector<EnemyProgressionStatChange> _progressionStats;
};

// Unlockables.Difficulties.DifficultyData
class DifficultyData : public ScriptableObject {
    CRAB_DECLARE_SO(DifficultyData)
public:
    DifficultyData();
    void load(const Node& d);
    float _terrainDamageMultiplier, _terrainTimeBetweenBuildupPlayerMultiplier, _terrainTimeBetweenBuildupEnemyMultiplier;
    float _minDelayBeforeInitialWeatherEvents;
    bool _forceStartingSafeAreaToBeGrass;
    float _timeBetweenWeatherEventsMultiplier;
    float _progressNeededToLevelUpMultiplier;
    int _minLevelForProgressNeededToLevelUpMultiplierToAffect;
    float _lastStandChanceMultiplier, _lastStandCooldown;
    float _hpFoodPlayerHealingMultiplier, _mushroomDamageLethalityMultiplier, _mushroomHealingPotencyMultiplier;
    float _playerHiddenSpeedFlatAddition;
    PlayerSpeedStatToSpeedData* _playerSpeedStatToSpeedOverride;
    PlayerDamageReductionStatToDamageReductionData* _playerDamageReductionStatToDamageReductionOverride;
    OverridableFloatValue _maxHpGainPerLevel;
    float _normalizedMaxEnemiesAllowedModifier;
    float _enemyHiddenSpeedFlatAddition, _enemyAggressivityChanceTowardsPlayerMultiplier, _willingnessToGiveUpChasingMultiplier;
    float _critterToBossDamageMultiplier;
    EntityDataModifierData* _entityDataModifierData;
    float _entityStatProgressionTimeMultiplier, _entityStatProgressionValueMultiplier;
    bool _spawnMultipleBossesOnLastRegularBossFight;
    float _healthMultiplierOfMainBossOnLastRegularBossFight, _healthMultiplierOfExtraBossesOnLastRegularBossFight;
    bool _spawnOffSpringWithBosses;
    float _chanceToSpawn2OffSpringInRun;
    float _minPossibleAggroTowardsPlayerDuringBossFight;
    float _protectBossDurationTimeAfterSpawn, _protectBossDurationTimeAfterEnragement;
    OverrideableFloat _overrideCarcinisationToFoodRarityUpgradeChance;
    int _numAdditionalBossCarcinisationEffectsToApplyAtTheStart;
    OverrideableInt _overrideEvolutionUpgradeInitialCost, _overrideEvolutionUpgradeIncrementalCost;
    OverrideableInt _overrideEvolutionRerollInitialCost, _overrideEvolutionRerollIncrementalCost;
    EventMomentsData* _eventMomentsData;
    float _progressTimeBracketsStartOffset, _progressTimeBracketsMultiplier;
};

// Unlockables.Difficulties.ADifficultyRuntimeLogic
class ADifficultyRuntimeLogic : public Component {
    CRAB_DECLARE_COMPONENT(ADifficultyRuntimeLogic)
public:
    ~ADifficultyRuntimeLogic();
    virtual void TriggerOnBeforePlayerSpawned() {}
    virtual void TriggerOnBeforeMapSetupStarted() {}
    virtual void TriggerOnGameReady() {}
    virtual void TriggerOnGameEnded() {}
    virtual void ApplyEntityDataModifiers(AEntityStats* stats, int targetCharacterType) = 0;
    // the enemy data's default stats with this difficulty's modifiers (worked out once per data: the first character
    // type asking decides, as in the game)
    void GenerateEnemyStats(BasicEnemyStatsData* defaultEnemyStatsData, int targetCharacterType, EnemyStats& out);
    // brings an enemy's stats up to the run's current normalized time (prevAppliedTime: where they were last brought to)
    void ApplyRunProgressionChangesToEnemyStats(AIDetectionController* ai, EnemyStats& instanceStats, BasicEnemyStatsData* defaultEnemyStatsData,
                                                const EnemyStatsProgressionThroughRunData* globalEnemyStatsProgressionData,
                                                float& prevAppliedTime);
    void onDestroy();
private:
    void clearCache();
    std::map<const BasicEnemyStatsData*, EnemyStats*> _defaultEnemyStatsToDifficultyAppliedStatsDataJson;
};

// Unlockables.Difficulties.DifficultyRuntimeLogic
class DifficultyRuntimeLogic : public ADifficultyRuntimeLogic {
    CRAB_DECLARE_COMPONENT(DifficultyRuntimeLogic)
public:
    DifficultyRuntimeLogic() : _data(0) {}
    void load(LoadContext& ctx, const Node& d);
    DifficultyData* Data() const { return _data; }
    void ApplyEntityDataModifiers(AEntityStats* stats, int targetCharacterType);
    void TriggerOnBeforeMapSetupStarted();
    void TriggerOnBeforePlayerSpawned();
    void TriggerOnGameReady();
private:
    DifficultyData* _data;
};

// Unlockables.Difficulties.DifficultiesRuntimeManager
class DifficultiesRuntimeManager : public Singleton<DifficultiesRuntimeManager> {
    CRAB_DECLARE_COMPONENT(DifficultiesRuntimeManager)
public:
    DifficultiesRuntimeManager() : _enemyStatsProgressionData(0) {}
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void continueOnDestroy();
    // RuntimeDataManager._runData.Difficulty (no selector yet: the first regular difficulty)
    static int RunDifficulty;
    static bool IsInExplorationMode() { return RunDifficulty == Difficulty_ExplorationMode; }
    // the per-instance stats of an enemy (BasicEnemyCharacter.InitEnemyInstanceStatsIfNeeded)
    void GenerateEnemyStats(BasicEnemyStatsData* defaultEnemyStatsData, int targetCharacterType, EnemyStats& out);
    void ApplyRunProgressionChangesToEnemyStats(AIDetectionController* ai, EnemyStats& instanceStats, BasicEnemyStatsData* defaultEnemyStatsData,
                                                float& prevAppliedTime);
    void ApplyEntityDataModifiers(AEntityStats* stats, int targetCharacterType);
    // DifficultyUnlockableInfoEntry._shortNameLocKey (the end screen's difficulty)
    LocalizedStringRef GetDifficultyShortNameLocKey(int difficulty) const;
private:
    void OnBeforePlayerSpawned();
    void OnBeforeMapSetupStarted();
    void OnGameReady();
    void OnGameplayEnded();
    Node _data;             // DifficultiesUnlockableInfoHolder (EDifficulty -> DifficultyUnlockableInfoEntry)
    EnemyStatsProgressionThroughRunData* _enemyStatsProgressionData;
    Ref<ADifficultyRuntimeLogic> _currentDifficultyRuntimeLogic;
};

} // namespace crab

#endif
