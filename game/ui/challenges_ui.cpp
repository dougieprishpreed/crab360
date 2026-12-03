#include "challenges_ui.h"
#include "main_menu.h"
#include "evolution_picker.h"
#include "rewards.h"
#include "ui_common.h"
#include "../flow/game_flow.h"
#include "../save/save_manager.h"
#include "../meta/challenges.h"
#include "../meta/difficulties.h"
#include "../meta/achievements.h"
#include "../meta/runtime_data.h"
#include "../helpers/material_helpers.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/ui/ui_select.h"
#include "../../engine/data/assets.h"
#include "../../engine/scene/world.h"
#include "../input/input_actions.h"
#include <math.h>
#include <stdio.h>
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(ChallengeLockTooltip, GenericTooltip)
CRAB_REGISTER_SCRIPT(ChallengeLockTooltip, "World.UI.Challenges.ChallengeLockTooltip")
CRAB_DEFINE_COMPONENT(ChallengeLockUI, Component)
CRAB_REGISTER_SCRIPT(ChallengeLockUI, "World.UI.Challenges.ChallengeLockUI")
CRAB_DEFINE_COMPONENT(ChallengeTierConnector, Component)
CRAB_REGISTER_SCRIPT(ChallengeTierConnector, "World.UI.Challenges.ChallengeTierConnector")
CRAB_DEFINE_COMPONENT(PerceivedDifficultyUI, Component)
CRAB_REGISTER_SCRIPT(PerceivedDifficultyUI, "World.UI.Challenges.PerceivedDifficultyUI")
CRAB_DEFINE_COMPONENT(ChallengesInfoBoxUI, Component)
CRAB_REGISTER_SCRIPT(ChallengesInfoBoxUI, "World.UI.Challenges.ChallengesInfoBoxUI")
CRAB_DEFINE_COMPONENT(SelectableChallengesBoxUI, Component)
CRAB_REGISTER_SCRIPT(SelectableChallengesBoxUI, "World.UI.Challenges.SelectableChallengesBoxUI")
CRAB_DEFINE_COMPONENT(ChallengesGiftIconUI, Component)
CRAB_REGISTER_SCRIPT(ChallengesGiftIconUI, "World.UI.Rewards.ChallengesGiftIconUI")
CRAB_DEFINE_COMPONENT(ChallengesTierUI, Component)
CRAB_REGISTER_SCRIPT(ChallengesTierUI, "World.UI.Challenges.ChallengesTierUI")
CRAB_DEFINE_COMPONENT(ChallengesSelectionScreenUI, Component)
CRAB_REGISTER_SCRIPT(ChallengesSelectionScreenUI, "World.UI.Challenges.ChallengesSelectionScreenUI")

static RectTransform* rect_of(Component* c) {
    Transform* t = c ? c->transform() : 0;
    return t && t->isRectTransform() ? static_cast<RectTransform*>(t) : 0;
}

// C#: LocalizedStringExt.SetVariable (an int variable)
static void set_loc_int_variable(LocalizeStringEvent* e, const char* name, int value) {
    if (!e) return;
    char buf[16];
    sprintf(buf, "%d", value);
    for (u32 i = 0; i < e->argNames.size(); ++i)
        if (e->argNames[i] == name) {
            e->argValues[i] = buf;
            e->refresh();
            return;
        }
    e->argNames.push_back(name);
    e->argValues.push_back(buf);
    e->refresh();
}

// ======================================================================= ChallengeLockTooltip
// C#-ok: Awake, OnDestroy (GenericTooltip's)
void ChallengeLockTooltip::load(LoadContext& ctx, const Node& d) {
    GenericTooltip::load(ctx, d);
    static const Key kChallenges("_challengesUnlockImage"), kPressure("_pressureUnlockImage"), kLocked("_lockedImage"), kUnlocked("_unlockedImage");
    _challengesUnlockImage = ctx.get<Image>(d[kChallenges]);
    _pressureUnlockImage = ctx.get<Image>(d[kPressure]);
    _lockedImage = d[kLocked].asRef();
    _unlockedImage = d[kUnlocked].asRef();
}

// the ticks: a challenge of the tier beaten, the next tier's pressure beaten
void ChallengeLockTooltip::Show(int lockedState, int nextTierAssociatedPressure) {
    if (_challengesUnlockImage)
        _challengesUnlockImage->setSprite(assets().load<Sprite>(EChallengeTierLockedByExt::IsLockedByChallenges(lockedState) ? _lockedImage : _unlockedImage));
    if (_pressureUnlockImage)
        _pressureUnlockImage->setSprite(assets().load<Sprite>(EChallengeTierLockedByExt::IsLockedByPressure(lockedState) ? _lockedImage : _unlockedImage));
    set_loc_int_variable(_descriptionLocHandler, "Pressure", nextTierAssociatedPressure);
    gameObject()->setActive(true);
}

void ChallengeLockTooltip::Hide() { gameObject()->setActive(false); }

