// The level up screen: EvolutionPickerUI with its evolution cards (AAbilityChoiceCardUI / EvolutionChoiceCardUI and
// their LevelDotUI), the specialisation picker (SpecializationPickerUI / SpecializationChoiceCardUI) and the loadout
// panels' unlocked attack / dash slots (AUnlockedSlot / UnlockedAttackSlot / UnlockedDashSlot).
// Twitch polls, analytics and the PC mouse drag & drop are not part of the console port.
#ifndef CRAB_GAME_UI_EVOLUTION_PICKER_H
#define CRAB_GAME_UI_EVOLUTION_PICKER_H

#include "ui_common.h"
#include "../world/evolutions/evolution.h"
#include "../../engine/audio/ak_components.h"
#include "../../engine/ui/localization.h"

namespace crab {

class PlayerCharacter;
class MMFeedbacks;
class GreyscaleMaterialController;
class RarityUISwapper;
class ButtonStateVisualModifier;
class TextMeshProUGUI;
class LocalizeStringEvent;
class Animator;
class Canvas;
class Image;
class Button;
class Sprite;
class EvolutionChoiceCardUI;
class SpecializationPickerUI;
class AbilityTooltipController;
class GenericTooltip;
class TwitchPollCountdownUI;
class AbilityMiniCardUI;
class CarcinisationMeterUI;
class AffinityPointsSnapshot;
class PollChosenPercentageFeedbackUI;
class SpecializationChoiceCardUI;
class AUnlockedSlot;
class UnlockedAttackSlot;
class UnlockedDashSlot;
class InputAction;
class ShortcutHint;
class AHudAbilityUI;
class AffinityStatUI;
class RectTransform;

// World.UI.Challenges.VisualConnector: a line drawn unlocked or blocked
class VisualConnector : public Component {
    CRAB_DECLARE_COMPONENT(VisualConnector)
public:
    VisualConnector() : _image(0) {}
    void load(LoadContext& ctx, const Node& d);
    void SetIsUnlocked(bool isUnlocked);
private:
    Image* _image;
    ObjRef _unlockedConnector, _blockedConnector;
};

// World.Evolutions.UI.LevelDotUI: one level of an evolution card (a specialisation level shows a star)
class LevelDotUI : public Component {
    CRAB_DECLARE_COMPONENT(LevelDotUI)
public:
    LevelDotUI();
    void load(LoadContext& ctx, const Node& d);
    void SetUnlocked(bool isUnlocked, bool isSpecializationLevel, bool isOnSpecialisationLevel);
    // C#: set_IsAllowedToPlaySparkly
    void SetIsAllowedToPlaySparkly(bool value);
    void RefreshSparklyVfx();
    bool IsUnlocked() const { return m_isUnlocked; }
    bool IsSpecializationLevel() const { return m_isSpecializationLevel; }
    GreyscaleMaterialController* greyscaleMaterialController() const { return _greyscaleMaterialController; }
private:
    GameObject* _regularLevelRoot;
    Image* _regularLevelLockedImage;
    Image* _regularLevelUnlockedImage;
    GameObject* _specializationLevelRoot;
    Animator* _animator;
    Image* _specializationLockedImage;
    Image* _specializationUnlockedImage;
    GreyscaleMaterialController* _greyscaleMaterialController;
    bool m_isUnlocked, m_isSpecializationLevel, _shouldPlaySparklyVfx, _isAllowedToPlaySparkly;
};

// World.UI.EvolutionPicker.SpecializationInfoRowForEvolutionCardUI: a specialisation named on an evolution card, with its lock
class SpecializationInfoRowForEvolutionCardUI : public Component {
    CRAB_DECLARE_COMPONENT(SpecializationInfoRowForEvolutionCardUI)
public:
    SpecializationInfoRowForEvolutionCardUI() : m_evolutionAbilityId(0), m_rarity(0), m_specializationAbilityId(0), _nameLocalizer(0),
                                                _unlockedImage(0), _lockedImage(0), _tooltip(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Initialize(int evolutionAbilityId, int rarity, int specializationAbilityId);
    // the cursor over the name: the specialisation's description; over the lock: its requirements and whether they are met
    void BTN_NameHovered();
    void BTN_LockOrUnlockHovered();
    // C#: SpecializationInfoRowForEvolutionCardUI.BTN_NameUnhovered, SpecializationInfoRowForEvolutionCardUI.BTN_LockOrUnlockUnhovered
    // (one body: the tooltip hides)
    void BTN_NameUnhovered();
    bool onMessage(const char* fn, const Node& param);
private:
    GenericTooltip* _tooltip;
    LocalizedStringRef _requirementsLockedTitleLocKey, _requirementsUnlockedTitleLocKey;
    int m_evolutionAbilityId, m_rarity, m_specializationAbilityId;
    LocalizeStringEvent* _nameLocalizer;
    Image* _unlockedImage;
    Image* _lockedImage;
};

// World.Evolutions.UI.AAbilityChoiceCardUI: a picker card; the reveal / chosen / discarded feedbacks and greying
class AAbilityChoiceCardUI : public Component {
    CRAB_DECLARE_COMPONENT(AAbilityChoiceCardUI)
public:
    enum EHideMode { HideMode_None = 0, HideMode_WasChosen = 1, HideMode_WasDiscarded = 2 };
    AAbilityChoiceCardUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    bool IsRevealed() const { return m_isRevealed; }
    bool IsShowing() const { return m_isShowing; }
    void Hide(int hideMode);
    // C#: GreyOut (greyOutTimeOverride < 0: the card's own time)
    virtual void GreyOut(float greyOutTimeOverride = -1.0f);
    // the port's pointer events: the card's button submit (A) is a left click; hover follows the gamepad selection
    virtual void OnPointerEnter() = 0;
    virtual void OnPointerExit() = 0;
    virtual void OnPointerClick(int button) = 0;
    // stops the reveal feedback and plays the chosen one (the picker closing on a chosen card)
    void PlayChosenFeedbackIfShown();
    Button* button() const;
    // C#: get_ShortcutHint
    ShortcutHint* GetShortcutHint() const { return _shortcutHint; }
protected:
    // Twitch.UI.PollChosenPercentageFeedbackUI.Hide: the poll's percentage label, hidden whenever a card is shown (C#-ok:
    // SetPercentage, the Twitch polls)
    void HidePollChosenPercentage();
    bool m_isRevealed, m_isShowing;
    Component* _pollChosenPercentageFeedbackUI;
    Image* _cardRevealImageRoot;
    Animator* _cardRevealAnimator;
    Transform* _dataContainerRoot;
    float _timeToChangeGreyscale;
    GreyscaleMaterialController* _greyscaleMaterialController;
    MMFeedbacks* _onRevealFeedback;
    MMFeedbacks* _onShowFeedback;
    MMFeedbacks* _onStartHoverFeedback;
    MMFeedbacks* _onFinishedHoverFeedback;
    MMFeedbacks* _onChosenFeedback;
    MMFeedbacks* _hideWhenDiscardedFeedback;
    MMFeedbacks* _hideAfterChosenFeedback;
    ShortcutHint* _shortcutHint;
};

// World.Evolutions.UI.EvolutionChoiceCardUI: an evolution offered by the picker (front: icon, name, description, level
// dots, specialisations, affinities; back: the fun fact)
// World.UI.StubbornMpIcon: Stubborn's seal on a card (its rarity's look, the mutagen points it grants when the card is
// taken).  C#-ok: OnPointerEnter, OnPointerExit (the mouse's hover shows the seal's tooltip)
class StubbornMpIcon : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(StubbornMpIcon)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    // the pointer over the seal: its sound; the picker shows its tooltip (the points it grants)
    void uiPointerEnter();
    void uiPointerExit() { OnHoverEndedEvent.invoke(); }
    Event2<const LocalizedStringRef*, const std::string*> OnHoverStartedEvent;
    Event0 OnHoverEndedEvent;
    StubbornMpIcon() : _rarityUISwapper(0), Rarity(0), MpToGrant(0), _shouldShowStubbornSeal(false), _isAllowedToShowSeal(false) {}
    void load(LoadContext& ctx, const Node& d);
    bool IsAllowedToShowSeal() const { return _isAllowedToShowSeal; }
    void SetIsAllowedToShowSeal(bool value);
    void SetSeal(int rarity, int mpToGrant);
    void HideSeal();
    // the chosen card: its seal grants the points; no seal on it: Stubborn was passed over
    void TryApplyStubbornBonus();
    int Rarity, MpToGrant;
private:
    RarityUISwapper* _rarityUISwapper;
    LocalizedStringRef _titleLocKey, _descriptionLocKey;
    AkEventRef _onHoverStartedSfx;
    bool _shouldShowStubbornSeal, _isAllowedToShowSeal;
};

class EvolutionChoiceCardUI : public AAbilityChoiceCardUI {
    CRAB_DECLARE_COMPONENT(EvolutionChoiceCardUI)
public:
    StubbornMpIcon* StubbornIcon() const { return _stubbornMpIcon; }
    EvolutionChoiceCardUI();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDisable();
    void Show(const EvolutionUpgradeData& upgradeData, bool isAmnesiac);
    void Reveal(bool isGrayedOut);
    void GreyOut(float greyOutTimeOverride = -1.0f);
    void ShowFrontCard(bool isShowingFront);
    bool IsShowingFrontCard() const;
    // C#: get_IsShowingFrontOfCard
    bool IsShowingFrontOfCard() const;
    void OnPointerEnter();
    void OnPointerExit();
    void OnPointerClick(int button);
    void RefreshBansAndUnlocks();
    // C#: get_UpgradeData, get_IsAmnesiac, get_GrayOut
    const EvolutionUpgradeData& UpgradeData() const { return m_upgradeData; }
    bool IsAmnesiac() const { return m_isAmnesiac; }
    bool GrayOut() const { return m_grayOut; }
    void SetGrayOut(bool value) { m_grayOut = value; }
    const std::vector<LevelDotUI*>& LevelDots() const { return _levelDots; }
    Event1<EvolutionChoiceCardUI*> OnClicked;
    // a ban / unlock mini card under the cursor (the picker shows its evolution)
    void OnAbilityMiniCardHoverStarted(AbilityMiniCardUI* abilityMiniCardUI) { OnAbilityMiniCardHoverStartedEvent.invoke(abilityMiniCardUI); }
    void OnAbilityMiniCardHoverEnded(AbilityMiniCardUI* abilityMiniCardUI) { OnAbilityMiniCardHoverEndedEvent.invoke(abilityMiniCardUI); }
    Event1<AbilityMiniCardUI*> OnAbilityMiniCardHoverStartedEvent, OnAbilityMiniCardHoverEndedEvent;
private:
    void BindMiniCard(AbilityMiniCardUI* card, bool bind);
    StubbornMpIcon* _stubbornMpIcon;
    void ResetRevealAnimation();
    void PlayRevealAnimation(int rarity);
    void SetLevelDots(int currentLevel, int maxLevel, int specializationLevelToShow, bool hasInfiniteUpgrades);
    void HideLevelDots();
    void OnButtonClicked() { OnPointerClick(0); }
    // the evolutions this one bans and unlocks as mini cards (the front: at its next level; the back: at any level)
    void UpdateBanOrUnlockList(std::vector<AbilityMiniCardUI*>& listToUpdate, const std::vector<int>* affectedEvolutions, Transform* associatedParent,
                               bool isBan, bool isCurrentLevelOnly);
    void CleanupBansAndUnlocks();
    void DoCleanupAbilityList(std::vector<AbilityMiniCardUI*>& listToUpdate);
    ObjRef _abilityMiniCardPrefab;
    Transform *_currentLevelBansListRoot, *_currentLevelUnlocksListRoot, *_allBansAbilityRoot, *_allUnlocksAbilityRoot;
    std::vector<AbilityMiniCardUI*> _currentLevelBansList, _currentLevelUnlocksList, _allBansList, _allUnlocksList;
    TextMeshProUGUI *_noBansForCurrentLevelText, *_amnesiaForCurrentLevelBansText, *_noUnlocksForCurrentLevelText, *_amnesiaForCurrentLevelUnlocksText,
        *_noBansForAnyLevelText, *_noUnlocksForAnyLevelText;
    std::vector<int> _allViableBans;
    EvolutionUpgradeData m_upgradeData;
    bool m_isAmnesiac, m_grayOut;
    LocalizedStringRef _evolutionWithLevelFormattedLocKey;
    GameObject* _flipCard;
    GameObject* _frontCardRoot;
    Image* _frontCardEvolutionImage;
    Image* _frontCardAmnesiaMysteryImage;
    RarityUISwapper* _frontCardRarityBackground;
    RarityUISwapper* _frontCardFrameRarity;
    RarityUISwapper* _frontCardInfoBoxRarity;
    RarityUISwapper* _frontCardInfoBoxHoveredRarity;
    TextMeshProUGUI* _frontWipTmp;
    TextMeshProUGUI* _frontCardEvolutionName;
    TextMeshProUGUI* _evolutionDescription;
    RarityUISwapper* _specialSkillRarityUISwapper;
    Image* _attackIcon;
    Image* _dashIcon;
    Image* _ultimateIcon;
    Image* _carcinisationIcon;
    Image* _linkedPrimaryAffinityImage1;
    Image* _linkedPrimaryAffinityImage2;
    Transform* _levelDotsRoot;
    ObjRef _levelDotUIPrefab;
    std::vector<LevelDotUI*> _levelDots;
    Vec3 _currentLevelDotScale;
    Image* _infinitelyUpgradeableIcon;
    GameObject* _backCardRoot;
    RarityUISwapper* _backCardRarityBackground;
    TextMeshProUGUI* _backWipTmp;
    TextMeshProUGUI* _evolutionFunFactText;
    TextMeshProUGUI* _missingFunFactText;
    Image* _funFactImageBox;
    ObjRef _funFactImageBoxUnhoveredSprite, _funFactImageBoxHoveredSprite;
    GameObject* _specializationRoot;
    SpecializationInfoRowForEvolutionCardUI* _specializationData_1;
    SpecializationInfoRowForEvolutionCardUI* _specializationData_2;
    bool m_hooked;
};

// World.Evolutions.UI.SpecializationChoiceCardUI: one of the two specialisations offered at an evolution's
// specialisation level (locked while its constraints don't pass)
class SpecializationChoiceCardUI : public AAbilityChoiceCardUI {
    CRAB_DECLARE_COMPONENT(SpecializationChoiceCardUI)
public:
    SpecializationChoiceCardUI();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void Show(EvolutionHandler* evolutionHandler, const EvolutionUpgradeData& evolutionUpgradeData, int specializationAbilityId);
    void Reveal();
    void OnPointerEnter();
    void OnPointerExit();
    void OnPointerClick(int button);
    // C#: get_EvolutionAbilityId, get_SpecializationAbilityId, get_IsUnlocked
    int EvolutionAbilityId() const { return m_evolutionAbilityId; }
    int SpecializationAbilityId() const { return m_specializationAbilityId; }
    bool IsUnlocked() const { return m_isUnlocked; }
    Event1<SpecializationChoiceCardUI*> OnStartHover, OnFinishedHover, OnClicked;
private:
    void OnButtonClicked() { OnPointerClick(0); }
    int m_evolutionAbilityId, m_specializationAbilityId;
    bool m_isUnlocked;
    Button* _interactableButton;
    Image* _hoveredOutline;
    Image* _disabledCoverup;
    Image* _specializationImage;
    Image* _specializationStarImage;
    TextMeshProUGUI* _frontWipTmp;
    TextMeshProUGUI* _specializationName;
    TextMeshProUGUI* _specializationDescription;
    Image* _carcinisationIcon;
    TextMeshProUGUI* _specializationAvailableText;
    TextMeshProUGUI* _unlockRequirementsText;
    Image* _lockedImage;
    bool m_hooked;
};

// World.Evolutions.Specializations.SpecializationPickerUI: shown when a chosen evolution reaches its specialisation level
class SpecializationPickerUI : public Component {
    CRAB_DECLARE_COMPONENT(SpecializationPickerUI)
public:
    SpecializationPickerUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void Show(EvolutionHandler* evolutionHandler, const EvolutionUpgradeData& evolutionUpgradeData);
    void Hide();
    void OnSpecializationClicked(SpecializationChoiceCardUI* specializationChoiceCardUI);
    void BTN_SkipButtonPressed();
    bool onMessage(const char* fn, const Node& param);
    // C#: get_IsShowing, get_SpecializationChoiceCard_1, get_SpecializationChoiceCard_2
    bool IsShowing() const { return m_isShowing; }
    SpecializationChoiceCardUI* SpecializationChoiceCard_1() const { return _specializationChoiceCard_1; }
    SpecializationChoiceCardUI* SpecializationChoiceCard_2() const { return _specializationChoiceCard_2; }
    // (evolution, specialisation) / evolution
    Event2<int, int> OnSpecializationChosen;
    Event1<int> OnSpecializationSkipped;
private:
    void FinalizeChoice(SpecializationChoiceCardUI* specializationChoiceCardUI);
    void SetConnectorsAreUnlocked(const std::vector<VisualConnector*>& connectors, bool isUnlocked);
    void OnCardHovered(SpecializationChoiceCardUI* abilityCard);
    void OnCardFinishedHovered(SpecializationChoiceCardUI* abilityCard);
    void HideAllTooltips();
    bool DoSkipSpecialization();
    bool m_isShowing;
    AbilityTooltipController* _abilityTooltipController;
    CarcinisationMeterUI* _carcinisationMeterUI;
    Color _carcinisationScoreIncreaseColour;
    Ref<SpecializationChoiceCardUI> _currentHoveredCardChoice;
    std::vector<std::string> _reusableKeywords;
    TwitchPollCountdownUI* _twitchPollCountdownUI;
    PollChosenPercentageFeedbackUI* _skipPollResultUI;
    EvolutionChoiceCardUI* _evolutionChoiceCardUI;
    SpecializationChoiceCardUI* _specializationChoiceCard_1;
    SpecializationChoiceCardUI* _specializationChoiceCard_2;
    Button* _skipSpecializationsButton;
    GameObject* _skipSpecialisationMpRoot;
    TextMeshProUGUI* _skipSpecialisationMpValue;
    std::vector<VisualConnector*> _1stOptionConnectors, _2ndOptionConnectors;
    TextMeshProUGUI* _carcinisationLevelText;
    Color _defaultCarcinisationTextColor;
    AkEventRef _onShowSfx;
    Ref<EvolutionHandler> _currentAffectedPlayerEvolutionHandler;
    int _evolutionAbilityId, _evolutionRarity;
};

// World.UI.EvolutionPicker.AUnlockedSlot: an owned attack / dash shown in the loadout panels.  The cursor hovers it
// (OnStartHover / OnFinishedHover), clicks it onto the HUD slot picked before, or drags it onto a HUD slot
// (WorldEvents' unlocked slot events); its frame and background follow the pointer state
class AUnlockedSlot : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(AUnlockedSlot)
public:
    unsigned uiEvents() const { return UIH_HOVER | UIH_CLICK | UIH_BEGINDRAG | UIH_DRAG | UIH_ENDDRAG; }
    enum EPointerState { PointerState_Default = 0, PointerState_Hover = 1, PointerState_Dragging = 2 };
    AUnlockedSlot();
    void load(LoadContext& ctx, const Node& d);
    void OnBeginDrag();
    void OnDrag();
    void OnEndDrag();
    void OnPointerClick();
    void OnPointerEnter();
    void OnPointerExit();
    void uiBeginDrag() { OnBeginDrag(); }
    void uiDrag() { OnDrag(); }
    void uiEndDrag() { OnEndDrag(); }
    void uiPointerClick() { OnPointerClick(); }
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    Event1<AUnlockedSlot*> OnStartHover, OnFinishedHover;
    // the evolution's icon, or its specialisation's
    void SetEvolution(int evolutionAbilityId, int specializationAbilityId);
    void SetAsInvalidEvolution();
    // C#: SetShow (shown / hidden)
    void SetShow(bool show);
    // C#: get_EvolutionAbilityId, get_SpecializationAbilityId
    int EvolutionAbilityId() const { return m_evolutionAbilityId; }
    int SpecializationAbilityId() const { return m_specializationAbilityId; }
protected:
    void ChangeFrameSprite(int pointerState);
    int m_evolutionAbilityId, m_specializationAbilityId;
    Image* _evolutionIcon;
    TextMeshProUGUI* _placeholderArtText;
    ObjRef _invalidIcon;
    Image* _frameImage;
    std::map<int, ObjRef> _framePointerStateSpriteMappings;
    Image* _backgroundImage;
    std::map<int, ObjRef> _backgroundpointerStateSpriteMappings;
};

