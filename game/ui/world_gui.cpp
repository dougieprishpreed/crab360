#include "../meta/run_id_tracker.h"
#include "../meta/difficulties.h"
#include "world_gui.h"
#include "../world/track_run_data.h"
#include "../meta/runtime_data.h"
#include "genetics_ui.h"
#include "evolution_picker.h"
#include "hud.h"
#include "codex_ui.h"
#include "progress_screen.h"
#include "tooltips.h"
#include "../meta/challenges.h"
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
CRAB_REGISTER_SCRIPT(WorldGuiManager, "World.WorldGuiManager")
CRAB_REGISTER_SCRIPT(PauseScreenUI, "World.UI.PauseScreenUI")
CRAB_DEFINE_COMPONENT(APlayerAbilityUsageFeedback, Component)
CRAB_DEFINE_COMPONENT(PlayerDashAbilityUsageFeedback, APlayerAbilityUsageFeedback)
CRAB_DEFINE_COMPONENT(PlayerAttackAbilityUsageFeedback, APlayerAbilityUsageFeedback)
CRAB_REGISTER_SCRIPT(PlayerDashAbilityUsageFeedback, "World.UI.AbilityUsageFeedback.PlayerDashAbilityUsageFeedback")
CRAB_REGISTER_SCRIPT(PlayerAttackAbilityUsageFeedback, "World.UI.AbilityUsageFeedback.PlayerAttackAbilityUsageFeedback")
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
    : _minPlatingOpacity(0.1f), _maxPlating(0.9f), HUD(0), _remainingHealthText(0), _temporaryGeneralDamageResistanceVisuals(0), _remainingProgressText(0), EvolutionPicker(0),
      _geneticsManagerUI(0), PoiChoicePickerUI(0), PauseScreen(0), CharacterScreen(0), SettingsScreen(0), _codexScreen(0), _rebindingPanel(0),
      _uiCanvasRoot(0), _mutagenRoot(0), _mutagenNumber(0), _minuteText(0), _secondText(0), _fpsCounter(0), _initialized(false),
      m_timeBound(false) {}

void WorldGuiManager::load(LoadContext& ctx, const Node& d) {
    static const Key kHud("HUD"), kHB("HealthBars"), kHT("_remainingHealthText"), kPB("PlatingBars"), kEB("EvolutionProgressBars"),
        kET("_remainingProgressText"), kEP("EvolutionPickerUI"), kGen("_geneticsManagerUI"), kPoi("PoiChoicePickerUI"),
        kPause("PauseScreen"), kChar("CharacterScreen"), kSet("SettingsScreen"), kCodex("_codexScreen"), kRebind("_rebindingPanel"),
        kRoot("_uiCanvasRoot"), kDeath("_deathScreenPrefab"), kWin("_winScreenPrefab"), kProgressPrefab("_progressScreenUIPrefab"), kMut("_mutagenRoot"), kMutN("_mutagenNumber"),
        kMin("_minuteText"), kSec("_secondText"), kFps("_fpsCounter"), kMinP("_minPlatingOpacity"), kMaxP("_maxPlating"),
        kTempRes("_temporaryGeneralDamageResistanceVisuals");
    _temporaryGeneralDamageResistanceVisuals = ctx.get<TemporaryDamageResistanceVisual>(d[kTempRes]);
    _minPlatingOpacity = d[kMinP].asFloat(0.1f);
    _maxPlating = d[kMaxP].asFloat(0.9f);
    HUD = ctx.gameObject(d[kHud]);
    load_component_list(ctx, d[kHB], HealthBars);
    load_component_list(ctx, d[kPB], PlatingBars);
    load_component_list(ctx, d[kEB], EvolutionProgressBars);
    _remainingHealthText = ctx.get<TextMeshProUGUI>(d[kHT]);
    _remainingProgressText = ctx.get<TextMeshProUGUI>(d[kET]);
    EvolutionPicker = ctx.get<EvolutionPickerUI>(d[kEP]);
    _geneticsManagerUI = ctx.get<GeneticsManagerUI>(d[kGen]);
    PoiChoicePickerUI = ctx.get<Component>(d[kPoi]);
    PauseScreen = ctx.gameObject(d[kPause]);
    CharacterScreen = ctx.gameObject(d[kChar]);
    SettingsScreen = ctx.gameObject(d[kSet]);
    _codexScreen = ctx.get<CodexManager>(d[kCodex]);
    _rebindingPanel = ctx.gameObject(d[kRebind]);
    _uiCanvasRoot = ctx.transform(d[kRoot]);
    _deathScreenPrefab = d[kDeath].asRef();
    _progressScreenUIPrefab = d[kProgressPrefab].asRef();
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
    // CodexManager hides itself in its Awake (GeneticsManagerUI too), the input rebinding panel once ported; the settings
    // screen starts hidden.  Start hides the pause and character screens (SetPauseScreen / SetCharacterScreen)
    ui_show(SettingsScreen, false);
    ui_show(_rebindingPanel, false);
}

