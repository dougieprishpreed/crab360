// World.UI.Codex.Evolutions: the codex's evolutions (codex_ui.h)
#include "codex_ui.h"
#include "tooltips.h"
#include "character_screen.h"
#include "evolution_picker.h"
#include "world_gui.h"
#include "../meta/achievements.h"
#include "../meta/evolution_runtime.h"
#include "../meta/runtime_data.h"
#include "../save/save_manager.h"
#include "../world/evolutions/evolution.h"
#include "../world/evolutions/evolution_choice_helper.h"
#include "../world/evolutions/ability_descriptions.h"
#include "../world/evolutions/affinities.h"
#include "../helpers/material_helpers.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/data/assets.h"
#include "../../engine/scene/world.h"
#include <algorithm>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(EvolutionEntryUI, Component)
CRAB_REGISTER_SCRIPT(EvolutionEntryUI, "World.UI.Codex.Evolutions.EvolutionEntryUI")
CRAB_DEFINE_COMPONENT(EvolutionsPageUI, ACodexPageUI)
CRAB_REGISTER_SCRIPT(EvolutionsPageUI, "World.UI.Codex.Evolutions.EvolutionsPageUI")
CRAB_DEFINE_COMPONENT(EvolutionsSectionUI, ACodexSectionUI)
CRAB_REGISTER_SCRIPT(EvolutionsSectionUI, "World.UI.Codex.Evolutions.EvolutionsSectionUI")

static const EvolutionAbilityIdInformationEntry* evolution_entry(int id) {
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    return data ? data->TryGetEvolutionDataEntry(id) : 0;
}

static LocalizedStringRef raw_loc(const Node& raw, const char* field) {
    LocalizedStringRef r;
    r.load(raw[Key(field)]);
    return r;
}

// "57%" (the wins of the picks, rounded); "-" without picks
static std::string win_rate_text(u32 picked, u32 wonByKilling, u32 wonBySurviving) {
    if (picked == 0) return "-";
    char buf[16];
    sprintf(buf, "%d%%", (int)floorf((float)(wonByKilling + wonBySurviving) / (float)picked * 100.0f + 0.5f));
    return buf;
}

static std::string uint_text(u32 v) {
    char buf[16];
    sprintf(buf, "%u", v);
    return buf;
}

// ======================================================================= EvolutionEntryUI
EvolutionEntryUI::EvolutionEntryUI()
    : _frameRarity(0), _frameHoveredRarity(0), _evolutionNameLocHandler(0), _evolutionIcon(0), _lockedImage(0), _unknownImageRoot(0), _newContentImage(0),
      _selectedFrame(0), m_evolutionAbilityId(0), m_blockingAchievement(0), m_isRevealedInCodex(false), _isUnlocked(false), _rarity(0) {}

void EvolutionEntryUI::load(LoadContext& ctx, const Node& d) {
    static const Key kFrame("_frameRarity"), kHovered("_frameHoveredRarity"), kName("_evolutionNameLocHandler"), kIcon("_evolutionIcon"),
        kLocked("_lockedImage"), kUnknown("_unknownImageRoot"), kNew("_newContentImage"), kSelected("_selectedFrame"), kSeen("_seenEvolutionClickSfx"),
        kHidden("_hiddenEvolutionClickSfx"), kLockedSfx("_lockedEvolutionClickSfx"), kNewSfx("_newEvolutionClickSfx"), kHover("_evolutionHoveredSfx");
    _frameRarity = ctx.get<RarityUISwapper>(d[kFrame]);
    _frameHoveredRarity = ctx.get<RarityUISwapper>(d[kHovered]);
    _evolutionNameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _evolutionIcon = ctx.get<Image>(d[kIcon]);
    _lockedImage = ctx.get<Image>(d[kLocked]);
    _unknownImageRoot = ctx.gameObject(d[kUnknown]);
    _newContentImage = ctx.get<Image>(d[kNew]);
    _selectedFrame = ctx.gameObject(d[kSelected]);
    _seenEvolutionClickSfx.load(d[kSeen]);
    _hiddenEvolutionClickSfx.load(d[kHidden]);
    _lockedEvolutionClickSfx.load(d[kLockedSfx]);
    _newEvolutionClickSfx.load(d[kNewSfx]);
    _evolutionHoveredSfx.load(d[kHover]);
}

// the box takes the selection (the console's pointer: the game's boxes are hovered with the mouse)
void EvolutionEntryUI::awake() {
    if (getComponent<Selectable>()) return;
    Selectable* s = new Selectable();
    s->transition = Selectable::T_NONE;
    s->pointerNavigable = true;
    gameObject()->addComponent(s);
}

// its rarity's frame, name and icon; unknown until revealed; locked behind its achievement (or, in a run, an achievement
// lock); new until seen in the codex.  C#-ok: DebugGameOptions.ForceUnlockEverything (off)
void EvolutionEntryUI::SetEvolution(int evolutionAbilityId, int blockingAchievement) {
    m_evolutionAbilityId = evolutionAbilityId;
    m_blockingAchievement = blockingAchievement;
    const EvolutionAbilityIdInformationEntry* info = evolution_entry(evolutionAbilityId);
    if (!info) {
        CRAB_LOG("[EvolutionEntryUI] EEvolutionAbilityId %d not yet supported\n", evolutionAbilityId);
        return;
    }
    _rarity = info->MinRarity();
    if (_frameRarity) _frameRarity->ChangeRarity(_rarity);
    if (_selectedFrame) _selectedFrame->setActive(false);
    if (_evolutionNameLocHandler) _evolutionNameLocHandler->setReference(raw_loc(info->raw, "_titleLocKey"));
    if (_evolutionIcon) _evolutionIcon->setSprite(assets().load<Sprite>(info->icon));
    CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    m_isRevealedInCodex = codex.ShouldShowAsRevealedInCodex(evolutionAbilityId);
    _isUnlocked = blockingAchievement == 0;
    if (_isUnlocked && RuntimeDataManager::IsInRun() && EvolutionChoiceHelper::IsAchievementLocked(evolutionAbilityId)) _isUnlocked = false;
    if (_lockedImage) _lockedImage->setEnabled(!_isUnlocked);
    if (_unknownImageRoot) _unknownImageRoot->setActive(!m_isRevealedInCodex && _isUnlocked);
    if (_newContentImage) _newContentImage->setEnabled(_isUnlocked && m_isRevealedInCodex && !codex.HasSeenEvolutionInCodex(evolutionAbilityId));
}

