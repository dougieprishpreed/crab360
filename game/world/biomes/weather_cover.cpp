#include "weather_cover.h"
#include "../../../engine/render/renderer2d.h"

namespace crab {

CRAB_DEFINE_COMPONENT(WeatherCover, Component)
CRAB_REGISTER_SCRIPT(WeatherCover, "World.Biomes.WeatherCover")

void WeatherCover::load(LoadContext& ctx, const Node& d) {
    static const Key kCol("_collider"), kSr("_spriteRenderer"), kTut("_tutorialFillSpriteRenderer"),
        kMul("_outsideOfTutorialFillAlphaMultiplier"), kBl("_isBlizzardCover");
    _collider = ctx.get<Collider2D>(d[kCol]);
    _spriteRenderer = ctx.get<SpriteRenderer>(d[kSr]);
    _tutorialFillSpriteRenderer = ctx.get<SpriteRenderer>(d[kTut]);
    _outsideOfTutorialFillAlphaMultiplier = d[kMul].asFloat();
    _isBlizzardCover = d[kBl].asBool();
}

void WeatherCover::awake() {
    _fillImageAlphaMultiplier = _outsideOfTutorialFillAlphaMultiplier;
    if (_tutorialFillSpriteRenderer) _tutorialFillSpriteRenderer->setEnabled(false);
}

void WeatherCover::onEnable() {
    // (the game asks WeatherController whether a heatwave / rain / blizzard matching this cover is active)
    SetVisualState(false, 0.0f);
}

void WeatherCover::SetVisualState(bool isEnabled, float intensity) {
    if (_collider) _collider->setEnabled(isEnabled);
    float a = _fillImageAlphaMultiplier * intensity;
    if (_spriteRenderer) {
        _spriteRenderer->setEnabled(isEnabled);
        Color c = _spriteRenderer->color();
        c.a = a;
        _spriteRenderer->setColor(c);
    }
    if (_tutorialFillSpriteRenderer) {
        _tutorialFillSpriteRenderer->setEnabled(isEnabled);
        Color c = _tutorialFillSpriteRenderer->color();
        c.a = a;
        _tutorialFillSpriteRenderer->setColor(c);
    }
}

} // namespace crab
