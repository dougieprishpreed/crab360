// World.UI.Codex.MyStats: the codex's stats (codex_ui.h)
#include "codex_ui.h"
#include "tooltips.h"
#include "character_screen.h"
#include "../meta/achievements.h"
#include "../meta/challenges.h"
#include "../meta/difficulties.h"
#include "../meta/evolution_runtime.h"
#include "../save/save_manager.h"
#include "../world/characters/enemies/enemies.h"
#include "../world/evolutions/evolution.h"
#include "../world/evolutions/ability_descriptions.h"
#include "../world/evolutions/affinities.h"
#include "../world/mapgen/map_generator.h"
#include "../helpers/material_helpers.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/data/assets.h"
#include "../../engine/scene/world.h"
#include <algorithm>
#include <math.h>
#include <stdio.h>
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(AMyStatsSubsectionUI, Component)
CRAB_DEFINE_COMPONENT(MyStatsBoxUI, Component)
CRAB_REGISTER_SCRIPT(MyStatsBoxUI, "World.UI.Codex.MyStats.MyStatsBoxUI")
CRAB_DEFINE_COMPONENT(MyStatsPageUI, ACodexPageUI)
CRAB_REGISTER_SCRIPT(MyStatsPageUI, "World.UI.Codex.MyStats.MyStatsPageUI")
CRAB_DEFINE_COMPONENT(MyStatsSectionUI, ACodexSectionUI)
CRAB_REGISTER_SCRIPT(MyStatsSectionUI, "World.UI.Codex.MyStats.MyStatsSectionUI")
CRAB_DEFINE_COMPONENT(MyStatsSubsectionUI_General, AMyStatsSubsectionUI)
CRAB_REGISTER_SCRIPT(MyStatsSubsectionUI_General, "World.UI.Codex.MyStats.MyStatsSubsectionUI_General")
CRAB_DEFINE_COMPONENT(MyStatsEvolutionEntryUI, Component)
CRAB_REGISTER_SCRIPT(MyStatsEvolutionEntryUI, "World.UI.Codex.MyStats.MyStatsEvolutionEntryUI")
CRAB_DEFINE_COMPONENT(MyStatsSubsectionUI_Evolutions, AMyStatsSubsectionUI)
CRAB_REGISTER_SCRIPT(MyStatsSubsectionUI_Evolutions, "World.UI.Codex.MyStats.MyStatsSubsectionUI_Evolutions")
CRAB_DEFINE_COMPONENT(CreationEntryUI, Component)
CRAB_REGISTER_SCRIPT(CreationEntryUI, "World.UI.Codex.MyStats.CreationEntryUI")
CRAB_DEFINE_COMPONENT(MyStatsSubsectionUI_Creations, AMyStatsSubsectionUI)
CRAB_REGISTER_SCRIPT(MyStatsSubsectionUI_Creations, "World.UI.Codex.MyStats.MyStatsSubsectionUI_Creations")

static const char* const NO_DATA_TEXT = "-";

static std::string int_str(long long v) {
    char buf[24];
    sprintf(buf, "%lld", v);
    return buf;
}

// "57%" of the total (rounded); "-" for none
static std::string percent_text(u32 part, u32 total) {
    if (total == 0) return NO_DATA_TEXT;
    return int_str((long long)floorf((float)part / (float)total * 100.0f + 0.5f)) + "%";
}

void codex_make_hover_targets_selectable(GameObject* root) {
    if (!root) return;
    std::vector<ReactToHoverUI*> targets;
    root->getComponentsInChildren<ReactToHoverUI>(targets, true);
    for (u32 i = 0; i < targets.size(); ++i) {
        GameObject* go = targets[i]->gameObject();
        if (go->getComponent<Selectable>()) continue;
        Selectable* s = new Selectable();
        s->transition = Selectable::T_NONE;
        s->pointerNavigable = true;
        go->addComponent(s);
    }
}

// ======================================================================= MyStatsBoxUI
void MyStatsBoxUI::load(LoadContext& ctx, const Node& d) {
    static const Key kSubsection("_subsection"), kButton("_sectionButton");
    _subsection = d[kSubsection].asInt();
    _sectionButton = ctx.get<Button>(d[kButton]);
}

// ======================================================================= MyStatsPageUI
void MyStatsPageUI::load(LoadContext& ctx, const Node& d) {
    static const Key kMappings("_subsectionsMappings");
    SerializedDict m;
    m.load(d[kMappings]);
    for (u32 i = 0; i < m.size() && i < m.values.size(); ++i) _subsectionsMappings.push_back(std::make_pair(m.keys.i32(i), ctx.get<AMyStatsSubsectionUI>(m.values.at(i))));
}

void MyStatsPageUI::ShowSubsection(int requestedSubsection) {
    for (u32 i = 0; i < _subsectionsMappings.size(); ++i)
        if (_subsectionsMappings[i].second) _subsectionsMappings[i].second->SetupSubsection(_subsectionsMappings[i].first == requestedSubsection);
}

// ======================================================================= MyStatsSectionUI
void MyStatsSectionUI::load(LoadContext& ctx, const Node& d) {
    ACodexSectionUI::load(ctx, d);
    static const Key kSubsections("_subsections"), kCreations("_myCreationsOption"), kDoodles("_achievementDoodleMappings");
    load_component_list(ctx, d[kSubsections], _subsections);
    _myCreationsOption = ctx.get<MyStatsBoxUI>(d[kCreations]);
    SerializedDict doodles;
    doodles.load(d[kDoodles]);
    for (u32 i = 0; i < doodles.size() && i < doodles.values.size(); ++i)
        _achievementDoodleMappings.push_back(std::make_pair(doodles.keys.i32(i), ctx.gameObject(doodles.values.at(i))));
}

