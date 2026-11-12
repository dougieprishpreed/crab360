#include "world_stats.h"
#include "../../meta/achievements.h"
#include "../world_events.h"
#include "../time/time_manager.h"

namespace crab {

CRAB_DEFINE_SO(WorldStats, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(WorldStats, "World.WorldStats")

static ObjRef g_holder;

Node GlobalGameData::root() {
    if (g_holder.isNull()) {
        g_holder = assets().resource("globalgamedataholder");
        if (g_holder.isNull()) g_holder = assets().findByScript("resources.assets", "GlobalGameDataHolder");
    }
    return assets().node(g_holder);
}

ObjRef GlobalGameData::ref(const char* name) { return root().get(name).asRef(); }

Node GlobalGameData::field(const char* name) {
    Node n = root().get(name);
    if (n.type() == VT_PPTR) return assets().node(n.asRef());
    return n;
}

static WorldStats* g_ws = 0;

WorldStats* WorldStats::Instance() {
    if (!g_ws) {
        ObjRef r = GlobalGameData::ref("_originalWorldStats");
        const CobObject* o = assets().object(r);
        if (!o) return 0;
        g_ws = new WorldStats();
        g_ws->setSource(r, o);
        g_ws->init();
        g_ws->m_currentAffinityPoints.SetRangeToGameplayState();
    }
    return g_ws;
}

void WorldStats::NukeExistingStats() {
    delete g_ws;
    g_ws = 0;
}

void WorldStats::ResetToOriginal() {
    WorldStats* w = Instance();
    if (w) w->load(w->data());
}

static void load5(const Node& n, float* out) {
    static const Key kC("_common"), kR("_rare"), kE("_epic"), kL("_legendary"), kB("_boss");
    out[0] = n[kC].asFloat(); out[1] = n[kR].asFloat(); out[2] = n[kE].asFloat(); out[3] = n[kL].asFloat(); out[4] = n[kB].asFloat();
}

#define F(name, def) name = d.get(#name).asFloat(def)
#define I(name, def) name = d.get(#name).asInt(def)
#define C(name) name.load(d.get(#name))

void WorldStats::load(const Node& d) {
    _evolutionRarityDatas.clear();
    static const Key kERD("_evolutionRarityDatas"), kAPL("_allowedPlayerLevels"), kEWR("_evolutionWeightedRarities"), kX("x"), kY("y");
    for (Node::Iter it = d[kERD].iter(); it.valid(); it.next()) {
        EvolutionRarityData e;
        e.minLevel = it.value()[kAPL][kX].asInt();
        e.maxLevel = it.value()[kAPL][kY].asInt();
        load5(it.value()[kEWR], e.weights);
        _evolutionRarityDatas.push_back(e);
    }
    F(_baseUpgradeChance, 10); F(_numEvolutionsChanceOfUpgrade, 4); F(EvolutionUpgradeReweightingChance, 0.25f);
    F(ProgressNeededToLevelUpMultiplier, 1); I(MinLevelForProgressNeededToLevelUpMultiplierToAffect, 2);
    F(LegendaryOnlyWeightBiasMultiplierToShowUp, 1.4f);
    C(_chanceOfEvolutionUpgradeBasedOnNumUnlockedMultiplier);
    ChanceOfEvolutionUpgradeMultiplier = 1;
    I(RerollInitialCost, 1); I(RerollIncrementalCost, 1); I(RerollBranchingInitialCost, 10); I(RerollBranchingIncrementalCost, 10);
    I(UpgradeInitialCost, 10); I(UpgradeIncrementalCost, 10); I(SpecialisationSkipMpBonus, 10);
    load5(d.get("_defaultRarityImprovementMultiplier"), _defaultRarityImprovementMultiplier);
    load5(d.get("_exactMatchRarityWeightingMultiplier"), _exactMatchRarityWeightingMultiplier);
    _foodDataRarityMappings = d.get("_foodDataRarityMappings");
    C(_foodContributionMultiplierForDiminishingReturnsCurve);
    F(_edibleConsumptionTimeEnemies, 0.75f); F(_1stBitePlayerEdibleConsumptionTime, 0.01f);
    F(_subsequentPlayerBitesEdibleConsumptionTime, 0.7f);
    FoodChanceToBecomeHpModifier.load(d.get("FoodChanceToBecomeHpModifier"));
    HpFoodPlayerHealingModifier = 1;
    F(_globalFoodContributionMultiplier, 1);
    I(_startingMutagenPoints, 5);
    CurrentNumMutagenPoints = _startingMutagenPoints;
    AdditionalMutagenPointsGainMultiplier = 1;
    _originalPlayerStats.load(d.get("_originalPlayerStats"));
    PlayerHiddenSpeedFlatAddition = EnemyHiddenSpeedFlatAddition = 0;
    C(PlayerSpeedStatToActualSpeedCurve); C(PlayerDamageReductionStatToDamageReductionCurve);
    C(TimeToAllXpContributionImpact); C(TimeToPercentageBasedXpContributionImpact);
    F(_dodgePityChanceIncrease, 0); F(_dodgePityMaxBonusChance, 0);
    MushroomIdentificationChanceMultiplier = MushroomDamageLethalityMultiplier = MushroomHealingPotencyMultiplier = 1;
    C(_mushroomPerRegionDiminishingReturns);
    C(_chanceToLastStandBasedOnNormalizedHealthLostCurve); C(_chanceToLastStandBasedOnHowMuchOverkillHappenedCurve);
    MaxHpGainPerLevel = 1;
    F(ChanceToUpgradeFoodRarityDropsIncreasePerCarcinisationPoint, 0);
    CarcinisationEvolutionsBonus = 0;
    F(_enemyDamageIncreasePerCarcinisationPoint, 0); F(_bossDamageIncreasePerCarcinisationPoint, 0);
    CarcinisationLevel = 0;
    F(DayDuration, 125); F(NightDuration, 85); F(DayNightChangeDuration, 15);
    VegetationSpawningPercentageIncrease.load(d.get("VegetationSpawningPercentageIncrease"));
    F(EnemyAggressivityChanceTowardsPlayerMultiplier, 1); F(EnemyAlphasAppearingMultiplier, 1);
    F(WillingnessToGiveUpChaseDuringDayMultiplier, 0.75f); F(WillingnessToGiveUpChaseDuringNightMultiplier, 0.9f);
    C(_willingnessToGiveUpChasingPlayerMultiplierBasedOnSocialStatCurve);
    F(_chanceToSpawnShinyEnemy, 0.001f); F(_regularShinyDamageMultiplier, 1.25f); F(_alphaShinyDamageMultiplier, 1.15f);
    I(_shinyItemDropMultiplier, 1);
    {
        Node m = d.get("_endlessLevelFoodDropAmountMultiplier");
        _endlessLevelFoodDropAmountMultiplier.clear();
        for (u32 i = 0; i < m.size(); ++i) _endlessLevelFoodDropAmountMultiplier.push_back(m.f32(i));
    }
    {
        Node m = d.get("_timeProgressMultiplierWhenHittingEndlessLevels");
        _timeProgressMultiplierWhenHittingEndlessLevels.clear();
        for (u32 i = 0; i < m.size(); ++i) _timeProgressMultiplierWhenHittingEndlessLevels.push_back(m.f32(i));
        Node e = d.get("_entityStatProgressMultiplierWhenHittingEndlessLevels");
        _entityStatProgressMultiplierWhenHittingEndlessLevels.clear();
        for (u32 i = 0; i < e.size(); ++i) _entityStatProgressMultiplierWhenHittingEndlessLevels.push_back(e.f32(i));
    }
    TrackedEnemiesFoodDropMultiplier = 1;
    TrackedEnemiesCharmMultiplier = 1;
    TrackedEnemiesDamageMultiplier = 1;
    _highlySimulatedRegionModifiers.load(d.get("_highlySimulatedRegionModifiers"));
    _lowlySimulatedRegionModifiers.load(d.get("_lowlySimulatedRegionModifiers"));
    F(InitialCharmChance, 0.2f); F(TerrainEnvironmentDamageModifier, 1);
    {
        Node m = d.get("_globalCharmChanceMultiplierWhenHittingEndlessLevels");
        _globalCharmChanceMultiplierWhenHittingEndlessLevels.clear();
        for (u32 i = 0; i < m.size(); ++i) _globalCharmChanceMultiplierWhenHittingEndlessLevels.push_back(m.f32(i));
        Node c = d.get("_endlessLevelMaxCharmCap");
        _endlessLevelMaxCharmCap.clear();
        for (u32 i = 0; i < c.size(); ++i) _endlessLevelMaxCharmCap.push_back(c.i32(i));
    }
    C(EnemyCharmResistanceOverTime);
    F(RegularEnemyResistanceToCharmMultiplier, 1); F(AlphaEnemyResistanceToCharmMultiplier, 1);
    F(DefaultBossEnemyResistanceToCharmMultiplier, 1);
    C(PlayerSocialStatToCharmImpact); C(PlayerSocialStatCharmCap);
    I(_defaultMaxCharmCap, 0);
    F(TerrainEnvironmentTimeBetweenBuildupPlayerModifier, 1); F(TerrainEnvironmentTimeBetweenBuildupEnemyModifier, 1);
    MinDelayBeforeInitialWeatherEvents = 60;
    CritterToBossDamageMultiplier = 1;
    NormalizedMaxNumEnemiesAllowed = 1;
    F(PointOfInterestSpawnChancePerRegionMultiplier, 1);
    NumUsedCalendarStonePois = 0;
    NumMushroomsPerRegionToSpawnMultiplier = 1;
    LastStandChanceDifficultyMultiplier = 1;
    CooldownsBetweenLastStand = 20;
    HealthMultiplierOfMainBossOnLastRegularBossFight = 1;
    SpawnMultipleBossesOnLastRegularBossFight = false;
    SpawnOffSpringWithBosses = false;
    ChanceToSpawn2OffSpringInRun = 0;
    HealthMultiplierOfExtraBossesOnLastRegularBossFight = 1;
    BossMinimumAllowedAggroToPlayerDuringFight = 10;
    WildBossLootDropMultiplier = 1;
    ChanceToReplaceWaterOnlyEnemyWithBoss = ChanceToReplaceLandEnemyWithBoss = 0;
    LandBossSpawnChances.clear();
    WaterOnlyBossSpawnChances.clear();
    TimeBetweenWeatherEventsMultiplier = 1;
    EntityStatProgressionTimeMultiplier = EntityStatProgressionValueMultiplier = 1;
}

#undef F
#undef I
#undef C

// clamped to 0..10; reaching levels 4, 7 and 10 counts for achievements
void WorldStats::SetCarcinisationLevel(int v) {
    v = v < 0 ? 0 : (v > 10 ? 10 : v);
    if (v == CarcinisationLevel) return;
    CarcinisationLevel = v;
    int achievement = v == 4 ? 300 : (v == 7 ? 301 : (v == 10 ? 908 : 0));
    if (achievement)
        if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) arm->AddProgress(achievement, 1, false);
    WorldEvents::CarcinisationLevelChanged.invoke(v);
}

const WorldStats::EvolutionRarityData* WorldStats::GetEvolutionRarityDataForPlayerLevel(int level) const {
    for (u32 i = 0; i < _evolutionRarityDatas.size(); ++i)
        if (level >= _evolutionRarityDatas[i].minLevel && level <= _evolutionRarityDatas[i].maxLevel) return &_evolutionRarityDatas[i];
    return _evolutionRarityDatas.empty() ? 0 : &_evolutionRarityDatas.back();
}

void RegionStateModifiers::load(const Node& d) {
    static const Key kEat("_enemyFoodConsumptionSpeedModifier"), kDrop("_foodSpawnerDropSpeedModifier");
    _enemyFoodConsumptionSpeedModifier = d[kEat].asFloat(1);
    _foodSpawnerDropSpeedModifier = d[kDrop].asFloat(1);
}

const RegionStateModifiers* WorldStats::TryGetRegionStateModifiers(int regionState) const {
    if (regionState == 1) return &_lowlySimulatedRegionModifiers;
    if (regionState == 2) return &_highlySimulatedRegionModifiers;
    if (regionState != 3) CRAB_LOG("[WorldStats] Unsupported region state %d\n", regionState);
    return 0;
}

int WorldStats::AddMutagenPoints(int value) {
    if (value <= 0) return 0;
    int added = RoundingHelpers::RoundWithChanceToInt((float)value * AdditionalMutagenPointsGainMultiplier);
    SetCurrentNumMutagenPoints(CurrentNumMutagenPoints + added);
    return added;
}

void WorldStats::SetCurrentNumMutagenPoints(int value) {
    int previous = CurrentNumMutagenPoints;
    CurrentNumMutagenPoints = crab_clamp(value, 0, 999);
    if (previous == CurrentNumMutagenPoints) return;
    CRAB_LOG("[WorldStats] %s %d MutagenPoints. Now at %d\n", CurrentNumMutagenPoints > previous ? "Gained" : "Lost",
             CurrentNumMutagenPoints > previous ? CurrentNumMutagenPoints - previous : previous - CurrentNumMutagenPoints, CurrentNumMutagenPoints);
    WorldEvents::NumMutagenPointsAvailableChanged.invoke(previous, CurrentNumMutagenPoints);
}

// the cap on allies: the default, or per endless level (the last entry beyond)
int WorldStats::GetMaxCharmCap(int endlessLevel) const {
    if (endlessLevel < 1 || _endlessLevelMaxCharmCap.empty()) return _defaultMaxCharmCap;
    int n = (int)_endlessLevelMaxCharmCap.size();
    if (n - 1 <= endlessLevel - 1) endlessLevel = n;
    return _endlessLevelMaxCharmCap[endlessLevel - 1];
}

// the vegetation spawning bonus and the mushroom density, through the diminishing returns
float WorldStats::CalculateNumberOfMushroomsPerRegion() const {
    return _mushroomPerRegionDiminishingReturns.evaluate((VegetationSpawningPercentageIncrease.percentageValue() + 1.0f) * NumMushroomsPerRegionToSpawnMultiplier);
}

float WorldStats::CalculateChanceOfActivatingLastStand(float normalizedHpLost, float overkillAmount) const {
    return _chanceToLastStandBasedOnHowMuchOverkillHappenedCurve.evaluate(overkillAmount)
         * _chanceToLastStandBasedOnNormalizedHealthLostCurve.evaluate(normalizedHpLost) * LastStandChanceDifficultyMultiplier;
}

float WorldStats::CalculatePercentageBasedXPGainMultiplier() const {
    TimeManager* tm = TimeManager::instance();
    return TimeToPercentageBasedXpContributionImpact.evaluate(tm ? (float)tm->ExtinctionLevel : 0.0f);
}

} // namespace crab