// a revealed one is seen in the codex now; the click's sound (hidden, locked, new, seen)
void EvolutionEntryUI::OnPointerClick() {
    bool wasNew = _newContentImage && _newContentImage->enabled();
    AkEventRef* sfx = &_hiddenEvolutionClickSfx;
    if (m_isRevealedInCodex) {
        CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
        if (!codex.HasSeenEvolutionInCodex(m_evolutionAbilityId)) {
            codex.MarkHasSeenEvolutionInCodex(m_evolutionAbilityId);
            SaveManager::Instance().SaveIfNotInGameplay();
            if (_newContentImage) _newContentImage->setEnabled(false);
        }
        sfx = !_isUnlocked ? &_lockedEvolutionClickSfx : wasNew ? &_newEvolutionClickSfx : &_seenEvolutionClickSfx;
    }
    if (sfx->valid()) sfx->post(gameObject());
    OnClicked.invoke(this);
}

void EvolutionEntryUI::OnPointerEnter() {
    if (_evolutionHoveredSfx.valid()) _evolutionHoveredSfx.post(gameObject());
    if (_frameHoveredRarity) _frameHoveredRarity->ChangeRarity(_rarity);
    OnHoverStarted.invoke(this);
}

void EvolutionEntryUI::ChangeFrameToRegular() {
    if (_frameRarity) _frameRarity->ChangeRarity(_rarity);
    if (_selectedFrame) _selectedFrame->setActive(false);
}

void EvolutionEntryUI::ChangeFrameToHovered() {
    if (_evolutionHoveredSfx.valid()) _evolutionHoveredSfx.post(gameObject());
    if (_frameHoveredRarity) _frameHoveredRarity->ChangeRarity(_rarity);
}

void EvolutionEntryUI::ChangeFrameToSelected() {
    if (_frameHoveredRarity) _frameHoveredRarity->ChangeRarity(_rarity);
    if (_selectedFrame) _selectedFrame->setActive(true);
}

// ======================================================================= EvolutionsPageUI
EvolutionsPageUI::EvolutionsPageUI()
    : _unknownEvolution(0), _knownEvolution(0), _evolutionNameLocHandler(0), _unlockedEvolution(0), _frameRarity(0), _evolutionIcon(0), _dashIcon(0),
      _attackIcon(0), _ultimateIcon(0), _evolutionDescription(0), _evolutionFunFactLocHandler(0), _missingFunFactLocHandler(0), _carcinisationIcon(0),
      _linkedPrimaryAffinityImage1(0), _linkedPrimaryAffinityImage2(0), _currentLevelDotScale(1, 1, 1), _infiniteLevelsIcon(0), _abilityChosenValue(0),
      _abilityWinRate(0), _lockedEvolution(0), _unlockRequirementsLocHandler(0), _progressBar(0), _noBansText(0), _noUnlocksText(0), _tooltip(0),
      _specialisationsButton(0), _specialisationRoot(0), _specialisationImage1(0), _specialisationName1LocKey(0), _specialisationDescription1(0),
      _specialisationChosenValue1(0), _specialisationWinRate1(0), _specialisationImage2(0), _specialisationName2LocKey(0), _specialisationDescription2(0),
      _specialisationChosenValue2(0), _specialisationWinRate2(0), _backToEvolutionButton(0), _leftArrow(0), _rightArrow(0), m_evolutionAbilityId(0),
      m_minRarity(0), m_currentLevel(1), m_abilityDataClass("") {}

