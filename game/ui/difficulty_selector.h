// World.UI.DifficultySelectorScreen: the main menu's pressure selector.
//
//   PressureBar                 -> one pressure level's bar: locked, unlocked or included; its gift (rewards)
//   InteractableAnimal          -> a critter unlocked by beating a pressure level (it reacts to the mouse)
//   DifficultySelectorScreenUI  -> picks the pressure (and the tutorial), shows its rewards, starts the run
#ifndef CRAB_GAME_UI_DIFFICULTY_SELECTOR_H
#define CRAB_GAME_UI_DIFFICULTY_SELECTOR_H

#include "ui_common.h"
#include "generic_popup.h"
#include "../../engine/audio/ak_components.h"
#include "../../engine/ui/localization.h"
#include "../save/save_data.h"

namespace crab {

class MainMenuScreenUI;
class GenericTooltip;
class RewardIconUI;
class LocalizeStringEvent;
class Toggle;
class Animator;
class CosmeticsPanelUI;

// World.UI.MainMenuScreen.PressureBar
class PressureBar : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(PressureBar)
public:
    unsigned uiEvents() const { return UIH_HOVER | UIH_CLICK; }
    enum EPressureBarState { State_Included = 0, State_UnlockedButNotIncluded = 1, State_Locked = 2 };
    PressureBar()
        : _lockedImage(0), _unlockedButNotIncludedImage(0), _includedImage(0), _hoveredImage(0), _giftImage(0), Difficulty(0), State(State_Locked),
          _associatedRewards(0), _isCurrentlyHovered(false), _isCurrentlySelected(false), m_nextGiftTooltip(-1) {}
    void load(LoadContext& ctx, const Node& d);
    void onDisable() { CleanupTooltips(); }
    void SetState(int difficulty, int state, bool hasBeatenDifficulty, const std::vector<ManagedRef>* associatedRewards);
    void RefreshVisuals(bool isSelected);
    int Difficulty;
    int State;
    Event1<PressureBar*> OnClicked;
    // the cursor: the hover image and sound, a click picks the pressure; over the gift its rewards' tooltips, one below the
    // other (each once the one above has its place)
    void OnPointerEnter();
    void OnPointerExit();
    void OnPointerClick();
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    void uiPointerClick() { OnPointerClick(); }
    void BTN_GiftHoverStarted();
    void BTN_GiftHoverEnded() { CleanupTooltips(); }
    bool onMessage(const char* fn, const Node& param);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
private:
    void ShowNextTooltip(int index);
    void CleanupTooltips();
    Image *_lockedImage, *_unlockedButNotIncludedImage, *_includedImage, *_hoveredImage, *_giftImage;
    AkEventRef _onUnlockedHoverStartEvent, _onLockedHoverStartEvent, _onUnlockedClickEvent, _onLockedClickEvent;
    const std::vector<ManagedRef>* _associatedRewards;
    std::vector<GenericTooltip*> _giftTooltips;
    bool _isCurrentlyHovered, _isCurrentlySelected;
    int m_nextGiftTooltip;      // C#: TriggerWhenFinalisedPositioning's ShowNextTooltip(index + 1)
};

// World.UI.DifficultySelectorScreen.InteractableAnimal (C#-ok: OnPointerClick, the mouse's click)
// the difficulty screen's animals: clicked with the cursor, they play their Interact animation and sound
class InteractableAnimal : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(InteractableAnimal)
public:
    unsigned uiEvents() const { return UIH_CLICK; }
    InteractableAnimal() : _animator(0) {}
    void load(LoadContext& ctx, const Node& d);
    void OnPointerClick();
    void uiPointerClick() { OnPointerClick(); }
private:
    Animator* _animator;
    AkEventRef _onClickedSfx;
};

// World.UI.DifficultySelectorScreen.DifficultySelectorScreenUI
class DifficultySelectorScreenUI : public Component, public IPanelShortcutsActions {
    CRAB_DECLARE_COMPONENT(DifficultySelectorScreenUI)
public:
    DifficultySelectorScreenUI();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    NullableInt HighestBeatenDifficulty() const;
    int HighestUnlockedDifficulty() const;
    void TryIncreaseDifficulty();
    void TryDecreaseDifficulty();
    void StartRun();
    void BTN_MainMenuPressed();
    void BTN_StartHoverStarted();
    void BTN_StartHoverHoverEnded();
    // the cosmetics button while the store still loads: what it is waiting for
    void OnCosmeticButtonHoverStarted();
    void OnCosmeticButtonHoverEnded();
    void BTN_ShowCosmeticsPanel();
    // IPanelShortcutsActions / DifficultySelectorActions (B, LB / RB; Y tutorial, X quick start, LT cosmetics)
    void OnClose();
    void OnPreviousPage();
    void OnNextPage();
    void OnToggleTutorial();
    void OnQuickStart();
    void OnToggleCosmeticsPanel();
private:
    struct UnlockableVisualAnimal {
        int DifficultyToBeatToShow;
        InteractableAnimal* Animal;     // C#: InteractableAnimal
    };
    void SetDifficultyVisuals(int difficulty);
    void TryRefreshCosmeticsButton();
    void RefreshCosmeticsButton(int cosmeticsState);
    // (bound once: OnCosmeticStateChanged)
    void OnCosmeticsStateChanged(int cosmeticsState);
    void SetTutorialToggle();
    void RefreshPressureBar();
    void RefreshRewards();
    void OnPressureBarClicked(PressureBar* difficultyBar);
    void PrepareRun();
    MainMenuScreenUI* _mainMenuScreenUI;
    Button* _startButton;
    GameObject* _startGamepadHint;
    Toggle* _tutorialToggle;
    Color _unlockedTint, _lockedTint;
    ObjRef _lockedPressureIcon;
    GenericTooltip* _tooltip;
    Image* _difficultyImage;
    TextMeshProUGUI* _difficultyTitle;
    LocalizeStringEvent* _difficultyTitleLocHandler;
    TextMeshProUGUI* _difficultyDescription;
    LocalizeStringEvent* _difficultyDescriptionLocHandler;
    Button* _decreaseDifficultyButton;
    Button* _increaseDifficultyButton;
    std::vector<UnlockableVisualAnimal> _unlockableVisualAnimals;
    GameObject* _rewardRoot;
    std::vector<RewardIconUI*> _rewardIconUis;
    std::vector<PressureBar*> _pressureBars;
    CosmeticsPanelUI* _cosmeticsPanelUI;
    bool m_cosmeticsStateBound;
    Button* _cosmeticsButton;
    Image* _cosmeticsNewContent;
    LocalizedStringRef _cosmeticLoadingTitleLocKey, _cosmeticLoadingDescriptionLocKey;
    AkEventRef _clickSfx;
    int _selectedDifficulty;
    bool m_barsBound;
    u32 m_enabledFrame;
};

} // namespace crab

#endif
