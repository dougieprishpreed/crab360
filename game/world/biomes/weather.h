// World.MapGeneration.Biomes.WeatherController and its World.Biomes.*BiomeEffectSettings: snowstorms (snow), heatwaves
// (sand, daytime only) and rain (grass) that start at random with a chance that grows over the run, ramp up, hold
// and calm down.  They drive the thermometers, the weather covers, the weather audio and the full-screen biome
// weather shader (whose parameters are kept in BiomeWeatherMaterial for the renderer).
// World.Biomes.WeatherCoverManager keeps the active shelters per weather.
#ifndef CRAB_WEATHER_H
#define CRAB_WEATHER_H

#include "../../core/csharp.h"
#include "../../../engine/audio/ak_components.h"
#include "../mapgen/map_generator.h"
#include "../camera/combat_camera.h"
#include <float.h>
#include <map>
#include <string>
#include <string.h>

namespace crab {

class WeatherCover;
class Mirage;
class Camera;
class Material;
class Texture;
class ReactToWindAnimation;
class StatCharacter;

enum EBiomeWeatherState { BiomeWeather_None = 0, BiomeWeather_Starting = 1, BiomeWeather_Ending = 2 };
enum EWeatherEffect { WeatherEffect_Heatwave = 0, WeatherEffect_Blizzard = 1, WeatherEffect_Rain = 2 };

class ABiomeEffectSettings : public ScriptableObject {
    CRAB_DECLARE_SO(ABiomeEffectSettings)
public:
    ABiomeEffectSettings()
        : _durationToIntensify(5), _durationToCalmDown(3), _durationRange(10, 60), _cooldownBeforeReevaluationRange(5, 30),
          _evaluationInterval(5) {
        _terrainDepthToOpacityCurve = AnimationCurve::linear(0, 0, 3, 1);
    }
    void load(const Node& d);
    float _durationToIntensify;
    float _durationToCalmDown;
    AnimationCurve _appearChanceCurve;
    Vec2 _durationRange;
    Vec2 _cooldownBeforeReevaluationRange;
    float _evaluationInterval;
    AnimationCurve _terrainDepthToOpacityCurve;
};

class SnowBiomeEffectSettings : public ABiomeEffectSettings {
    CRAB_DECLARE_SO(SnowBiomeEffectSettings)
public:
    SnowBiomeEffectSettings() : _strengthBeforeKnockbackOccurs(0.9f) {}
    void load(const Node& d);
    AnimationCurve _backgroundSnowstormStrengthCurve, _midgroundSnowstormStrengthCurve, _foregroundSnowstormStrengthCurve;
    AnimationCurve _intensityToDensityMultiplier, _intensityToSpeedMultiplier;
    AnimationCurve _intensityToBackgroundInclination, _intensityToMidgroundInclination, _intensityToForegroundInclination;
    float _strengthBeforeKnockbackOccurs;
    AnimationCurve _intensityToKnockbackStrengthMultiplier;
};

class SandBiomeEffectSettings : public ABiomeEffectSettings {
    CRAB_DECLARE_SO(SandBiomeEffectSettings)
public:
    SandBiomeEffectSettings()
        : _canSpawnMirage(false), _maxActiveMirages(0), _mirageReevaluationInterval(0), _minDepthToSpawnMirage(1), _mirageRevealBaseDistance(0),
          _mirageFadeDuration(0.1f) {}
    void load(const Node& d);
    float CalculateMinTimeBetweenSizzlingVfx(float intensity) const;
    Vec2 CalculateMinMaxSizzlingForCurrentHeatState(float strength, float intensityVariation) const;
    bool _canSpawnMirage;
    int _maxActiveMirages;
    float _mirageReevaluationInterval;
    int _minDepthToSpawnMirage;
    AnimationCurve _chanceToSpawnMirage;
    Vec2 _mirageSpawnCooldownDuration;
    struct MirageMapping { float _weightedChanceToAppear; ObjRef _miragePrefab; };
    std::vector<MirageMapping> _availableMirages;
    float _mirageRevealBaseDistance;
    AnimationCurve _heatResistanceRevealDistanceMultiplier, _sensesRevealDistanceMultiplier;
    float _mirageFadeDuration;
    AnimationCurve _intensityToMinTimeBetweenVfx, _intensityToMinNumSizzlings, _intensityToMaxNumSizzlings, _strengthToSizzlingMultiplier;
};

class GrassBiomeEffectSettings : public ABiomeEffectSettings {
    CRAB_DECLARE_SO(GrassBiomeEffectSettings)
public:
    void load(const Node& d);
    float CalculateMinTimeBetweenSplishSplash(float intensity) const;
    Vec2 CalculateMinMaxSplishSplashesForCurrentRainState(float strength, float intensityVariation) const;
    AnimationCurve _intensityToDensityMultiplier, _intensityToSpeedMultiplier, _intensityToMinTimeBetweenSplishSplash;
    AnimationCurve _intensityToMinNumSplishSplashes, _intensityToMaxNumSplishSplashes, _strengthToSplishSplashMultiplier;
    AnimationCurve _soakAmountToCooldownMultiplier;
};

// the instanced biome weather material's float properties (WeatherController's shader hashes)
struct BiomeWeatherMaterial {
    float SnowstormWindXDirectionBackground, SnowstormWindXDirectionMidground, SnowstormWindXDirectionForeground;
    float SnowstormGlobalDensityMultiplier, SnowstormGlobalSpeedMultiplier;
    float SnowstormBackgroundStrength, SnowstormMidgroundStrength, SnowstormForegroundStrength;
    float HeatwaveStrength;
    float RainStrength, RainDensityMultiplier, RainSpeedMultiplier;
    float GlobalHeatwaveShimmerStrengthMultiplier, GlobalHallucinogenic;
    BiomeWeatherMaterial() { memset(this, 0, sizeof(*this)); GlobalHeatwaveShimmerStrengthMultiplier = 1; }
};

class WeatherController : public Singleton<WeatherController> {
    CRAB_DECLARE_COMPONENT(WeatherController)
public:
    WeatherController();
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void continueOnDestroy();
    void start();
    void lateUpdate();
    int updateFlags() const { return WANT_LATE_UPDATE; }