// the FPS counter is a PC option (Config.ShowFpsCounter, off), the bug report snapshot a PC tool
void WorldGuiManager::Initialization() {
    if (_initialized) return;
    _initialized = true;
    ui_show(_fpsCounter, false);
    WorldEvents::NumMutagenPointsAvailableChanged.add<WorldGuiManager, &WorldGuiManager::OnNumMutagenPointsAvailableChanged>(this);
    WorldEvents::BeforeMapSetupStarted.add<WorldGuiManager, &WorldGuiManager::OnBeforeMapSetupStarted>(this);
    WorldEvents::GeneticsRequested.add<WorldGuiManager, &WorldGuiManager::OnGeneticsRequested>(this);
}

void WorldGuiManager::start() {
    SetPauseScreen(false);
    SetCharacterScreen(false);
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
    WorldEvents::GeneticsRequested.remove<WorldGuiManager, &WorldGuiManager::OnGeneticsRequested>(this);
    if (m_timeBound)
        if (TimeManager* tm = TimeManager::instance()) tm->SecondTicked.remove<WorldGuiManager, &WorldGuiManager::OnTimeUpdated>(this);
    if (IGuiManager::Instance == this) IGuiManager::Instance = 0;
    EventSystem::get().autoSelect = true;
}

// the HUD hides while the genetics are picked
void WorldGuiManager::OnGeneticsRequested() {
    CRAB_LOG("genetics: requested (screen %s)\n", _geneticsManagerUI ? "found" : "missing");
    if (HUD) HUD->setActive(false);
    if (_geneticsManagerUI) _geneticsManagerUI->TryShow();
}

bool WorldGuiManager::IsOnCombatScreen() const { return ScreenManagement::ActiveScreenCount() == 0 && Time::timeScale > 0; }

bool WorldGuiManager::IsPauseOrCharacterScreenOrCodexOpen() const {
    return IsShowingPauseScreen() || IsShowingCharacterScreen() || CodexManager::IsShowing();
}
bool WorldGuiManager::IsShowingCodex() const { return CodexManager::IsShowing(); }

// the pause screen's codex button
bool WorldGuiManager::onMessage(const char* fn, const Node& param) {
    static const Key kArgs("m_Arguments"), kBool("m_BoolArgument");
    if (!strcmp(fn, "SetCodexScreen")) SetCodexScreen(param[kArgs][kBool].asBool());
    else return Component::onMessage(fn, param);
    return true;
}

bool WorldGuiManager::IsShowingDeathScreen() const { return _deathScreen.valid() && _deathScreen->gameObject()->activeInHierarchy(); }
bool WorldGuiManager::IsShowingWinScreen() const { return _winScreen.valid() && _winScreen->gameObject()->activeInHierarchy(); }
bool WorldGuiManager::IsEndScreenOpen() const { return IsShowingDeathScreen() || IsShowingWinScreen(); }
bool WorldGuiManager::IsShowingEvolutionPickerScreen() const { return EvolutionPicker && EvolutionPicker->gameObject()->activeInHierarchy(); }
bool WorldGuiManager::IsShowingSpecializationPickerUI() const { return EvolutionPicker && EvolutionPicker->IsShowingSpecializationPickerUI(); }

