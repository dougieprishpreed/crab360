#include "world_gui.h"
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
CRAB_DEFINE_COMPONENT(EvolutionPickerUI, Component)
CRAB_DEFINE_COMPONENT(EndResultsScreenUI, Component)
CRAB_DEFINE_COMPONENT(HudAbilityUI, Component)
CRAB_DEFINE_COMPONENT(HudDashAbilityUI, HudAbilityUI)
CRAB_REGISTER_SCRIPT(WorldGuiManager, "World.WorldGuiManager")
CRAB_REGISTER_SCRIPT(PauseScreenUI, "World.UI.PauseScreenUI")
CRAB_REGISTER_SCRIPT(EvolutionPickerUI, "World.Evolutions.UI.EvolutionPickerUI")
CRAB_REGISTER_SCRIPT(EndResultsScreenUI, "World.UI.EndResultsScreen.EndResultsScreenUI")
static ComponentRegistrar s_reg_HudAttackAbilityUI("World.UI.HudAttackAbilityUI", &component_factory<HudAbilityUI>);
CRAB_REGISTER_SCRIPT(HudDashAbilityUI, "World.UI.HudDashAbilityUI")
CRAB_DEFINE_COMPONENT(HudAbilityManager, Component)
CRAB_DEFINE_COMPONENT(HudUIManager, Component)
CRAB_REGISTER_SCRIPT(HudUIManager, "World.UI.HUD.HudUIManager")
CRAB_DEFINE_COMPONENT(APlayerAbilityUsageFeedback, Component)
CRAB_DEFINE_COMPONENT(PlayerDashAbilityUsageFeedback, APlayerAbilityUsageFeedback)
CRAB_DEFINE_COMPONENT(PlayerAttackAbilityUsageFeedback, APlayerAbilityUsageFeedback)
CRAB_REGISTER_SCRIPT(PlayerDashAbilityUsageFeedback, "World.UI.AbilityUsageFeedback.PlayerDashAbilityUsageFeedback")
CRAB_REGISTER_SCRIPT(PlayerAttackAbilityUsageFeedback, "World.UI.AbilityUsageFeedback.PlayerAttackAbilityUsageFeedback")
CRAB_REGISTER_SCRIPT(HudAbilityManager, "World.UI.HudAbilityManager")
CRAB_DEFINE_COMPONENT(RarityUISwapper, Component)
CRAB_REGISTER_SCRIPT(RarityUISwapper, "World.UI.RarityUISwapper")

void RarityUISwapper::load(LoadContext& ctx, const Node& d) {
    static const Key kImg("_image"), kIcons("_rarityIcons");
    static const Key kR[5] = { Key("_common"), Key("_rare"), Key("_epic"), Key("_legendary"), Key("_boss") };
    _image = ctx.get<Image>(d[kImg]);
    for (int i = 0; i < 5; ++i) m_sprites[i] = d[kIcons][kR[i]].asRef();
}

void RarityUISwapper::SetRarity(int rarity) {
    if (!_image || rarity < 0 || rarity > 4 || m_sprites[rarity].isNull()) return;
    _image->setSprite(assets().load<Sprite>(m_sprites[rarity]));
}

static std::string fmt_int(const char* f, int a, int b = 0) {
    char buf[32];
    crab_snprintf(buf, sizeof(buf), f, a, b);
    return buf;
}

// ------------------------------------------------------------------ WorldGuiManager
WorldGuiManager::WorldGuiManager()
    : HUD(0), _remainingHealthText(0), _remainingProgressText(0), EvolutionPicker(0), _geneticsManagerUI(0), PoiChoicePickerUI(0),
      Pause(0), PauseScreen(0), CharacterScreen(0), SettingsScreen(0), _codexScreen(0), _rebindingPanel(0), _uiCanvasRoot(0),
      _mutagenRoot(0), _minuteText(0), _secondText(0), m_timeFill(0), m_mapHooked(false), m_runStarted(false),
      m_runRecorded(false), m_deathTimer(-1), m_fpsCounter(0) {}