void MyStatsSectionUI::Init() {
    if (m_bound) return;
    m_bound = true;
    for (u32 i = 0; i < _subsections.size(); ++i) {
        _subsections[i]->OnClicked.add<MyStatsSectionUI, &MyStatsSectionUI::SectionClicked>(this);
        _subsections[i]->OnHoverStarted.add<MyStatsSectionUI, &MyStatsSectionUI::SectionHovered>(this);
    }
}

void MyStatsSectionUI::onDestroy() {
    if (!m_bound) return;
    for (u32 i = 0; i < _subsections.size(); ++i) {
        _subsections[i]->OnClicked.remove<MyStatsSectionUI, &MyStatsSectionUI::SectionClicked>(this);
        _subsections[i]->OnHoverStarted.remove<MyStatsSectionUI, &MyStatsSectionUI::SectionHovered>(this);
    }
    m_bound = false;
}

// the first subsection shown (unless one was clicked); the doodles; my creations only outside a run
void MyStatsSectionUI::onEnable() {
    if (!_subsections.empty()) {
        _currentHoveredSubsection = _subsections[0];
        if (!_currentSelectedSection) {
            RefreshSelectedVisuals(_currentHoveredSubsection);
            ShowSection(_currentHoveredSubsection);
        }
    }
    RefreshDoodles();
    if (_myCreationsOption) _myCreationsOption->gameObject()->setActive(!MapGenerator::exists());
}

void MyStatsSectionUI::SectionHovered(MyStatsBoxUI* sectionBoxUI) {
    if (_currentSelectedSection) return;
    _currentHoveredSubsection = sectionBoxUI;
    RefreshSelectedVisuals(sectionBoxUI);
    ShowSection(sectionBoxUI);
}

void MyStatsSectionUI::SectionClicked(MyStatsBoxUI* sectionBoxUI) {
    if (_currentSelectedSection == sectionBoxUI) return;
    _currentSelectedSection = sectionBoxUI;
    RefreshSelectedVisuals(sectionBoxUI);
    ShowSection(sectionBoxUI);
}

void MyStatsSectionUI::ShowSection(MyStatsBoxUI* sectionBoxUI) {
    if (!sectionBoxUI || !linkedPageUI || !linkedPageUI->typeInfo()->isA(&MyStatsPageUI::s_type)) return;
    static_cast<MyStatsPageUI*>(linkedPageUI)->ShowSubsection(sectionBoxUI->Subsection());
    codex_refresh_layout(gameObject());
}

void MyStatsSectionUI::RefreshSelectedVisuals(MyStatsBoxUI* currentBoxUI) {
    if (currentBoxUI && currentBoxUI->SectionButton()) EventSystem::get().setSelectedGameObject(currentBoxUI->SectionButton()->gameObject());
}

void MyStatsSectionUI::RefreshDoodles() {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm) return;
    for (u32 i = 0; i < _achievementDoodleMappings.size(); ++i)
        if (_achievementDoodleMappings[i].second) _achievementDoodleMappings[i].second->setActive(arm->IsUnlocked(_achievementDoodleMappings[i].first));
}

// ======================================================================= MyStatsSubsectionUI_General
MyStatsSubsectionUI_General::MyStatsSubsectionUI_General()
    : _playTimeLocHandler(0), _totalRuns(0), _winRate(0), _killedBoss(0), _escapedBoss(0), _difficultyLeftArrow(0), _difficultyRightArrow(0),
      _difficultyNameLocHandler(0), _difficultyRuns(0), _difficultyWinRate(0), _challengesLeftArrow(0), _challengesRightArrow(0), _challengeNameLocHandler(0),
      _challengeRuns(0), _challengeWinRate(0), _gildedDoodle(0), _challengesBeatenLocHandler(0), _challengesFinalisedLocHandler(0), _bestEndlessTime(0),
      _fastestWinTimeLocHandler(0), _highestRunDamage(0), _highestHitDamage(0), _killedMostEnemyLocHandler(0), _killedMostByEnemyLocHandler(0),
      _selectedDifficulty(1), _selectedChallenge(0) {}

