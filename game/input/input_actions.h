// Gamepad action layer replacing Unity's Input System.  Action maps and their
// gamepad bindings are read from the game's InputActionAsset data
// (TopDownEngineInputActions / UIDefaultInputActions).
#ifndef CRAB_INPUT_ACTIONS_H
#define CRAB_INPUT_ACTIONS_H

#include "../core/csharp.h"
#include "../../engine/platform/platform.h"

namespace crab {

enum PadControl {
    PC_NONE = 0, PC_A, PC_B, PC_X, PC_Y, PC_LB, PC_RB, PC_LT, PC_RT, PC_START, PC_BACK, PC_LS, PC_RS,
    PC_DUP, PC_DDOWN, PC_DLEFT, PC_DRIGHT,
    PC_LSTICK, PC_RSTICK, PC_DPAD,                         // 2D values
    PC_LSTICK_UP, PC_LSTICK_DOWN, PC_LSTICK_LEFT, PC_LSTICK_RIGHT,
    PC_COUNT
};

class InputActionMap;

class InputAction {
public:
    InputAction() : map(0), fallbackControl(0), m_value(0), m_prevValue(0) {}
    std::string name;
    std::vector<int> controls;                 // the gamepad controls of the effective paths
    std::vector<std::string> bindingPaths;     // every binding (composites, keyboard...) in InputAction.bindings order
    std::vector<std::string> bindingIds;
    // InputActionRebindingExtensions: a binding's override path ("" unbinds it) while hasOverride
    std::vector<std::string> overridePaths;
    std::vector<u8> hasOverride;
    InputActionMap* map;
    int fallbackControl;                       // UI Cancel / Submit (wildcard bindings in the asset)
    u32 bindingCount() const { return (u32)bindingPaths.size(); }
    const std::string& effectivePath(u32 i) const { return i < hasOverride.size() && hasOverride[i] ? overridePaths[i] : bindingPaths[i]; }
    void ApplyBindingOverride(u32 bindingIndex, const std::string& path);
    void RemoveBindingOverride(u32 bindingIndex);
    void rebuildControls();
    bool isPressed() const { return m_value > 0.5f; }           // held
    bool wasPressedThisFrame() const { return m_value > 0.5f && m_prevValue <= 0.5f; }
    bool wasReleasedThisFrame() const { return m_value <= 0.5f && m_prevValue > 0.5f; }
    float value() const { return m_value; }
    Vec2 vector2() const { return m_vec; }
    void update(const GamepadState& pad);
private:
    float m_value, m_prevValue;
    Vec2 m_vec;
};

class InputActionMap {
public:
    std::string name;
    std::string asset;                   // InputActionAsset name (TopDownEngineInputActions / UIDefaultInputActions)
    std::vector<InputAction> actions;
    bool enabled;
    InputActionMap() : enabled(true) {}
    InputAction* find(const char* actionName);
};

class InputSystem {
public:
    static InputSystem& get();
    void init();                         // parse the InputActionAssets
    void update();                       // once per frame, before world tick
    InputActionMap* map(const char* name);
    InputAction* action(const char* mapName, const char* actionName);
    InputAction* findAction(const char* assetName, const char* actionName);   // InputActionAsset.FindAction
    const GamepadState& pad() const { return m_pad; }
    int activePad() const { return m_activePad; }
    // Tests: when set, this state replaces the real gamepad (pass 0 to restore)
    void setTestPad(const GamepadState* pad) { m_testPad = pad; }
    float stickDeadZone;
private:
    InputSystem() : stickDeadZone(0.2f), m_activePad(0), m_inited(false), m_testPad(0) {}
    void loadAsset(const Node& asset, const char* assetName);
    std::vector<InputActionMap> m_maps;
    GamepadState m_pad;
    int m_activePad;
    bool m_inited;
    const GamepadState* m_testPad;
};

inline InputSystem& input() { return InputSystem::get(); }

// InputAction.CallbackContext phases of a UI shortcut: a press starts and performs at once; a Hold interaction starts on
// the press, performs once held for InputSystem's default hold time (0.4 s) and cancels when let go before that
struct InputCallbackContext {
    bool started, performed, canceled;
    InputCallbackContext() : started(false), performed(false), canceled(false) {}
};
InputCallbackContext input_press_context(InputAction* action);
InputCallbackContext input_hold_context(InputAction* action, float& held, bool& performed);

} // namespace crab

#endif
