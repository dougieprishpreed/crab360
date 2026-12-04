#include "game_input.h"
#include <ctype.h>
#include "../../engine/scene/world.h"
#include "../../engine/ui/ui_select.h"
#include "../save/save_manager.h"
#include "input_actions.h"
#include "../world/stats/world_stats.h"
#include "../world/world_events.h"
#include "../flow/game_flow.h"
#include "../tde/weapon.h"
#include "../world/characters/stat_character.h"
#include "../../engine/ui/ui.h"
#include "../../engine/render/renderer2d.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/ui/localization.h"
#include <stdio.h>
#include <stdlib.h>

namespace crab {

// ---------------------------------------------------------------- GameInputSpriteMappingHolder
// C#: GameInputSpriteMappingHolder.get_Instance (the holder the functions below read)
namespace {
struct SpriteMappings {
    std::map<std::string, Sprite*> paths;
    bool loaded;
    SpriteMappings() : loaded(false) {}
    void load() {
        loaded = true;
        static const Key kMap("_inputDataMap"), kK("m_keys"), kV("m_values"), kData("_inputData"), kXb("_xboxSprite"), kKbm("_sprite");
        Node root = GlobalGameData::field("_gameInputSpriteMappingHolder");
        Node m = root[kMap], keys = m[kK], vals = m[kV];
        for (u32 i = 0; i < keys.size() && i < vals.size(); ++i) {
            ManagedRef r = resolve_managed_ref(root, vals.at(i)[kData]);
            if (!r.valid()) continue;
            // GamepadInputData.Sprite: the Xbox sprite for an Xbox pad; KbmInputData: its only sprite
            Node s = strcmp(r.cls, "GamepadInputData") == 0 ? r.data[kXb] : r.data[kKbm];
            Sprite* sp = assets().load<Sprite>(s);
            if (sp) paths[keys.at(i).asString()] = sp;
        }
    }
};
SpriteMappings& mappings() {
    static SpriteMappings m;
    if (!m.loaded) m.load();
    return m;
}
} // namespace

bool GameInputSpriteMappingHolder::TryGetInputSprite(const char* path, Sprite*& sprite) {
    std::map<std::string, Sprite*>::const_iterator it = mappings().paths.find(path ? path : "");
    sprite = it != mappings().paths.end() ? it->second : 0;
    return sprite != 0;
}

bool GameInputSpriteMappingHolder::TryGetSpriteNameFromPrompt(const char* inputPrompt, std::string& spriteName) {
    spriteName.clear();
    Sprite* sprite = 0;
    if (TryGetInputSprite(inputPrompt, sprite)) spriteName = sprite->name();
    return !spriteName.empty();
}

// ---------------------------------------------------------------- CompleteTextWithButtonPromptSprite
std::string CompleteTextWithButtonPromptSprite::ReadAndReplaceBinding(const LocalizedStringRef& localizedString) {
    static const char INTENT_PREFIX[] = "INTENT_";
    std::string text = loc().get(localizedString), out;
    size_t startIndex = 0;
    for (;;) {
        size_t open = text.find('{', startIndex);
        if (open == std::string::npos) break;
        size_t close = text.find('}', open + 1);
        if (close == std::string::npos) break;
        out += text.substr(startIndex, open - startIndex);
        std::string tag = text.substr(open + 1, close - open - 1);
        startIndex = close + 1;
        if (tag.compare(0, sizeof(INTENT_PREFIX) - 1, INTENT_PREFIX) != 0) {
            std::string spriteName;
            GameInputSpriteMappingHolder::TryGetSpriteNameFromPrompt(tag.c_str(), spriteName);
            out += spriteName;
            continue;
        }
        // INTENT_<action>[:<binding index>]
        std::string data = tag.substr(sizeof(INTENT_PREFIX) - 1), action = data;
        int bindingIndex = 0;
        size_t colon = data.find(':');
        if (colon != std::string::npos) {
            action = data.substr(0, colon);
            bindingIndex = atoi(data.c_str() + colon + 1);
        }
        std::string displayName;
        bool hasName = GameInput::TryGetBindingDisplayName(action.c_str(), bindingIndex, true, displayName);
        std::string path = GameInput::GetBindingPath(action.c_str(), bindingIndex, true);
        // C#-ok: keyboard bindings swap their path for "<Keyboard>/" + the key's name (no keyboard on the console)
        Sprite* sprite = 0;
        if (GameInputSpriteMappingHolder::TryGetInputSprite(path.c_str(), sprite) && sprite) {
            char buf[160];
            snprintf(buf, sizeof(buf), "<sprite name=\"%s\">", sprite->name());
            out += buf;
        } else {
            if (!hasName) CRAB_LOG("CompleteTextWithButtonPromptSprite: unable to replace binding %s\n", tag.c_str());
            out += displayName;
        }
    }
    out += text.substr(startIndex < text.size() ? startIndex : text.size());
    return out;
}

// ---------------------------------------------------------------- GameInput
static InputAction* find_action(const char* actionName, bool isGameplayAction) {
    input().init();
    return input().findAction(isGameplayAction ? "TopDownEngineInputActions" : "UIDefaultInputActions", actionName ? actionName : "");
}

const char* GameInput::GetBindingPath(const char* actionName, int bindingIndex, bool isGameplayAction) {
    InputAction* a = find_action(actionName, isGameplayAction);
    if (!a || bindingIndex < 0 || bindingIndex >= (int)a->bindingPaths.size()) return "";
    return a->effectivePath((u32)bindingIndex).c_str();
}

// ---------------------------------------------------------------- rebinding
Event0 GameInput::OnRebindComplete;
Event2<InputAction*, int> GameInput::OnRebindCancelled;
Event2<InputAction*, int> GameInput::OnDuplicateRemoved;

static const char EMPTY_BINDING[] = "Empty";

// RequestedRebindings: an action's binding paths waiting to be saved (unset = not requested)
struct RequestedRebinding {
    InputAction* action;
    std::vector<std::string> paths;
    std::vector<u8> set;
};
static std::vector<RequestedRebinding> s_requestedRebindings;

static RequestedRebinding& requested_for(InputAction* a) {
    for (u32 i = 0; i < s_requestedRebindings.size(); ++i)
        if (s_requestedRebindings[i].action == a) return s_requestedRebindings[i];
    RequestedRebinding r;
    r.action = a;
    r.paths.resize(a->bindingCount());
    r.set.resize(a->bindingCount(), 0);
    s_requestedRebindings.push_back(r);
    return s_requestedRebindings.back();
}

// "EIC.Prefs.Bindings.{map}.{action}.{index}"
static std::string binding_pref_key(InputAction* a, u32 bindingIndex) {
    char idx[16];
    snprintf(idx, sizeof(idx), "%u", bindingIndex);
    return std::string("EIC.Prefs.Bindings.") + (a->map ? a->map->name : std::string()) + "." + a->name + "." + idx;
}

// the interactive rebinding operation in progress
struct RebindingOperation {
    InputAction* action;
    int bindingIndex;
    bool preventCritical;
    u32 startFrame;
    GamepadState prev;
};
static RebindingOperation* s_rebind = 0;

bool GameInput::HasAnyOverridesToApply() { return !s_requestedRebindings.empty(); }

bool GameInput::IsRebinding() { return s_rebind != 0; }

void GameInput::StartRebind(const char* actionName, int bindingIndex, bool isGameplayAction, bool shouldPreventCrtiticalUiNavigationBindings) {
    InputAction* a = find_action(actionName, isGameplayAction);
    if (!a || bindingIndex < 0 || bindingIndex >= (int)a->bindingCount()) {
        CRAB_LOG("Couldn't find action '%s' or binding %d\n", actionName ? actionName : "", bindingIndex);
        return;
    }
    DoRebind(a, bindingIndex, shouldPreventCrtiticalUiNavigationBindings);
}

// C#-ok: InputAction.Disable while rebinding; the UI takes no input meanwhile either (the press that completes the
// rebind would otherwise also move or submit the selection)
void GameInput::DoRebind(InputAction* actionToRebind, int bindingIndex, bool shouldPreventCriticallUiNavigationBindings) {
    if (!actionToRebind || bindingIndex < 0) return;
    if (!s_rebind) s_rebind = new RebindingOperation();
    s_rebind->action = actionToRebind;
    s_rebind->bindingIndex = bindingIndex;
    s_rebind->preventCritical = shouldPreventCriticallUiNavigationBindings;
    s_rebind->startFrame = Time::frameCount;
    s_rebind->prev = input().pad();
    EventSystem::get().inputEnabled = false;
}

// the gamepad controls a rebind can pick up (InputControl paths), checked in this order
struct RebindCandidate { u32 button; int trigger; int stickAxis; float stickSign; const char* path; };
static const RebindCandidate kRebindCandidates[] = {
    { PAD_A, 0, 0, 0, "<Gamepad>/buttonSouth" }, { PAD_B, 0, 0, 0, "<Gamepad>/buttonEast" },
    { PAD_X, 0, 0, 0, "<Gamepad>/buttonWest" }, { PAD_Y, 0, 0, 0, "<Gamepad>/buttonNorth" },
    { PAD_LB, 0, 0, 0, "<Gamepad>/leftShoulder" }, { PAD_RB, 0, 0, 0, "<Gamepad>/rightShoulder" },
    { 0, 1, 0, 0, "<Gamepad>/leftTrigger" }, { 0, 2, 0, 0, "<Gamepad>/rightTrigger" },
    { PAD_BACK, 0, 0, 0, "<Gamepad>/select" }, { PAD_START, 0, 0, 0, "<Gamepad>/start" },
    { PAD_LS, 0, 0, 0, "<Gamepad>/leftStickPress" }, { PAD_RS, 0, 0, 0, "<Gamepad>/rightStickPress" },
    { PAD_UP, 0, 0, 0, "<Gamepad>/dpad/up" }, { PAD_DOWN, 0, 0, 0, "<Gamepad>/dpad/down" },
    { PAD_LEFT, 0, 0, 0, "<Gamepad>/dpad/left" }, { PAD_RIGHT, 0, 0, 0, "<Gamepad>/dpad/right" },
    { 0, 0, 1, 1, "<Gamepad>/leftStick/right" }, { 0, 0, 1, -1, "<Gamepad>/leftStick/left" },
    { 0, 0, 2, 1, "<Gamepad>/leftStick/up" }, { 0, 0, 2, -1, "<Gamepad>/leftStick/down" },
    { 0, 0, 3, 1, "<Gamepad>/rightStick/right" }, { 0, 0, 3, -1, "<Gamepad>/rightStick/left" },
    { 0, 0, 4, 1, "<Gamepad>/rightStick/up" }, { 0, 0, 4, -1, "<Gamepad>/rightStick/down" },
};

static bool candidate_down(const RebindCandidate& c, const GamepadState& p) {
    if (c.button) return (p.buttons & c.button) != 0;
    if (c.trigger) return (c.trigger == 1 ? p.lt : p.rt) > 0.5f;
    float v = c.stickAxis == 1 ? p.lx : c.stickAxis == 2 ? p.ly : c.stickAxis == 3 ? p.rx : p.ry;
    return v * c.stickSign > 0.5f;
}

const char* GameInput::PressedPadControl(const GamepadState& previous, const GamepadState& current) {
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(kRebindCandidates); ++i)
        if (candidate_down(kRebindCandidates[i], current) && !candidate_down(kRebindCandidates[i], previous)) return kRebindCandidates[i].path;
    return 0;
}

