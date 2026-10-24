#include "weather.h"
#include "weather_cover.h"
#include "../mapgen/map_generator.h"
#include "../mapgen/map_elements.h"
#include "../stats/world_stats.h"
#include "../time/time_manager.h"
#include "../characters/stat_character.h"
#include "../../settings/game_settings.h"
#include "../world_events.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_SO(ABiomeEffectSettings, ScriptableObject)
CRAB_DEFINE_SO(SnowBiomeEffectSettings, ABiomeEffectSettings)
CRAB_DEFINE_SO(SandBiomeEffectSettings, ABiomeEffectSettings)
CRAB_DEFINE_SO(GrassBiomeEffectSettings, ABiomeEffectSettings)
CRAB_REGISTER_SCRIPTABLE(SnowBiomeEffectSettings, "World.Biomes.SnowBiomeEffectSettings")
CRAB_REGISTER_SCRIPTABLE(SandBiomeEffectSettings, "World.Biomes.SandBiomeEffectSettings")
CRAB_REGISTER_SCRIPTABLE(GrassBiomeEffectSettings, "World.Biomes.GrassBiomeEffectSettings")
CRAB_DEFINE_COMPONENT(WeatherController, Component)
CRAB_REGISTER_SCRIPT(WeatherController, "World.MapGeneration.Biomes.WeatherController")
CRAB_DEFINE_COMPONENT(WeatherCoverManager, Component)
CRAB_REGISTER_SCRIPT(WeatherCoverManager, "World.Biomes.WeatherCoverManager")

static const float ACTIVE_INTENSITY = 0.95f;
static const float MIN_DISTANCE_TO_TRIGGER_REFRESH = 0.1f;

static float random_in_range(const Vec2& r) { return Random::range(r.x, r.y); }

// ======================================================================= biome effect settings
void ABiomeEffectSettings::load(const Node& d) {
    static const Key kIn("_durationToIntensify"), kOut("_durationToCalmDown"), kChance("_appearChanceCurve"), kDur("_durationRange"),
        kCool("_cooldownBeforeReevaluationRange"), kEval("_evaluationInterval"), kDepth("_terrainDepthToOpacityCurve");
    _durationToIntensify = d[kIn].asFloat(5);
    _durationToCalmDown = d[kOut].asFloat(3);
    _appearChanceCurve.load(d[kChance]);
    _durationRange = d[kDur].asVec2(Vec2(10, 60));
    _cooldownBeforeReevaluationRange = d[kCool].asVec2(Vec2(5, 30));
    _evaluationInterval = d[kEval].asFloat(5);
    if (d[kDepth].valid()) _terrainDepthToOpacityCurve.load(d[kDepth]);
}

void SnowBiomeEffectSettings::load(const Node& d) {
    ABiomeEffectSettings::load(d);
    static const Key kBg("_backgroundSnowstormStrengthCurve"), kMid("_midgroundSnowstormStrengthCurve"), kFg("_foregroundSnowstormStrengthCurve"),
        kDen("_intensityToDensityMultiplier"), kSpd("_intensityToSpeedMultiplier"), kBgI("_intensityToBackgroundInclination"),
        kMidI("_intensityToMidgroundInclination"), kFgI("_intensityToForegroundInclination"), kKb("_strengthBeforeKnockbackOccurs"),
        kKbM("_intensityToKnockbackStrengthMultiplier");
    _backgroundSnowstormStrengthCurve.load(d[kBg]);
    _midgroundSnowstormStrengthCurve.load(d[kMid]);
    _foregroundSnowstormStrengthCurve.load(d[kFg]);
    _intensityToDensityMultiplier.load(d[kDen]);
    _intensityToSpeedMultiplier.load(d[kSpd]);
    _intensityToBackgroundInclination.load(d[kBgI]);
    _intensityToMidgroundInclination.load(d[kMidI]);
    _intensityToForegroundInclination.load(d[kFgI]);
    _strengthBeforeKnockbackOccurs = d[kKb].asFloat(0.9f);
    _intensityToKnockbackStrengthMultiplier.load(d[kKbM]);
}

