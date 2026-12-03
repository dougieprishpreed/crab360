#include "cinemachine.h"
#include "cinemachine_impulse.h"
#include "../mapgen/map_generator.h"
#include "../../tde/tde.h"

namespace crab {

CRAB_DEFINE_COMPONENT(CinemachineCamera, Component)
CRAB_DEFINE_COMPONENT(CinemachinePositionComposer, Component)
CRAB_DEFINE_COMPONENT(CinemachineBrain, Component)
CRAB_DEFINE_COMPONENT(CinemachineCameraController, Component)
CRAB_REGISTER_SCRIPT(CinemachineCamera, "Unity.Cinemachine.CinemachineCamera")
CRAB_REGISTER_SCRIPT(CinemachinePositionComposer, "Unity.Cinemachine.CinemachinePositionComposer")
CRAB_REGISTER_SCRIPT(CinemachineBrain, "Unity.Cinemachine.CinemachineBrain")
CRAB_REGISTER_SCRIPT(CinemachineCameraController, "MoreMountains.TopDownEngine.CinemachineCameraController")

static std::vector<CinemachineCamera*>& vcams() {
    static std::vector<CinemachineCamera*> v;
    return v;
}

// --------------------------------------------------------------- CinemachineCamera
void CinemachineCamera::load(LoadContext& ctx, const Node& d) {
    static const Key kPrio("Priority"), kVal("m_Value"), kLens("Lens"), kOrtho("OrthographicSize"), kTarget("Target"),
        kTT("TrackingTarget");
    priority = d[kPrio][kVal].asInt(10);
    orthographicSize = d[kLens][kOrtho].asFloat(16);
    Transform* t = ctx.transform(d[kTarget][kTT]);
    if (t) trackingTarget = t;
}

void CinemachineCamera::onEnable() {
    vcams().push_back(this);
    m_snap = true;
}

void CinemachineCamera::onDisable() {
    std::vector<CinemachineCamera*>& v = vcams();
    for (u32 i = 0; i < v.size(); ++i)
        if (v[i] == this) { v.erase(v.begin() + i); break; }
}

CinemachineCamera* CinemachineCamera::Live() {
    std::vector<CinemachineCamera*>& v = vcams();
    CinemachineCamera* best = 0;
    for (u32 i = 0; i < v.size(); ++i)
        if (!best || v[i]->priority > best->priority) best = v[i];
    return best;
}

Vec2 CinemachineCamera::UpdateState(float dt) {
    if (!m_composer) m_composer = getComponent<CinemachinePositionComposer>();
    Transform* t = trackingTarget.get();
    Vec2 cur = transform()->position2();
    if (!t) return cur;
    float aspect = rhi() ? (float)rhi()->width() / (float)crab_max(1, rhi()->height()) : 16.0f / 9.0f;
    Vec2 p;
    if (m_composer) p = m_composer->Step(t->position2(), orthographicSize, aspect, dt, m_snap);
    else p = t->position2();
    m_snap = false;
    Vec3 cp = transform()->position();
    transform()->setPosition(Vec3(p.x, p.y, cp.z));
    return p;
}

// --------------------------------------------------------------- PositionComposer
CinemachinePositionComposer::CinemachinePositionComposer()
    : deadZoneEnabled(false), hardLimitsEnabled(false), damping(1, 1), lookaheadEnabled(false), lookaheadTime(0),
      lookaheadSmoothing(0), lookaheadIgnoreY(false), hasState(false) {}

void CinemachinePositionComposer::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kComp("Composition"), kSP("ScreenPosition"), kDZ("DeadZone"), kEn("Enabled"), kSize("Size"),
        kHL("HardLimits"), kTO("TargetOffset"), kDamp("Damping"), kLA("Lookahead"), kTime("Time"), kSmooth("Smoothing"),
        kIgn("IgnoreY");
    Node c = d[kComp];
    screenPosition = c[kSP].asVec2();
    deadZoneEnabled = c[kDZ][kEn].asBool();
    deadZoneSize = c[kDZ][kSize].asVec2();
    hardLimitsEnabled = c[kHL][kEn].asBool();
    hardLimitsSize = c[kHL][kSize].asVec2(Vec2(1, 1));
    targetOffset = d[kTO].asVec2();
    damping = d[kDamp].asVec2(Vec2(1, 1));
    Node la = d[kLA];
    lookaheadEnabled = la[kEn].asBool();
    lookaheadTime = la[kTime].asFloat();
    lookaheadSmoothing = la[kSmooth].asFloat();
    lookaheadIgnoreY = la[kIgn].asBool();
}