// C#-ok: _playerCharacterPrefab (never read), _evolutionStatsLayoutGroup / _specialisationStatsLayoutGroup1/2 (the layout
// is rebuilt every frame)
void EvolutionsPageUI::load(LoadContext& ctx, const Node& d) {
    static const Key kUnknown("_unknownEvolution"), kKnown("_knownEvolution"), kName("_evolutionNameLocHandler"), kUnlocked("_unlockedEvolution"),
        kFrame("_frameRarity"), kIcon("_evolutionIcon"), kDash("_dashIcon"), kAttack("_attackIcon"), kUltimate("_ultimateIcon"),
        kDesc("_evolutionDescription"), kFun("_evolutionFunFactLocHandler"), kMissingFun("_missingFunFactLocHandler"), kCarc("_carcinisationIcon"),
        kAff1("_linkedPrimaryAffinityImage1"), kAff2("_linkedPrimaryAffinityImage2"), kDots("_levelDots"), kDotScale("_currentLevelDotScale"),
        kInfinite("_infiniteLevelsIcon"), kChosen("_abilityChosenValue"), kWin("_abilityWinRate"), kLocked("_lockedEvolution"),
        kReq("_unlockRequirementsLocHandler"), kProgress("_progressBar"), kUnknownLoc("_unknownLocKey"), kBans("_bansAbilityCards"), kNoBans("_noBansText"),
        kUnlocks("_unlocksAbilityCards"), kNoUnlocks("_noUnlocksText"), kTooltip("_tooltip"), kMiniSfx("_abilityMiniCardClickSfx"),
        kSpecButton("_specialisationsButton"), kSpecRoot("_specialisationRoot"), kSI1("_specialisationImage1"), kSN1("_specialisationName1LocKey"),
        kSD1("_specialisationDescription1"), kSC1("_specialisationChosenValue1"), kSW1("_specialisationWinRate1"), kSI2("_specialisationImage2"),
        kSN2("_specialisationName2LocKey"), kSD2("_specialisationDescription2"), kSC2("_specialisationChosenValue2"), kSW2("_specialisationWinRate2"),
        kBack("_backToEvolutionButton"), kLeft("_leftArrow"), kRight("_rightArrow"), kArrowSfx("_arrowClickedSfx");
    _unknownEvolution = ctx.gameObject(d[kUnknown]);
    _knownEvolution = ctx.gameObject(d[kKnown]);
    _evolutionNameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _unlockedEvolution = ctx.gameObject(d[kUnlocked]);
    _frameRarity = ctx.get<RarityUISwapper>(d[kFrame]);
    _evolutionIcon = ctx.get<Image>(d[kIcon]);
    _dashIcon = ctx.get<Image>(d[kDash]);
    _attackIcon = ctx.get<Image>(d[kAttack]);
    _ultimateIcon = ctx.get<Image>(d[kUltimate]);
    _evolutionDescription = ctx.get<TextMeshProUGUI>(d[kDesc]);
    _evolutionFunFactLocHandler = ctx.get<LocalizeStringEvent>(d[kFun]);
    _missingFunFactLocHandler = ctx.get<LocalizeStringEvent>(d[kMissingFun]);
    _carcinisationIcon = ctx.get<Image>(d[kCarc]);
    _linkedPrimaryAffinityImage1 = ctx.get<Image>(d[kAff1]);
    _linkedPrimaryAffinityImage2 = ctx.get<Image>(d[kAff2]);
    load_component_list(ctx, d[kDots], _levelDots);
    _currentLevelDotScale = d[kDotScale].asVec3();
    _infiniteLevelsIcon = ctx.get<Image>(d[kInfinite]);
    _abilityChosenValue = ctx.get<TextMeshProUGUI>(d[kChosen]);
    _abilityWinRate = ctx.get<TextMeshProUGUI>(d[kWin]);
    _lockedEvolution = ctx.gameObject(d[kLocked]);
    _unlockRequirementsLocHandler = ctx.get<LocalizeStringEvent>(d[kReq]);
    _progressBar = ctx.get<ProgressBarUI>(d[kProgress]);
    _unknownLocKey.load(d[kUnknownLoc]);
    load_component_list(ctx, d[kBans], _bansAbilityCards);
    _noBansText = ctx.get<TextMeshProUGUI>(d[kNoBans]);
    load_component_list(ctx, d[kUnlocks], _unlocksAbilityCards);
    _noUnlocksText = ctx.get<TextMeshProUGUI>(d[kNoUnlocks]);
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
    _abilityMiniCardClickSfx.load(d[kMiniSfx]);
    _specialisationsButton = ctx.get<Button>(d[kSpecButton]);
    _specialisationRoot = ctx.gameObject(d[kSpecRoot]);
    _specialisationImage1 = ctx.get<Image>(d[kSI1]);
    _specialisationName1LocKey = ctx.get<LocalizeStringEvent>(d[kSN1]);
    _specialisationDescription1 = ctx.get<TextMeshProUGUI>(d[kSD1]);
    _specialisationChosenValue1 = ctx.get<TextMeshProUGUI>(d[kSC1]);
    _specialisationWinRate1 = ctx.get<TextMeshProUGUI>(d[kSW1]);
    _specialisationImage2 = ctx.get<Image>(d[kSI2]);
    _specialisationName2LocKey = ctx.get<LocalizeStringEvent>(d[kSN2]);
    _specialisationDescription2 = ctx.get<TextMeshProUGUI>(d[kSD2]);
    _specialisationChosenValue2 = ctx.get<TextMeshProUGUI>(d[kSC2]);
    _specialisationWinRate2 = ctx.get<TextMeshProUGUI>(d[kSW2]);
    _backToEvolutionButton = ctx.get<Button>(d[kBack]);
    _leftArrow = ctx.get<Button>(d[kLeft]);
    _rightArrow = ctx.get<Button>(d[kRight]);
    _arrowClickedSfx.load(d[kArrowSfx]);
}

bool EvolutionsPageUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "BTN_ShowNextLevel")) BTN_ShowNextLevel();
    else if (!strcmp(fn, "BTN_ShowPreviousLevel")) BTN_ShowPreviousLevel();
    else if (!strcmp(fn, "BTN_ShowSpecialisations")) BTN_ShowSpecialisations();
    else if (!strcmp(fn, "BTN_BackToEvolution")) BTN_BackToEvolution();
    else return Component::onMessage(fn, param);
    return true;
}

// ExtendedMenuShortcuts while shown: Y the specialisations (and back), LT / RT the level before / after (while their
// arrow shows).  C#-ok: OnLeftShoulder, OnRightShoulder (empty), the actions' Enable / Disable / SetCallbacks, the
// shortcut's Debug.Log
// C#: EvolutionsPageUI.OnEnable, EvolutionsPageUI.OnDisable, EvolutionsPageUI.OnDestroy (the shortcuts' Enable / Disable:
// C#: the port reads them in update, which runs only while the page is enabled)
void EvolutionsPageUI::update() {
    if (GenericPopupUI::IsShowing()) return;
    if (ui_pad_pressed(PAD_Y)) {
        bool specs = _specialisationsButton && _specialisationsButton->gameObject()->activeInHierarchy();
        bool back = _backToEvolutionButton && _backToEvolutionButton->gameObject()->activeInHierarchy();
        if (specs) BTN_ShowSpecialisations();
        else if (back) BTN_BackToEvolution();
        return;
    }
    bool left = ui_trigger_pressed(0), right = ui_trigger_pressed(1);
    Button* arrow = left ? _leftArrow : right ? _rightArrow : 0;
    if (!arrow || !arrow->isActiveAndEnabled()) return;
    if (_arrowClickedSfx.valid()) _arrowClickedSfx.post(gameObject());
    if (left) BTN_ShowPreviousLevel();
    else BTN_ShowNextLevel();
}