void WorldGuiManager::load(LoadContext& ctx, const Node& d) {
    static const Key kHud("HUD"), kHB("HealthBars"), kHT("_remainingHealthText"), kPB("PlatingBars"), kEB("EvolutionProgressBars"),
        kET("_remainingProgressText"), kEP("EvolutionPickerUI"), kGen("_geneticsManagerUI"), kPoi("PoiChoicePickerUI"),
        kPause("PauseScreen"), kChar("CharacterScreen"), kSet("SettingsScreen"), kCodex("_codexScreen"), kRebind("_rebindingPanel"),
        kRoot("_uiCanvasRoot"), kDeath("_deathScreenPrefab"), kWin("_winScreenPrefab"), kMut("_mutagenRoot"), kMin("_minuteText"),
        kSec("_secondText"), kFps("_fpsCounter");
    HUD = ctx.gameObject(d[kHud]);
    load_component_list(ctx, d[kHB], HealthBars);
    load_component_list(ctx, d[kPB], PlatingBars);
    load_component_list(ctx, d[kEB], EvolutionProgressBars);
    _remainingHealthText = ctx.get<Component>(d[kHT]);
    _remainingProgressText = ctx.get<Component>(d[kET]);
    EvolutionPicker = ctx.get<EvolutionPickerUI>(d[kEP]);
    _geneticsManagerUI = ctx.get<Component>(d[kGen]);
    PoiChoicePickerUI = ctx.get<Component>(d[kPoi]);
    PauseScreen = ctx.gameObject(d[kPause]);
    Pause = PauseScreen ? PauseScreen->getComponent<PauseScreenUI>() : 0;
    CharacterScreen = ctx.gameObject(d[kChar]);
    SettingsScreen = ctx.gameObject(d[kSet]);
    _codexScreen = ctx.get<Component>(d[kCodex]);
    _rebindingPanel = ctx.gameObject(d[kRebind]);
    _uiCanvasRoot = ctx.transform(d[kRoot]);
    _deathScreenPrefab = d[kDeath].asRef();
    _winScreenPrefab = d[kWin].asRef();
    _mutagenRoot = ctx.gameObject(d[kMut]);
    _minuteText = ctx.get<Component>(d[kMin]);
    _secondText = ctx.get<Component>(d[kSec]);
    m_fpsCounter = ctx.get<Component>(d[kFps]);
}

void WorldGuiManager::continueAwake() {
    // every screen starts hidden; the HUD is the only thing visible during a run
    ui_show(PauseScreen, false);
    ui_show(CharacterScreen, false);
    ui_show(SettingsScreen, false);
    ui_show(_codexScreen, false);
    ui_show(_rebindingPanel, false);
    ui_show(_geneticsManagerUI, false);
    ui_show(EvolutionPicker, false);
    ui_show(PoiChoicePickerUI, false);
    ui_show(_mutagenRoot, false);       // meta-progression currency (not ported)
    ui_show(m_fpsCounter, false);
    if (HUD) {
        GameObject* fill = ui_find(ui_find(HUD, "ProgressBar"), "Fill");
        m_timeFill = fill ? fill->getComponent<Image>() : 0;
        ui_set_active(HUD, "BossBars", false);
        ui_set_active(HUD, "CharmCounter", false);
        ui_set_active(HUD, "TemporaryModifiers", false);
        ui_set_active(HUD, "MutagenAndCataclysmResistance", false);
    }
    ui_install_feedback_hooks();
}

void WorldGuiManager::continueOnDestroy() {
    EventSystem::get().autoSelect = true;
}

void WorldGuiManager::start() {
    PlayerCharacter::OnPlayerDied.add<WorldGuiManager, &WorldGuiManager::onPlayerDied>(this);
}

bool WorldGuiManager::IsPaused() const { return Pause && Pause->IsOpen(); }
bool WorldGuiManager::IsShowingEvolutionPickerScreen() const { return EvolutionPicker && EvolutionPicker->gameObject()->activeInHierarchy(); }
void WorldGuiManager::ClosePauseScreen() { if (Pause && Pause->IsOpen()) Pause->Close(); }

