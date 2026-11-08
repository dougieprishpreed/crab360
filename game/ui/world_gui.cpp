#include "world_gui.h"
#include "evolution_picker.h"
#include "../flow/game_flow.h"
#include "../world/characters/stat_character.h"
#include "../world/evolutions/evolution.h"
#include "../world/evolutions/evolution_choice_helper.h"
#include "../world/combat/combat.h"
#include "../world/mapgen/map_generator.h"
#include "../world/time/time_manager.h"
#include "../world/characters/enemies/enemies.h"
#include "../save/save_manager.h"
#include "../audio/audio_manager.h"
#include "../tde/tde.h"
#include "../world/world_events.h"
#include "../../engine/scene/world.h"
#include "../../engine/data/assets.h"
#include "../../engine/anim/animator.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(WorldGuiManager, Component)
CRAB_DEFINE_COMPONENT(PauseScreenUI, Component)
CRAB_DEFINE_COMPONENT(EndResultsScreenUI, Component)
CRAB_DEFINE_COMPONENT(HudAbilityUI, Component)
CRAB_DEFINE_COMPONENT(HudDashAbilityUI, HudAbilityUI)
CRAB_REGISTER_SCRIPT(WorldGuiManager, "World.WorldGuiManager")
CRAB_REGISTER_SCRIPT(PauseScreenUI, "World.UI.PauseScreenUI")
CRAB_REGISTER_SCRIPT(EndResultsScreenUI, "World.UI.EndResultsScreen.EndResultsScreenUI")
static ComponentRegistrar s_reg_HudAttackAbilityUI("World.UI.HudAttackAbilityUI", &component_factory<HudAbilityUI>);
CRAB_REGISTER_SCRIPT(HudDashAbilityUI, "World.UI.HudDashAbilityUI")
CRAB_DEFINE_COMPONENT(HudAbilityManager, Component)
CRAB_DEFINE_COMPONENT(APlayerAbilityUsageFeedback, Component)
CRAB_DEFINE_COMPONENT(PlayerDashAbilityUsageFeedback, APlayerAbilityUsageFeedback)
CRAB_DEFINE_COMPONENT(PlayerAttackAbilityUsageFeedback, APlayerAbilityUsageFeedback)
CRAB_REGISTER_SCRIPT(PlayerDashAbilityUsageFeedback, "World.UI.AbilityUsageFeedback.PlayerDashAbilityUsageFeedback")
CRAB_REGISTER_SCRIPT(PlayerAttackAbilityUsageFeedback, "World.UI.AbilityUsageFeedback.PlayerAttackAbilityUsageFeedback")
CRAB_REGISTER_SCRIPT(HudAbilityManager, "World.UI.HudAbilityManager")
CRAB_DEFINE_COMPONENT(RarityUISwapper, Component)
CRAB_DEFINE_COMPONENT(ButtonStateVisualModifier, Component)
CRAB_REGISTER_SCRIPT(ButtonStateVisualModifier, "World.UI.ButtonStateVisualModifier")
CRAB_REGISTER_SCRIPT(RarityUISwapper, "World.UI.RarityUISwapper")

void ButtonStateVisualModifier::load(LoadContext& ctx, const Node& d) {
    static const Key kBtn("_button"), kImgs("_imagesToAffectAlpha"), kOn("_alphaWhenButtonEnabled"), kOff("_alphaWhenButtonDisabled");
    _button = ctx.get<Button>(d[kBtn]);
    Node imgs = d[kImgs];
    _imagesToAffectAlpha.clear();
    for (u32 i = 0; i < imgs.size(); ++i) _imagesToAffectAlpha.push_back(ctx.get<Image>(imgs.at(i)));
    _alphaWhenButtonEnabled = d[kOn].asFloat();
    _alphaWhenButtonDisabled = d[kOff].asFloat();
}

void ButtonStateVisualModifier::Refresh() {
    if (!_button) return;
    float alpha = _button->interactable() ? _alphaWhenButtonEnabled : _alphaWhenButtonDisabled;
    for (u32 i = 0; i < _imagesToAffectAlpha.size(); ++i) {
        if (!_imagesToAffectAlpha[i]) return;
        _imagesToAffectAlpha[i]->setAlpha(alpha);
    }
}

void RarityUISwapper::load(LoadContext& ctx, const Node& d) {
    static const Key kImg("_image"), kIcons("_rarityIcons");
    static const Key kR[5] = { Key("_common"), Key("_rare"), Key("_epic"), Key("_legendary"), Key("_boss") };
    _image = ctx.get<Image>(d[kImg]);
    for (int i = 0; i < 5; ++i) m_sprites[i] = d[kIcons][kR[i]].asRef();
}

void RarityUISwapper::ChangeRarity(int rarity) {
    if (!_image || rarity < 0 || rarity > 4 || m_sprites[rarity].isNull()) return;
    _image->setSprite(assets().load<Sprite>(m_sprites[rarity]));
}

std::string fmt_int(const char* f, int a, int b = 0) {
    char buf[32];
    crab_snprintf(buf, sizeof(buf), f, a, b);
    return buf;
}