void EvolutionsPageUI::UnbindMiniCards() {
    for (u32 i = 0; i < m_boundCards.size(); ++i) {
        m_boundCards[i]->OnHoverStartedEvent.remove<EvolutionsPageUI, &EvolutionsPageUI::OnAbilityMiniCardHoverStarted>(this);
        m_boundCards[i]->OnHoverEndedEvent.remove<EvolutionsPageUI, &EvolutionsPageUI::OnAbilityMiniCardHoverEnded>(this);
        m_boundCards[i]->OnClickedEvent.remove<EvolutionsPageUI, &EvolutionsPageUI::OnAbilityMiniCardClicked>(this);
    }
    m_boundCards.clear();
}

void EvolutionsPageUI::HideTooltip() {
    if (_tooltip) _tooltip->Hide();
}

// a revealed evolution's page at level 1 (its stats, bans and unlocks, specialisations); an achievement-locked one's
// achievement and progress; an unrevealed one's unknown page.  C#-ok: RemoteConfigManager.BannedSpecialisations (online:
// none banned offline)
void EvolutionsPageUI::ShowEvolution(int evolutionAbilityId, bool hasBeenSeen, int blockingAchievement) {
    UnbindMiniCards();
    HideTooltip();
    bool unknown = !hasBeenSeen && blockingAchievement == 0;
    if (_backToEvolutionButton) _backToEvolutionButton->gameObject()->setActive(false);
    if (_specialisationRoot) _specialisationRoot->setActive(false);
    if (_knownEvolution) _knownEvolution->setActive(hasBeenSeen || blockingAchievement != 0);
    if (_unknownEvolution) _unknownEvolution->setActive(unknown);
    if (unknown) {
        codex_refresh_layout(gameObject());
        return;
    }
    const EvolutionAbilityIdInformationEntry* info = evolution_entry(evolutionAbilityId);
    if (!info) return;
    if (_evolutionNameLocHandler) _evolutionNameLocHandler->setReference(raw_loc(info->raw, "_titleLocKey"));
    bool isUltimate = EEvolutionAbilityIdExt::IsUltimateAttack(evolutionAbilityId);
    if (_dashIcon) _dashIcon->gameObject()->setActive(EEvolutionAbilityIdExt::IsDash(evolutionAbilityId));
    if (_attackIcon) _attackIcon->gameObject()->setActive(!isUltimate && EEvolutionAbilityIdExt::IsAttack(evolutionAbilityId));
    if (_ultimateIcon) _ultimateIcon->gameObject()->setActive(isUltimate);
    if (_carcinisationIcon) _carcinisationIcon->gameObject()->setActive(info->isCarcinisationAbility);
    if (blockingAchievement == 0) {
        int minRarity = info->MinRarity();
        int specLevel = 0, spec1 = 0, spec2 = 0;
        bool hasSpecs = info->TryGetSpecializations(specLevel, spec1, spec2);
        m_specializationLevel = hasSpecs ? NullableInt(specLevel) : NullableInt();
        EvolutionRuntimeManager::AbilityData data;
        if (EvolutionRuntimeManager* erm = EvolutionRuntimeManager::instance()) erm->TryGetData(evolutionAbilityId, data);
        m_evolutionAbilityId = evolutionAbilityId;
        m_minRarity = minRarity;
        m_currentLevel = 1;
        m_abilityData = data.data;
        m_abilityDataClass = data.dataClass;
        EvolutionUpgradeData up;
        up.EvolutionAbilityId = evolutionAbilityId;
        up.Rarity = minRarity;
        up.NumLevels = 1;
        _simulatedEvoHandler.ApplyEvolution(up);
        SetLevelDots(1, info->MaxNumUpgrades(), m_specializationLevel, info->isInfinitelyUpgradeable);
        if (_frameRarity) _frameRarity->ChangeRarity(minRarity);
        if (_evolutionIcon) _evolutionIcon->setSprite(assets().load<Sprite>(info->icon));
        CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
        u32 chosen = codex.GetNumTimesChosenEvolution(evolutionAbilityId);
        if (_abilityChosenValue) _abilityChosenValue->setText(uint_text(chosen));
        u32 byKilling = 0, bySurviving = 0;
        if (chosen) codex.GetNumTimesWonWithEvolution(evolutionAbilityId, byKilling, bySurviving);
        if (_abilityWinRate) _abilityWinRate->setText(win_rate_text(chosen, byKilling, bySurviving));
        if (_specialisationsButton) _specialisationsButton->gameObject()->setActive(hasSpecs);
        if (_specialisationRoot) _specialisationRoot->setActive(false);
        if (hasSpecs) SetSpecialisationDescription(spec1, spec2);
        std::vector<int> affinities;
        if (info->primaryLinkedAffinity1 != 0) affinities.push_back(info->primaryLinkedAffinity1);
        if (info->primaryLinkedAffinity2 != 0) affinities.push_back(info->primaryLinkedAffinity2);
        if (_linkedPrimaryAffinityImage1) _linkedPrimaryAffinityImage1->gameObject()->setActive(info->primaryLinkedAffinity1 != 0);
        if (_linkedPrimaryAffinityImage2) _linkedPrimaryAffinityImage2->gameObject()->setActive(info->primaryLinkedAffinity2 != 0);
        std::sort(affinities.begin(), affinities.end());
        AffinityMappings* am = AffinityMappings::Instance();
        for (u32 i = 0; i < affinities.size() && i < 2 && am; ++i) {
            Image* image = i == 0 ? _linkedPrimaryAffinityImage1 : _linkedPrimaryAffinityImage2;
            if (image) image->setSprite(am->GetIcon(affinities[i]));
        }
        LocalizedStringRef funFact = raw_loc(info->raw, "_funFactLocKey");
        bool missing = true;
        if (!funFact.isEmpty()) {
            std::string text = loc().get(funFact);
            for (u32 i = 0; i < text.size() && missing; ++i)
                if (!isspace((unsigned char)text[i])) missing = false;
        }
        if (_evolutionFunFactLocHandler) _evolutionFunFactLocHandler->setReference(funFact);
        if (_missingFunFactLocHandler) _missingFunFactLocHandler->gameObject()->setActive(missing);
        if (_evolutionFunFactLocHandler) _evolutionFunFactLocHandler->gameObject()->setActive(!missing);
        SetBansAndUnlocks();
        SetDescription();
    } else {
        AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
        AchievementUnlockableInfoEntry* achievement = arm ? arm->GetData(blockingAchievement) : 0;
        if (achievement && _unlockRequirementsLocHandler) {
            _unlockRequirementsLocHandler->setReference(achievement->_descriptionLocKey);
            int needed = arm->GetProgressNeeded(blockingAchievement);
            int progress = crab_min(arm->GetProgress(blockingAchievement), needed);
            if (_progressBar) {
                _progressBar->SetProgress(progress, needed);
                MMProgressBar* bar = _progressBar->ProgressBarWithText();
                if (bar && bar->CurrentLevelText) bar->CurrentLevelText->gameObject()->setActive(needed > 1);
            }
        }
    }
    if (_lockedEvolution) _lockedEvolution->setActive(blockingAchievement != 0);
    if (_unlockedEvolution) _unlockedEvolution->setActive(blockingAchievement == 0);
    codex_refresh_layout(gameObject());
}

