// World.UI.Rebinding: the input rebinding panel of the settings (RebindPanelUI), its rows (RebindingRowUI: a keyboard
// and a gamepad entry) and the entries (RebindActionUI: an action's binding, pressed to rebind it).
// C#-ok (the console): the keyboard column is hidden as the game hides it on the Steam Deck; the gamepad selection
// starts on the first entry and goes back to the settings when the panel closes, and the screens behind it are out of
// reach meanwhile (the PC game moves a virtual mouse and blocks the pointer with the panel's cover).
#include "rebinding_ui.h"
#include "tooltips.h"
#include "generic_popup.h"
#include "../input/game_input.h"
#include "../input/input_actions.h"
#include "../../engine/scene/world.h"

namespace crab {

CRAB_DEFINE_COMPONENT(RebindActionUI, Component)
CRAB_DEFINE_COMPONENT(RebindingRowUI, Component)
CRAB_DEFINE_COMPONENT(RebindPanelUI, Component)
CRAB_REGISTER_SCRIPT(RebindActionUI, "World.UI.Rebinding.RebindActionUI")
CRAB_REGISTER_SCRIPT(RebindingRowUI, "World.UI.Rebinding.RebindingRowUI")
CRAB_REGISTER_SCRIPT(RebindPanelUI, "World.UI.Rebinding.RebindPanelUI")

// ======================================================================= RebindActionUI
RebindActionUI::RebindActionUI()
    : _isTdeAction(false), _isAllowingRebinding(true), _preventCriticalUiNavigationBindings(false), _selectedBinding(0), _bindingIndex(0),
      _rebindButton(0), _buttonIcon(0), _rebindIcon(0), _noSpriteDisplayName(0), _selectedOutline(0), _originalActionColour(1, 1, 1, 1),
      _selectedActionColour(1, 1, 1, 1), _emptyActionColour(1, 1, 1, 1), _forceShowEmpty(false), _wasEmptyBeforeRebind(false), m_bound(false),
      m_clickHooked(false) {}

void RebindActionUI::load(LoadContext& ctx, const Node& d) {
    static const Key kRef("_actionReference"), kTde("_isTdeAction"), kAllow("_isAllowingRebinding"), kCrit("_preventCriticalUiNavigationBindings"),
        kSel("_selectedBinding"), kButton("_rebindButton"), kIcon("_buttonIcon"), kRebindIcon("_rebindIcon"), kName("_noSpriteDisplayName"),
        kOutline("_selectedOutline"), kOrig("_originalActionColour"), kSelC("_selectedActionColour"), kEmpty("_emptyActionColour"),
        kActionId("m_ActionId");
    Node ref = assets().node(d[kRef].asRef());
    _actionReferenceName = ref.valid() ? input_action_name(ref[kActionId].asString()) : std::string();
    _isTdeAction = d[kTde].asBool();
    _isAllowingRebinding = d[kAllow].asBool(true);
    _preventCriticalUiNavigationBindings = d[kCrit].asBool();
    _selectedBinding = d[kSel].asInt();
    _rebindButton = ctx.get<Button>(d[kButton]);
    _buttonIcon = ctx.get<Image>(d[kIcon]);
    _rebindIcon = ctx.get<Image>(d[kRebindIcon]);
    _noSpriteDisplayName = ctx.get<TextMeshProUGUI>(d[kName]);
    _selectedOutline = ctx.gameObject(d[kOutline]);
    _originalActionColour = d[kOrig].asColor(Color(1, 1, 1, 1));
    _selectedActionColour = d[kSelC].asColor(Color(1, 1, 1, 1));
    _emptyActionColour = d[kEmpty].asColor(Color(1, 1, 1, 1));
}

// the action's name and the binding it shows
void RebindActionUI::GetBindingInfo() {
    _actionName = _actionReferenceName;
    InputAction* a = input().findAction(_isTdeAction ? "TopDownEngineInputActions" : "UIDefaultInputActions", _actionName.c_str());
    if (!a || _selectedBinding >= (int)a->bindingCount()) return;
    _inputBindingPath = a->bindingPaths[_selectedBinding];
    _bindingIndex = _selectedBinding;
}

void RebindActionUI::Init() {
    if (_actionReferenceName.empty()) return;
    GetBindingInfo();
    GameInput::LoadBindingOverride(_actionName.c_str(), _isTdeAction);
}

// the binding shown; a gamepad entry can be pressed with the gamepad (a keyboard one with the keyboard)
void RebindActionUI::onEnable() {
    if (_noSpriteDisplayName) _noSpriteDisplayName->gameObject()->setActive(false);
    if (_isAllowingRebinding && _rebindButton && !m_clickHooked) {
        _rebindButton->onClick.add(this, &RebindActionUI::DoRebind);
        m_clickHooked = true;
    }
    if (_selectedOutline) _selectedOutline->setActive(false);
    if (_buttonIcon) _buttonIcon->setColor(_originalActionColour);
    if (_actionReferenceName.empty()) return;
    GetBindingInfo();
    GameInput::LoadBindingOverride(_actionName.c_str(), _isTdeAction);
    UpdateUI();
    UpdateVisuals(GameInput::ActiveDevice());
    // C#-ok: the entries the device can't press stay hoverable (their tooltip says why)
    if (_rebindButton) _rebindButton->pointerNavigable = true;
    if (_isAllowingRebinding && !m_bound) {
        GameInput::OnRebindComplete.add<RebindActionUI, &RebindActionUI::RebindFinished>(this);
        GameInput::OnRebindCancelled.add<RebindActionUI, &RebindActionUI::RebindCancelled>(this);
        GameInput::OnDuplicateRemoved.add<RebindActionUI, &RebindActionUI::OnDuplicateRemoved>(this);
        m_bound = true;
    }
}

void RebindActionUI::onDisable() {
    _forceShowEmpty = false;
    if (m_bound) {
        GameInput::OnRebindComplete.remove<RebindActionUI, &RebindActionUI::RebindFinished>(this);
        GameInput::OnRebindCancelled.remove<RebindActionUI, &RebindActionUI::RebindCancelled>(this);
        GameInput::OnDuplicateRemoved.remove<RebindActionUI, &RebindActionUI::OnDuplicateRemoved>(this);
        m_bound = false;
    }
}

void RebindActionUI::RebindFinished() {
    if (_selectedOutline) _selectedOutline->setActive(false);
    UpdateUI();
}

void RebindActionUI::RebindCancelled(InputAction* inputAction, int bindingIndex) {
    if (bindingIndex != _bindingIndex || !inputAction || inputAction->name != _actionName) return;
    if (_selectedOutline) _selectedOutline->setActive(false);
    if (_buttonIcon) _buttonIcon->setColor(_wasEmptyBeforeRebind ? _emptyActionColour : _originalActionColour);
}

void RebindActionUI::OnDuplicateRemoved(InputAction* inputAction, int bindingIndex) {
    if (bindingIndex != _bindingIndex || !inputAction || inputAction->name != _actionName) return;
    _forceShowEmpty = true;
    UpdateUI();
}

// the binding's sprite (or its name), the empty colour when it has none
void RebindActionUI::UpdateUI() {
    if (!_rebindIcon) return;
    Sprite* sprite = 0;
    std::string displayName;
    int type = GameInput::GetBindingDisplayType(_actionName.c_str(), _bindingIndex, _isTdeAction, sprite, displayName);
    bool hasSprite, showName;
    Color colour;
    if (!_forceShowEmpty && type != BindingDisplay_None) {
        hasSprite = sprite != 0;
        showName = !hasSprite && !displayName.empty();
        colour = _originalActionColour;
    } else {
        sprite = 0;
        hasSprite = false;
        showName = false;
        colour = _emptyActionColour;
    }
    if (_buttonIcon) _buttonIcon->setColor(colour);
    _rebindIcon->setSprite(sprite);
    _rebindIcon->setEnabled(hasSprite);
    if (showName && _noSpriteDisplayName) _noSpriteDisplayName->setText(displayName);
    if (_noSpriteDisplayName) _noSpriteDisplayName->gameObject()->setActive(showName);
}

// the entry for the device in use can be pressed (when its action allows rebinding)
void RebindActionUI::UpdateVisuals(int gameDevice) {
    if (!_rebindButton) return;
    bool isGamepadPath = _inputBindingPath.find("Gamepad") != std::string::npos;
    bool forDevice = gameDevice == GameDevice_Gamepad ? isGamepadPath : !isGamepadPath;
    bool interactable = _isAllowingRebinding && forDevice;
    if (_rebindButton->interactable() == interactable) return;
    _rebindButton->setInteractable(interactable);
    if (!interactable && EventSystem::get().selected() == _rebindButton) EventSystem::get().setSelected(0);
}

void RebindActionUI::DoRebind() {
    if (_buttonIcon) {
        Color c = _buttonIcon->color();
        float dr = c.r - _emptyActionColour.r, dg = c.g - _emptyActionColour.g, db = c.b - _emptyActionColour.b, da = c.a - _emptyActionColour.a;
        _wasEmptyBeforeRebind = dr * dr + dg * dg + db * db + da * da < 1e-10f;
    }
    _forceShowEmpty = false;
    if (_selectedOutline) _selectedOutline->setActive(true);
    if (_buttonIcon) _buttonIcon->setColor(_selectedActionColour);
    GameInput::StartRebind(_actionName.c_str(), _bindingIndex, _isTdeAction, _preventCriticalUiNavigationBindings);
}

void RebindActionUI::ResetBinding() {
    _forceShowEmpty = false;
    GameInput::ResetBinding(_actionName.c_str(), _bindingIndex, _isTdeAction);
    UpdateUI();
}

void RebindActionUI::OnPointerEnter() {
    if (_rebindButton && !_rebindButton->interactable()) OnHoverStarted.invoke(this, _isAllowingRebinding);
}

void RebindActionUI::OnPointerExit() { OnHoverEnded.invoke(); }

// ======================================================================= RebindingRowUI
void RebindingRowUI::load(LoadContext& ctx, const Node& d) {
    static const Key kKbm("_kbmControl"), kPad("_gamepadControl");
    _kbmControl = ctx.gameObject(d[kKbm]);
    _gamepadControl = ctx.gameObject(d[kPad]);
}

// C#: hidden on the Steam Deck; the console has no keyboard either
void RebindingRowUI::awake() {
    if (_kbmControl) _kbmControl->setActive(false);
}

// ======================================================================= RebindPanelUI
RebindPanelUI::RebindPanelUI() : _parent(0), _tooltipPosition(1), _tooltip(0), m_bound(false), m_selectPending(false) {}

void RebindPanelUI::load(LoadContext& ctx, const Node& d) {
    static const Key kActions("_rebindActions"), kCancelQ("_cancelQuestion"), kCancelConfirm("_confrimCancelWithoutSavingAnswer"),
        kCancelA("_cancelAnswer"), kEmptyQ("_saveWithEmptyKeysQuestion"), kEmptyConfirm("_confrimSaveWithEmptyKeysAnswer"),
        kNotAllowed("_rebindingNotAllowedTitle"), kWrongDevice("_wrongDeviceDesciption"), kNotAllowedD("_notAllowedDesciption"), kParent("_parent"),
        kPos("_tooltipPosition");
    _rebindActions.clear();
    for (Node::Iter it = d[kActions].iter(); it.valid(); it.next())
        if (RebindActionUI* a = ctx.get<RebindActionUI>(it.value())) _rebindActions.push_back(a);
    _cancelQuestion.load(d[kCancelQ]);
    _confrimCancelWithoutSavingAnswer.load(d[kCancelConfirm]);
    _cancelAnswer.load(d[kCancelA]);
    _saveWithEmptyKeysQuestion.load(d[kEmptyQ]);
    _confrimSaveWithEmptyKeysAnswer.load(d[kEmptyConfirm]);
    _rebindingNotAllowedTitle.load(d[kNotAllowed]);
    _wrongDeviceDesciption.load(d[kWrongDevice]);
    _notAllowedDesciption.load(d[kNotAllowedD]);
    _parent = ctx.transform(d[kParent]);
    _tooltipPosition = d[kPos].asInt(1);
}

// the saved overrides of every entry's action
void RebindPanelUI::Init() {
    for (u32 i = 0; i < _rebindActions.size(); ++i)
        if (_rebindActions[i]) _rebindActions[i]->Init();
}

void RebindPanelUI::awake() {
    for (u32 i = 0; i < _rebindActions.size(); ++i) {
        if (!_rebindActions[i]) continue;
        _rebindActions[i]->OnHoverStarted.add<RebindPanelUI, &RebindPanelUI::HoverStarted>(this);
        _rebindActions[i]->OnHoverEnded.add<RebindPanelUI, &RebindPanelUI::HoverEnded>(this);
    }
    m_bound = true;
}

void RebindPanelUI::onDestroy() {
    if (!m_bound) return;
    for (u32 i = 0; i < _rebindActions.size(); ++i) {
        if (!_rebindActions[i]) continue;
        _rebindActions[i]->OnHoverStarted.remove<RebindPanelUI, &RebindPanelUI::HoverStarted>(this);
        _rebindActions[i]->OnHoverEnded.remove<RebindPanelUI, &RebindPanelUI::HoverEnded>(this);
    }
    m_bound = false;
}

void RebindPanelUI::onEnable() {
    m_selectedBefore = EventSystem::get().selectedObject();
    EventSystem::get().pushModalRoot(transform());
    m_selectPending = true;
}

void RebindPanelUI::onDisable() {
    if (_tooltip)
        if (TooltipManager* tm = TooltipManager::instance()) tm->ReturnTooltip(_tooltip);
    EventSystem::get().popModalRoot(transform());
    GameObject* back = m_selectedBefore.get();
    m_selectedBefore = 0;
    if (back && back->activeInHierarchy()) EventSystem::get().setSelectedGameObject(back);
}

// the first entry the gamepad can rebind (once the entries are enabled)
void RebindPanelUI::update() {
    if (!m_selectPending) return;
    m_selectPending = false;
    for (u32 i = 0; i < _rebindActions.size(); ++i) {
        RebindActionUI* a = _rebindActions[i];
        if (!a || !a->isActiveAndEnabled() || !a->RebindButton() || !a->RebindButton()->interactable()) continue;
        EventSystem::get().setSelected(a->RebindButton());
        return;
    }
}

bool RebindPanelUI::onMessage(const char* fn, const Node& param) {
    (void)param;
    if (!strcmp(fn, "BTN_ResetAllActions")) BTN_ResetAllActions();
    else if (!strcmp(fn, "BTN_Save")) BTN_Save();
    else if (!strcmp(fn, "BTN_SaveAndExit")) BTN_SaveAndExit();
    else if (!strcmp(fn, "BTN_Cancel")) BTN_Cancel();
    else return false;
    return true;
}

void RebindPanelUI::BTN_ResetAllActions() {
    for (u32 i = 0; i < _rebindActions.size(); ++i) {
        RebindActionUI* a = _rebindActions[i];
        if (!a) continue;
        a->ResetBinding();
    }
}

void RebindPanelUI::BTN_Save() {
    if (GameInput::HasAnyEmptyKeys()) {
        if (GenericPopupUI* p = GenericPopupUI::instance())
            p->ShowGenericPopup2Answer(_saveWithEmptyKeysQuestion, _confrimSaveWithEmptyKeysAnswer,
                                       PopupAction::Of<RebindPanelUI, &RebindPanelUI::SaveWithoutClosing>(this), _cancelAnswer, PopupAction(), false);
        return;
    }
    GameInput::SaveBindingOverrides();
}

void RebindPanelUI::BTN_SaveAndExit() {
    if (GameInput::HasAnyEmptyKeys()) {
        if (GenericPopupUI* p = GenericPopupUI::instance())
            p->ShowGenericPopup2Answer(_saveWithEmptyKeysQuestion, _confrimSaveWithEmptyKeysAnswer,
                                       PopupAction::Of<RebindPanelUI, &RebindPanelUI::SaveAndClose>(this), _cancelAnswer, PopupAction(), false);
        return;
    }
    GameInput::SaveBindingOverrides();
    gameObject()->setActive(false);
}

void RebindPanelUI::BTN_Cancel() {
    if (GameInput::HasAnyOverridesToApply()) {
        if (GenericPopupUI* p = GenericPopupUI::instance())
            p->ShowGenericPopup2Answer(_cancelQuestion, _confrimCancelWithoutSavingAnswer,
                                       PopupAction::Of<RebindPanelUI, &RebindPanelUI::CloseWithoutSaving>(this), _cancelAnswer, PopupAction(), false);
        return;
    }
    gameObject()->setActive(false);
}

void RebindPanelUI::SaveWithoutClosing() { GameInput::SaveBindingOverrides(); }

void RebindPanelUI::SaveAndClose() {
    GameInput::SaveBindingOverrides();
    gameObject()->setActive(false);
}

void RebindPanelUI::CloseWithoutSaving() {
    GameInput::DiscardRebindings();
    gameObject()->setActive(false);
}

// an entry that can't be rebound explains why (the other device's, or an action that can't change)
void RebindPanelUI::HoverStarted(RebindActionUI* rebindActionUI, bool isAllowingRebinding) {
    TooltipManager* tm = TooltipManager::instance();
    if (!tm) return;
    if (!_tooltip) _tooltip = tm->RentGenericTooltip(_parent ? _parent : transform());
    if (!_tooltip) return;
    _tooltip->Show(&_rebindingNotAllowedTitle, isAllowingRebinding ? &_wrongDeviceDesciption : &_notAllowedDesciption);
    Transform* t = rebindActionUI ? rebindActionUI->transform() : 0;
    if (t && t->isRectTransform()) tm->SetTooltipAtBestPosition(_tooltip, static_cast<RectTransform*>(t), _tooltipPosition, Vec2());
}

void RebindPanelUI::HoverEnded() {
    if (_tooltip) _tooltip->Hide();
}

} // namespace crab
