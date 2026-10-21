// WaterShader.*: characters wading through water sink into it.  The controller follows the character's grid cell,
// blends the water depth of the current tile with its neighbours by position and turns it into a "percentage of
// the sprite to cover"; each applicator writes the matching _waterLevel (texture v of the water line) into its
// SpriteRenderer's water level material.
#ifndef CRAB_WATER_LEVEL_H
#define CRAB_WATER_LEVEL_H

#include "../../core/csharp.h"

namespace crab {

class SpriteRenderer;
class StatCharacter;
class WorldMapGridCellTrackable;
struct GridCellId;

// Per sprite: where the sprite's cell starts in its texture (v), and the height of one cell (SpriteSheetFactor)
class UVMapScriptableObject : public ScriptableObject {
    CRAB_DECLARE_SO(UVMapScriptableObject)
public:
    UVMapScriptableObject() : SpriteSheetFactor(0) {}
    void load(const Node& d);
    bool TryGetValue(const Sprite* s, Vec2& out) const;
    float SpriteSheetFactor;
private:
    HashMap<ObjRef, Vec2> UVMap;
};

class WaterLevelVisualApplicator : public Component {
    CRAB_DECLARE_COMPONENT(WaterLevelVisualApplicator)
public:
    WaterLevelVisualApplicator() : _spriteRenderer(0), _currentSprite(0), _waterDepthCoverMultiplier(1), _lastSetWaterDepthPercentageToCover(0) {}
    void load(LoadContext& ctx, const Node& d);
    void ApplyWaterLevel(const UVMapScriptableObject* uvMapData, float waterDepthPercentageToCover, bool force);
private:
    SpriteRenderer* _spriteRenderer;
    const Sprite* _currentSprite;
    float _waterDepthCoverMultiplier;
    float _lastSetWaterDepthPercentageToCover;
};

class WaterLevelController : public Component {
    CRAB_DECLARE_COMPONENT(WaterLevelController)
public:
    WaterLevelController();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onEnable();
    void onDisable();
    void update();
    void lateUpdate();
    int updateFlags() const { return WANT_UPDATE | WANT_LATE_UPDATE; }

    const UVMapScriptableObject* MapScriptableObject() const { return _mapScriptableObject; }
    float CurrentWaterDepthInfluence() const { return m_currentWaterDepthInfluence; }
    Event2<float, float> OnWaterDepthChanged;     // (previous, new)
private:
    void RecalculateCurrentWaterNeighbourDepths();
    void RecalculateWaterDepthOfPositionOnCurrentTile();
    void OnCurrentRuleTileChanged(WorldMapGridCellTrackable*, int);
    void OnCurrentTilePosChanged(WorldMapGridCellTrackable*, GridCellId, GridCellId);
    void ApplyWaterLevel(bool force);
    void SetInfluence(float v);

    UVMapScriptableObject* _mapScriptableObject;
    std::vector<WaterLevelVisualApplicator*> _visualApplicators;
    bool _requiresConstantUpdates;
    AnimationCurve _waterDepthInfluenceToShaderCoverage;
    float m_currentWaterDepthInfluence;
    float _lastSetWaterDepthPercentageToCover;
    float _currentTileWaterDepth, _leftTileWaterDepth, _rightTileWaterDepth, _topTileWaterDepth, _bottomTileWaterDepth;
    Vec2 _centerPosOfCurrentTileCached;
    float _horizontalDistanceToEdgeOfTile, _verticalDistanceToEdgeOfTile;
    StatCharacter* _statCharacter;
    WorldMapGridCellTrackable* m_trackable;
    bool _isInWater;
    bool m_bound;
};

} // namespace crab

#endif