void SandBiomeEffectSettings::load(const Node& d) {
    ABiomeEffectSettings::load(d);
    static const Key kCan("_canSpawnMirage"), kMax("_maxActiveMirages"), kReEval("_mirageReevaluationInterval"), kDepth("_minDepthToSpawnMirage"),
        kChance("_chanceToSpawnMirage"), kCool("_mirageSpawnCooldownDuration"), kAvail("_availableMirages"), kReveal("_mirageRevealBaseDistance"),
        kHeat("_heatResistanceRevealDistanceMultiplier"), kSenses("_sensesRevealDistanceMultiplier"), kFade("_mirageFadeDuration"),
        kMinT("_intensityToMinTimeBetweenVfx"), kMinN("_intensityToMinNumSizzlings"), kMaxN("_intensityToMaxNumSizzlings"),
        kStr("_strengthToSizzlingMultiplier");
    _canSpawnMirage = d[kCan].asBool();
    _maxActiveMirages = d[kMax].asInt();
    _mirageReevaluationInterval = d[kReEval].asFloat();
    _minDepthToSpawnMirage = d[kDepth].asInt(1);
    _chanceToSpawnMirage.load(d[kChance]);
    _mirageSpawnCooldownDuration = d[kCool].asVec2();
    Node a = d[kAvail];
    _availableMirages.clear();
    for (u32 i = 0; i < a.size(); ++i) _availableMirages.push_back(a.at(i));
    _mirageRevealBaseDistance = d[kReveal].asFloat();
    _heatResistanceRevealDistanceMultiplier.load(d[kHeat]);
    _sensesRevealDistanceMultiplier.load(d[kSenses]);
    _mirageFadeDuration = d[kFade].asFloat(0.1f);
    _intensityToMinTimeBetweenVfx.load(d[kMinT]);
    _intensityToMinNumSizzlings.load(d[kMinN]);
    _intensityToMaxNumSizzlings.load(d[kMaxN]);
    _strengthToSizzlingMultiplier.load(d[kStr]);
}

float SandBiomeEffectSettings::CalculateMinTimeBetweenSizzlingVfx(float intensity) const {
    return crab_max(0.05f, _intensityToMinTimeBetweenVfx.evaluate(intensity));
}

Vec2 SandBiomeEffectSettings::CalculateMinMaxSizzlingForCurrentHeatState(float strength, float intensityVariation) const {
    float m = _strengthToSizzlingMultiplier.evaluate(strength);
    return Vec2(_intensityToMinNumSizzlings.evaluate(intensityVariation) * m, _intensityToMaxNumSizzlings.evaluate(intensityVariation) * m);
}

void GrassBiomeEffectSettings::load(const Node& d) {
    ABiomeEffectSettings::load(d);
    static const Key kDen("_intensityToDensityMultiplier"), kSpd("_intensityToSpeedMultiplier"), kMinT("_intensityToMinTimeBetweenSplishSplash"),
        kMinN("_intensityToMinNumSplishSplashes"), kMaxN("_intensityToMaxNumSplishSplashes"), kStr("_strengthToSplishSplashMultiplier"),
        kSoak("_soakAmountToCooldownMultiplier");
    _intensityToDensityMultiplier.load(d[kDen]);
    _intensityToSpeedMultiplier.load(d[kSpd]);
    _intensityToMinTimeBetweenSplishSplash.load(d[kMinT]);
    _intensityToMinNumSplishSplashes.load(d[kMinN]);
    _intensityToMaxNumSplishSplashes.load(d[kMaxN]);
    _strengthToSplishSplashMultiplier.load(d[kStr]);
    _soakAmountToCooldownMultiplier.load(d[kSoak]);
}

float GrassBiomeEffectSettings::CalculateMinTimeBetweenSplishSplash(float intensity) const {
    return crab_max(0.05f, _intensityToMinTimeBetweenSplishSplash.evaluate(intensity));
}

Vec2 GrassBiomeEffectSettings::CalculateMinMaxSplishSplashesForCurrentRainState(float strength, float intensityVariation) const {
    float m = _strengthToSplishSplashMultiplier.evaluate(strength);
    return Vec2(_intensityToMinNumSplishSplashes.evaluate(intensityVariation) * m, _intensityToMaxNumSplishSplashes.evaluate(intensityVariation) * m);
}

// ======================================================================= WeatherController
WeatherController::WeatherController()
    : _constantUpdate(false), _mapGenerator(0), _isVisualDataDirty(false), _weatherReady(false), m_isSnowstormActive(false),
      m_isHeatwaveActive(false), m_isRainActive(false), __snowstormStrength(0), __snowstormIntensityVariation(0), m_isSnowstormLeftFacing(false),
      m_blizzardKnockbackIntensityMultiplier(0), _snowstormBiomeEffectSettings(0), _snowstormState(BiomeWeather_None), _snowstormStartTime(0),
      _snowstormEndTime(0), _snowstormNextReevaluationTime(0), __heatwaveStrength(0), m_heatwaveIntensityVariation(0),
      _heatwaveBiomeEffectSettings(0), _heatwaveState(BiomeWeather_None), _heatwaveStartTime(0), _heatwaveEndTime(0),
      _heatwaveNextReevaluationTime(0), _timeToNextTryToSpawnMirage(0), _minTimeBetweenSizzling(0), __rainStrength(0),
      __rainIntensityVariation(0), _minTimeBetweenSplishSplashes(0), _grassBiomeEffectSettings(0), _grassState(BiomeWeather_None),
      _rainStartTime(0), _rainEndTime(0), _rainNextReevaluationTime(0), _hallucinogenLowIntensity(0), _hallucinogenDefaultIntensity(0),
      _hallucinogenStrongIntensity(0), _shimmerLowIntensityMultiplier(1), _shimmerDefaultIntensityMultiplier(1),
      _shimmerStrongIntensityMultiplier(1), _numHallucinogenInPlace(0), _windInterval(10, 60), _windDurationRange(10, 60),
      _isWindActive(false), _windEndTime(0), _windNextTriggerTime(0), m_shimmerBound(false) {
    memset(_heatwaveBiomeDepthToOpacityCached, 0, sizeof(_heatwaveBiomeDepthToOpacityCached));
    memset(_snowstormBiomeDepthToOpacityCached, 0, sizeof(_snowstormBiomeDepthToOpacityCached));
    memset(_rainBiomeDepthToOpacityCached, 0, sizeof(_rainBiomeDepthToOpacityCached));
}

