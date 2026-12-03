#include "generic_popup.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/scene/world.h"
#include "../../engine/ui/ui_select.h"
#include "../flow/game_flow.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(GenericPopupUI, Component)
CRAB_REGISTER_SCRIPT(GenericPopupUI, "World.UI.GenericPopupUI")

// ======================================================================= PanelShortcuts
static std::vector<IPanelShortcutsActions*>& panel_users() {
    static std::vector<IPanelShortcutsActions*> s_users;
    return s_users;
}

// C#: GameInput.RegisterPanelShortcutsUser, GameInput.UnregisterPanelShortcutsUser (the last user gets the shortcuts)
void PanelShortcuts::Register(IPanelShortcutsActions* user) {
    std::vector<IPanelShortcutsActions*>& v = panel_users();
    if (std::find(v.begin(), v.end(), user) == v.end()) v.push_back(user);
}

void PanelShortcuts::Unregister(IPanelShortcutsActions* user) {
    std::vector<IPanelShortcutsActions*>& v = panel_users();
    std::vector<IPanelShortcutsActions*>::iterator it = std::find(v.begin(), v.end(), user);
    if (it != v.end()) v.erase(it);
}

bool PanelShortcuts::ClosePressedFor(IPanelShortcutsActions* user) {
    return IsActiveUser(user) && ui_pad_pressed(PAD_B);
}

// C#: GameInput.OnLoadingStateChanged: the panel shortcuts are off while the scenes change
bool PanelShortcuts::IsActiveUser(IPanelShortcutsActions* user) {
    if (GameFlowController::IsChangingScenes()) return false;
    std::vector<IPanelShortcutsActions*>& v = panel_users();
    return !v.empty() && v.back() == user;
}

bool PanelShortcuts::PressedFor(IPanelShortcutsActions* user, const char* action) {
    if (!IsActiveUser(user)) return false;
    u32 button = !strcmp(action, "Close") ? PAD_B : !strcmp(action, "MoreInformation") ? PAD_Y : !strcmp(action, "PreviousPage") ? PAD_LB
                 : !strcmp(action, "NextPage") ? PAD_RB : 0;
    return button && ui_pad_pressed(button);
}

// ======================================================================= GenericPopupUI
void GenericPopupUI::load(LoadContext& ctx, const Node& d) {
    static const Key kCloseLoc("_closeButtonLocKey"), kClose("_closeButton"), kQ("_questionLocHandler"), kB1("_button1"), kA1("_answerButton1LocHandler"),
        kB2("_button2"), kA2("_answerButton2LocHandler"), kB3("_button3"), kA3("_answerButton3LocHandler");
    _closeButtonLocKey.load(d[kCloseLoc]);
    _closeButton = ctx.get<Button>(d[kClose]);
    _questionLocHandler = ctx.get<LocalizeStringEvent>(d[kQ]);
    _button1 = ctx.get<Button>(d[kB1]);
    _answerButton1LocHandler = ctx.get<LocalizeStringEvent>(d[kA1]);
    _button2 = ctx.get<Button>(d[kB2]);
    _answerButton2LocHandler = ctx.get<LocalizeStringEvent>(d[kA2]);
    _button3 = ctx.get<Button>(d[kB3]);
    _answerButton3LocHandler = ctx.get<LocalizeStringEvent>(d[kA3]);
}

void GenericPopupUI::continueAwake() {
    ui_on_click(_button1, this, &GenericPopupUI::OnButton1Clicked);
    ui_on_click(_button2, this, &GenericPopupUI::OnButton2Clicked);
    ui_on_click(_button3, this, &GenericPopupUI::OnButton3Clicked);
    ClearReferences();
    gameObject()->setActive(false);
}

bool GenericPopupUI::IsShowing() {
    GenericPopupUI* p = instance();
    return p && p->gameObject()->activeSelf();
}

void GenericPopupUI::ClearReferences() {
    _onAnswer1Clicked = PopupAction();
    _onAnswer2Clicked = PopupAction();
    _onAnswer3Clicked = PopupAction();
}

