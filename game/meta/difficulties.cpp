#include "difficulties.h"
#include "../world/ai/ai_detection.h"
#include "../world/carcinisation/carcinisation_effects.h"
#include "../world/characters/enemies/enemies.h"
#include "../world/events/run_events.h"
#include "../world/mapgen/map_generator.h"
#include "../world/stats/world_stats.h"
#include "../world/time/time_manager.h"
#include "../world/world_events.h"
#include "../../engine/scene/world.h"
#include <string.h>

namespace crab {

int DifficultiesRuntimeManager::RunDifficulty = Difficulty_One;

void OverrideableFloat::load(const Node& n) {
    static const Key kS("ShouldOverride"), kV("Value");
    ShouldOverride = n[kS].asBool();
    Value = n[kV].asFloat();
}

void OverrideableInt::load(const Node& n) {
    static const Key kS("ShouldOverride"), kV("Value");
    ShouldOverride = n[kS].asBool();
    Value = n[kV].asInt();
}

void OverridableFloatValue::load(const Node& n) {
    static const Key kO("_isOverriding"), kV("_value");
    _isOverriding = n[kO].asBool();
    _value = n[kV].asFloat();
}

// ======================================================================= curve overrides
CRAB_DEFINE_SO(PlayerSpeedStatToSpeedData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(PlayerSpeedStatToSpeedData, "Unlockables.Difficulties.PlayerSpeedStatToSpeedData")

void PlayerSpeedStatToSpeedData::load(const Node& d) {
    static const Key kC("_playerSpeedStatToActualSpeedCurve");
    _playerSpeedStatToActualSpeedCurve.load(d[kC]);
}

CRAB_DEFINE_SO(PlayerDamageReductionStatToDamageReductionData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(PlayerDamageReductionStatToDamageReductionData, "Unlockables.Difficulties.PlayerDamageReductionStatToDamageReductionData")

void PlayerDamageReductionStatToDamageReductionData::load(const Node& d) {
    static const Key kC("_playerStatToActualStatCurve");
    _playerStatToActualStatCurve.load(d[kC]);
}

// ======================================================================= entity data modifiers
AEntityDataModifier* AEntityDataModifier::Create(const char* cls) {
    if (cls && !strcmp(cls, "EntityStatChanger_EntityDataModifier")) return new EntityStatChanger_EntityDataModifier();
    return 0;
}

void EntityStatChanger_EntityDataModifier::load(const Node& d) {
    static const Key kT("_targetCharacterType"), kS("_statsToAffect");
    _targetCharacterType = d[kT].asInt();
    Node list = d[kS];
    _statsToAffect.resize(list.size());
    for (u32 i = 0; i < list.size(); ++i) _statsToAffect[i].load(list.at(i));
}

void EntityStatChanger_EntityDataModifier::ModifyData(AEntityStats* stats, int targetCharacterType) const {
    if (_targetCharacterType != targetCharacterType) return;
    for (u32 i = 0; i < _statsToAffect.size(); ++i) _statsToAffect[i].ApplyToStats(stats);
}

CRAB_DEFINE_SO(EntityDataModifierData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(EntityDataModifierData, "Unlockables.Difficulties.EntityDataModifierData")

EntityDataModifierData::~EntityDataModifierData() {
    for (u32 i = 0; i < _entityDataModifiers.size(); ++i) delete _entityDataModifiers[i];
}

void EntityDataModifierData::load(const Node& d) {
    static const Key kParent("_parentDataToRun"), kList("_entityDataModifiers");
    _parentDataToRun = load_so<EntityDataModifierData>(d[kParent]);
    if (_parentDataToRun == this) _parentDataToRun = 0;
    for (u32 i = 0; i < _entityDataModifiers.size(); ++i) delete _entityDataModifiers[i];
    _entityDataModifiers.clear();
    Node list = d[kList];
    for (u32 i = 0; i < list.size(); ++i) {
        ManagedRef r = resolve_managed_ref(d, list.at(i));
        if (!r.valid()) continue;
        AEntityDataModifier* m = AEntityDataModifier::Create(r.cls);
        if (!m) {
            CRAB_LOG("EntityDataModifierData: unknown modifier %s\n", r.cls);
            continue;
        }
        m->load(r.data);
        _entityDataModifiers.push_back(m);
    }
}

void EntityDataModifierData::ApplyDifficultyModifiers(AEntityStats* stats, int targetCharacterType) const {
    if (_parentDataToRun) _parentDataToRun->ApplyDifficultyModifiers(stats, targetCharacterType);
    for (u32 i = 0; i < _entityDataModifiers.size(); ++i) _entityDataModifiers[i]->ModifyData(stats, targetCharacterType);
}

// ======================================================================= EnemyStatsProgressionThroughRunData
CRAB_DEFINE_SO(EnemyStatsProgressionThroughRunData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(EnemyStatsProgressionThroughRunData, "Unlockables.Difficulties.EnemyStatsProgressionThroughRunData")

EnemyStatsProgressionThroughRunData::EnemyProgressionStatChange::EnemyProgressionStatChange()
    : _stat(EStat_Invalid), _statValueType(EStatIncrease_Flat), _progressIncreaseCurve(AnimationCurve::constant(0)),
      _applyToRegularEnemies(true), _applyToBosses(true), _hasMinDifficultyToApplyTo(false), _hasMaxDifficultyToApplyTo(false),
      _minDifficultyToApplyTo(LowestPossibleDifficulty), _maxDifficultyToApplyTo(HighestDifficulty) {}

void EnemyStatsProgressionThroughRunData::EnemyProgressionStatChange::load(const Node& n) {
    static const Key kStat("_stat"), kType("_statValueType"), kCurve("_progressIncreaseCurve"), kReg("_applyToRegularEnemies"),
        kBoss("_applyToBosses"), kHasMin("_hasMinDifficultyToApplyTo"), kMin("_minDifficultyToApplyTo"),
        kHasMax("_hasMaxDifficultyToApplyTo"), kMax("_maxDifficultyToApplyTo");
    _stat = n[kStat].asInt();
    _statValueType = n[kType].asInt();
    _progressIncreaseCurve.load(n[kCurve]);
    _applyToRegularEnemies = n[kReg].asBool();
    _applyToBosses = n[kBoss].asBool();
    _hasMinDifficultyToApplyTo = n[kHasMin].asBool();
    _minDifficultyToApplyTo = n[kMin].asInt();
    _hasMaxDifficultyToApplyTo = n[kHasMax].asBool();
    _maxDifficultyToApplyTo = n[kMax].asInt(HighestDifficulty);
}

void EnemyStatsProgressionThroughRunData::EnemyProgressionStatChange::ApplyTo(AIDetectionController* ai, AEntityStats* instanceStats,
                                                                               float normalizedTimeToUse, float prevAppliedTime,
                                                                               float currentValueMultiplier) const {
    if (!ai) return;
    if (!(ai->IsBossOrBabyBoss() ? _applyToBosses : _applyToRegularEnemies)) return;
    int difficulty = DifficultiesRuntimeManager::RunDifficulty;
    if (_hasMinDifficultyToApplyTo && difficulty < _minDifficultyToApplyTo) return;
    if (_hasMaxDifficultyToApplyTo && _maxDifficultyToApplyTo < difficulty) return;
    float previous = _progressIncreaseCurve.evaluate(prevAppliedTime) * currentValueMultiplier;
    float current = _progressIncreaseCurve.evaluate(normalizedTimeToUse) * currentValueMultiplier;
    float delta = current - previous;
    if (Mathf::approximately(0.0f, delta)) return;
    // percentages: the gain relative to what was already applied
    if (_statValueType != EStatIncrease_Flat)
        delta = Mathf::approximately(previous, 0.0f) ? current : (current + 1.0f) / (previous + 1.0f) - 1.0f;
    StatIncreaseInfo info;
    info.StatToAffect = (EStat)_stat;
    info.StatValueType = (EStatIncreaseType)_statValueType;
    info.DeltaFlatValue = info.DeltaPercentageValue = delta;
    info.ApplyToStats(instanceStats);
}

void EnemyStatsProgressionThroughRunData::load(const Node& d) {
    static const Key kList("_progressionStats");
    Node list = d[kList];
    _progressionStats.resize(list.size());
    for (u32 i = 0; i < list.size(); ++i) _progressionStats[i].load(list.at(i));
}

// ======================================================================= DifficultyData
CRAB_DEFINE_SO(DifficultyData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(DifficultyData, "Unlockables.Difficulties.DifficultyData")

DifficultyData::DifficultyData()
    : _terrainDamageMultiplier(1), _terrainTimeBetweenBuildupPlayerMultiplier(1), _terrainTimeBetweenBuildupEnemyMultiplier(1),
      _minDelayBeforeInitialWeatherEvents(60), _forceStartingSafeAreaToBeGrass(true), _timeBetweenWeatherEventsMultiplier(1),
      _progressNeededToLevelUpMultiplier(1), _minLevelForProgressNeededToLevelUpMultiplierToAffect(2), _lastStandChanceMultiplier(1),
      _lastStandCooldown(20), _hpFoodPlayerHealingMultiplier(1), _mushroomDamageLethalityMultiplier(1), _mushroomHealingPotencyMultiplier(1),
      _playerHiddenSpeedFlatAddition(0), _playerSpeedStatToSpeedOverride(0), _playerDamageReductionStatToDamageReductionOverride(0),
      _normalizedMaxEnemiesAllowedModifier(1), _enemyHiddenSpeedFlatAddition(0), _enemyAggressivityChanceTowardsPlayerMultiplier(1),
      _willingnessToGiveUpChasingMultiplier(1), _critterToBossDamageMultiplier(1), _entityDataModifierData(0),
      _entityStatProgressionTimeMultiplier(1), _entityStatProgressionValueMultiplier(1), _spawnMultipleBossesOnLastRegularBossFight(false),
      _healthMultiplierOfMainBossOnLastRegularBossFight(1), _healthMultiplierOfExtraBossesOnLastRegularBossFight(1),
      _spawnOffSpringWithBosses(false), _chanceToSpawn2OffSpringInRun(0), _minPossibleAggroTowardsPlayerDuringBossFight(10),
      _protectBossDurationTimeAfterSpawn(0), _protectBossDurationTimeAfterEnragement(0),
      _numAdditionalBossCarcinisationEffectsToApplyAtTheStart(0), _eventMomentsData(0), _progressTimeBracketsStartOffset(0),
      _progressTimeBracketsMultiplier(1) {}

#define F(name) name = d.get(#name).asFloat(name)
#define I(name) name = d.get(#name).asInt(name)
#define B(name) name = d.get(#name).asBool(name)

void DifficultyData::load(const Node& d) {
    F(_terrainDamageMultiplier); F(_terrainTimeBetweenBuildupPlayerMultiplier); F(_terrainTimeBetweenBuildupEnemyMultiplier);
    F(_minDelayBeforeInitialWeatherEvents); B(_forceStartingSafeAreaToBeGrass); F(_timeBetweenWeatherEventsMultiplier);
    F(_progressNeededToLevelUpMultiplier); I(_minLevelForProgressNeededToLevelUpMultiplierToAffect);
    F(_lastStandChanceMultiplier); F(_lastStandCooldown);
    F(_hpFoodPlayerHealingMultiplier); F(_mushroomDamageLethalityMultiplier); F(_mushroomHealingPotencyMultiplier);
    F(_playerHiddenSpeedFlatAddition);
    _playerSpeedStatToSpeedOverride = load_so<PlayerSpeedStatToSpeedData>(d.get("_playerSpeedStatToSpeedOverride"));
    _playerDamageReductionStatToDamageReductionOverride =
        load_so<PlayerDamageReductionStatToDamageReductionData>(d.get("_playerDamageReductionStatToDamageReductionOverride"));
    _maxHpGainPerLevel.load(d.get("_maxHpGainPerLevel"));
    F(_normalizedMaxEnemiesAllowedModifier);
    F(_enemyHiddenSpeedFlatAddition); F(_enemyAggressivityChanceTowardsPlayerMultiplier); F(_willingnessToGiveUpChasingMultiplier);
    F(_critterToBossDamageMultiplier);
    _entityDataModifierData = load_so<EntityDataModifierData>(d.get("_entityDataModifierData"));
    F(_entityStatProgressionTimeMultiplier); F(_entityStatProgressionValueMultiplier);
    B(_spawnMultipleBossesOnLastRegularBossFight);
    F(_healthMultiplierOfMainBossOnLastRegularBossFight); F(_healthMultiplierOfExtraBossesOnLastRegularBossFight);
    B(_spawnOffSpringWithBosses); F(_chanceToSpawn2OffSpringInRun);
    F(_minPossibleAggroTowardsPlayerDuringBossFight);
    F(_protectBossDurationTimeAfterSpawn); F(_protectBossDurationTimeAfterEnragement);
    _overrideCarcinisationToFoodRarityUpgradeChance.load(d.get("_overrideCarcinisationToFoodRarityUpgradeChance"));
    I(_numAdditionalBossCarcinisationEffectsToApplyAtTheStart);
    _overrideEvolutionUpgradeInitialCost.load(d.get("_overrideEvolutionUpgradeInitialCost"));
    _overrideEvolutionUpgradeIncrementalCost.load(d.get("_overrideEvolutionUpgradeIncrementalCost"));
    _overrideEvolutionRerollInitialCost.load(d.get("_overrideEvolutionRerollInitialCost"));
    _overrideEvolutionRerollIncrementalCost.load(d.get("_overrideEvolutionRerollIncrementalCost"));
    _eventMomentsData = load_so<EventMomentsData>(d.get("_eventMomentsData"));
    F(_progressTimeBracketsStartOffset); F(_progressTimeBracketsMultiplier);
}

#undef F
#undef I
#undef B

// ======================================================================= ADifficultyRuntimeLogic
CRAB_DEFINE_COMPONENT(ADifficultyRuntimeLogic, Component)

ADifficultyRuntimeLogic::~ADifficultyRuntimeLogic() { clearCache(); }

void ADifficultyRuntimeLogic::onDestroy() { clearCache(); }

void ADifficultyRuntimeLogic::clearCache() {
    for (std::map<const BasicEnemyStatsData*, EnemyStats*>::iterator it = _defaultEnemyStatsToDifficultyAppliedStatsDataJson.begin();
         it != _defaultEnemyStatsToDifficultyAppliedStatsDataJson.end(); ++it)
        delete it->second;
    _defaultEnemyStatsToDifficultyAppliedStatsDataJson.clear();
}

void ADifficultyRuntimeLogic::GenerateEnemyStats(BasicEnemyStatsData* defaultEnemyStatsData, int targetCharacterType, EnemyStats& out) {
    if (!defaultEnemyStatsData) return;
    std::map<const BasicEnemyStatsData*, EnemyStats*>::iterator it = _defaultEnemyStatsToDifficultyAppliedStatsDataJson.find(defaultEnemyStatsData);
    if (it == _defaultEnemyStatsToDifficultyAppliedStatsDataJson.end()) {
        EnemyStats* stats = new EnemyStats();
        stats->copyFrom(defaultEnemyStatsData->Stats);
        ApplyEntityDataModifiers(stats, targetCharacterType);
        it = _defaultEnemyStatsToDifficultyAppliedStatsDataJson.insert(std::make_pair((const BasicEnemyStatsData*)defaultEnemyStatsData, stats)).first;
    }
    out.copyFrom(*it->second);
}

void ADifficultyRuntimeLogic::ApplyRunProgressionChangesToEnemyStats(AIDetectionController* ai, EnemyStats& instanceStats,
                                                                     BasicEnemyStatsData* defaultEnemyStatsData,
                                                                     const EnemyStatsProgressionThroughRunData* globalEnemyStatsProgressionData,
                                                                     float& prevAppliedTime) {
    TimeManager* tm = TimeManager::instance();
    WorldStats* ws = WorldStats::Instance();
    if (!ai || !tm || !ws) return;
    float normalizedTimeToUse = crab_max(0.0f, tm->ProgressTimeWithExtinction_NormalizedTimePassedSoFar() * ws->EntityStatProgressionTimeMultiplier);
    if (!Mathf::approximately(prevAppliedTime, normalizedTimeToUse)) {
        if (_defaultEnemyStatsToDifficultyAppliedStatsDataJson.find(defaultEnemyStatsData) == _defaultEnemyStatsToDifficultyAppliedStatsDataJson.end()) {
            CRAB_LOG("DifficultyRuntimeLogic: unable to find original data associated with archetype %d\n", ai->EnemyArchetype());
            return;
        }
        if (globalEnemyStatsProgressionData) {
            const std::vector<EnemyStatsProgressionThroughRunData::EnemyProgressionStatChange>& changes = globalEnemyStatsProgressionData->ProgressionStats();
            for (u32 i = 0; i < changes.size(); ++i)
                if (changes[i].Stat() != EStat_Invalid)
                    changes[i].ApplyTo(ai, &instanceStats, normalizedTimeToUse, prevAppliedTime, ws->EntityStatProgressionValueMultiplier);
        }
        prevAppliedTime = normalizedTimeToUse;
    }
    WorldEvents::EnemyRunProgressionStatsAdjusted.invoke(ai->EnemyCharacter());
}

// ======================================================================= DifficultyRuntimeLogic
CRAB_DEFINE_COMPONENT(DifficultyRuntimeLogic, ADifficultyRuntimeLogic)
CRAB_REGISTER_SCRIPT(DifficultyRuntimeLogic, "Unlockables.Difficulties.DifficultyRuntimeLogic")

void DifficultyRuntimeLogic::load(LoadContext&, const Node& d) {
    static const Key kData("_data");
    _data = load_so<DifficultyData>(d[kData]);
}

void DifficultyRuntimeLogic::ApplyEntityDataModifiers(AEntityStats* stats, int targetCharacterType) {
    if (_data && _data->_entityDataModifierData) _data->_entityDataModifierData->ApplyDifficultyModifiers(stats, targetCharacterType);
}

void DifficultyRuntimeLogic::TriggerOnBeforeMapSetupStarted() {
    if (MapGenerator* mg = MapGenerator::instance())
        if (_data) mg->ForceStartingSafeAreaToBeGrass = _data->_forceStartingSafeAreaToBeGrass;
}

template <class T, class O> static void try_apply_override(const O& o, T& target) {
    if (o.ShouldOverride) target = o.Value;
}

void DifficultyRuntimeLogic::TriggerOnBeforePlayerSpawned() {
    WorldStats* ws = WorldStats::Instance();
    if (!_data || !ws) return;
    const DifficultyData& d = *_data;
    ws->TerrainEnvironmentDamageModifier = d._terrainDamageMultiplier;
    ws->TerrainEnvironmentTimeBetweenBuildupPlayerModifier = d._terrainTimeBetweenBuildupPlayerMultiplier;
    ws->TerrainEnvironmentTimeBetweenBuildupEnemyModifier = d._terrainTimeBetweenBuildupEnemyMultiplier;
    ws->MinDelayBeforeInitialWeatherEvents = d._minDelayBeforeInitialWeatherEvents;
    ws->TimeBetweenWeatherEventsMultiplier = d._timeBetweenWeatherEventsMultiplier;
    ws->ProgressNeededToLevelUpMultiplier = d._progressNeededToLevelUpMultiplier;
    ws->MinLevelForProgressNeededToLevelUpMultiplierToAffect = d._minLevelForProgressNeededToLevelUpMultiplierToAffect;
    ws->HpFoodPlayerHealingModifier = d._hpFoodPlayerHealingMultiplier;
    ws->MushroomDamageLethalityMultiplier = d._mushroomDamageLethalityMultiplier;
    ws->MushroomHealingPotencyMultiplier = d._mushroomHealingPotencyMultiplier;
    if (d._maxHpGainPerLevel._isOverriding) ws->MaxHpGainPerLevel = d._maxHpGainPerLevel._value;
    ws->PlayerHiddenSpeedFlatAddition = d._playerHiddenSpeedFlatAddition;
    ws->EnemyHiddenSpeedFlatAddition = d._enemyHiddenSpeedFlatAddition;
    if (d._playerSpeedStatToSpeedOverride)
        ws->PlayerSpeedStatToActualSpeedCurve = d._playerSpeedStatToSpeedOverride->_playerSpeedStatToActualSpeedCurve;
    if (d._playerDamageReductionStatToDamageReductionOverride)
        ws->PlayerDamageReductionStatToDamageReductionCurve = d._playerDamageReductionStatToDamageReductionOverride->_playerStatToActualStatCurve;
    try_apply_override(d._overrideCarcinisationToFoodRarityUpgradeChance, ws->ChanceToUpgradeFoodRarityDropsIncreasePerCarcinisationPoint);
    try_apply_override(d._overrideEvolutionUpgradeInitialCost, ws->UpgradeInitialCost);
    try_apply_override(d._overrideEvolutionUpgradeIncrementalCost, ws->UpgradeIncrementalCost);
    try_apply_override(d._overrideEvolutionRerollInitialCost, ws->RerollInitialCost);
    try_apply_override(d._overrideEvolutionRerollIncrementalCost, ws->RerollIncrementalCost);
    ws->LastStandChanceDifficultyMultiplier = d._lastStandChanceMultiplier;
    ws->CooldownsBetweenLastStand = d._lastStandCooldown;
    ws->EntityStatProgressionTimeMultiplier = d._entityStatProgressionTimeMultiplier;
    ws->EntityStatProgressionValueMultiplier = d._entityStatProgressionValueMultiplier;
    ws->NormalizedMaxNumEnemiesAllowed = d._normalizedMaxEnemiesAllowedModifier;
    ws->EnemyAggressivityChanceTowardsPlayerMultiplier = d._enemyAggressivityChanceTowardsPlayerMultiplier;
    ws->WillingnessToGiveUpChaseDuringDayMultiplier *= d._willingnessToGiveUpChasingMultiplier;
    ws->WillingnessToGiveUpChaseDuringNightMultiplier *= d._willingnessToGiveUpChasingMultiplier;
    ws->SpawnMultipleBossesOnLastRegularBossFight = d._spawnMultipleBossesOnLastRegularBossFight;
    ws->HealthMultiplierOfMainBossOnLastRegularBossFight = d._healthMultiplierOfMainBossOnLastRegularBossFight;
    ws->HealthMultiplierOfExtraBossesOnLastRegularBossFight = d._healthMultiplierOfExtraBossesOnLastRegularBossFight;
    ws->BossMinimumAllowedAggroToPlayerDuringFight = d._minPossibleAggroTowardsPlayerDuringBossFight;
    ws->SpawnOffSpringWithBosses = d._spawnOffSpringWithBosses;
    ws->ChanceToSpawn2OffSpringInRun = d._chanceToSpawn2OffSpringInRun;
    ws->CritterToBossDamageMultiplier = d._critterToBossDamageMultiplier;
    if (TimeManager* tm = TimeManager::instance()) {
        if (d._eventMomentsData && d._eventMomentsData->IsValid()) tm->InitialRunEventMomentDatasOverrides = &d._eventMomentsData->EventMoments();
        tm->ProgressTimeBracketsStartOffset = d._progressTimeBracketsStartOffset;
        tm->ProgressTimeMultiplier *= d._progressTimeBracketsMultiplier;
    }
    if (EnemyDirector* dir = EnemyDirector::instance()) {
        dir->ProtectBossDurationTimeAfterSpawn = d._protectBossDurationTimeAfterSpawn;
        dir->ProtectBossDurationTimeAfterEnragement = d._protectBossDurationTimeAfterEnragement;
    }
}

void DifficultyRuntimeLogic::TriggerOnGameReady() {
    if (!_data || _data->_numAdditionalBossCarcinisationEffectsToApplyAtTheStart < 1) return;
    if (CarcinisationEffectsManager* carcinisation = CarcinisationEffectsManager::instance())
        carcinisation->SetNumAdditionalEffectsFromStartup(_data->_numAdditionalBossCarcinisationEffectsToApplyAtTheStart);
}

// ======================================================================= DifficultiesRuntimeManager
CRAB_DEFINE_COMPONENT(DifficultiesRuntimeManager, Component)
CRAB_REGISTER_SCRIPT(DifficultiesRuntimeManager, "Unlockables.Difficulties.DifficultiesRuntimeManager")

void DifficultiesRuntimeManager::load(LoadContext&, const Node& d) {
    static const Key kData("_data"), kProg("_enemyStatsProgressionData");
    _data = assets().node(d[kData].asRef());
    _enemyStatsProgressionData = load_so<EnemyStatsProgressionThroughRunData>(d[kProg]);
}

// (PlayerLost / PlayerWon only update the unlock and personal-best records: not ported)
void DifficultiesRuntimeManager::continueAwake() {
    WorldEvents::BeforePlayerSpawned.add<DifficultiesRuntimeManager, &DifficultiesRuntimeManager::OnBeforePlayerSpawned>(this);
    WorldEvents::BeforeMapSetupStarted.add<DifficultiesRuntimeManager, &DifficultiesRuntimeManager::OnBeforeMapSetupStarted>(this);
    WorldEvents::GameplayEnded.add<DifficultiesRuntimeManager, &DifficultiesRuntimeManager::OnGameplayEnded>(this);
}

void DifficultiesRuntimeManager::continueOnDestroy() {
    WorldEvents::BeforePlayerSpawned.remove<DifficultiesRuntimeManager, &DifficultiesRuntimeManager::OnBeforePlayerSpawned>(this);
    WorldEvents::BeforeMapSetupStarted.remove<DifficultiesRuntimeManager, &DifficultiesRuntimeManager::OnBeforeMapSetupStarted>(this);
    WorldEvents::GameplayEnded.remove<DifficultiesRuntimeManager, &DifficultiesRuntimeManager::OnGameplayEnded>(this);
    WorldEvents::TriggerWhenGameReady.Unsubscribe<DifficultiesRuntimeManager, &DifficultiesRuntimeManager::OnGameReady>(this);
}

LocalizedStringRef DifficultiesRuntimeManager::GetDifficultyShortNameLocKey(int difficulty) const {
    static const Key kMappings("_mappings"), kShort("_shortNameLocKey");
    LocalizedStringRef r;
    SerializedDict mappings;
    if (_data.valid()) mappings.load(_data[kMappings]);
    Node entry = mappings.findInt(difficulty);
    if (entry.valid()) r.load(entry[kShort]);
    return r;
}

// the run difficulty's runtime logic (a prefab instantiated under the manager until the gameplay ends)
void DifficultiesRuntimeManager::OnBeforePlayerSpawned() {
    static const Key kMappings("_mappings"), kPrefab("_runtimeLogicPrefab");
    SerializedDict mappings;
    if (_data.valid()) mappings.load(_data[kMappings]);
    Node entry = mappings.findInt(RunDifficulty);
    if (!entry.valid()) {
        CRAB_LOG("DifficultiesRuntimeManager: no data registered for difficulty %d\n", RunDifficulty);
        return;
    }
    ObjRef prefab = entry[kPrefab].asRef();
    if (prefab.isNull()) return;
    _currentDifficultyRuntimeLogic = world().instantiateComponent<ADifficultyRuntimeLogic>(prefab, transform());
    if (ADifficultyRuntimeLogic* logic = _currentDifficultyRuntimeLogic.get()) logic->TriggerOnBeforePlayerSpawned();
}

void DifficultiesRuntimeManager::OnBeforeMapSetupStarted() {
    if (ADifficultyRuntimeLogic* logic = _currentDifficultyRuntimeLogic.get()) logic->TriggerOnBeforeMapSetupStarted();
    WorldEvents::TriggerWhenGameReady.TriggerWhenReady<DifficultiesRuntimeManager, &DifficultiesRuntimeManager::OnGameReady>(this);
}

void DifficultiesRuntimeManager::OnGameReady() {
    if (ADifficultyRuntimeLogic* logic = _currentDifficultyRuntimeLogic.get()) logic->TriggerOnGameReady();
}

void DifficultiesRuntimeManager::OnGameplayEnded() {
    ADifficultyRuntimeLogic* logic = _currentDifficultyRuntimeLogic.get();
    if (!logic) return;
    logic->TriggerOnGameEnded();
    world().destroy(logic->gameObject());
    _currentDifficultyRuntimeLogic.reset();
}

void DifficultiesRuntimeManager::GenerateEnemyStats(BasicEnemyStatsData* defaultEnemyStatsData, int targetCharacterType, EnemyStats& out) {
    if (ADifficultyRuntimeLogic* logic = _currentDifficultyRuntimeLogic.get()) logic->GenerateEnemyStats(defaultEnemyStatsData, targetCharacterType, out);
    else if (defaultEnemyStatsData) out.copyFrom(defaultEnemyStatsData->Stats);
}

void DifficultiesRuntimeManager::ApplyRunProgressionChangesToEnemyStats(AIDetectionController* ai, EnemyStats& instanceStats,
                                                                        BasicEnemyStatsData* defaultEnemyStatsData, float& prevAppliedTime) {
    if (ADifficultyRuntimeLogic* logic = _currentDifficultyRuntimeLogic.get())
        logic->ApplyRunProgressionChangesToEnemyStats(ai, instanceStats, defaultEnemyStatsData, _enemyStatsProgressionData, prevAppliedTime);
}

void DifficultiesRuntimeManager::ApplyEntityDataModifiers(AEntityStats* stats, int targetCharacterType) {
    if (ADifficultyRuntimeLogic* logic = _currentDifficultyRuntimeLogic.get()) logic->ApplyEntityDataModifiers(stats, targetCharacterType);
}

} // namespace crab