void WeatherController::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kConst("_constantUpdate"), kSS("_snowstormStartedEvent"), kSE("_snowstormEndedEvent"), kSI("_snowstormIntensityRtpc"),
        kSSt("_snowstormStrengthRtpc"), kHS("_heatwaveStartedEvent"), kHE("_heatwaveEndedEvent"), kHI("_heatwaveIntensityRtpc"),
        kHSt("_heatwaveStrengthRtpc"), kRS("_rainStartedEvent"), kRE("_rainEndedEvent"), kRI("_rainIntensityRtpc"), kRSt("_rainStrengthRtpc"),
        kWS("_windStartedEvent"), kWE("_windEndedEvent"), kSnow("_snowstormBiomeEffectSettings"), kHeat("_heatwaveBiomeEffectSettings"),
        kGrass("_grassBiomeEffectSettings"), kHLow("_hallucinogenLowIntensity"), kHDef("_hallucinogenDefaultIntensity"),
        kHStrong("_hallucinogenStrongIntensity"), kNoH("_noHallucinogenAffectedState"), kH("_hallucinogenAffectedState"),
        kShLow("_shimmerLowIntensityMultiplier"), kShDef("_shimmerDefaultIntensityMultiplier"), kShStrong("_shimmerStrongIntensityMultiplier"),
        kWInt("_windInterval"), kWDur("_windDurationRange");
    _constantUpdate = d[kConst].asBool();
    _snowstormStartedEvent.load(d[kSS]);
    _snowstormEndedEvent.load(d[kSE]);
    _snowstormIntensityRtpc.load(d[kSI]);
    _snowstormStrengthRtpc.load(d[kSSt]);
    _heatwaveStartedEvent.load(d[kHS]);
    _heatwaveEndedEvent.load(d[kHE]);
    _heatwaveIntensityRtpc.load(d[kHI]);
    _heatwaveStrengthRtpc.load(d[kHSt]);
    _rainStartedEvent.load(d[kRS]);
    _rainEndedEvent.load(d[kRE]);
    _rainIntensityRtpc.load(d[kRI]);
    _rainStrengthRtpc.load(d[kRSt]);
    _windStartedEvent.load(d[kWS]);
    _windEndedEvent.load(d[kWE]);
    _snowstormBiomeEffectSettings = load_so<SnowBiomeEffectSettings>(d[kSnow]);
    _heatwaveBiomeEffectSettings = load_so<SandBiomeEffectSettings>(d[kHeat]);
    _grassBiomeEffectSettings = load_so<GrassBiomeEffectSettings>(d[kGrass]);
    _hallucinogenLowIntensity = d[kHLow].asFloat();
    _hallucinogenDefaultIntensity = d[kHDef].asFloat();
    _hallucinogenStrongIntensity = d[kHStrong].asFloat();
    _noHallucinogenAffectedState.load(d[kNoH]);
    _hallucinogenAffectedState.load(d[kH]);
    _shimmerLowIntensityMultiplier = d[kShLow].asFloat(1);
    _shimmerDefaultIntensityMultiplier = d[kShDef].asFloat(1);
    _shimmerStrongIntensityMultiplier = d[kShStrong].asFloat(1);
    _windInterval = d[kWInt].asVec2(Vec2(10, 60));
    _windDurationRange = d[kWDur].asVec2(Vec2(10, 60));
}

// the biome material is instanced from the renderer feature in the game; here BiomeWeatherMaterial is the instance
void WeatherController::continueAwake() {
    _numHallucinogenInPlace = 0;
    RefreshHallucinogenState();
    InitializeCachedTerrainDepthToOpacity();
    Settings::OnShimmerAndHallucinogenicIntensityChanged.add<WeatherController, &WeatherController::OnShimmerAndHallucinogenicIntensityChanged>(this);
    m_shimmerBound = true;
}