// ======================================================================= ChallengeLockUI
void ChallengeLockUI::load(LoadContext& ctx, const Node& d) {
    static const Key kTooltip("_challengeLockTooltip"), kRect("_lockRectTransform"), kPos("_tooltipPosition"), kPad("_tooltipPadding");
    _challengeLockTooltip = ctx.get<ChallengeLockTooltip>(d[kTooltip]);
    _lockRectTransform = ctx.get<RectTransform>(d[kRect]);
    _tooltipPosition = d[kPos].asInt();
    _tooltipPadding = d[kPad].asVec2();
}

void ChallengeLockUI::Init(int lockedByState, int nextTierAssociatedPressure, bool shouldShowLock) {
    if (_challengeLockTooltip) _challengeLockTooltip->gameObject()->setActive(false);
    _lockedState = lockedByState;
    _nextTierAssociatedPressure = nextTierAssociatedPressure;
    gameObject()->setActive(shouldShowLock && _lockedState != 0);
}

void ChallengeLockUI::OnPointerEnter() {
    if (_lockedState == 0 || !_challengeLockTooltip) return;
    if (TooltipManager* tm = TooltipManager::instance())
        tm->SetTooltipAtBestPosition(_challengeLockTooltip, _lockRectTransform, _tooltipPosition, _tooltipPadding);
    _challengeLockTooltip->Show(_lockedState, _nextTierAssociatedPressure);
}

void ChallengeLockUI::OnPointerExit() {
    if (_challengeLockTooltip) _challengeLockTooltip->gameObject()->setActive(false);
}

// ======================================================================= ChallengeTierConnector
void ChallengeTierConnector::load(LoadContext& ctx, const Node& d) {
    static const Key kLock("_challengeLockUI");
    _challengeLockUI = ctx.get<ChallengeLockUI>(d[kLock]);
}

void ChallengeTierConnector::Init(int lockedState, int nextTierAssociatedPressure, bool shouldShowLock) {
    _state = lockedState;
    gameObject()->getComponentsInChildren<VisualConnector>(_connectors);
    for (u32 i = 0; i < _connectors.size(); ++i)
        if (_connectors[i]) _connectors[i]->SetIsUnlocked(_state == 0);
    if (_challengeLockUI) _challengeLockUI->Init(lockedState, nextTierAssociatedPressure, shouldShowLock);
}

// ======================================================================= PerceivedDifficultyUI
void PerceivedDifficultyUI::load(LoadContext& ctx, const Node& d) {
    static const Key kGrey("_greyscaleMaterialController");
    _greyscaleMaterialController = ctx.get<GreyscaleMaterialController>(d[kGrey]);
}

void PerceivedDifficultyUI::GreyOutPerceivedDifficult(bool isGreyedOut) {
    if (_greyscaleMaterialController) _greyscaleMaterialController->SetIsGreyScaleInstantly(isGreyedOut);
}

// ======================================================================= ChallengesInfoBoxUI
ChallengesInfoBoxUI::ChallengesInfoBoxUI()
    : _challenge(0), _isUnlocked(false), _isHiddenInCurrentBuild(false), _frontCardRoot(0), _titleLocHandler(0), _descriptionLocHandler(0),
      _hiddenInCurrentBuildText(0), _detailsBackground(0), _detailsTitle(0), _detailsLocHandler(0), _perceivedDifficultyRoot(0), _backCardRoot(0),
      _flipCardRoot(0) {}

void ChallengesInfoBoxUI::load(LoadContext& ctx, const Node& d) {
    static const Key kFront("_frontCardRoot"), kTitle("_titleLocHandler"), kDesc("_descriptionLocHandler"), kHidden("_hiddenInCurrentBuildText"),
        kDetailsBg("_detailsBackground"), kDetailsTitle("_detailsTitle"), kDetails("_detailsLocHandler"), kPerceivedRoot("_perceivedDifficultyRoot"),
        kPerceived("_perceivedDifficultyIcons"), kBack("_backCardRoot"), kEvos("_bannedEvolutions"), kGenetics("_bannedGenetics"), kFlip("_flipCardRoot");
    _frontCardRoot = ctx.gameObject(d[kFront]);
    _titleLocHandler = ctx.get<LocalizeStringEvent>(d[kTitle]);
    _descriptionLocHandler = ctx.get<LocalizeStringEvent>(d[kDesc]);
    _hiddenInCurrentBuildText = ctx.get<TextMeshProUGUI>(d[kHidden]);
    _detailsBackground = ctx.get<Image>(d[kDetailsBg]);
    _detailsTitle = ctx.get<TextMeshProUGUI>(d[kDetailsTitle]);
    _detailsLocHandler = ctx.get<LocalizeStringEvent>(d[kDetails]);
    _perceivedDifficultyRoot = ctx.gameObject(d[kPerceivedRoot]);
    load_component_list(ctx, d[kPerceived], _perceivedDifficultyIcons);
    _backCardRoot = ctx.gameObject(d[kBack]);
    load_component_list(ctx, d[kEvos], _bannedEvolutions);
    load_component_list(ctx, d[kGenetics], _bannedGenetics);
    _flipCardRoot = ctx.gameObject(d[kFlip]);
}

bool ChallengesInfoBoxUI::IsShowingFrontOfCard() const { return _frontCardRoot && _frontCardRoot->activeSelf(); }

