// World.WorldStats (global gameplay tuning) and GlobalGameDataHolder access.
#ifndef CRAB_WORLD_STATS_H
#define CRAB_WORLD_STATS_H

#include "stats.h"
#include "../evolutions/affinities.h"
#include "fact_db.h"

namespace crab {

// Resources/GlobalGameDataHolder (resources.assets).  Raw data accessors;
// typed wrappers live with the systems that use them.
struct GlobalGameData {
    static Node root();                    // the GlobalGameDataHolder object
    static Node field(const char* name);   // root()[name] deref'd if it is a pptr
    static ObjRef ref(const char* name);
};

// World.RegionStateModifiers
struct RegionStateModifiers {
    float _enemyFoodConsumptionSpeedModifier, _foodSpawnerDropSpeedModifier;
    RegionStateModifiers() : _enemyFoodConsumptionSpeedModifier(1), _foodSpawnerDropSpeedModifier(1) {}
    void load(const Node& d);
};

class WorldStats : public ScriptableObject {
    CRAB_DECLARE_SO(WorldStats)
public:
    static WorldStats* Instance();
    // C#: get_CurrentAffinityPoints
    AffinityPointsSnapshot* CurrentAffinityPoints() { return &m_currentAffinityPoints; }
    // C#: get_FactDB (every stat character's FactDB is this one: AStatCharacter.get_FactDB)
    FactDB* factDB() { return &_factDB; }
    static void ResetToOriginal();         // start of a run
    // the run's copy is dropped with the map (MapGenerator.ContinueOnDestroy): the next run starts from the original
    static void NukeExistingStats();
    void load(const Node& d);