void WeatherController::continueOnDestroy() {
    if (m_shimmerBound)
        Settings::OnShimmerAndHallucinogenicIntensityChanged.remove<WeatherController, &WeatherController::OnShimmerAndHallucinogenicIntensityChanged>(this);
    m_shimmerBound = false;
    WorldEvents::TriggerWhenGameReady.Unsubscribe<WeatherController, &WeatherController::OnMapReady>(this);
    RefreshHallucinogenState();
}

void WeatherController::start() {
    _mapGenerator = MapGenerator::instance();
    SetSnowstormStrength(0);
    SetHeatwaveStrength(0);
    SetRainStrength(0);
    WorldEvents::TriggerWhenGameReady.TriggerWhenReady<WeatherController, &WeatherController::OnMapReady>(this);
}

void WeatherController::InitializeCachedTerrainDepthToOpacity() {
    for (int i = 0; i <= 10; ++i) {
        if (_heatwaveBiomeEffectSettings) _heatwaveBiomeDepthToOpacityCached[i] = _heatwaveBiomeEffectSettings->_terrainDepthToOpacityCurve.evaluate((float)i);
        if (_snowstormBiomeEffectSettings) _snowstormBiomeDepthToOpacityCached[i] = _snowstormBiomeEffectSettings->_terrainDepthToOpacityCurve.evaluate((float)i);
        if (_grassBiomeEffectSettings) _rainBiomeDepthToOpacityCached[i] = _grassBiomeEffectSettings->_terrainDepthToOpacityCurve.evaluate((float)i);
    }
}

void WeatherController::lateUpdate() {
    if (!_weatherReady) return;
    UpdateSnowstormState();
    UpdateHeatwaveState();
    UpdateRainState();
    // UpdateSplishSplashVfx / UpdateHeatwaveSizzlingVfx and the biome mask texture belong to the weather VFX and
    // full-screen weather pass, not ported yet
    Transform* t = _mapGenerator ? _mapGenerator->TrackedTarget() : 0;
    if (!t) return;
    Vec2 p = t->position2();
    if (!_isVisualDataDirty && !_constantUpdate && (_latestCheckedPosition - p).length() < MIN_DISTANCE_TO_TRIGGER_REFRESH) return;
    _latestCheckedPosition = p;
    _isVisualDataDirty = false;
}

// the first weather events wait MinDelayBeforeInitialWeatherEvents into the run
void WeatherController::OnMapReady() {
    float now = Time::time;
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    float first = now + ws->MinDelayBeforeInitialWeatherEvents;
    _rainNextReevaluationTime = _heatwaveNextReevaluationTime = _snowstormNextReevaluationTime = first;
    _weatherReady = true;
    _windNextTriggerTime = random_in_range(_windInterval) + Time::time;
    RefreshSnowstormStrength();
    RefreshHeatwaveStrength();
    RefreshRainStrength();
    ClearHallucinogen();
}

bool WeatherController::IsDangerTile(int gridX, int gridY) const {
    if (!_mapGenerator) return false;
    int terrain = 0;
    TileBase* tile = 0;
    _mapGenerator->TryGetExistingTerrainTypeAtCell(GridCellId(gridX, gridY), terrain, &tile);
    if (terrain == TT_Snow) return m_isSnowstormActive;
    if (terrain == TT_Sand) return m_isHeatwaveActive;
    return false;
}

// soak lengthens cooldowns; SoakAdaptation pulls the multiplier back towards 1
float WeatherController::CalculateSoakCooldownEffect(float normalizedSoakAmount, float soakResistance) const {
    if (!_grassBiomeEffectSettings) return 1.0f;
    float m = _grassBiomeEffectSettings->_soakAmountToCooldownMultiplier.evaluate(normalizedSoakAmount);
    if (soakResistance > 0.0f) m -= (m - 1.0f) * crab_min(1.0f, soakResistance);
    return m;
}

// ----------------------------------------------------------------------- snowstorm
void WeatherController::SetSnowstormStrength(float value) {
    float prev = __snowstormStrength;
    __snowstormStrength = value;
    if ((prev > 0.0f) != (value > 0.0f)) (value > 0.0f ? _snowstormStartedEvent : _snowstormEndedEvent).post(gameObject());
    RefreshSnowstormStrength();
}

bool WeatherController::WillKnockback() const {
    return _snowstormBiomeEffectSettings && _snowstormBiomeEffectSettings->_strengthBeforeKnockbackOccurs <= __snowstormStrength;
}

