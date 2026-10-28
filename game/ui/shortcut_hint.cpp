#include "shortcut_hint.h"
#include "../input/game_input.h"
#include "../world/world_events.h"
#include "../../engine/data/assets.h"

namespace crab {

CRAB_DEFINE_COMPONENT(ShortcutHint, Component)
CRAB_REGISTER_SCRIPT(ShortcutHint, "World.UI.ShortcutHint")

bool ShortcutHint::s_isAllowedToShowGlobally = true;
Event0 ShortcutHint::IsAllowedToShowGlobalChanged;

// InputSettings.defaultHoldTime
static const float INPUT_DEFAULT_HOLD_TIME = 0.4f;

ShortcutHint::ShortcutHint()
    : _imageBase(0), _fillImage(0), _shouldAlwaysShowForGamepad(false), _displayName(0), _emptyButtonIcon(0), _maxDisplayCharacters(0),
      _showForKbm(false), _showForGamepad(false), _isTdeAction(false), _selectedKbmBinding(0), _selectedGamepadBinding(0), _holdTime(0),
      _timeShortcutPressed(0), _isShortcutPressed(false), m_bound(false) {}

void ShortcutHint::load(LoadContext& ctx, const Node& d) {
    static const Key kBase("_imageBase"), kFill("_fillImage"), kAlways("_shouldAlwaysShowForGamepad"), kName("_displayName"),
        kEmpty("_emptyButtonIcon"), kMax("_maxDisplayCharacters"), kKbm("_showForKbm"), kPad("_showForGamepad"), kAct("_actionReference"),
        kTde("_isTdeAction"), kKb("_selectedKbmBinding"), kGp("_selectedGamepadBinding"), kStart("_holdStartSfx"), kBreak("_holdBreakSfx"),
        kDone("_holdCompletedSfx"), kActionId("m_ActionId");
    _imageBase = ctx.get<Image>(d[kBase]);
    _fillImage = ctx.get<Image>(d[kFill]);
    _shouldAlwaysShowForGamepad = d[kAlways].asBool();
    _displayName = ctx.get<TextMeshProUGUI>(d[kName]);
    _emptyButtonIcon = ctx.asset<Sprite>(d[kEmpty]);
    _maxDisplayCharacters = d[kMax].asInt();
    _showForKbm = d[kKbm].asBool();
    _showForGamepad = d[kPad].asBool();
    _isTdeAction = d[kTde].asBool();
    _selectedKbmBinding = d[kKb].asInt();
    _selectedGamepadBinding = d[kGp].asInt();
    _holdStartSfx.load(d[kStart]);
    _holdBreakSfx.load(d[kBreak]);
    _holdCompletedSfx.load(d[kDone]);
    // InputActionReference.action.name
    Node ref = assets().node(d[kAct].asRef());
    if (ref.valid()) _actionName = input_action_name(ref[kActionId].asString());
}

void ShortcutHint::awake() {
    // C#-ok: LoadBindingOverride, OnRebindComplete, _actionReference (no rebinding on the console; load reads the action's name)
    _holdTime = INPUT_DEFAULT_HOLD_TIME;
    WorldEvents::OnGameDeviceChanged.add<ShortcutHint, &ShortcutHint::ChangeInputIcon>(this);
    IsAllowedToShowGlobalChanged.add<ShortcutHint, &ShortcutHint::RefreshAllowedToShow>(this);
    m_bound = true;
    ChangeInputIcon(GameInput::ActiveDevice());
}

void ShortcutHint::onDestroy() {
    if (!m_bound) return;
    WorldEvents::OnGameDeviceChanged.remove<ShortcutHint, &ShortcutHint::ChangeInputIcon>(this);
    IsAllowedToShowGlobalChanged.remove<ShortcutHint, &ShortcutHint::RefreshAllowedToShow>(this);
}

void ShortcutHint::onEnable() {
    if (!_fillImage) return;
    _fillImage->fillAmount = 0;
    ChangeInputIcon(GameInput::ActiveDevice());
}

void ShortcutHint::SetIsAllowedToShowGlobally(bool value) {
    if (s_isAllowedToShowGlobally == value) return;
    s_isAllowedToShowGlobally = value;
    IsAllowedToShowGlobalChanged.invoke();
}

void ShortcutHint::RefreshAllowedToShow() {
    ChangeInputIcon(GameInput::ActiveDevice());
}

// the binding of the active device: its sprite (or its short name on the empty button); hidden when there is none
void ShortcutHint::ChangeInputIcon(int activeDevice) {
    if (_actionName.empty()) return;
    bool isGamepad = activeDevice == GameDevice_Gamepad;
    bool showForDevice = isGamepad ? _showForGamepad : _showForKbm;
    Sprite* sprite = 0;
    std::string text;
    int type = GameInput::GetBindingDisplayType(_actionName.c_str(), isGamepad ? _selectedGamepadBinding : _selectedKbmBinding, _isTdeAction,
                                                sprite, text);
    if (type == BindingDisplay_None || text.empty()) {
        SetImageVisibility(false);
        gameObject()->setActive(false);
        return;
    }
    bool showText = false;
    if (type == BindingDisplay_Text) {
        showText = true;
        if (_displayName) _displayName->setText(text.substr(0, crab_min((int)text.size(), _maxDisplayCharacters)));
        sprite = _emptyButtonIcon;
    }
    if (_imageBase) _imageBase->setSprite(sprite);
    if (_fillImage) _fillImage->setSprite(sprite);
    if (_displayName) _displayName->gameObject()->setActive(showText);
    SetImageVisibility(false);
    SetEnabled(showForDevice);
}

void ShortcutHint::update() {
    if (!_isShortcutPressed || !_fillImage) return;
    UpdateNormalizedPressTime((Time::unscaledTime - _timeShortcutPressed) / _holdTime);
}

void ShortcutHint::UpdateNormalizedPressTime(float amount) {
    if (!_fillImage) return;
    float a = amount < 0 ? 0 : (amount > 1 ? 1 : amount);
    _fillImage->fillAmount = a;
}

void ShortcutHint::SetImageVisibility(bool isVisible) {
    if (GameInput::ActiveDevice() != GameDevice_KeyboardAndMouse && _shouldAlwaysShowForGamepad) isVisible = true;
    if (_imageBase) _imageBase->setEnabled(isVisible);
    if (_fillImage) _fillImage->setEnabled(isVisible);
    if (_displayName) _displayName->setEnabled(isVisible);
}

void ShortcutHint::SetEnabled(bool isEnabled) {
    gameObject()->setActive(isEnabled && s_isAllowedToShowGlobally);
}

void ShortcutHint::ResetToHidden() {
    _isShortcutPressed = false;
    if (_fillImage) _fillImage->fillAmount = 0;
    SetImageVisibility(false);
}

void ShortcutHint::ShortcutStarted() {
    SetImageVisibility(true);
    _timeShortcutPressed = Time::unscaledTime;
    _isShortcutPressed = true;
    if (_holdStartSfx.valid()) _holdStartSfx.post(gameObject());
}

void ShortcutHint::ShortcutCompleted() {
    if (_holdCompletedSfx.valid()) _holdCompletedSfx.post(gameObject());
    ResetToHidden();
}

void ShortcutHint::ShortcutCancelled() {
    if (_holdBreakSfx.valid()) _holdBreakSfx.post(gameObject());
    ResetToHidden();
}

} // namespace crab