// ------------------------------------------------------------------ WorldGuiManager
WorldGuiManager::WorldGuiManager()
    : _minPlatingOpacity(0.1f), _maxPlating(0.9f), HUD(0), _remainingHealthText(0), _remainingProgressText(0), EvolutionPicker(0),
      _geneticsManagerUI(0), PoiChoicePickerUI(0), PauseScreen(0), CharacterScreen(0), SettingsScreen(0), _codexScreen(0), _rebindingPanel(0),
      _uiCanvasRoot(0), _mutagenRoot(0), _mutagenNumber(0), _minuteText(0), _secondText(0), _fpsCounter(0), _initialized(false),
      m_timeBound(false) {}

void WorldGuiManager::load(LoadContext& ctx, const Node& d) {
    static const Key kHud("HUD"), kHB("HealthBars"), kHT("_remainingHealthText"), kPB("PlatingBars"), kEB("EvolutionProgressBars"),
        kET("_remainingProgressText"), kEP("EvolutionPickerUI"), kGen("_geneticsManagerUI"), kPoi("PoiChoicePickerUI"),
        kPause("PauseScreen"), kChar("CharacterScreen"), kSet("SettingsScreen"), kCodex("_codexScreen"), kRebind("_rebindingPanel"),
        kRoot("_uiCanvasRoot"), kDeath("_deathScreenPrefab"), kWin("_winScreenPrefab"), kMut("_mutagenRoot"), kMutN("_mutagenNumber"),
        kMin("_minuteText"), kSec("_secondText"), kFps("_fpsCounter"), kMinP("_minPlatingOpacity"), kMaxP("_maxPlating");
    _minPlatingOpacity = d[kMinP].asFloat(0.1f);
    _maxPlating = d[kMaxP].asFloat(0.9f);
    HUD = ctx.gameObject(d[kHud]);
    load_component_list(ctx, d[kHB], HealthBars);
    load_component_list(ctx, d[kPB], PlatingBars);
    load_component_list(ctx, d[kEB], EvolutionProgressBars);
    _remainingHealthText = ctx.get<TextMeshProUGUI>(d[kHT]);
    _remainingProgressText = ctx.get<TextMeshProUGUI>(d[kET]);
    EvolutionPicker = ctx.get<EvolutionPickerUI>(d[kEP]);
    _geneticsManagerUI = ctx.get<Component>(d[kGen]);
    PoiChoicePickerUI = ctx.get<Component>(d[kPoi]);
    PauseScreen = ctx.gameObject(d[kPause]);
    CharacterScreen = ctx.gameObject(d[kChar]);
    SettingsScreen = ctx.gameObject(d[kSet]);
    _codexScreen = ctx.get<Component>(d[kCodex]);
    _rebindingPanel = ctx.gameObject(d[kRebind]);
    _uiCanvasRoot = ctx.transform(d[kRoot]);
    _deathScreenPrefab = d[kDeath].asRef();
    _winScreenPrefab = d[kWin].asRef();
    _mutagenRoot = ctx.gameObject(d[kMut]);
    _mutagenNumber = ctx.get<TextMeshProUGUI>(d[kMutN]);
    _minuteText = ctx.get<TextMeshProUGUI>(d[kMin]);
    _secondText = ctx.get<TextMeshProUGUI>(d[kSec]);
    _fpsCounter = ctx.get<Component>(d[kFps]);
}

void WorldGuiManager::continueAwake() {
    IGuiManager::Instance = this;
    Initialization();
    ui_install_feedback_hooks();
    // PENDING CharacterScreenUI, CodexManager, GeneticsManagerUI and the input rebinding panel hide themselves once
    // ported; the pause and settings screens start hidden
    ui_show(PauseScreen, false);
    ui_show(CharacterScreen, false);
    ui_show(SettingsScreen, false);
    ui_show(_codexScreen, false);
    ui_show(_rebindingPanel, false);
    ui_show(_geneticsManagerUI, false);
}

// the FPS counter is a PC option (Config.ShowFpsCounter, off), the bug report snapshot a PC tool
void WorldGuiManager::Initialization() {
    if (_initialized) return;
    _initialized = true;
    ui_show(_fpsCounter, false);
    WorldEvents::NumMutagenPointsAvailableChanged.add<WorldGuiManager, &WorldGuiManager::OnNumMutagenPointsAvailableChanged>(this);
    WorldEvents::BeforeMapSetupStarted.add<WorldGuiManager, &WorldGuiManager::OnBeforeMapSetupStarted>(this);
    // PENDING genetics (WorldEvents.GeneticsRequested -> OnGeneticsRequested: the genetics screen before a run)
}

void WorldGuiManager::start() {
    HideEndResultsScreens();
    if (TimeManager* tm = TimeManager::instance()) {
        tm->SecondTicked.add<WorldGuiManager, &WorldGuiManager::OnTimeUpdated>(this);
        m_timeBound = true;
    }
    if (WorldStats* ws = WorldStats::Instance()) {
        ws->CurrentAffinityPoints()->SetRangeToGameplayState();
        if (_mutagenNumber) _mutagenNumber->setText(fmt_int("%d", ws->CurrentNumMutagenPoints));
    }
}

void WorldGuiManager::continueOnDestroy() {
    WorldEvents::NumMutagenPointsAvailableChanged.remove<WorldGuiManager, &WorldGuiManager::OnNumMutagenPointsAvailableChanged>(this);
    WorldEvents::BeforeMapSetupStarted.remove<WorldGuiManager, &WorldGuiManager::OnBeforeMapSetupStarted>(this);
    if (m_timeBound)
        if (TimeManager* tm = TimeManager::instance()) tm->SecondTicked.remove<WorldGuiManager, &WorldGuiManager::OnTimeUpdated>(this);
    if (IGuiManager::Instance == this) IGuiManager::Instance = 0;
    EventSystem::get().autoSelect = true;
}