// the operation's potential match (an excluded control cancels it), completion and cancellation
void GameInput::UpdateRebinding() {
    if (!s_rebind) return;
    const GamepadState& pad = input().pad();
    const char* matched = 0;
    if (Time::frameCount != s_rebind->startFrame) {
        for (u32 i = 0; i < CRAB_ARRAY_COUNT(kRebindCandidates) && !matched; ++i)
            if (candidate_down(kRebindCandidates[i], pad) && !candidate_down(kRebindCandidates[i], s_rebind->prev)) matched = kRebindCandidates[i].path;
    }
    s_rebind->prev = pad;
    if (!matched) return;
    InputAction* action = s_rebind->action;
    int bindingIndex = s_rebind->bindingIndex;
    bool cancel = IsExcluded(matched, s_rebind->preventCritical);
    delete s_rebind;
    s_rebind = 0;
    EventSystem::get().inputEnabled = true;
    EventSystem::get().suppressSubmit = true;
    if (cancel) {
        OnRebindCancelled.invoke(action, bindingIndex);
        return;
    }
    action->ApplyBindingOverride((u32)bindingIndex, matched);
    CheckDuplicateBindings(action, bindingIndex);
    StoreRebinding(action, bindingIndex);
    OnRebindComplete.invoke();
}

// the ExcludedBindingsHolder's key paths (the critical UI navigation ones only when asked)
static void load_excluded(std::vector<std::string>& excluded, std::vector<std::string>& critical) {
    static const Key kEx("_excludedKeyPaths"), kCrit("_criticalUiNavigationExcludedKeyPaths");
    for (u32 fi = 0; fi < assets().fileCount(); ++fi) {
        const char* fname = assets().fileName(fi);
        if (strncmp(fname, "sharedassets", 12) != 0 && strncmp(fname, "resources", 9) != 0) continue;
        CobFile* f = assets().file(fi);
        for (u32 i = 0; f && i < f->objectCount(); ++i) {
            if (strcmp(f->objectAt(i).script, "World.UI.Rebinding.ExcludedBindingsHolder") != 0 &&
                strcmp(f->objectAt(i).script, "ExcludedBindingsHolder") != 0)
                continue;
            for (Node::Iter it = f->objectAt(i).root[kEx].iter(); it.valid(); it.next()) excluded.push_back(it.value().asString());
            for (Node::Iter it = f->objectAt(i).root[kCrit].iter(); it.valid(); it.next()) critical.push_back(it.value().asString());
            return;
        }
    }
}

