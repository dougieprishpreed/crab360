#include "weather.h"
#include "weather_cover.h"
#include "../mapgen/map_generator.h"
#include "../mapgen/map_elements.h"
#include "../stats/world_stats.h"
#include "../time/time_manager.h"
#include "../characters/stat_character.h"
#include "../../settings/game_settings.h"
#include "../world_events.h"
#include "mirage.h"
#include "../camera/combat_camera.h"
#include "../../core/spawning_pool.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/render/rhi.h"
#include "../../../engine/data/assets.h"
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
    static const Key kWeight("_weightedChanceToAppear"), kPrefab("_miragePrefab");
    _availableMirages.clear();
    for (u32 i = 0; i < a.size(); ++i) {
        MirageMapping m;
        m._weightedChanceToAppear = a.at(i)[kWeight].asFloat();
        m._miragePrefab = a.at(i)[kPrefab].asRef();
        _availableMirages.push_back(m);
    }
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
      _isWindActive(false), _windEndTime(0), _windNextTriggerTime(0), m_shimmerBound(false), _originalRealBiomeMaterial(0), m_snowTex(0),
      m_rainTex(0), _biomeMaskTex(INVALID_TEX), m_maskOrthoSize(1), m_maskAspect(1), _timePassedSinceLastSplishSplash(0),
      _timePassedSinceLastSizzling(0), m_postBound(false) {
    memset(_heatwaveBiomeDepthToOpacityCached, 0, sizeof(_heatwaveBiomeDepthToOpacityCached));
    memset(_snowstormBiomeDepthToOpacityCached, 0, sizeof(_snowstormBiomeDepthToOpacityCached));
    memset(_rainBiomeDepthToOpacityCached, 0, sizeof(_rainBiomeDepthToOpacityCached));
    m_maskMax[0] = m_maskMax[1] = m_maskMax[2] = 0;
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
        kWInt("_windInterval"), kWDur("_windDurationRange"), kRain("_raindropVfxPrefab"), kSizzle("_sizzlingVfxPrefab"),
        kRenderer("_universalRendererData"), kFeatures("m_RendererFeatures"), kPass("passMaterial");
    _raindropVfxPrefab = d[kRain].asRef();
    _sizzlingVfxPrefab = d[kSizzle].asRef();
    // the biome weather pass is the renderer's third feature (a FullScreenPassRendererFeature)
    Node features = assets().node(d[kRenderer].asRef())[kFeatures];
    if (features.size() > 2) _originalRealBiomeMaterial = assets().load<Material>(assets().node(features.at(2).asRef())[kPass]);
    if (_originalRealBiomeMaterial) {
        m_snowTex = assets().load<Texture>(_originalRealBiomeMaterial->getTexture("_SpriteTex"));
        m_rainTex = assets().load<Texture>(_originalRealBiomeMaterial->getTexture("_RainTex"));
    }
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
    _pixels.assign(BIOME_MASK_WIDTH * BIOME_MASK_HEIGHT, 0xFF000000u);
    const void* level = &_pixels[0];
    u32 size = (u32)(_pixels.size() * 4);
    _biomeMaskTex = rhi() ? rhi()->createTexture(BIOME_MASK_WIDTH, BIOME_MASK_HEIGHT, TF_RGBA8_DATA, 1, &level, &size) : INVALID_TEX;
    if (_biomeMaskTex) rhi()->setTextureFilter(_biomeMaskTex, true, false);
    RenderSystem::get().addCameraPost(550, &WeatherController::DrawBiomePass, this);     // injectionPoint 550
    m_postBound = true;
}

void WeatherController::continueOnDestroy() {
    if (m_shimmerBound)
        Settings::OnShimmerAndHallucinogenicIntensityChanged.remove<WeatherController, &WeatherController::OnShimmerAndHallucinogenicIntensityChanged>(this);
    m_shimmerBound = false;
    WorldEvents::TriggerWhenGameReady.Unsubscribe<WeatherController, &WeatherController::OnMapReady>(this);
    RefreshHallucinogenState();
    if (m_postBound) RenderSystem::get().removeCameraPost(&WeatherController::DrawBiomePass, this);
    m_postBound = false;
    if (_biomeMaskTex && rhi()) rhi()->destroyTexture(_biomeMaskTex);
    _biomeMaskTex = INVALID_TEX;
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
    UpdateSplishSplashVfx();
    UpdateHeatwaveSizzlingVfx();
    CombatCamera* cc = CombatCamera::instance();
    if (!cc || !_mapGenerator) return;
    Vec2 p = cc->transform()->position2();
    GridCellId center = _mapGenerator->GetGridCellIdFromWorldPos(p);
    if (!_isVisualDataDirty && !_constantUpdate && (_latestCheckedPosition - p).length() < MIN_DISTANCE_TO_TRIGGER_REFRESH) return;
    _latestCheckedPosition = p;
    UpdateBiomeMask(center);
}