bool WorldGuiManager::IsOnCombatScreen() const { return ScreenManagement::ActiveScreenCount() == 0 && Time::timeScale > 0; }

// C#-ok: CodexManager.IsShowing (PENDING the codex)
bool WorldGuiManager::IsPauseOrCharacterScreenOrCodexOpen() const { return IsShowingPauseScreen() || IsShowingCharacterScreen(); }

bool WorldGuiManager::IsShowingDeathScreen() const { return _deathScreen.valid() && _deathScreen->gameObject()->activeInHierarchy(); }
bool WorldGuiManager::IsShowingWinScreen() const { return _winScreen.valid() && _winScreen->gameObject()->activeInHierarchy(); }
bool WorldGuiManager::IsEndScreenOpen() const { return IsShowingDeathScreen() || IsShowingWinScreen(); }
bool WorldGuiManager::IsShowingEvolutionPickerScreen() const { return EvolutionPicker && EvolutionPicker->gameObject()->activeInHierarchy(); }

// the pause screen (its AUIScreen pauses the game while shown); closing it closes the settings too
void WorldGuiManager::SetPauseScreen(bool state) {
    if (!PauseScreen) return;
    if (PauseScreen->activeInHierarchy() == state) CRAB_LOG("[WorldGuiManager] Tried setting Pause screen state to same state it already is\n");
    PauseScreen->setActive(state);
    if (state) {
        if (!IsShowingCharacterScreen()) WorldEvents::EitherPauseOrCharacterOrCodexScreenOpened.invoke();
    } else {
        if (SettingsScreen) SettingsScreen->setActive(false);
        if (!IsShowingCharacterScreen()) WorldEvents::PauseAndCharacterAndCodexScreensClosed.invoke();
    }
    // C#-ok: PauseScreenOpened, PauseScreenClosed (no listener in the ported game), EventSystem.sendNavigationEvents
}

// PENDING the character screen (CharacterScreenUI: the run's stats and evolutions)
void WorldGuiManager::SetCharacterScreen(bool state) { (void)state; }

void WorldGuiManager::HideEndResultsScreens() {
    if (EndResultsScreenUI* s = _deathScreen.get()) s->Hide();
    if (EndResultsScreenUI* s = _winScreen.get()) s->Hide();
    // C#-ok: _progressScreenUI (PENDING the progress screen)
}

void WorldGuiManager::ShowDeathScreen() {
    if (!_deathScreen.valid()) {
        GameObject* go = _deathScreenPrefab.isNull() ? 0 : world().instantiate(_deathScreenPrefab, _uiCanvasRoot);
        _deathScreen = go ? go->getComponent<EndResultsScreenUI>() : 0;
    }
    if (EndResultsScreenUI* s = _deathScreen.get()) s->Show(0);
}

// C#-ok: RunIDTracker.MarkRunEnded (analytics)
bool WorldGuiManager::TryStartWinFlow(int winReason) {
    if (!PlayerCharacter::IsSpawned()) return false;
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p || !p->health() || p->health()->CurrentHealth <= 0) return false;
    TimeManager* tm = TimeManager::instance();
    if (!tm || !tm->GameIsRunning) return false;
    WorldEvents::PlayerWon.invoke(winReason);
    ShowWinScreen(winReason);
    return true;
}

void WorldGuiManager::ShowWinScreen(int winReason) {
    if (!_winScreen.valid()) {
        GameObject* go = _winScreenPrefab.isNull() ? 0 : world().instantiate(_winScreenPrefab, _uiCanvasRoot);
        _winScreen = go ? go->getComponent<EndResultsScreenUI>() : 0;
    }
    if (EndResultsScreenUI* s = _winScreen.get()) s->Show(winReason);
}

// the run goes on past the win: the game unpauses and endless mode starts
void WorldGuiManager::StartEndless() {
    TopDownEngineEvent::Trigger(TopDownEngineEvent::UnPause, 0);
    WorldEvents::EndlessStarted.invoke();
}

// C#-ok: PlayerID (one player)
void WorldGuiManager::UpdateHealthBar(float currentHealth, float minHealth, float maxHealth, const std::string&) {
    for (u32 i = 0; i < HealthBars.size(); ++i) {
        if (!HealthBars[i]) continue;
        HealthBars[i]->UpdateBar(currentHealth, minHealth, maxHealth);
        ui_set_text(_remainingHealthText, fmt_int("%d/%d", (int)ceilf(currentHealth), (int)ceilf(maxHealth)));   // Mathf.CeilToInt
    }
}

// the plating bar shows only with plating; its fill is the plating against the player's maximum health
void WorldGuiManager::UpdatePlatingBar(float currentPlating, float minPlating, float maxPlating, const std::string&) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    Health* h = p ? p->health() : 0;
    for (u32 i = 0; i < PlatingBars.size(); ++i) {
        if (!PlatingBars[i]) continue;
        PlatingBars[i]->gameObject()->setActive(0 < maxPlating);
        if (0 < maxPlating && h) PlatingBars[i]->UpdateBar(crab_min(currentPlating, h->MaximumHealth), minPlating, h->MaximumHealth);
    }
}