static bool contains_ignore_case(const std::string& s, const std::string& sub) {
    if (sub.empty()) return true;
    for (size_t i = 0; i + sub.size() <= s.size(); ++i) {
        size_t k = 0;
        while (k < sub.size() && tolower((unsigned char)s[i + k]) == tolower((unsigned char)sub[k])) ++k;
        if (k == sub.size()) return true;
    }
    return false;
}

bool GameInput::IsExcluded(const std::string& path, bool shouldPreventCrtiticalUiNavigationBindings) {
    static std::vector<std::string> excluded, critical;
    static bool loaded = false;
    if (!loaded) {
        loaded = true;
        load_excluded(excluded, critical);
    }
    for (u32 i = 0; i < excluded.size(); ++i)
        if (contains_ignore_case(path, excluded[i])) return true;
    if (!shouldPreventCrtiticalUiNavigationBindings) return false;
    for (u32 i = 0; i < critical.size(); ++i)
        if (contains_ignore_case(path, critical[i])) return true;
    return false;
}

// a trigger's path in the Gamepad layout (whichever device it came from)
std::string GameInput::CheckForOverridePath(const std::string& path) {
    if (path.empty()) return path;
    if (contains_ignore_case(path, "rightTrigger")) return "<Gamepad>/rightTrigger";
    if (contains_ignore_case(path, "leftTrigger")) return "<Gamepad>/leftTrigger";
    return path;
}

