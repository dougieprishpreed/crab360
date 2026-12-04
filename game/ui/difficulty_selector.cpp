#include "difficulty_selector.h"
#include "main_menu.h"
#include "rewards.h"
#include "tooltips.h"
#include "../../engine/anim/animator.h"
#include "cosmetics_ui.h"
#include "../meta/cosmetics.h"
#include "../save/save_manager.h"
#include "../meta/runtime_data.h"
#include "../meta/difficulties.h"
#include "../meta/tutorial.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_select.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/data/assets.h"
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(PressureBar, Component)
CRAB_REGISTER_SCRIPT(PressureBar, "World.UI.MainMenuScreen.PressureBar")
CRAB_DEFINE_COMPONENT(InteractableAnimal, Component)
CRAB_REGISTER_SCRIPT(InteractableAnimal, "World.UI.DifficultySelectorScreen.InteractableAnimal")
CRAB_DEFINE_COMPONENT(DifficultySelectorScreenUI, Component)
CRAB_REGISTER_SCRIPT(DifficultySelectorScreenUI, "World.UI.DifficultySelectorScreen.DifficultySelectorScreenUI")

// ======================================================================= PressureBar
void PressureBar::load(LoadContext& ctx, const Node& d) {
    static const Key kLocked("_lockedImage"), kUnlocked("_unlockedButNotIncludedImage"), kIncluded("_includedImage"), kHovered("_hoveredImage"),
        kGift("_giftImage"), kUnlockedHover("_onUnlockedHoverStartEvent"), kLockedHover("_onLockedHoverStartEvent"), kUnlockedClick("_onUnlockedClickEvent"),
        kLockedClick("_onLockedClickEvent");
    _lockedImage = ctx.get<Image>(d[kLocked]);
    _unlockedButNotIncludedImage = ctx.get<Image>(d[kUnlocked]);
    _includedImage = ctx.get<Image>(d[kIncluded]);
    _hoveredImage = ctx.get<Image>(d[kHovered]);
    _giftImage = ctx.get<Image>(d[kGift]);
    _onUnlockedHoverStartEvent.load(d[kUnlockedHover]);
    _onLockedHoverStartEvent.load(d[kLockedHover]);
    _onUnlockedClickEvent.load(d[kUnlockedClick]);
    _onLockedClickEvent.load(d[kLockedClick]);
}

// the bar's look; the gift shows while its rewards are still to be earned
void PressureBar::SetState(int difficulty, int state, bool hasBeatenDifficulty, const std::vector<ManagedRef>* associatedRewards) {
    Difficulty = difficulty;
    State = state;
    _associatedRewards = associatedRewards;
    if (_lockedImage) _lockedImage->setEnabled(State == State_Locked);
    if (_unlockedButNotIncludedImage) _unlockedButNotIncludedImage->setEnabled(State == State_UnlockedButNotIncluded);
    if (_includedImage) _includedImage->setEnabled(State == State_Included);
    if (_giftImage) {
        bool hasRewards = associatedRewards && !associatedRewards->empty();
        _giftImage->setEnabled((state == State_Locked || !hasBeatenDifficulty) && hasRewards);
    }
    if (_hoveredImage) _hoveredImage->setEnabled(false);
}

void PressureBar::RefreshVisuals(bool isSelected) {
    _isCurrentlySelected = isSelected;
    if (_hoveredImage) _hoveredImage->setEnabled(isSelected || _isCurrentlyHovered);
}

void PressureBar::CleanupTooltips() {
    TooltipManager* manager = TooltipManager::instance();
    for (u32 i = 0; i < _giftTooltips.size(); ++i)
        if (manager) manager->ReturnTooltip(_giftTooltips[i]);
    _giftTooltips.clear();
    m_nextGiftTooltip = -1;
}

void PressureBar::OnPointerEnter() {
    _isCurrentlyHovered = true;
    if (!_hoveredImage) return;
    _hoveredImage->setEnabled(true);
    AkEventRef& e = State == State_Locked ? _onLockedHoverStartEvent : _onUnlockedHoverStartEvent;
    if (e.valid()) e.post(gameObject());
}