    bool IsSnowstormActive() const { return m_isSnowstormActive; }
    bool IsHeatwaveActive() const { return m_isHeatwaveActive; }
    bool IsRainActive() const { return m_isRainActive; }
    bool IsDangerTile(int gridX, int gridY) const;
    float CalculateSoakCooldownEffect(float normalizedSoakAmount, float soakResistance) const;

    float SnowstormStrength() const { return __snowstormStrength; }
    void SetSnowstormStrength(float value);
    bool WillKnockback() const;
    float SnowstormIntensityVariation() const { return __snowstormIntensityVariation; }
    bool IsSnowstormLeftFacing() const { return m_isSnowstormLeftFacing; }
    float BlizzardKnockbackIntensityMultiplier() const { return m_blizzardKnockbackIntensityMultiplier; }
    Event2<bool, float> OnSnowstormStrengthChanged;

    float HeatwaveStrength() const { return __heatwaveStrength; }
    void SetHeatwaveStrength(float value);
    float HeatwaveIntensityVariation() const { return m_heatwaveIntensityVariation; }
    float HeatwaveMirageFadeDuration() const;
    Event1<float> OnHeatwaveStrengthChanged;
    // PlayerThermometer, while the player is hot enough to see mirages
    void UpdateMirageSpawnTimer(float normalizedHeatBuildup);
    void RegisterMirage(Mirage* mirage);
    bool TrySpawnMirage();
    const std::vector<Ref<Mirage> >& ActiveMirages() const { return _activeMirages; }
    void UnregisterMirage(Mirage* mirage);
    // the mirage prefab whose real element has the type (cached)
    ObjRef FetchMirageUnderlyingPrefab(const char* realMapElementType);
    // how near the player has to come to a mirage: _mirageRevealBaseDistance by the senses and heat adaptation curves
    float MirageRevealDistance(float senses, float heatAdaptation) const;

    float RainStrength() const { return __rainStrength; }
    void SetRainStrength(float value);
    float RainIntensityVariation() const { return __rainIntensityVariation; }
    Event1<float> OnRainStrengthChanged;

    void RegisterHallucinogen();
    void UnregisterHallucinogen();
    void RegisterReactToWindAnimation(ReactToWindAnimation* reactToWindAnimation);
    void UnregisterReactToWindAnimation(ReactToWindAnimation* reactToWindAnimation);

    const BiomeWeatherMaterial& BiomeMaterial() const { return m_material; }
private:
    enum { BIOME_MASK_WIDTH = 112, BIOME_MASK_HEIGHT = 63 };
    void UpdateBiomeMask(const GridCellId& centerGridCellId);
    void UpdateSplishSplashVfx();
    void UpdateHeatwaveSizzlingVfx();
    void SpawnVfxOnRandomCells(const std::vector<GridCellId>& cells, const ObjRef& prefab, int count);
    void FindPotentialSpawningPointsForMirage(const ObjRef& miragePrefab);
    void FindPotentialSpawningPointsForMirageInRegion(const RegionId& regionId, const Bounds& cameraBounds,
                                                     std::vector<GridCellId>& emptyGridCellsInNeighbouringRegions,
                                                     std::vector<Ref<AMapElement> >& spawningRadiusElementsToAvoid, float spawningRadius);
    static void DrawBiomePass(void* owner, Camera* cam, int screenW, int screenH);
    void OnMapReady();
    void InitializeCachedTerrainDepthToOpacity();
    void RefreshSnowstormStrength();
    void UpdateSnowstormState();
    void RefreshHeatwaveStrength();
    void UpdateHeatwaveState();
    void RefreshRainStrength();
    void UpdateRainState();
    void ClearHallucinogen();
    void RefreshHallucinogenState();
    void OnShimmerAndHallucinogenicIntensityChanged(int intensity);
    void UpdateWindState();
    void AdjustWindState();

