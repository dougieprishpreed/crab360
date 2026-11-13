// Main menu (level6): MainMenuScreenUI (main_menu.h); the settings panel is settings_panel.h.
#include "main_menu.h"
#include "difficulty_selector.h"
#include "challenges_ui.h"
#include "codex_ui.h"
#include "tooltips.h"
#include "shortcut_hint.h"
#include "settings_panel.h"
#include "rebinding_ui.h"
#include "../flow/game_flow.h"
#include "../save/save_manager.h"
#include "../meta/challenges.h"
#include "../meta/achievements.h"
#include "../helpers/animation_events.h"
#include "../../engine/anim/animator.h"
#include "../../engine/audio/audio.h"
#include "../../engine/scene/world.h"
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(MainMenuScreenUI, Component)
CRAB_REGISTER_SCRIPT(MainMenuScreenUI, "World.UI.MainMenuScreen.MainMenuScreenUI")

bool MainMenuScreenUI::ShouldShowWelcomeWaitingScreen = true;

// ------------------------------------------------------------------ MainMenuScreenUI
MainMenuScreenUI::MainMenuScreenUI()
    : _animator(0), _isWaitingOnInitialInteraction(false), _doomsdayClock(0), _versionTmp(0), _conferenceModeTmp(0), _startRunButton(0),
      _startRunShortcutHint(0), _challengesButton(0), _challengesNewContent(0), _challengesTooltip(0), _codexButton(0), _codexNewContent(0),
      _codexTooltip(0), _settingsButton(0), _creditsButton(0), _openRoadmapButton(0), _joinDiscordButton(0), _joinQQButton(0), m_localeVersion(0),
      _quitPopupRoot(0), _settingsPanel(0), _challengesSelectionScreenUI(0), _codexManager(0),
      _difficultySelectorScreenUI(0), _menuAnimator(0), _menuAnimatorStateChangedEventReceiver(0), _currentState(MainMenuState_MainMenu),
      m_receiverBound(false), m_inputGate(false), m_newRunPerformed(false), m_newRunHeld(0) {}

void MainMenuScreenUI::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kDoomsday("_doomsdayClock"), kVersion("_versionTmp"), kConference("_conferenceModeTmp"), kStart("_startRunButton"),
        kStartHint("_startRunShortcutHint"), kChallenges("_challengesButton"), kChallengesNew("_challengesNewContent"), kChallengesTip("_challengesTooltip"),
        kCodex("_codexButton"), kCodexNew("_codexNewContent"), kCodexTip("_codexTooltip"), kSet("_settingsButton"), kCredits("_creditsButton"),
        kQuitPopup("_quitPopupRoot"), kPanel("_settingsPanel"), kChallengesScreen("_challengesSelectionScreenUI"), kCodexManager("_codexManager"),
        kCodexSfx("_codexOpeningSfxEvent"), kSelector("_difficultySelectorScreenUI"), kHideSfx("_hidePressAnyButtonScreenSfx"),
        kToCodex("_transitionMainMenuToCodexSfx"), kFromCodex("_transitionCodexToMainMenuSfx"), kToChallenges("_transitionMainMenuToChallengesSfx"),
        kFromChallenges("_transitionChallengesToMainMenuSfx"), kToPressure("_transitionMainMenuToPressureSelectorSfx"),
        kFromPressure("_transitionPressureSelectorToMainMenuSfx"), kToGenetics("_transitionPressureSelectorToGeneticsSfx"), kMenuAnim("_menuAnimator"),
        kReceiver("_menuAnimatorStateChangedEventReceiver");
    // the PC's buttons (quitting, patch notes, Twitch, bug reports)
    static const Key kPcOnly[] = { Key("_quitButton"), Key("_reportFeedbackButton"), Key("_patchNotesUpdateButton"), Key("_twitchButton") };
    static const Key kRoadmap("_openRoadmapButton"), kDiscord("_joinDiscordButton"), kQQ("_joinQQButton");
    _openRoadmapButton = ctx.get<Button>(d[kRoadmap]);
    _joinDiscordButton = ctx.get<Button>(d[kDiscord]);
    _joinQQButton = ctx.get<Button>(d[kQQ]);
    _animator = ctx.get<Animator>(d[kAnim]);
    _doomsdayClock = ctx.get<Component>(d[kDoomsday]);
    _versionTmp = ctx.get<Component>(d[kVersion]);
    _conferenceModeTmp = ctx.get<Component>(d[kConference]);
    _startRunButton = ctx.get<Button>(d[kStart]);
    _startRunShortcutHint = ctx.get<ShortcutHint>(d[kStartHint]);
    _challengesButton = ctx.get<Button>(d[kChallenges]);
    _challengesNewContent = ctx.get<Image>(d[kChallengesNew]);
    _challengesTooltip = ctx.get<GenericTooltip>(d[kChallengesTip]);
    _codexButton = ctx.get<Button>(d[kCodex]);
    _codexNewContent = ctx.get<Image>(d[kCodexNew]);
    _codexTooltip = ctx.get<GenericTooltip>(d[kCodexTip]);
    _settingsButton = ctx.get<Button>(d[kSet]);
    _creditsButton = ctx.get<Button>(d[kCredits]);
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(kPcOnly); ++i)
        if (Component* c = ctx.get<Component>(d[kPcOnly[i]])) m_pcOnly.push_back(c->gameObject());
    _quitPopupRoot = ctx.gameObject(d[kQuitPopup]);
    _settingsPanel = ctx.get<SettingsPanel>(d[kPanel]);
    _challengesSelectionScreenUI = ctx.get<ChallengesSelectionScreenUI>(d[kChallengesScreen]);
    _codexManager = ctx.get<CodexManager>(d[kCodexManager]);
    _codexOpeningSfxEvent.load(d[kCodexSfx]);
    _difficultySelectorScreenUI = ctx.get<DifficultySelectorScreenUI>(d[kSelector]);
    _hidePressAnyButtonScreenSfx.load(d[kHideSfx]);
    _transitionMainMenuToCodexSfx.load(d[kToCodex]);
    _transitionCodexToMainMenuSfx.load(d[kFromCodex]);
    _transitionMainMenuToChallengesSfx.load(d[kToChallenges]);
    _transitionChallengesToMainMenuSfx.load(d[kFromChallenges]);
    _transitionMainMenuToPressureSelectorSfx.load(d[kToPressure]);
    _transitionPressureSelectorToMainMenuSfx.load(d[kFromPressure]);
    _transitionPressureSelectorToGeneticsSfx.load(d[kToGenetics]);
    _menuAnimator = ctx.get<Animator>(d[kMenuAnim]);
    _menuAnimatorStateChangedEventReceiver = ctx.get<AnimationStateChangedEventReceiver>(d[kReceiver]);
}

