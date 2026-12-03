// World.UI.GenericPopupUI: the question popup with up to three answers (restart / quit / end endless confirmations).
// Also the panel shortcuts of World.UI.GameInput: the last opened panel gets the Close shortcut.
#ifndef CRAB_GAME_UI_GENERIC_POPUP_H
#define CRAB_GAME_UI_GENERIC_POPUP_H

#include "ui_common.h"
#include "../../engine/ui/localization.h"

namespace crab {

class LocalizeStringEvent;

// UIDefaultInputActions.IPanelShortcutsActions
class IPanelShortcutsActions {
public:
    virtual ~IPanelShortcutsActions() {}
    virtual void OnClose() = 0;
};

// C#: GameInput.RegisterPanelShortcutsUser / UnregisterPanelShortcutsUser (_activePanelShortcutsUsers): the last one
// registered gets the callbacks
struct PanelShortcuts {
    static void Register(IPanelShortcutsActions* user);
    static void Unregister(IPanelShortcutsActions* user);
    // the user gets the callbacks and Close (B) was pressed this frame
    static bool ClosePressedFor(IPanelShortcutsActions* user);
    // the user gets the callbacks (the last one registered)
    static bool IsActiveUser(IPanelShortcutsActions* user);
    // a PanelShortcuts action pressed this frame for the user: Close (B), MoreInformation (Y), PreviousPage (LB),
    // NextPage (RB) (the gamepad bindings of UIDefaultInputActions)
    static bool PressedFor(IPanelShortcutsActions* user, const char* action);
};

// an answer's Action: a component's method
struct PopupAction {
    Ref<Component> target;
    void (*call)(Component*);
    PopupAction() : call(0) {}
    template <class T, void (T::*M)()> static PopupAction Of(T* obj) {
        PopupAction a;
        a.target = obj;
        a.call = &thunk<T, M>;
        return a;
    }
    void invoke() const {
        if (call && target.valid()) call(target.get());
    }
private:
    template <class T, void (T::*M)()> static void thunk(Component* c) { (static_cast<T*>(c)->*M)(); }
};

class GenericPopupUI : public Singleton<GenericPopupUI>, public IPanelShortcutsActions {
    CRAB_DECLARE_COMPONENT(GenericPopupUI)
public:
    GenericPopupUI() : _closeButton(0), _questionLocHandler(0), _button1(0), _answerButton1LocHandler(0), _button2(0), _answerButton2LocHandler(0),
                       _button3(0), _answerButton3LocHandler(0) {}
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void continueOnDestroy() { ClearReferences(); }
    void onEnable() { PanelShortcuts::Register(this); }
    void onDisable() { PanelShortcuts::Unregister(this); }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    static bool IsShowing();
    void ShowGenericPopup1Answer(const LocalizedStringRef& questionLocKey, const LocalizedStringRef& answerLocKey, const PopupAction& onAnswerClicked,
                                 bool isCloseEnabled);
    void ShowGenericPopup2Answer(const LocalizedStringRef& questionLocKey, const LocalizedStringRef& answer1LocKey, const PopupAction& onAnswer1Clicked,
                                 const LocalizedStringRef& answer2LocKey, const PopupAction& onAnswer2Clicked, bool isCloseEnabled);
    void ShowGenericPopup3Answer(const LocalizedStringRef& questionLocKey, const LocalizedStringRef& answer1LocKey, const PopupAction& onAnswer1Clicked,
                                 const LocalizedStringRef& answer2LocKey, const PopupAction& onAnswer2Clicked, const LocalizedStringRef& answer3LocKey,
                                 const PopupAction& onAnswer3Clicked, bool isCloseEnabled);
    void HidePopup();
    void OnClose();
private:
    void OnButton1Clicked() { OnButtonClicked(_onAnswer1Clicked); }
    void OnButton2Clicked() { OnButtonClicked(_onAnswer2Clicked); }
    void OnButton3Clicked() { OnButtonClicked(_onAnswer3Clicked); }
    void OnButtonClicked(PopupAction action);
    void ClearReferences();
    // port: the game's (virtual) mouse moves onto a popup's answers; the console's selection does: the first answer is
    // selected while it shows, the selection goes back when it closes
    void SelectFirstAnswer();
    void RestoreSelection();
    Ref<GameObject> m_previousSelected;
    LocalizedStringRef _closeButtonLocKey;
    Button* _closeButton;
    LocalizeStringEvent* _questionLocHandler;
    Button* _button1;
    LocalizeStringEvent* _answerButton1LocHandler;
    Button* _button2;
    LocalizeStringEvent* _answerButton2LocHandler;
    Button* _button3;
    LocalizeStringEvent* _answerButton3LocHandler;
    PopupAction _onAnswer1Clicked, _onAnswer2Clicked, _onAnswer3Clicked;
};

} // namespace crab

#endif