void WorldGuiManager::onMapRecreated() {
    // (MapGenerator.RecreateMap restarts the run clock)
    m_runStarted = true;
}

void WorldGuiManager::onPlayerDied(PlayerCharacter*) {
    if (m_deathTimer < 0 && !m_endScreen.valid()) m_deathTimer = 1.0f;   // after the death animation
}

void WorldGuiManager::ShowEndScreen(bool won) {
    if (m_endScreen.valid()) return;
    if (Pause && Pause->IsOpen()) Pause->Close();
    if (EvolutionPicker && EvolutionPicker->IsShown()) EvolutionPicker->Hide();
    RecordRunEnd(won);
    const ObjRef& prefab = won ? _winScreenPrefab : _deathScreenPrefab;
    GameObject* go = prefab.isNull() ? 0 : world().instantiate(prefab, _uiCanvasRoot);
    m_endScreen = go;
    ui_show(HUD, false);
}

// (RunIDTracker.MarkRunEnded is analytics.)  PENDING the end results screen's win reason (EndResultsScreenUI.Show) and
// the unlocks a win gives (DifficultiesRuntimeManager / ChallengeRuntimeManager.OnPlayerWon: the unlockables save data)
bool WorldGuiManager::TryStartWinFlow(int winReason) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p || !p->health() || p->health()->CurrentHealth <= 0) return false;
    TimeManager* tm = TimeManager::instance();
    if (!tm || !tm->GameIsRunning) return false;
    WorldEvents::PlayerWon.invoke(winReason);
    ShowEndScreen(true);
    return true;
}

void WorldGuiManager::RecordRunEnd(bool won) {
    if (m_runRecorded) return;
    m_runRecorded = true;
    PlayerCharacter* p = PlayerCharacter::Instance();
    EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
    TimeManager* tm = TimeManager::instance();
    EnemyDirector* ed = EnemyDirector::instance();
    SaveManager::Instance().RecordRunEnd(won, eh ? eh->EvolutionLevel : 0, tm ? (int)floorf(tm->TotalRunTime_TimePassedSoFar) : 0,
                                         ed ? ed->TotalEnemiesKilled : 0);
}

void WorldGuiManager::update() {
    if (!m_mapHooked && MapGenerator::instance()) {
        MapGenerator::instance()->OnMapRecreated.add<WorldGuiManager, &WorldGuiManager::onMapRecreated>(this);
        m_mapHooked = true;
    }
    // the map may have been generated before we could subscribe
    if (!m_runStarted && MapGenerator::instance() && MapGenerator::instance()->IsMapInitialized() && PlayerCharacter::Instance())
        onMapRecreated();
    if (m_deathTimer >= 0) {
        m_deathTimer -= Time::unscaledDeltaTime;
        if (m_deathTimer < 0) ShowEndScreen(false);
    }
    bool picking = EvolutionPicker && EvolutionPicker->IsShown();
    if (Pause && !picking && !m_endScreen.valid() && m_deathTimer < 0 && ui_pad_pressed(PAD_START)) {
        if (Pause->IsOpen()) Pause->Close();
        else if (PlayerCharacter::IsPlayerAlive()) Pause->Open();
    }
    // gameplay has no UI focus: the HUD ability frames are Buttons that must not grab the selection
    bool uiOpen = picking || (Pause && Pause->IsOpen()) || m_endScreen.valid();
    EventSystem& es = EventSystem::get();
    es.autoSelect = uiOpen;
    if (!uiOpen && es.selected()) es.setSelected(0);
    updateHud();
}