void WeatherController::RefreshSnowstormStrength() {
    _isVisualDataDirty = true;
    m_isSnowstormActive = ACTIVE_INTENSITY <= __snowstormStrength;
    _snowstormStrengthRtpc.set(__snowstormStrength);
    _snowstormIntensityRtpc.set(__snowstormIntensityVariation);
    SnowBiomeEffectSettings* s = _snowstormBiomeEffectSettings;
    if (!s) return;
    m_material.SnowstormBackgroundStrength = s->_backgroundSnowstormStrengthCurve.evaluate(__snowstormStrength);
    m_material.SnowstormMidgroundStrength = s->_midgroundSnowstormStrengthCurve.evaluate(__snowstormStrength);
    m_material.SnowstormForegroundStrength = s->_foregroundSnowstormStrengthCurve.evaluate(__snowstormStrength);
    m_material.SnowstormGlobalSpeedMultiplier = s->_intensityToSpeedMultiplier.evaluate(__snowstormIntensityVariation);
    m_material.SnowstormGlobalDensityMultiplier = s->_intensityToDensityMultiplier.evaluate(__snowstormIntensityVariation);
    float facing = m_isSnowstormLeftFacing ? -1.0f : 1.0f;
    m_material.SnowstormWindXDirectionBackground = s->_intensityToBackgroundInclination.evaluate(__snowstormIntensityVariation) * facing;
    m_material.SnowstormWindXDirectionMidground = s->_intensityToMidgroundInclination.evaluate(__snowstormIntensityVariation) * facing;
    m_material.SnowstormWindXDirectionForeground = s->_intensityToForegroundInclination.evaluate(__snowstormIntensityVariation) * facing;
    OnSnowstormStrengthChanged.invoke(m_isSnowstormLeftFacing, __snowstormStrength);
}

// idle -> (chance over the run, checked every evaluation interval) starting: ramps up over durationToIntensify, holds
// -> ending: calms down over durationToCalmDown, then a cooldown before the next check
void WeatherController::UpdateSnowstormState() {
    SnowBiomeEffectSettings* s = _snowstormBiomeEffectSettings;
    if (!s) return;
    float now = Time::time;
    float value;
    if (_snowstormState == BiomeWeather_Starting) {
        value = 1.0f;
        if (_snowstormEndTime <= now) _snowstormState = BiomeWeather_Ending;
        else {
            float full = _snowstormStartTime + s->_durationToIntensify;
            if (now < full) value = 1.0f - (full - now) / s->_durationToIntensify;
        }
    } else if (_snowstormState == BiomeWeather_Ending) {
        float end = s->_durationToCalmDown + _snowstormEndTime;
        if (end <= now) {
            _snowstormState = BiomeWeather_None;
            WorldStats* ws = WorldStats::Instance();
            _snowstormNextReevaluationTime = random_in_range(s->_cooldownBeforeReevaluationRange) * (ws ? ws->TimeBetweenWeatherEventsMultiplier : 1.0f) + end;
            value = 0.0f;
        } else {
            value = (end - now) / s->_durationToCalmDown;
        }
    } else {
        value = __snowstormStrength;
        if (_snowstormState == BiomeWeather_None && _snowstormNextReevaluationTime <= now) {
            TimeManager* tm = TimeManager::instance();
            if (!tm) return;
            float chance = s->_appearChanceCurve.evaluate(tm->ProgressTime_NormalizedTimePassedSoFar());
            if (Random::range(0.0f, 1.0f) < chance) {
                _snowstormState = BiomeWeather_Starting;
                _snowstormStartTime = Time::time;
                _snowstormEndTime = s->_durationToIntensify + _snowstormStartTime + random_in_range(s->_durationRange);
                m_isSnowstormLeftFacing = Random::range(0, 2) == 0;
                __snowstormIntensityVariation = Random::range(0.0f, 1.0f);
                m_blizzardKnockbackIntensityMultiplier = s->_intensityToKnockbackStrengthMultiplier.evaluate(__snowstormIntensityVariation);
                RefreshSnowstormStrength();
            } else {
                _snowstormNextReevaluationTime = now + s->_evaluationInterval;
            }
        }
    }
    if (!Mathf::approximately(value, __snowstormStrength)) SetSnowstormStrength(value);
}

// ----------------------------------------------------------------------- heatwave (daytime only)
void WeatherController::SetHeatwaveStrength(float value) {
    float prev = __heatwaveStrength;
    __heatwaveStrength = value;
    if ((prev > 0.0f) != (value > 0.0f)) (value > 0.0f ? _heatwaveStartedEvent : _heatwaveEndedEvent).post(gameObject());
    RefreshHeatwaveStrength();
}

float WeatherController::HeatwaveMirageFadeDuration() const {
    return _heatwaveBiomeEffectSettings ? _heatwaveBiomeEffectSettings->_mirageFadeDuration : 0.1f;
}