static void set_texts(std::vector<TextMeshProUGUI*>& texts, const std::vector<LocalizedStringRef>& keys) {
    for (u32 i = 0; i < texts.size(); ++i) {
        if (!texts[i]) break;
        bool used = i < keys.size();
        texts[i]->setEnabled(used);
        if (used) texts[i]->setText(loc().get(keys[i]));
    }
}

// the card's texts (only the title for a challenge hidden in this build); the bans on the back; the perceived
// difficulty's icons beyond it greyed out
void ChallengesInfoBoxUI::SetChallengeInfo(int challenge, bool isUnlocked, bool isHiddenInCurrentBuild) {
    _challenge = challenge;
    _isUnlocked = isUnlocked;
    _isHiddenInCurrentBuild = isHiddenInCurrentBuild;
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    ChallengeUnlockableInfoEntry* info = crm ? crm->GetData(challenge) : 0;
    if (!info || !_titleLocHandler) return;
    _titleLocHandler->setReference(info->_titleLocKey);
    if (_descriptionLocHandler) _descriptionLocHandler->setReference(info->_descriptionLocKey);
    if (_detailsLocHandler) _detailsLocHandler->setReference(info->_extraDetailsLocKey);
    if (_hiddenInCurrentBuildText) _hiddenInCurrentBuildText->setEnabled(isHiddenInCurrentBuild);
    if (_descriptionLocHandler) _descriptionLocHandler->gameObject()->setActive(!isHiddenInCurrentBuild);
    if (_detailsBackground) _detailsBackground->gameObject()->setActive(!isHiddenInCurrentBuild);
    if (_detailsTitle) _detailsTitle->setEnabled(!isHiddenInCurrentBuild);
    if (_detailsLocHandler) _detailsLocHandler->gameObject()->setActive(!isHiddenInCurrentBuild);
    if (_flipCardRoot) _flipCardRoot->setActive(_isUnlocked && !_isHiddenInCurrentBuild);
    if (_perceivedDifficultyRoot) _perceivedDifficultyRoot->setActive(!isHiddenInCurrentBuild);
    if (!isHiddenInCurrentBuild) {
        set_texts(_bannedEvolutions, info->_bannedEvolutionDetailsLocKeys);
        set_texts(_bannedGenetics, info->_bannedGeneticsDetailsLocKeys);
        for (u32 i = 0; i < _perceivedDifficultyIcons.size(); ++i)
            if (_perceivedDifficultyIcons[i] && _perceivedDifficultyIcons[i]->Greyscale())
                _perceivedDifficultyIcons[i]->Greyscale()->SetIsGreyScaleInstantly(info->_perceivedDifficulty < (int)i);
    }
    // (the front first)
    if (_frontCardRoot) _frontCardRoot->setActive(true);
    if (_backCardRoot) _backCardRoot->setActive(false);
    gameObject()->setActive(true);
}

void ChallengesInfoBoxUI::SetIsShowingFrontCard(bool isFrontShowing) {
    bool front = _isHiddenInCurrentBuild ? true : isFrontShowing;
    if (_frontCardRoot) _frontCardRoot->setActive(front);
    if (_backCardRoot) _backCardRoot->setActive(!front);
}

void ChallengesInfoBoxUI::HideInfo() { gameObject()->setActive(false); }

void ChallengesInfoBoxUI::FlipCard() {
    if (!_frontCardRoot) return;
    bool frontShowing = _frontCardRoot->activeSelf();
    _frontCardRoot->setActive(_isHiddenInCurrentBuild || !frontShowing);
    if (_backCardRoot) _backCardRoot->setActive(!_isHiddenInCurrentBuild && frontShowing);
}

// ======================================================================= SelectableChallengesBoxUI
SelectableChallengesBoxUI::SelectableChallengesBoxUI()
    : _challengeButton(0), _challengeImage(0), _lockedImage(0), _hiddenInCurrentBuildImage(0), _challengeNameLocHandler(0), _greyscaleMaterialController(0),
      _beatenImage(0), _fullyCompletedImage(0), _blockedImage(0), _challenge(0), _challengeDifficulty(0), _perceivedDifficulty(0), _isUnlocked(false),
      _isHiddenInCurrentBuild(false), _isBeaten(false), _isFinalised(false), _willBeRemotelyEnabledInNearFuture(false) {}

void SelectableChallengesBoxUI::load(LoadContext& ctx, const Node& d) {
    static const Key kButton("_challengeButton"), kImage("_challengeImage"), kLocked("_lockedImage"), kHidden("_hiddenInCurrentBuildImage"),
        kName("_challengeNameLocHandler"), kGrey("_greyscaleMaterialController"), kBeaten("_beatenImage"), kCompleted("_fullyCompletedImage"),
        kBlocked("_blockedImage"), kHover("_hoverSfx"), kValid("_selectedValidSfx"), kRight("_rightClickedValidSfx"), kInvalid("_selectedInvalidSfx");
    _challengeButton = ctx.get<Button>(d[kButton]);
    _challengeImage = ctx.get<Image>(d[kImage]);
    _lockedImage = ctx.get<Image>(d[kLocked]);
    _hiddenInCurrentBuildImage = ctx.get<Image>(d[kHidden]);
    _challengeNameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _greyscaleMaterialController = ctx.get<GreyscaleMaterialController>(d[kGrey]);
    _beatenImage = ctx.get<Image>(d[kBeaten]);
    _fullyCompletedImage = ctx.get<Image>(d[kCompleted]);
    _blockedImage = ctx.get<Image>(d[kBlocked]);
    _hoverSfx.load(d[kHover]);
    _selectedValidSfx.load(d[kValid]);
    _rightClickedValidSfx.load(d[kRight]);
    _selectedInvalidSfx.load(d[kInvalid]);
}