void PressureBar::OnPointerExit() {
    _isCurrentlyHovered = false;
    if (_hoveredImage) _hoveredImage->setEnabled(_isCurrentlySelected);
}

void PressureBar::OnPointerClick() {
    AkEventRef& e = State == State_Locked ? _onLockedClickEvent : _onUnlockedClickEvent;
    if (e.valid()) e.post(gameObject());
    OnClicked.invoke(this);
}

void PressureBar::BTN_GiftHoverStarted() {
    if (!_giftTooltips.empty() || !_associatedRewards || _associatedRewards->empty()) return;
    ShowNextTooltip(0);
}

// the reward's tooltip (as a mystery) below the gift, or below the reward before it
void PressureBar::ShowNextTooltip(int index) {
    if (!_associatedRewards || index >= (int)_associatedRewards->size()) return;
    TooltipManager* tm = TooltipManager::instance();
    GenericTooltip* tooltip = tm ? tm->RentGenericTooltip(transform()) : 0;
    if (!tooltip) return;
    UnlockableReward::PopulateTooltip((*_associatedRewards)[index], tooltip, true);
    Component* above = index == 0 ? static_cast<Component*>(_giftImage) : static_cast<Component*>(_giftTooltips[index - 1]);
    tm->SetTooltipAtBestPosition(tooltip, above ? above->getComponent<RectTransform>() : 0, TooltipPosition_Below, Vec2(0, -1));
    _giftTooltips.push_back(tooltip);
    m_nextGiftTooltip = index + 1;
}

void PressureBar::update() {
    if (m_nextGiftTooltip < 0 || _giftTooltips.empty() || !_giftTooltips.back()->IsFinalisedPositioning()) return;
    int index = m_nextGiftTooltip;
    m_nextGiftTooltip = -1;
    ShowNextTooltip(index);
}

bool PressureBar::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "BTN_GiftHoverStarted")) BTN_GiftHoverStarted();
    else if (!strcmp(fn, "BTN_GiftHoverEnded")) BTN_GiftHoverEnded();
    else return Component::onMessage(fn, param);
    return true;
}

// ======================================================================= InteractableAnimal
void InteractableAnimal::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kSfx("_onClickedSfx");
    _animator = ctx.get<Animator>(d[kAnim]);
    _onClickedSfx.load(d[kSfx]);
}

void InteractableAnimal::OnPointerClick() {
    static const u32 CLICK_ANIM_HASH = crc32_str("Interact");
    if (!_animator) return;
    _animator->setTrigger(CLICK_ANIM_HASH);
    if (_onClickedSfx.valid()) _onClickedSfx.post(gameObject());
}

// ======================================================================= DifficultySelectorScreenUI
DifficultySelectorScreenUI::DifficultySelectorScreenUI()
    : _mainMenuScreenUI(0), _startButton(0), _startGamepadHint(0), _tutorialToggle(0), _unlockedTint(1, 1, 1, 1), _lockedTint(1, 1, 1, 1), _tooltip(0),
      _difficultyImage(0), _difficultyTitle(0), _difficultyTitleLocHandler(0), _difficultyDescription(0), _difficultyDescriptionLocHandler(0),
      _decreaseDifficultyButton(0), _increaseDifficultyButton(0), _rewardRoot(0), _cosmeticsPanelUI(0), m_cosmeticsStateBound(false), _cosmeticsButton(0), _cosmeticsNewContent(0),
      _selectedDifficulty(Difficulty_One), m_barsBound(false), m_enabledFrame(0) {}

