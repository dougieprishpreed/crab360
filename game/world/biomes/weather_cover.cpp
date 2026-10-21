#include "weather_cover.h"
#include "weather.h"
#include "../characters/stat_character.h"
#include "../ai/ai_detection.h"
#include "../mapgen/map_generator.h"
#include "../world_events.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(WeatherCover, Component)
CRAB_REGISTER_SCRIPT(WeatherCover, "World.Biomes.WeatherCover")

void WeatherCover::load(LoadContext& ctx, const Node& d) {
    static const Key kTCD("_temperatureChangerData"), kPrio("_temperatureCloakingPriority"), kCol("_collider"), kSr("_spriteRenderer"),
        kTut("_tutorialFillSpriteRenderer"), kMul("_outsideOfTutorialFillAlphaMultiplier"), kBl("_isBlizzardCover"),
        kLeft("_isLeftFacingSnowstormCover");
    _temperatureChangerData = load_so<TemperatureChangerData>(d[kTCD]);
    _temperatureCloakingPriority = d[kPrio].asInt(-1);
    _collider = ctx.get<Collider2D>(d[kCol]);
    _spriteRenderer = ctx.get<SpriteRenderer>(d[kSr]);
    _tutorialFillSpriteRenderer = ctx.get<SpriteRenderer>(d[kTut]);
    _outsideOfTutorialFillAlphaMultiplier = d[kMul].asFloat(0.5f);
    _isBlizzardCover = d[kBl].asBool();
    _isLeftFacingSnowstormCover = d[kLeft].asBool();
}

// blizzard covers follow the snowstorm, the others the heatwave and the rain
void WeatherCover::awake() {
    _fillImageAlphaMultiplier = _outsideOfTutorialFillAlphaMultiplier;
    if (_tutorialFillSpriteRenderer) _tutorialFillSpriteRenderer->setEnabled(false);
    WeatherController* w = WeatherController::instance();
    if (!w) return;
    if (!_isBlizzardCover) {
        w->OnHeatwaveStrengthChanged.add<WeatherCover, &WeatherCover::OnHeatwaveStrengthChanged>(this);
        w->OnRainStrengthChanged.add<WeatherCover, &WeatherCover::OnRainStrengthChanged>(this);
    } else {
        w->OnSnowstormStrengthChanged.add<WeatherCover, &WeatherCover::OnSnowstormIntensityChanged>(this);
    }
    m_bound = true;
}

void WeatherCover::onDestroy() {
    WeatherController* w = WeatherController::instance();
    if (m_bound && w) {
        w->OnHeatwaveStrengthChanged.remove<WeatherCover, &WeatherCover::OnHeatwaveStrengthChanged>(this);
        w->OnRainStrengthChanged.remove<WeatherCover, &WeatherCover::OnRainStrengthChanged>(this);
        w->OnSnowstormStrengthChanged.remove<WeatherCover, &WeatherCover::OnSnowstormIntensityChanged>(this);
    }
    m_bound = false;
    if (WeatherCoverManager* m = WeatherCoverManager::instance()) m->UnregisterCover(this);
}

int WeatherCover::TerrainTypeAssociated() const {
    MapGenerator* map = MapGenerator::instance();
    if (!map) return 0;
    int terrain = 0;
    TileBase* tile = 0;
    map->TryGetExistingTerrainTypeAtCell(map->GetGridCellIdFromWorldPos(transform()->position2()), terrain, &tile);
    return terrain;
}

void WeatherCover::ReEvaluateState() {
    WeatherController* w = WeatherController::instance();
    if (!w) return;
    if (_isBlizzardCover) OnSnowstormIntensityChanged(w->IsSnowstormLeftFacing(), w->SnowstormStrength());
    else OnHeatwaveOrRainIntensityChanged();
}