void WorldGuiManager::updateHud() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    Health* h = p ? p->health() : 0;
    if (h) {
        for (u32 i = 0; i < HealthBars.size(); ++i) HealthBars[i]->UpdateBar(h->CurrentHealth, 0, h->MaximumHealth);
        ui_set_text(_remainingHealthText, fmt_int("%d/%d", (int)ceilf(crab_max(0.0f, h->CurrentHealth)), (int)ceilf(h->MaximumHealth)));
        for (u32 i = 0; i < PlatingBars.size(); ++i) {
            ui_show(PlatingBars[i], h->MaximumPlating > 0);
            PlatingBars[i]->UpdateBar(h->CurrentPlating, 0, h->MaximumPlating);
        }
    }
    EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
    if (eh) {
        int pts = eh->NumEvolutionPointsInLevel, need = pts + eh->NumPointsTillNextLevel();
        for (u32 i = 0; i < EvolutionProgressBars.size(); ++i) {
            EvolutionProgressBars[i]->UpdateBar((float)pts, 0, (float)crab_max(1, need));
            ui_set_text(EvolutionProgressBars[i]->CurrentLevelText, fmt_int("%d", eh->EvolutionLevel));
        }
        ui_set_text(_remainingProgressText, fmt_int("%d/%d", pts, need));
    }
    TimeManager* tm = TimeManager::instance();
    if (tm) {
        int secs = (int)floorf(tm->ProgressTimeWithExtinction_TimePassedSoFar());
        ui_set_text(_minuteText, fmt_int("%02d", secs / 60));
        ui_set_text(_secondText, fmt_int("%02d", secs % 60));
        if (m_timeFill) m_timeFill->fillAmount = tm->ProgressTime_NormalizedTimePassedSoFar();
    }
}

// ------------------------------------------------------------------ PauseScreenUI
void PauseScreenUI::load(LoadContext& ctx, const Node& d) {
    static const Key kCG("_contentCanvasGroup");
    _contentCanvasGroup = ctx.get<CanvasGroup>(d[kCG]);
}

void PauseScreenUI::Open() {
    if (m_open) return;
    m_open = true;
    m_openFrame = Time::frameCount;
    m_prevTimeScale = Time::timeScale;
    Time::timeScale = 0;
    GameObject* go = gameObject();
    if (!m_hooked) {
        m_hooked = true;
        ui_on_click(ui_button(ui_find(go, "ResumeButton")), this, &PauseScreenUI::onResume);
        ui_on_click(ui_button(ui_find(go, "RestartButton")), this, &PauseScreenUI::onRestart);
        ui_on_click(ui_button(ui_find(go, "ExitToMainMenuButton")), this, &PauseScreenUI::onMainMenu);
    }
    ui_show(go, true);
    if (_contentCanvasGroup) { _contentCanvasGroup->alpha = 1; _contentCanvasGroup->interactable = true; }
    // console alpha: codex / character sheet / settings / endless / feedback / screenshot are not available
    static const char* hidden[] = { "CodexButton", "CharacterScreenButton", "SettingsButton", "EndEndlessButton",
                                    "ReportFeedbackButton", "Screenshot", "MPs" };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(hidden); ++i) ui_set_active(go, hidden[i], false);
    // the buttons sit at fixed positions: close the gaps left by the hidden ones
    ui_close_gaps(ui_find(go, "Buttons"), m_buttons);
    EventSystem::get().setSelectedGameObject(ui_find(go, "ResumeButton"));
    // WorldGuiManager.SetPauseScreen(true): the screen pauses (TopDownEngine Pause), then the opened events
    ScreenManagement::SetScreenUIActive(this, true);
    ScreenManagement::SetPausableScreenShown(this, true);
    WorldEvents::EitherPauseOrCharacterOrCodexScreenOpened.invoke();
}

void PauseScreenUI::Close() {
    if (!m_open) return;
    m_open = false;
    Time::timeScale = m_prevTimeScale > 0 ? m_prevTimeScale : 1.0f;
    ui_show(gameObject(), false);
    ScreenManagement::SetScreenUIActive(this, false);
    ScreenManagement::SetPausableScreenShown(this, false);
    WorldEvents::PauseAndCharacterAndCodexScreensClosed.invoke();
}

void PauseScreenUI::update() {
    if (m_open && Time::frameCount != m_openFrame && ui_pad_pressed(PAD_B)) Close();
}