// (the pointer reaches the locked boxes too: the console's selection does as well)
void SelectableChallengesBoxUI::awake() {
    if (_challengeButton) _challengeButton->pointerNavigable = true;
}

void SelectableChallengesBoxUI::SetChallenge(int challenge, bool willBeRemotelyEnabledInNearFuture) {
    // C#-ok: DebugGameOptions.ForceUnlockEverything (a PC debug option)
    _willBeRemotelyEnabledInNearFuture = willBeRemotelyEnabledInNearFuture;
    _challenge = challenge;
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    if (!crm) return;
    const ChallengeUnlockableInfoEntry* info = challenge == 0 ? crm->FutureContentChallenge() : crm->GetData(challenge);
    _challengeDifficulty = crm->GetPressureLevelDifficultyAssociatedWithChallenge(challenge).value;
    if (!info) return;
    _perceivedDifficulty = info->_perceivedDifficulty;
    if (_challengeNameLocHandler) _challengeNameLocHandler->setReference(info->_titleLocKey);
    if (_challengeImage) _challengeImage->setSprite(assets().load<Sprite>(info->_icon));
    if (challenge == 0) {
        _isUnlocked = _isHiddenInCurrentBuild = _isBeaten = _isFinalised = false;
    } else {
        _isHiddenInCurrentBuild = crm->IsHiddenInCurrentBuild(challenge);
        _isUnlocked = !_isHiddenInCurrentBuild && crm->IsUnlocked(challenge);
        _isBeaten = crm->IsCompleted(challenge);
        _isFinalised = crm->IsFinalised(challenge);
    }
    RefreshHiddenAndLockedStates();
    gameObject()->setActive(true);
}

void SelectableChallengesBoxUI::Hide() {
    gameObject()->setActive(false);
    if (_challengeImage) _challengeImage->setSprite(0);
}

void SelectableChallengesBoxUI::RefreshHiddenAndLockedStates() {
    bool locked = !_isUnlocked || _isHiddenInCurrentBuild;
    if (_challengeButton) _challengeButton->setInteractable(!locked);
    if (_beatenImage) _beatenImage->setEnabled(_challenge != 0 && _isBeaten && !_isFinalised);
    if (_fullyCompletedImage) _fullyCompletedImage->setEnabled(_challenge != 0 && _isFinalised);
    if (_blockedImage) _blockedImage->setEnabled(_challenge == 0);
    if (_lockedImage) _lockedImage->setEnabled(!_isUnlocked && !_isHiddenInCurrentBuild && !_willBeRemotelyEnabledInNearFuture);
    if (_hiddenInCurrentBuildImage) _hiddenInCurrentBuildImage->setEnabled(_isHiddenInCurrentBuild && !_willBeRemotelyEnabledInNearFuture);
    if (_greyscaleMaterialController) _greyscaleMaterialController->SetIsGreyScaleInstantly(locked);
}

void SelectableChallengesBoxUI::OnPointerClick(int button) {
    if (!_isUnlocked || _isHiddenInCurrentBuild) {
        _selectedInvalidSfx.post(gameObject());
        return;
    }
    if (button == 0) {
        _selectedValidSfx.post(gameObject());
        OnLeftClicked.invoke(this);
    } else if (button == 1) {
        _rightClickedValidSfx.post(gameObject());
        OnRightClicked.invoke(this);
    }
}

void SelectableChallengesBoxUI::OnPointerEnter() {
    _hoverSfx.post(gameObject());
    OnHoverStarted.invoke(this);
}

void SelectableChallengesBoxUI::OnPointerExit() { OnHoverFinished.invoke(this); }

void SelectableChallengesBoxUI::TryFlipCard() {
    if (!_isUnlocked || _isHiddenInCurrentBuild) {
        _selectedInvalidSfx.post(gameObject());
        return;
    }
    _rightClickedValidSfx.post(gameObject());
    OnRightClicked.invoke(this);
}

// ======================================================================= ChallengesGiftIconUI
void ChallengesGiftIconUI::load(LoadContext& ctx, const Node& d) {
    static const Key kIcon("_icon"), kPad("_tooltipPadding");
    _icon = ctx.get<Image>(d[kIcon]);
    _tooltipPadding = d[kPad].asVec2();
}

void ChallengesGiftIconUI::awake() { _rectTransform = rect_of(this); }

// shown while the tier's achievement is locked and rewards something (its first reward's tooltip)
void ChallengesGiftIconUI::Initialize(GenericTooltip* tooltip, int achievement) {
    bool show = false;
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (achievement != 0 && arm && !arm->IsUnlocked(achievement)) {
        AchievementUnlockableInfoEntry* info = arm->GetData(achievement);
        if (info && !info->_rewards.empty()) {
            show = true;
            _tooltip = tooltip;
            _rewardInfo = info->_rewards[0];
        }
    }
    gameObject()->setActive(show);
}