void WorldGuiManager::UpdateEvolutionProgressBar(float currentNormalizedProgress, int currentNumPoints, int pointsTillNextLevel, const std::string&,
                                                 bool animate) {
    if (EvolutionProgressBars.empty()) return;
    float t = clamp01(currentNormalizedProgress);
    for (u32 i = 0; i < EvolutionProgressBars.size(); ++i) {
        MMProgressBar* bar = EvolutionProgressBars[i];
        if (!bar) continue;
        if (animate) bar->UpdateBar(t, 0, 1);       // C#: UpdateBar01
        else bar->SetBar01(t);
        ui_set_text(_remainingProgressText, fmt_int("%d/%d", currentNumPoints, pointsTillNextLevel));
    }
}

void WorldGuiManager::SetEvolutionLevel(int level, const std::string&) {
    for (u32 i = 0; i < EvolutionProgressBars.size(); ++i)
        if (EvolutionProgressBars[i]) ui_set_text(EvolutionProgressBars[i]->CurrentLevelText, fmt_int("%d", level));
}

std::string WorldGuiManager::GetTimeAsString(int time) { return fmt_int("%02d", time); }

void WorldGuiManager::OnTimeUpdated(int minutes, int seconds) {
    ui_set_text(_minuteText, GetTimeAsString(minutes));
    ui_set_text(_secondText, GetTimeAsString(seconds));
}

void WorldGuiManager::OnNumMutagenPointsAvailableChanged(int, int newNumber) {
    if (_mutagenNumber) _mutagenNumber->setText(fmt_int("%d", newNumber));
}

// C#-ok: the port's UI selection: gameplay has no UI focus (the HUD ability frames are Buttons that must not grab the
// selection); an open screen gets one
void WorldGuiManager::update() {
    bool uiOpen = ScreenManagement::ActiveScreenCount() > 0 || IsShowingEvolutionPickerScreen() || IsShowingPoiScreen() || IsEndScreenOpen() ||
                  IsShowingPauseScreen();
    EventSystem& es = EventSystem::get();
    es.autoSelect = uiOpen;
    if (!uiOpen && es.selected()) es.setSelected(0);
}

// ------------------------------------------------------------------ PauseScreenUI
void PauseScreenUI::load(LoadContext& ctx, const Node& d) {
    static const Key kCanvas("_canvas"), kCG("_contentCanvasGroup"), kSet("_settingsPanel"), kReport("_reportFeedbackButton"), kCodex("_codexButton"),
        kQuit("_quitRunButton"), kEndless("_endEndlessButton"), kQQ("_quitClickQuestionLocKey"), kQC("_quitConfirmAnswerLocKey"),
        kQR("_quitRefuseAnswerLocKey"), kRQ("_restartClickQuestionLocKey"), kRS("_restartSaveScumClickQuestionLocKey"), kRC("_restartConfirmAnswerLocKey"),
        kRR("_restartRefuseAnswerLocKey"), kEQ("_endEndlessClickQuestionLocKey"), kEC("_endEndlessConfirmAnswerLocKey"), kER("_endEndlessRefuseAnswerLocKey"),
        kT2("_titleTwoRoot"), kMut("_mutagenNumber"), kT1L("_titleOneLocHandler"), kT2L("_titleTwoLocHandler"), kExt("_extinctionLocKey"),
        kCam("_cameraButton");
    _canvas = ctx.get<Canvas>(d[kCanvas]);
    _contentCanvasGroup = ctx.get<CanvasGroup>(d[kCG]);
    _settingsPanel = ctx.get<Component>(d[kSet]);
    _reportFeedbackButton = ctx.get<Button>(d[kReport]);
    _codexButton = ctx.get<Button>(d[kCodex]);
    _quitRunButton = ctx.get<Button>(d[kQuit]);
    _endEndlessButton = ctx.get<Button>(d[kEndless]);
    _quitClickQuestionLocKey.load(d[kQQ]);
    _quitConfirmAnswerLocKey.load(d[kQC]);
    _quitRefuseAnswerLocKey.load(d[kQR]);
    _restartClickQuestionLocKey.load(d[kRQ]);
    _restartSaveScumClickQuestionLocKey.load(d[kRS]);
    _restartConfirmAnswerLocKey.load(d[kRC]);
    _restartRefuseAnswerLocKey.load(d[kRR]);
    _endEndlessClickQuestionLocKey.load(d[kEQ]);
    _endEndlessConfirmAnswerLocKey.load(d[kEC]);
    _endEndlessRefuseAnswerLocKey.load(d[kER]);
    _titleTwoRoot = ctx.gameObject(d[kT2]);
    _mutagenNumber = ctx.get<TextMeshProUGUI>(d[kMut]);
    _titleOneLocHandler = ctx.get<LocalizeStringEvent>(d[kT1L]);
    _titleTwoLocHandler = ctx.get<LocalizeStringEvent>(d[kT2L]);
    _extinctionLocKey.load(d[kExt]);
    _cameraButton = ctx.get<Button>(d[kCam]);
}

// C#-ok: GameInput.BugReportStarted, BugReportSnapshot.OnBugReportCreated (PC bug reporting)
void PauseScreenUI::start() {
    WorldEvents::EndlessStarted.add<PauseScreenUI, &PauseScreenUI::SetRunDetails>(this);
    m_bound = true;
    SetRunDetails();
}

void PauseScreenUI::onDestroy() {
    if (m_bound) WorldEvents::EndlessStarted.remove<PauseScreenUI, &PauseScreenUI::SetRunDetails>(this);
    m_bound = false;
}