void MyStatsSubsectionUI_General::load(LoadContext& ctx, const Node& d) {
    static const Key kNoData("_noDataFoundLocKey"), kPlay("_playTimeLocHandler"), kRuns("_totalRuns"), kWin("_winRate"), kKilled("_killedBoss"),
        kEscaped("_escapedBoss"), kDL("_difficultyLeftArrow"), kDR("_difficultyRightArrow"), kDName("_difficultyNameLocHandler"), kDRuns("_difficultyRuns"),
        kDWin("_difficultyWinRate"), kCL("_challengesLeftArrow"), kCR("_challengesRightArrow"), kCName("_challengeNameLocHandler"), kCRuns("_challengeRuns"),
        kCWin("_challengeWinRate"), kGilded("_gildedDoodle"), kBeaten("_challengesBeatenLocHandler"), kFinalised("_challengesFinalisedLocHandler"),
        kEndless("_bestEndlessTime"), kFastest("_fastestWinTimeLocHandler"), kFastestFormat("_fastestWinFormatLocKey"), kRunDamage("_highestRunDamage"),
        kHitDamage("_highestHitDamage"), kMost("_killedMostEnemyLocHandler"), kMostKey("_killedMostEnemyLocKey"), kMostBy("_killedMostByEnemyLocHandler"),
        kMostByKey("_killedMostByEnemyLocKey");
    _noDataFoundLocKey.load(d[kNoData]);
    _playTimeLocHandler = ctx.get<LocalizeStringEvent>(d[kPlay]);
    _totalRuns = ctx.get<TextMeshProUGUI>(d[kRuns]);
    _winRate = ctx.get<TextMeshProUGUI>(d[kWin]);
    _killedBoss = ctx.get<TextMeshProUGUI>(d[kKilled]);
    _escapedBoss = ctx.get<TextMeshProUGUI>(d[kEscaped]);
    _difficultyLeftArrow = ctx.get<Button>(d[kDL]);
    _difficultyRightArrow = ctx.get<Button>(d[kDR]);
    _difficultyNameLocHandler = ctx.get<LocalizeStringEvent>(d[kDName]);
    _difficultyRuns = ctx.get<TextMeshProUGUI>(d[kDRuns]);
    _difficultyWinRate = ctx.get<TextMeshProUGUI>(d[kDWin]);
    _challengesLeftArrow = ctx.get<Button>(d[kCL]);
    _challengesRightArrow = ctx.get<Button>(d[kCR]);
    _challengeNameLocHandler = ctx.get<LocalizeStringEvent>(d[kCName]);
    _challengeRuns = ctx.get<TextMeshProUGUI>(d[kCRuns]);
    _challengeWinRate = ctx.get<TextMeshProUGUI>(d[kCWin]);
    _gildedDoodle = ctx.get<Image>(d[kGilded]);
    _challengesBeatenLocHandler = ctx.get<LocalizeStringEvent>(d[kBeaten]);
    _challengesFinalisedLocHandler = ctx.get<LocalizeStringEvent>(d[kFinalised]);
    _bestEndlessTime = ctx.get<LocalizeStringEvent>(d[kEndless]);
    _fastestWinTimeLocHandler = ctx.get<LocalizeStringEvent>(d[kFastest]);
    _fastestWinFormatLocKey.load(d[kFastestFormat]);
    _highestRunDamage = ctx.get<TextMeshProUGUI>(d[kRunDamage]);
    _highestHitDamage = ctx.get<TextMeshProUGUI>(d[kHitDamage]);
    _killedMostEnemyLocHandler = ctx.get<LocalizeStringEvent>(d[kMost]);
    _killedMostEnemyLocKey.load(d[kMostKey]);
    _killedMostByEnemyLocHandler = ctx.get<LocalizeStringEvent>(d[kMostBy]);
    _killedMostByEnemyLocKey.load(d[kMostByKey]);
}

bool MyStatsSubsectionUI_General::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "TryIncreaseDifficulty")) TryIncreaseDifficulty();
    else if (!strcmp(fn, "TryDecreaseDifficulty")) TryDecreaseDifficulty();
    else if (!strcmp(fn, "TryIncreaseChallenge")) TryIncreaseChallenge();
    else if (!strcmp(fn, "TryDecreaseChallenge")) TryDecreaseChallenge();
    else return Component::onMessage(fn, param);
    return true;
}

// ExtendedMenuShortcuts while shown: LT the pressure and challenge before, RT the ones after (each while its arrow
// shows).  C#-ok: OnButtonNorth, OnLeftShoulder, OnRightShoulder (empty), the actions' Enable / Disable / SetCallbacks
// C#: MyStatsSubsectionUI_General.OnEnable, MyStatsSubsectionUI_General.OnDisable, MyStatsSubsectionUI_General.OnDestroy (the shortcuts' Enable / Disable:
// C#: the port reads them in update, which runs only while the page is enabled)
void MyStatsSubsectionUI_General::update() {
    bool left = ui_trigger_pressed(0), right = ui_trigger_pressed(1);
    if ((!left && !right) || GenericPopupUI::IsShowing()) return;
    Button* difficultyArrow = left ? _difficultyLeftArrow : _difficultyRightArrow;
    if (difficultyArrow && difficultyArrow->isActiveAndEnabled()) {
        if (left) TryDecreaseDifficulty();
        else TryIncreaseDifficulty();
    }
    Button* challengeArrow = left ? _challengesLeftArrow : _challengesRightArrow;
    if (!challengeArrow || !challengeArrow->isActiveAndEnabled()) return;
    if (left) TryDecreaseChallenge();
    else TryIncreaseChallenge();
}

// the stats from the saves: play time, runs and win rate, bosses killed / escaped, pressure 1 and the first challenge,
// challenges beaten / finalised, the fastest win, the best endless time, the damage records, the enemies hunted most /
// hunted by most
void MyStatsSubsectionUI_General::ContinueSetupSubsection() {
    CoreSaveDataSnapshot& core = SaveManager::Instance().CurrentCoreSaveData;
    CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    _availableChallenges.clear();
    if (crm) crm->GetAvailableChallenges(_availableChallenges);
    codex_set_loc_variable(_playTimeLocHandler, "NumHours", (int)(core.TotalPlayTimeMins / 60));
    codex_set_loc_variable(_playTimeLocHandler, "NumMins", (int)(core.TotalPlayTimeMins % 60));
    int killed = codex._numTimesKilledABoss, survived = codex._numTimesSurvivedABoss;
    if (_killedBoss) _killedBoss->setText(percent_text((u32)killed, (u32)(killed + survived)));
    if (_escapedBoss) _escapedBoss->setText(percent_text((u32)survived, (u32)(killed + survived)));
    if (_totalRuns) _totalRuns->setText(int_str(core.NumTotalRuns));
    if (_winRate) _winRate->setText(core.NumTotalRuns > 0 ? percent_text((u32)core.TotalNumWins(), (u32)core.NumTotalRuns) : std::string(NO_DATA_TEXT));
    _selectedDifficulty = 1;
    RefreshDifficultyArrows();
    SetCurrentDifficultyData(_selectedDifficulty);
    if (!_availableChallenges.empty()) {
        _selectedChallenge = _availableChallenges[0];
        RefreshChallengesArrows();
        SetCurrentChallengeData(_selectedChallenge);
    }
    int beaten = 0;
    for (u32 i = 0; i < core.UnlockableChallengesProgress.size(); ++i)
        if (core.UnlockableChallengesProgress[i].HasBeatenChallenge) ++beaten;
    codex_set_loc_variable(_challengesBeatenLocHandler, "X", beaten);
    codex_set_loc_variable(_challengesBeatenLocHandler, "Y", (int)_availableChallenges.size());
    SetChallengesFinalised(core);
    const PersonalRunRecords& records = core.RegularRunPersonalRunRecords;
    if (_fastestWinTimeLocHandler) {
        if (records.FastestTimeAchievedWin < 0x7fffffff) {
            _fastestWinTimeLocHandler->setReference(_fastestWinFormatLocKey);
            codex_set_loc_variable(_fastestWinTimeLocHandler, "NumMins", records.FastestTimeAchievedWin / 60);
            codex_set_loc_variable(_fastestWinTimeLocHandler, "NumSecs", records.FastestTimeAchievedWin % 60);
        } else {
            _fastestWinTimeLocHandler->setReference(_noDataFoundLocKey);
        }
    }
    if (_bestEndlessTime) {
        DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
        if (!core.HasUnlockedEndless || core.BestExtinctionLevelReached < 1 || !drm) {
            _bestEndlessTime->setReference(_noDataFoundLocKey);
        } else {
            _bestEndlessTime->setReference(drm->BestEndlessTimeLocKey());
            codex_set_loc_variable(_bestEndlessTime, "ExtinctionLevel", core.BestExtinctionLevelReached);
            codex_set_loc_variable(_bestEndlessTime, "MinsIntoRun", core.BestTimeIntoExtinctionLevelReached);
        }
    }
    if (_highestRunDamage) _highestRunDamage->setText(int_str(records.HighestDamageDealtAcrossRun));
    if (_highestHitDamage) _highestHitDamage->setText(int_str(records.HighestDamageDealtInASingleAttack));
    SetMostKilled(codex, false);
    SetMostKilled(codex, true);
    codex_refresh_layout(gameObject());
}

