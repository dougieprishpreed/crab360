// Cinemachine replacement for the gameplay camera: CinemachineCamera (virtual camera),
// CinemachinePositionComposer (follow with damping / dead zone / lookahead),
// CinemachineBrain (drives the Unity Camera), TDE CinemachineCameraController and
// a simple impulse/shake source.
#ifndef CRAB_CINEMACHINE_H
#define CRAB_CINEMACHINE_H

#include "../../core/csharp.h"
#include "../../../engine/render/renderer2d.h"

namespace crab {

class CinemachinePositionComposer;

class CinemachineCamera : public Component {
    CRAB_DECLARE_COMPONENT(CinemachineCamera)
public:
    CinemachineCamera() : priority(10), orthographicSize(16), m_composer(0), m_snap(true) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    int priority;
    float orthographicSize;
    Ref<Transform> trackingTarget;
    void SetTarget(Transform* t) { trackingTarget = t; m_snap = true; }
    // computes the desired camera position for this frame
    Vec2 UpdateState(float dt);
    void ForceSnap() { m_snap = true; }
    static CinemachineCamera* Live();   // highest priority enabled vcam
private:
    CinemachinePositionComposer* m_composer;
    bool m_snap;
};

class CinemachinePositionComposer : public Component {
    CRAB_DECLARE_COMPONENT(CinemachinePositionComposer)
public:
    CinemachinePositionComposer();
    void load(LoadContext& ctx, const Node& d);
    Vec2 screenPosition;       // -0.5..0.5 offset of the target on screen
    bool deadZoneEnabled;
    Vec2 deadZoneSize;         // fraction of screen
    bool hardLimitsEnabled;
    Vec2 hardLimitsSize;
    Vec2 targetOffset;
    Vec2 damping;              // seconds
    bool lookaheadEnabled;
    float lookaheadTime, lookaheadSmoothing;
    bool lookaheadIgnoreY;
    // state
    Vec2 camPos;
    Vec2 lastTarget;
    Vec2 lookaheadVel;
    Vec2 smoothedLookahead;
    bool hasState;
    Vec2 Step(const Vec2& target, float orthoSize, float aspect, float dt, bool snap);
};

// Drives the Unity Camera on the same GameObject from the live virtual camera
class CinemachineBrain : public Component {
    CRAB_DECLARE_COMPONENT(CinemachineBrain)
public:
    CinemachineBrain() : m_camera(0), m_ignoreTimeScale(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void lateUpdate();
    int updateFlags() const { return WANT_LATE_UPDATE; }
    static CinemachineBrain* main();
    float zoomMultiplier;      // gameplay code may scale the lens (1 = data value)
private:
    Camera* m_camera;
    bool m_ignoreTimeScale;
};

// MoreMountains.TopDownEngine.CinemachineCameraController: follows the player
class Character;

// TopDownEngine's CinemachineCameraController: follows the character the LevelManager names (MMCameraEvent)
class CinemachineCameraController : public Component {
    CRAB_DECLARE_COMPONENT(CinemachineCameraController)
public:
    CinemachineCameraController() : FollowsAPlayer(true), FollowsPlayer(false), m_vcam(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void onDisable();
    void SetTarget(Character* character);
    void StartFollowing();
    void StopFollowing();
    void OnMMEvent(int eventType, Character* targetCharacter);
    bool FollowsAPlayer;
    bool FollowsPlayer;
    Ref<Character> TargetCharacter;
private:
    CinemachineCamera* m_vcam;
    bool m_bound;
};

void register_camera_components();

} // namespace crab

#endif
