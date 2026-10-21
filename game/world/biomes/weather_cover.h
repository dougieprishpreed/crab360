// World.Biomes.WeatherCover: shelter area (tree canopy...) against heatwave / rain / blizzard weather.
#ifndef CRAB_WEATHER_COVER_H
#define CRAB_WEATHER_COVER_H

#include "../../core/csharp.h"

namespace crab {

class SpriteRenderer;

// The cover's sprite and collider only show while a matching weather is active (SetVisualState, alpha =
// intensity).  Weather (WeatherController) isn't ported yet, so covers stay in the no-weather state.
class WeatherCover : public Component {
    CRAB_DECLARE_COMPONENT(WeatherCover)
public:
    WeatherCover() : _collider(0), _spriteRenderer(0), _tutorialFillSpriteRenderer(0), _outsideOfTutorialFillAlphaMultiplier(0),
                     _fillImageAlphaMultiplier(0), _isBlizzardCover(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
private:
    void SetVisualState(bool isEnabled, float intensity);
    Collider2D* _collider;
    SpriteRenderer* _spriteRenderer;
    SpriteRenderer* _tutorialFillSpriteRenderer;
    float _outsideOfTutorialFillAlphaMultiplier;
    float _fillImageAlphaMultiplier;
    bool _isBlizzardCover;
};

} // namespace crab

#endif
