#include "virtual_mouse.h"
#include "../input/game_input.h"
#include "../save/save_manager.h"
#include "../tde/tde.h"
#include "../world/world_events.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_select.h"
#include "../../engine/ui/ui_system.h"
#include "../../engine/scene/world.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(VirtualMousePriorityTarget, Component)
CRAB_REGISTER_SCRIPT(VirtualMousePriorityTarget, "World.UI.VirtualMousePriorityTarget")
CRAB_DEFINE_COMPONENT(VirtualMouseInput, Component)
CRAB_REGISTER_SCRIPT(VirtualMouseInput, "UnityEngine.InputSystem.UI.VirtualMouseInput")
CRAB_DEFINE_COMPONENT(VirtualMouseUI, Component)
CRAB_REGISTER_SCRIPT(VirtualMouseUI, "World.UI.VirtualMouseUI")

static const char* const CURSOR_ACCELERATION_MULTIPLIER_KEY = "CursorAccelerationMultiplier";
static const float MAX_CURSOR_ACCELERATION_MULTIPLIER = 2.0f;

// ======================================================================= VirtualMousePriorityTarget
static std::vector<VirtualMousePriorityTarget*>& priority_targets() {
    static std::vector<VirtualMousePriorityTarget*> s_targets;
    return s_targets;
}

const std::vector<VirtualMousePriorityTarget*>& VirtualMousePriorityTarget::AvailableVirtualMousePriorityTarget() { return priority_targets(); }

void VirtualMousePriorityTarget::load(LoadContext&, const Node& d) {
    static const Key kPriority("_targetPriority");
    _targetPriority = d[kPriority].asInt();
}

void VirtualMousePriorityTarget::onEnable() {
    std::vector<VirtualMousePriorityTarget*>& v = priority_targets();
    for (u32 i = 0; i < v.size(); ++i)
        if (v[i] == this) return;
    v.push_back(this);
}

void VirtualMousePriorityTarget::onDisable() {
    std::vector<VirtualMousePriorityTarget*>& v = priority_targets();
    for (u32 i = 0; i < v.size(); ++i)
        if (v[i] == this) { v.erase(v.begin() + i); return; }
}

// ======================================================================= VirtualMouseInput
void VirtualMouseInput::load(LoadContext& ctx, const Node& d) {
    static const Key kTransform("m_CursorTransform"), kSpeed("m_CursorSpeed");
    m_CursorTransform = ctx.get<RectTransform>(d[kTransform]);
    m_CursorSpeed = d[kSpeed].asFloat(400);
}

// the Input System's default stick deadzone (0.125 .. 0.925, radial)
static Vec2 stick_deadzone(float x, float y) {
    const float mn = 0.125f, mx = 0.925f;
    float m = sqrtf(x * x + y * y);
    if (m < mn) return Vec2(0, 0);
    float scaled = (m - mn) / (mx - mn);
    if (scaled > 1) scaled = 1;
    return Vec2(x / m * scaled, y / m * scaled);
}

// UpdateMotion: the stick's value times the cursor speed (pixels a second, real time), clamped to the screen
void VirtualMouseInput::update() {
    const GamepadState& p = EventSystem::get().pad();
    m_LastStickValue = stick_deadzone(p.lx, p.ly);
    VirtualMouseUI* ui = VirtualMouseUI::Instance();
    bool active = ui && ui->IsVirtualMouseActive() && isActiveAndEnabled();
    // C#-ok: the port's d-pad selection sits alongside the stick's cursor; outside pointer mode the cursor rests on the
    // selected element, and the stick moves it on from there
    if (active && !EventSystem::get().pointerMode()) {
        Selectable* sel = EventSystem::get().selected();
        if (sel && sel->isActiveAndEnabled() && sel->transform()->isRectTransform())
            SetPosition(static_cast<RectTransform*>(sel->transform())->worldRect().center());
    }
    if (active && (m_LastStickValue.x != 0 || m_LastStickValue.y != 0)) {
        Vec2 pos = m_position + m_LastStickValue * (m_CursorSpeed * Time::unscaledDeltaTime);
        SetPosition(pos);
        EventSystem::get().pointerMoved();
    }
    if (active) PlaceCursor();
    EventSystem::get().setPointer(active, m_position, m_CursorTransform ? m_CursorTransform->gameObject() : 0);
}

