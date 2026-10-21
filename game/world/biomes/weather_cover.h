// World.Biomes.WeatherCover: shelter (tree canopy, rock overhang...) against a heatwave or rain (on sand / grass) or a
// snowstorm blowing from its side (blizzard covers on snow).  While the matching weather is on, the cover shows (alpha =
// weather strength), its trigger is enabled and characters inside get its temperature data instead of the ground's.
#ifndef CRAB_WEATHER_COVER_H
#define CRAB_WEATHER_COVER_H

#include "../heat_and_cold/thermometer.h"

namespace crab {

class SpriteRenderer;
class StatCharacter;

class WeatherCover : public Component, public ITemperatureDamageCloaker {
    CRAB_DECLARE_COMPONENT(WeatherCover)
public:
    WeatherCover()
        : _temperatureChangerData(0), _temperatureCloakingPriority(-1), _collider(0), _spriteRenderer(0), _tutorialFillSpriteRenderer(0),
          _outsideOfTutorialFillAlphaMultiplier(0.5f), _fillImageAlphaMultiplier(0), _isBlizzardCover(false), _isLeftFacingSnowstormCover(false),
          m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onEnable() { ReEvaluateState(); }
    void onDisable() { ClearRegisteredCharacters(); }
    void onTriggerEnter2D(Collider2D* other);
    void onTriggerExit2D(Collider2D* other);
    TemperatureChangerData* GetTemperatureChangerData() const { return _temperatureChangerData; }
    int TemperatureCloakingPriority() const { return _temperatureCloakingPriority; }
    bool IsBlizzardCover() const { return _isBlizzardCover; }
    int NumAffectedCharacters() const { return (int)_affectedCharacters.size(); }
    bool HasPredators() const { return !_affectedPredators.empty(); }
    void ReEvaluateState();
private:
    bool IsRainCover() const { return !_isBlizzardCover && TerrainTypeAssociated() == 1; }
    bool IsHeatCover() const { return !_isBlizzardCover && TerrainTypeAssociated() == 2; }
    int TerrainTypeAssociated() const;
    void OnSnowstormIntensityChanged(bool isSnowstormLeftFacing, float snowstormIntensity);
    void OnHeatwaveOrRainIntensityChanged();
    void OnHeatwaveStrengthChanged(float) { OnHeatwaveOrRainIntensityChanged(); }
    void OnRainStrengthChanged(float) { OnHeatwaveOrRainIntensityChanged(); }
    void SetVisualState(bool isEnabled, float intensity);
    void ClearRegisteredCharacters();
    TemperatureChangerData* _temperatureChangerData;
    int _temperatureCloakingPriority;
    Collider2D* _collider;
    SpriteRenderer* _spriteRenderer;
    SpriteRenderer* _tutorialFillSpriteRenderer;
    float _outsideOfTutorialFillAlphaMultiplier;
    float _fillImageAlphaMultiplier;
    bool _isBlizzardCover;
    bool _isLeftFacingSnowstormCover;
    std::vector<Ref<Component> > _affectedCharacters;   // StatCharacter
    std::vector<Ref<Component> > _affectedPredators;
    bool m_bound;
};

} // namespace crab

#endif