// the pressure's name, runs and win rate
void MyStatsSubsectionUI_General::SetCurrentDifficultyData(int difficulty) {
    CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    u32 chosen = codex.GetNumTimesChosenDifficulty(difficulty), byKilling = 0, bySurviving = 0;
    if (chosen) codex.GetNumTimesWonWithDifficulty(difficulty, byKilling, bySurviving);
    DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
    DifficultyUnlockableInfoEntry* data = drm ? drm->GetData(difficulty) : 0;
    if (!data || !_difficultyNameLocHandler) return;
    _difficultyNameLocHandler->setReference(data->_shortNameLocKey);
    if (_difficultyRuns) _difficultyRuns->setText(int_str(chosen));
    if (_difficultyWinRate) _difficultyWinRate->setText(percent_text(byKilling + bySurviving, chosen));
}

// the challenge's name (the coming challenges' box for none), runs and win rate
void MyStatsSubsectionUI_General::SetCurrentChallengeData(int challenge) {
    CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    u32 chosen = codex.GetNumTimesChosenChallenge(challenge), byKilling = 0, bySurviving = 0;
    if (chosen) codex.GetNumTimesWonWithChallenge(challenge, byKilling, bySurviving);
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    if (!crm) return;
    const ChallengeUnlockableInfoEntry* data = challenge == 0 ? crm->FutureContentChallenge() : crm->GetData(challenge);
    if (!data || !_challengeNameLocHandler) return;
    _challengeNameLocHandler->setReference(data->_titleLocKey);
    if (_challengeRuns) _challengeRuns->setText(int_str(chosen));
    if (_challengeWinRate) _challengeWinRate->setText(percent_text(byKilling + bySurviving, chosen));
}

// "X / Y" finalised; gilded once all are
void MyStatsSubsectionUI_General::SetChallengesFinalised(const CoreSaveDataSnapshot& coreSaveData) {
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    int finalised = (int)coreSaveData.UnlockableChallengesProgress.size(), available = (int)_availableChallenges.size();
    for (u32 i = 0; i < coreSaveData.UnlockableChallengesProgress.size(); ++i)
        if (!crm || !crm->IsFinalised(coreSaveData.UnlockableChallengesProgress[i].Type())) --finalised;
    codex_set_loc_variable(_challengesFinalisedLocHandler, "X", finalised);
    codex_set_loc_variable(_challengesFinalisedLocHandler, "Y", available);
    if (_gildedDoodle) _gildedDoodle->setEnabled(available <= finalised);
}

// the enemy hunted most (or that hunted the player most): its name and count
void MyStatsSubsectionUI_General::SetMostKilled(const CodexSaveDataSnapshot& codexSaveData, bool killedBy) {
    LocalizeStringEvent* handler = killedBy ? _killedMostByEnemyLocHandler : _killedMostEnemyLocHandler;
    if (!handler) return;
    std::vector<const Enemy_CodexSaveDataEntry*> sorted = killedBy ? codexSaveData.GetEnemiesByMostKilledBy() : codexSaveData.GetEnemiesByMostKilled();
    u32 count = 0;
    if (!sorted.empty()) count = killedBy ? sorted[0]->NumRegularKilledBy + sorted[0]->NumShinyKilledBy : sorted[0]->NumRegularKilled + sorted[0]->NumShinyKilled;
    if (count == 0) {
        handler->setReference(_noDataFoundLocKey);
        return;
    }
    LocalizedStringRef name = _noDataFoundLocKey;
    EnemyLoadout loadout;
    EnemyMappings* em = EnemyMappings::Instance();
    if (em && em->TryGetEnemyLoadout(sorted[0]->Archetype, loadout)) name = loadout.PlayerFacingNameLocKey();
    handler->setReference(killedBy ? _killedMostByEnemyLocKey : _killedMostEnemyLocKey);
    codex_set_loc_variable(handler, "EnemyName", loc().get(name));
    codex_set_loc_variable(handler, "Count", (int)count);
}

