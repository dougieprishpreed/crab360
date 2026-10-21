#include "water_level.h"
#include "stat_character.h"
#include "../mapgen/map_generator.h"
#include "../../../engine/render/renderer2d.h"

namespace crab {

CRAB_DEFINE_SO(UVMapScriptableObject, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(UVMapScriptableObject, "WaterShader.UVMapScriptableObject")
CRAB_DEFINE_COMPONENT(WaterLevelVisualApplicator, Component)
CRAB_REGISTER_SCRIPT(WaterLevelVisualApplicator, "WaterShader.WaterLevelVisualApplicator")
CRAB_DEFINE_COMPONENT(WaterLevelController, Component)
CRAB_REGISTER_SCRIPT(WaterLevelController, "WaterShader.WaterLevelController")

// ---------------------------------------------------------------- UVMapScriptableObject
void UVMapScriptableObject::load(const Node& d) {
    static const Key kF("SpriteSheetFactor"), kMap("UVMap"), kK("m_Keys"), kV("m_Values");
    SpriteSheetFactor = d[kF].asFloat();
    Node m = d[kMap], keys = m[kK], vals = m[kV];
    u32 n = crab_min(keys.size(), vals.size());
    for (u32 i = 0; i < n; ++i) UVMap.insert(keys.at(i).asRef(), vals.at(i).asVec2());
}

bool UVMapScriptableObject::TryGetValue(const Sprite* s, Vec2& out) const {
    const Vec2* v = s ? UVMap.find(s->ref()) : 0;
    if (!v) return false;
    out = *v;
    return true;
}

// ---------------------------------------------------------------- WaterLevelVisualApplicator
void WaterLevelVisualApplicator::load(LoadContext& ctx, const Node& d) {
    static const Key kSr("_spriteRenderer"), kMul("_waterDepthCoverMultiplier");
    _spriteRenderer = ctx.get<SpriteRenderer>(d[kSr]);
    _waterDepthCoverMultiplier = d[kMul].asFloat(1.0f);
}

void WaterLevelVisualApplicator::ApplyWaterLevel(const UVMapScriptableObject* uvMapData, float pct, bool force) {
    if (!_spriteRenderer) return;
    if (!force && _spriteRenderer->sprite() == _currentSprite && Mathf::approximately(_lastSetWaterDepthPercentageToCover, pct)) return;
    _lastSetWaterDepthPercentageToCover = pct;
    _currentSprite = _spriteRenderer->sprite();
    Vec2 uv;
    if (!_currentSprite || !uvMapData || !uvMapData->TryGetValue(_currentSprite, uv)) return;
    _spriteRenderer->setWaterLevel(pct * uvMapData->SpriteSheetFactor * _waterDepthCoverMultiplier + uv.y);
}

// ---------------------------------------------------------------- WaterLevelController
WaterLevelController::WaterLevelController()
    : _mapScriptableObject(0), _requiresConstantUpdates(false), m_currentWaterDepthInfluence(0), _lastSetWaterDepthPercentageToCover(0),
      _currentTileWaterDepth(0), _leftTileWaterDepth(0), _rightTileWaterDepth(0), _topTileWaterDepth(0), _bottomTileWaterDepth(0),
      _horizontalDistanceToEdgeOfTile(1), _verticalDistanceToEdgeOfTile(1), _statCharacter(0), m_trackable(0), _isInWater(false),
      m_bound(false) {}

void WaterLevelController::load(LoadContext& ctx, const Node& d) {
    static const Key kMap("_mapScriptableObject"), kApp("_visualApplicators"), kConst("_requiresConstantUpdates"),
        kCurve("_waterDepthInfluenceToShaderCoverage");
    _mapScriptableObject = load_so<UVMapScriptableObject>(d[kMap]);
    load_component_list(ctx, d[kApp], _visualApplicators);
    _requiresConstantUpdates = d[kConst].asBool();
    _waterDepthInfluenceToShaderCoverage.load(d[kCurve]);
}

void WaterLevelController::awake() {
    _statCharacter = gameObject()->getComponentInParent<StatCharacter>();
    m_trackable = _statCharacter ? _statCharacter->GridCellTrackable() : 0;
    if (!_mapScriptableObject || !m_trackable) {
        setEnabled(false);
        return;
    }
    m_trackable->OnCurrentTerrainChanged.add<WaterLevelController, &WaterLevelController::OnCurrentRuleTileChanged>(this);
    m_trackable->OnCurrentTilePosChanged.add<WaterLevelController, &WaterLevelController::OnCurrentTilePosChanged>(this);
    m_bound = true;
}

void WaterLevelController::onDestroy() {
    if (m_bound && m_trackable) {
        m_trackable->OnCurrentTerrainChanged.remove<WaterLevelController, &WaterLevelController::OnCurrentRuleTileChanged>(this);
        m_trackable->OnCurrentTilePosChanged.remove<WaterLevelController, &WaterLevelController::OnCurrentTilePosChanged>(this);
    }
    m_bound = false;
    _statCharacter = 0;
    OnWaterDepthChanged.clear();
}

// OnEnable and the terrain-changed listener: entering water caches the neighbourhood, leaving it drains the visuals
void WaterLevelController::onEnable() {
    if (!enabled() || !m_trackable) return;
    bool wasInWater = _isInWater;
    _isInWater = m_trackable->CurrentTerrainType() == TT_Water;
    if (_isInWater) RecalculateCurrentWaterNeighbourDepths();
    else if (wasInWater) SetInfluence(0.0f);
}

void WaterLevelController::OnCurrentRuleTileChanged(WorldMapGridCellTrackable*, int) { onEnable(); }

void WaterLevelController::OnCurrentTilePosChanged(WorldMapGridCellTrackable*, GridCellId, GridCellId) {
    if (enabled() && _isInWater) RecalculateCurrentWaterNeighbourDepths();
}

void WaterLevelController::onDisable() {
    m_currentWaterDepthInfluence = 0;
    ApplyWaterLevel(true);
}

void WaterLevelController::update() {
    if (_isInWater) RecalculateWaterDepthOfPositionOnCurrentTile();
}

void WaterLevelController::lateUpdate() {
    if (!_requiresConstantUpdates) return;
    _lastSetWaterDepthPercentageToCover = _waterDepthInfluenceToShaderCoverage.evaluate(m_currentWaterDepthInfluence);
    for (u32 i = 0; i < _visualApplicators.size(); ++i)
        _visualApplicators[i]->ApplyWaterLevel(_mapScriptableObject, _lastSetWaterDepthPercentageToCover, false);
}

void WaterLevelController::RecalculateCurrentWaterNeighbourDepths() {
    MapGenerator* map = MapGenerator::instance();
    if (!map || !m_trackable) return;
    GridCellId c = m_trackable->CurrentGridCellId();
    Vec2 centre = map->GetWorldPosFromGridCellId(c);
    GridCellId left(c.X - 1, c.Y), right(c.X + 1, c.Y), bottom(c.X, c.Y - 1), top(c.X, c.Y + 1);
    _currentTileWaterDepth = map->GetWaterDepth(c);
    _leftTileWaterDepth = map->GetWaterDepth(left);
    _horizontalDistanceToEdgeOfTile = (map->GetWorldPosFromGridCellId(left) - centre).length() * 0.5f;
    _rightTileWaterDepth = map->GetWaterDepth(right);
    _bottomTileWaterDepth = map->GetWaterDepth(bottom);
    _verticalDistanceToEdgeOfTile = (map->GetWorldPosFromGridCellId(bottom) - centre).length() * 0.5f;
    _topTileWaterDepth = map->GetWaterDepth(top);
    _centerPosOfCurrentTileCached = centre;
    RecalculateWaterDepthOfPositionOnCurrentTile();
}

// Towards each tile edge the depth blends into the neighbour's; horizontal and vertical blends are averaged
void WaterLevelController::RecalculateWaterDepthOfPositionOnCurrentTile() {
    Vec2 d = transform()->position2() - _centerPosOfCurrentTileCached;
    float h = _horizontalDistanceToEdgeOfTile > 0 ? clamp01(fabsf(d.x) / _horizontalDistanceToEdgeOfTile) : 0;
    float v = _verticalDistanceToEdgeOfTile > 0 ? clamp01(fabsf(d.y) / _verticalDistanceToEdgeOfTile) : 0;
    float hd = d.x < 0 ? _leftTileWaterDepth : _rightTileWaterDepth;
    float vd = d.y > 0 ? _topTileWaterDepth : _bottomTileWaterDepth;
    float cur = _currentTileWaterDepth;
    float hv = cur + (hd - cur) * h;
    float vv = cur + (vd - cur) * v;
    float influence = (vv - hv) * 0.5f + hv;
    if (!Mathf::approximately(influence, m_currentWaterDepthInfluence)) SetInfluence(influence);
}

void WaterLevelController::SetInfluence(float v) {
    float old = m_currentWaterDepthInfluence;
    m_currentWaterDepthInfluence = v;
    ApplyWaterLevel(true);
    OnWaterDepthChanged.invoke(old, v);
}

void WaterLevelController::ApplyWaterLevel(bool force) {
    _lastSetWaterDepthPercentageToCover = _waterDepthInfluenceToShaderCoverage.evaluate(m_currentWaterDepthInfluence);
    for (u32 i = 0; i < _visualApplicators.size(); ++i)
        _visualApplicators[i]->ApplyWaterLevel(_mapScriptableObject, _lastSetWaterDepthPercentageToCover, force);
}

} // namespace crab
