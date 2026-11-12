// World.TargetCursor: an arrow that points from the player towards a tracked transform or position, sized by
// distance and optionally pinned to the screen edges (status trackers, POI / mushroom trackers).
#ifndef CRAB_TARGET_CURSOR_H
#define CRAB_TARGET_CURSOR_H

#include "../core/spawning_pool.h"
#include <map>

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

class APointOfInterest;
class EdibleMushroom;

// World.TargetTrackingManager: a pooled tracker per registered POI / mushroom (with Snout), by registration ID
class TargetTrackingManager : public Singleton<TargetTrackingManager> {
    CRAB_DECLARE_COMPONENT(TargetTrackingManager)
public:
    void load(LoadContext& ctx, const Node& d);
    u32 RegisterPointOfInterest(APointOfInterest* target);
    void UnregisterPointOfInterest(u32 trackingId);
    u32 RegisterMushroom(EdibleMushroom* target);
    void UnregisterMushroom(u32 trackingId);
private:
    void DoUnregister(std::map<u32, Ref<TargetCursor> >& trackers, u32 trackingId);
    static u32 _lastUsedPoiTrackerId, _lastUsedMushroomTrackerId;
    std::map<u32, Ref<TargetCursor> > _activePoiTrackers, _activeMushroomTrackers;
    ObjRef _poiTrackerPrefab, _mushroomTrackerPrefab;
};

} // namespace crab

#endif