void VirtualMouseInput::SetPosition(const Vec2& position) {
    float w = (float)UISystem::get().screenWidth(), h = (float)UISystem::get().screenHeight();
    m_position = Vec2(crab_max(0.0f, crab_min(position.x, w)), crab_max(0.0f, crab_min(position.y, h)));
}

// the software cursor at the virtual mouse's position (screen-space canvases' world space is pixels)
void VirtualMouseInput::PlaceCursor() {
    RectTransform* c = m_CursorTransform;
    Transform* parent = c ? c->parent() : 0;
    if (!c || !parent || !parent->isRectTransform()) return;
    RectTransform* prt = static_cast<RectTransform*>(parent);
    Vec3 local = prt->localToWorld().inverse().transformPoint(Vec3(m_position.x, m_position.y, 0));
    const Rect& pr = prt->rect();
    Vec2 anchor(pr.x + c->anchorMin.x * pr.w, pr.y + c->anchorMin.y * pr.h);
    c->setAnchoredPosition(Vec2(local.x, local.y) - anchor);
}

// ======================================================================= VirtualMouseUI
Ref<VirtualMouseUI> VirtualMouseUI::s_instance;
Vec2 VirtualMouseUI::s_lastSetVirtualMousePos;

VirtualMouseUI::VirtualMouseUI()
    : _visualImage(0), _virtualMouseImage(0), _virtualMouseRectTransform(0), _canvasRectTransform(0), _minCursorSpeed(150),
      _maxCursorSpeed(400), _accelerationTime(0.8f), _minDotProductAngle(0.4f), _maxDotProductAngle(0.8f),
      _minLinearHoldTimeBeforeAccelerating(0.2f), _holdTime(0), _linearHoldTime(0), _isVirtualMouseActive(false), _virtualMouseInput(0),
      m_bound(false) {}

void VirtualMouseUI::load(LoadContext& ctx, const Node& d) {
    static const Key kVisual("_visualImage"), kImage("_virtualMouseImage"), kRect("_virtualMouseRectTransform"), kCanvas("_canvasRectTransform"),
        kCurve("_accelerationCurve"), kMin("_minCursorSpeed"), kMax("_maxCursorSpeed"), kTime("_accelerationTime"), kMinDot("_minDotProductAngle"),
        kMaxDot("_maxDotProductAngle"), kHold("_minLinearHoldTimeBeforeAccelerating");
    _visualImage = ctx.get<Image>(d[kVisual]);
    _virtualMouseImage = ctx.get<Image>(d[kImage]);
    _virtualMouseRectTransform = ctx.get<RectTransform>(d[kRect]);
    _canvasRectTransform = ctx.get<RectTransform>(d[kCanvas]);
    _accelerationCurve.load(d[kCurve]);
    _minCursorSpeed = d[kMin].asFloat(150);
    _maxCursorSpeed = d[kMax].asFloat(400);
    _accelerationTime = d[kTime].asFloat(0.8f);
    _minDotProductAngle = d[kMinDot].asFloat(0.4f);
    _maxDotProductAngle = d[kMaxDot].asFloat(0.8f);
    _minLinearHoldTimeBeforeAccelerating = d[kHold].asFloat(0.2f);
}

// one per scene (the first); the VirtualMouseInput beside it moves the cursor
void VirtualMouseUI::awake() {
    if (!s_instance.valid()) s_instance = this;
    _virtualMouseInput = getComponent<VirtualMouseInput>();
}

bool VirtualMouseUI::AreVisualsEnabled() const { return _visualImage && _visualImage->enabled(); }
void VirtualMouseUI::SetAreVisualsEnabled(bool value) {
    if (_visualImage) _visualImage->setEnabled(value);
}

float VirtualMouseUI::NormalizedCursorAccelerationMultiplier() {
    return SaveManager::Instance().GetPrefFloat(CURSOR_ACCELERATION_MULTIPLIER_KEY, 0.5f);
}

void VirtualMouseUI::SetNormalizedCursorAccelerationMultiplier(float value) {
    SaveManager::Instance().SetPrefFloat(CURSOR_ACCELERATION_MULTIPLIER_KEY, value);
}

bool VirtualMouseUI::IsOnCombatScreen() const { return IGuiManager::HasInstance() && IGuiManager::Instance->IsOnCombatScreen(); }