void ChallengesGiftIconUI::Hide() { gameObject()->setActive(false); }

void ChallengesGiftIconUI::OnPointerEnter() {
    if (!_rewardInfo.valid() || !_tooltip) return;
    UnlockableReward::PopulateTooltip(_rewardInfo, _tooltip, true);
    if (TooltipManager* tm = TooltipManager::instance()) tm->SetTooltipAtBestPosition(_tooltip, _rectTransform, 0, _tooltipPadding);
}

void ChallengesGiftIconUI::OnPointerExit() {
    if (_tooltip) _tooltip->Hide();
}

// ======================================================================= ChallengesTierUI
void ChallengesTierUI::load(LoadContext& ctx, const Node& d) {
    static const Key kBoxes("_availableChallengeBoxes"), kConnector("_challengeTierConnector"), kGift("_giftIconUI");
    load_component_list(ctx, d[kBoxes], _availableChallengeBoxes);
    _challengeTierConnector = ctx.get<ChallengeTierConnector>(d[kConnector]);
    _giftIconUI = ctx.get<ChallengesGiftIconUI>(d[kGift]);
}

void ChallengesTierUI::UnBind() {
    for (u32 i = 0; i < _availableChallengeBoxes.size(); ++i) {
        SelectableChallengesBoxUI* box = _availableChallengeBoxes[i];
        if (!box) continue;
        box->OnHoverStarted.remove<ChallengesTierUI, &ChallengesTierUI::ForwardHoverStarted>(this);
        box->OnHoverFinished.remove<ChallengesTierUI, &ChallengesTierUI::ForwardHoverFinished>(this);
        box->OnLeftClicked.remove<ChallengesTierUI, &ChallengesTierUI::ForwardLeftClicked>(this);
        box->OnRightClicked.remove<ChallengesTierUI, &ChallengesTierUI::ForwardRightClicked>(this);
    }
}

// C#-ok: RemoteConfigManager.BannedChallenges (no remote config on the console: none banned)
void ChallengesTierUI::Init(const std::vector<int>& challenges, int lockedState, int nextTierAssociatedPressure, bool shouldShowLock) {
    UnBind();
    for (u32 i = 0; i < _availableChallengeBoxes.size(); ++i) {
        SelectableChallengesBoxUI* box = _availableChallengeBoxes[i];
        if (!box) continue;
        if (i >= challenges.size()) {
            box->Hide();
            continue;
        }
        int item = challenges[i];
        box->OnHoverStarted.add<ChallengesTierUI, &ChallengesTierUI::ForwardHoverStarted>(this);
        box->OnHoverFinished.add<ChallengesTierUI, &ChallengesTierUI::ForwardHoverFinished>(this);
        if (item == 0) {
            box->SetChallenge(0, true);
            continue;
        }
        box->SetChallenge(item, false);
        box->OnLeftClicked.add<ChallengesTierUI, &ChallengesTierUI::ForwardLeftClicked>(this);
        box->OnRightClicked.add<ChallengesTierUI, &ChallengesTierUI::ForwardRightClicked>(this);
    }
    if (_challengeTierConnector) _challengeTierConnector->Init(lockedState, nextTierAssociatedPressure, shouldShowLock);
    gameObject()->setActive(true);
}

void ChallengesTierUI::SetAsFutureTier() {
    UnBind();
    for (u32 i = 0; i < _availableChallengeBoxes.size(); ++i)
        if (_availableChallengeBoxes[i]) _availableChallengeBoxes[i]->SetChallenge(0, false);
    if (_giftIconUI) _giftIconUI->gameObject()->setActive(false);
    gameObject()->setActive(true);
}

void ChallengesTierUI::HideTier() { gameObject()->setActive(false); }

// ======================================================================= ChallengesSelectionScreenUI
ChallengesSelectionScreenUI::ChallengesSelectionScreenUI()
    : _mainMenuScreenUI(0), _infoBox(0), _infoIcon(0), _nextPageButton(0), _previousPageButton(0), _tooltip(0), _currentHoveredChallenge(0),
      _selectedChallenge(0), m_registered(false), m_shownFrame(-1) {}

void ChallengesSelectionScreenUI::load(LoadContext& ctx, const Node& d) {
    static const Key kMenu("_mainMenuScreenUI"), kTiers("_availableTiers"), kInfo("_infoBox"), kIcon("_infoIcon"), kNext("_nextPageButton"),
        kPrev("_previousPageButton"), kPopup("_challengesPopupExplanationInfoLocKey"), kPopupClose("_challengesPopupCloseButtonLocKey"),
        kTooltip("_tooltip"), kSoonTitle("_comingSoonTitleLocKey"), kSoonDesc("_comingSoonDescriptionLocKey"), kStart("_startChallengeAmbienceSfx"),
        kStop("_stopChallengeAmbienceSfx"), kClick("_clickSfx"), kPad("_mysteryTooltipPadding");
    _mainMenuScreenUI = ctx.get<MainMenuScreenUI>(d[kMenu]);
    load_component_list(ctx, d[kTiers], _availableTiers);
    _infoBox = ctx.get<ChallengesInfoBoxUI>(d[kInfo]);
    _infoIcon = ctx.get<InfoIconUI>(d[kIcon]);
    _nextPageButton = ctx.get<Button>(d[kNext]);
    _previousPageButton = ctx.get<Button>(d[kPrev]);
    _challengesPopupExplanationInfoLocKey.load(d[kPopup]);
    _challengesPopupCloseButtonLocKey.load(d[kPopupClose]);
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
    _comingSoonTitleLocKey.load(d[kSoonTitle]);
    _comingSoonDescriptionLocKey.load(d[kSoonDesc]);
    _startChallengeAmbienceSfx.load(d[kStart]);
    _stopChallengeAmbienceSfx.load(d[kStop]);
    _clickSfx.load(d[kClick]);
    _mysteryTooltipPadding = d[kPad].asVec2();
}