// the description at the level shown
void EvolutionsPageUI::SetDescription() {
    const EvolutionAbilityIdInformationEntry* info = evolution_entry(m_evolutionAbilityId);
    if (!info || !_evolutionDescription) return;
    _evolutionDescription->setText(AbilityDescriptions::BuildFullDescription(raw_loc(info->raw, "_descriptionLocKey"), &_simulatedEvoHandler, m_abilityData,
                                                                             m_abilityDataClass, m_evolutionAbilityId, info->MinRarity(), 0, true, 0));
}

// each specialisation's icon, name, description and stats
void EvolutionsPageUI::SetSpecialisationDescription(int specialisationAbilityId1, int specialisationAbilityId2) {
    SpecializationAbilitiesData* data = SpecializationAbilitiesData::Instance();
    if (!data) return;
    CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    for (int k = 0; k < 2; ++k) {
        int id = k == 0 ? specialisationAbilityId1 : specialisationAbilityId2;
        const SpecializationAbilityIdInformationEntry* spec = data->TryGetSpecializationDataEntry(id);
        Image* image = k == 0 ? _specialisationImage1 : _specialisationImage2;
        LocalizeStringEvent* name = k == 0 ? _specialisationName1LocKey : _specialisationName2LocKey;
        TextMeshProUGUI* description = k == 0 ? _specialisationDescription1 : _specialisationDescription2;
        TextMeshProUGUI* chosenText = k == 0 ? _specialisationChosenValue1 : _specialisationChosenValue2;
        TextMeshProUGUI* winText = k == 0 ? _specialisationWinRate1 : _specialisationWinRate2;
        if (!spec || !image || !name) return;
        image->setSprite(assets().load<Sprite>(spec->icon));
        name->setReference(raw_loc(spec->raw, "_titleLocKey"));
        if (!description) return;
        description->setText(AbilityDescriptions::BuildFullDescription(raw_loc(spec->raw, "_descriptionLocKey"), &_simulatedEvoHandler, m_abilityData,
                                                                       m_abilityDataClass, m_evolutionAbilityId, m_minRarity, 0, true, 0));
        u32 chosen = codex.GetNumTimesChosenSpecialization(id);
        if (chosenText) chosenText->setText(uint_text(chosen));
        u32 byKilling = 0, bySurviving = 0;
        if (chosen) codex.GetNumTimesWonWithSpecialization(id, byKilling, bySurviving);
        if (winText) winText->setText(win_rate_text(chosen, byKilling, bySurviving));
    }
}

// a dot per level (none when endless), the shown level's bigger; the specialisation level marked; the arrows while there
// is a level before / after
void EvolutionsPageUI::SetLevelDots(int currentLevel, int maxLevel, const NullableInt& specializationLevelToShow, bool hasInfiniteLevels) {
    for (u32 i = 0; i < _levelDots.size(); ++i) {
        LevelDotUI* dot = _levelDots[i];
        if (!dot) continue;
        dot->gameObject()->setActive(!hasInfiniteLevels && (int)i < maxLevel);
        dot->SetUnlocked((int)i <= currentLevel - 1, specializationLevelToShow.hasValue && specializationLevelToShow.value == (int)i + 1, false);
        if (dot->greyscaleMaterialController()) dot->greyscaleMaterialController()->SetIsGreyScaleInstantly(false);     // C#: LevelDotUI.GreyOutAbility(false)
        dot->transform()->setLocalScale((int)i == currentLevel - 1 ? _currentLevelDotScale : Vec3(1, 1, 1));
    }
    if (_leftArrow) _leftArrow->gameObject()->setActive(!hasInfiniteLevels && currentLevel > 1);
    if (_rightArrow) _rightArrow->gameObject()->setActive(!hasInfiniteLevels && currentLevel < maxLevel);
    if (_infiniteLevelsIcon) _infiniteLevelsIcon->gameObject()->setActive(hasInfiniteLevels);
}

