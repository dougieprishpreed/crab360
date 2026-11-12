#include "target_cursor.h"
#include "camera/combat_camera.h"
#include "characters/stat_character.h"
#include "pois/poi.h"
#include "mushrooms/mushrooms.h"
#include "../../engine/render/rhi.h"
#include <float.h>

namespace crab {

CRAB_DEFINE_COMPONENT(TargetCursor, Component)
CRAB_REGISTER_SCRIPT(TargetCursor, "World.TargetCursor")
CRAB_DEFINE_COMPONENT(TargetTrackingManager, Component)
CRAB_REGISTER_SCRIPT(TargetTrackingManager, "World.TargetTrackingManager")

// ======================================================================= TargetTrackingManager
u32 TargetTrackingManager::_lastUsedPoiTrackerId = 0;
u32 TargetTrackingManager::_lastUsedMushroomTrackerId = 0;

void TargetTrackingManager::load(LoadContext&, const Node& d) {
    static const Key kPoi("_poiTrackerPrefab"), kMushroom("_mushroomTrackerPrefab");
    _poiTrackerPrefab = d[kPoi].asRef();
    _mushroomTrackerPrefab = d[kMushroom].asRef();
}

u32 TargetTrackingManager::RegisterPointOfInterest(APointOfInterest* target) {
    u32 id = ++_lastUsedPoiTrackerId;
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    TargetCursor* tracker = pool ? pool->GetInstance<TargetCursor>(_poiTrackerPrefab, 0) : 0;
    if (tracker && target) {
        tracker->SetTarget(target->transform());
        _activePoiTrackers[id] = tracker;
    }
    return id;
}

u32 TargetTrackingManager::RegisterMushroom(EdibleMushroom* target) {
    u32 id = ++_lastUsedMushroomTrackerId;
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    TargetCursor* tracker = pool ? pool->GetInstance<TargetCursor>(_mushroomTrackerPrefab, 0) : 0;
    if (tracker && target) {
        tracker->SetTarget(target->MushroomTrackerTarget());
        _activeMushroomTrackers[id] = tracker;
    }
    return id;
}

void TargetTrackingManager::DoUnregister(std::map<u32, Ref<TargetCursor> >& trackers, u32 trackingId) {
    std::map<u32, Ref<TargetCursor> >::iterator it = trackers.find(trackingId);
    if (it == trackers.end()) {
        CRAB_LOG("[TargetTrackingManager] Unable to find target cursor for ID %u. Did you try to unregister it twice?\n", trackingId);
        return;
    }
    if (it->second.valid()) return_to_spawning_pool(it->second.get());
    trackers.erase(it);
}

void TargetTrackingManager::UnregisterPointOfInterest(u32 trackingId) { DoUnregister(_activePoiTrackers, trackingId); }
void TargetTrackingManager::UnregisterMushroom(u32 trackingId) { DoUnregister(_activeMushroomTrackers, trackingId); }

static const float Y_PERCENTAGE_OFFSET_TO_PUSH_CENTER_UP_TO_AVOID_CLIPPING = 0.1f;
static const float Y_PERCENTAGE_FROM_TOP_AND_BOTTOM_OF_SCREEN_ALLOWED_TO_AVOID_CLIPPING = 0.85f;

void TargetCursor::load(LoadContext& ctx, const Node& d) {
    static const Key kDir("_directionOfTargetObject"), kRot("_rotateToFaceTarget"), kEdges("_projectToEdgesOfScreen"), kDist("_distFromPlayer"),
        kSenses("_maxDistanceCanBeEnhancedByPlayerSenses"), kScale("_scaleAtDistance"), kForce("_forceAlwaysShowNoMatterTheDistance"),
        kSpeed("_moveTowardsTargetSpeed"), kAllowMarker("_allowShowingPositionMarker"), kMarker("_positionMarker");
    _directionOfTargetObject = ctx.transform(d[kDir]);
    _rotateToFaceTarget = d[kRot].asBool();
    _projectToEdgesOfScreen = d[kEdges].asBool();
    _distFromPlayer = d[kDist].asFloat(1);
    _maxDistanceCanBeEnhancedByPlayerSenses = d[kSenses].asBool();
    _scaleAtDistance.load(d[kScale]);
    _forceAlwaysShowNoMatterTheDistance = d[kForce].asBool();
    _moveTowardsTargetSpeed = d[kSpeed].asFloat(10);
    _allowShowingPositionMarker = d[kAllowMarker].asBool();
    _positionMarker = ctx.transform(d[kMarker]);
}

Vec3 TargetCursor::CurrentTargetPosition() const {
    if (Mode != CursorTracking_Transform) return _targetPosition;
    Transform* t = _targetTransform.get();
    return t ? t->position() : Vec3();
}

static void set_go_active(Transform* t, bool active) {
    if (t) t->gameObject()->setActive(active);
}

void TargetCursor::SetTarget(Transform* target) {
    if (!target) {
        StopTracking(true);
        return;
    }
    _targetPosition = Vec3();
    _targetTransform = target;
    Mode = CursorTracking_Transform;
    DoStartTracking();
    if (_directionOfTargetObject) _directionOfTargetObject->setPosition(target->position());
}

void TargetCursor::SetTarget(const Vec3& target) {
    _targetTransform.reset();
    _targetPosition = target;
    Mode = CursorTracking_Position;
    DoStartTracking();
    if (_directionOfTargetObject) _directionOfTargetObject->setPosition(target);
}

void TargetCursor::StopTracking(bool hideVisuals) {
    _targetTransform.reset();
    _targetPosition = Vec3();
    Mode = CursorTracking_None;
    set_go_active(_directionOfTargetObject, !hideVisuals);
    set_go_active(_positionMarker, false);
}

void TargetCursor::DoStartTracking() {
    _isShowingDestinationCircle = false;
    set_go_active(_directionOfTargetObject, true);
    set_go_active(_positionMarker, false);
}

// the arrow scales with the distance to the player and hides past the end of the curve (extended by Senses)
void TargetCursor::update() {
    if (Mode == CursorTracking_None) return;
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (!player) return;
    if (Mode == CursorTracking_Transform && !_targetTransform.valid()) {
        StopTracking(true);
        return;
    }
    Vec3 playerPosition = player->transform()->position();
    Vec3 targetPosition = Mode == CursorTracking_Transform ? _targetTransform.get()->position() : _targetPosition;
    DistanceToTarget = (playerPosition - targetPosition).length();
    if (_scaleAtDistance.empty()) return;
    float maxDistance = _scaleAtDistance.key(_scaleAtDistance.keyCount() - 1).time;
    if (_maxDistanceCanBeEnhancedByPlayerSenses) {
        PlayerStats* s = PlayerStats::Instance();
        if (!s) return;
        maxDistance *= s->Senses.value();
    }
    float scale = DistanceToTarget <= maxDistance || _forceAlwaysShowNoMatterTheDistance ? _scaleAtDistance.evaluate(DistanceToTarget) : 0.0f;
    if (!_directionOfTargetObject) return;
    _directionOfTargetObject->setLocalScale(Vec3(scale, scale, scale));
    UpdateDirectionOfTargetTransform(playerPosition, targetPosition);
}

void TargetCursor::UpdateDestinationTargetPosition(Vec3 targetPosition) {
    if (_allowShowingPositionMarker && _positionMarker) {
        targetPosition.y = 0.1f;
        _positionMarker->setPosition(targetPosition);
    }
    if (!_directionOfTargetObject) return;
    // Vector3.MoveTowards
    float maxDelta = _moveTowardsTargetSpeed * Time::deltaTime;
    Vec3 current = _directionOfTargetObject->position();
    Vec3 delta = targetPosition - current;
    float sq = delta.dot(delta);
    Vec3 next = targetPosition;
    if (sq != 0.0f && (maxDelta < 0.0f || maxDelta * maxDelta < sq)) next = current + delta * (maxDelta / sqrtf(sq));
    _directionOfTargetObject->setPosition(next);
}

// off screen, the arrow sits on the screen edge (inset so it isn't clipped) along the line from the screen centre to
// the target; on screen it slides onto the target.  Without edge projection it orbits the player.
void TargetCursor::UpdateDirectionOfTargetTransform(const Vec3& playerPosition, const Vec3& targetPosition) {
    Vec3 dir;
    Vec3 pos;
    if (!_projectToEdgesOfScreen) {
        dir = (targetPosition - playerPosition).normalized();
        pos = playerPosition + dir * _distFromPlayer;
    } else {
        CombatCamera* cc = CombatCamera::instance();
        if (!cc) return;
        const Bounds& b = cc->CameraBounds();
        RHI* r = rhi();
        float aspect = r && r->height() > 0 ? (float)r->width() / (float)r->height() : 16.0f / 9.0f;
        float halfWidth = b.extents.x - 1.0f - 0.5f;
        float halfHeight = b.extents.y - aspect - 0.5f;
        float allowedHalfHeight = halfHeight * Y_PERCENTAGE_FROM_TOP_AND_BOTTOM_OF_SCREEN_ALLOWED_TO_AVOID_CLIPPING;
        float centerY = b.center.y + halfHeight * Y_PERCENTAGE_OFFSET_TO_PUSH_CENTER_UP_TO_AVOID_CLIPPING;
        float tx = targetPosition.x, ty = targetPosition.y;
        bool inX = b.center.x - halfWidth <= tx && tx <= b.center.x + halfWidth;
        bool inY = centerY - allowedHalfHeight <= ty && ty <= centerY + allowedHalfHeight;
        bool onScreen = inX && inY;
        if (_allowShowingPositionMarker && _isShowingDestinationCircle != onScreen) {
            _isShowingDestinationCircle = onScreen;
            set_go_active(_positionMarker, onScreen);
            set_go_active(_directionOfTargetObject, !onScreen);
        }
        if (onScreen) {
            UpdateDestinationTargetPosition(targetPosition);
            return;
        }
        Vec3 fromCenter(tx - b.center.x, ty - centerY, targetPosition.z - b.center.z);
        dir = fromCenter.normalized();
        // where the centre->target line leaves the inset screen rectangle
        float ox, oy;
        if (inX) {
            oy = fromCenter.y < 0.0f ? -allowedHalfHeight : allowedHalfHeight;
            ox = fromCenter.y != 0.0f ? oy * fromCenter.x / fromCenter.y : 0.0f;
        } else if (inY) {
            ox = fromCenter.x < 0.0f ? -halfWidth : halfWidth;
            oy = fromCenter.x != 0.0f ? ox * fromCenter.y / fromCenter.x : 0.0f;
        } else {
            float sx = fromCenter.x != 0.0f ? halfWidth / fabsf(fromCenter.x) : FLT_MAX;
            float sy = fromCenter.y != 0.0f ? allowedHalfHeight / fabsf(fromCenter.y) : FLT_MAX;
            float s = crab_min(sx, sy);
            ox = fromCenter.x * s;
            oy = fromCenter.y * s;
        }
        ox = crab_clamp(ox, -halfWidth, halfWidth);
        oy = crab_clamp(oy, -allowedHalfHeight, allowedHalfHeight);
        pos = Vec3(b.center.x + ox, centerY + oy, 10.0f);
    }
    if (!_directionOfTargetObject) return;
    _directionOfTargetObject->setPosition(pos);
    // _rotateToFaceTarget (transform.forward = direction) is off on every cursor in the game data
}

void TargetCursor::SetShowPositioningMarker(bool shouldShow) {
    if (!_allowShowingPositionMarker || _isShowingDestinationCircle == shouldShow) return;
    _isShowingDestinationCircle = shouldShow;
    set_go_active(_positionMarker, shouldShow);
    set_go_active(_directionOfTargetObject, !shouldShow);
}

} // namespace crab