// the pause screen (its AUIScreen pauses the game while shown); closing it closes the settings too
void WorldGuiManager::SetPauseScreen(bool state) {
    if (!PauseScreen) return;
    if (PauseScreen->activeInHierarchy() == state) CRAB_LOG("[WorldGuiManager] Tried setting Pause screen state to same state it already is\n");
    PauseScreen->setActive(state);
    if (state) {
        WorldEvents::PauseScreenOpened.invoke();
        if (!IsShowingCharacterScreen() && !CodexManager::IsShowing()) WorldEvents::EitherPauseOrCharacterOrCodexScreenOpened.invoke();
    } else {
        if (SettingsScreen) SettingsScreen->setActive(false);
        WorldEvents::PauseScreenClosed.invoke();
        if (!IsShowingCharacterScreen() && !CodexManager::IsShowing()) WorldEvents::PauseAndCharacterAndCodexScreensClosed.invoke();
    }
    // C#-ok: EventSystem.sendNavigationEvents (the port's EventSystem navigates whenever a screen has a selection)
}

// the character screen; opening it closes the pause and settings screens.  C#-ok: EventSystem.sendNavigationEvents (the
// port's EventSystem navigates whenever a screen has a selection)
void WorldGuiManager::RefreshTemporaryDamageResistance(DamageType* damageType, float damageMultiplier) {
    TemporaryDamageResistanceVisual* visual = damageType ? 0 : _temporaryGeneralDamageResistanceVisuals;
    if (!visual) return;
    visual->SetDamageResistanceLevel(damageMultiplier < 1.0f   ? TemporaryDamageResistanceVisual::DamageResistance_Increased
                                     : damageMultiplier > 1.0f ? TemporaryDamageResistanceVisual::DamageResistance_Decreased
                                                               : TemporaryDamageResistanceVisual::DamageResistance_None);
}

void WorldGuiManager::SetCharacterScreen(bool state) {
    if (!CharacterScreen) return;
    if (CharacterScreen->activeInHierarchy() == state) CRAB_LOG("[WorldGuiManager] Tried setting Character screen state to same state it already is\n");
    if (state) WorldEvents::BeforeCharacterScreenOpened.invoke();
    CharacterScreen->setActive(state);
    if (state) {
        WorldEvents::CharacterScreenOpened.invoke();
        if (!IsShowingPauseScreen() && !CodexManager::IsShowing()) WorldEvents::EitherPauseOrCharacterOrCodexScreenOpened.invoke();
        if (PauseScreen) PauseScreen->setActive(false);
        if (SettingsScreen) SettingsScreen->setActive(false);
    } else {
        WorldEvents::CharacterScreenClosed.invoke();
        if (!IsShowingPauseScreen() && !CodexManager::IsShowing()) WorldEvents::PauseAndCharacterAndCodexScreensClosed.invoke();
    }
}

// the codex over the run (paused); opening it closes the pause and settings screens.  C#-ok: EventSystem.sendNavigationEvents
void WorldGuiManager::SetCodexScreen(bool state) {
    if (CodexManager::IsShowing() == state) CRAB_LOG("[WorldGuiManager] Tried setting Codex screen state to same state it already is\n");
    if (!_codexScreen) return;
    if (state) {
        _codexScreen->ShowInGameplayScene();
        WorldEvents::CodexScreenOpened.invoke();
        if (!IsShowingPauseScreen() && !IsShowingCharacterScreen()) WorldEvents::EitherPauseOrCharacterOrCodexScreenOpened.invoke();
        if (PauseScreen) PauseScreen->setActive(false);
        if (SettingsScreen) SettingsScreen->setActive(false);
    } else {
        _codexScreen->HideInGameplayScene();
        WorldEvents::CodexScreenClosed.invoke();
        if (!IsShowingPauseScreen() && !IsShowingCharacterScreen()) WorldEvents::PauseAndCharacterAndCodexScreensClosed.invoke();
    }
}

void WorldGuiManager::HideEndResultsScreens() {
    if (EndResultsScreenUI* s = _deathScreen.get()) s->Hide();
    if (EndResultsScreenUI* s = _winScreen.get()) s->Hide();
    if (ProgressScreenUI* p = _progressScreenUI.get()) p->Hide();
}

// the results give way to the progress screen (made the first time)
void WorldGuiManager::ShowProgressScreen(const ProgressUnlockedSnapshotComparison& progressSnapshot) {
    HideEndResultsScreens();
    if (!_progressScreenUI.valid()) {
        GameObject* go = _progressScreenUIPrefab.isNull() ? 0 : world().instantiate(_progressScreenUIPrefab, _uiCanvasRoot);
        _progressScreenUI = go ? go->getComponent<ProgressScreenUI>() : 0;
    }
    if (ProgressScreenUI* p = _progressScreenUI.get()) p->Show(progressSnapshot);
}