// shown: the game pauses; quit or end endless (an endless run with the player alive); the codex once unlocked.
// C#-ok: BugReportManager.IsAllowedBugReporting and the Steam screenshot camera (PC only), LayoutRebuilder (the port's
// layout is rebuilt every frame)
void PauseScreenUI::onEnable() {
    ScreenManagement::SetScreenUIActive(this, true);
    ScreenManagement::SetPausableScreenShown(this, true);
    PanelShortcuts::Register(this);
    ui_show(_reportFeedbackButton, false);
    TimeManager* tm = TimeManager::instance();
    bool endless = tm && tm->IsInEndlessMode() && PlayerCharacter::IsPlayerAlive();
    ui_show(_quitRunButton, !endless);
    ui_show(_endEndlessButton, endless);
    ui_show(_cameraButton, false);
    // PENDING the codex (SaveManager.CurrentCoreSaveData.HasUnlockedCodex, not in Amnesia): not ported, never offered
    if (_codexButton) _codexButton->setInteractable(false);
    UpdateMutagenPoints();
    if (_canvas) _canvas->setEnabled(true);
    if (_contentCanvasGroup) _contentCanvasGroup->alpha = 1.0f;
    EventSystem::get().setSelectedGameObject(0);
}

void PauseScreenUI::onDisable() {
    ScreenManagement::SetScreenUIActive(this, false);
    ScreenManagement::SetPausableScreenShown(this, false);
    PanelShortcuts::Unregister(this);
    if (_contentCanvasGroup) _contentCanvasGroup->alpha = 1.0f;
    if (_canvas) _canvas->setEnabled(false);
}

void PauseScreenUI::update() {
    if (PanelShortcuts::ClosePressedFor(this)) OnClose();
}

bool PauseScreenUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "BTN_RequestRestart")) BTN_RequestRestart();
    else if (!strcmp(fn, "BTN_SaveAndQuitToMainMenu")) BTN_SaveAndQuitToMainMenu();
    else if (!strcmp(fn, "BTN_ShowCharacterScreen")) BTN_ShowCharacterScreen();
    else if (!strcmp(fn, "BTN_ClosePauseScreen")) BTN_ClosePauseScreen();
    else if (!strcmp(fn, "BTN_ToggleSettingsScreen")) BTN_ToggleSettingsScreen();
    else if (!strcmp(fn, "BTN_EndEndless")) BTN_EndEndless();
    else return Component::onMessage(fn, param);
    return true;
}

void PauseScreenUI::UpdateMutagenPoints() {
    WorldStats* ws = WorldStats::Instance();
    if (ws && _mutagenNumber) _mutagenNumber->setText(fmt_int("%d", ws->CurrentNumMutagenPoints));
}

// the second title shows the extinction level in endless mode. PENDING the difficulty / challenge title
// (DifficultiesRuntimeManager / ChallengeRuntimeManager data: the meta package)
void PauseScreenUI::SetRunDetails() {
    UpdateMutagenPoints();
    bool showSecond = false;
    TimeManager* tm = TimeManager::instance();
    if (tm && tm->IsInEndlessMode() && _titleTwoLocHandler) {
        _titleTwoLocHandler->argNames.assign(1, "ExtinctionLevel");
        _titleTwoLocHandler->argValues.assign(1, fmt_int("%d", tm->ExtinctionLevel));
        _titleTwoLocHandler->setReference(_extinctionLocKey);
        showSecond = true;
    }
    if (_titleTwoRoot) _titleTwoRoot->setActive(showSecond);
}

// C#-ok: TrackRunData.IsSaveScumRun (analytics: the save-scum question never applies)
void PauseScreenUI::BTN_RequestRestart() {
    if (GenericPopupUI* p = GenericPopupUI::instance())
        p->ShowGenericPopup2Answer(_restartClickQuestionLocKey, _restartConfirmAnswerLocKey, PopupAction::Of<PauseScreenUI, &PauseScreenUI::ConfirmRestart>(this),
                                   _restartRefuseAnswerLocKey, PopupAction(), true);
}

void PauseScreenUI::BTN_SaveAndQuitToMainMenu() {
    if (GenericPopupUI* p = GenericPopupUI::instance())
        p->ShowGenericPopup2Answer(_quitClickQuestionLocKey, _quitConfirmAnswerLocKey, PopupAction::Of<PauseScreenUI, &PauseScreenUI::ConfirmQuit>(this),
                                   _quitRefuseAnswerLocKey, PopupAction(), true);
}

void PauseScreenUI::BTN_ShowCharacterScreen() {
    if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->SetCharacterScreen(true);
}

void PauseScreenUI::BTN_ClosePauseScreen() {
    if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->SetPauseScreen(false);
}

void PauseScreenUI::BTN_ToggleSettingsScreen() {
    if (_settingsPanel) _settingsPanel->gameObject()->setActive(!_settingsPanel->gameObject()->activeInHierarchy());
}

void PauseScreenUI::BTN_EndEndless() {
    if (GenericPopupUI* p = GenericPopupUI::instance())
        p->ShowGenericPopup2Answer(_endEndlessClickQuestionLocKey, _endEndlessConfirmAnswerLocKey,
                                   PopupAction::Of<PauseScreenUI, &PauseScreenUI::ConfirmEndEndless>(this), _endEndlessRefuseAnswerLocKey, PopupAction(), true);
}

