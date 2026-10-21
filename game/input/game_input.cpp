#include "game_input.h"
#include "input_actions.h"
#include "../world/stats/world_stats.h"
#include "../world/world_events.h"
#include "../../engine/render/renderer2d.h"
#include "../../engine/ui/ui_text.h"

namespace crab {

// ---------------------------------------------------------------- GameInputSpriteMappingHolder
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

// ---------------------------------------------------------------- GameInput
static InputAction* find_action(const char* actionName, bool isGameplayAction) {
    input().init();
    return input().findAction(isGameplayAction ? "TopDownEngineInputActions" : "UIDefaultInputActions", actionName ? actionName : "");
}

const char* GameInput::GetBindingPath(const char* actionName, int bindingIndex, bool isGameplayAction) {
    InputAction* a = find_action(actionName, isGameplayAction);
    if (!a || bindingIndex < 0 || bindingIndex >= (int)a->bindingPaths.size()) return "";
    return a->bindingPaths[bindingIndex].c_str();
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
        if (ref.valid()) _actionName = action_name(ref[kActionId].asString());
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
    // InputActionReference.m_ActionId -> action name
    static std::string action_name(const char* id) {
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

} // namespace crab