// "press any button" unless it was already pressed this session; the PC-only buttons hidden.  C#-ok: Application.version,
// DoomsdayClock (a remote config countdown; the console build is always playable), Config.IsConferenceModeEnabled,
// LocalizationSettings.SelectedLocaleChanged / RefreshMainMenuButtons (the PC's
// localised link buttons), BugReportManager, TwitchManager, Resources.UnloadUnusedAssets, MemoryProfiler
void MainMenuScreenUI::awake() {
    if (_settingsPanel) _settingsPanel->gameObject()->setActive(false);
    if (_quitPopupRoot) _quitPopupRoot->setActive(false);
    if (_versionTmp) _versionTmp->gameObject()->setActive(false);
    if (_conferenceModeTmp) _conferenceModeTmp->gameObject()->setActive(false);
    if (_doomsdayClock) _doomsdayClock->gameObject()->setActive(false);
    for (u32 i = 0; i < m_pcOnly.size(); ++i) m_pcOnly[i]->setActive(false);
    RefreshMainMenuButtons();
    GameObject* root = gameObject();
    // the bottom right keeps Credits and the community links (patch notes and the version are PC only)
    ui_set_active(root, "PatchNotesAndVersion", false);
    ui_set_active(root, "ConferenceMode", false);
    if (_startRunButton) ui_close_gaps(_startRunButton->transform()->parent()->gameObject(), m_column);
    if (!ShouldShowWelcomeWaitingScreen) {
        if (_animator) _animator->play("Ready");
        _isWaitingOnInitialInteraction = false;
    } else {
        _isWaitingOnInitialInteraction = true;
    }
    EventSystem::get().inputEnabled = !_isWaitingOnInitialInteraction;
    EventSystem::get().autoSelect = true;
    m_inputGate = _isWaitingOnInitialInteraction;
    if (_menuAnimatorStateChangedEventReceiver) {
        _menuAnimatorStateChangedEventReceiver->OnStateEnterEvent.add<MainMenuScreenUI, &MainMenuScreenUI::OnMenuAnimatorStateEnterEvent>(this);
        m_receiverBound = true;
    }
    // C#: Awake binds the codex's close request
    if (_codexManager) _codexManager->OnCloseRequested.add<MainMenuScreenUI, &MainMenuScreenUI::TransitionToMainMenu>(this);
    SaveManager::Instance().ApplyVolumes();
    // C#: the rebinding panel's saved binding overrides
    if (_settingsPanel)
        if (RebindPanelUI* rebind = dynamic_cast<RebindPanelUI*>(_settingsPanel->RebindPanelUI())) rebind->Init();
}

