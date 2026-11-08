// World.UI.InputImageUISwapper: an image showing the active device's prompt: the set icons (keyboard and mouse,
// Xbox, PlayStation), or the binding of an input action (its sprite, or its short name)
#include "ui_common.h"
#include "../input/game_input.h"
#include "../world/world_events.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/data/assets.h"

namespace crab {

class InputImageUISwapper : public Component {
    CRAB_DECLARE_COMPONENT(InputImageUISwapper)
public:
    InputImageUISwapper()
        : _image(0), _displayName(0), _maxDisplayCharacters(0), _hasSetControls(false), _kbmIcon(0), _xbIcon(0), _psIcon(0), _isTdeAction(false),
          _selectedKbmBinding(0), _selectedGamepadBinding(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kImg("_image"), kName("_displayName"), kMax("_maxDisplayCharacters"), kSet("_hasSetControls"), kKbm("_kbmIcon"),
            kXb("_xbIcon"), kPs("_psIcon"), kAct("_actionReference"), kTde("_isTdeAction"), kKb("_selectedKbmBinding"), kGp("_selectedGamepadBinding"),
            kActionId("m_ActionId");
        _image = ctx.get<Image>(d[kImg]);
        _displayName = ctx.get<TextMeshProUGUI>(d[kName]);
        _maxDisplayCharacters = d[kMax].asInt();
        _hasSetControls = d[kSet].asBool();
        _kbmIcon = ctx.asset<Sprite>(d[kKbm]);
        _xbIcon = ctx.asset<Sprite>(d[kXb]);
        _psIcon = ctx.asset<Sprite>(d[kPs]);
        _isTdeAction = d[kTde].asBool();
        _selectedKbmBinding = d[kKb].asInt();
        _selectedGamepadBinding = d[kGp].asInt();
        Node ref = assets().node(d[kAct].asRef());
        if (ref.valid()) _actionName = input_action_name(ref[kActionId].asString());
    }
    // C#-ok: LoadBindingOverride, OnRebindComplete (no rebinding on the console)
    void start() {
        ui_show(_displayName, false);
        WorldEvents::OnGameDeviceChanged.add<InputImageUISwapper, &InputImageUISwapper::ChangeInputIcon>(this);
        m_bound = true;
        ChangeInputIcon(GameInput::ActiveDevice());
    }
    void onDestroy() {
        if (m_bound) WorldEvents::OnGameDeviceChanged.remove<InputImageUISwapper, &InputImageUISwapper::ChangeInputIcon>(this);
        m_bound = false;
    }
    void ChangeInputIcon(int activeDevice) {
        if (!_hasSetControls && _actionName.empty()) return;
        bool isGamepad = activeDevice == GameDevice_Gamepad;
        if (_hasSetControls) {
            if (_image) _image->setSprite(isGamepad ? (GameInput::ActiveDeviceType() == GamepadType_Xbox ? _xbIcon : _psIcon) : _kbmIcon);
            return;
        }
        Sprite* sprite = 0;
        std::string text;
        int type = GameInput::GetBindingDisplayType(_actionName.c_str(), isGamepad ? _selectedGamepadBinding : _selectedKbmBinding, _isTdeAction,
                                                    sprite, text);
        if (type == BindingDisplay_None || text.empty()) {
            ui_show(_image, false);
            ui_show(_displayName, false);
            return;
        }
        bool showImage = true, showText = false;
        if (type == BindingDisplay_Text) {
            showText = !text.empty();
            if (showText && _displayName) _displayName->setText(text.substr(0, crab_min((int)text.size(), _maxDisplayCharacters)));
        }
        if (_image) _image->setSprite(sprite);
        ui_show(_image, showImage);
        ui_show(_displayName, showText);
    }
private:
    Image* _image;
    TextMeshProUGUI* _displayName;
    int _maxDisplayCharacters;
    bool _hasSetControls;
    Sprite* _kbmIcon;
    Sprite* _xbIcon;
    Sprite* _psIcon;
    bool _isTdeAction;
    int _selectedKbmBinding, _selectedGamepadBinding;
    std::string _actionName;
    bool m_bound;
};

CRAB_DEFINE_COMPONENT(InputImageUISwapper, Component)
CRAB_REGISTER_SCRIPT(InputImageUISwapper, "World.UI.InputImageUISwapper")

} // namespace crab