void MyStatsSubsectionUI_General::TryIncreaseDifficulty() {
    if (_selectedDifficulty == HighestDifficulty) return;
    ++_selectedDifficulty;
    RefreshDifficultyArrows();
    SetCurrentDifficultyData(_selectedDifficulty);
}

void MyStatsSubsectionUI_General::TryDecreaseDifficulty() {
    if (_selectedDifficulty == LowestPossibleDifficulty) return;
    --_selectedDifficulty;
    RefreshDifficultyArrows();
    SetCurrentDifficultyData(_selectedDifficulty);
}

void MyStatsSubsectionUI_General::RefreshDifficultyArrows() {
    if (_difficultyLeftArrow) _difficultyLeftArrow->gameObject()->setActive(_selectedDifficulty != LowestPossibleDifficulty);
    if (_difficultyRightArrow) _difficultyRightArrow->gameObject()->setActive(_selectedDifficulty != HighestDifficulty);
}

void MyStatsSubsectionUI_General::TryIncreaseChallenge() {
    if (_availableChallenges.empty() || _selectedChallenge == _availableChallenges.back()) return;
    for (u32 i = 0; i + 1 < _availableChallenges.size(); ++i)
        if (_availableChallenges[i] == _selectedChallenge) {
            _selectedChallenge = _availableChallenges[i + 1];
            break;
        }
    RefreshChallengesArrows();
    SetCurrentChallengeData(_selectedChallenge);
}

void MyStatsSubsectionUI_General::TryDecreaseChallenge() {
    if (_availableChallenges.empty() || _selectedChallenge == _availableChallenges[0]) return;
    for (u32 i = 1; i < _availableChallenges.size(); ++i)
        if (_availableChallenges[i] == _selectedChallenge) {
            _selectedChallenge = _availableChallenges[i - 1];
            break;
        }
    RefreshChallengesArrows();
    SetCurrentChallengeData(_selectedChallenge);
}

void MyStatsSubsectionUI_General::RefreshChallengesArrows() {
    if (_availableChallenges.empty()) return;
    if (_challengesLeftArrow) _challengesLeftArrow->gameObject()->setActive(_selectedChallenge != _availableChallenges[0]);
    if (_challengesRightArrow) _challengesRightArrow->gameObject()->setActive(_selectedChallenge != _availableChallenges.back());
}

// ======================================================================= MyStatsEvolutionEntryUI
MyStatsEvolutionEntryUI::MyStatsEvolutionEntryUI()
    : _nameLocHandler(0), _evolutionIcon(0), _index(0), _winRateText(0), _winRateValue(0), _rectTransform(0), _tooltip(0), _tooltipPosition(0),
      _evolutionAbilityId(0) {}

void MyStatsEvolutionEntryUI::load(LoadContext& ctx, const Node& d) {
    static const Key kName("_nameLocHandler"), kNoData("_noDataLocKey"), kIcon("_evolutionIcon"), kIndex("_index"), kWinText("_winRateText"),
        kWinValue("_winRateValue"), kRect("_rectTransform"), kTooltip("_tooltip"), kPos("_tooltipPosition"), kPad("_tooltipPadding");
    _nameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _noDataLocKey.load(d[kNoData]);
    _evolutionIcon = ctx.get<Image>(d[kIcon]);
    _index = ctx.get<TextMeshProUGUI>(d[kIndex]);
    _winRateText = ctx.get<TextMeshProUGUI>(d[kWinText]);
    _winRateValue = ctx.get<TextMeshProUGUI>(d[kWinValue]);
    _rectTransform = ctx.get<RectTransform>(d[kRect]);
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
    _tooltipPosition = d[kPos].asInt();
    _tooltipPadding = d[kPad].asVec2();
}

bool MyStatsEvolutionEntryUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "ShowTooltip")) ShowTooltip();
    else if (!strcmp(fn, "HideTooltip")) HideTooltip();
    else return Component::onMessage(fn, param);
    return true;
}

// "1." and the evolution (most picked); its win rate (most successful); no data without one
void MyStatsEvolutionEntryUI::SetEvolution(const Evolution_CodexSaveDataEntry* evolutionData, bool isMostPicked, int index) {
    HideTooltip();
    std::string number = int_str(index + 1) + ".";
    if (!evolutionData) {
        _evolutionAbilityId = 0;
        if (_evolutionIcon) _evolutionIcon->setEnabled(false);
        if (_nameLocHandler) _nameLocHandler->setReference(_noDataLocKey);
        if (_index) {
            _index->gameObject()->setActive(true);
            _index->setText(number);
        }
        if (_winRateText) _winRateText->gameObject()->setActive(false);
        if (_winRateValue) _winRateValue->gameObject()->setActive(false);
        return;
    }
    _evolutionAbilityId = evolutionData->EvolutionAbilityId;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(_evolutionAbilityId) : 0;
    if (!info) {
        CRAB_LOG("[MyStatsEvolutionEntryUI] EEvolutionAbilityId %d not yet supported\n", _evolutionAbilityId);
        return;
    }
    LocalizedStringRef title;
    title.load(info->raw[Key("_titleLocKey")]);
    if (_nameLocHandler) _nameLocHandler->setReference(title);
    if (_evolutionIcon) {
        _evolutionIcon->setSprite(assets().load<Sprite>(info->icon));
        _evolutionIcon->setEnabled(true);
    }
    if (_index) _index->gameObject()->setActive(isMostPicked);
    if (_winRateText) _winRateText->gameObject()->setActive(!isMostPicked);
    if (_winRateValue) _winRateValue->gameObject()->setActive(!isMostPicked);
    if (isMostPicked) {
        if (_index) _index->setText(number);
    } else if (_winRateValue) {
        u32 picked = evolutionData->NumTimesPickedInRegularRun;
        float rate = picked == 0 ? 0.0f : (float)(evolutionData->NumTimesWonBySurviving + evolutionData->NumTimesWonByKilling) / (float)picked;
        _winRateValue->setText(int_str((long long)floorf(rate * 100.0f + 0.5f)) + "%");
    }
}