// WorldGuiManager.RestartWorld. PENDING TryClearSaveScum / SaveCurrentCreature (the meta package's save data)
void PauseScreenUI::ConfirmRestart() {
    TopDownEngineEvent::Trigger(TopDownEngineEvent::UnPause, 0);
    WorldEvents::GameplayEnded.invoke();
    WorldEvents::BeforeLevelRestarted.invoke();
    GameFlowController::TriggerPlayAgainFlow();
}

// the run ends as a win (ERunEndReason.EndedEndless)
void PauseScreenUI::ConfirmEndEndless() {
    TimeManager* tm = TimeManager::instance();
    if (!tm) return;
    tm->ManuallyExitedEndless = true;
    WorldGuiManager* gui = WorldGuiManager::instance();
    if (!gui) return;
    gui->ClosePauseScreen();
    gui->TryStartWinFlow(6);
}

void PauseScreenUI::ConfirmQuit() {
    WorldEvents::GameplayEnded.invoke();
    GameFlowController::GotoMainMenuScene();
}

// the gamepad's Close: the character screen if it is open, otherwise the pause screen (not while a popup asks)
void PauseScreenUI::OnClose() {
    if (GenericPopupUI::IsShowing()) return;
    WorldGuiManager* gui = WorldGuiManager::instance();
    if (!gui) return;
    if (gui->IsShowingCharacterScreen()) gui->SetCharacterScreen(false);
    else gui->ClosePauseScreen();
}

// ------------------------------------------------------------------ EndResultsScreenUI
void EndResultsScreenUI::onDestroy() { ScreenManagement::SetScreenUIActive(this, false); }

void EndResultsScreenUI::Hide() {
    ScreenManagement::SetScreenUIActive(this, false);
    gameObject()->setActive(false);
}

// PENDING the end results screen's own port (EndResultsScreenUI.Show: the win reason, run statistics, unlocks)
void EndResultsScreenUI::Show(int winReason) {
    (void)winReason;
    gameObject()->setActive(true);
    if (WorldGuiManager* gui = WorldGuiManager::instance()) {
        if (EvolutionPickerUI* picker = gui->evolutionPickerUI())
            if (picker->IsShowing()) picker->Hide();
        if (gui->IsShowingPauseScreen()) gui->ClosePauseScreen();
        gui->SetHUDActive(false);
    }
    PlayerCharacter* rp = PlayerCharacter::Instance();
    EvolutionHandler* reh = rp ? rp->evolutionHandler() : 0;
    TimeManager* rtm = TimeManager::instance();
    EnemyDirector* red = EnemyDirector::instance();
    SaveManager::Instance().RecordRunEnd(winReason != 0, reh ? reh->EvolutionLevel : 0, rtm ? (int)floorf(rtm->TotalRunTime_TimePassedSoFar) : 0,
                                         red ? red->TotalEnemiesKilled : 0);
    ScreenManagement::SetScreenUIActive(this, true);
    m_openFrame = Time::frameCount;
    GameObject* go = gameObject();
    // stats we can't fill yet (meta progression / run statistics) are hidden
    static const char* hidden[] = { "ChallengeName_EndScreenStat", "Difficulty_EndScreenStat", "MutagenPoints_EndScreenStat",
                                    "DamageTaken_EndScreenStat", "DamageDealt_EndScreenStat",
                                    "POIsFound_EndScreenStat", "EndlessBtn", "ShowProgressBtn", "DiscordQrCode", "SteamQrCode",
                                    "ConsumedByParent", "ContextualDeathTipRoot", "DamageElementPortraitUI_Predator",
                                    "DamageElementPortraitUI_Prey", "PlayerVisualsFullUIRendererForUICanvas",
                                    "CaughtPreviously_VerySpecialPoint", "CaughtThisSession_VerySpecialPoint", "Tooltip" };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(hidden); ++i) ui_set_active(go, hidden[i], false);
    PlayerCharacter* p = PlayerCharacter::Instance();
    EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
    // each stat row: [label box] icon [value box] [record trophy] (EndScreenStatInfo.SetValue(value, isRecord));
    // the run was recorded in the save data by WorldGuiManager.ShowEndScreen
    const RunRecordFlags& rec = SaveManager::Instance().LastRunRecords();
    static const char* rows[] = { "Level_EndScreenStat", "Time_EndScreenStat", "Kills_EndScreenStat" };
    const bool records[] = { rec.HighestPlayerLevelAchieved, rec.FastestTimeAchievedWin, rec.MostKills };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(rows); ++i) {
        GameObject* row = ui_find(go, rows[i]);
        ui_set_active(row, "InfoBoxHolder", false);
        ui_set_active(row, "Trophy", records[i]);
    }
    EnemyDirector* ed = EnemyDirector::instance();
    ui_set_text(ui_find(ui_find(ui_find(go, "Kills_EndScreenStat"), "StatValueBox"), "Text (TMP)"), fmt_int("%d", ed ? ed->TotalEnemiesKilled : 0));
    if (eh) ui_set_text(ui_find(ui_find(ui_find(go, "Level_EndScreenStat"), "StatValueBox"), "Text (TMP)"), fmt_int("%d", eh->EvolutionLevel));
    if (TimeManager* tm = TimeManager::instance()) {
        int secs = (int)floorf(tm->TotalRunTime_TimePassedSoFar);
        ui_set_text(ui_find(ui_find(ui_find(go, "Time_EndScreenStat"), "StatValueBox"), "Text (TMP)"), fmt_int("%02d:%02d", secs / 60, secs % 60));
    }
    ui_on_click(ui_button(ui_find(go, "RetryBtn")), this, &EndResultsScreenUI::onRetry);
    ui_on_click(ui_button(ui_find(go, "MainMenuBtn")), this, &EndResultsScreenUI::onMainMenu);
    EventSystem::get().setSelectedGameObject(ui_find(go, "RetryBtn"));
    if (AudioManager* am = AudioManager::instance()) am->MarkEnteredEndScreen();     // FinaliseScreenReady
}