void DifficultySelectorScreenUI::load(LoadContext& ctx, const Node& d) {
    static const Key kMenu("_mainMenuScreenUI"), kStart("_startButton"), kHint("_startGamepadHint"), kTutorial("_tutorialToggle"), kUnlockedTint("_unlockedTint"),
        kLockedTint("_lockedTint"), kLockedIcon("_lockedPressureIcon"), kTooltip("_tooltip"), kImage("_difficultyImage"), kTitle("_difficultyTitle"),
        kTitleLoc("_difficultyTitleLocHandler"), kDesc("_difficultyDescription"), kDescLoc("_difficultyDescriptionLocHandler"),
        kDecrease("_decreaseDifficultyButton"), kIncrease("_increaseDifficultyButton"), kAnimals("_unlockableVisualAnimals"), kToBeat("DifficultyToBeatToShow"),
        kAnimal("InteractableAnimal"), kRewardRoot("_rewardRoot"), kRewardIcons("_rewardIconUis"), kBars("_pressureBars"), kCosPanel("_cosmeticsPanelUI"),
        kCosButton("_cosmeticsButton"), kCosNew("_cosmeticsNewContent"), kCosTitle("_cosmeticLoadingTitleLocKey"), kCosDesc("_cosmeticLoadingDescriptionLocKey"),
        kClick("_clickSfx");
    _mainMenuScreenUI = ctx.get<MainMenuScreenUI>(d[kMenu]);
    _startButton = ctx.get<Button>(d[kStart]);
    _startGamepadHint = ctx.gameObject(d[kHint]);
    _tutorialToggle = ctx.get<Toggle>(d[kTutorial]);
    _unlockedTint = d[kUnlockedTint].asColor(_unlockedTint);
    _lockedTint = d[kLockedTint].asColor(_lockedTint);
    _lockedPressureIcon = d[kLockedIcon].asRef();
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
    _difficultyImage = ctx.get<Image>(d[kImage]);
    _difficultyTitle = ctx.get<TextMeshProUGUI>(d[kTitle]);
    _difficultyTitleLocHandler = ctx.get<LocalizeStringEvent>(d[kTitleLoc]);
    _difficultyDescription = ctx.get<TextMeshProUGUI>(d[kDesc]);
    _difficultyDescriptionLocHandler = ctx.get<LocalizeStringEvent>(d[kDescLoc]);
    _decreaseDifficultyButton = ctx.get<Button>(d[kDecrease]);
    _increaseDifficultyButton = ctx.get<Button>(d[kIncrease]);
    for (Node::Iter it = d[kAnimals].iter(); it.valid(); it.next()) {
        UnlockableVisualAnimal a;
        a.DifficultyToBeatToShow = it.value()[kToBeat].asInt();
        a.Animal = ctx.get<InteractableAnimal>(it.value()[kAnimal]);
        _unlockableVisualAnimals.push_back(a);
    }
    _rewardRoot = ctx.gameObject(d[kRewardRoot]);
    for (Node::Iter it = d[kRewardIcons].iter(); it.valid(); it.next()) _rewardIconUis.push_back(ctx.get<RewardIconUI>(it.value()));
    for (Node::Iter it = d[kBars].iter(); it.valid(); it.next()) _pressureBars.push_back(ctx.get<PressureBar>(it.value()));
    _cosmeticsPanelUI = ctx.get<CosmeticsPanelUI>(d[kCosPanel]);
    _cosmeticsButton = ctx.get<Button>(d[kCosButton]);
    _cosmeticsNewContent = ctx.get<Image>(d[kCosNew]);
    _cosmeticLoadingTitleLocKey.load(d[kCosTitle]);
    _cosmeticLoadingDescriptionLocKey.load(d[kCosDesc]);
    _clickSfx.load(d[kClick]);
}

// C#-ok: DebugGameOptions.ForceUnlockEverything, Config.IsConferenceModeEnabled (debug and a PC show build)
NullableInt DifficultySelectorScreenUI::HighestBeatenDifficulty() const {
    if (!DifficultiesRuntimeManager::exists()) return NullableInt();
    return SaveManager::Instance().CurrentCoreSaveData.HighestBeatenDifficulty;
}

int DifficultySelectorScreenUI::HighestUnlockedDifficulty() const {
    if (!DifficultiesRuntimeManager::exists()) return HighestDifficulty;
    const NullableInt& h = SaveManager::Instance().CurrentCoreSaveData.HighestBeatenDifficulty;
    if (!h.hasValue) return LowestRegularDifficulty;
    return h.value < (int)HighestDifficulty ? h.value + 1 : (int)HighestDifficulty;
}