// the level shown (its dots, the bans / unlocks it brings, its description)
void EvolutionsPageUI::ShowLevel(int level) {
    m_currentLevel = level;
    RefreshLevelBanOrUnlockCards(_unlocksAbilityCards, level, false);
    RefreshLevelBanOrUnlockCards(_bansAbilityCards, level, true);
    const EvolutionAbilityIdInformationEntry* info = evolution_entry(m_evolutionAbilityId);
    if (!info) return;
    SetLevelDots(level, info->MaxNumUpgrades(), m_specializationLevel, info->isInfinitelyUpgradeable);
    EvolutionUpgradeData up;
    up.EvolutionAbilityId = m_evolutionAbilityId;
    up.Rarity = m_minRarity;
    up.NumLevels = level;
    _simulatedEvoHandler.ApplyEvolution(up);
    SetDescription();
}

// the evolutions this one unlocks (gated on it at some level) and the ones it bans
void EvolutionsPageUI::SetBansAndUnlocks() {
    _levelGatedAbilitiesMapping.clear();
    _allUnlockedAbilities.clear();
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    if (data)
        for (std::map<int, EvolutionAbilityIdInformationEntry>::const_iterator it = data->m_entries.begin(); it != data->m_entries.end(); ++it) {
            int gatedLevel = 0;
            if (!it->second.constraintData || !it->second.constraintData->IsGatedByAbility(m_evolutionAbilityId, gatedLevel)) continue;
            _levelGatedAbilitiesMapping[gatedLevel].push_back(it->first);
            if (std::find(_allUnlockedAbilities.begin(), _allUnlockedAbilities.end(), it->first) == _allUnlockedAbilities.end())
                _allUnlockedAbilities.push_back(it->first);
        }
    SetupAbilityCards(_unlocksAbilityCards, _allUnlockedAbilities, false);
    const EvolutionAbilityIdInformationEntry* info = evolution_entry(m_evolutionAbilityId);
    _allBans = info ? info->banList : std::vector<int>();
    SetupAbilityCards(_bansAbilityCards, _allBans, true);
    RefreshLevelBanOrUnlockCards(_unlocksAbilityCards, 1, false);
    RefreshLevelBanOrUnlockCards(_bansAbilityCards, 1, true);
}

// a card per evolution (the rest hidden; "none" without any); each hovered / clicked card reaches the page (the cards are
// selectable here: the console's pointer)
void EvolutionsPageUI::SetupAbilityCards(const std::vector<AbilityMiniCardUI*>& listToUpdate, const std::vector<int>& allAffectedEvolutions, bool isBan) {
    int count = (int)allAffectedEvolutions.size();
    TextMeshProUGUI* none = isBan ? _noBansText : _noUnlocksText;
    if (none) none->gameObject()->setActive(count < 1);
    for (u32 i = 0; i < listToUpdate.size(); ++i) {
        AbilityMiniCardUI* card = listToUpdate[i];
        if (!card) continue;
        if ((int)i >= count) {
            card->gameObject()->setActive(false);
            continue;
        }
        card->SetAbility(allAffectedEvolutions[i], 0, isBan, false, false);
        card->gameObject()->setActive(true);
        if (!card->getComponent<Selectable>()) {
            Selectable* s = new Selectable();
            s->transition = Selectable::T_NONE;
            s->pointerNavigable = true;
            card->gameObject()->addComponent(s);
        }
        card->OnHoverStartedEvent.add<EvolutionsPageUI, &EvolutionsPageUI::OnAbilityMiniCardHoverStarted>(this);
        card->OnHoverEndedEvent.add<EvolutionsPageUI, &EvolutionsPageUI::OnAbilityMiniCardHoverEnded>(this);
        card->OnClickedEvent.add<EvolutionsPageUI, &EvolutionsPageUI::OnAbilityMiniCardClicked>(this);
        m_boundCards.push_back(card);
    }
}

// greyed out unless the level shown brings it (the bans all come at level 1)
void EvolutionsPageUI::RefreshLevelBanOrUnlockCards(const std::vector<AbilityMiniCardUI*>& listToUpdate, int currentAbilityLevel, bool isBan) {
    const std::vector<int>* source = 0;
    if (isBan) {
        if (currentAbilityLevel == 1) source = &_allBans;
    } else {
        std::map<int, std::vector<int> >::const_iterator it = _levelGatedAbilitiesMapping.find(currentAbilityLevel);
        if (it != _levelGatedAbilitiesMapping.end()) source = &it->second;
    }
    for (u32 i = 0; i < listToUpdate.size(); ++i) {
        AbilityMiniCardUI* card = listToUpdate[i];
        if (!card) break;
        if (!card->isActiveAndEnabled()) continue;
        bool brought = source && std::find(source->begin(), source->end(), card->AbilityId()) != source->end();
        card->GreyOutAbility(!brought);
    }
}

// a revealed evolution's card jumps to its page.  C#-ok: ForceUnlockEverything (off)
void EvolutionsPageUI::OnAbilityMiniCardClicked(AbilityMiniCardUI* abilityMiniCardUI) {
    if (!abilityMiniCardUI) return;
    int id = abilityMiniCardUI->AbilityId();
    if (id == 0 || !SaveManager::Instance().CurrentCodexSaveData.ShouldShowAsRevealedInCodex(id)) return;
    if (_abilityMiniCardClickSfx.valid()) _abilityMiniCardClickSfx.post(gameObject());
    OnRequestJumpToEvolution.invoke(id);
}

