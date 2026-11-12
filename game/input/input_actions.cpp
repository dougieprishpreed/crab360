#include "input_actions.h"
#include "../../engine/scene/world.h"

namespace crab {

static int parse_control(const char* path) {
    // "<Gamepad>/buttonSouth", "<Gamepad>/leftStick/up", "<XInputController>/..."
    const char* p = strchr(path, '>');
    if (!p || (strncmp(path, "<Gamepad>", 9) != 0 && strncmp(path, "<XInputController>", 18) != 0)) return PC_NONE;
    p += 2;
    struct M { const char* n; int c; };
    static const M map[] = {
        { "buttonSouth", PC_A }, { "buttonEast", PC_B }, { "buttonWest", PC_X }, { "buttonNorth", PC_Y },
        { "leftShoulder", PC_LB }, { "rightShoulder", PC_RB }, { "leftTrigger", PC_LT }, { "rightTrigger", PC_RT },
        { "start", PC_START }, { "select", PC_BACK }, { "leftStickPress", PC_LS }, { "rightStickPress", PC_RS },
        { "dpad/up", PC_DUP }, { "dpad/down", PC_DDOWN }, { "dpad/left", PC_DLEFT }, { "dpad/right", PC_DRIGHT },
        { "leftStick/up", PC_LSTICK_UP }, { "leftStick/down", PC_LSTICK_DOWN }, { "leftStick/left", PC_LSTICK_LEFT },
        { "leftStick/right", PC_LSTICK_RIGHT }, { "leftStick", PC_LSTICK }, { "rightStick", PC_RSTICK }, { "dpad", PC_DPAD },
    };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(map); ++i)
        if (strcmp(p, map[i].n) == 0) return map[i].c;
    return PC_NONE;
}

static float deadzone(float v, float dz) {
    if (fabsf(v) < dz) return 0;
    return signf(v) * (fabsf(v) - dz) / (1.0f - dz);
}

static Vec2 stick(float x, float y, float dz) {
    Vec2 v(x, y);
    float l = v.length();
    if (l < dz) return Vec2();
    float s = crab_min(1.0f, (l - dz) / (1.0f - dz));
    return v * (s / l);
}