void VirtualMouseUI::Bind(bool bind) {
    if (bind == m_bound) return;
    m_bound = bind;
    if (bind) {
        WorldEvents::OnGameDeviceChanged.add<VirtualMouseUI, &VirtualMouseUI::GameInput_OnGameDeviceChanged>(this);
        WorldEvents::PauseScreenOpened.add<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::GeneticsRequested.add<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::GeneticsConfirmed.add<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::PauseScreenClosed.add<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::CharacterScreenOpened.add<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::CharacterScreenClosed.add<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::CodexScreenClosed.add<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::EvolutionScreenShown.add<VirtualMouseUI, &VirtualMouseUI::UpdateVisibilityShown>(this);
        WorldEvents::EvolutionScreenClosed.add<VirtualMouseUI, &VirtualMouseUI::Hide>(this);
        WorldEvents::PoiScreenShown.add<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::PoiScreenClosed.add<VirtualMouseUI, &VirtualMouseUI::Hide>(this);
        WorldEvents::PlayerLost.add<VirtualMouseUI, &VirtualMouseUI::OnPlayerEndScreenReason>(this);
        WorldEvents::PlayerWon.add<VirtualMouseUI, &VirtualMouseUI::OnPlayerEndScreenReason>(this);
        WorldEvents::EndlessStarted.add<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::BeforeMapSetupStarted.add<VirtualMouseUI, &VirtualMouseUI::Hide>(this);
    } else {
        WorldEvents::OnGameDeviceChanged.remove<VirtualMouseUI, &VirtualMouseUI::GameInput_OnGameDeviceChanged>(this);
        WorldEvents::PauseScreenOpened.remove<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::GeneticsRequested.remove<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::GeneticsConfirmed.remove<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::PauseScreenClosed.remove<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::CharacterScreenOpened.remove<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::CharacterScreenClosed.remove<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::CodexScreenClosed.remove<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::EvolutionScreenShown.remove<VirtualMouseUI, &VirtualMouseUI::UpdateVisibilityShown>(this);
        WorldEvents::EvolutionScreenClosed.remove<VirtualMouseUI, &VirtualMouseUI::Hide>(this);
        WorldEvents::PoiScreenShown.remove<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::PoiScreenClosed.remove<VirtualMouseUI, &VirtualMouseUI::Hide>(this);
        WorldEvents::PlayerLost.remove<VirtualMouseUI, &VirtualMouseUI::OnPlayerEndScreenReason>(this);
        WorldEvents::PlayerWon.remove<VirtualMouseUI, &VirtualMouseUI::OnPlayerEndScreenReason>(this);
        WorldEvents::EndlessStarted.remove<VirtualMouseUI, &VirtualMouseUI::UpdateVisibility>(this);
        WorldEvents::BeforeMapSetupStarted.remove<VirtualMouseUI, &VirtualMouseUI::Hide>(this);
    }
}

// the screens that open and close over the run show or hide it; it starts shown off the combat screen
void VirtualMouseUI::start() {
    Bind(true);
    UpdateVisibility();
}

void VirtualMouseUI::onEnable() { UpdateVisibility(); }

void VirtualMouseUI::onDestroy() {
    Bind(false);
    if (s_instance.get() == this) s_instance.reset();
    EventSystem::get().setPointer(false, s_lastSetVirtualMousePos, 0);
}

void VirtualMouseUI::GameInput_OnGameDeviceChanged(int) {
    if (GameInput::ActiveDevice() == GameDevice_Gamepad && !IsOnCombatScreen()) {
        if (_virtualMouseInput) _virtualMouseInput->SetPosition(s_lastSetVirtualMousePos);
        SetCursorShown(true);
    } else {
        SetCursorShown(false);
    }
}

void VirtualMouseUI::UpdateVisibility() {
    if (GameInput::ActiveDevice() == GameDevice_Gamepad && !IsOnCombatScreen()) {
        SnapToCorrectScreenPosition();
        SetCursorShown(true);
    } else {
        SetCursorShown(false);
    }
}

void VirtualMouseUI::OnPlayerEndScreen() {
    if (GameInput::ActiveDevice() != GameDevice_Gamepad) return;
    SnapToCorrectScreenPosition();
    SetCursorShown(true);
}

void VirtualMouseUI::SetCursorShown(bool shown) {
    _isVirtualMouseActive = shown;
    if (_virtualMouseImage) _virtualMouseImage->gameObject()->setActive(shown);
    if (_virtualMouseInput) EventSystem::get().setPointer(shown, _virtualMouseInput->Position(),
                                                          _virtualMouseInput->CursorTransform() ? _virtualMouseInput->CursorTransform()->gameObject() : 0);
}