void WeatherController::RefreshHeatwaveStrength() {
    _isVisualDataDirty = true;
    m_isHeatwaveActive = ACTIVE_INTENSITY <= __heatwaveStrength;
    _heatwaveStrengthRtpc.set(__heatwaveStrength);
    _heatwaveIntensityRtpc.set(m_heatwaveIntensityVariation);
    m_material.HeatwaveStrength = __heatwaveStrength;
    if (!_heatwaveBiomeEffectSettings) return;
    _minTimeBetweenSizzling = _heatwaveBiomeEffectSettings->CalculateMinTimeBetweenSizzlingVfx(m_heatwaveIntensityVariation);
    OnHeatwaveStrengthChanged.invoke(__heatwaveStrength);
}

// a heatwave ends early when the day starts fading to night
void WeatherController::UpdateHeatwaveState() {
    SandBiomeEffectSettings* s = _heatwaveBiomeEffectSettings;
    if (!s) return;
    float now = Time::time;
    float value;
    if (_heatwaveState == BiomeWeather_Starting) {
        DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
        if (!dn) return;
        value = 1.0f;
        if (dn->IsDaytimeAndNotStartingToFadeToNight()) {
            if (now < _heatwaveEndTime) {
                float full = _heatwaveStartTime + s->_durationToIntensify;
                if (now < full) value = 1.0f - (full - now) / s->_durationToIntensify;
            } else {
                _heatwaveState = BiomeWeather_Ending;
            }
        } else {
            _heatwaveEndTime = now;
            _heatwaveState = BiomeWeather_Ending;
        }
    } else if (_heatwaveState == BiomeWeather_Ending) {
        float end = s->_durationToCalmDown + _heatwaveEndTime;
        if (end <= now) {
            _heatwaveState = BiomeWeather_None;
            WorldStats* ws = WorldStats::Instance();
            _heatwaveNextReevaluationTime = random_in_range(s->_cooldownBeforeReevaluationRange) * (ws ? ws->TimeBetweenWeatherEventsMultiplier : 1.0f) + end;
            value = 0.0f;
        } else {
            value = (end - now) / s->_durationToCalmDown;
        }
    } else {
        value = __heatwaveStrength;
        if (_heatwaveState == BiomeWeather_None && _heatwaveNextReevaluationTime <= now) {
            DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
            if (!dn) return;
            if (dn->IsDaytimeAndNotStartingToFadeToNight()) {
                TimeManager* tm = TimeManager::instance();
                if (!tm) return;
                float chance = s->_appearChanceCurve.evaluate(tm->ProgressTime_NormalizedTimePassedSoFar());
                if (Random::range(0.0f, 1.0f) < chance) {
                    _heatwaveState = BiomeWeather_Starting;
                    _heatwaveStartTime = Time::time;
                    _heatwaveEndTime = s->_durationToIntensify + _heatwaveStartTime + random_in_range(s->_durationRange);
                } else {
                    _heatwaveNextReevaluationTime = now + s->_evaluationInterval;
                }
            }
        }
    }
    if (!Mathf::approximately(value, __heatwaveStrength)) SetHeatwaveStrength(value);
}

// TrySpawnMirage needs the Mirage map elements, not ported yet: the timer and its chance roll run, no mirage appears
void WeatherController::UpdateMirageSpawnTimer(float normalizedHeatBuildup) {
    SandBiomeEffectSettings* s = _heatwaveBiomeEffectSettings;
    if (!s || !s->_canSpawnMirage) return;
    float now = Time::time;
    if (now < _timeToNextTryToSpawnMirage) return;
    _timeToNextTryToSpawnMirage = now + s->_mirageReevaluationInterval;
    if (s->_chanceToSpawnMirage.evaluate(normalizedHeatBuildup) <= Random::range(0.0f, 1.0f)) return;
}

// ----------------------------------------------------------------------- rain
void WeatherController::SetRainStrength(float value) {
    float prev = __rainStrength;
    __rainStrength = value;
    if ((prev > 0.0f) != (value > 0.0f)) (value > 0.0f ? _rainStartedEvent : _rainEndedEvent).post(gameObject());
    RefreshRainStrength();
}

void WeatherController::RefreshRainStrength() {
    _isVisualDataDirty = true;
    m_isRainActive = ACTIVE_INTENSITY <= __rainStrength;
    _rainStrengthRtpc.set(__rainStrength);
    _rainIntensityRtpc.set(__rainIntensityVariation);
    m_material.RainStrength = __rainStrength;
    GrassBiomeEffectSettings* s = _grassBiomeEffectSettings;
    if (!s) return;
    m_material.RainDensityMultiplier = s->_intensityToDensityMultiplier.evaluate(__rainIntensityVariation);
    m_material.RainSpeedMultiplier = s->_intensityToSpeedMultiplier.evaluate(__rainIntensityVariation);
    _minTimeBetweenSplishSplashes = s->CalculateMinTimeBetweenSplishSplash(__rainIntensityVariation);
    OnRainStrengthChanged.invoke(__rainStrength);
}