// C#-ok: _uiDefaultInputActions, ExtendedMenuShortcutsActions.Disable (PanelShortcuts' registration)
void ChallengesSelectionScreenUI::onDisable() {
    if (m_registered) PanelShortcuts::Unregister(this);
    m_registered = false;
}

bool ChallengesSelectionScreenUI::onMessage(const char* fn, const Node&) {
    if (!strcmp(fn, "BTN_MainMenuPressed")) BTN_MainMenuPressed();
    else if (!strcmp(fn, "BTN_NextPagePressed")) BTN_NextPagePressed();
    else if (!strcmp(fn, "BTN_PreviousPagePressed")) BTN_PreviousPagePressed();
    else if (!strcmp(fn, "ShowChallengesInfoPopup")) ShowChallengesInfoPopup();
    else return false;
    return true;
}

void ChallengesSelectionScreenUI::UnBindTiers() {
    for (u32 i = 0; i < m_boundTiers.size(); ++i) {
        ChallengesTierUI* t = m_boundTiers[i];
        t->OnChallengeHoverStarted.remove<ChallengesSelectionScreenUI, &ChallengesSelectionScreenUI::OnChallengeStartedHover>(this);
        t->OnChallengeHoverFinished.remove<ChallengesSelectionScreenUI, &ChallengesSelectionScreenUI::OnChallengeHoverFinished>(this);
        t->OnChallengeLeftClicked.remove<ChallengesSelectionScreenUI, &ChallengesSelectionScreenUI::OnChallengeLeftClicked>(this);
        t->OnChallengeRightClicked.remove<ChallengesSelectionScreenUI, &ChallengesSelectionScreenUI::OnChallengeRightClicked>(this);
    }
    m_boundTiers.clear();
}

// the tree's tiers: each tier locked until one of its challenges is beaten and the next tier's pressure is beaten
// (only the first locked tier shows its lock); the tiers beyond the tree hidden
void ChallengesSelectionScreenUI::PrepareToShow() {
    Hide();
    SaveManager::Instance().CurrentCoreSaveData.NewContentNotifications_.ChallengesMainMenu = false;
    DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
    const ChallengeTreeStructure* tree = ChallengeRuntimeManager::instance() ? ChallengeTreeStructure::Instance() : 0;
    if (!drm || !tree) return;
    NullableInt highestBeaten = drm->HighestBeatenDifficulty();
    const std::vector<ChallengeTreeStructure::TierStructure>& tiers = tree->_tiers;
    bool shownLock = false;
    for (u32 i = 0; i < _availableTiers.size(); ++i) {
        ChallengesTierUI* tierUI = _availableTiers[i];
        if (!tierUI) continue;
        if (i >= tiers.size()) {
            tierUI->gameObject()->setActive(false);
            continue;
        }
        const ChallengeTreeStructure::TierStructure& tier = tiers[i];
        int nextPressure = i + 1 < tiers.size() ? tiers[i + 1]._pressureLevelDifficulty : 0;
        int lockedState = HasBeatenAnyChallengeInThisTier(tier._challenges) ? TierLockedBy_Unlocked : TierLockedBy_CurrentTierChallenges;
        if (!highestBeaten.hasValue || highestBeaten.value < nextPressure) lockedState |= TierLockedBy_NextTierPressure;
        bool showLock = lockedState != 0 && !shownLock;
        shownLock = shownLock || showLock;
        tierUI->Init(tier._challenges, lockedState, nextPressure, showLock);
        tierUI->OnChallengeHoverStarted.add<ChallengesSelectionScreenUI, &ChallengesSelectionScreenUI::OnChallengeStartedHover>(this);
        tierUI->OnChallengeHoverFinished.add<ChallengesSelectionScreenUI, &ChallengesSelectionScreenUI::OnChallengeHoverFinished>(this);
        tierUI->OnChallengeLeftClicked.add<ChallengesSelectionScreenUI, &ChallengesSelectionScreenUI::OnChallengeLeftClicked>(this);
        tierUI->OnChallengeRightClicked.add<ChallengesSelectionScreenUI, &ChallengesSelectionScreenUI::OnChallengeRightClicked>(this);
        m_boundTiers.push_back(tierUI);
        if (tierUI->GiftIconUI()) tierUI->GiftIconUI()->Initialize(_tooltip, tier._tierLinkedAchievement);
    }
    if (_infoBox) _infoBox->gameObject()->setActive(false);
    gameObject()->setActive(true);
    PanelShortcuts::Register(this);
    m_registered = true;
    m_shownFrame = Time::frameCount;
    m_pointerBox.reset();
    SelectFirstBoxOnPage(true);
}