    struct EvolutionRarityData { int minLevel, maxLevel; float weights[5]; };
    std::vector<EvolutionRarityData> _evolutionRarityDatas;
    const EvolutionRarityData* GetEvolutionRarityDataForPlayerLevel(int level) const;
    float _baseUpgradeChance, _numEvolutionsChanceOfUpgrade, EvolutionUpgradeReweightingChance;
    float ProgressNeededToLevelUpMultiplier;
    int MinLevelForProgressNeededToLevelUpMultiplierToAffect;
    float LegendaryOnlyWeightBiasMultiplierToShowUp;
    AnimationCurve _chanceOfEvolutionUpgradeBasedOnNumUnlockedMultiplier;
    float ChanceOfEvolutionUpgradeMultiplier;
    int RerollInitialCost, RerollIncrementalCost, RerollBranchingInitialCost, RerollBranchingIncrementalCost;
    int UpgradeInitialCost, UpgradeIncrementalCost, SpecialisationSkipMpBonus;
    float _defaultRarityImprovementMultiplier[5];
    float _exactMatchRarityWeightingMultiplier[5];
    Node _foodDataRarityMappings;          // raw (per-rarity FoodData)
    AnimationCurve _foodContributionMultiplierForDiminishingReturnsCurve;
    float _edibleConsumptionTimeEnemies, _1stBitePlayerEdibleConsumptionTime, _subsequentPlayerBitesEdibleConsumptionTime;
    SummedPercentageStatValue FoodChanceToBecomeHpModifier;
    float HpFoodPlayerHealingModifier;
    float _globalFoodContributionMultiplier;
    int _startingMutagenPoints, CurrentNumMutagenPoints;
    float AdditionalMutagenPointsGainMultiplier;
    PlayerStats _originalPlayerStats;
    float PlayerHiddenSpeedFlatAddition, EnemyHiddenSpeedFlatAddition;
    AnimationCurve PlayerSpeedStatToActualSpeedCurve, PlayerDamageReductionStatToDamageReductionCurve;
    AnimationCurve TimeToAllXpContributionImpact, TimeToPercentageBasedXpContributionImpact;
    float _dodgePityChanceIncrease, _dodgePityMaxBonusChance;
    float MushroomIdentificationChanceMultiplier, MushroomDamageLethalityMultiplier, MushroomHealingPotencyMultiplier;
    float MaxHpGainPerLevel;
    float ChanceToUpgradeFoodRarityDropsIncreasePerCarcinisationPoint;
    float GetChanceToUpgradeFoodRarityDrops() const { return (float)CarcinisationLevel * ChanceToUpgradeFoodRarityDropsIncreasePerCarcinisationPoint; }
    // the highly / lowly simulated regions' food spawning and enemy eating pace (none for active regions)
    RegionStateModifiers _highlySimulatedRegionModifiers, _lowlySimulatedRegionModifiers;
    const RegionStateModifiers* TryGetRegionStateModifiers(int regionState) const;
    float CarcinisationEvolutionsBonus;
    float _enemyDamageIncreasePerCarcinisationPoint, _bossDamageIncreasePerCarcinisationPoint;
    int CarcinisationLevel;
    float GetDamageMultiplierBasedOnCarcinisationLevel(bool isBoss) const {
        return (float)CarcinisationLevel * (isBoss ? _bossDamageIncreasePerCarcinisationPoint : _enemyDamageIncreasePerCarcinisationPoint) + 1.0f;
    }
    float DayDuration, NightDuration, DayNightChangeDuration;
    SummedPercentageStatValue VegetationSpawningPercentageIncrease;
    float EnemyAggressivityChanceTowardsPlayerMultiplier, EnemyAlphasAppearingMultiplier;
    float WillingnessToGiveUpChaseDuringDayMultiplier, WillingnessToGiveUpChaseDuringNightMultiplier;
    AnimationCurve _willingnessToGiveUpChasingPlayerMultiplierBasedOnSocialStatCurve;
    float GetChanceToGiveUpChasingPlayerMultiplierBasedOnSocialStat(float playerSocialStat) const {
        return _willingnessToGiveUpChasingPlayerMultiplierBasedOnSocialStatCurve.evaluate(playerSocialStat);
    }
    float GetEnemyWillingnessToGiveUpChasingMultiplier(bool isDay) const {
        return isDay ? WillingnessToGiveUpChaseDuringDayMultiplier : WillingnessToGiveUpChaseDuringNightMultiplier;
    }
    float _chanceToSpawnShinyEnemy, _regularShinyDamageMultiplier, _alphaShinyDamageMultiplier;
    float GetShinyDamageMultiplier(int rank) const { return rank == 2 ? _alphaShinyDamageMultiplier : _regularShinyDamageMultiplier; }
    int _shinyItemDropMultiplier;
    std::vector<float> _endlessLevelFoodDropAmountMultiplier;     // per endless level (the last one beyond)
    // per endless level (the last one beyond): applied by TimeManager.RestartTimer
    std::vector<float> _timeProgressMultiplierWhenHittingEndlessLevels, _entityStatProgressMultiplierWhenHittingEndlessLevels;
    // PENDING Tracker_EvoAbility raises it: food dropped by enemies the player tracked
    float TrackedEnemiesFoodDropMultiplier;
    // Spur (Marking) raises it: PlayerCharmController's charm chance on tracked enemies
    float TrackedEnemiesCharmMultiplier;
    // Stoner (Marking) raises it: the player's damage to tracked enemies (BasicEnemyCharacter.CheckForTargetedDamageIncrease)
    float TrackedEnemiesDamageMultiplier;
    float InitialCharmChance;
    // charming (PlayerCharmController): the chance per endless level, resistance over the run, per enemy kind, the
    // player's Social stat to chance and to ally cap, and the cap per endless level
    std::vector<float> _globalCharmChanceMultiplierWhenHittingEndlessLevels;
    AnimationCurve EnemyCharmResistanceOverTime;
    float RegularEnemyResistanceToCharmMultiplier, AlphaEnemyResistanceToCharmMultiplier, DefaultBossEnemyResistanceToCharmMultiplier;
    AnimationCurve PlayerSocialStatToCharmImpact, PlayerSocialStatCharmCap;
    int _defaultMaxCharmCap;
    std::vector<int> _endlessLevelMaxCharmCap;
    int GetMaxCharmCap(int endlessLevel) const;
    float TerrainEnvironmentDamageModifier;
    float TerrainEnvironmentTimeBetweenBuildupPlayerModifier, TerrainEnvironmentTimeBetweenBuildupEnemyModifier;
    // set by the difficulty (DifficultyRuntimeLogic)
    float MinDelayBeforeInitialWeatherEvents, TimeBetweenWeatherEventsMultiplier;
    float CritterToBossDamageMultiplier;
    float NormalizedMaxNumEnemiesAllowed;  // scales the time bracket's enemy cap
    float PointOfInterestSpawnChancePerRegionMultiplier;
    // the POIs' run counters / multipliers (C#: NumUsedCalendarStonePois, NumMushroomsPerRegionToSpawnMultiplier)
    int NumUsedCalendarStonePois;
    float NumMushroomsPerRegionToSpawnMultiplier;
    AnimationCurve _mushroomPerRegionDiminishingReturns;
    float CalculateNumberOfMushroomsPerRegion() const;
    // TimeToPercentageBasedXpContributionImpact at the extinction level
    float CalculatePercentageBasedXPGainMultiplier() const;
    float LastStandChanceDifficultyMultiplier, CooldownsBetweenLastStand;
    // the chance a lethal hit leaves the player at 1-2 HP: by the share of max HP the hit took and by the overkill
    AnimationCurve _chanceToLastStandBasedOnNormalizedHealthLostCurve, _chanceToLastStandBasedOnHowMuchOverkillHappenedCurve;
    float CalculateChanceOfActivatingLastStand(float normalizedHpLost, float overkillAmount) const;
    // boss fights (set by difficulties and challenges)
    float HealthMultiplierOfMainBossOnLastRegularBossFight, HealthMultiplierOfExtraBossesOnLastRegularBossFight;
    float BossMinimumAllowedAggroToPlayerDuringFight;
    bool SpawnMultipleBossesOnLastRegularBossFight, SpawnOffSpringWithBosses;
    float ChanceToSpawn2OffSpringInRun;
    float WildBossLootDropMultiplier;
    // PENDING WildWildWorld_ChallengeData sets these: the chance a land / water-only regular enemy spawns as a boss,
    // and each boss's weight over the run's progress
    float ChanceToReplaceWaterOnlyEnemyWithBoss, ChanceToReplaceLandEnemyWithBoss;
    std::vector<std::pair<int, AnimationCurve> > LandBossSpawnChances, WaterOnlyBossSpawnChances;
    float EntityStatProgressionTimeMultiplier, EntityStatProgressionValueMultiplier;
    // announced through WorldEvents.CarcinisationLevelChanged (this copy is dropped with each run)
    void SetCarcinisationLevel(int v);
    // C#: AddMutagenPoints (gains scaled by AdditionalMutagenPointsGainMultiplier; returns the points added)
    int AddMutagenPoints(int value);
    // C#: set_CurrentNumMutagenPoints (0..999; WorldEvents.NumMutagenPointsAvailableChanged)
    void SetCurrentNumMutagenPoints(int value);
    AffinityPointsSnapshot m_currentAffinityPoints;
    FactDB _factDB;
};

} // namespace crab

#endif