// its name and description (with no level: a fresh simulated handler)
void MyStatsEvolutionEntryUI::ShowTooltip() {
    if (_evolutionAbilityId != 0) {
        EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
        const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(_evolutionAbilityId) : 0;
        EvolutionRuntimeManager::AbilityData ability;
        EvolutionRuntimeManager* erm = EvolutionRuntimeManager::instance();
        if (info && erm && erm->TryGetData(_evolutionAbilityId, ability)) {
            SimulatedEvolutionHandler simulated;
            LocalizedStringRef title, description;
            title.load(info->raw[Key("_titleLocKey")]);
            description.load(info->raw[Key("_descriptionLocKey")]);
            std::string text = AbilityDescriptions::BuildFullDescription(description, &simulated, ability.data, ability.dataClass, _evolutionAbilityId,
                                                                         info->MinRarity(), 0, true, 0);
            if (TooltipManager* manager = TooltipManager::instance()) manager->SetTooltipAtBestPosition(_tooltip, _rectTransform, _tooltipPosition, _tooltipPadding);
            if (_tooltip) _tooltip->Show(&title, text);
            return;
        }
    }
    HideTooltip();
}

void MyStatsEvolutionEntryUI::HideTooltip() {
    if (_tooltip) _tooltip->Hide();
}

// ======================================================================= MyStatsSubsectionUI_Evolutions
// C#-ok: _playerCharacterPrefab, _abilityData (the evolutions' data: EvolutionRuntimeManager, read from the same prefab),
// _statsLayoutGroup (the layout is rebuilt every frame)
void MyStatsSubsectionUI_Evolutions::load(LoadContext& ctx, const Node& d) {
    static const Key kPicked("_pickedEvolutionEntries"), kSuccessful("_successfulEvolutionEntries"), kFav("_favAffinityLocHandler"),
        kUnfav("_unfavAffinityLocHandler"), kNoData("_noDataFoundLocKey"), kStar("_affinityStarDrawer");
    load_component_list(ctx, d[kPicked], _pickedEvolutionEntries);
    load_component_list(ctx, d[kSuccessful], _successfulEvolutionEntries);
    _favAffinityLocHandler = ctx.get<LocalizeStringEvent>(d[kFav]);
    _unfavAffinityLocHandler = ctx.get<LocalizeStringEvent>(d[kUnfav]);
    _noDataFoundLocKey.load(d[kNoData]);
    _affinityStarDrawer = ctx.get<AffinityStarDrawer>(d[kStar]);
}

void MyStatsSubsectionUI_Evolutions::ContinueSetupSubsection() {
    CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    SetupPickOrSuccess(_pickedEvolutionEntries, codex.GetEvolutionsByMostPicked(), true);
    SetupPickOrSuccess(_successfulEvolutionEntries, codex.GetEvolutionsByMostSuccessful(), false);
    RefreshAffinityStar(codex);
    SetMinMaxAffinity();
    codex_refresh_layout(gameObject());
}

// the first three (a most successful one without wins counts as none)
void MyStatsSubsectionUI_Evolutions::SetupPickOrSuccess(const std::vector<MyStatsEvolutionEntryUI*>& evolutionEntries,
                                                        const std::vector<const Evolution_CodexSaveDataEntry*>& evolutionsSorted, bool isMostPicked) {
    for (u32 index = 0; index < evolutionEntries.size() && index < 3; ++index) {
        MyStatsEvolutionEntryUI* entry = evolutionEntries[index];
        if (!entry) break;
        const Evolution_CodexSaveDataEntry* data = index < evolutionsSorted.size() ? evolutionsSorted[index] : 0;
        if (data && !isMostPicked && data->NumTimesWonBySurviving + data->NumTimesWonByKilling == 0) data = 0;
        entry->SetEvolution(data, isMostPicked, (int)index);
    }
}

// the points chosen across runs on the star (in colour)
void MyStatsSubsectionUI_Evolutions::RefreshAffinityStar(const CodexSaveDataSnapshot& codex) {
    const CodexSaveDataSnapshot::AffinityPointsData& a = codex.AffinityPoints;
    _affinityValues.clear();
    _affinityValues.push_back(std::make_pair(1, a.PredatorAffinityPoints));
    _affinityValues.push_back(std::make_pair(2, a.PreyAffinityPoints));
    _affinityValues.push_back(std::make_pair(3, a.TricksterAffinityPoints));
    _affinityValues.push_back(std::make_pair(4, a.ImposingAffinityPoints));
    _affinityValues.push_back(std::make_pair(5, a.GregariousAffinityPoints));
    AffinityPointsSnapshot snapshot;
    for (u32 i = 0; i < _affinityValues.size(); ++i) snapshot.SetAffinityScore(_affinityValues[i].first, _affinityValues[i].second);
    if (!_affinityStarDrawer) return;
    _affinityStarDrawer->RefreshPoints(&snapshot);
    if (_affinityStarDrawer->greyscaleMaterialController()) _affinityStarDrawer->greyscaleMaterialController()->SetGreyScaleInstantly(0.0f);
}