bool WorldGuiManager::IsShowingProgressScreen() const {
    ProgressScreenUI* p = _progressScreenUI.get();
    return p && p->gameObject()->activeInHierarchy();
}

void WorldGuiManager::RestartWorld() {
    RuntimeDataManager* rdm = RuntimeDataManager::instance();
    if (!rdm) return;
    rdm->GenerateNewRunSeed();
    TopDownEngineEvent::Trigger(TopDownEngineEvent::UnPause, 0);
    TimeManager* tm = TimeManager::instance();
    if (tm && tm->GameIsRunning) RunIDTracker::MarkRunEnded(RunEndReason_Restarted);
    WorldEvents::GameplayEnded.invoke();
    WorldEvents::BeforeLevelRestarted.invoke();
    GameFlowController::GotoPlayGameScene();       // C#: SceneManager.LoadScene(the active scene)
}

void WorldGuiManager::ShowDeathScreen() {
    if (!_deathScreen.valid()) {
        GameObject* go = _deathScreenPrefab.isNull() ? 0 : world().instantiate(_deathScreenPrefab, _uiCanvasRoot);
        _deathScreen = go ? go->getComponent<EndResultsScreenUI>() : 0;
    }
    if (EndResultsScreenUI* s = _deathScreen.get()) s->Show(0);
}

bool WorldGuiManager::TryStartWinFlow(int winReason) {
    if (!PlayerCharacter::IsSpawned()) return false;
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p || !p->health() || p->health()->CurrentHealth <= 0) return false;
    TimeManager* tm = TimeManager::instance();
    if (!tm || !tm->GameIsRunning) return false;
    WorldEvents::PlayerWon.invoke(winReason);
    RunIDTracker::MarkRunEnded(winReason);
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
    {
        static const Key kParent("_parent"), kTitleOne("_titleOneTransform");
        _parent = ctx.get<Transform>(d[kParent]);
        _titleOneTransform = ctx.get<RectTransform>(d[kTitleOne]);
    }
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
    static const Key kNotUnlocked("_codexNotUnlockedTooltip"), kNotInAmnesia("_codexNotAvailableInAmnesiaTooltip");
    _codexNotUnlockedTooltip = ctx.get<DisplayTooltipOnHover>(d[kNotUnlocked]);
    _codexNotAvailableInAmnesiaTooltip = ctx.get<DisplayTooltipOnHover>(d[kNotInAmnesia]);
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
    // the codex once unlocked, never in Amnesia (a tooltip says why)
    bool amnesia = ChallengeRuntimeManager::IsInChallenge(Challenge_Amnesia);
    bool codexUnlocked = SaveManager::Instance().CurrentCoreSaveData.HasUnlockedCodex;
    if (_codexButton) _codexButton->setInteractable(codexUnlocked && !amnesia);
    if (_codexNotUnlockedTooltip) _codexNotUnlockedTooltip->setEnabled(!codexUnlocked && !amnesia);
    if (_codexNotAvailableInAmnesiaTooltip) _codexNotAvailableInAmnesiaTooltip->setEnabled(amnesia);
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

void PauseScreenUI::CameraHoverStarted() {
    if (_contentCanvasGroup) _contentCanvasGroup->alpha = 0.0f;
}

void PauseScreenUI::CameraHoverEnded() {
    if (_contentCanvasGroup) _contentCanvasGroup->alpha = 1.0f;
}

void PauseScreenUI::ChallengeHoverStarted() {
    if (!RuntimeDataManager::Run().IsChallenge()) return;
    TooltipManager* tm = TooltipManager::instance();
    if (!tm) return;
    if (!_tooltip) _tooltip = tm->RentGenericTooltip(_parent ? _parent : transform());
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    ChallengeUnlockableInfoEntry* data = crm ? crm->GetData(RuntimeDataManager::Run().Challenge) : 0;
    if (!data || !_tooltip) return;
    _tooltip->Show(std::string(), &data->_descriptionLocKey);
    tm->SetTooltipAtBestPosition(_tooltip, _titleOneTransform, TooltipPosition_Above, Vec2(0, 0));
}