void EndResultsScreenUI::update() {
    if (Time::frameCount == m_openFrame) return;
    // gamepad shortcuts shown on the buttons: B home, X retry
    if (ui_pad_pressed(PAD_B)) onMainMenu();
    else if (ui_pad_pressed(PAD_X)) onRetry();
}

void EndResultsScreenUI::onRetry() {
    // BTN_ReplayButtonClicked
    TopDownEngineEvent::Trigger(TopDownEngineEvent::UnPause, 0);
    WorldEvents::GameplayEnded.invoke();
    WorldEvents::BeforeLevelRestarted.invoke();
    GameFlowController::TriggerPlayAgainFlow();
}
void EndResultsScreenUI::onMainMenu() {
    WorldEvents::GameplayEnded.invoke();
    GameFlowController::GotoMainMenuScene();
}

// ------------------------------------------------------------------ HUD abilities
void HudAbilityUI::load(LoadContext& ctx, const Node& d) {
    static const Key kSlot("_attackSlot"), kIcon("_abilityIconImage"), kRech("_abilityRechargeImage"), kEmpty("_emptyAbilityImage"),
        kCd("_cooldownCountdown"), kCtx("_contextualInfo"), kPh("_placeholderArtText");
    _attackSlot = d[kSlot].asInt();
    _abilityIconImage = ctx.get<Image>(d[kIcon]);
    _abilityRechargeImage = ctx.get<Image>(d[kRech]);
    _emptyAbilityImage = ctx.get<Image>(d[kEmpty]);
    _cooldownCountdown = ctx.get<TextMeshProUGUI>(d[kCd]);
    _contextualInfo = ctx.get<TextMeshProUGUI>(d[kCtx]);
    _placeholderArtText = ctx.get<TextMeshProUGUI>(d[kPh]);
}

// ------------------------------------------------------------------ ability usage feedback
void APlayerAbilityUsageFeedback::load(LoadContext& ctx, const Node& d) {
    static const Key kP("_playerCharacter"), kF("_imageFill");
    _playerCharacter = ctx.get<PlayerCharacter>(d[kP]);
    _imageFill = ctx.get<Image>(d[kF]);
}

void APlayerAbilityUsageFeedback::UpdateNormalizedCooldownTime(float amount) {
    if (!_imageFill) return;
    _imageFill->fillAmount = amount;
    if (amount >= 1.0f) SetEnabled(false);
}

void PlayerDashAbilityUsageFeedback::start() {
    m_dash = _playerCharacter ? _playerCharacter->getComponentInChildren<CharacterDashManager>(true) : 0;
    if (!m_dash) return;
    m_dash->OnDashStarted.add<PlayerDashAbilityUsageFeedback, &PlayerDashAbilityUsageFeedback::OnDashStarted>(this);
    SetEnabled(false);
}

void PlayerDashAbilityUsageFeedback::OnDashStarted() {
    if (_imageFill) _imageFill->fillAmount = 0;
    SetEnabled(true);
}

void PlayerDashAbilityUsageFeedback::update() {
    ADashCharacterAbility* d = m_dash ? m_dash->CurrentDashAbility() : 0;
    float dur = d ? d->CooldownDuration() : 0;
    UpdateNormalizedCooldownTime(dur > 0 ? 1.0f - d->CooldownRemaining() / dur : 1.0f);
}

void PlayerAttackAbilityUsageFeedback::load(LoadContext& ctx, const Node& d) {
    APlayerAbilityUsageFeedback::load(ctx, d);
    static const Key kS("_matchedAttackSlot");
    _matchedAttackSlot = d[kS].asInt();
}

void PlayerAttackAbilityUsageFeedback::start() {
    _playerAttackManager = _playerCharacter ? _playerCharacter->FindAbility<PlayerAttackManager>() : 0;
    if (!_playerAttackManager.valid()) return;
    _playerAttackManager->OnAttackCooldownSlotTimeChanged
        .add<PlayerAttackAbilityUsageFeedback, &PlayerAttackAbilityUsageFeedback::OnAttackCooldownSlotTimeChanged>(this);
    SetEnabled(false);
}

void PlayerAttackAbilityUsageFeedback::onDestroy() {
    if (CharacterAttackManager* am = _playerAttackManager.get())
        am->OnAttackCooldownSlotTimeChanged.remove<PlayerAttackAbilityUsageFeedback, &PlayerAttackAbilityUsageFeedback::OnAttackCooldownSlotTimeChanged>(this);
}

// a slot's own cooldown shows the feedback, the global cooldown other attacks put on it doesn't
void PlayerAttackAbilityUsageFeedback::OnAttackCooldownSlotTimeChanged(int attackSlot, const AttackCooldownData& data) {
    if (attackSlot != _matchedAttackSlot) return;
    if (data.IsGlobalCooldown) { SetEnabled(false); return; }
    _currentAttackCooldownData = data;
    if (_imageFill) _imageFill->fillAmount = 0;
    SetEnabled(true);
}