// the favourite (most chosen) and least favourite affinities; no data before any
void MyStatsSubsectionUI_Evolutions::SetMinMaxAffinity() {
    int minValue = 0x7fffffff, minKey = 0, maxValue = 0, maxKey = 0;
    for (u32 i = 0; i < _affinityValues.size(); ++i) {
        int key = _affinityValues[i].first, value = _affinityValues[i].second;
        if (value < minValue) {
            minValue = value;
            minKey = key;
        }
        if (value > maxValue) {
            maxValue = value;
            maxKey = key;
        }
    }
    AffinityMappings* am = AffinityMappings::Instance();
    if (maxKey < 1 || !am) {
        if (_favAffinityLocHandler) _favAffinityLocHandler->setReference(_noDataFoundLocKey);
        if (_unfavAffinityLocHandler) _unfavAffinityLocHandler->setReference(_noDataFoundLocKey);
        return;
    }
    if (_favAffinityLocHandler && am->GetName(maxKey)) _favAffinityLocHandler->setReference(*am->GetName(maxKey));
    if (_unfavAffinityLocHandler && am->GetName(minKey)) _unfavAffinityLocHandler->setReference(*am->GetName(minKey));
}

// ======================================================================= CreationEntryUI
void CreationEntryUI::load(LoadContext& ctx, const Node& d) {
    static const Key kShare("_shareButton"), kFav("_favouriteButton"), kCurrent("_currentFavouriteImage"), kNot("_notFavouriteImage"),
        kVisual("_visualController");
    _shareButton = ctx.get<Button>(d[kShare]);
    _favouriteButton = ctx.get<Button>(d[kFav]);
    _currentFavouriteImage = ctx.get<Image>(d[kCurrent]);
    _notFavouriteImage = ctx.get<Image>(d[kNot]);
    _visualController = ctx.get<VisualController>(d[kVisual]);
}

bool CreationEntryUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "BTN_OnFavouriteClicked")) BTN_OnFavouriteClicked();
    else if (!strcmp(fn, "BTN_OnShareClicked")) BTN_OnShareClicked();
    else return Component::onMessage(fn, param);
    return true;
}

// the kept creature: its evolutions and specialisations (simulated), its facts (the cosmetics), whether it is a favourite,
// and its body parts.  C#-ok: the share button (always hidden)
void CreationEntryUI::Initialise(bool isLatestRun, const SaveableCreature& saveableCreature) {
    (void)isLatestRun;
    if (_shareButton) _shareButton->gameObject()->setActive(false);
    m_saveableCreature = saveableCreature;
    _simulatedEvolutionHandler = SimulatedEvolutionHandler();
    m_factDB.Clear();
    for (u32 i = 0; i < saveableCreature.Evolutions.size(); ++i) {
        EvolutionUpgradeData up;
        up.EvolutionAbilityId = saveableCreature.Evolutions[i].EvolutionAbilityId;
        up.Rarity = saveableCreature.Evolutions[i].Rarity;
        up.NumLevels = saveableCreature.Evolutions[i].NumLevels;
        _simulatedEvolutionHandler.ApplyEvolution(up);
    }
    SpecializationAbilitiesData* specs = SpecializationAbilitiesData::Instance();
    for (u32 i = 0; i < saveableCreature.Specialisations.size(); ++i) {
        int spec = saveableCreature.Specialisations[i];
        int evolution = specs ? specs->GetAssociatedEvolutionAbilityId(spec) : 0;
        if (evolution == 0) CRAB_LOG("Unable to find associated Evolution for ESpecializationAbilityId %d\n", spec);
        else _simulatedEvolutionHandler.ApplySpecialization(evolution, spec);
    }
    for (u32 i = 0; i < saveableCreature.IntFacts.size(); ++i) m_factDB.SetIntFact(saveableCreature.IntFacts[i].first, Operation_Set, saveableCreature.IntFacts[i].second);
    for (u32 i = 0; i < saveableCreature.StringFacts.size(); ++i) m_factDB.SetStringFact(saveableCreature.StringFacts[i].first, saveableCreature.StringFacts[i].second);
    RefreshFavouriteState();
    if (_visualController) _visualController->CheckActivationState(static_cast<IVisualStatCharacter*>(this));
}

void CreationEntryUI::RefreshFavouriteState() {
    m_isFavourite = SaveManager::Instance().CurrentFavouritesCreatureCaptureSaveData.ContainsUID(m_saveableCreature.UID);
    if (_currentFavouriteImage) _currentFavouriteImage->gameObject()->setActive(m_isFavourite);
    if (_notFavouriteImage) _notFavouriteImage->gameObject()->setActive(!m_isFavourite);
}

// ======================================================================= MyStatsSubsectionUI_Creations
void MyStatsSubsectionUI_Creations::load(LoadContext& ctx, const Node& d) {
    static const Key kPrefab("_creationEntryPrefab"), kLatest("_latestRunsHolderParent"), kFavs("_favouritesHolderParent"), kTitle("_creationTitleLocHandler"),
        kQ("_unfavouriteClickQuestionLocKey"), kConfirm("_unfavouriteConfirmAnswerLocKey"), kRefuse("_unfavouriteRefuseAnswerLocKey"),
        kTooMany("_unableToFavouriteDueToTooManyPopupDescriptionLocKey"), kAccept("_unableToFavouriteDueToTooManyPopupAcceptLocKey");
    _creationEntryPrefab = d[kPrefab].asRef();
    _latestRunsHolderParent = ctx.get<Transform>(d[kLatest]);
    _favouritesHolderParent = ctx.get<Transform>(d[kFavs]);
    _creationTitleLocHandler = ctx.get<LocalizeStringEvent>(d[kTitle]);
    _unfavouriteClickQuestionLocKey.load(d[kQ]);
    _unfavouriteConfirmAnswerLocKey.load(d[kConfirm]);
    _unfavouriteRefuseAnswerLocKey.load(d[kRefuse]);
    _unableToFavouriteDueToTooManyPopupDescriptionLocKey.load(d[kTooMany]);
    _unableToFavouriteDueToTooManyPopupAcceptLocKey.load(d[kAccept]);
}