// The mask over the camera's view, a pixel a sample: sand cells give red (the heat's opacity at their depth into
// the biome), grass green (rain), snow blue (only during a snowstorm), water nothing. The cells of each terrain in
// view are kept for the raindrops and sizzles. The camera values the pass works with change with the mask only.
void WeatherController::UpdateBiomeMask(const GridCellId& centerGridCellId) {
    _maskOriginTile = centerGridCellId;
    _isVisualDataDirty = false;
    CombatCamera* cc = CombatCamera::instance();
    if (!cc || !_mapGenerator) return;
    const Bounds& bounds = cc->CameraBounds();
    float minX = bounds.center.x - bounds.extents.x, minY = bounds.center.y - bounds.extents.y;
    float cellSize = _mapGenerator->GridCellSize();
    _cellsWithGrassInLastCheck.clear();
    _cellsWithSandInLastCheck.clear();
    _cellsWithSnowInLastCheck.clear();
    _cellsWithWaterInLastCheck.clear();
    GridCellId origin = _mapGenerator->GetGridCellIdFromWorldPos(Vec2(minX, minY));
    Vec2 originPos = _mapGenerator->GetWorldPosFromGridCellId(origin, false);
    std::map<GridCellId, std::pair<int, int> > known;      // C#: _keyToUniqueIndex, _uniqueKeyToTerrainType, _uniqueKeyToBiomeDepth
    bool snowstorm = 0.0f < __snowstormStrength;
    GridCellId prev(origin.X - 100, origin.Y - 100);
    u32 colour = 0;
    m_maskMax[0] = m_maskMax[1] = m_maskMax[2] = 0;
    for (int row = 0; row < BIOME_MASK_HEIGHT; ++row) {
        float y = (float)row * (bounds.extents.y * 2.0f / 63.0f) + minY;
        int cellY = (int)floorf((y - originPos.y) / cellSize) + origin.Y;
        for (int col = 0; col < BIOME_MASK_WIDTH; ++col) {
            float x = (float)col * (bounds.extents.x * 2.0f / 112.0f) + minX;
            GridCellId cell((int)floorf((x - originPos.x) / cellSize) + origin.X, cellY);
            if (cell != prev) {
                int terrain, depth;
                std::map<GridCellId, std::pair<int, int> >::const_iterator it = known.find(cell);
                bool seen = it != known.end();
                if (seen) {
                    terrain = it->second.first;
                    depth = it->second.second;
                } else {
                    terrain = 0;
                    _mapGenerator->TryGetExistingTerrainTypeAtCell(cell, terrain, 0);
                    depth = crab_clamp(_mapGenerator->GetNumTilesToDifferentBiome(cell), 0, 10);
                    known[cell] = std::make_pair(terrain, depth);
                }
                u32 r = 0, g = 0, bl = 0;
                if (terrain == TT_Grass) {
                    g = (u32)(int)(_rainBiomeDepthToOpacityCached[depth] * 255.0f) & 0xFF;
                    if (!seen) _cellsWithGrassInLastCheck.push_back(cell);
                } else if (terrain == TT_Sand) {
                    r = (u32)(int)(_heatwaveBiomeDepthToOpacityCached[depth] * 255.0f) & 0xFF;
                    if (!seen) _cellsWithSandInLastCheck.push_back(cell);
                } else if (terrain == TT_Water) {
                    if (!seen) _cellsWithWaterInLastCheck.push_back(cell);
                } else if (terrain == TT_Snow) {
                    if (snowstorm) bl = (u32)(int)(_snowstormBiomeDepthToOpacityCached[depth] * 255.0f) & 0xFF;
                    if (!seen) _cellsWithSnowInLastCheck.push_back(cell);
                }
                colour = r | (g << 8) | (bl << 16) | 0xFF000000u;     // Color32 bytes r, g, b, a
                if (r > m_maskMax[0]) m_maskMax[0] = r;
                if (g > m_maskMax[1]) m_maskMax[1] = g;
                if (bl > m_maskMax[2]) m_maskMax[2] = bl;
                prev = cell;
            }
            _pixels[row * BIOME_MASK_WIDTH + col] = colour;
        }
    }
    if (_biomeMaskTex && rhi()) {
        // little-endian bytes on every platform: the texture's rows are bytes r, g, b, a
        static std::vector<u8> bytes;
        bytes.resize(_pixels.size() * 4);
        for (u32 i = 0; i < _pixels.size(); ++i) store_le32(&bytes[i * 4], _pixels[i]);
        rhi()->updateTexture(_biomeMaskTex, &bytes[0]);
    }
    if (Camera* cam = cc->GetCamera()) {
        m_maskCameraPos = cam->transform()->position2();
        m_maskOrthoSize = cam->orthographicSize;
        m_maskAspect = rhi() && rhi()->height() > 0 ? (float)rhi()->width() / (float)rhi()->height() : 16.0f / 9.0f;
    }
}

