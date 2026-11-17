// World.UI.VirtualMouseUI: the gamepad's mouse cursor.  Off the combat screen (menus, the pause / character / codex
// screens, the pickers, the end screen) the left stick moves a cursor that hovers and clicks the UI (A) like the mouse;
// it snaps to the screen's VirtualMousePriorityTarget (else the centre) as screens open.  VirtualMouseInput is the
// Input System's component that moves it (its software cursor); the engine's EventSystem raycasts and dispatches.
#ifndef CRAB_GAME_UI_VIRTUAL_MOUSE_H
#define CRAB_GAME_UI_VIRTUAL_MOUSE_H

#include "../core/csharp.h"

namespace crab {

struct EvolutionUpgradeData;
class Image;
class Graphic;
class RectTransform;

// World.UI.EVirtualMousePriority: lower is preferred
enum EVirtualMousePriority { VirtualMousePriority_Highest = 0 };

// World.UI.VirtualMousePriorityTarget: where the cursor goes when a screen with it opens (the active one of the lowest
// priority)
class VirtualMousePriorityTarget : public Component {
    CRAB_DECLARE_COMPONENT(VirtualMousePriorityTarget)
public:
    VirtualMousePriorityTarget() : _targetPriority(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    int TargetPriority() const { return _targetPriority; }
    static const std::vector<VirtualMousePriorityTarget*>& AvailableVirtualMousePriorityTarget();
private:
    int _targetPriority;
};

// UnityEngine.InputSystem.UI.VirtualMouseInput (software cursor): the stick moves the virtual mouse by m_CursorSpeed
// pixels a second, clamped to the screen, and the cursor graphic with it.  C#-ok: the mouse button / scroll actions
// (the EventSystem reads A), the hardware cursor mode (not used)
class VirtualMouseInput : public Component {
    CRAB_DECLARE_COMPONENT(VirtualMouseInput)
public:
    VirtualMouseInput() : m_CursorTransform(0), m_CursorSpeed(400) {}
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    RectTransform* CursorTransform() const { return m_CursorTransform; }
    float CursorSpeed() const { return m_CursorSpeed; }
    void SetCursorSpeed(float speed) { m_CursorSpeed = speed; }
    const Vec2& LastStickValue() const { return m_LastStickValue; }
    // the virtual mouse's position (InputState.Change on its position control): pixels, bottom-left origin
    const Vec2& Position() const { return m_position; }
    void SetPosition(const Vec2& position);
private:
    void PlaceCursor();
    RectTransform* m_CursorTransform;
    float m_CursorSpeed;
    Vec2 m_LastStickValue, m_position;
};

class VirtualMouseUI : public Component {
    CRAB_DECLARE_COMPONENT(VirtualMouseUI)
public:
    VirtualMouseUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onEnable();
    void onDestroy();
    void update();
    void lateUpdate();
    int updateFlags() const { return WANT_UPDATE | WANT_LATE_UPDATE; }
    static VirtualMouseUI* Instance() { return s_instance.get(); }
    bool AreVisualsEnabled() const;
    void SetAreVisualsEnabled(bool value);
    bool IsVirtualMouseActive() const { return _isVirtualMouseActive; }
    Image* VisualImage() const { return _visualImage; }                 // debug / tests
    Image* CursorImage() const { return _virtualMouseImage; }
    static const Vec2& LastSetVirtualMousePos() { return s_lastSetVirtualMousePos; }
    static void ForceResetVirtualMousePos(const Vec2& pos) { s_lastSetVirtualMousePos = pos; }
    // the settings' cursor speed (0..1; 0.5 = the default speed)
    static float NormalizedCursorAccelerationMultiplier();
    static void SetNormalizedCursorAccelerationMultiplier(float value);
    // debug / tests: the cursor at a screen position, driven by the stick from there
    void DebugMoveTo(const Vec2& screenPos);
private:
    bool IsOnCombatScreen() const;
    void GameInput_OnGameDeviceChanged(int activeEGameDevice);
    void UpdateVisibility();
    void UpdateVisibilityShown(const std::vector<EvolutionUpgradeData>*) { UpdateVisibility(); }
    void OnPlayerEndScreen();
    void OnPlayerEndScreenReason(int) { OnPlayerEndScreen(); }
    void SnapToCorrectScreenPosition();
    void ResetMouseToCenter();
    void Show();
    void Hide();
    void SetCursorShown(bool shown);
    void Bind(bool bind);
    static Ref<VirtualMouseUI> s_instance;
    static Vec2 s_lastSetVirtualMousePos;
    Image* _visualImage;
    Image* _virtualMouseImage;
    RectTransform* _virtualMouseRectTransform;
    RectTransform* _canvasRectTransform;
    AnimationCurve _accelerationCurve;
    float _minCursorSpeed, _maxCursorSpeed, _accelerationTime, _minDotProductAngle, _maxDotProductAngle,
        _minLinearHoldTimeBeforeAccelerating;
    float _holdTime, _linearHoldTime;
    Vec2 _lastInputDirection;
    bool _isVirtualMouseActive;
    VirtualMouseInput* _virtualMouseInput;
    bool m_bound;
};

} // namespace crab

#endif