void GameInput::StoreRebinding(InputAction* action, int bindingIndex) {
    if (!action || bindingIndex < 0 || bindingIndex >= (int)action->bindingCount()) return;
    RequestedRebinding& r = requested_for(action);
    std::string overridePath = action->hasOverride[bindingIndex] ? action->overridePaths[bindingIndex] : std::string();
    std::string b = CheckForOverridePath(overridePath);
    if (overridePath != b) CRAB_LOG("[GameInput] safety path override: %s -> %s\n", overridePath.c_str(), b.c_str());
    r.paths[bindingIndex] = b;
    r.set[bindingIndex] = action->hasOverride[bindingIndex];
}

// another binding of the map on the same path loses it ("Empty" until saved)
void GameInput::CheckDuplicateBindings(InputAction* action, int bindingIndex) {
    if (!action || !action->map) return;
    const std::string path = action->effectivePath((u32)bindingIndex);
    const std::string& id = action->bindingIds[bindingIndex];
    InputActionMap* map = action->map;
    for (u32 a = 0; a < map->actions.size(); ++a) {
        InputAction* other = &map->actions[a];
        for (u32 i = 0; i < other->bindingCount(); ++i) {
            if (other->bindingIds[i] == id) continue;
            const std::string& p = other->effectivePath(i);
            if (p.empty() || p.find_first_not_of(" \t") == std::string::npos) continue;
            if (p != path) continue;
            RequestedRebinding& r = requested_for(other);
            r.paths[i] = EMPTY_BINDING;
            r.set[i] = 1;
            OnDuplicateRemoved.invoke(other, (int)i);
        }
    }
}