// the screen's shortcuts; New Run only while it is playable; the challenges and codex once unlocked (a badge for what is
// new); a state asked for by the game flow (back from a run into the challenges, the codex or the pressure selector)
void MainMenuScreenUI::onEnable() {
    ScreenManagement::SetScreenUIActive(this, true);
    PanelShortcuts::Register(this);
    bool isStillPlayable = true;        // C#: DoomsdayClock.IsStillPlayable
    if (_startRunButton) _startRunButton->setInteractable(isStillPlayable);
    Time::timeScale = 1.0f;
    bool challengesUnlocked = false;
    if (isStillPlayable) {
        ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
        challengesUnlocked = crm && crm->AreChallengesUnlocked();
    }
    if (_challengesButton) _challengesButton->setInteractable(challengesUnlocked);
    const CoreSaveDataSnapshot& save = SaveManager::Instance().CurrentCoreSaveData;
    if (_challengesNewContent) _challengesNewContent->gameObject()->setActive(challengesUnlocked && save.NewContentNotifications_.ChallengesMainMenu);
    bool codexUnlocked = CodexManager::IsCodexUnlocked();
    if (_codexButton) _codexButton->setInteractable(codexUnlocked);
    if (_codexNewContent) _codexNewContent->gameObject()->setActive(codexUnlocked && save.NewContentNotifications_.CodexMainMenu);
    int request = GameFlowController::MainMenuStateOverrideRequest;
    if (request == MainMenuState_MainMenu) return;
    GameFlowController::MainMenuStateOverrideRequest = MainMenuState_MainMenu;
    if (request == MainMenuState_Challenges && challengesUnlocked) TransitionToChallenges(true);
    else if (request == MainMenuState_Codex && codexUnlocked) TransitionToCodex(true);
    else if (request == MainMenuState_DifficultySelector) TransitionToDifficultySelector(true);
}

void MainMenuScreenUI::onDisable() { ScreenManagement::SetScreenUIActive(this, false); }

void MainMenuScreenUI::onDestroy() {
    PanelShortcuts::Unregister(this);
    if (m_receiverBound && _menuAnimatorStateChangedEventReceiver)
        _menuAnimatorStateChangedEventReceiver->OnStateEnterEvent.remove<MainMenuScreenUI, &MainMenuScreenUI::OnMenuAnimatorStateEnterEvent>(this);
    m_receiverBound = false;
    if (_codexManager) _codexManager->OnCloseRequested.remove<MainMenuScreenUI, &MainMenuScreenUI::TransitionToMainMenu>(this);
}

bool MainMenuScreenUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "BTN_NewRunPressed")) BTN_NewRunPressed();
    else if (!strcmp(fn, "BTN_ChallengesPressed")) BTN_ChallengesPressed();
    else if (!strcmp(fn, "BTN_CodexPressed")) BTN_CodexPressed();
    else if (!strcmp(fn, "BTN_SettingsPressed")) BTN_SettingsPressed();
    else if (!strcmp(fn, "BTN_CreditsPressed")) BTN_CreditsPressed();
    else if (!strcmp(fn, "BTN_ChallengesHovered")) BTN_ChallengesHovered();
    else if (!strcmp(fn, "BTN_CodexHovered")) BTN_CodexHovered();
    else if (!strcmp(fn, "BTN_OpenRoadmapPressed")) BTN_OpenRoadmapPressed();
    else if (!strcmp(fn, "BTN_JoinDiscordPressed")) BTN_JoinDiscordPressed();
    else if (!strcmp(fn, "BTN_JoinQQPressed")) BTN_JoinQQPressed();
    else return Component::onMessage(fn, param);
    return true;
}

// C#-ok: Config.IsConferenceModeEnabled (off), the patch notes button (PC only)
void MainMenuScreenUI::RefreshMainMenuButtons() {
    m_localeVersion = loc().version();
    bool simplifiedChinese = loc().locale() == "zh-CN";      // ESupportedLocales.zh_CN
    if (_openRoadmapButton) _openRoadmapButton->gameObject()->setActive(true);
    if (_joinDiscordButton) _joinDiscordButton->gameObject()->setActive(!simplifiedChinese);
    if (_joinQQButton) _joinQQButton->gameObject()->setActive(simplifiedChinese);
}