// World.UI.EvolutionPicker.DraggableGhostSlot: the unlocked attack / dash the cursor drags, over everything (its own
// canvas sorted at 500), in the frame of its kind
class DraggableGhostSlot : public Component {
    CRAB_DECLARE_COMPONENT(DraggableGhostSlot)
public:
    DraggableGhostSlot()
        : _canvas(0), _evolutionIcon(0), _fillIcon(0), _frameIcon(0), EvolutionAbilityId(0), RectTransform_(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void Show(int evolutionAbilityId);
    void Hide();
    Canvas* _canvas;
    Image *_evolutionIcon, *_fillIcon, *_frameIcon;
    ObjRef _attackFillSprite, _attackFrameSprite, _ultimateFillSprite, _ultimateFrameSprite, _dashFillSprite, _dashFrameSprite, _invalidSprite;
    int EvolutionAbilityId;
    RectTransform* RectTransform_;      // C#: RectTransform
};

// World.UI.EvolutionPicker.UnlockedAttackSlot / UnlockedDashSlot
class UnlockedAttackSlot : public AUnlockedSlot {
    CRAB_DECLARE_COMPONENT(UnlockedAttackSlot)
public:
    // C#: SetAttack, get_AttackAbilityId
    void SetAttack(int attackAbilityId, int specializationAbilityId) { SetEvolution(attackAbilityId, specializationAbilityId); }
    int AttackAbilityId() const { return m_evolutionAbilityId; }
};
class UnlockedDashSlot : public AUnlockedSlot {
    CRAB_DECLARE_COMPONENT(UnlockedDashSlot)
public:
    // C#: SetDash, get_DashAbilityId
    void SetDash(int dashAbilityId, int specializationAbilityId) { SetEvolution(dashAbilityId, specializationAbilityId); }
    int DashAbilityId() const { return m_evolutionAbilityId; }
};

// World.Evolutions.UI.EvolutionPickerUI: shows a level up's evolution choices (EvolutionManager.CoChooseEvolution), lets
// the player reroll or upgrade them for mutagen points, skip, pick one; then the specialisation picker (an evolution at its
// specialisation level) or the loadout panel (a new attack / dash, Amnesia, the Outlier), and closes.
class EvolutionPickerUI : public Component, public CoroutineHost {
    CRAB_DECLARE_COMPONENT(EvolutionPickerUI)
public:
    enum EAttackOrDashPanelState { Panel_HideAll = 0, Panel_ShowNormalAttack = 1, Panel_ShowUltimateAttack = 2, Panel_ShowDash = 3 };
    EvolutionPickerUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onDestroy();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    // the manager's list: a reroll refills it
    void Show(int evolutionMode, PlayerCharacter* player, std::vector<EvolutionUpgradeData>* evolutions, bool isLastEvolutions);
    void ShowAsChosenEvolution(int evolutionMode, PlayerCharacter* player, const EvolutionUpgradeData& evolution);
    void Hide();
    void ConfirmClosePicker();
    // C#: get_IsShowing, get_IsShowingSpecializationPickerUI
    bool IsShowing() const;
    bool IsShowingSpecializationPickerUI() const;
    const std::vector<EvolutionUpgradeData>* CachedEvolutionUpgradesToChooseFrom() const { return _cachedEvolutionUpgradesToChooseFrom; }
    // buttons
    void BTN_RerollEvolutions() { RerollEvolutions(); }
    void BTN_UpgradeEvolutions() { UpgradeEvolutions(); }
    void BTN_SkipButtonPressed();
    void BTN_QuickLevelUpClicked();
    void BTN_ContinueClicked() { ConfirmClosePicker(); }
    // tests / scripts: finalises the card's choice like a click on a revealed card
    void DebugChooseCard(int index);
private:
    class CoChooseCard;
    class CoForceRevealCards;
    friend class CoChooseCard;
    friend class CoForceRevealCards;
    void DoShow(int evolutionMode, PlayerCharacter* player, std::vector<EvolutionUpgradeData>* evolutions, bool isLastEvolutions);
    void CreateEvolutionChoiceCards(const std::vector<EvolutionUpgradeData>& evolutions, int stubbornIndex);
    void FinishedRevealingCards();
    void ForceRevealCardsOfRarity(int rarityToReveal);
    void OnEvolutionScreenRarityTriggered(int rarityToReveal);
    void KillCoForceRevealCardsCoroutine();
    void OnCardChosen(EvolutionChoiceCardUI* card);
    void FinaliseCardChoice(EvolutionChoiceCardUI* card);
    void OnCardHovered(EvolutionChoiceCardUI* abilityCard);
    void OnStubbornHoverStarted(const LocalizedStringRef* titleLocKey, const std::string* description);
    void OnStubbornHoverEnded();
    void OnCardFinishedHovered(EvolutionChoiceCardUI* abilityCard);
    void OnAffinityStatUiFinishHover();
    bool RerollEvolutions();
    bool UpgradeEvolutions();
    bool DoSkipEvolution();
    void ShowSpecializationPicker();
    void OnSpecializationChosen(int evolutionAbilityId, int specializationAbilityId);
    void OnSpecializationSkipped(int associatedEvolutionAbilityId);
    void SetCurrentRerollCost(int value);
    void SetCurrentUpgradeCost(int value);
    void RefreshRerollButtonState();
    void RefreshUpgradeButtonState();
    void OnNumMutagenPointsAvailableChanged(int, int);
    void SetCurrentAttackOrDashPanelState(int value);
    void RefreshPanelStateToShowBiggestUnlockedEquipment();
    void SetupAttackSlots();
    void SetupDashSlots();
    void RefreshQuickLevelUpsShowing();
    void RefreshQuickLevelUpsVisualState();
    void ClosePopups();
    void SetAllowOpeningPauseMenu(bool allow);
    void ResetButtonGreyScales();
public:
    // InputAction.CallbackContext of the ChoiceSelectionPanel actions (HandleInput turns the pad into their phases)
    struct ActionContext {
        bool started, performed, canceled;
        ActionContext() : started(false), performed(false), canceled(false) {}
    };
private:
    void HandleInput();
    void OnQuickSelect(const ActionContext& context);
    void OnReroll(const ActionContext& context);
    void OnUpgrade(const ActionContext& context);
    void OnFlipCard(const ActionContext& context);
    void OnSecondaryEquip(const ActionContext& context);
    void OnUltimateEquip(const ActionContext& context);
    void OnToggleLeftPanel(const ActionContext& context);
    void OnToggleRightPanel(const ActionContext& context);
    void ToggleEvolutionsPopup(bool forceClose);
    void ToggleSecondaryStatsPopup(bool forceClose);
    void OnUnlockedAbilityStartHover(AUnlockedSlot* unlockedSlot);
    void OnUnlockedAbilityFinishedHover(AUnlockedSlot* unlockedSlot);
    // the cursor on the loadout: a HUD slot clicked picks it (an unlocked attack / dash clicked then goes into it), an
    // unlocked one dragged shows its ghost, which snaps to a valid HUD slot under the cursor and equips there when dropped
    void BindLoadoutEvents(bool bind);
    void BindUnlockedSlotHovers(AUnlockedSlot* slot);
    void OnAttackHudAbilityClicked(AHudAbilityUI* hudAttackAbilityUI);
    void OnDashHudAbilityClicked(AHudAbilityUI* hudDashAbilityUI);
    void SelectHudSlot(AHudAbilityUI* hudAbilityUI);
    void OnStartDrag_UnlockedSlot(AUnlockedSlot* unlockedSlot);
    void OnDrag_UnlockedSlot(AUnlockedSlot* unlockedSlot);
    void OnEndDrag_UnlockedSlot(AUnlockedSlot* unlockedSlot);
    void UpdateDraggableGhostSlotPosition();
    void OnClick_UnlockedSlot(AUnlockedSlot* unlockedSlot);
    void TryClickEquipSlot(AUnlockedSlot* abilitySlot);
    void OnPointerEnteredHudAbilitySlot(AHudAbilityUI* abilitySlot);
    void OnPointerExitedHudAbilitySlot(AHudAbilityUI* abilitySlot);
    void OnDragAndDroppedHudAbilitySlot(AHudAbilityUI* abilitySlot);
    // the attack / dash into the HUD slot (false: the slot already has it, or no such manager)
    bool EquipToHudSlot(AHudAbilityUI* hudSlot, int evolutionAbilityId);
    bool IsValidSlotToEquipTo(AHudAbilityUI* abilitySlot, int evolutionAbilityId) const;
    void OnAffinityStatUiStartHover(AffinityStatUI* affinityStatUI);
    void OnAbilityMiniCardHoverStarted(AbilityMiniCardUI* abilityMiniCard);
    void OnAbilityMiniCardHoverEnded(AbilityMiniCardUI* abilityMiniCard);
    void OnAffinityStatUiFinishHover(AffinityStatUI*) { OnAffinityStatUiFinishHover(); }
    // the selected unlocked attack into an attack slot of the player (the gamepad's equip buttons)
    void EquipSelectedAttackToSlot(int attackSlot);
    // C#: get_IsAllowingRerolls, get_ShouldAllowSkipping, get_IsOddMutation, get_IsEvenOdds, get_ShouldInstantlyRevealCards,
    // get_HasRevealedAllCards, get_IsUpgradeButtonAvailable
    bool IsAllowingRerolls() const;
    bool ShouldAllowSkipping() const;
    bool IsOddMutation() const;
    bool IsEvenOdds() const;
    bool ShouldInstantlyRevealCards() const;
    bool HasRevealedAllCards() const { return _numCardsStillToReveal < 1; }
    bool IsUpgradeButtonAvailable() const { return _evolutionMode == EvolutionMode_Standard; }
    bool CardInputAllowed() const;

