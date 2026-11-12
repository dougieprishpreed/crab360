// World.UI.Rebinding: RebindPanelUI, RebindingRowUI, RebindActionUI (rebinding_ui.cpp)
#ifndef CRAB_GAME_UI_REBINDING_H
#define CRAB_GAME_UI_REBINDING_H

#include "ui_common.h"

namespace crab {

class InputAction;
class GenericTooltip;

class RebindActionUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(RebindActionUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    RebindActionUI();
    void load(LoadContext& ctx, const Node& d);
    void Init();
    void onEnable();
    void onDisable();
    void ResetBinding();
    void UpdateUI();
    void OnPointerEnter();
    void OnPointerExit();
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    Button* RebindButton() const { return _rebindButton; }
    Event2<RebindActionUI*, bool> OnHoverStarted;
    Event0 OnHoverEnded;
private:
    void GetBindingInfo();
    void RebindFinished();
    void RebindCancelled(InputAction* inputAction, int bindingIndex);
    void OnDuplicateRemoved(InputAction* inputAction, int bindingIndex);
    void UpdateVisuals(int gameDevice);
    void DoRebind();
    std::string _actionReferenceName;      // _actionReference's action
    bool _isTdeAction, _isAllowingRebinding, _preventCriticalUiNavigationBindings;
    int _selectedBinding;
    std::string _inputBindingPath;         // _inputBinding.path
    int _bindingIndex;
    std::string _actionName;
    Button* _rebindButton;
    Image *_buttonIcon, *_rebindIcon;
    TextMeshProUGUI* _noSpriteDisplayName;
    GameObject* _selectedOutline;
    Color _originalActionColour, _selectedActionColour, _emptyActionColour;
    bool _forceShowEmpty, _wasEmptyBeforeRebind;
    bool m_bound, m_clickHooked;
};

class RebindingRowUI : public Component {
    CRAB_DECLARE_COMPONENT(RebindingRowUI)
public:
    RebindingRowUI() : _kbmControl(0), _gamepadControl(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
private:
    GameObject *_kbmControl, *_gamepadControl;
};

class RebindPanelUI : public Component {
    CRAB_DECLARE_COMPONENT(RebindPanelUI)
public:
    RebindPanelUI();
    void load(LoadContext& ctx, const Node& d);
    void Init();
    void awake();
    void onDestroy();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    void BTN_ResetAllActions();
    void BTN_Save();
    void BTN_SaveAndExit();
    void BTN_Cancel();
private:
    void SaveWithoutClosing();
    void SaveAndClose();
    void CloseWithoutSaving();
    void HoverStarted(RebindActionUI* rebindActionUI, bool isAllowingRebinding);
    void HoverEnded();
    std::vector<RebindActionUI*> _rebindActions;
    LocalizedStringRef _cancelQuestion, _confrimCancelWithoutSavingAnswer, _cancelAnswer, _saveWithEmptyKeysQuestion,
        _confrimSaveWithEmptyKeysAnswer, _rebindingNotAllowedTitle, _wrongDeviceDesciption, _notAllowedDesciption;
    Transform* _parent;
    int _tooltipPosition;
    GenericTooltip* _tooltip;
    bool m_bound;
    bool m_selectPending;
    Ref<GameObject> m_selectedBefore;
};

} // namespace crab

#endif