void MainMenuScreenUI::BTN_OpenRoadmapPressed() { PlatformRoadmapAndDiscordHelpers::TryUnlockPacifist(); }
void MainMenuScreenUI::BTN_JoinDiscordPressed() { PlatformRoadmapAndDiscordHelpers::TryUnlockPacifist(); }
void MainMenuScreenUI::BTN_JoinQQPressed() { PlatformRoadmapAndDiscordHelpers::TryUnlockPacifist(); }

// the Thank You achievement (Genetic_ThankYou), saved straight away
void PlatformRoadmapAndDiscordHelpers::TryUnlockPacifist() {
    static const int Genetic_ThankYou = 24;       // EAchievement
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm || arm->IsUnlocked(Genetic_ThankYou)) return;
    arm->AddProgress(Genetic_ThankYou, 1, true);
    SaveManager::Instance().Save();
}

// InputSystem.onAnyButtonPress (once) while waiting; then the menu's shortcuts
void MainMenuScreenUI::update() {
    if (m_localeVersion != loc().version()) RefreshMainMenuButtons();     // C#: OnSelectedLocaleChanged
    if (_isWaitingOnInitialInteraction) {
        const GamepadState& p = input().pad();
        if (p.buttons != 0 || p.lt > 0.5f || p.rt > 0.5f) OnAnyButtonPressed();
        return;
    }
    if (m_inputGate) {
        // the "any button" press doesn't also activate the first menu entry
        if (input().pad().buttons != 0) return;
        m_inputGate = false;
        EventSystem::get().inputEnabled = true;
        if (_startRunButton) EventSystem::get().setSelectedGameObject(_startRunButton->gameObject());
    }
    OnNewRun(input_hold_context(input().action("MainMenuShortcuts", "New Run"), m_newRunHeld, m_newRunPerformed));
    if (PanelShortcuts::ClosePressedFor(this)) OnClose();
}

// C#-ok: UgsAnalytics.IsOptInConsentRequired (the analytics consent popup)
void MainMenuScreenUI::OnAnyButtonPressed() {
    if (!_isWaitingOnInitialInteraction) return;
    _isWaitingOnInitialInteraction = false;
    ShouldShowWelcomeWaitingScreen = false;
    if (_animator) _animator->setTrigger("InteractedWith");
    if (_hidePressAnyButtonScreenSfx.valid()) _hidePressAnyButtonScreenSfx.post(gameObject());
}

void MainMenuScreenUI::BTN_NewRunPressed() {
    if (_currentState == MainMenuState_MainMenu && _transitionMainMenuToPressureSelectorSfx.valid())
        _transitionMainMenuToPressureSelectorSfx.post(gameObject());
    if (_difficultySelectorScreenUI) TransitionToMenuState(MainMenuState_DifficultySelector);
}

void MainMenuScreenUI::BTN_ChallengesPressed() {
    TransitionToChallenges(false);
    if (_challengesNewContent) _challengesNewContent->gameObject()->setActive(false);
}

void MainMenuScreenUI::BTN_CodexPressed() {
    TransitionToCodex(false);
    if (_codexNewContent) _codexNewContent->gameObject()->setActive(false);
}

void MainMenuScreenUI::BTN_SettingsPressed() {
    if (_settingsPanel) _settingsPanel->gameObject()->setActive(true);
}

void MainMenuScreenUI::BTN_CreditsPressed() { GameFlowController::GoToCreditsScene(); }

// a locked button explains how it unlocks
void MainMenuScreenUI::BTN_ChallengesHovered() {
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    if (!crm || crm->AreChallengesUnlocked() || !_challengesTooltip) return;
    _challengesTooltip->ShowWithExistingText();
}

void MainMenuScreenUI::BTN_CodexHovered() {
    if (SaveManager::Instance().CurrentCoreSaveData.HasUnlockedCodex || !_codexTooltip) return;
    _codexTooltip->ShowWithExistingText();
}