void InputAction::update(const GamepadState& pad) {
    m_prevValue = m_value;
    m_value = 0;
    m_vec = Vec2();
    float dz = input().stickDeadZone;
    for (u32 i = 0; i < controls.size(); ++i) {
        float v = 0;
        Vec2 vec;
        switch (controls[i]) {
        case PC_A: v = (pad.buttons & PAD_A) ? 1.0f : 0.0f; break;
        case PC_B: v = (pad.buttons & PAD_B) ? 1.0f : 0.0f; break;
        case PC_X: v = (pad.buttons & PAD_X) ? 1.0f : 0.0f; break;
        case PC_Y: v = (pad.buttons & PAD_Y) ? 1.0f : 0.0f; break;
        case PC_LB: v = (pad.buttons & PAD_LB) ? 1.0f : 0.0f; break;
        case PC_RB: v = (pad.buttons & PAD_RB) ? 1.0f : 0.0f; break;
        case PC_LT: v = pad.lt; break;
        case PC_RT: v = pad.rt; break;
        case PC_START: v = (pad.buttons & PAD_START) ? 1.0f : 0.0f; break;
        case PC_BACK: v = (pad.buttons & PAD_BACK) ? 1.0f : 0.0f; break;
        case PC_LS: v = (pad.buttons & PAD_LS) ? 1.0f : 0.0f; break;
        case PC_RS: v = (pad.buttons & PAD_RS) ? 1.0f : 0.0f; break;
        case PC_DUP: v = (pad.buttons & PAD_UP) ? 1.0f : 0.0f; vec = Vec2(0, v); break;
        case PC_DDOWN: v = (pad.buttons & PAD_DOWN) ? 1.0f : 0.0f; vec = Vec2(0, -v); break;
        case PC_DLEFT: v = (pad.buttons & PAD_LEFT) ? 1.0f : 0.0f; vec = Vec2(-v, 0); break;
        case PC_DRIGHT: v = (pad.buttons & PAD_RIGHT) ? 1.0f : 0.0f; vec = Vec2(v, 0); break;
        case PC_LSTICK_UP: v = crab_max(0.0f, deadzone(pad.ly, 0.5f)) > 0 ? 1.0f : 0.0f; vec = Vec2(0, v); break;
        case PC_LSTICK_DOWN: v = crab_min(0.0f, deadzone(pad.ly, 0.5f)) < 0 ? 1.0f : 0.0f; vec = Vec2(0, -v); break;
        case PC_LSTICK_LEFT: v = crab_min(0.0f, deadzone(pad.lx, 0.5f)) < 0 ? 1.0f : 0.0f; vec = Vec2(-v, 0); break;
        case PC_LSTICK_RIGHT: v = crab_max(0.0f, deadzone(pad.lx, 0.5f)) > 0 ? 1.0f : 0.0f; vec = Vec2(v, 0); break;
        case PC_LSTICK: vec = stick(pad.lx, pad.ly, dz); v = vec.length(); break;
        case PC_RSTICK: vec = stick(pad.rx, pad.ry, dz); v = vec.length(); break;
        case PC_DPAD:
            vec = Vec2((pad.buttons & PAD_RIGHT ? 1.0f : 0.0f) - (pad.buttons & PAD_LEFT ? 1.0f : 0.0f),
                       (pad.buttons & PAD_UP ? 1.0f : 0.0f) - (pad.buttons & PAD_DOWN ? 1.0f : 0.0f));
            v = vec.length();
            break;
        }
        if (v > m_value) m_value = v;
        if (vec.sqrLength() > m_vec.sqrLength()) m_vec = vec;
    }
}

// the controls from the effective paths (an override replaces its binding's)
void InputAction::rebuildControls() {
    controls.clear();
    for (u32 i = 0; i < bindingPaths.size(); ++i) {
        int c = parse_control(effectivePath(i).c_str());
        if (c != PC_NONE) controls.push_back(c);
    }
    if (controls.empty() && fallbackControl != PC_NONE) controls.push_back(fallbackControl);
}

void InputAction::ApplyBindingOverride(u32 bindingIndex, const std::string& path) {
    if (bindingIndex >= bindingPaths.size()) return;
    overridePaths[bindingIndex] = path;
    hasOverride[bindingIndex] = 1;
    rebuildControls();
}

void InputAction::RemoveBindingOverride(u32 bindingIndex) {
    if (bindingIndex >= bindingPaths.size()) return;
    overridePaths[bindingIndex].clear();
    hasOverride[bindingIndex] = 0;
    rebuildControls();
}

InputAction* InputActionMap::find(const char* n) {
    for (u32 i = 0; i < actions.size(); ++i)
        if (actions[i].name == n) return &actions[i];
    return 0;
}

InputSystem& InputSystem::get() {
    static InputSystem s;
    return s;
}

void InputSystem::loadAsset(const Node& d, const char* assetName) {
    static const Key kMaps("m_ActionMaps"), kName("m_Name"), kActions("m_Actions"), kBindings("m_Bindings"), kId("m_Id"),
        kPath("m_Path"), kAction("m_Action");
    for (Node::Iter mi = d[kMaps].iter(); mi.valid(); mi.next()) {
        Node m = mi.value();
        InputActionMap map;
        map.name = m[kName].asString();
        map.asset = assetName;
        std::vector<std::string> ids;
        for (Node::Iter ai = m[kActions].iter(); ai.valid(); ai.next()) {
            InputAction a;
            a.name = ai.value()[kName].asString();
            map.actions.push_back(a);
            ids.push_back(ai.value()[kId].asString());
        }
        for (Node::Iter bi = m[kBindings].iter(); bi.valid(); bi.next()) {
            Node b = bi.value();
            if (InputAction* a = map.find(b[kAction].asString())) {
                a->bindingPaths.push_back(b[kPath].asString());
                a->bindingIds.push_back(b[kId].asString());
                a->overridePaths.push_back(std::string());
                a->hasOverride.push_back(0);
            }
            int c = parse_control(b[kPath].asString());
            if (c == PC_NONE) continue;
            const char* actionName = b[kAction].asString();
            const char* id = b[kId].asString();
            (void)id;
            InputAction* a = map.find(actionName);
            if (a) a->controls.push_back(c);
        }
        m_maps.push_back(map);
    }
}

