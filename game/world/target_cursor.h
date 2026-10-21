// World.TargetCursor: an arrow that points from the player towards a tracked transform or position, sized by
// distance and optionally pinned to the screen edges (status trackers, POI / mushroom trackers).
#ifndef CRAB_TARGET_CURSOR_H
#define CRAB_TARGET_CURSOR_H

#include "../core/spawning_pool.h"

namespace crab {

enum EObjectiveCursorTrackingMode { CursorTracking_None = 0, CursorTracking_Transform = 1, CursorTracking_Position = 2 };

class TargetCursor : public Component, public ISpawningPoolBehaviour {
    CRAB_DECLARE_COMPONENT(TargetCursor)
public:
    TargetCursor()
        : _directionOfTargetObject(0), _rotateToFaceTarget(false), _projectToEdgesOfScreen(false), _distFromPlayer(1),
          _maxDistanceCanBeEnhancedByPlayerSenses(false), _forceAlwaysShowNoMatterTheDistance(false), _moveTowardsTargetSpeed(10),
          _allowShowingPositionMarker(false), _positionMarker(0), _isShowingDestinationCircle(false), Mode(CursorTracking_None),
          DistanceToTarget(0) {}
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool IsTracking() const { return Mode != CursorTracking_None; }
    Vec3 CurrentTargetPosition() const;
    void SetTarget(Transform* target);
    void SetTarget(const Vec3& target);
    void StopTracking(bool hideVisuals = true);
    void OnReturnedBackToSpawningPool() { StopTracking(true); }
    void OnPulledFromSpawningPool() {}
    int Mode;
    float DistanceToTarget;
private:
    void DoStartTracking();
    void UpdateDestinationTargetPosition(Vec3 targetPosition);
    void UpdateDirectionOfTargetTransform(const Vec3& playerPosition, const Vec3& targetPosition);
    void SetShowPositioningMarker(bool shouldShow);
    Transform* _directionOfTargetObject;
    bool _rotateToFaceTarget;
    bool _projectToEdgesOfScreen;
    float _distFromPlayer;
    bool _maxDistanceCanBeEnhancedByPlayerSenses;
    AnimationCurve _scaleAtDistance;
    bool _forceAlwaysShowNoMatterTheDistance;
    float _moveTowardsTargetSpeed;
    bool _allowShowingPositionMarker;
    Transform* _positionMarker;
    bool _isShowingDestinationCircle;
    Ref<Transform> _targetTransform;
    Vec3 _targetPosition;
};

} // namespace crab

#endif
