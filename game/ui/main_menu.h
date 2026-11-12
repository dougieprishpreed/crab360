// World.UI.MainMenuScreen: the main menu (level6).
//
//   MainMenuScreenUI -> "press any button", then the menu: one animator whose MenuState walks between the main menu (0),
//                       the challenges (1), the codex (2), the pressure selector (3) and loading into the game (4)
#ifndef CRAB_GAME_UI_MAIN_MENU_H
#define CRAB_GAME_UI_MAIN_MENU_H

#include "ui_common.h"
#include "generic_popup.h"
#include "../input/input_actions.h"
#include "../../engine/audio/ak_components.h"

namespace crab {

class Animator;
class SettingsPanel;
class ShortcutHint;
class GenericTooltip;
class DifficultySelectorScreenUI;
class ChallengesSelectionScreenUI;
class CodexManager;
class AnimationStateChangedEventReceiver;
struct AnimatorStateEventInfo;

// PlatformRoadmapAndDiscordHelpers: the main menu's community links.  Opening one unlocks the Thank You achievement
// (and with it the Pacifist genetic).  C#-ok: OpenRoadmap, OpenDiscordServer, OpenQQServer, OpenSteamPage,
// OpenEpicPage, OpenStovePage, OpenCurrentStorePage, OpenInPlatformSpecificClientIfPossible (the console has no
// browser: the buttons only unlock it)
struct PlatformRoadmapAndDiscordHelpers {
    static void TryUnlockPacifist();
};

// World.UI.MainMenuScreen.EMainMenuState
enum EMainMenuState { MainMenuState_MainMenu = 0, MainMenuState_Challenges = 1, MainMenuState_Codex = 2, MainMenuState_DifficultySelector = 3,
                      MainMenuState_LoadingIntoGame = 4 };

// World.UI.MainMenuScreen.MainMenuScreenUI
class MainMenuScreenUI : public Component, public IPanelShortcutsActions {
    CRAB_DECLARE_COMPONENT(MainMenuScreenUI)
public:
    MainMenuScreenUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void onDisable();
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    static bool ShouldShowWelcomeWaitingScreen;
    int CurrentState() const { return _currentState; }
    void BTN_NewRunPressed();
    void BTN_ChallengesPressed();
    void BTN_CodexPressed();
    void BTN_SettingsPressed();
    void BTN_CreditsPressed();
    void BTN_ChallengesHovered();
    void BTN_CodexHovered();
    // the roadmap, Discord and QQ links (TryUnlockPacifist)
    void BTN_OpenRoadmapPressed();
    void BTN_JoinDiscordPressed();
    void BTN_JoinQQPressed();
    // Roadmap shown, Discord outside Simplified Chinese, QQ in it; refreshed when the language changes
    void RefreshMainMenuButtons();
    // MainMenuShortcuts (New Run, a hold of X) and PanelShortcuts (B closes the quit popup)
    void OnNewRun(const InputCallbackContext& context);
    void OnClose();
    void TransitionToMainMenu();
    void TransitionToChallenges(bool isInstant);
    void TransitionToCodex(bool isInstant);
    void TransitionToDifficultySelector(bool isInstant);
    void TransitionToLoadingIntoGame();
    void Challenges_TransitionToNextPage();
    void Challenges_TransitionToPreviousPage();
    // the settings panel closed (the selection goes back to its button)
    // C#-ok: OnSelectedLocaleChanged (update polls the language), RefreshPatchNotesUpdate, BTN_OpenPatchNotes,
    // GeneratePatchNotesPreferenceId, BTN_QuitPressed, OnQuitConfirmed, BTN_OpenSteamPagePressed,
    // BTN_OpenEpicPagePressed, BTN_OpenStovePagePressed, BTN_ReportFeedbackPressed,
    // BTN_ConnectToTwitchPressed, BTN_QuitDiscordPressed, BTN_QuitSteamPressed, BTN_QuitGamePressed, BTN_QuitClosePopupPressed,
    // GiveOptInConsent, RefuseOptInConsent, OnMoreInformation, OnPreviousPage, OnNextPage, MoveToPickGeneticsScene (the PC's
    // web links, quitting, patch notes, Twitch, bug reports and analytics consent; the menu's shortcuts the console has no
    // binding for; an unused scene switch)
private:
    void OnAnyButtonPressed();
    void TransitionToMenuState(int state);
    void OnMenuAnimatorStateEnterEvent(const AnimatorStateEventInfo& stateEventInfo);
    Animator* _animator;
    bool _isWaitingOnInitialInteraction;
    Component* _doomsdayClock;
    Component* _versionTmp;
    Component* _conferenceModeTmp;
    Button* _startRunButton;
    ShortcutHint* _startRunShortcutHint;
    Button* _challengesButton;
    Image* _challengesNewContent;
    GenericTooltip* _challengesTooltip;
    Button* _codexButton;
    Image* _codexNewContent;
    GenericTooltip* _codexTooltip;
    Button* _settingsButton;
    Button* _creditsButton;
    Button* _openRoadmapButton;
    Button* _joinDiscordButton;
    Button* _joinQQButton;
    u32 m_localeVersion;
    std::vector<GameObject*> m_pcOnly;
    GameObject* _quitPopupRoot;
    SettingsPanel* _settingsPanel;
    ChallengesSelectionScreenUI* _challengesSelectionScreenUI;
    CodexManager* _codexManager;
    AkEventRef _codexOpeningSfxEvent;
    DifficultySelectorScreenUI* _difficultySelectorScreenUI;
    AkEventRef _hidePressAnyButtonScreenSfx, _transitionMainMenuToCodexSfx, _transitionCodexToMainMenuSfx, _transitionMainMenuToChallengesSfx,
        _transitionChallengesToMainMenuSfx, _transitionMainMenuToPressureSelectorSfx, _transitionPressureSelectorToMainMenuSfx,
        _transitionPressureSelectorToGeneticsSfx;
    Animator* _menuAnimator;
    AnimationStateChangedEventReceiver* _menuAnimatorStateChangedEventReceiver;
    int _currentState;
    bool m_receiverBound, m_inputGate, m_newRunPerformed;
    float m_newRunHeld;
    UIColumnSlots m_column;
};

} // namespace crab

#endif