void InputSystem::init() {
    if (m_inited) return;
    m_inited = true;
    for (u32 fi = 0; fi < assets().fileCount(); ++fi) {
        const char* fname = assets().fileName(fi);
        if (strncmp(fname, "sharedassets", 12) != 0 && strncmp(fname, "resources", 9) != 0) continue;
        CobFile* f = assets().file(fi);
        for (u32 i = 0; f && i < f->objectCount(); ++i)
            if (strcmp(f->objectAt(i).script, "UnityEngine.InputSystem.InputActionAsset") == 0) loadAsset(f->objectAt(i).root, f->objectAt(i).name);
    }
    // UI "Cancel" uses a wildcard binding in the asset; map it to B explicitly
    InputAction* cancel = action("UI", "Cancel");
    if (cancel && cancel->controls.empty()) cancel->fallbackControl = PC_B;
    InputAction* submit = action("UI", "Submit");
    if (submit && submit->controls.empty()) submit->fallbackControl = PC_A;
    for (u32 m = 0; m < m_maps.size(); ++m)
        for (u32 a = 0; a < m_maps[m].actions.size(); ++a) {
            m_maps[m].actions[a].map = &m_maps[m];
            m_maps[m].actions[a].rebuildControls();
        }
    CRAB_LOG("input: %u action maps\n", (u32)m_maps.size());
}

void InputSystem::update() {
    // the most recently used connected pad drives input (single player)
    for (int i = 0; i < 4; ++i) {
        const GamepadState& p = platform_pad(i);
        if (p.connected && (p.buttons || fabsf(p.lx) > 0.3f || fabsf(p.ly) > 0.3f || p.lt > 0.3f || p.rt > 0.3f)) {
            m_activePad = i;
            break;
        }
    }
    m_pad = m_testPad ? *m_testPad : platform_pad(m_activePad);
    for (u32 m = 0; m < m_maps.size(); ++m)
        for (u32 a = 0; a < m_maps[m].actions.size(); ++a) m_maps[m].actions[a].update(m_pad);
}

InputActionMap* InputSystem::map(const char* n) {
    for (u32 i = 0; i < m_maps.size(); ++i)
        if (m_maps[i].name == n) return &m_maps[i];
    return 0;
}

InputAction* InputSystem::findAction(const char* assetName, const char* actionName) {
    for (u32 i = 0; i < m_maps.size(); ++i)
        if (m_maps[i].asset == assetName)
            if (InputAction* a = m_maps[i].find(actionName)) return a;
    return 0;
}

InputAction* InputSystem::action(const char* mapName, const char* actionName) {
    InputActionMap* m = map(mapName);
    return m ? m->find(actionName) : 0;
}

InputCallbackContext input_press_context(InputAction* action) {
    InputCallbackContext c;
    if (action && action->wasPressedThisFrame()) c.started = c.performed = true;
    return c;
}

InputCallbackContext input_hold_context(InputAction* action, float& held, bool& performed) {
    InputCallbackContext c;
    if (action && action->isPressed()) {
        if (action->wasPressedThisFrame()) {
            held = 0;
            performed = false;
            c.started = true;
        }
        held += Time::unscaledDeltaTime;
        if (!performed && held >= 0.4f) {
            performed = true;
            c.performed = true;
        }
    } else if (action && action->wasReleasedThisFrame() && !performed) {
        c.canceled = true;
    }
    return c;
}

} // namespace crab