void GameInput::SaveBindingOverrides() {
    SaveManager& prefs = SaveManager::Instance();
    for (u32 k = 0; k < s_requestedRebindings.size(); ++k) {
        RequestedRebinding& r = s_requestedRebindings[k];
        for (u32 i = 0; i < r.paths.size(); ++i) {
            const std::string value = r.set[i] ? r.paths[i] : std::string();
            prefs.SetPrefString(binding_pref_key(r.action, i), value);
            if (value == EMPTY_BINDING) r.action->ApplyBindingOverride(i, std::string());
        }
    }
    s_requestedRebindings.clear();
    prefs.SaveSettings();
}

void GameInput::LoadBindingOverride(const char* actionName, bool isGameplayAction) {
    InputAction* a = find_action(actionName, isGameplayAction);
    if (!a) return;
    SaveManager& prefs = SaveManager::Instance();
    for (u32 i = 0; i < a->bindingCount(); ++i) {
        std::string key = binding_pref_key(a, i);
        if (!prefs.HasStringPref(key)) continue;
        std::string value = prefs.GetPrefString(key, std::string());
        if (value.find_first_not_of(" \t") == std::string::npos) continue;
        if (value == EMPTY_BINDING) value.clear();
        a->ApplyBindingOverride(i, value);
    }
}

void GameInput::ResetBinding(const char* actionName, int bindingIndex, bool isGameplayAction) {
    InputAction* a = find_action(actionName, isGameplayAction);
    if (!a || bindingIndex < 0 || bindingIndex >= (int)a->bindingCount()) {
        CRAB_LOG("Could not find action '%s' or binding %d\n", actionName ? actionName : "", bindingIndex);
        return;
    }
    a->RemoveBindingOverride((u32)bindingIndex);
    StoreRebinding(a, bindingIndex);
    OnRebindComplete.invoke();
}

// the requested actions back to their saved overrides
void GameInput::DiscardRebindings() {
    SaveManager& prefs = SaveManager::Instance();
    for (u32 k = 0; k < s_requestedRebindings.size(); ++k) {
        InputAction* a = s_requestedRebindings[k].action;
        for (u32 i = 0; i < a->bindingCount(); ++i) {
            std::string key = binding_pref_key(a, i);
            std::string value = prefs.HasStringPref(key) ? prefs.GetPrefString(key, std::string()) : std::string();
            if (value.find_first_not_of(" \t") != std::string::npos) {
                if (value == EMPTY_BINDING) value.clear();
                a->ApplyBindingOverride(i, value);
            } else {
                a->RemoveBindingOverride(i);
            }
        }
    }
    s_requestedRebindings.clear();
}

bool GameInput::HasAnyEmptyKeys() {
    for (u32 k = 0; k < s_requestedRebindings.size(); ++k)
        for (u32 i = 0; i < s_requestedRebindings[k].paths.size(); ++i)
            if (s_requestedRebindings[k].set[i] && s_requestedRebindings[k].paths[i] == EMPTY_BINDING) return true;
    return false;
}

// InputBinding.ToDisplayString for the gamepad: the short control names Unity shows for an Xbox pad
bool GameInput::TryGetBindingDisplayName(const char* actionName, int bindingIndex, bool isGameplayAction, std::string& displayName) {
    displayName.clear();
    const char* path = GetBindingPath(actionName, bindingIndex, isGameplayAction);
    const char* c = strchr(path, '/');
    if (!c) return false;
    struct N { const char* control; const char* name; };
    static const N names[] = {
        { "buttonSouth", "A" }, { "buttonEast", "B" }, { "buttonWest", "X" }, { "buttonNorth", "Y" },
        { "leftShoulder", "LB" }, { "rightShoulder", "RB" }, { "leftTrigger", "LT" }, { "rightTrigger", "RT" },
        { "start", "Menu" }, { "select", "View" }, { "leftStickPress", "LS" }, { "rightStickPress", "RS" },
        { "leftStick", "LS" }, { "rightStick", "RS" }, { "dpad", "D-Pad" },
        { "dpad/up", "D-Pad Up" }, { "dpad/down", "D-Pad Down" }, { "dpad/left", "D-Pad Left" }, { "dpad/right", "D-Pad Right" },
    };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(names); ++i)
        if (strcmp(c + 1, names[i].control) == 0) { displayName = names[i].name; return true; }
    return false;
}