void DifficultySelectorScreenUI::start() {
    for (u32 i = 0; i < _pressureBars.size(); ++i)
        if (_pressureBars[i]) _pressureBars[i]->OnClicked.add<DifficultySelectorScreenUI, &DifficultySelectorScreenUI::OnPressureBarClicked>(this);
    m_barsBound = true;
}

void DifficultySelectorScreenUI::onDestroy() {
    if (m_cosmeticsStateBound)
        CosmeticsRuntimeManager::OnCosmeticStateChanged.remove<DifficultySelectorScreenUI, &DifficultySelectorScreenUI::OnCosmeticsStateChanged>(this);
    m_cosmeticsStateBound = false;
    if (!m_barsBound) return;
    for (u32 i = 0; i < _pressureBars.size(); ++i)
        if (_pressureBars[i]) _pressureBars[i]->OnClicked.remove<DifficultySelectorScreenUI, &DifficultySelectorScreenUI::OnPressureBarClicked>(this);
    m_barsBound = false;
}

// shown: the highest unlocked pressure selected, the cosmetics button, the tutorial off; the screen's shortcuts on
void DifficultySelectorScreenUI::onEnable() {
    ScreenManagement::SetScreenUIActive(this, true);
    _selectedDifficulty = HighestUnlockedDifficulty();
    if (_cosmeticsPanelUI) _cosmeticsPanelUI->gameObject()->setActive(false);
    TryRefreshCosmeticsButton();
    if (_tutorialToggle) _tutorialToggle->setIsOn(false);
    SetDifficultyVisuals(_selectedDifficulty);
    PanelShortcuts::Register(this);
    if (_tooltip) _tooltip->Hide();
    m_enabledFrame = Time::frameCount;
}

void DifficultySelectorScreenUI::onDisable() {
    ScreenManagement::SetScreenUIActive(this, false);
    PanelShortcuts::Unregister(this);
}

// the shortcuts (the panel's B / LB / RB; Y, X and LT of DifficultySelectorActions)
void DifficultySelectorScreenUI::update() {
    if (Time::frameCount == m_enabledFrame || !PanelShortcuts::IsActiveUser(this)) return;
    if (PanelShortcuts::ClosePressedFor(this)) OnClose();
    else if (PanelShortcuts::PressedFor(this, "PreviousPage")) OnPreviousPage();
    else if (PanelShortcuts::PressedFor(this, "NextPage")) OnNextPage();
    else if (ui_pad_pressed(PAD_Y)) OnToggleTutorial();
    else if (ui_pad_pressed(PAD_X)) OnQuickStart();
    else if (ui_trigger_pressed(true)) OnToggleCosmeticsPanel();
}

bool DifficultySelectorScreenUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "TryIncreaseDifficulty")) TryIncreaseDifficulty();
    else if (!strcmp(fn, "TryDecreaseDifficulty")) TryDecreaseDifficulty();
    else if (!strcmp(fn, "StartRun")) StartRun();
    else if (!strcmp(fn, "BTN_MainMenuPressed")) BTN_MainMenuPressed();
    else if (!strcmp(fn, "BTN_StartHoverStarted")) BTN_StartHoverStarted();
    else if (!strcmp(fn, "BTN_StartHoverHoverEnded")) BTN_StartHoverHoverEnded();
    else if (!strcmp(fn, "OnCosmeticButtonHoverStarted")) OnCosmeticButtonHoverStarted();
    else if (!strcmp(fn, "OnCosmeticButtonHoverEnded")) OnCosmeticButtonHoverEnded();
    else if (!strcmp(fn, "BTN_ShowCosmeticsPanel")) BTN_ShowCosmeticsPanel();
    else return Component::onMessage(fn, param);
    return true;
}

void DifficultySelectorScreenUI::OnCosmeticButtonHoverStarted() {
    if (!_cosmeticsButton || _cosmeticsButton->enabled()) return;
    TooltipManager* tm = TooltipManager::instance();
    if (!tm || !_tooltip) return;
    Transform* t = _cosmeticsButton->transform();
    tm->SetTooltipAtBestPosition(_tooltip, t && t->isRectTransform() ? static_cast<RectTransform*>(t) : 0, TooltipPosition_Above, Vec2(0, 0));
    _tooltip->Show(&_cosmeticLoadingTitleLocKey, &_cosmeticLoadingDescriptionLocKey);
}