// a blizzard cover only shelters from a snowstorm blowing from its side, and only on snow
void WeatherCover::OnSnowstormIntensityChanged(bool isSnowstormLeftFacing, float snowstormIntensity) {
    WeatherController* w = WeatherController::instance();
    bool enabled = false;
    if (isSnowstormLeftFacing == _isLeftFacingSnowstormCover) {
        if (!w) return;
        enabled = w->IsSnowstormActive() && TerrainTypeAssociated() == TT_Snow;
        SetVisualState(enabled, snowstormIntensity);
        if (enabled) {
            if (WeatherCoverManager* m = WeatherCoverManager::instance()) m->RegisterCover(this);
            return;
        }
    } else {
        SetVisualState(false, 0.0f);
    }
    if (WeatherCoverManager* m = WeatherCoverManager::instance()) {
        m->UnregisterCover(this);
        ClearRegisteredCharacters();
    }
}

void WeatherCover::OnHeatwaveOrRainIntensityChanged() {
    if (!isActiveAndEnabled()) return;
    WeatherController* w = WeatherController::instance();
    if (!w) return;
    bool enabled;
    float intensity;
    if (!_isBlizzardCover && TerrainTypeAssociated() == TT_Sand) {
        enabled = w->IsHeatwaveActive();
        intensity = w->HeatwaveStrength();
    } else {
        enabled = w->IsRainActive();
        intensity = w->RainStrength();
    }
    SetVisualState(enabled, intensity);
    WeatherCoverManager* m = WeatherCoverManager::instance();
    if (!m) return;
    if (!enabled) {
        m->UnregisterCover(this);
        ClearRegisteredCharacters();
    } else {
        m->RegisterCover(this);
    }
}

void WeatherCover::SetVisualState(bool isEnabled, float intensity) {
    if (!_collider) return;
    _collider->setEnabled(isEnabled);
    float a = _fillImageAlphaMultiplier * intensity;
    if (!_spriteRenderer) return;
    _spriteRenderer->setEnabled(isEnabled);
    Color c = _spriteRenderer->color();
    c.a = a;
    _spriteRenderer->setColor(c);
    if (!_tutorialFillSpriteRenderer) return;
    _tutorialFillSpriteRenderer->setEnabled(isEnabled);
    c = _tutorialFillSpriteRenderer->color();
    c.a = a;
    _tutorialFillSpriteRenderer->setColor(c);
}

// characters inside take this cover's temperature data; enemies that can hunt are predators (others avoid sharing)
static int index_of(const std::vector<Ref<Component> >& v, Component* c) {
    for (u32 i = 0; i < v.size(); ++i)
        if (v[i].get() == c) return (int)i;
    return -1;
}

void WeatherCover::onTriggerEnter2D(Collider2D* other) {
    StatCharacter* c = other ? other->getComponentInParent<StatCharacter>() : 0;
    if (!c || index_of(_affectedCharacters, c) >= 0) return;
    _affectedCharacters.push_back(Ref<Component>(c));
    if (!c->IsPlayerCharacter()) {
        AIDetectionController* ai = c->getComponentInChildren<AIDetectionController>(true);
        if (ai && ai->ApexRank() > 0 && index_of(_affectedPredators, c) < 0) _affectedPredators.push_back(Ref<Component>(c));
    }
    if (ACharacterThermometer* t = c->Thermometer()) t->RegisterTemperatureDamageCloaker(this);
}

void WeatherCover::onTriggerExit2D(Collider2D* other) {
    StatCharacter* c = other ? other->getComponentInParent<StatCharacter>() : 0;
    if (!c) return;
    int i = index_of(_affectedCharacters, c);
    if (i < 0) return;
    _affectedCharacters.erase(_affectedCharacters.begin() + i);
    if (!c->IsPlayerCharacter()) {
        int p = index_of(_affectedPredators, c);
        if (p >= 0) _affectedPredators.erase(_affectedPredators.begin() + p);
    }
    if (ACharacterThermometer* t = c->Thermometer()) t->UnregisterTemperatureDamageCloaker(this);
}

void WeatherCover::ClearRegisteredCharacters() {
    for (u32 i = 0; i < _affectedCharacters.size(); ++i) {
        StatCharacter* c = static_cast<StatCharacter*>(_affectedCharacters[i].get());
        if (!c) continue;
        if (ACharacterThermometer* t = c->Thermometer()) t->UnregisterTemperatureDamageCloaker(this);
    }
    _affectedCharacters.clear();
    _affectedPredators.clear();
}

} // namespace crab