// Cinemachine's Damper.Damp: fraction of 'initial' to apply this frame
static float damp(float initial, float dampTime, float dt) {
    if (dampTime < 1e-4f || dt <= 0) return initial;
    static const float kNegligible = 4.6051702f;   // -ln(0.01)
    return initial * (1.0f - expf(-kNegligible * dt / dampTime));
}

Vec2 CinemachinePositionComposer::Step(const Vec2& target0, float ortho, float aspect, float dt, bool snap) {
    Vec2 target = target0 + targetOffset;
    if (!hasState || snap) {
        hasState = true;
        lastTarget = target;
        lookaheadVel = Vec2();
        smoothedLookahead = Vec2();
        camPos = target - Vec2(screenPosition.x * 2 * ortho * aspect, screenPosition.y * 2 * ortho);
        return camPos;
    }
    // lookahead: predict the target position from its velocity
    Vec2 aim = target;
    if (lookaheadEnabled && lookaheadTime > 0 && dt > 0) {
        Vec2 vel = (target - lastTarget) / dt;
        float s = lookaheadSmoothing > 0 ? clamp01(dt * 10.0f / lookaheadSmoothing) : 1.0f;
        lookaheadVel = Vec2::lerp(lookaheadVel, vel, s);
        Vec2 la = lookaheadVel * lookaheadTime;
        if (lookaheadIgnoreY) la.y = 0;
        smoothedLookahead = la;
        aim = target + smoothedLookahead;
    }
    lastTarget = target;
    float halfH = ortho, halfW = ortho * aspect;
    // target position on screen relative to the desired screen position (in world units)
    Vec2 desired = camPos + Vec2(screenPosition.x * 2 * halfW, screenPosition.y * 2 * halfH);
    Vec2 delta = aim - desired;
    if (deadZoneEnabled) {
        float dzx = deadZoneSize.x * halfW, dzy = deadZoneSize.y * halfH;
        if (fabsf(delta.x) <= dzx) delta.x = 0;
        else delta.x -= signf(delta.x) * dzx;
        if (fabsf(delta.y) <= dzy) delta.y = 0;
        else delta.y -= signf(delta.y) * dzy;
    }
    Vec2 move(damp(delta.x, damping.x, dt), damp(delta.y, damping.y, dt));
    camPos += move;
    if (hardLimitsEnabled) {
        // keep the (unpredicted) target within the hard limit rectangle
        float hx = hardLimitsSize.x * halfW, hy = hardLimitsSize.y * halfH;
        Vec2 d = target - (camPos + Vec2(screenPosition.x * 2 * halfW, screenPosition.y * 2 * halfH));
        if (d.x > hx) camPos.x += d.x - hx;
        if (d.x < -hx) camPos.x += d.x + hx;
        if (d.y > hy) camPos.y += d.y - hy;
        if (d.y < -hy) camPos.y += d.y + hy;
    }
    return camPos;
}

// --------------------------------------------------------------- Brain
static Ref<CinemachineBrain> g_brain;

void CinemachineBrain::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kIgn("IgnoreTimeScale");
    m_ignoreTimeScale = d[kIgn].asBool();
    zoomMultiplier = 1.0f;
}