// the evolution's name and level 1 description when revealed; unknown otherwise (its achievement while locked)
void EvolutionsPageUI::OnAbilityMiniCardHoverStarted(AbilityMiniCardUI* abilityMiniCardUI) {
    if (!abilityMiniCardUI) return;
    int id = abilityMiniCardUI->AbilityId();
    if (id == 0) {
        HideTooltip();
        return;
    }
    const EvolutionAbilityIdInformationEntry* info = evolution_entry(id);
    LocalizedStringRef title = _unknownLocKey;
    std::string description;
    if (info && SaveManager::Instance().CurrentCodexSaveData.ShouldShowAsRevealedInCodex(id)) {
        EvolutionRuntimeManager::AbilityData data;
        if (EvolutionRuntimeManager* erm = EvolutionRuntimeManager::instance()) erm->TryGetData(id, data);
        EvolutionUpgradeData up;
        up.EvolutionAbilityId = id;
        up.Rarity = info->MinRarity();
        up.NumLevels = 1;
        _simulatedMiniAbilityEvoHandler.ApplyEvolution(up);
        description = AbilityDescriptions::BuildFullDescription(raw_loc(info->raw, "_descriptionLocKey"), &_simulatedMiniAbilityEvoHandler, data.data,
                                                                data.dataClass, id, info->MinRarity(), 0, true, 0);
        title = raw_loc(info->raw, "_titleLocKey");
    } else if (abilityMiniCardUI->IsLocked()) {
        if (EvolutionRuntimeManager* erm = EvolutionRuntimeManager::instance()) title = erm->LockedLocKey();
        std::vector<int> gating;
        AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
        if (info && info->IsGatedByAchievements(gating) && !gating.empty() && arm)
            if (AchievementUnlockableInfoEntry* a = arm->GetData(gating[0])) description = loc().get(a->_descriptionLocKey);
    }
    TooltipManager* manager = TooltipManager::instance();
    Transform* t = abilityMiniCardUI->transform();
    if (manager && t->isRectTransform())
        manager->SetTooltipAtBestPosition(_tooltip, static_cast<RectTransform*>(t), abilityMiniCardUI->EvolutionTooltipPosition(),
                                          abilityMiniCardUI->EvolutionTooltipPadding());
    if (_tooltip) _tooltip->Show(&title, description);
}

void EvolutionsPageUI::BTN_ShowSpecialisations() {
    if (_knownEvolution) _knownEvolution->setActive(false);
    if (_specialisationRoot) _specialisationRoot->setActive(true);
    if (_backToEvolutionButton) _backToEvolutionButton->gameObject()->setActive(true);
    if (_specialisationsButton) _specialisationsButton->gameObject()->setActive(false);
    codex_refresh_layout(gameObject());
}

void EvolutionsPageUI::BTN_BackToEvolution() {
    if (_knownEvolution) _knownEvolution->setActive(true);
    if (_specialisationRoot) _specialisationRoot->setActive(false);
    if (_backToEvolutionButton) _backToEvolutionButton->gameObject()->setActive(false);
    if (_specialisationsButton) _specialisationsButton->gameObject()->setActive(true);
}

// ======================================================================= EvolutionsSectionUI
void EvolutionsSectionUI::load(LoadContext& ctx, const Node& d) {
    ACodexSectionUI::load(ctx, d);
    static const Key kPrefab("_evolutionPrefab"), kHolder("_evolutionsHolderParent");
    _evolutionPrefab = d[kPrefab].asRef();
    _evolutionsHolderParent = ctx.get<Transform>(d[kHolder]);
}

EvolutionsPageUI* EvolutionsSectionUI::Page() const {
    return linkedPageUI && linkedPageUI->typeInfo()->isA(&EvolutionsPageUI::s_type) ? static_cast<EvolutionsPageUI*>(linkedPageUI) : 0;
}

namespace {
// C#: EEvolutionAbilityIdExt.SortAlphabeticallyByRarity: the rarity, then the localised name
// C#: EEvolutionAbilityIdExt.AllEvolutionIdsOrderedByRarityAndAlphabetically
struct ByRarityAndName {
    bool operator()(int a, int b) const {
        const EvolutionAbilityIdInformationEntry* ea = evolution_entry(a);
        const EvolutionAbilityIdInformationEntry* eb = evolution_entry(b);
        int ra = ea ? ea->MinRarity() : ERarity_Boss, rb = eb ? eb->MinRarity() : ERarity_Boss;
        if (ra != rb) return ra < rb;
        if (!ea || !eb) return false;
        std::string na = loc().get(raw_loc(ea->raw, "_titleLocKey")), nb = loc().get(raw_loc(eb->raw, "_titleLocKey"));
        for (u32 i = 0; i < na.size() && i < nb.size(); ++i) {
            int ca = tolower((unsigned char)na[i]), cb = tolower((unsigned char)nb[i]);
            if (ca != cb) return ca < cb;
        }
        return na.size() < nb.size();
    }
};
} // namespace

// every evolution but None, by rarity and name
void EvolutionsSectionUI::RefreshAvailableEvolutions() {
    _allEvolutionAbilityIds.clear();
    for (u32 i = 0; i < k_numEvolutionAbilityIdNames; ++i)      // C#: EEvolutionAbilityIdExt.AllEvolutionIds
        if (k_evolutionAbilityIdNames[i].id != 0) _allEvolutionAbilityIds.push_back(k_evolutionAbilityIdNames[i].id);
    std::sort(_allEvolutionAbilityIds.begin(), _allEvolutionAbilityIds.end());
    _allEvolutionAbilityIds.erase(std::unique(_allEvolutionAbilityIds.begin(), _allEvolutionAbilityIds.end()), _allEvolutionAbilityIds.end());
    std::stable_sort(_allEvolutionAbilityIds.begin(), _allEvolutionAbilityIds.end(), ByRarityAndName());
}