    int _evolutionPickerType, _evolutionMode;
    Canvas* _canvas;
    Transform* _evolutionCardParent;
    ObjRef _evolutionChoicePrefab;
    Image* _daytimeBackground;
    LocalizeStringEvent* _titleLocKeyHandler;
    LocalizedStringRef _regularEvolutionTitleLocKey, _branchingEvolutionTitleLocKey, _oddMutationsTitleLocKey;
    Animator* _upgradeAndRerollAnimator;
    int _numCardsStillToReveal;
    Task* _forceRevealCardsCoroutine;
    bool _hasRevealedAnyCards;
    float _timeRevealedAllCards;
    Ref<EvolutionChoiceCardUI> _currentHoveredCardChoice;
    std::vector<EvolutionChoiceCardUI*> _availableCards;
    TextMeshProUGUI* _carcinisationLevelText;
    Color _defaultCarcinisationTextColor;
    GameObject* _continueButton;
    GameObject* _attackSlotsPanelRoot;
    std::vector<UnlockedAttackSlot*> _attackSlots;
    GameObject* _ultimatesSlotsPanelRoot;
    std::vector<UnlockedAttackSlot*> _ultimateSlots;
    GameObject* _dashSlotsPanelRoot;
    std::vector<UnlockedDashSlot*> _dashSlots;
    LocalizeStringEvent* _newLoadoutLocKeyHandler;
    LocalizedStringRef _attackNewLoadoutLocKey, _ultimateNewLoadoutLocKey, _dashNewLoadoutLocKey;
    Button* _rerollButton;
    ButtonStateVisualModifier* _rerollButtonVisualModifier;
    TextMeshProUGUI* _rerollCostTxt;
    GreyscaleMaterialController* _rerollsGreyscaleMaterialController;
    int _numberOfRerolls, _currentRerollCost;
    std::vector<int> _evolutionsAlreadyRolled;
    Button* _upgradeButton;
    ButtonStateVisualModifier* _upgradeButtonVisualModifier;
    TextMeshProUGUI* _upgradeCostTxt;
    GreyscaleMaterialController* _upgradeGreyscaleMaterialController;
    Button* _skipEvolutionsButton;
    Button* _skipSpecializationsButton;
    GreyscaleMaterialController* _skipGreyscaleMaterialController;
    SpecializationPickerUI* _specializationPickerUI;
    GameObject* _regularEvolutionsRoot;
    float _delayAfterReactingToChoiceBeforeReactingToMain;
    AkEventRef _onShowEvent, _onHideEvent, _onAbilityEquipEvent;
    int _numberOfUpgrades;
    std::vector<EvolutionUpgradeData> _evolutionsToUpgrade;
    int _currentUpgradeCost;
    Ref<EvolutionChoiceCardUI> _chosenCard;
    bool _isShowingChangeLoadoutState;
    // C#: CleanupPoll: the poll's countdown and result labels hidden (C#-ok: the poll itself, Twitch)
    void CleanupPoll();
    TwitchPollCountdownUI* _twitchPollCountdownUI;
    PollChosenPercentageFeedbackUI *_rerollPollResultUI, *_upgradePollResultUI, *_skipPollResultUI;
    AbilityTooltipController* _abilityTooltipController;
    CarcinisationMeterUI* _carcinisationMeterUI;
    GenericTooltip* _affinityStatUiTooltip;
    GenericTooltip* _specializationAbilityUiTooltip;
    std::vector<std::string> _reusableKeywords;
    Color _carcinisationScoreIncreaseColour;
    AffinityPointsSnapshot* m_futureAffinityPoints;      // C#: the clone UpdateFuturePotentialAffinityPoints hands out
    void UpdateFuturePotentialAffinityPoints(EvolutionChoiceCardUI* abilityCard);
    bool _isShowingStubbornTooltip;     // the Stubborn seal's tooltip shows instead of the card's
    ShortcutHint* _continueShortcutHint;
    ShortcutHint* _rerollShortcutHint;
    ShortcutHint* _upgradeShortcutHint;
    ShortcutHint* _skipShortcutHint;
    Ref<AUnlockedSlot> _lastValidGamepadEquippableAbilitySelected;
    Ref<AHudAbilityUI> _lastValidEquippableHudSlotSelected, _lastValidEquippableHudSlotHoveredOver;
    DraggableGhostSlot* _draggableGhostSlot;
    RectTransform* _mainCanvasDraggingRect;
    std::vector<AffinityStatUI*> _affinityStatUis;
    bool m_loadoutEventsBound;
    std::vector<EvolutionUpgradeData>* _cachedEvolutionUpgradesToChooseFrom;
    std::vector<EvolutionUpgradeData> m_forcedEvolution;      // ShowAsChosenEvolution's list
    float _timeWhenScreenWasShown;
    Ref<PlayerCharacter> _currentAffectedPlayerCharacter, _currentPlayer;
    bool _isForcingASingleEvolutionToAutoGain;
    int _currentAttackOrDashPanelState;
    GameObject* _quickLevelUpsRoot;
    Image* _quickLevelUpsDisabledVisual;
    Image* _quickLevelUpsEnabledVisual;
    int _numQuickLevelsUpsNeededInARunToShow, _currentNumLevelsUpsInCurrentRun;
    float _maxTimeBetweenLevelUpsToCount, _timeLastActivatedLevelUp;
    bool _isQuickLevelUpsEnabled;
    GameObject* _popupButtonsRoot;
    GameObject* _evolutionsPopup;
    GameObject* _secondaryStatsPopup;
    bool m_specializationEventsBound, m_mutagenEventBound;
    // input: hold actions (Reroll / Upgrade) and the selection a hover follows
    float m_rerollHeld, m_upgradeHeld;
    bool m_rerollDone, m_upgradeDone;
    Ref<GameObject> m_lastSelected;
    bool m_screenActive;
};

} // namespace crab

#endif