void CinemachineBrain::awake() {
    m_camera = getComponent<Camera>();
    if (gameObject()->compareTag("MainCamera") || !g_brain.valid()) g_brain = this;
}

CinemachineBrain* CinemachineBrain::main() { return g_brain.get(); }

void CinemachineBrain::lateUpdate() {
    CinemachineCamera* live = CinemachineCamera::Live();
    if (!live || !m_camera) return;
    float dt = m_ignoreTimeScale ? Time::unscaledDeltaTime : Time::deltaTime;
    Vec2 p = live->UpdateState(dt);
    Vec3 cur = transform()->position();
    // the impulse listener's correction (the boss countdown's shake). The orthographic camera can't tilt here: its
    // pitch and yaw become the view shift they cause on the sprite plane (distance times the tangent); the roll (a few
    // hundredths of a degree) is left out
    Vec2 shake;
    Vec3 corrPos, corrRot;
    if (CinemachineImpulseListener* listener = CinemachineImpulseListener::Active())
        if (listener->GetCorrection(dt, corrPos, corrRot)) {
            float distance = fabsf(cur.z);
            const float kDegToRad = 3.14159265f / 180.0f;
            shake = Vec2(corrPos.x + distance * tanf(corrRot.y * kDegToRad), corrPos.y - distance * tanf(corrRot.x * kDegToRad));
        }
    CinemachineImpulseListener::s_lastCorrection = Vec3(shake.x, shake.y, 0);
    transform()->setPosition(Vec3(p.x + shake.x, p.y + shake.y, cur.z));
    m_camera->orthographicSize = live->orthographicSize * zoomMultiplier;
}

// --------------------------------------------------------------- controller
void CinemachineCameraController::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kF("FollowsAPlayer");
    FollowsAPlayer = d[kF].asBool(true);
}

// C#-ok: _confiner (ListenToSetConfinerEvents is off), ManualUpVector
void CinemachineCameraController::awake() { m_vcam = getComponent<CinemachineCamera>(); }

void CinemachineCameraController::onEnable() {
    if (m_bound) return;
    m_bound = true;
    MMCameraEvent::Listeners.add<CinemachineCameraController, &CinemachineCameraController::OnMMEvent>(this);
}

void CinemachineCameraController::onDisable() {
    if (!m_bound) return;
    m_bound = false;
    MMCameraEvent::Listeners.remove<CinemachineCameraController, &CinemachineCameraController::OnMMEvent>(this);
}

void CinemachineCameraController::SetTarget(Character* character) { TargetCharacter = character; }

void CinemachineCameraController::StartFollowing() {
    if (!FollowsAPlayer) return;
    FollowsPlayer = true;
    Character* c = TargetCharacter.get();
    GameObject* target = c ? c->CameraTarget.get() : 0;
    if (!target || !m_vcam) return;
    m_vcam->SetTarget(target->transform());
    m_vcam->setEnabled(true);
}

void CinemachineCameraController::StopFollowing() {
    if (!FollowsAPlayer) return;
    FollowsPlayer = false;
    if (!m_vcam) return;
    m_vcam->SetTarget(0);
    m_vcam->setEnabled(false);
}

// C#-ok: RefreshPosition, ResetPriorities, SetConfiner (nothing in the game sends them; the confiner events are off)
void CinemachineCameraController::OnMMEvent(int eventType, Character* targetCharacter) {
    switch (eventType) {
    case MMCameraEvent::SetTargetCharacter:
        SetTarget(targetCharacter);
        break;
    case MMCameraEvent::StartFollowing:
        if (targetCharacter && targetCharacter != TargetCharacter.get()) return;
        StartFollowing();
        break;
    case MMCameraEvent::StopFollowing:
        if (targetCharacter && targetCharacter != TargetCharacter.get()) return;
        StopFollowing();
        break;
    default:
        break;
    }
}

void register_camera_components() {}

} // namespace crab