void EvolutionsSectionUI::UnbindEntries() {
    for (u32 i = 0; i < _availableEvolutions.size(); ++i) {
        _availableEvolutions[i]->OnHoverStarted.remove<EvolutionsSectionUI, &EvolutionsSectionUI::OnEvolutiontHoverStarted>(this);
        _availableEvolutions[i]->OnClicked.remove<EvolutionsSectionUI, &EvolutionsSectionUI::OnClicked>(this);
        _availableEvolutions[i]->OnHoverEnded.remove<EvolutionsSectionUI, &EvolutionsSectionUI::OnEvolutiontHoverEnded>(this);
    }
    if (m_pageBound && Page()) Page()->OnRequestJumpToEvolution.remove<EvolutionsSectionUI, &EvolutionsSectionUI::RequestJumpToEvolution>(this);
    m_pageBound = false;
}

// the achievement each locked evolution waits on; a box per codex evolution (the holder's first); the title's revealed
// count; the first on the page.  C#-ok: RemoteConfigManager.BannedEvolutions (online: none banned offline)
void EvolutionsSectionUI::onEnable() {
    _blockedEvolutions.clear();
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    if (arm && data)
        for (std::map<int, EvolutionAbilityIdInformationEntry>::const_iterator it = data->m_entries.begin(); it != data->m_entries.end(); ++it) {
            std::vector<int> gating;
            if (!it->second.IsGatedByAchievements(gating)) continue;
            for (u32 j = 0; j < gating.size(); ++j)
                if (gating[j] != 0 && !arm->IsUnlocked(gating[j])) {
                    _blockedEvolutions[it->first] = gating[j];
                    break;
                }
        }
    RefreshAvailableEvolutions();
    if (!_evolutionsHolderParent) return;
    UnbindEntries();
    _availableEvolutions.clear();
    int existing = (int)_evolutionsHolderParent->childCount(), revealed = 0;
    for (u32 index = 0; index < _allEvolutionAbilityIds.size(); ++index) {
        int id = _allEvolutionAbilityIds[index];
        const EvolutionAbilityIdInformationEntry* info = evolution_entry(id);
        if (!info || info->hideInCodex) continue;
        int slot = (int)_availableEvolutions.size();
        EvolutionEntryUI* entry = slot < existing ? _evolutionsHolderParent->child(slot)->gameObject()->getComponent<EvolutionEntryUI>()
                                                  : world().instantiateComponent<EvolutionEntryUI>(_evolutionPrefab, _evolutionsHolderParent);
        if (!entry) continue;
        std::map<int, int>::const_iterator blocked = _blockedEvolutions.find(id);
        entry->SetEvolution(id, blocked == _blockedEvolutions.end() ? 0 : blocked->second);
        _availableEvolutions.push_back(entry);
        entry->OnHoverStarted.add<EvolutionsSectionUI, &EvolutionsSectionUI::OnEvolutiontHoverStarted>(this);
        entry->OnClicked.add<EvolutionsSectionUI, &EvolutionsSectionUI::OnClicked>(this);
        entry->OnHoverEnded.add<EvolutionsSectionUI, &EvolutionsSectionUI::OnEvolutiontHoverEnded>(this);
        if (entry->IsRevealedInCodex()) ++revealed;
    }
    codex_set_loc_variable(_titleLocHandler, "NumUnlocked", revealed);
    codex_set_loc_variable(_titleLocHandler, "NumAvailable", (int)_availableEvolutions.size());
    if (Page()) {
        Page()->OnRequestJumpToEvolution.add<EvolutionsSectionUI, &EvolutionsSectionUI::RequestJumpToEvolution>(this);
        m_pageBound = true;
    }
    if (_availableEvolutions.empty()) return;
    _currentHoveredEvolution = _availableEvolutions[0];
    EventSystem::get().setSelectedGameObject(_currentHoveredEvolution->gameObject());
    if (!_selectedEvolution && Page())
        Page()->ShowEvolution(_currentHoveredEvolution->EvolutionAbilityId(), _currentHoveredEvolution->IsRevealedInCodex(),
                              _currentHoveredEvolution->BlockingAchievement());
}

void EvolutionsSectionUI::onDisable() {
    _currentHoveredEvolution = 0;
    _selectedEvolution = 0;
    UnbindEntries();
}

void EvolutionsSectionUI::Select(EvolutionEntryUI* entry) {
    if (_selectedEvolution && _selectedEvolution != entry) _selectedEvolution->ChangeFrameToRegular();
    _selectedEvolution = entry;
    if (!entry) return;
    entry->ChangeFrameToSelected();
    if (Page()) Page()->ShowEvolution(entry->EvolutionAbilityId(), entry->IsRevealedInCodex(), entry->BlockingAchievement());
}

void EvolutionsSectionUI::OnClicked(EvolutionEntryUI* evolutionEntryUI) { Select(evolutionEntryUI); }

void EvolutionsSectionUI::OnEvolutiontHoverStarted(EvolutionEntryUI* evolutionEntryUI) {
    if (_selectedEvolution) return;
    _currentHoveredEvolution = evolutionEntryUI;
    if (evolutionEntryUI && Page())
        Page()->ShowEvolution(evolutionEntryUI->EvolutionAbilityId(), evolutionEntryUI->IsRevealedInCodex(), evolutionEntryUI->BlockingAchievement());
}

void EvolutionsSectionUI::OnEvolutiontHoverEnded(EvolutionEntryUI* evolutionEntryUI) {
    if (evolutionEntryUI && _selectedEvolution != evolutionEntryUI) evolutionEntryUI->ChangeFrameToRegular();
}

// a revealed evolution's card on another page: that evolution selected (and its box selected: the console's pointer)
void EvolutionsSectionUI::RequestJumpToEvolution(int evolutionAbilityId) {
    for (u32 i = 0; i < _availableEvolutions.size(); ++i) {
        EvolutionEntryUI* e = _availableEvolutions[i];
        if (e->EvolutionAbilityId() != evolutionAbilityId || !e->IsRevealedInCodex()) continue;
        Select(e);
        EventSystem::get().setSelectedGameObject(e->gameObject());
        return;
    }
}

} // namespace crab