void DifficultySelectorScreenUI::OnCosmeticButtonHoverEnded() {
    if (!_cosmeticsButton || _cosmeticsButton->enabled()) return;
    if (_tooltip) _tooltip->Hide();
}

// the pressure's icon (a lock while locked), title and description; start only when unlocked; the arrows at the ends;
// the bars, the animals, the rewards
void DifficultySelectorScreenUI::SetDifficultyVisuals(int difficulty) {
    DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
    bool unlocked = drm && _selectedDifficulty <= drm->HighestUnlockedRegularDifficulty();
    DifficultyUnlockableInfoEntry* info = drm ? drm->GetData(difficulty) : 0;
    if (_difficultyImage) _difficultyImage->setSprite(assets().load<Sprite>(unlocked ? (info ? info->_icon : ObjRef()) : _lockedPressureIcon));
    if (info && _difficultyTitleLocHandler) {
        _difficultyTitleLocHandler->setReference(info->_titleLocKey);
        if (_difficultyTitle) _difficultyTitle->setColor(unlocked ? _unlockedTint : _lockedTint);
        if (_difficultyDescriptionLocHandler) _difficultyDescriptionLocHandler->setReference(info->_descriptionLocKey);
        if (_difficultyDescription) _difficultyDescription->setColor(unlocked ? _unlockedTint : _lockedTint);
    }
    if (_startButton) _startButton->setInteractable(unlocked);
    if (_startGamepadHint) _startGamepadHint->setActive(unlocked);
    if (_decreaseDifficultyButton) _decreaseDifficultyButton->gameObject()->setActive(LowestPossibleDifficulty < difficulty);
    if (_increaseDifficultyButton) _increaseDifficultyButton->gameObject()->setActive(difficulty < HighestDifficulty);
    SetTutorialToggle();
    RefreshPressureBar();
    RefreshRewards();
}

// the button once the cosmetics are ready (disabled until their state is known)
void DifficultySelectorScreenUI::TryRefreshCosmeticsButton() {
    CosmeticsRuntimeManager* crm = CosmeticsRuntimeManager::instance();
    if (!crm) return;
    if (crm->IsReady()) {
        RefreshCosmeticsButton(crm->State());
        return;
    }
    if (!m_cosmeticsStateBound) {
        CosmeticsRuntimeManager::OnCosmeticStateChanged.add<DifficultySelectorScreenUI, &DifficultySelectorScreenUI::OnCosmeticsStateChanged>(this);
        m_cosmeticsStateBound = true;
    }
    if (_cosmeticsButton) _cosmeticsButton->setEnabled(false);
}

void DifficultySelectorScreenUI::OnCosmeticsStateChanged(int cosmeticsState) {
    CosmeticsRuntimeManager::OnCosmeticStateChanged.remove<DifficultySelectorScreenUI, &DifficultySelectorScreenUI::OnCosmeticsStateChanged>(this);
    m_cosmeticsStateBound = false;
    RefreshCosmeticsButton(cosmeticsState);
}

// hidden without an equippable cosmetic; usable once ready (its new-content badge then)
void DifficultySelectorScreenUI::RefreshCosmeticsButton(int cosmeticsState) {
    CosmeticsRuntimeManager* crm = CosmeticsRuntimeManager::instance();
    if (!_cosmeticsButton || !crm) return;
    if (crm->EquippableCosmetics().empty()) {
        _cosmeticsButton->gameObject()->setActive(false);
        return;
    }
    bool ready = cosmeticsState == CosmeticsRuntimeManager::State_Ready;
    _cosmeticsButton->setEnabled(ready);
    _cosmeticsButton->gameObject()->setActive(true);
    bool newContent = ready && SaveManager::Instance().CurrentCoreSaveData.NewContentNotifications_.NewCosmeticsAvailable;
    if (_cosmeticsNewContent) _cosmeticsNewContent->gameObject()->setActive(newContent);
}