bool ChallengesSelectionScreenUI::HasBeatenAnyChallengeInThisTier(const std::vector<int>& tierChallenges) const {
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    if (!crm) return false;
    for (u32 i = 0; i < tierChallenges.size(); ++i)
        if (crm->GetNumTimesBeatenChallenge(tierChallenges[i]) > 0) return true;
    return false;
}

void ChallengesSelectionScreenUI::ShowChallengesInfoPopup() {
    if (GenericPopupUI* p = GenericPopupUI::instance())
        p->ShowGenericPopup1Answer(_challengesPopupExplanationInfoLocKey, _challengesPopupCloseButtonLocKey, PopupAction(), true);
}

void ChallengesSelectionScreenUI::FirstTimeStartChallenge() {
    SaveManager::Instance().CurrentCoreSaveData.NewContentNotifications_.HasShownChallengeInfo = true;
    StartChallenge();
}

// the run at the challenge's pressure level, with a new seed
void ChallengesSelectionScreenUI::StartChallenge() {
    RuntimeDataManager* rdm = RuntimeDataManager::instance();
    if (!rdm) return;
    rdm->SetRunChallenge(_selectedChallenge);
    rdm->GenerateNewRunSeed();
    CRAB_LOG("challenges: starting challenge %d\n", _selectedChallenge);
    GameFlowController::GotoPlayGameScene();
}

void ChallengesSelectionScreenUI::OnChallengeStartedHover(SelectableChallengesBoxUI* challengeBox) {
    _currentHoveredChallenge = challengeBox;
    if (!challengeBox) return;
    if (!challengeBox->WillBeRemotelyEnabledInNearFuture()) {
        if (_infoBox) _infoBox->SetChallengeInfo(challengeBox->Challenge(), challengeBox->IsUnlocked(), challengeBox->IsHiddenInCurrentBuild());
        return;
    }
    if (!_tooltip) return;
    _tooltip->Show(&_comingSoonTitleLocKey, &_comingSoonDescriptionLocKey);
    if (TooltipManager* tm = TooltipManager::instance()) tm->SetTooltipAtBestPosition(_tooltip, rect_of(challengeBox), 0, _mysteryTooltipPadding);
}

void ChallengesSelectionScreenUI::OnChallengeHoverFinished(SelectableChallengesBoxUI* challengeBox) {
    _currentHoveredChallenge = 0;
    if (_infoBox) _infoBox->gameObject()->setActive(false);
    if (challengeBox && challengeBox->WillBeRemotelyEnabledInNearFuture() && _tooltip) _tooltip->Hide();
}

// the first challenge explains challenges first (its answer starts the run)
void ChallengesSelectionScreenUI::OnChallengeLeftClicked(SelectableChallengesBoxUI* challengeBox) {
    if (!challengeBox || !challengeBox->IsUnlocked() || challengeBox->IsHiddenInCurrentBuild()) return;
    _selectedChallenge = challengeBox->Challenge();
    if (SaveManager::Instance().CurrentCoreSaveData.NewContentNotifications_.HasShownChallengeInfo) {
        StartChallenge();
        return;
    }
    if (GenericPopupUI* p = GenericPopupUI::instance())
        p->ShowGenericPopup1Answer(_challengesPopupExplanationInfoLocKey, _challengesPopupCloseButtonLocKey,
                                   PopupAction::Of<ChallengesSelectionScreenUI, &ChallengesSelectionScreenUI::FirstTimeStartChallenge>(this), true);
}

void ChallengesSelectionScreenUI::OnChallengeRightClicked(SelectableChallengesBoxUI*) {
    if (_infoBox) _infoBox->FlipCard();
}

void ChallengesSelectionScreenUI::Hide() {
    UnBindTiers();
    _currentHoveredChallenge = 0;
    m_pointerBox.reset();
    if (m_registered) PanelShortcuts::Unregister(this);
    m_registered = false;
    if (_stopChallengeAmbienceSfx.valid()) _stopChallengeAmbienceSfx.post(gameObject());
}

void ChallengesSelectionScreenUI::BTN_MainMenuPressed() {
    Hide();
    if (!_mainMenuScreenUI) return;
    _mainMenuScreenUI->Challenges_TransitionToPreviousPage();
    _mainMenuScreenUI->TransitionToMainMenu();
}

void ChallengesSelectionScreenUI::BTN_NextPagePressed() {
    if (_mainMenuScreenUI) _mainMenuScreenUI->Challenges_TransitionToNextPage();
}

void ChallengesSelectionScreenUI::BTN_PreviousPagePressed() {
    if (_mainMenuScreenUI) _mainMenuScreenUI->Challenges_TransitionToPreviousPage();
}

// (the right click of the hovered challenge)
void ChallengesSelectionScreenUI::OnMoreInformation() {
    SelectableChallengesBoxUI* box = _currentHoveredChallenge;
    if (!box || GenericPopupUI::IsShowing()) return;
    _clickSfx.post(gameObject());
    if (!box->IsUnlocked() || box->IsHiddenInCurrentBuild()) {
        box->PostSelectedInvalidSfx();
        return;
    }
    box->PostRightClickedValidSfx();
    box->OnRightClicked.invoke(box);
}