int GameInput::GetBindingDisplayType(const char* actionName, int bindingIndex, bool isGameplayAction, Sprite*& sprite,
                                     std::string& displayName) {
    bool hasName = TryGetBindingDisplayName(actionName, bindingIndex, isGameplayAction, displayName);
    const char* path = GetBindingPath(actionName, bindingIndex, isGameplayAction);
    if (GameInputSpriteMappingHolder::TryGetInputSprite(path, sprite)) {
        displayName = sprite->name();
        return BindingDisplay_Sprite;
    }
    if (hasName) return BindingDisplay_Text;
    displayName.clear();
    return BindingDisplay_None;
}

std::string input_action_name(const char* id) {
    static std::map<std::string, std::string> names;
    if (names.empty()) {
        static const Key kMaps("m_ActionMaps"), kActions("m_Actions"), kId("m_Id"), kName("m_Name");
        for (u32 fi = 0; fi < assets().fileCount(); ++fi) {
            const char* fname = assets().fileName(fi);
            if (strncmp(fname, "sharedassets", 12) != 0 && strncmp(fname, "resources", 9) != 0) continue;
            CobFile* f = assets().file(fi);
            for (u32 i = 0; f && i < f->objectCount(); ++i) {
                if (strcmp(f->objectAt(i).script, "UnityEngine.InputSystem.InputActionAsset") != 0) continue;
                for (Node::Iter mi = f->objectAt(i).root[kMaps].iter(); mi.valid(); mi.next())
                    for (Node::Iter ai = mi.value()[kActions].iter(); ai.valid(); ai.next())
                        names[ai.value()[kId].asString()] = ai.value()[kName].asString();
            }
        }
    }
    std::map<std::string, std::string>::const_iterator it = names.find(id);
    return it != names.end() ? it->second : std::string();
}