// WorldGuiManager.RestartWorld / EICLevelSelector.LoadMainMenu
void PauseScreenUI::onRestart() {
    Close();
    TopDownEngineEvent::Trigger(TopDownEngineEvent::UnPause, 0);
    WorldEvents::GameplayEnded.invoke();
    WorldEvents::BeforeLevelRestarted.invoke();
    GameFlowController::TriggerPlayAgainFlow();
}
void PauseScreenUI::onMainMenu() {
    Close();
    WorldEvents::GameplayEnded.invoke();
    GameFlowController::GotoMainMenuScene();
}

// ------------------------------------------------------------------ EvolutionPickerUI
void EvolutionPickerUI::load(LoadContext& ctx, const Node& d) {
    static const Key kParent("_evolutionCardParent"), kReroll("_rerollButton"), kSkip("_skipEvolutionsButton");
    _evolutionCardParent = ctx.get<RectTransform>(d[kParent]);
    _rerollButton = ctx.get<Button>(d[kReroll]);
    _skipButton = ctx.get<Button>(d[kSkip]);
    ui_on_click(_rerollButton, this, &EvolutionPickerUI::onReroll);
    ui_on_click(_skipButton, this, &EvolutionPickerUI::onSkip);
}

void EvolutionPickerUI::hookCards() {
    // (the hierarchy isn't linked yet during load)
    if (!m_cards.empty() || !_evolutionCardParent) return;
    for (u32 i = 0; i < _evolutionCardParent->childCount(); ++i) m_cards.push_back(_evolutionCardParent->child(i)->gameObject());
    typedef void (EvolutionPickerUI::*Fn)();
    static const Fn fns[] = { &EvolutionPickerUI::onCard0, &EvolutionPickerUI::onCard1, &EvolutionPickerUI::onCard2 };
    for (u32 i = 0; i < m_cards.size() && i < 3; ++i) ui_on_click(ui_button(m_cards[i].get()), this, fns[i]);
}

void EvolutionPickerUI::Show(int evolutionMode, PlayerCharacter* player, std::vector<EvolutionUpgradeData>* evolutions, bool isLastEvolutions) {
    m_choices = evolutions;
    m_evolutionMode = evolutionMode;
    m_player = player;
    m_evolutionsAlreadyRolled.clear();
    for (u32 i = 0; evolutions && i < evolutions->size(); ++i) m_evolutionsAlreadyRolled.push_back((*evolutions)[i].EvolutionAbilityId);
    if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->ClosePauseScreen();
    GameObject* go = gameObject();
    hookCards();
    bool wasShown = m_shown;
    m_shown = true;
    m_openFrame = Time::frameCount;
    ui_show(go, true);
    if (!wasShown) {
        m_rerollsLeft = 1;
        ScreenManagement::SetScreenUIActive(this, true);
        ScreenManagement::SetPausableScreenShown(this, true);
    }
    // regular evolutions only: specializations, twitch polls, loadout slots and side panels are not ported
    static const char* hidden[] = { "AffinityStats", "CentralInfo_Specializations", "TwitchPoll", "AttackAndDashSelection",
                                    "DraggableGhostSlot", "PopUpPanels", "Tooltips", "SkipButton_Specializations", "ContinueButton",
                                    "QuickLevelUps", "NewSkillText", "UpgradeBtn", "TwitchPollChoiceInfo_Reroll",
                                    "TwitchPollChoiceInfo_Skip", "RerollShortcutHint", "SkipKeyboardShortcutHint" };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(hidden); ++i) ui_set_active(go, hidden[i], false);
    ui_set_active(go, "CentralInfo_Evolutions", true);
    if (Animator* a = ui_find(go, "Buttons") ? ui_find(go, "Buttons")->getComponent<Animator>() : 0) a->setEnabled(false);
    ui_show(_rerollButton, m_rerollsLeft > 0 && !isLastEvolutions);
    static const std::vector<EvolutionUpgradeData> none;
    const std::vector<EvolutionUpgradeData>& choices = m_choices ? *m_choices : none;
    for (u32 i = 0; i < m_cards.size(); ++i) {
        GameObject* card = m_cards[i].get();
        if (!card) continue;
        bool on = i < choices.size() && i < 3;
        ui_show(card, on);
        if (on) fillCard(card, (int)i);
    }
    if (!m_cards.empty()) EventSystem::get().setSelectedGameObject(m_cards[0].get());
    // CreateEvolutionChoiceCards: picker music for the best rarity offered.  The cards are shown at once, but the
    // music moves to its loop when the game's reveal would have finished (CoForceRevealCards: commons after
    // 0.452 s, then rares +0.89 s, epics +1.78 s, legendaries +2.67 s)
    int best = 0;
    for (u32 i = 0; i < choices.size() && i < 3; ++i) best = crab_max(best, choices[i].Rarity);
    if (AudioManager* am = AudioManager::instance()) am->StartEvolutionPickerMusic(best);
    static const float revealTime[4] = { 0.452f, 0.452f + 0.89f, 0.452f + 0.89f + 1.78f, 0.452f + 0.89f + 1.78f + 2.67f };
    m_revealTimer = revealTime[crab_clamp(best, 0, 3)];
    WorldEvents::EvolutionScreenShown.invoke(&choices);
}