void ChallengesSelectionScreenUI::OnPreviousPage() {
    if (!_previousPageButton || !_previousPageButton->gameObject()->activeInHierarchy() || !_previousPageButton->enabled() || GenericPopupUI::IsShowing()) return;
    _clickSfx.post(gameObject());
    if (_mainMenuScreenUI) _mainMenuScreenUI->Challenges_TransitionToPreviousPage();
    SelectFirstBoxOnPage(true);
}

void ChallengesSelectionScreenUI::OnClose() {
    if (GenericPopupUI::IsShowing()) return;
    _clickSfx.post(gameObject());
    Hide();
    if (!_mainMenuScreenUI) return;
    _mainMenuScreenUI->Challenges_TransitionToPreviousPage();
    _mainMenuScreenUI->TransitionToMainMenu();
}

void ChallengesSelectionScreenUI::OnNextPage() {
    if (!_nextPageButton || !_nextPageButton->gameObject()->activeInHierarchy() || !_nextPageButton->enabled() || GenericPopupUI::IsShowing()) return;
    _clickSfx.post(gameObject());
    if (_mainMenuScreenUI) _mainMenuScreenUI->Challenges_TransitionToNextPage();
    SelectFirstBoxOnPage(false);
}

// the page's first box the pointer would land on (page one: the first tiers; the next page: the tiers after the
// previous page's)  (port: the selection is the console's pointer)
void ChallengesSelectionScreenUI::SelectFirstBoxOnPage(bool pageOne) {
    std::vector<SelectableChallengesBoxUI*> boxes;
    for (u32 i = 0; i < _availableTiers.size(); ++i)
        if (_availableTiers[i] && _availableTiers[i]->gameObject()->activeInHierarchy())
            for (u32 j = 0; j < _availableTiers[i]->Boxes().size(); ++j) {
                SelectableChallengesBoxUI* b = _availableTiers[i]->Boxes()[j];
                if (b && b->gameObject()->activeInHierarchy() && b->ChallengeButton()) boxes.push_back(b);
            }
    if (boxes.empty()) return;
    SelectableChallengesBoxUI* pick = pageOne ? boxes.front() : boxes[boxes.size() / 2];
    EventSystem::get().setSelectedGameObject(pick->ChallengeButton()->gameObject());
    SetPointerBox(pick);
}

SelectableChallengesBoxUI* ChallengesSelectionScreenUI::BoxOf(GameObject* buttonObject) const {
    if (!buttonObject) return 0;
    for (u32 i = 0; i < m_boundTiers.size(); ++i)
        for (u32 j = 0; j < m_boundTiers[i]->Boxes().size(); ++j) {
            SelectableChallengesBoxUI* b = m_boundTiers[i]->Boxes()[j];
            if (b && b->ChallengeButton() && b->ChallengeButton()->gameObject() == buttonObject) return b;
        }
    return 0;
}

void ChallengesSelectionScreenUI::SetPointerBox(SelectableChallengesBoxUI* box) {
    SelectableChallengesBoxUI* previous = m_pointerBox.get();
    if (previous == box) return;
    if (previous) previous->OnPointerExit();
    m_pointerBox = box;
    if (box) box->OnPointerEnter();
}

// the pointer is the hovered box: the selection moves it when the stick or the d-pad moves it (the page's animation
// toggles the boxes, which drops the selection: the pointer stays where it was); A clicks it (the left button)
void ChallengesSelectionScreenUI::UpdatePointer() {
    if (GenericPopupUI::IsShowing()) return;        // (the popup has the pointer)
    Selectable* sel = EventSystem::get().selected();
    SelectableChallengesBoxUI* box = BoxOf(sel ? sel->gameObject() : 0);
    SelectableChallengesBoxUI* pointer = m_pointerBox.get();
    const GamepadState& pad = input().pad();
    bool navigating = (pad.buttons & (PAD_UP | PAD_DOWN | PAD_LEFT | PAD_RIGHT)) != 0 || fabsf(pad.lx) > 0.5f || fabsf(pad.ly) > 0.5f;
    if (box != pointer && pointer && !navigating) {
        Button* button = pointer->ChallengeButton();
        if (button && button->isActiveAndEnabled()) EventSystem::get().setSelectedGameObject(button->gameObject());
        box = pointer;
    }
    if (box != pointer) {
        SetPointerBox(box);
        return;
    }
    if (box && ui_pad_pressed(PAD_A) && !GenericPopupUI::IsShowing()) box->OnPointerClick(0);
}

// the shortcuts (B, Y, LB, RB of the panel)
void ChallengesSelectionScreenUI::update() {
    if (!m_registered || Time::frameCount == m_shownFrame) return;
    UpdatePointer();
    if (!PanelShortcuts::IsActiveUser(this)) return;
    if (PanelShortcuts::ClosePressedFor(this)) OnClose();
    else if (PanelShortcuts::PressedFor(this, "MoreInformation")) OnMoreInformation();
    else if (PanelShortcuts::PressedFor(this, "PreviousPage")) OnPreviousPage();
    else if (PanelShortcuts::PressedFor(this, "NextPage")) OnNextPage();
}

} // namespace crab