void PlayerAttackAbilityUsageFeedback::update() { UpdateNormalizedCooldownTime(_currentAttackCooldownData.NormalizedCooldownTime()); }

// ------------------------------------------------------------------ HudAbilityManager
void HudAbilityManager::load(LoadContext& ctx, const Node& d) {
    static const Key kA("_hudAbilities");
    load_component_list(ctx, d[kA], _hudAbilities);
}

static bool is_ultimate_attack(int evolutionAbilityId) { return evolutionAbilityId >= 300 && evolutionAbilityId < 400; }   // EAttackAbilityId 3xx

void HudAbilityManager::update() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    CharacterAttackManager* am = p ? p->getComponent<CharacterAttackManager>() : 0;
    if (p && !am) am = p->getComponentInChildren<CharacterAttackManager>(true);
    bool ultimateEquipped = am && am->GetEvolutionAttackAbilityForSlot(AttackSlot_Tertiary) != 0;
    // ForceShowAllAbilities: while the picker is open the ultimate slot appears if an ultimate is offered
    bool showingUltimate = false;
    WorldGuiManager* gui = WorldGuiManager::instance();
    const std::vector<EvolutionUpgradeData>* choices = gui && gui->evolutionPickerUI() ? gui->evolutionPickerUI()->CachedEvolutionUpgradesToChooseFrom() : 0;
    if (gui && gui->IsShowingEvolutionPickerScreen() && choices)
        for (u32 i = 0; i < choices->size(); ++i)
            if (is_ultimate_attack((*choices)[i].EvolutionAbilityId)) showingUltimate = true;
    for (u32 i = 0; i < _hudAbilities.size(); ++i) {
        HudAbilityUI* h = _hudAbilities[i];
        if (h && !h->IsDash() && h->AttackSlot() == 3) ui_show(h, ultimateEquipped || showingUltimate);
    }
}

void HudAbilityUI::start() {
    ui_show(_contextualInfo, false);
    ui_show(_placeholderArtText, false);
    // keyboard/mouse prompt images (gamepad glyph swapping is not ported)
    ui_set_active(gameObject(), "InputButton", false);
}

void HudAbilityUI::update() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    AEvolutionAbility* ability = 0;
    float remaining = 0, duration = 0;
    AttackCooldownData attackCooldown;
    bool hasAttackCooldown = false;
    if (p) {
        if (m_isDash) {
            CharacterDashManager* dm = p->getComponent<CharacterDashManager>();
            if (!dm) dm = p->getComponentInChildren<CharacterDashManager>(true);
            if (dm) {
                ability = dm->CurrentDashEvolution();
                if (ADashCharacterAbility* d = dm->CurrentDashAbility()) { remaining = d->CooldownRemaining(); duration = d->CooldownDuration(); }
            }
        } else {
            CharacterAttackManager* am = p->getComponent<CharacterAttackManager>();
            if (!am) am = p->getComponentInChildren<CharacterAttackManager>(true);
            if (am && _attackSlot >= AttackSlot_Primary && _attackSlot <= AttackSlot_Quinary) {
                ability = am->GetEvolutionAttackAbilityForSlot(_attackSlot);
                attackCooldown = am->GetCooldownDataForAttackOfType(_attackSlot);
                hasAttackCooldown = true;
            }
        }
    }
    int id = ability ? ability->EvolutionAbilityId() : 0;
    if (id != m_lastAbility) {
        m_lastAbility = id;
        const EvolutionAbilityIdInformationEntry* info = ability ? ability->AbilityInformation() : 0;
        Sprite* s = info && !info->icon.isNull() ? assets().load<Sprite>(info->icon) : 0;
        if (_abilityIconImage) { _abilityIconImage->setSprite(s); ui_show(_abilityIconImage, s != 0); }
        ui_show(_emptyAbilityImage, s == 0);
    }
    if (hasAttackCooldown) {
        // HudAttackAbilityUI -> AHudAbilityUI.UpdateChargeFillAmount: no countdown for global cooldowns, nor while the
        // attack itself runs (its slot is blocked for 1000 s until it ends)
        float amount = attackCooldown.NormalizedCooldownTime();
        float range = attackCooldown.TimeWhenWeCanNextUse - attackCooldown.LastUsedTime;
        float left = range - amount * range;
        bool usable = fabsf(amount - 1.0f) < 1e-6f;
        if (_abilityRechargeImage) _abilityRechargeImage->fillAmount = clamp01(amount);
        if (_cooldownCountdown) {
            bool show = !usable && !attackCooldown.IsGlobalCooldown && left < 900.0f;
            ui_show(_cooldownCountdown, show);
            if (show) _cooldownCountdown->setText(fmt_int("%d", (int)ceilf(left)));
        }
        return;
    }
    if (_abilityRechargeImage) _abilityRechargeImage->fillAmount = duration > 0 ? 1.0f - clamp01(remaining / duration) : 1.0f;
    if (_cooldownCountdown) {
        bool show = remaining > 0.05f && duration > 1.0f;
        ui_show(_cooldownCountdown, show);
        if (show) _cooldownCountdown->setText(fmt_int("%d", (int)ceilf(remaining)));
    }
}

} // namespace crab