void EvolutionPickerUI::ShowAsChosenEvolution(int evolutionMode, PlayerCharacter* player, const EvolutionUpgradeData& evolution) {
    m_forcedChoice.assign(1, evolution);
    Show(evolutionMode, player, &m_forcedChoice, true);
}

void EvolutionPickerUI::fillCard(GameObject* card, int index) {
    if (!m_choices || index >= (int)m_choices->size()) return;
    const EvolutionUpgradeData& up = (*m_choices)[index];
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(up.EvolutionAbilityId) : 0;
    // the card animator drives reveal/flip states we don't replicate: show the front face statically
    if (Animator* a = card->getComponent<Animator>()) a->setEnabled(false);
    static const char* hidden[] = { "Back", "MysteryCardReveal", "DisabledCoverup", "TwitchPollChoiceInfo", "StubbornMpBonus",
                                    "FlipPage", "KeyboardShortcutHint", "EvolutionRevealVfx", "AmnesiaMysteryIcon", "WIPText",
                                    "InfiniteIcon", "SpecialSkillsIcon", "CurrentLevel_UnlocksAndBans", "AffinityIcons", "HoveredOutline" };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(hidden); ++i) ui_set_active(card, hidden[i], false);
    ui_set_active(card, "DataCover", true);
    ui_set_active(card, "Front", true);
    std::string name, desc;
    if (info) {
        static const Key kTitle("_titleLocKey"), kDesc("_descriptionLocKey");
        name = ui_loc(info->raw[kTitle]);
        desc = ui_strip_placeholders(ui_loc(info->raw[kDesc]));
    }
    if (name.empty()) name = fmt_int("Evolution %d", up.EvolutionAbilityId);
    if (up.IsUpgrade) {
        EvolutionHandler* h = m_player.valid() ? m_player->evolutionHandler() : 0;
        int lvl = h ? h->GetCurrentEvolutionAbilityLevel(up.EvolutionAbilityId) : 0;
        name += fmt_int(" (Lv %d)", lvl + up.NumLevels);
    }
    ui_set_text(ui_find(card, "EvolutionNameText"), name);
    ui_set_text(ui_find(card, "Description"), desc);
    Transform* icon = card->transform()->find("DataCover/Front/LeftSide/Icon/Icon");
    Image* img = icon ? icon->gameObject()->getComponent<Image>() : 0;
    if (img && info && !info->icon.isNull()) img->setSprite(assets().load<Sprite>(info->icon));
    // RarityUISwapper children pick their sprite from the card rarity
    std::vector<RarityUISwapper*> sw;
    card->getComponentsInChildren(sw, true);
    for (u32 i = 0; i < sw.size(); ++i) sw[i]->SetRarity(up.Rarity);
}