// count raindrops / sizzles on distinct random cells (a repeat pick counts without spawning)
void WeatherController::SpawnVfxOnRandomCells(const std::vector<GridCellId>& cells, const ObjRef& prefab, int count) {
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!pool || prefab.isNull() || cells.empty() || !_mapGenerator) return;
    std::set<GridCellId> used;                              // C#: _cellsSplishSplashedThisFrame / _cellsSizzlingThisFrame
    for (int i = 0; i < count; ++i) {
        GridCellId cell = cells[Random::range(0, (int)cells.size())];
        if (!used.insert(cell).second) continue;
        Vec2 w = _mapGenerator->GetWorldPosFromGridCellId(cell, true);
        Vec3 pos(w.x, w.y, 0);
        pool->GetInstance<Component>(prefab, transform(), &pos);
    }
}

// while it rains on enough grass in view, raindrops splash on random grass cells
void WeatherController::UpdateSplishSplashVfx() {
    if (__rainStrength <= 0.0f || _cellsWithGrassInLastCheck.size() <= 9) return;
    _timePassedSinceLastSplishSplash += Time::deltaTime;
    if (_timePassedSinceLastSplishSplash < _minTimeBetweenSplishSplashes) return;
    _timePassedSinceLastSplishSplash -= _minTimeBetweenSplishSplashes;
    GrassBiomeEffectSettings* s = _grassBiomeEffectSettings;
    if (!s) return;
    int n = RoundingHelpers::RoundWithChanceToInt(random_in_range(s->CalculateMinMaxSplishSplashesForCurrentRainState(__rainStrength, __rainIntensityVariation)));
    if (n < 1) return;
    SpawnVfxOnRandomCells(_cellsWithGrassInLastCheck, _raindropVfxPrefab, n);
}

// during a heatwave, sand in view sizzles
void WeatherController::UpdateHeatwaveSizzlingVfx() {
    if (__heatwaveStrength <= 0.0f || _cellsWithSandInLastCheck.size() <= 9) return;
    _timePassedSinceLastSizzling += Time::deltaTime;
    if (_timePassedSinceLastSizzling < _minTimeBetweenSizzling) return;
    _timePassedSinceLastSizzling -= _minTimeBetweenSizzling;
    SandBiomeEffectSettings* s = _heatwaveBiomeEffectSettings;
    if (!s) return;
    int n = RoundingHelpers::RoundWithChanceToInt(random_in_range(s->CalculateMinMaxSizzlingForCurrentHeatState(__heatwaveStrength, m_heatwaveIntensityVariation)));
    if (n < 1) return;
    SpawnVfxOnRandomCells(_cellsWithSandInLastCheck, _sizzlingVfxPrefab, n);
}