// ---------------------------------------------------------------- World.UI.InputSpriteSwapper
// World-space button prompt: the sprite (or a short text) of an action's binding for the active device.
class InputSpriteSwapper : public Component {
    CRAB_DECLARE_COMPONENT(InputSpriteSwapper)
public:
    InputSpriteSwapper() : _spriteRenderer(0), _displayName(0), _maxDisplayCharacters(1), _hasSetControls(false), _kbmIcon(0), _xbIcon(0),
                           _psIcon(0), _isTdeAction(false), _selectedKbmBinding(0), _selectedGamepadBinding(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kSr("_spriteRenderer"), kDn("_displayName"), kMax("_maxDisplayCharacters"), kSet("_hasSetControls"),
            kKbm("_kbmIcon"), kXb("_xbIcon"), kPs("_psIcon"), kAct("_actionReference"), kTde("_isTdeAction"), kKb("_selectedKbmBinding"),
            kGp("_selectedGamepadBinding"), kActionId("m_ActionId");
        _spriteRenderer = ctx.get<SpriteRenderer>(d[kSr]);
        _displayName = ctx.get<TextMeshProUGUI>(d[kDn]);
        _maxDisplayCharacters = d[kMax].asInt(1);
        _hasSetControls = d[kSet].asBool();
        _kbmIcon = ctx.asset<Sprite>(d[kKbm]);
        _xbIcon = ctx.asset<Sprite>(d[kXb]);
        _psIcon = ctx.asset<Sprite>(d[kPs]);
        _isTdeAction = d[kTde].asBool();
        _selectedKbmBinding = d[kKb].asInt();
        _selectedGamepadBinding = d[kGp].asInt();
        // InputActionReference -> the action's name (the reference object holds the asset and the action id)
        Node ref = assets().node(d[kAct].asRef());
        if (ref.valid()) _actionName = input_action_name(ref[kActionId].asString());
    }
    void start() {
        WorldEvents::OnGameDeviceChanged.add<InputSpriteSwapper, &InputSpriteSwapper::ChangeInputIcon>(this);
        m_bound = true;
        ChangeInputIcon(GameInput::ActiveDevice());
    }
    void onDestroy() {
        if (m_bound) WorldEvents::OnGameDeviceChanged.remove<InputSpriteSwapper, &InputSpriteSwapper::ChangeInputIcon>(this);
    }
private:
    void ChangeInputIcon(int activeDevice) {
        if (!_hasSetControls && _actionName.empty()) return;
        if (_hasSetControls) {
            Sprite* s = activeDevice == GameDevice_Gamepad ? (GameInput::ActiveDeviceType() == GamepadType_Xbox ? _xbIcon : _psIcon) : _kbmIcon;
            if (_spriteRenderer) _spriteRenderer->setSprite(s);
            return;
        }
        Sprite* sprite = 0;
        std::string text;
        int binding = activeDevice == GameDevice_Gamepad ? _selectedGamepadBinding : _selectedKbmBinding;
        int type = GameInput::GetBindingDisplayType(_actionName.c_str(), binding, _isTdeAction, sprite, text);
        bool showSprite, showText;
        if (type == BindingDisplay_None || text.empty()) {
            showSprite = showText = false;
        } else if (type == BindingDisplay_Text) {
            if (_displayName) _displayName->setText(text.substr(0, crab_min((int)text.size(), _maxDisplayCharacters)));
            showSprite = false;
            showText = true;
        } else {
            if (_spriteRenderer) _spriteRenderer->setSprite(sprite);
            showSprite = true;
            showText = false;
        }
        if (_spriteRenderer) _spriteRenderer->gameObject()->setActive(showSprite);
        if (_displayName) _displayName->gameObject()->setActive(showText);
    }
    SpriteRenderer* _spriteRenderer;
    TextMeshProUGUI* _displayName;
    int _maxDisplayCharacters;
    bool _hasSetControls;
    Sprite *_kbmIcon, *_xbIcon, *_psIcon;
    bool _isTdeAction;
    int _selectedKbmBinding, _selectedGamepadBinding;
    std::string _actionName;
    bool m_bound;
};

CRAB_DEFINE_COMPONENT(InputSpriteSwapper, Component)
CRAB_REGISTER_SCRIPT(InputSpriteSwapper, "World.UI.InputSpriteSwapper")

// ------------------------------------------------------------------ aim
Vec3 GameInput::CurrentAimDirection;

void GameInput::RequestUpdateAimingDirection(int device, const Vec3& aim) {
    if (device != ActiveDevice()) return;
    float l = aim.length();
    CurrentAimDirection = l > 1e-5f ? aim * (1.0f / l) : Vec3();
}

// World.UI.ADeviceCursor: the cursor of one input device, shown while that device is the active one
class ADeviceCursor : public Component {
public:
    ADeviceCursor() : _regularVisualsParent(0), _cursornisationVisualsParent(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kR("_regularVisualsParent"), kC("_cursornisationVisualsParent");
        _regularVisualsParent = ctx.gameObject(d[kR]);
        _cursornisationVisualsParent = ctx.gameObject(d[kC]);
    }
    void start() {
        // WorldEvents.OnGameDeviceChanged never fires here: the gamepad stays the active device
        GameInput_OnGameDeviceChanged(GameInput::ActiveDevice());
        if (_cursornisationVisualsParent) {
            GameFlowController::OnSceneChangeStarted.add<ADeviceCursor, &ADeviceCursor::OnLoadingStateChanged>(this);
            m_bound = true;
            OnLoadingStateChanged();
        }
        ContinueStart();
    }
    void onDestroy() {
        if (m_bound) GameFlowController::OnSceneChangeStarted.remove<ADeviceCursor, &ADeviceCursor::OnLoadingStateChanged>(this);
        m_bound = false;
    }
    bool IsActiveDevice() const { return GameInput::ActiveDevice() == CursorAssignedGameDevice(); }
protected:
    virtual int CursorAssignedGameDevice() const = 0;
    virtual void ContinueStart() {}
    virtual void GameInput_OnGameDeviceChanged(int activeDevice) { gameObject()->setActive(activeDevice == CursorAssignedGameDevice()); }
    // while scenes change the cursor turns into the loading "cursornisation" visuals (Settings.PreventCursornisation off)
    void OnLoadingStateChanged() {
        bool changing = GameFlowController::IsChangingScenes();
        if (_regularVisualsParent) _regularVisualsParent->setActive(!changing);
        if (_cursornisationVisualsParent) _cursornisationVisualsParent->setActive(changing);
    }
    GameObject* _regularVisualsParent;
    GameObject* _cursornisationVisualsParent;
    bool m_bound;
};