// until the gameplay tutorial is completed every run plays it (from the step it got to); afterwards it can be switched
// on at the lowest pressure.  C#-ok: Config.IsConferenceModeEnabled (a PC show build)
void DifficultySelectorScreenUI::SetTutorialToggle() {
    TutorialManager* tm = TutorialManager::instance();
    if (!tm || !_tutorialToggle) return;
    int state = tm->GameplayTutorialState();
    bool atLowest = _selectedDifficulty <= LowestRegularDifficulty;
    int tutorialStepIndex = tm->CurrentGameplayTutorialStepIndex();
    bool on;
    if (state == TutorialSave_Completed) {
        _tutorialToggle->gameObject()->setActive(atLowest);
        on = _tutorialToggle->isOn;
    } else {
        _tutorialToggle->gameObject()->setActive(false);
        on = true;
    }
    _tutorialToggle->setIsOn(on);
    if (RuntimeDataManager* rdm = RuntimeDataManager::instance()) rdm->SetPlayTutorialInRun(_tutorialToggle->isOn, tutorialStepIndex);
}

void DifficultySelectorScreenUI::TryIncreaseDifficulty() {
    if (_selectedDifficulty == HighestDifficulty) return;
    ++_selectedDifficulty;
    _clickSfx.post(gameObject());
    SetDifficultyVisuals(_selectedDifficulty);
}

void DifficultySelectorScreenUI::TryDecreaseDifficulty() {
    if (_selectedDifficulty == LowestPossibleDifficulty) return;
    --_selectedDifficulty;
    _clickSfx.post(gameObject());
    SetDifficultyVisuals(_selectedDifficulty);
}

// each bar: locked above the highest unlocked, included up to the selected one; the critters of the beaten levels
void DifficultySelectorScreenUI::RefreshPressureBar() {
    int selected = _selectedDifficulty, highestUnlocked = HighestUnlockedDifficulty();
    NullableInt beaten = HighestBeatenDifficulty();
    int highestBeaten = beaten.hasValue ? beaten.value : 0;
    DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
    for (u32 i = 0; i < _pressureBars.size(); ++i) {
        PressureBar* bar = _pressureBars[i];
        int difficulty = (int)i;
        DifficultyUnlockableInfoEntry* info = drm ? drm->GetData(difficulty) : 0;
        if (!bar) continue;
        int state = highestUnlocked < difficulty ? PressureBar::State_Locked : selected < difficulty ? PressureBar::State_UnlockedButNotIncluded
                                                                                                     : PressureBar::State_Included;
        bar->SetState(difficulty, state, difficulty <= highestBeaten, info ? &info->_rewards : 0);
        bar->RefreshVisuals(difficulty == selected);
    }
    for (u32 i = 0; i < _unlockableVisualAnimals.size(); ++i) {
        InteractableAnimal* a = _unlockableVisualAnimals[i].Animal;
        if (!a) break;
        // C#: InteractableAnimal.Hide (gameObject.SetActive(false))
        a->gameObject()->setActive(beaten.hasValue && _unlockableVisualAnimals[i].DifficultyToBeatToShow <= beaten.value);
    }
}

// the selected pressure's rewards (shown until it is beaten)
void DifficultySelectorScreenUI::RefreshRewards() {
    NullableInt beaten = HighestBeatenDifficulty();
    bool notYetBeaten = !beaten.hasValue || beaten.value < _selectedDifficulty;
    DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
    DifficultyUnlockableInfoEntry* info = drm ? drm->GetData(_selectedDifficulty) : 0;
    int count = info ? (int)info->_rewards.size() : 0;
    if (!_rewardRoot) return;
    _rewardRoot->setActive(0 < count && notYetBeaten);
    for (u32 i = 0; i < _rewardIconUis.size(); ++i) {
        RewardIconUI* icon = _rewardIconUis[i];
        if (!icon) break;
        if ((int)i < count) icon->Initialize(_tooltip, info->_rewards[i], true, false);
        else icon->Hide();
    }
}