void MyStatsSubsectionUI_Creations::onEnable() {
    _latestCreations.assign(LastRuns_CreatureCreationsSaveDataSnapshot::MAX_TO_SAVE, (CreationEntryUI*)0);
    SetupCreations(_latestRunsHolderParent, _latestCreations, true);
    _favouriteCreations.assign(Favourites_CreatureCreationsSaveDataSnapshot::MAX_TO_SAVE, (CreationEntryUI*)0);
    SetupCreations(_favouritesHolderParent, _favouriteCreations, false);
}

void MyStatsSubsectionUI_Creations::onDisable() { UnbindAll(); }

void MyStatsSubsectionUI_Creations::Bind(CreationEntryUI* entry) {
    if (std::find(m_bound.begin(), m_bound.end(), entry) != m_bound.end()) return;
    entry->OnFavouriteClicked.add<MyStatsSubsectionUI_Creations, &MyStatsSubsectionUI_Creations::OnFavouriteClicked>(this);
    entry->OnShareClicked.add<MyStatsSubsectionUI_Creations, &MyStatsSubsectionUI_Creations::OnShareClicked>(this);
    m_bound.push_back(entry);
}

void MyStatsSubsectionUI_Creations::UnbindAll() {
    for (u32 i = 0; i < m_bound.size(); ++i) {
        m_bound[i]->OnFavouriteClicked.remove<MyStatsSubsectionUI_Creations, &MyStatsSubsectionUI_Creations::OnFavouriteClicked>(this);
        m_bound[i]->OnShareClicked.remove<MyStatsSubsectionUI_Creations, &MyStatsSubsectionUI_Creations::OnShareClicked>(this);
    }
    m_bound.clear();
}

// an entry per kept creature (the holder's first), the rest hidden; the favourites' title counts them
void MyStatsSubsectionUI_Creations::SetupCreations(Transform* holderParent, std::vector<CreationEntryUI*>& creationEntries, bool isLatestRun) {
    SaveManager& save = SaveManager::Instance();
    const ACreatureCreationsSaveDataSnapshot& data = isLatestRun ? (const ACreatureCreationsSaveDataSnapshot&)save.CurrentLastRunsCreatureCreationsSaveData
                                                                 : (const ACreatureCreationsSaveDataSnapshot&)save.CurrentFavouritesCreatureCaptureSaveData;
    if (!holderParent) return;
    const std::vector<SaveableCreature>& creatures = data.Creatures();
    int count = (int)creatures.size(), existing = (int)holderParent->childCount();
    int n = crab_max((int)creationEntries.size(), count);
    if ((int)creationEntries.size() < n) creationEntries.resize(n, (CreationEntryUI*)0);
    for (int i = 0; i < n; ++i) {
        if (i < count) {
            CreationEntryUI* entry = i < existing ? holderParent->child(i)->gameObject()->getComponent<CreationEntryUI>()
                                                  : world().instantiateComponent<CreationEntryUI>(_creationEntryPrefab, holderParent);
            if (!entry) continue;
            entry->Initialise(isLatestRun, creatures[i]);
            entry->gameObject()->setActive(true);
            creationEntries[i] = entry;
            Bind(entry);
        } else if (i < existing) {
            holderParent->child(i)->gameObject()->setActive(false);
        }
    }
    if (isLatestRun) return;
    codex_set_loc_variable(_creationTitleLocHandler, "Current", count);
    codex_set_loc_variable(_creationTitleLocHandler, "Max", data.GetMaxAllowedToSave());
}

// a creature made a favourite (unless the favourites are full: a popup says so), or no longer one after asking
void MyStatsSubsectionUI_Creations::OnFavouriteClicked(CreationEntryUI* creationEntryUI) {
    _currentClickedCreationEntry = creationEntryUI;
    if (!creationEntryUI) return;
    SaveManager& save = SaveManager::Instance();
    GenericPopupUI* popup = GenericPopupUI::instance();
    if (!creationEntryUI->IsFavourite()) {
        if (save.CurrentFavouritesCreatureCaptureSaveData.IsAtCapacity()) {
            if (popup)
                popup->ShowGenericPopup1Answer(_unableToFavouriteDueToTooManyPopupDescriptionLocKey, _unableToFavouriteDueToTooManyPopupAcceptLocKey, PopupAction(),
                                               true);
            return;
        }
        save.CurrentFavouritesCreatureCaptureSaveData.ForceAdd(creationEntryUI->Creature(), true, false);
        SetupCreations(_favouritesHolderParent, _favouriteCreations, false);
        RefreshFavouriteStates(true, true);
        save.SaveIfNotInGameplay();
        return;
    }
    if (popup)
        popup->ShowGenericPopup2Answer(_unfavouriteClickQuestionLocKey, _unfavouriteConfirmAnswerLocKey,
                                       PopupAction::Of<MyStatsSubsectionUI_Creations, &MyStatsSubsectionUI_Creations::ConfirmUnfavourite>(this),
                                       _unfavouriteRefuseAnswerLocKey, PopupAction(), true);
}

void MyStatsSubsectionUI_Creations::ConfirmUnfavourite() {
    if (!_currentClickedCreationEntry) return;
    SaveManager& save = SaveManager::Instance();
    save.CurrentFavouritesCreatureCaptureSaveData.RemoveByUID(_currentClickedCreationEntry->Creature().UID);
    RefreshFavouriteStates(true, true);
    SetupCreations(_favouritesHolderParent, _favouriteCreations, false);
    save.SaveIfNotInGameplay();
}

void MyStatsSubsectionUI_Creations::RefreshFavouriteStates(bool refreshFavouritesList, bool refreshLastRunsList) {
    if (refreshLastRunsList)
        for (u32 i = 0; i < _latestCreations.size(); ++i)
            if (_latestCreations[i]) _latestCreations[i]->RefreshFavouriteState();
    if (refreshFavouritesList)
        for (u32 i = 0; i < _favouriteCreations.size(); ++i)
            if (_favouriteCreations[i]) _favouriteCreations[i]->RefreshFavouriteState();
}

} // namespace crab