void PauseScreenUI::ChallengeHoverEnded() {
    if (_tooltip) _tooltip->Hide();
}

bool PauseScreenUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "CameraHoverStarted")) {
        CameraHoverStarted();
        return true;
    }
    if (!strcmp(fn, "CameraHoverEnded")) {
        CameraHoverEnded();
        return true;
    }
    if (!strcmp(fn, "ChallengeHoverStarted")) {
        ChallengeHoverStarted();
        return true;
    }
    if (!strcmp(fn, "ChallengeHoverEnded")) {
        ChallengeHoverEnded();
        return true;
    }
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

// the first title names the run's challenge or pressure; the second shows the extinction level in endless mode
void PauseScreenUI::SetRunDetails() {
    UpdateMutagenPoints();
    bool showSecond = false;
    if (RuntimeDataManager::Run().IsChallenge()) {
        ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
        ChallengeUnlockableInfoEntry* data = crm ? crm->GetData(RuntimeDataManager::Run().Challenge) : 0;
        if (data && _titleOneLocHandler) _titleOneLocHandler->setReference(data->_titleLocKey);
        if (_titleTwoRoot) _titleTwoRoot->setActive(false);
        return;
    }
    DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
    DifficultyUnlockableInfoEntry* data = drm ? drm->GetData(RuntimeDataManager::Run().Difficulty) : 0;
    if (data && _titleOneLocHandler) _titleOneLocHandler->setReference(data->_titleLocKey);
    TimeManager* tm = TimeManager::instance();
    if (tm && tm->IsInEndlessMode() && _titleTwoLocHandler) {
        _titleTwoLocHandler->argNames.assign(1, "ExtinctionLevel");
        _titleTwoLocHandler->argValues.assign(1, fmt_int("%d", tm->ExtinctionLevel));
        _titleTwoLocHandler->setReference(_extinctionLocKey);
        showSecond = true;
    }
    if (_titleTwoRoot) _titleTwoRoot->setActive(showSecond);
}

// restarting early counts as save scumming: the question says so
void PauseScreenUI::BTN_RequestRestart() {
    TrackRunData* t = TrackRunData::instance();
    bool saveScum = t && t->IsSaveScumRun();
    if (GenericPopupUI* p = GenericPopupUI::instance())
        p->ShowGenericPopup2Answer(saveScum ? _restartSaveScumClickQuestionLocKey : _restartClickQuestionLocKey, _restartConfirmAnswerLocKey, PopupAction::Of<PauseScreenUI, &PauseScreenUI::ConfirmRestart>(this),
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

// a restarted or quit pressure run stops being save scummed
void PauseScreenUI::TryClearSaveScum() {
    TrackRunData* t = TrackRunData::instance();
    if (!t || RuntimeDataManager::IsInChallengeRun() || !t->IsSaveScumRun()) return;
    if (RuntimeDataManager::Run().Challenge != 0) return;
    SaveManager& save = SaveManager::Instance();
    save.LastKnownCoreSavedData.PreviousPressureRunSeed.clear();
    save.LastKnownCoreSavedData.SaveScumActive = false;
    save.CurrentCoreSaveData.PreviousPressureRunSeed.clear();
    save.CurrentCoreSaveData.SaveScumActive = false;
    save.SaveLastKnownToDisk();
}

// the run's creature kept for the codex (then saved)
void PauseScreenUI::SaveCurrentCreature() {
    if (PlayerCharacter::IsSpawned())
        if (EvolutionHandler* eh = PlayerCharacter::Instance()->evolutionHandler()) eh->RecordCurrentCreatureInSaveData();
    SaveManager::Instance().Save();
}

void PauseScreenUI::ConfirmRestart() {
    TryClearSaveScum();
    SaveCurrentCreature();
    if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->RestartWorld();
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
    TryClearSaveScum();
    SaveCurrentCreature();
    RunIDTracker::OnQuitGameplayScene();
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

// C#: APlayerAbilityUsageFeedback.OnDestroy (_eventBinder.UnBind)
void PlayerDashAbilityUsageFeedback::onDestroy() {
    if (m_dash) m_dash->OnDashStarted.remove<PlayerDashAbilityUsageFeedback, &PlayerDashAbilityUsageFeedback::OnDashStarted>(this);
    m_dash = 0;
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

} // namespace crab