void EvolutionPickerUI::update() {
    if (!m_shown) return;
    if (m_revealTimer > 0) {
        m_revealTimer -= Time::unscaledDeltaTime;
        if (m_revealTimer <= 0)
            if (AudioManager* am = AudioManager::instance()) am->MarkEvolutionPickerFirstCardRevealed(false);
    }
    // hovered outline follows the gamepad selection
    GameObject* sel = EventSystem::get().selectedObject();
    for (u32 i = 0; i < m_cards.size(); ++i)
        if (GameObject* c = m_cards[i].get()) ui_set_active(c, "HoveredOutline", c == sel);
    if (Time::frameCount != m_openFrame) {
        if (ui_pad_pressed(PAD_Y) && m_rerollsLeft > 0) onReroll();
        else if (ui_pad_pressed(PAD_BACK)) onSkip();
    }
}

void EvolutionPickerUI::Hide() {
    bool wasShown = m_shown;
    m_shown = false;
    m_revealTimer = 0;
    ui_show(gameObject(), false);
    if (wasShown) {
        ScreenManagement::SetScreenUIActive(this, false);
        ScreenManagement::SetPausableScreenShown(this, false);
    }
}

// ConfirmClosePicker: back from the picker music
static void stop_picker_music() {
    if (AudioManager* am = AudioManager::instance()) am->StopPoiPickerMusic();
}

void EvolutionPickerUI::ConfirmClosePicker() {
    m_player.reset();
    Hide();
    stop_picker_music();
}

void EvolutionPickerUI::choose(int i) {
    if (!m_shown || !m_choices || i < 0 || i >= (int)m_choices->size() || Time::frameCount == m_openFrame) return;
    EvolutionUpgradeData up = (*m_choices)[i];
    PlayerCharacter* p = m_player.get();
    WorldEvents::PlayerChoseEvolution.invoke(m_evolutionMode, up, p ? p->PlayerID.c_str() : "");
    ConfirmClosePicker();
}

// RerollEvolutions: new choices in the manager's list, the ones already rolled dispreferred
void EvolutionPickerUI::onReroll() {
    PlayerCharacter* p = m_player.get();
    EvolutionHandler* h = p ? p->evolutionHandler() : 0;
    if (!m_shown || !m_choices || !h || m_rerollsLeft <= 0) return;
    --m_rerollsLeft;
    PlayerStats* ps = PlayerStats::Instance();
    int desired = m_evolutionMode == EvolutionMode_Branching ? ps->NumberOfBranchingEvolutionChoices.value() : ps->NumberOfStandardEvolutionChoices.value();
    EvolutionChoiceHelper::CreateEvolutionChoices(h, *m_choices, desired, m_evolutionMode + 1, &m_evolutionsAlreadyRolled, 0);
    std::vector<int> rolled = m_evolutionsAlreadyRolled;
    Show(m_evolutionMode, p, m_choices, false);
    m_evolutionsAlreadyRolled.insert(m_evolutionsAlreadyRolled.begin(), rolled.begin(), rolled.end());
    WorldEvents::PlayerRerolledEvolution.invoke(m_choices);
}

void EvolutionPickerUI::onSkip() {
    if (!m_shown) return;
    WorldEvents::PlayerSkippedEvolution.invoke();
    ConfirmClosePicker();
}

// ------------------------------------------------------------------ EndResultsScreenUI
void EndResultsScreenUI::onDestroy() { ScreenManagement::SetScreenUIActive(this, false); }

void EndResultsScreenUI::start() {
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

// ------------------------------------------------------------------ HudUIManager
void HudUIManager::load(LoadContext& ctx, const Node& d) {
    static const Key kT("_gameTimerTextRoot"), kU("_unavailableProgressBarFillImage");
    _gameTimerTextRoot = ctx.gameObject(d[kT]);
    _unavailableProgressBarFillImage = ctx.get<Image>(d[kU]);
}

void HudUIManager::awake() {
    if (_gameTimerTextRoot.valid()) _gameTimerTextRoot->setActive(false);   // Config.ShowTimer
}

void HudUIManager::start() {
    static const int MAX_MINS_FOR_CURRENT_DEVELOPMENT = 16;
    if (_unavailableProgressBarFillImage) _unavailableProgressBarFillImage->fillAmount = 1.0f - MAX_MINS_FOR_CURRENT_DEVELOPMENT * 0.0625f;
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