    bool _constantUpdate;
    float _heatwaveBiomeDepthToOpacityCached[11], _snowstormBiomeDepthToOpacityCached[11], _rainBiomeDepthToOpacityCached[11];
    MapGenerator* _mapGenerator;
    BiomeWeatherMaterial m_material;
    Vec2 _latestCheckedPosition;
    bool _isVisualDataDirty;
    bool _weatherReady;
    AkEventRef _snowstormStartedEvent, _snowstormEndedEvent;
    AkRtpcRef _snowstormIntensityRtpc, _snowstormStrengthRtpc;
    AkEventRef _heatwaveStartedEvent, _heatwaveEndedEvent;
    AkRtpcRef _heatwaveIntensityRtpc, _heatwaveStrengthRtpc;
    AkEventRef _rainStartedEvent, _rainEndedEvent;
    AkRtpcRef _rainIntensityRtpc, _rainStrengthRtpc;
    AkEventRef _windStartedEvent, _windEndedEvent;
    bool m_isSnowstormActive, m_isHeatwaveActive, m_isRainActive;
    float __snowstormStrength;
    float __snowstormIntensityVariation;
    bool m_isSnowstormLeftFacing;
    float m_blizzardKnockbackIntensityMultiplier;
    SnowBiomeEffectSettings* _snowstormBiomeEffectSettings;
    int _snowstormState;
    float _snowstormStartTime, _snowstormEndTime, _snowstormNextReevaluationTime;
    float __heatwaveStrength;
    float m_heatwaveIntensityVariation;
    SandBiomeEffectSettings* _heatwaveBiomeEffectSettings;
    int _heatwaveState;
    float _heatwaveStartTime, _heatwaveEndTime, _heatwaveNextReevaluationTime;
    float _timeToNextTryToSpawnMirage;
    float _minTimeBetweenSizzling;
    float __rainStrength;
    float __rainIntensityVariation;
    float _minTimeBetweenSplishSplashes;
    GrassBiomeEffectSettings* _grassBiomeEffectSettings;
    int _grassState;
    float _rainStartTime, _rainEndTime, _rainNextReevaluationTime;
    float _hallucinogenLowIntensity, _hallucinogenDefaultIntensity, _hallucinogenStrongIntensity;
    AkStateRef _noHallucinogenAffectedState, _hallucinogenAffectedState;
    float _shimmerLowIntensityMultiplier, _shimmerDefaultIntensityMultiplier, _shimmerStrongIntensityMultiplier;
    int _numHallucinogenInPlace;
    Vec2 _windInterval, _windDurationRange;
    bool _isWindActive;
    float _windEndTime, _windNextTriggerTime;
    std::vector<ReactToWindAnimation*> _reactToWindAnimations;
    bool m_shimmerBound;
    // the biome weather pass: the material's own values (_universalRendererData's full-screen feature), the mask
    // over the camera's view and the camera values it was made for
    Material* _originalRealBiomeMaterial;
    Texture *m_snowTex, *m_rainTex;
    TexHandle _biomeMaskTex;
    std::vector<u32> _pixels;
    GridCellId _maskOriginTile;
    Vec2 m_maskCameraPos;
    u32 m_maskMax[3];             // the biome mask's highest r, g, b (a pass whose channel is all 0 is skipped)
    float m_maskOrthoSize, m_maskAspect;
    std::vector<GridCellId> _cellsWithGrassInLastCheck, _cellsWithSandInLastCheck, _cellsWithSnowInLastCheck, _cellsWithWaterInLastCheck;
    ObjRef _raindropVfxPrefab, _sizzlingVfxPrefab;
    float _timePassedSinceLastSplishSplash, _timePassedSinceLastSizzling;
    bool m_postBound;
    std::vector<Ref<Mirage> > _activeMirages;
    std::map<std::string, ObjRef> _mirageUnderlyingPrefabs;
    std::vector<GridCellId> _reusableSpawningPointsForMirage;
};

class WeatherCoverManager : public Singleton<WeatherCoverManager> {
    CRAB_DECLARE_COMPONENT(WeatherCoverManager)
public:
    void continueOnDestroy();
    void RegisterCover(WeatherCover* cover);
    void UnregisterCover(WeatherCover* cover);
    WeatherCover* GetClosestCover(StatCharacter* character, int weatherEffect, bool prioritiseCoversWithoutPredators = true,
                                  float maxDistance = FLT_MAX);
    WeatherCover* GetClosestCover(const Vec3& position, int weatherEffect, bool prioritiseCoversWithoutPredators, float maxDistance = FLT_MAX);
private:
    std::vector<Ref<WeatherCover> >* GetAssociatedCovers(int weatherEffect);
    std::vector<Ref<WeatherCover> > _activeHeatwaveCovers, _activeBlizzardCovers, _activeRainCovers;
};

} // namespace crab

#endif