void VirtualMouseUI::Show() { SetCursorShown(true); }
void VirtualMouseUI::Hide() { SetCursorShown(false); }

// the active priority target with the lowest priority (0 takes it at once), else the screen's centre
void VirtualMouseUI::SnapToCorrectScreenPosition() {
    const std::vector<VirtualMousePriorityTarget*>& targets = VirtualMousePriorityTarget::AvailableVirtualMousePriorityTarget();
    VirtualMousePriorityTarget* best = 0;
    int bestPriority = 3;
    for (u32 i = 0; i < targets.size(); ++i) {
        VirtualMousePriorityTarget* t = targets[i];
        if (!t || !t->gameObject()->activeInHierarchy()) continue;
        int priority = t->TargetPriority();
        if (priority < bestPriority) {
            bestPriority = priority;
            best = t;
        }
        if (priority == 0) break;
    }
    if (!best) {
        ResetMouseToCenter();
        return;
    }
    UISystem::get().updateIfNeeded();
    if (_virtualMouseInput) _virtualMouseInput->SetPosition(best->transform()->position2());
}

void VirtualMouseUI::ResetMouseToCenter() {
    if (_virtualMouseInput)
        _virtualMouseInput->SetPosition(Vec2(UISystem::get().screenWidth() * 0.5f, UISystem::get().screenHeight() * 0.5f));
}

void VirtualMouseUI::DebugMoveTo(const Vec2& screenPos) {
    if (_virtualMouseInput) _virtualMouseInput->SetPosition(screenPos);
    EventSystem::get().pointerMoved();
}

// the cursor speeds up while the stick holds a direction: after _minLinearHoldTimeBeforeAccelerating in roughly the
// same direction the hold time grows (a wider turn keeps it, a sharp one or letting go resets it) and the speed goes
// from the minimum to the maximum along the acceleration curve over _accelerationTime, times the settings' multiplier
// (0.5 = x1) and the canvas scale; the cursor keeps its size on screen and draws over the rest
void VirtualMouseUI::update() {
    if (!_isVirtualMouseActive || !_virtualMouseInput) return;
    Vec2 stick = _virtualMouseInput->LastStickValue();
    float mag = stick.length();
    Vec2 dir = mag > 1e-5f ? stick * (1.0f / mag) : Vec2(0, 0);
    float dot = dir.x * _lastInputDirection.x + dir.y * _lastInputDirection.y;
    if (dir.sqrLength() < 9.9999994e-11f || dot < _minDotProductAngle) {
        _holdTime = 0;
        _linearHoldTime = 0;
    } else if (dot < _maxDotProductAngle) {
        _linearHoldTime = 0;
    } else {
        _linearHoldTime += Time::unscaledDeltaTime;
        if (_minLinearHoldTimeBeforeAccelerating <= _linearHoldTime) _holdTime += Time::unscaledDeltaTime;
    }
    float t = clamp01(_holdTime / _accelerationTime);
    _lastInputDirection = dir;
    float curve = clamp01(_accelerationCurve.evaluate(t));
    float multiplier = NormalizedCursorAccelerationMultiplier();
    if (!_canvasRectTransform) return;
    float canvasScale = _canvasRectTransform->localScale().x;
    if (canvasScale <= 0) canvasScale = 1;
    transform()->setLocalScale(Vec3(1.0f / canvasScale, 1.0f / canvasScale, 1.0f / canvasScale));
    _virtualMouseInput->SetCursorSpeed(canvasScale * (multiplier * MAX_CURSOR_ACCELERATION_MULTIPLIER) *
                                       ((_maxCursorSpeed - _minCursorSpeed) * curve + _minCursorSpeed));
    if (_virtualMouseImage) _virtualMouseImage->transform()->setLocalScale(Vec3(canvasScale, canvasScale, canvasScale));
    transform()->setAsLastSibling();
}

// the virtual mouse kept on the screen; its position remembered
void VirtualMouseUI::lateUpdate() {
    if (!_isVirtualMouseActive || !_virtualMouseInput) return;
    _virtualMouseInput->SetPosition(_virtualMouseInput->Position());
    s_lastSetVirtualMousePos = _virtualMouseInput->Position();
}

} // namespace crab
