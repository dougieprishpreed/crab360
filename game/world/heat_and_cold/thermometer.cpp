#include "thermometer.h"
#include "../biomes/weather.h"
#include "../biomes/weather_cover.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../mapgen/map_generator.h"
#include "../stats/world_stats.h"
#include "../time/time_manager.h"
#include "../statuses/status_controller.h"
#include "../world_events.h"
#include "../../ai/bd/bd.h"
#include <algorithm>
#include <limits.h>

namespace crab {

CRAB_DEFINE_SO(TemperatureChangerData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(TemperatureChangerData, "World.HeatAndCold.TemperatureChangerData")
CRAB_DEFINE_SO(CharacterTemperatureRegulatorData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(CharacterTemperatureRegulatorData, "World.HeatAndCold.CharacterTemperatureRegulatorData")
CRAB_DEFINE_COMPONENT(ACharacterThermometer, Component)
CRAB_DEFINE_COMPONENT(EnemyThermometer, ACharacterThermometer)
CRAB_REGISTER_SCRIPT(EnemyThermometer, "World.HeatAndCold.EnemyThermometer")
CRAB_DEFINE_COMPONENT(PlayerThermometer, ACharacterThermometer)
CRAB_REGISTER_SCRIPT(PlayerThermometer, "World.HeatAndCold.PlayerThermometer")

static const float TEMPERATURE_STATE_THRESHOLD = 0.05f;

void TemperatureChangerData::load(const Node& d) {
    static const Key kTD("_changeTypeDaytime"), kRD("_changeRateMultiplierDaytime"), kTN("_changeTypeNighttime"),
        kRN("_changeRateMultiplierNighttime"), kRainD("_reduceRainEffectDaytime"), kSoakD("_soakChangeRateMultiplierDaytime"),
        kRainN("_reduceRainEffectNighttime"), kSoakN("_soakChangeRateMultiplierNighttime");
    _changeTypeDaytime = d[kTD].asInt();
    _changeRateMultiplierDaytime = d[kRD].asFloat(1);
    _changeTypeNighttime = d[kTN].asInt();
    _changeRateMultiplierNighttime = d[kRN].asFloat(1);
    _reduceRainEffectDaytime = d[kRainD].asBool();
    _soakChangeRateMultiplierDaytime = d[kSoakD].asFloat(1);
    _reduceRainEffectNighttime = d[kRainN].asBool();
    _soakChangeRateMultiplierNighttime = d[kSoakN].asFloat(1);
}

void CharacterTemperatureRegulatorData::load(const Node& d) {
#define F(n, def) n = d[#n].asFloat(def)
    F(_freezingBuildupInterval, 0.1f); F(_freezingBuildupAmount, 0.01f); F(_freezingDecayInterval, 0.1f); F(_freezingDecayAmount, 0.01f);
    F(_freezingDamageInterval, 2); F(_freezingDamage, 3); F(_freezingKnockbackInterval, 0.2f); F(_freezingKnockbackStrength, 500);
    F(_heatwaveBuildupInterval, 0.1f); F(_heatwaveBuildupAmount, 0.01f); F(_heatwaveDecayInterval, 0.1f); F(_heatwaveDecayAmount, 0.01f);
    F(_heatwaveDamageInterval, 2); F(_heatwaveDamage, 3);
    F(_soakBuildupInterval, 0.1f); F(_soakBuildupAmount, 0.01f); F(_soakDecayInterval, 0.1f); F(_soakDecayAmount, 0.01f);
    F(_opposingTemperatureRateMultiplier, 2);
#undef F
    _heatDamageType.load(d["_heatDamageType"]);
    _coldDamageType.load(d["_coldDamageType"]);
}

// ======================================================================= ACharacterThermometer
ACharacterThermometer::ACharacterThermometer()
    : _gridCellTrackable(0), _health(0), _regulatorData(0), _currentTemperatureState(TemperatureChange_Neutral),
      _currentTemperatureDamageState(TemperatureChange_Neutral), _currentTemperature(0), _timeSinceLastTemperatureChangeType(0),
      _timeSinceLastTemperatureDamageTick(0), _timeSinceLastBlizzardPush(0), _highestPriorityTemperatureCloakerData(0), _normalizedSoakBuildup(0),
      _timeSinceLastSoakChange(0), _statCharacter(0), _controller(0), m_terrainBound(false) {}

void ACharacterThermometer::load(LoadContext& ctx, const Node& d) {
    static const Key kGCT("_gridCellTrackable"), kHealth("_health"), kReg("_regulatorData");
    _gridCellTrackable = ctx.get<WorldMapGridCellTrackable>(d[kGCT]);
    _health = ctx.get<Health>(d[kHealth]);
    _regulatorData = load_so<CharacterTemperatureRegulatorData>(d[kReg]);
}

void ACharacterThermometer::awake() {
    if (!_gridCellTrackable) return;
    _statCharacter = _gridCellTrackable->getComponent<StatCharacter>();
    _controller = _health ? _health->getComponentInParent<TopDownController2D>() : 0;
    _gridCellTrackable->OnCurrentTerrainChanged.add<ACharacterThermometer, &ACharacterThermometer::OnCurrentCustomRuleTileChanged>(this);
    m_terrainBound = true;
}

void ACharacterThermometer::onDestroy() {
    if (m_terrainBound && _gridCellTrackable)
        _gridCellTrackable->OnCurrentTerrainChanged.remove<ACharacterThermometer, &ACharacterThermometer::OnCurrentCustomRuleTileChanged>(this);
    m_terrainBound = false;
    _statCharacter = 0;
    _controller = 0;
    OnTemperatureDamageTriggered.clear();
}

void ACharacterThermometer::onDisable() {
    _currentTemperatureDamageState = TemperatureChange_Neutral;
    _currentTemperature = 0;
    _currentTemperatureState = TemperatureChange_Neutral;
    _timeSinceLastTemperatureChangeType = 0;
    _timeSinceLastTemperatureDamageTick = 0;
    _activeTemperatureDamageCloakers.clear();
    _normalizedSoakBuildup = 0;
    _timeSinceLastSoakChange = 0;
}

void ACharacterThermometer::OnCurrentCustomRuleTileChanged(WorldMapGridCellTrackable*, int) {
    _timeSinceLastTemperatureChangeType = 0;
    _timeSinceLastSoakChange = 0;
}

void ACharacterThermometer::ResetTemperature() {
    if (_currentTemperature == 0.0f) return;
    _currentTemperatureDamageState = TemperatureChange_Neutral;
    _currentTemperature = 0;
    _currentTemperatureState = TemperatureChange_Neutral;
    DoResetTemperature();
}

StatusController* ACharacterThermometer::GetStatusController() const {
    return _statCharacter ? _statCharacter->GetStatusController() : 0;
}

void ACharacterThermometer::update() { UpdateFromTemperatureSource(); }

// the highest priority cloaker's temperature data, else the ground's
void ACharacterThermometer::UpdateFromTemperatureSource() {
    if (!_gridCellTrackable) return;
    bool isUsingTerrainData = false;
    TemperatureChangerData* data = _highestPriorityTemperatureCloakerData;
    if (!data) {
        const TerrainTileMapData* terrain = _gridCellTrackable->CurrentTerrainTileData();
        if (terrain) {
            data = load_so<TemperatureChangerData>(terrain->temperatureChangerData);
            isUsingTerrainData = true;
        }
    }
    DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
    if (!dn) return;
    bool isDaytime = dn->CurrentBlendValue() <= 0.5f;
    bool hasData = data != 0;
    int modifier = hasData ? data->GetChangeType(isDaytime) : TemperatureChange_Neutral;
    UpdateTemperature(isUsingTerrainData, modifier, hasData, data, isDaytime);
    UpdateSoak(isUsingTerrainData, modifier, hasData, data, isDaytime);
}

// soak builds up while it rains on grass (unless the temperature data reduces the rain), decays otherwise
void ACharacterThermometer::UpdateSoak(bool, int, bool hasActiveTemperatureChangerData, TemperatureChangerData* data, bool isDaytime) {
    WeatherController* w = WeatherController::instance();
    if (!w) return;
    bool increasing = false;
    if (w->IsRainActive()) {
        WorldMapGridCellTrackable* t = _statCharacter ? _statCharacter->GridCellTrackable() : 0;
        if (!t) return;
        increasing = t->CurrentTerrainType() == TT_Grass;
    }
    if (!increasing && _normalizedSoakBuildup <= 0.0f) return;
    float dt = Time::deltaTime;
    if (hasActiveTemperatureChangerData) {
        bool reduceRainEffect = false;
        dt *= data->GetSoakChangeRateMultiplier(isDaytime, reduceRainEffect);
        if (reduceRainEffect) increasing = false;
    }
    if (_statCharacter && _statCharacter->IsPlayerCharacter())
        if (StatusController* sc = GetStatusController()) sc->ShowBiomeSoakDecreaseArrows(!increasing);
    _timeSinceLastSoakChange += dt;
    if (!_regulatorData) return;
    float interval = increasing ? _regulatorData->_soakBuildupInterval : _regulatorData->_soakDecayInterval;
    if (_timeSinceLastSoakChange < interval) return;
    _timeSinceLastSoakChange -= interval;
    float amount = increasing ? _regulatorData->_soakBuildupAmount : -_regulatorData->_soakDecayAmount;
    float prev = _normalizedSoakBuildup;
    _normalizedSoakBuildup = clamp01(prev + amount);
    if (!Mathf::approximately(_normalizedSoakBuildup, prev)) TickSoakInterval(increasing, prev);
}

// temperature moves towards hot or cold in steps, slower with heat / cold adaptation; the ground only heats or
// freezes during a heatwave / snowstorm.  Past +-1 the character takes damage at intervals.
void ACharacterThermometer::UpdateTemperature(bool isUsingTerrainData, int temperatureModifier, bool hasActiveTemperatureChangerData,
                                              TemperatureChangerData* data, bool isDaytime) {
    if (isUsingTerrainData && temperatureModifier != TemperatureChange_Neutral) {
        WeatherController* w = WeatherController::instance();
        if (!w) return;
        if (temperatureModifier == TemperatureChange_Freezing && !w->IsSnowstormActive()) temperatureModifier = TemperatureChange_Neutral;
        else if (temperatureModifier == TemperatureChange_Burning && !w->IsHeatwaveActive()) temperatureModifier = TemperatureChange_Neutral;
    }
    if (temperatureModifier == TemperatureChange_Neutral && _currentTemperatureDamageState == TemperatureChange_Neutral &&
        _currentTemperatureState == TemperatureChange_Neutral) {
        DoResetTemperature();
        return;
    }
    float dt = Time::deltaTime;
    if (hasActiveTemperatureChangerData) dt *= data->GetTemperatureChangeRateMultiplier(isDaytime);
    if (_currentTemperatureState != TemperatureChange_Neutral && temperatureModifier != TemperatureChange_Neutral &&
        _currentTemperatureState != temperatureModifier && _regulatorData)
        dt *= _regulatorData->_opposingTemperatureRateMultiplier;
    // warming: heat building up or cold wearing off; cooling: the opposite
    bool warming, cooling = false, isIncreasing;
    if (temperatureModifier == TemperatureChange_Burning) warming = true;
    else if (temperatureModifier == TemperatureChange_Neutral) warming = _currentTemperatureState == TemperatureChange_Freezing;
    else warming = false;
    if (!warming) {
        if (temperatureModifier == TemperatureChange_Freezing) { cooling = true; isIncreasing = true; }
        else if (temperatureModifier == TemperatureChange_Neutral) { cooling = _currentTemperatureState == TemperatureChange_Burning; isIncreasing = false; }
        else isIncreasing = false;
    } else {
        isIncreasing = temperatureModifier == TemperatureChange_Burning;
    }
    if (!_regulatorData) return;
    float rateMultiplier = 1.0f, interval, amount;
    if (warming) {
        if (_currentTemperatureState == TemperatureChange_Freezing) {
            interval = _regulatorData->_freezingDecayInterval;
            amount = _regulatorData->_freezingDecayAmount;
        } else {
            interval = _regulatorData->_heatwaveBuildupInterval;
            amount = _regulatorData->_heatwaveBuildupAmount;
            AEntityStats* s = _statCharacter ? _statCharacter->EntityStats() : 0;
            if (!s) return;
            float heat = s->HeatAdaptation.value();
            if (heat >= 1.0f) {
                amount = 0;
                isIncreasing = false;
            } else {
                rateMultiplier = crab_clamp(1.0f - heat, 0.01f, 2.0f);
            }
        }
    } else {
        if (!cooling) return;
        if (_currentTemperatureState == TemperatureChange_Burning) {
            amount = -_regulatorData->_heatwaveDecayAmount;
            interval = _regulatorData->_heatwaveDecayInterval;
        } else {
            amount = -_regulatorData->_freezingBuildupAmount;
            interval = _regulatorData->_freezingBuildupInterval;
            AEntityStats* s = _statCharacter ? _statCharacter->EntityStats() : 0;
            if (!s) return;
            float cold = s->ColdAdaptation.value();
            if (cold >= 1.0f) {
                amount = 0;
                isIncreasing = false;
            } else {
                rateMultiplier = crab_clamp(1.0f - cold, 0.01f, 2.0f);
            }
        }
    }
    float scaledDt = rateMultiplier * dt;
    if (temperatureModifier == TemperatureChange_Freezing) UpdateBlizzardKnockback(scaledDt);
    float buildupSpeed = GetBuildupSpeedModifier();
    _timeSinceLastTemperatureChangeType += buildupSpeed * scaledDt;
    if (!_statCharacter) return;
    if (_statCharacter->IsPlayerCharacter())
        if (StatusController* sc = GetStatusController()) sc->ShowBiomeTemperatureDecreaseArrows(!isIncreasing);
    if (interval <= _timeSinceLastTemperatureChangeType) {
        _timeSinceLastTemperatureChangeType -= interval;
        float prev = _currentTemperature;
        _currentTemperature += amount;
        if ((_currentTemperature > 0.0f) != (prev > 0.0f) && !Mathf::approximately(prev, 0.0f)) _currentTemperature = 0;
        RecalculateCurrentTemperatureState(temperatureModifier);
        TickTemperatureIntervalAndReevaluateTemperatureState(isIncreasing);
    }
    if (_currentTemperatureDamageState != TemperatureChange_Neutral) UpdateCharacterInDamageBiome(buildupSpeed * dt, isIncreasing);
}

void ACharacterThermometer::RecalculateCurrentTemperatureState(int temperatureModifier) {
    if (_currentTemperature < -TEMPERATURE_STATE_THRESHOLD) _currentTemperatureState = TemperatureChange_Freezing;
    else if (_currentTemperature > TEMPERATURE_STATE_THRESHOLD) _currentTemperatureState = TemperatureChange_Burning;
    else {
        _currentTemperatureState = TemperatureChange_Neutral;
        if (temperatureModifier == TemperatureChange_Neutral) _currentTemperature = 0;
    }
}

// strong snowstorms push characters on snow sideways, less with cold adaptation; invulnerable ones stay put
void ACharacterThermometer::UpdateBlizzardKnockback(float timeDelta) {
    WeatherController* w = WeatherController::instance();
    if (!w) return;
    if (!w->WillKnockback()) {
        _timeSinceLastBlizzardPush = 0;
        return;
    }
    WorldMapGridCellTrackable* t = _statCharacter ? _statCharacter->GridCellTrackable() : 0;
    if (!t || t->CurrentTerrainType() != TT_Snow) {
        _timeSinceLastBlizzardPush = 0;
        return;
    }
    _timeSinceLastBlizzardPush += timeDelta;
    if (!_regulatorData || _timeSinceLastBlizzardPush < _regulatorData->_freezingKnockbackInterval) return;
    _timeSinceLastBlizzardPush -= _regulatorData->_freezingKnockbackInterval;
    ApplyBlizzardKnockback();
}

void ACharacterThermometer::ApplyBlizzardKnockback() {
    AEntityStats* s = _statCharacter ? _statCharacter->EntityStats() : 0;
    if (!s) return;
    float cold = s->ColdAdaptation.value();
    if (cold >= 1.0f) return;
    Health* h = _statCharacter->health();
    if (!h || h->Invulnerable) return;
    WeatherController* w = WeatherController::instance();
    if (!w || !_regulatorData) return;
    float strength = w->BlizzardKnockbackIntensityMultiplier() * _regulatorData->_freezingKnockbackStrength;
    Vec3 dir = w->IsSnowstormLeftFacing() ? Vec3(-1, 0, 0) : Vec3(1, 0, 0);
    if (_controller) _controller->Impact(dir, strength - strength * cold);
}

void ACharacterThermometer::UpdateCharacterInDamageBiome(float timeDelta, bool isIncreasing) {
    _timeSinceLastTemperatureDamageTick = isIncreasing ? _timeSinceLastTemperatureDamageTick + timeDelta
                                                       : crab_max(0.0f, _timeSinceLastTemperatureDamageTick - timeDelta);
    if (!_regulatorData) return;
    float interval = _currentTemperatureDamageState == TemperatureChange_Freezing ? _regulatorData->_freezingDamageInterval
                                                                                    : _regulatorData->_heatwaveDamageInterval;
    OnTickedDamageAmountInBiome(_currentTemperatureDamageState, _timeSinceLastTemperatureDamageTick, interval);
    if (_timeSinceLastTemperatureDamageTick < interval) return;
    _timeSinceLastTemperatureDamageTick -= interval;
    DealTerrainDamage(_currentTemperatureDamageState);
}

// heat / cold damage scaled by TerrainEnvironmentDamageModifier; reported as terrain damage when it lands
void ACharacterThermometer::DealTerrainDamage(int temperatureDamageType) {
    if (temperatureDamageType == TemperatureChange_Neutral || !_regulatorData) return;
    bool freezing = _currentTemperatureDamageState == TemperatureChange_Freezing;
    float damage = freezing ? _regulatorData->_freezingDamage : _regulatorData->_heatwaveDamage;
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    TypedDamage& typed = freezing ? _regulatorData->_coldDamageType : _regulatorData->_heatDamageType;
    damage *= ws->TerrainEnvironmentDamageModifier;
    typed.MinDamageCaused = damage;
    typed.MaxDamageCaused = damage;
    if (!_health) return;
    std::vector<TypedDamage> list(1, typed);
    _health->DamageFull(0.0f, 0, 0.2f, Vec3(), &list, true, 0, 0, false, 0);
    OnTemperatureDamageTriggered.invoke(this, _currentTemperatureDamageState);
    if (!_gridCellTrackable) return;
    float taken = _health->LastDamageActuallyTaken;
    if (taken > 0.0f) WorldEvents::DamageCausedByTerrain.invoke(_gridCellTrackable->CurrentTerrainType(), _health, taken);
}

void ACharacterThermometer::IncreaseTemperatureByNormalizedAmount(int temperatureDamageType, float amount) {
    float t = _currentTemperature;
    bool isIncreasing;
    if (temperatureDamageType == TemperatureChange_Freezing) {
        _currentTemperature = t - amount;
        isIncreasing = !(t > 0.0f);
    } else if (temperatureDamageType == TemperatureChange_Burning) {
        _currentTemperature = t + amount;
        isIncreasing = !(t < 0.0f);
    } else {
        isIncreasing = false;
        if (t > 0.0f) _currentTemperature = crab_max(0.0f, t - amount);
        else if (t < 0.0f) _currentTemperature = crab_min(0.0f, t + amount);
    }
    RecalculateCurrentTemperatureState(temperatureDamageType);
    TickTemperatureIntervalAndReevaluateTemperatureState(isIncreasing);
}

void ACharacterThermometer::RegisterTemperatureDamageCloaker(ITemperatureDamageCloaker* cloaker) {
    if (std::find(_activeTemperatureDamageCloakers.begin(), _activeTemperatureDamageCloakers.end(), cloaker) != _activeTemperatureDamageCloakers.end())
        return;
    _activeTemperatureDamageCloakers.push_back(cloaker);
    if (cloaker) RecalculateHighestPriorityTemperatureCloakerData();
}

void ACharacterThermometer::UnregisterTemperatureDamageCloaker(ITemperatureDamageCloaker* cloaker) {
    std::vector<ITemperatureDamageCloaker*>::iterator it =
        std::find(_activeTemperatureDamageCloakers.begin(), _activeTemperatureDamageCloakers.end(), cloaker);
    if (it == _activeTemperatureDamageCloakers.end()) return;
    _activeTemperatureDamageCloakers.erase(it);
    if (cloaker) RecalculateHighestPriorityTemperatureCloakerData();
}

void ACharacterThermometer::RecalculateHighestPriorityTemperatureCloakerData() {
    TemperatureChangerData* best = 0;
    int bestPriority = INT_MIN;
    for (u32 i = 0; i < _activeTemperatureDamageCloakers.size(); ++i) {
        ITemperatureDamageCloaker* c = _activeTemperatureDamageCloakers[i];
        if (!c) break;
        TemperatureChangerData* d = c->GetTemperatureChangerData();
        if (d && c->TemperatureCloakingPriority() > bestPriority) {
            best = d;
            bestPriority = c->TemperatureCloakingPriority();
        }
    }
    if (best != _highestPriorityTemperatureCloakerData) {
        _highestPriorityTemperatureCloakerData = best;
        _timeSinceLastTemperatureChangeType = 0;
    }
}

// ======================================================================= EnemyThermometer
void EnemyThermometer::load(LoadContext& ctx, const Node& d) {
    ACharacterThermometer::load(ctx, d);
    static const Key kAI("_aiDetectionController"), kSafety("_safetyTemperatureToReachBeforeVenturingOutNormalized");
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAI]);
    _safetyTemperatureToReachBeforeVenturingOutNormalized = d[kSafety].asFloat(0.2f);
}

// bosses never seek cover from heat; fully adapted enemies don't either
void EnemyThermometer::onEnable() {
    BasicEnemyCharacter* e = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    if (!e) return;
    AEntityStats* s = e->EntityStats();
    bool blizzard = true;
    if (_aiDetectionController->IsBossOrBabyBoss()) {
        _avoidSeekingCoverForHeatwave = true;
    } else {
        if (!s) return;
        _avoidSeekingCoverForHeatwave = s->HeatAdaptation.value() >= 1.0f;
        blizzard = s->ColdAdaptation.value() >= 1.0f;
    }
    _avoidSeekingCoverForBlizzard = blizzard;
    _aiDetectionController->TriggerWhenBehaviourTreeReady.TriggerWhenReady<EnemyThermometer, &EnemyThermometer::OnAiBtReady>(this);
}

void EnemyThermometer::onDisable() {
    ACharacterThermometer::onDisable();
    if (_aiDetectionController && _aiDetectionController->HasInitializedBt()) ClearNearestShelter();
    _shouldFindShelterBtParam = 0;
}

void EnemyThermometer::OnAiBtReady() {
    BehaviorTree* bt = _aiDetectionController ? _aiDetectionController->behaviourTree() : 0;
    if (!bt) return;
    _shouldFindShelterBtParam = bt->GetVariable("RequiresShelter");
    _closestShelterTargetBtParam = bt->GetVariable("ClosestShelter");
}

float EnemyThermometer::GetBuildupSpeedModifier() {
    WorldStats* ws = WorldStats::Instance();
    return ws ? ws->TerrainEnvironmentTimeBetweenBuildupEnemyModifier : 1.0f;
}

// outside the active region nothing happens; fully heated / frozen enemies look for cover (and stay until they have
// cooled down / warmed up past the safety threshold or the weather is over)
void EnemyThermometer::TickTemperatureIntervalAndReevaluateTemperatureState(bool) {
    if (!_aiDetectionController || !_aiDetectionController->HasInitializedBt()) return;
    MapGenerator* map = MapGenerator::instance();
    Region* r = _gridCellTrackable && map ? map->GetRegionFromRegionId(_gridCellTrackable->CurrentRegionId(), false) : 0;
    if (!r) return;
    if (r->state != RS_Active) {
        _currentTemperatureDamageState = TemperatureChange_Neutral;
        _currentTemperature = 0;
        ClearNearestShelter();
        return;
    }
    if (_closestWeatherCover.valid() && !IsCoverValid()) ClearNearestShelter();
    int weatherEffect;
    if (_currentTemperature >= 1.0f) {
        _currentTemperature = 1.0f;
        _currentTemperatureDamageState = TemperatureChange_Burning;
        if (_avoidSeekingCoverForHeatwave || IsCoverValid()) return;
        weatherEffect = WeatherEffect_Heatwave;
    } else if (_currentTemperature <= -1.0f) {
        _currentTemperature = -1.0f;
        _currentTemperatureDamageState = TemperatureChange_Freezing;
        if (_avoidSeekingCoverForBlizzard || IsCoverValid()) return;
        weatherEffect = WeatherEffect_Blizzard;
    } else {
        _currentTemperatureDamageState = TemperatureChange_Neutral;
        if (!_closestWeatherCover.valid()) return;
        WeatherController* w = WeatherController::instance();
        if (fabsf(_currentTemperature) > _safetyTemperatureToReachBeforeVenturingOutNormalized) {
            if (!w) return;
            if (_currentTemperature < 0.0f && w->IsSnowstormActive()) return;
            if (_currentTemperature > 0.0f && w->IsHeatwaveActive()) return;
        }
        ClearNearestShelter();
        return;
    }
    RecalculateNearestCover(weatherEffect);
}

void EnemyThermometer::DoResetTemperature() {}

void EnemyThermometer::TickSoakInterval(bool, float) {
    if (_statCharacter) _statCharacter->RecalculateSoakCooldownEffect();
}

bool EnemyThermometer::IsCoverValid() const {
    WeatherCover* c = _closestWeatherCover.get();
    return c && c->isActiveAndEnabled();
}

// no sheltering during boss fights
void EnemyThermometer::RecalculateNearestCover(int weatherEffect) {
    WeatherCoverManager* m = WeatherCoverManager::instance();
    BasicEnemyCharacter* e = _aiDetectionController->EnemyCharacter();
    WeatherCover* cover = m ? m->GetClosestCover(e, weatherEffect, !_aiDetectionController->CanAttack(), _aiDetectionController->SeekCoverMaxDistance()) : 0;
    EnemyDirector* dir = EnemyDirector::instance();
    bool found;
    if (dir && dir->IsActivelyInBossFight()) {
        found = false;
        cover = 0;
    } else {
        found = cover && cover->isActiveAndEnabled();
        if (!found) cover = 0;
    }
    _closestWeatherCover = cover;
    if (!_shouldFindShelterBtParam) return;
    _shouldFindShelterBtParam->b = found;
    if (_closestShelterTargetBtParam) _closestShelterTargetBtParam->setGameObject(found ? cover->gameObject() : 0);
}

void EnemyThermometer::ClearNearestShelter() {
    if (!_shouldFindShelterBtParam) return;
    _shouldFindShelterBtParam->b = false;
    if (!_closestShelterTargetBtParam) return;
    _closestShelterTargetBtParam->setGameObject(0);
    _closestWeatherCover.reset();
}

// ======================================================================= PlayerThermometer
void PlayerThermometer::load(LoadContext& ctx, const Node& d) {
    ACharacterThermometer::load(ctx, d);
    static const Key kMirage("_maxNormalizedHeatToAllowMirages"), kCB("_coldBuildupEvent"), kCBF("_coldBuildupFinalEvent"), kCD("_coldDamageEvent"),
        kCR("_coldBuildupRtpc"), kHB("_heatBuildupEvent"), kHBF("_heatBuildupFinalEvent"), kHD("_heatDamageEvent"), kHR("_heatBuildupRtpc"),
        kSB("_soakBuildupEvent"), kSBF("_soakBuildupFinalEvent"), kSR("_soakBuildupRtpc");
    _maxNormalizedHeatToAllowMirages = d[kMirage].asFloat(0.5f);
    _coldBuildupEvent.load(d[kCB]);
    _coldBuildupFinalEvent.load(d[kCBF]);
    _coldDamageEvent.load(d[kCD]);
    _coldBuildupRtpc.load(d[kCR]);
    _heatBuildupEvent.load(d[kHB]);
    _heatBuildupFinalEvent.load(d[kHBF]);
    _heatDamageEvent.load(d[kHD]);
    _heatBuildupRtpc.load(d[kHR]);
    _soakBuildupEvent.load(d[kSB]);
    _soakBuildupFinalEvent.load(d[kSBF]);
    _soakBuildupRtpc.load(d[kSR]);
}

void PlayerThermometer::start() {
    if (StatusController* sc = GetStatusController()) sc->SetThermometerNormalizedAmount(TemperatureChange_Neutral, 0.0f, -1);
}

void PlayerThermometer::update() {
    TimeManager* tm = TimeManager::instance();
    if (!tm || !tm->GameIsRunning) return;
    UpdateFromTemperatureSource();
}

// dropping below the mirage threshold tells the world the player stopped seeing mirages
void PlayerThermometer::SetNormalizedHeatBuildup(float value) {
    float prev = __normalizedHeatBuildup;
    value = clamp01(value);
    __normalizedHeatBuildup = value;
    _heatBuildupRtpc.set(value);
    if (_maxNormalizedHeatToAllowMirages <= prev && value < _maxNormalizedHeatToAllowMirages) WorldEvents::PlayerRecoveredFromSeeingMirages.invoke();
}

void PlayerThermometer::SetNormalizedColdBuildup(float value) {
    __normalizedColdBuildup = clamp01(value);
    _coldBuildupRtpc.set(__normalizedColdBuildup);
}

void PlayerThermometer::SetNormalizedDamageTickBuildup(float value) {
    if (Mathf::approximately(__normalizedDamageTickBuildup, value)) return;
    __normalizedDamageTickBuildup = clamp01(value);
    WorldEvents::PlayerThermometerStateChanged.invoke(this);
}

float PlayerThermometer::GetBuildupSpeedModifier() {
    WorldStats* ws = WorldStats::Instance();
    return ws ? ws->TerrainEnvironmentTimeBetweenBuildupPlayerModifier : 1.0f;
}

// gauges, buildup sounds (a final one when the gauge fills) and the mirage timer while heated
void PlayerThermometer::TickTemperatureIntervalAndReevaluateTemperatureState(bool isIncreasing) {
    int feedbackIsBump = isIncreasing ? 1 : 0;
    float value = 0.0f;
    if (_currentTemperatureState == TemperatureChange_Burning) {
        __normalizedColdBuildup = 0;
        _coldBuildupRtpc.set(0.0f);
        float prev = __normalizedHeatBuildup;
        AEntityStats* s = _statCharacter ? _statCharacter->EntityStats() : 0;
        if (!s) return;
        if (s->HeatAdaptation.value() >= 1.0f) {
            _currentTemperature = 0;
            SetNormalizedHeatBuildup(0);
            value = 0;
            _currentTemperatureState = TemperatureChange_Neutral;
            _currentTemperatureDamageState = TemperatureChange_Neutral;
        } else {
            value = _currentTemperature;
            bool full = value >= 1.0f;
            if (full) {
                _currentTemperature = 1.0f;
                value = 1.0f;
            }
            SetNormalizedHeatBuildup(value);
            _currentTemperatureDamageState = full ? TemperatureChange_Burning : TemperatureChange_Neutral;
            if (isIncreasing) {
                if (prev < 1.0f && value >= 1.0f) _heatBuildupFinalEvent.post(_statCharacter->gameObject());
                else if (value < 1.0f) _heatBuildupEvent.post(_statCharacter->gameObject());
            }
        }
        if (WeatherController* w = WeatherController::instance()) w->UpdateMirageSpawnTimer(__normalizedHeatBuildup);
    } else if (_currentTemperatureState == TemperatureChange_Freezing) {
        SetNormalizedHeatBuildup(0);
        float prev = __normalizedColdBuildup;
        AEntityStats* s = _statCharacter ? _statCharacter->EntityStats() : 0;
        if (!s) return;
        int damageState = TemperatureChange_Neutral;
        if (s->ColdAdaptation.value() >= 1.0f) {
            _currentTemperature = 0;
            __normalizedColdBuildup = 0;
            _coldBuildupRtpc.set(0.0f);
        }
        if (_currentTemperature <= -1.0f) {
            _currentTemperature = -1.0f;
            value = 1.0f;
            damageState = TemperatureChange_Freezing;
        } else {
            value = -_currentTemperature;
        }
        SetNormalizedColdBuildup(value);
        _currentTemperatureDamageState = damageState;
        if (isIncreasing) {
            if (prev < 1.0f && value >= 1.0f) _coldBuildupFinalEvent.post(_statCharacter->gameObject());
            else if (value < 1.0f) _coldBuildupEvent.post(_statCharacter->gameObject());
        }
    } else {
        _currentTemperatureDamageState = TemperatureChange_Neutral;
        SetNormalizedDamageTickBuildup(0);
        feedbackIsBump = -1;
    }
    if (StatusController* sc = GetStatusController()) sc->SetThermometerNormalizedAmount(_currentTemperatureState, value, feedbackIsBump);
}

void PlayerThermometer::OnTickedDamageAmountInBiome(int currentTemperatureDamageState, float timeSinceLastTemperatureDamageTick, float targetTime) {
    SetNormalizedDamageTickBuildup(clamp01(timeSinceLastTemperatureDamageTick / targetTime));
    if (StatusController* sc = GetStatusController()) sc->SetNormalizedDamagerTimer(currentTemperatureDamageState, __normalizedDamageTickBuildup);
}

// (never called by the game: ACharacterThermometer deals the damage without it)
void PlayerThermometer::OnDealtTerrainDamage(int temperatureDamageType) {
    if (!_statCharacter) return;
    if (temperatureDamageType == TemperatureChange_Burning) _heatBuildupFinalEvent.post(_statCharacter->gameObject());
    else if (temperatureDamageType == TemperatureChange_Freezing) _coldDamageEvent.post(_statCharacter->gameObject());
}

void PlayerThermometer::DoResetTemperature() {
    __normalizedColdBuildup = 0;
    _coldBuildupRtpc.set(0.0f);
    SetNormalizedHeatBuildup(0);
    SetNormalizedDamageTickBuildup(0);
    if (StatusController* sc = GetStatusController()) {
        sc->ShowBiomeTemperatureDecreaseArrows(false);
        sc->ShowBiomeSoakDecreaseArrows(false);
    }
}

void PlayerThermometer::TickSoakInterval(bool isIncreasing, float prevSoakBuildup) {
    float soak = _normalizedSoakBuildup;
    if (!_statCharacter) return;
    if (StatusController* sc = GetStatusController()) sc->SetSoakNormalizedAmount(soak, isIncreasing ? 1 : 0);
    _statCharacter->RecalculateSoakCooldownEffect();
    _soakBuildupRtpc.set(soak);
    if (isIncreasing) {
        if (prevSoakBuildup < 1.0f && soak >= 1.0f) _soakBuildupFinalEvent.post(_statCharacter->gameObject());
        else if (soak < 1.0f) _soakBuildupEvent.post(_statCharacter->gameObject());
    }
    WorldEvents::PlayerSoakStateChanged.invoke(this);
}

} // namespace crab