// holding X on the main menu opens the pressure selector
void MainMenuScreenUI::OnNewRun(const InputCallbackContext& context) {
    if (_isWaitingOnInitialInteraction) return;
    if (_settingsPanel && _settingsPanel->isActiveAndEnabled()) return;
    if (_challengesSelectionScreenUI && _challengesSelectionScreenUI->isActiveAndEnabled()) return;
    if (!_startRunShortcutHint || !_startRunShortcutHint->isActiveAndEnabled()) return;
    if (context.started) _startRunShortcutHint->ShortcutStarted();
    if (context.performed) {
        _startRunShortcutHint->ShortcutCompleted();
        TransitionToDifficultySelector(false);       // C#: DoomsdayClock.IsStillPlayable
    }
    if (context.canceled) _startRunShortcutHint->ShortcutCancelled();
}

void MainMenuScreenUI::OnClose() {
    if (GenericPopupUI::IsShowing() || !_quitPopupRoot || !_quitPopupRoot->activeInHierarchy()) return;
    _quitPopupRoot->setActive(false);
}

// the menu animator's "Genetics" state loads the gameplay scene (the genetics are picked there)
void MainMenuScreenUI::OnMenuAnimatorStateEnterEvent(const AnimatorStateEventInfo& stateEventInfo) {
    if (stateEventInfo.DataKeyword && stateEventInfo.is("Genetics")) GameFlowController::GotoPlayGameScene();
}

void MainMenuScreenUI::TransitionToMainMenu() {
    AkEventRef* sfx = _currentState == MainMenuState_Challenges ? &_transitionChallengesToMainMenuSfx
                      : _currentState == MainMenuState_Codex   ? &_transitionCodexToMainMenuSfx
                                                               : &_transitionPressureSelectorToMainMenuSfx;
    if (sfx->valid()) sfx->post(gameObject());
    _currentState = MainMenuState_MainMenu;
    if (_menuAnimator) _menuAnimator->setInteger("MenuState", MainMenuState_MainMenu);
    if (_startRunButton) EventSystem::get().setSelectedGameObject(_startRunButton->gameObject());
}

void MainMenuScreenUI::TransitionToChallenges(bool isInstant) {
    if (!isInstant && _currentState == MainMenuState_MainMenu && _transitionMainMenuToChallengesSfx.valid())
        _transitionMainMenuToChallengesSfx.post(gameObject());
    if (!_challengesSelectionScreenUI) return;
    _challengesSelectionScreenUI->PrepareToShow();
    TransitionToMenuState(MainMenuState_Challenges);
    if (isInstant && _menuAnimator) _menuAnimator->play("Challenges_Idle");
}

// the codex on its contents (its new-content badge seen)
void MainMenuScreenUI::TransitionToCodex(bool isInstant) {
    if (!isInstant && _currentState == MainMenuState_MainMenu && _transitionMainMenuToCodexSfx.valid()) _transitionMainMenuToCodexSfx.post(gameObject());
    if (!_codexManager) return;
    _codexManager->PrepareToShow();
    TransitionToMenuState(MainMenuState_Codex);
    if (isInstant) {
        if (_menuAnimator) _menuAnimator->play("Codex_Idle");
    } else if (_codexOpeningSfxEvent.valid()) {
        _codexOpeningSfxEvent.post(gameObject());
    }
}

void MainMenuScreenUI::TransitionToDifficultySelector(bool isInstant) {
    if (!isInstant && _currentState == MainMenuState_MainMenu && _transitionMainMenuToPressureSelectorSfx.valid())
        _transitionMainMenuToPressureSelectorSfx.post(gameObject());
    if (!_difficultySelectorScreenUI) return;
    TransitionToMenuState(MainMenuState_DifficultySelector);
    if (isInstant && _menuAnimator) _menuAnimator->play("DifficultySelector_Idle");
}

void MainMenuScreenUI::TransitionToLoadingIntoGame() {
    if (_currentState == MainMenuState_DifficultySelector && _transitionPressureSelectorToGeneticsSfx.valid())
        _transitionPressureSelectorToGeneticsSfx.post(gameObject());
    _currentState = MainMenuState_LoadingIntoGame;
    if (_menuAnimator) _menuAnimator->setInteger("MenuState", MainMenuState_LoadingIntoGame);
}

void MainMenuScreenUI::TransitionToMenuState(int state) {
    _currentState = state;
    if (_menuAnimator) _menuAnimator->setInteger("MenuState", state);
}

void MainMenuScreenUI::Challenges_TransitionToNextPage() {
    if (_menuAnimator) _menuAnimator->setBool("Challenges_IsOnPageOne", false);
}

void MainMenuScreenUI::Challenges_TransitionToPreviousPage() {
    if (_menuAnimator) _menuAnimator->setBool("Challenges_IsOnPageOne", true);
}


} // namespace crab