void GenericPopupUI::ShowGenericPopup1Answer(const LocalizedStringRef& questionLocKey, const LocalizedStringRef& answerLocKey,
                                             const PopupAction& onAnswerClicked, bool isCloseEnabled) {
    ClearReferences();
    _onAnswer1Clicked = onAnswerClicked;
    if (_questionLocHandler) _questionLocHandler->setReference(questionLocKey);
    if (_answerButton1LocHandler) _answerButton1LocHandler->setReference(answerLocKey);
    ui_show(_button1, true);
    ui_show(_button2, false);
    ui_show(_button3, false);
    ui_show(_closeButton, isCloseEnabled);
    gameObject()->setActive(true);
    SelectFirstAnswer();
}

void GenericPopupUI::ShowGenericPopup2Answer(const LocalizedStringRef& questionLocKey, const LocalizedStringRef& answer1LocKey,
                                             const PopupAction& onAnswer1Clicked, const LocalizedStringRef& answer2LocKey,
                                             const PopupAction& onAnswer2Clicked, bool isCloseEnabled) {
    ClearReferences();
    _onAnswer1Clicked = onAnswer1Clicked;
    _onAnswer2Clicked = onAnswer2Clicked;
    if (_questionLocHandler) _questionLocHandler->setReference(questionLocKey);
    if (_answerButton1LocHandler) _answerButton1LocHandler->setReference(answer1LocKey);
    if (_answerButton2LocHandler) _answerButton2LocHandler->setReference(answer2LocKey);
    ui_show(_button1, true);
    ui_show(_button2, true);
    ui_show(_button3, false);
    ui_show(_closeButton, isCloseEnabled);
    gameObject()->setActive(true);
    SelectFirstAnswer();
}

void GenericPopupUI::ShowGenericPopup3Answer(const LocalizedStringRef& questionLocKey, const LocalizedStringRef& answer1LocKey,
                                             const PopupAction& onAnswer1Clicked, const LocalizedStringRef& answer2LocKey,
                                             const PopupAction& onAnswer2Clicked, const LocalizedStringRef& answer3LocKey,
                                             const PopupAction& onAnswer3Clicked, bool isCloseEnabled) {
    ClearReferences();
    _onAnswer1Clicked = onAnswer1Clicked;
    _onAnswer2Clicked = onAnswer2Clicked;
    _onAnswer3Clicked = onAnswer3Clicked;
    if (_questionLocHandler) _questionLocHandler->setReference(questionLocKey);
    if (_answerButton1LocHandler) _answerButton1LocHandler->setReference(answer1LocKey);
    if (_answerButton2LocHandler) _answerButton2LocHandler->setReference(answer2LocKey);
    if (_answerButton3LocHandler) _answerButton3LocHandler->setReference(answer3LocKey);
    ui_show(_button1, true);
    ui_show(_button2, true);
    ui_show(_button3, true);
    ui_show(_closeButton, isCloseEnabled);
    gameObject()->setActive(true);
    SelectFirstAnswer();
}

// the popup closes first, then the answer runs
void GenericPopupUI::OnButtonClicked(PopupAction action) {
    ClearReferences();
    gameObject()->setActive(false);
    RestoreSelection();
    action.invoke();
}

void GenericPopupUI::HidePopup() {
    ClearReferences();
    gameObject()->setActive(false);
    RestoreSelection();
}

void GenericPopupUI::SelectFirstAnswer() {
    Selectable* sel = EventSystem::get().selected();
    GameObject* current = sel ? sel->gameObject() : 0;
    bool onPopup = false;
    for (Transform* t = current ? current->transform() : 0; t; t = t->parent())
        if (t == transform()) onPopup = true;
    if (!onPopup) m_previousSelected = current;
    if (_button1 && _button1->gameObject()->activeInHierarchy()) EventSystem::get().setSelectedGameObject(_button1->gameObject());
    EventSystem::get().suppressSubmit = true;      // (the press that opened it doesn't answer it)
}

void GenericPopupUI::RestoreSelection() {
    GameObject* previous = m_previousSelected.get();
    m_previousSelected.reset();
    if (previous && previous->activeInHierarchy()) EventSystem::get().setSelectedGameObject(previous);
}

// Close closes the popup when its close button is offered
void GenericPopupUI::OnClose() {
    if (_closeButton && _closeButton->isActiveAndEnabled()) HidePopup();
}

void GenericPopupUI::update() {
    if (PanelShortcuts::ClosePressedFor(this)) OnClose();
}

} // namespace crab
