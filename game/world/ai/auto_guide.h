// World.AI.AutoGuideToPlayer: enemies spawned far away (or outside the active region) sprint straight to the player
// with their AI, senses and the heavier colliders off, until they are close to the camera or run out of time.
#ifndef CRAB_AUTO_GUIDE_H
#define CRAB_AUTO_GUIDE_H

#include "ai_detection.h"

namespace crab {

class NavMeshAgent;
class Collider2D;

class AutoGuideToPlayer : public Component, public IAiDisabler {
    CRAB_DECLARE_COMPONENT(AutoGuideToPlayer)
public:
    AutoGuideToPlayer()
        : _isAllowedToAutoGuide(true), _aiDetectionController(0), _gridCellTrackable(0), _navMeshAgent(0), _reguidingFrequency(0.2f),
          _minDistanceBeforeAutoGuideStops(20), _maxTimeAllowedBeforeAutoGuideStops(5), _defaultObstacleAvoidance(0), _timeToStopAutoGuide(0),
          __isAutoGuiding(false), _timeTillNextReevaluation(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool IsAutoGuiding() const { return __isAutoGuiding; }
private:
    void SetIsAutoGuiding(bool value);
    void ReevaluateGuiding();
    bool ShouldAutoGuide() const;
    void ClearAutoGuide();
    void SetColliderEnableState(bool isEnabled);
    void ApplyColliderAndSensorState();
    bool _isAllowedToAutoGuide;
    AIDetectionController* _aiDetectionController;
    WorldMapGridCellTrackable* _gridCellTrackable;
    NavMeshAgent* _navMeshAgent;
    float _reguidingFrequency;
    float _minDistanceBeforeAutoGuideStops;
    float _maxTimeAllowedBeforeAutoGuideStops;
    AnimationCurve _autoguideSpeedMultiplierCurve;
    std::vector<Collider2D*> _collidersToDisableWhenAutoguiding;
    int _defaultObstacleAvoidance;
    float _timeToStopAutoGuide;
    bool __isAutoGuiding;
    float _timeTillNextReevaluation;
};

} // namespace crab

#endif