// World.UI.GamepadAimDirection: the right stick sets the aim direction (kept while the stick is released)
class GamepadAimDirection : public ADeviceCursor {
    CRAB_DECLARE_COMPONENT(GamepadAimDirection)
public:
    GamepadAimDirection() : _cursorImage(0), _lastValidMagnitude(0) {}
    void load(LoadContext& ctx, const Node& d) {
        ADeviceCursor::load(ctx, d);
        static const Key kI("_cursorImage");
        _cursorImage = ctx.get<Image>(d[kI]);
    }
    void lateUpdate() {
        if (Time::timeScale == 0 || !IsActiveDevice()) return;
        Vec2 aim = PlayerInputBridge::get().SecondaryMovement();
        if (aim.x == 0 && aim.y == 0) return;
        if (aim.length() > 0.4f) SetCurrentAim(aim);
    }
    int updateFlags() const { return WANT_LATE_UPDATE; }
protected:
    int CursorAssignedGameDevice() const { return GameDevice_Gamepad; }
    void ContinueStart() { SetCurrentAim(Vec2(1, 0)); }
    void GameInput_OnGameDeviceChanged(int activeDevice) {
        ADeviceCursor::GameInput_OnGameDeviceChanged(activeDevice);
        if (activeDevice != CursorAssignedGameDevice() || !_cursorImage) return;
        _cursorImage->setEnabled(true);
        SetCurrentAim(Vec2(GameInput::CurrentAimDirection.x, GameInput::CurrentAimDirection.y));
    }
private:
    void SetCurrentAim(const Vec2& aim) {
        if (aim.length() < 0.4f) return;
        _lastValidMagnitude = aim.length();
        _lastValidAimDirection = aim.normalized();
        transform()->setLocalPosition(Vec3(_lastValidAimDirection.x * 3.0f, _lastValidAimDirection.y * 3.0f, 0));
        transform()->setRotation(Quat::fromZDeg(_lastValidAimDirection.angleDeg() - 90.0f));     // transform.up = direction
        GameInput::RequestUpdateAimingDirection(CursorAssignedGameDevice(), Vec3(_lastValidAimDirection.x, _lastValidAimDirection.y, 0));
    }
    Image* _cursorImage;
    Vec2 _lastValidAimDirection;
    float _lastValidMagnitude;
};

// World.UI.PlayerAttackAimInjector: the player's attacks aim where GameInput.CurrentAimDirection points
class PlayerAttackAimInjector : public Component {
    CRAB_DECLARE_COMPONENT(PlayerAttackAimInjector)
public:
    PlayerAttackAimInjector() : _weaponAim(0) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kA("_weaponAim");
        _weaponAim = ctx.get<WeaponAim2D>(d[kA]);
    }
    void lateUpdate() {
        // PlayerCharacter.IsSpawned
        if (PlayerCharacter::Instance() && _weaponAim) _weaponAim->SetCurrentAim(GameInput::CurrentAimDirection, true);
    }
    int updateFlags() const { return WANT_LATE_UPDATE; }
private:
    WeaponAim2D* _weaponAim;
};

CRAB_DEFINE_COMPONENT(PlayerAttackAimInjector, Component)
CRAB_REGISTER_SCRIPT(PlayerAttackAimInjector, "World.UI.PlayerAttackAimInjector")
CRAB_DEFINE_COMPONENT(GamepadAimDirection, Component)
CRAB_REGISTER_SCRIPT(GamepadAimDirection, "World.UI.GamepadAimDirection")

} // namespace crab