void DifficultySelectorScreenUI::OnPressureBarClicked(PressureBar* difficultyBar) {
    if (!difficultyBar) return;
    _selectedDifficulty = difficultyBar->Difficulty;
    SetDifficultyVisuals(_selectedDifficulty);
}

// the run's tutorial, pressure and a fresh seed
void DifficultySelectorScreenUI::PrepareRun() {
    RuntimeDataManager* rdm = RuntimeDataManager::instance();
    if (!rdm || !_tutorialToggle) return;
    if (_tutorialToggle->isOn) rdm->SetPlayTutorialInRun(true, 0);
    else rdm->SetPlayTutorialInRun(false, TutorialManager::NumGameplayTutorialSteps());
    rdm->SetRegularRunDifficulty(_selectedDifficulty);
    rdm->GenerateNewRunSeed();
}

void DifficultySelectorScreenUI::StartRun() {
    PrepareRun();
    if (_mainMenuScreenUI) _mainMenuScreenUI->TransitionToLoadingIntoGame();
}

void DifficultySelectorScreenUI::BTN_MainMenuPressed() {
    if (_mainMenuScreenUI) _mainMenuScreenUI->TransitionToMainMenu();
}

void DifficultySelectorScreenUI::BTN_StartHoverStarted() {
    if (!_startButton || !_startButton->interactable()) return;
    DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
    DifficultyUnlockableInfoEntry* info = drm ? drm->GetData(_selectedDifficulty) : 0;
    if (!info || !_tooltip) return;
    _tooltip->Show(std::string(), &info->_unlockRequirementsDescriptionLocKey);
    if (TooltipManager* manager = TooltipManager::instance())
        manager->SetTooltipAtBestPosition(_tooltip, _startButton->getComponent<RectTransform>(), TooltipPosition_Above, Vec2(0, 0));
}

void DifficultySelectorScreenUI::BTN_StartHoverHoverEnded() {
    if (_tooltip) _tooltip->Hide();
}

// the panel (its rows refreshed); the new-cosmetics badge seen
void DifficultySelectorScreenUI::BTN_ShowCosmeticsPanel() {
    if (!_cosmeticsPanelUI) return;
    _cosmeticsPanelUI->Show();
    if (_cosmeticsNewContent) _cosmeticsNewContent->gameObject()->setActive(false);
    CoreSaveDataSnapshot& save = SaveManager::Instance().CurrentCoreSaveData;
    if (save.NewContentNotifications_.NewCosmeticsAvailable) {
        save.NewContentNotifications_.NewCosmeticsAvailable = false;
        SaveManager::Instance().SaveIfNotInGameplay();
    }
}

void DifficultySelectorScreenUI::OnClose() {
    _clickSfx.post(gameObject());
    if (_cosmeticsPanelUI && _cosmeticsPanelUI->isActiveAndEnabled()) _cosmeticsPanelUI->gameObject()->setActive(false);
    else BTN_MainMenuPressed();
}

void DifficultySelectorScreenUI::OnPreviousPage() { TryDecreaseDifficulty(); }
void DifficultySelectorScreenUI::OnNextPage() { TryIncreaseDifficulty(); }

void DifficultySelectorScreenUI::OnToggleTutorial() {
    if (_selectedDifficulty > LowestRegularDifficulty || !_tutorialToggle || !_tutorialToggle->interactable()) return;
    _tutorialToggle->setIsOn(!_tutorialToggle->isOn);
}

void DifficultySelectorScreenUI::OnQuickStart() {
    if (!_startButton || !_startButton->interactable()) return;
    _clickSfx.post(gameObject());
    StartRun();
}

void DifficultySelectorScreenUI::OnToggleCosmeticsPanel() {
    if (GenericPopupUI::IsShowing() || !_cosmeticsButton || !_cosmeticsButton->isActiveAndEnabled()) return;
    _clickSfx.post(gameObject());
    if (_cosmeticsPanelUI && _cosmeticsPanelUI->isActiveAndEnabled()) _cosmeticsPanelUI->gameObject()->setActive(false);
    else BTN_ShowCosmeticsPanel();
}

} // namespace crab