void WeatherController::UpdateRainState() {
    GrassBiomeEffectSettings* s = _grassBiomeEffectSettings;
    if (!s) return;
    float now = Time::time;
    float value;
    if (_grassState == BiomeWeather_Starting) {
        value = 1.0f;
        if (_rainEndTime <= now) _grassState = BiomeWeather_Ending;
        else {
            float full = _rainStartTime + s->_durationToIntensify;
            if (now < full) value = 1.0f - (full - now) / s->_durationToIntensify;
        }
    } else if (_grassState == BiomeWeather_Ending) {
        float end = _rainEndTime + s->_durationToCalmDown;
        if (end <= now) {
            _grassState = BiomeWeather_None;
            WorldStats* ws = WorldStats::Instance();
            _rainNextReevaluationTime = random_in_range(s->_cooldownBeforeReevaluationRange) * (ws ? ws->TimeBetweenWeatherEventsMultiplier : 1.0f) + end;
            value = 0.0f;
        } else {
            value = (end - now) / s->_durationToCalmDown;
        }
    } else {
        value = __rainStrength;
        if (_grassState == BiomeWeather_None && _rainNextReevaluationTime <= now) {
            TimeManager* tm = TimeManager::instance();
            if (!tm) return;
            float chance = s->_appearChanceCurve.evaluate(tm->ProgressTime_NormalizedTimePassedSoFar());
            if (Random::range(0.0f, 1.0f) < chance) {
                _grassState = BiomeWeather_Starting;
                _rainStartTime = Time::time;
                _rainEndTime = s->_durationToIntensify + _rainStartTime + random_in_range(s->_durationRange);
                __rainIntensityVariation = Random::range(0.0f, 1.0f);
                RefreshRainStrength();
            } else {
                _rainNextReevaluationTime = now + s->_evaluationInterval;
            }
        }
    }
    if (!Mathf::approximately(value, __rainStrength)) SetRainStrength(value);
}

// ----------------------------------------------------------------------- hallucinogen / shimmer
void WeatherController::RegisterHallucinogen() {
    if (_numHallucinogenInPlace++ == 0) RefreshHallucinogenState();
}

void WeatherController::UnregisterHallucinogen() {
    if (_numHallucinogenInPlace < 1) {
        _numHallucinogenInPlace = 0;
        return;
    }
    if (_numHallucinogenInPlace-- == 1) RefreshHallucinogenState();
}

void WeatherController::ClearHallucinogen() {
    _numHallucinogenInPlace = 0;
    RefreshHallucinogenState();
}

void WeatherController::OnShimmerAndHallucinogenicIntensityChanged(int) { RefreshHallucinogenState(); }

// the shimmer / hallucinogen strength follows the accessibility setting
void WeatherController::RefreshHallucinogenState() {
    float hallucinogen = 0.0f, shimmer = 1.0f;
    switch (Settings::ShimmerAndHallucinogenicIntensity()) {
    case ShimmerIntensity_Disabled: shimmer = 0.0f; break;
    case ShimmerIntensity_Low: hallucinogen = _hallucinogenLowIntensity; shimmer = _shimmerLowIntensityMultiplier; break;
    case ShimmerIntensity_Default: hallucinogen = _hallucinogenDefaultIntensity; shimmer = _shimmerDefaultIntensityMultiplier; break;
    case ShimmerIntensity_Strong: hallucinogen = _hallucinogenStrongIntensity; shimmer = _shimmerStrongIntensityMultiplier; break;
    }
    if (_numHallucinogenInPlace < 1) hallucinogen = 0.0f;
    m_material.GlobalHallucinogenic = hallucinogen;
    m_material.GlobalHeatwaveShimmerStrengthMultiplier = shimmer;
    _isVisualDataDirty = true;
    const AkStateRef& state = _numHallucinogenInPlace < 1 ? _noHallucinogenAffectedState : _hallucinogenAffectedState;
    if (state.valid()) state.set();
}

// ----------------------------------------------------------------------- wind
// UpdateWindState has no caller in the game (the wind never starts); kept for completeness
void WeatherController::UpdateWindState() {
    float now = Time::time;
    if (!_isWindActive) {
        if (_windNextTriggerTime > now) return;
        _isWindActive = true;
        _windEndTime = random_in_range(_windDurationRange) + now;
        AdjustWindState();
    } else if (_windEndTime <= now) {
        _isWindActive = false;
        AdjustWindState();
        _windNextTriggerTime = random_in_range(_windInterval) + now;
    }
}