// engine/render/shaders/biome_weather.frag's uniform block
struct BiomeWeatherUniforms {
    float camera[4], time[4], texel[4], atlasTexel[4], heat[4], heat2[4], heatCore[4], heatMid[4], heatEdge[4], snow[4];
    float backA[4], backB[4], backColor[4], midA[4], midB[4], midColor[4], foreA[4], foreB[4], foreColor[4], glow[4], glowColor[4];
    float rain[4], rainBlock[4], rainBackA[4], rainBackB[4], rainBackColor[4], rainMidA[4], rainMidB[4], rainMidColor[4];
    float rainForeA[4], rainForeB[4], rainForeColor[4];
};

static void set4(float* v, float x, float y = 0, float z = 0, float w = 0) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}

static float to_linear(float c) { return c <= 0.04045f ? c / 12.92f : powf((c + 0.055f) / 1.055f, 2.4f); }

// a material colour as the shader gets it in a linear colour space project
static void set_colour(float* v, const Material* m, const char* prop) {
    Color c = m->getColor(prop, Color(1, 1, 1, 1));
    set4(v, to_linear(c.r), to_linear(c.g), to_linear(c.b), c.a);
}

// The pass after the gameplay camera. It only changes the picture while there is heat (or a hallucinogen), a
// snowstorm or rain, so it is skipped otherwise.
void WeatherController::DrawBiomePass(void* owner, Camera* cam, int screenW, int screenH) {
    (void)screenW;
    (void)screenH;
    WeatherController* w = (WeatherController*)owner;
    CombatCamera* cc = CombatCamera::instance();
    const Material* m = w->_originalRealBiomeMaterial;
    if (!cc || cam != cc->GetCamera() || !m || !w->_biomeMaskTex || !rhi()) return;
    const BiomeWeatherMaterial& v = w->m_material;
    // each effect's pass only while it can show: on (and, but for the hallucinogen's, with its terrain in view)
    float shimmerX = w->m_maskMax[0] / 255.0f * v.GlobalHeatwaveShimmerStrengthMultiplier;
    bool heat = (v.GlobalHeatwaveShimmerStrengthMultiplier * v.HeatwaveStrength > 0.0f && shimmerX > 0.001f) || v.GlobalHallucinogenic > 0.001f;
    bool snow = (v.SnowstormBackgroundStrength > 0.0f || v.SnowstormMidgroundStrength > 0.0f || v.SnowstormForegroundStrength > 0.0f) &&
                w->m_maskMax[2] > 0;
    bool rain = v.RainStrength > 0.0f && w->m_maskMax[1] > 0;
    if (!heat && !snow && !rain) return;
    BiomeWeatherUniforms u;
    memset(&u, 0, sizeof(u));
    set4(u.camera, w->m_maskCameraPos.x, w->m_maskCameraPos.y, w->m_maskOrthoSize, w->m_maskAspect);
    set4(u.time, Time::time, m->getFloat("_FrameRate", 10), m->getFloat("_Opacity", 1));
    Vec2 moved = cam->transform()->position2() - w->m_maskCameraPos;      // since the mask was made (biome_common.glsl)
    set4(u.texel, 1.0f / BIOME_MASK_WIDTH, 1.0f / BIOME_MASK_HEIGHT, moved.x, moved.y);
    float sw = w->m_snowTex && w->m_snowTex->width() ? 1.0f / w->m_snowTex->width() : 0, sh = w->m_snowTex && w->m_snowTex->height() ? 1.0f / w->m_snowTex->height() : 0;
    float rw = w->m_rainTex && w->m_rainTex->width() ? 1.0f / w->m_rainTex->width() : 0, rh = w->m_rainTex && w->m_rainTex->height() ? 1.0f / w->m_rainTex->height() : 0;
    set4(u.atlasTexel, sw, sh, rw, rh);
    set4(u.heat, v.GlobalHeatwaveShimmerStrengthMultiplier, v.HeatwaveStrength, v.GlobalHallucinogenic, m->getFloat("_HeatwaveIntensity", 0));
    set4(u.heat2, m->getFloat("_HeatGhostStrength", 0), m->getFloat("_HeatGhostBlend", 0), m->getFloat("_HeatTintStrength", 0),
         m->getFloat("_HeatContrast", 1));
    set_colour(u.heatCore, m, "_HeatCoreColor");
    set_colour(u.heatMid, m, "_HeatMidColor");
    set_colour(u.heatEdge, m, "_HeatEdgeColor");
    set4(u.snow, v.SnowstormGlobalSpeedMultiplier, v.SnowstormGlobalDensityMultiplier, m->getFloat("_WindDirY", 0));
    set4(u.backA, m->getFloat("_BackSpeed", 0), v.SnowstormWindXDirectionBackground, m->getFloat("_BackDensity", 0), v.SnowstormBackgroundStrength);
    set4(u.backB, m->getFloat("_BackScale", 1), m->getFloat("_BackRow", 0), 0);
    set_colour(u.backColor, m, "_BackColor");
    set4(u.midA, m->getFloat("_MidSpeed", 0), v.SnowstormWindXDirectionMidground, m->getFloat("_MidDensity", 0), v.SnowstormMidgroundStrength);
    set4(u.midB, m->getFloat("_MidScale", 1), m->getFloat("_MidRow", 0), m->getFloat("_MidSpeedVariance", 0));
    set_colour(u.midColor, m, "_MidColor");
    set4(u.foreA, m->getFloat("_ForeSpeed", 0), v.SnowstormWindXDirectionForeground, m->getFloat("_ForeDensity", 0), v.SnowstormForegroundStrength);
    set4(u.foreB, m->getFloat("_ForeScale", 1), m->getFloat("_ForeRow", 0), m->getFloat("_ForeSpeedVariance", 0));
    set_colour(u.foreColor, m, "_ForeColor");
    set4(u.glow, m->getFloat("_ForeGlowIntensity", 0), m->getFloat("_ForeGlowRandomMin", 0), m->getFloat("_ForeGlowRandomMax", 0));
    set_colour(u.glowColor, m, "_ForeGlowColor");
    set4(u.rain, v.RainStrength, v.RainSpeedMultiplier, v.RainDensityMultiplier, m->getFloat("_RainHorizontalTightness", 0));
    set4(u.rainBlock, m->getFloat("_RainBlockSizeX", 1), m->getFloat("_RainBlockSizeY", 1));
    set4(u.rainBackA, m->getFloat("_RainBackStrength", 0), m->getFloat("_RainBackDensity", 0), m->getFloat("_RainBackSpeed", 0), m->getFloat("_RainBackScale", 1));
    set4(u.rainBackB, m->getFloat("_RainBackRow", 0), 0);
    set_colour(u.rainBackColor, m, "_RainBackColor");
    set4(u.rainMidA, m->getFloat("_RainMidStrength", 0), m->getFloat("_RainMidDensity", 0), m->getFloat("_RainMidSpeed", 0), m->getFloat("_RainMidScale", 1));
    set4(u.rainMidB, m->getFloat("_RainMidRow", 0), m->getFloat("_RainMidSpeedVariance", 0));
    set_colour(u.rainMidColor, m, "_RainMidColor");
    set4(u.rainForeA, m->getFloat("_RainForeStrength", 0), m->getFloat("_RainForeDensity", 0), m->getFloat("_RainForeSpeed", 0), m->getFloat("_RainForeScale", 1));
    set4(u.rainForeB, m->getFloat("_RainForeRow", 0), m->getFloat("_RainForeSpeedVariance", 0));
    set_colour(u.rainForeColor, m, "_RainForeColor");
    // C#-ok: the material's one pass as three (heat, then the snow and the rain blended over it, the original's order)
    if (heat) rhi()->drawPost(PS_BIOME_HEAT, &w->_biomeMaskTex, 1, &u, sizeof(u));
    if (snow) {
        TexHandle tex[2] = { w->_biomeMaskTex, w->m_snowTex ? w->m_snowTex->handle() : INVALID_TEX };
        rhi()->drawPost(PS_BIOME_SNOW, tex, 2, &u, sizeof(u));
    }
    if (rain) {
        TexHandle tex[2] = { w->_biomeMaskTex, w->m_rainTex ? w->m_rainTex->handle() : INVALID_TEX };
        rhi()->drawPost(PS_BIOME_RAIN, tex, 2, &u, sizeof(u));
    }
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

// every _mirageReevaluationInterval, a roll against the chance at the player's heat; a mirage that can't be placed
// tries again after the spawn cooldown
void WeatherController::UpdateMirageSpawnTimer(float normalizedHeatBuildup) {
    SandBiomeEffectSettings* s = _heatwaveBiomeEffectSettings;
    if (!s || !s->_canSpawnMirage) return;
    float now = Time::time;
    if (now < _timeToNextTryToSpawnMirage) return;
    _timeToNextTryToSpawnMirage = now + s->_mirageReevaluationInterval;
    if (s->_chanceToSpawnMirage.evaluate(normalizedHeatBuildup) <= Random::range(0.0f, 1.0f)) return;
    if (!TrySpawnMirage()) return;
    _timeToNextTryToSpawnMirage = random_in_range(s->_mirageSpawnCooldownDuration) + now;
}

void WeatherController::RegisterMirage(Mirage* mirage) {
    for (u32 i = 0; i < _activeMirages.size(); ++i)
        if (_activeMirages[i].get() == mirage) return;
    _activeMirages.push_back(Ref<Mirage>(mirage));
}

void WeatherController::UnregisterMirage(Mirage* mirage) {
    for (u32 i = 0; i < _activeMirages.size(); ++i)
        if (_activeMirages[i].get() == mirage) {
            _activeMirages.erase(_activeMirages.begin() + i);
            return;
        }
}

float WeatherController::MirageRevealDistance(float senses, float heatAdaptation) const {
    SandBiomeEffectSettings* s = _heatwaveBiomeEffectSettings;
    if (!s) return 0.0f;
    return s->_heatResistanceRevealDistanceMultiplier.evaluate(heatAdaptation) * s->_sensesRevealDistanceMultiplier.evaluate(senses) *
           s->_mirageRevealBaseDistance;
}

// the first heatwave mirage whose real element's type is the one asked for. C#-ok: the game asks with the type of the
// real element's persistent data (Mirage.GenerateMapElementData), which no element has: a mirage of an unloaded
// region never comes back.
ObjRef WeatherController::FetchMirageUnderlyingPrefab(const char* realMapElementType) {
    std::string key(realMapElementType ? realMapElementType : "");
    std::map<std::string, ObjRef>::iterator cached = _mirageUnderlyingPrefabs.find(key);
    if (cached != _mirageUnderlyingPrefabs.end()) return cached->second;
    ObjRef found;
    if (SandBiomeEffectSettings* s = _heatwaveBiomeEffectSettings) {
        static const Key kReal("_realMapElement");
        for (u32 i = 0; i < s->_availableMirages.size(); ++i) {
            const CobObject* mirage = assets().object(s->_availableMirages[i]._miragePrefab);
            if (!mirage) {
                CRAB_LOG("[WeatherController] Unable to find a Mirage component in one of the data for %s\n", key.c_str());
                continue;
            }
            const CobObject* real = assets().object(mirage->root[kReal].asRef());
            if (!real) continue;
            const char* name = strrchr(real->script, '.');
            if (key == (name ? name + 1 : real->script)) {
                found = s->_availableMirages[i]._miragePrefab;
                break;
            }
        }
    }
    _mirageUnderlyingPrefabs[key] = found;
    return found;
}

namespace {
// ChanceHelpers.PureRandom (UnityEngine.Random)
// C#: PureRandom_NonSeeded.GetNextFloat, PureRandom_NonSeeded.GetNextInt
struct PureRandomFloat : IRandomFloatProvider {
    float nextFloat() { return Random::range(0.0f, 1.0f); }
};
struct PureRandomInt : IRandomIntProvider {
    int nextInt(int maxExclusive) { return Random::range(0, maxExclusive); }
};
}

// fewer than _maxActiveMirages: a weighted pick of the mirages, on the first of the shuffled spawn points, added to
// its region and started
bool WeatherController::TrySpawnMirage() {
    SandBiomeEffectSettings* s = _heatwaveBiomeEffectSettings;
    for (int i = (int)_activeMirages.size() - 1; i >= 0; --i)
        if (!_activeMirages[i].get()) _activeMirages.erase(_activeMirages.begin() + i);
    if (!s || s->_maxActiveMirages <= (int)_activeMirages.size() || s->_availableMirages.empty()) return false;
    std::vector<float> weights(s->_availableMirages.size());
    for (u32 i = 0; i < weights.size(); ++i) weights[i] = s->_availableMirages[i]._weightedChanceToAppear;
    PureRandomFloat rnd;
    int pick = pick_weighted(&weights[0], (int)weights.size(), rnd);
    if (pick < 0) return false;
    ObjRef prefab = s->_availableMirages[pick]._miragePrefab;
    if (prefab.isNull()) {
        CRAB_LOG("[WeatherController] Unable to spawn Mirage due to missing Mirage Prefab\n");
        return false;
    }
    FindPotentialSpawningPointsForMirage(prefab);
    if (_reusableSpawningPointsForMirage.empty() || !_mapGenerator) return false;
    GridCellId cell = _reusableSpawningPointsForMirage[0];
    Vec2 w = _mapGenerator->GetWorldPosFromGridCellId(cell, false);
    Vec3 pos(w.x, w.y, 0);
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    Mirage* mirage = pool ? pool->GetInstance<Mirage>(prefab, 0, &pos) : 0;
    if (!mirage) return false;
    if (_mapGenerator->GetRegionFromGridCellId(cell, false)) {
        _mapGenerator->AssociateMapElementToRegion(mirage, w);
        mirage->StartMirage();
    }
    return true;
}

// sand cells deep enough into the desert, out of view (the camera bounds grown by the mirage's clear radius) and
// clear of the other elements, in the four regions beside the player's, shuffled
void WeatherController::FindPotentialSpawningPointsForMirage(const ObjRef& miragePrefab) {
    _reusableSpawningPointsForMirage.clear();
    PlayerCharacter* player = PlayerCharacter::Instance();
    WorldMapGridCellTrackable* trackable = player ? player->GridCellTrackable() : 0;
    CombatCamera* cc = CombatCamera::instance();
    if (!trackable || !cc) return;
    RegionId r = trackable->CurrentRegionId();
    float radius = AMapElement::PrefabRadiusOfSpaceToNextObjectNeeded(miragePrefab);
    const Bounds& b = cc->CameraBounds();
    Bounds grown(b.center, Vec3(b.extents.x + radius, b.extents.y + radius, b.extents.z));
    std::vector<GridCellId> cells;
    std::vector<Ref<AMapElement> > elements;
    FindPotentialSpawningPointsForMirageInRegion(RegionId(r.X, r.Y - 1), grown, cells, elements, radius);
    FindPotentialSpawningPointsForMirageInRegion(RegionId(r.X, r.Y + 1), grown, cells, elements, radius);
    FindPotentialSpawningPointsForMirageInRegion(RegionId(r.X - 1, r.Y), grown, cells, elements, radius);
    FindPotentialSpawningPointsForMirageInRegion(RegionId(r.X + 1, r.Y), grown, cells, elements, radius);
    PureRandomInt rnd;
    shuffle_deterministic(_reusableSpawningPointsForMirage, rnd);
}

void WeatherController::FindPotentialSpawningPointsForMirageInRegion(const RegionId& regionId, const Bounds& cameraBounds,
                                                                     std::vector<GridCellId>& emptyGridCellsInNeighbouringRegions,
                                                                     std::vector<Ref<AMapElement> >& spawningRadiusElementsToAvoid,
                                                                     float spawningRadius) {
    if (!_mapGenerator) return;
    emptyGridCellsInNeighbouringRegions.clear();
    _mapGenerator->PopulateSurroundingAreasAndNearbyEmptyGridCells(regionId, emptyGridCellsInNeighbouringRegions, spawningRadiusElementsToAvoid, TT_Sand);
    SandBiomeEffectSettings* s = _heatwaveBiomeEffectSettings;
    for (u32 i = 0; i < emptyGridCellsInNeighbouringRegions.size(); ++i) {
        GridCellId cell = emptyGridCellsInNeighbouringRegions[i];
        if (!s || _mapGenerator->GetNumTilesToDifferentBiome(cell) < s->_minDepthToSpawnMirage) continue;
        Vec2 w = _mapGenerator->GetWorldPosFromGridCellId(cell, false);
        if (cameraBounds.Contains(Vec3(w.x, w.y, 0))) continue;
        if (MapGenerator::IsFarEnoughAwayFromOtherSpawnedElementsInRegion(cell, spawningRadiusElementsToAvoid, spawningRadius))
            _reusableSpawningPointsForMirage.push_back(cell);
    }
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