void WeatherController::AdjustWindState() {
    const AkEventRef& e = _isWindActive ? _windStartedEvent : _windEndedEvent;
    if (e.valid()) e.post(gameObject());
    for (u32 i = 0; i < _reactToWindAnimations.size(); ++i)
        if (_reactToWindAnimations[i]) _reactToWindAnimations[i]->ChangeWindAnimationState(_isWindActive);
}

void WeatherController::RegisterReactToWindAnimation(ReactToWindAnimation* r) {
    if (!r) return;
    if (std::find(_reactToWindAnimations.begin(), _reactToWindAnimations.end(), r) == _reactToWindAnimations.end()) _reactToWindAnimations.push_back(r);
    r->ChangeWindAnimationState(_isWindActive);
}

void WeatherController::UnregisterReactToWindAnimation(ReactToWindAnimation* r) {
    std::vector<ReactToWindAnimation*>::iterator it = std::find(_reactToWindAnimations.begin(), _reactToWindAnimations.end(), r);
    if (it != _reactToWindAnimations.end()) _reactToWindAnimations.erase(it);
}

// ======================================================================= WeatherCoverManager
void WeatherCoverManager::continueOnDestroy() {
    _activeRainCovers.clear();
    _activeHeatwaveCovers.clear();
    _activeBlizzardCovers.clear();
}

static bool add_if_not_exists(std::vector<Ref<WeatherCover> >& list, WeatherCover* c) {
    for (u32 i = 0; i < list.size(); ++i)
        if (list[i].get() == c) return false;
    list.push_back(Ref<WeatherCover>(c));
    return true;
}

static bool remove_cover(std::vector<Ref<WeatherCover> >& list, WeatherCover* c) {
    for (u32 i = 0; i < list.size(); ++i)
        if (list[i].get() == c) {
            list.erase(list.begin() + i);
            return true;
        }
    return false;
}

// rain and heat covers share the heatwave list
void WeatherCoverManager::RegisterCover(WeatherCover* cover) {
    if (!cover) return;
    if (add_if_not_exists(cover->IsBlizzardCover() ? _activeBlizzardCovers : _activeHeatwaveCovers, cover)) WorldEvents::AvailableWeatherCoversChanged.invoke();
}

void WeatherCoverManager::UnregisterCover(WeatherCover* cover) {
    if (!cover) return;
    if (remove_cover(cover->IsBlizzardCover() ? _activeBlizzardCovers : _activeHeatwaveCovers, cover)) WorldEvents::AvailableWeatherCoversChanged.invoke();
}

std::vector<Ref<WeatherCover> >* WeatherCoverManager::GetAssociatedCovers(int weatherEffect) {
    switch (weatherEffect) {
    case WeatherEffect_Heatwave: return &_activeHeatwaveCovers;
    case WeatherEffect_Blizzard: return &_activeBlizzardCovers;
    case WeatherEffect_Rain: return &_activeRainCovers;
    }
    CRAB_LOG("[WeatherCoverManager] Unknown WeatherEffect %d\n", weatherEffect);
    return 0;
}

WeatherCover* WeatherCoverManager::GetClosestCover(StatCharacter* character, int weatherEffect, bool prioritiseCoversWithoutPredators, float maxDistance) {
    if (!character) return 0;
    return GetClosestCover(character->transform()->position(), weatherEffect, prioritiseCoversWithoutPredators, maxDistance);
}

// the closest active cover in range, preferring ones without predators in them; rain never asks for cover
WeatherCover* WeatherCoverManager::GetClosestCover(const Vec3& position, int weatherEffect, bool prioritiseCoversWithoutPredators, float maxDistance) {
    if (weatherEffect == WeatherEffect_Rain) return 0;
    std::vector<Ref<WeatherCover> >* covers = GetAssociatedCovers(weatherEffect);
    if (!covers) return 0;
    WeatherCover *closest = 0, *closestWithoutPredators = 0;
    float best = FLT_MAX, bestWithoutPredators = FLT_MAX;
    for (u32 i = 0; i < covers->size(); ++i) {
        WeatherCover* c = (*covers)[i].get();
        if (!c || !c->isActiveAndEnabled()) continue;
        float d = (c->transform()->position() - position).length();
        if (d > maxDistance) continue;
        if (prioritiseCoversWithoutPredators && !c->HasPredators() && d < bestWithoutPredators) {
            closestWithoutPredators = c;
            bestWithoutPredators = d;
        }
        if (d < best) {
            closest = c;
            best = d;
        }
    }
    return prioritiseCoversWithoutPredators && closestWithoutPredators ? closestWithoutPredators : closest;
}

} // namespace crab
