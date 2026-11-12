// World.UI.Challenges: the main menu's challenges page - the tiers of the challenge tree (their challenges, the lock
// between tiers and the tier's gift), a challenge's card (its details, bans and perceived difficulty; flipped for
// the bans) and starting a challenge run.
//
// The game hovers the boxes with the (virtual) mouse; the console's selection stands in for it: the selected box is
// the hovered one, A clicks it and MoreInformation (Y) is the right click.  C#-ok: OnPointerEnter, OnPointerExit,
// OnPointerClick (mouse handlers: the selection drives the same methods)
#ifndef CRAB_UI_CHALLENGES_UI_H
#define CRAB_UI_CHALLENGES_UI_H

#include "../core/csharp.h"
#include "generic_popup.h"
#include "tooltips.h"
#include "../../engine/audio/ak_components.h"
#include "../../engine/ui/localization.h"

namespace crab {

class Button;
class Image;
class TextMeshProUGUI;
class LocalizeStringEvent;
class GreyscaleMaterialController;
class VisualConnector;
class MainMenuScreenUI;
class RectTransform;

// World.UI.Challenges.EChallengeTierLockedBy (flags)
enum EChallengeTierLockedBy { TierLockedBy_Unlocked = 0, TierLockedBy_CurrentTierChallenges = 1, TierLockedBy_NextTierPressure = 2 };

// World.UI.Challenges.EChallengeTierLockedByExt
struct EChallengeTierLockedByExt {
    static bool IsUnlocked(int state) { return state == 0; }
    static bool IsLockedByPressure(int state) { return (state & TierLockedBy_NextTierPressure) != 0; }
    static bool IsLockedByChallenges(int state) { return (state & TierLockedBy_CurrentTierChallenges) != 0; }
};

// World.UI.Challenges.ChallengeLockTooltip: what opens the next tier (a challenge of this one beaten, the next
// tier's pressure beaten)
class ChallengeLockTooltip : public GenericTooltip {
    CRAB_DECLARE_COMPONENT(ChallengeLockTooltip)
public:
    ChallengeLockTooltip() : _challengesUnlockImage(0), _pressureUnlockImage(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Show(int lockedState, int nextTierAssociatedPressure);
    void Hide();
private:
    Image *_challengesUnlockImage, *_pressureUnlockImage;
    ObjRef _lockedImage, _unlockedImage;
};

// World.UI.Challenges.ChallengeLockUI: the lock between two tiers (its tooltip on the mouse's hover)
class ChallengeLockUI : public Component {
    CRAB_DECLARE_COMPONENT(ChallengeLockUI)
public:
    ChallengeLockUI() : _challengeLockTooltip(0), _lockRectTransform(0), _tooltipPosition(0), _lockedState(0), _isNextPressureUnlocked(false),
                        _nextTierAssociatedPressure(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Init(int lockedByState, int nextTierAssociatedPressure, bool shouldShowLock);
    void OnPointerEnter();
    void OnPointerExit();
private:
    ChallengeLockTooltip* _challengeLockTooltip;
    RectTransform* _lockRectTransform;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
    int _lockedState;
    bool _isNextPressureUnlocked;
    int _nextTierAssociatedPressure;
};

// World.UI.Challenges.ChallengeTierConnector: the lines to the next tier (unlocked or blocked) and its lock
class ChallengeTierConnector : public Component {
    CRAB_DECLARE_COMPONENT(ChallengeTierConnector)
public:
    ChallengeTierConnector() : _challengeLockUI(0), _state(0) {}
    void load(LoadContext& ctx, const Node& d);
    bool IsPressureUnlocked() const { return (_state & TierLockedBy_NextTierPressure) == 0; }
    bool HasBeatenChallengeInTier() const { return (_state & TierLockedBy_CurrentTierChallenges) == 0; }
    bool IsNextTierUnlocked() const { return _state == 0; }
    void Init(int lockedState, int nextTierAssociatedPressure, bool shouldShowLock);
private:
    ChallengeLockUI* _challengeLockUI;
    std::vector<VisualConnector*> _connectors;
    int _state;
};

// World.UI.Challenges.PerceivedDifficultyUI
class PerceivedDifficultyUI : public Component {
    CRAB_DECLARE_COMPONENT(PerceivedDifficultyUI)
public:
    PerceivedDifficultyUI() : _greyscaleMaterialController(0) {}
    void load(LoadContext& ctx, const Node& d);
    void GreyOutPerceivedDifficult(bool isGreyedOut);
    GreyscaleMaterialController* Greyscale() const { return _greyscaleMaterialController; }
private:
    GreyscaleMaterialController* _greyscaleMaterialController;
};

// World.UI.Challenges.ChallengesInfoBoxUI: the hovered challenge's card (front: its description, details and
// perceived difficulty; back: its banned evolutions and genetics)
class ChallengesInfoBoxUI : public Component {
    CRAB_DECLARE_COMPONENT(ChallengesInfoBoxUI)
public:
    ChallengesInfoBoxUI();
    void load(LoadContext& ctx, const Node& d);
    int Challenge() const { return _challenge; }
    bool IsUnlocked() const { return _isUnlocked; }
    bool IsHiddenInCurrentBuild() const { return _isHiddenInCurrentBuild; }
    bool IsShowingFrontOfCard() const;
    void SetChallengeInfo(int challenge, bool isUnlocked, bool isHiddenInCurrentBuild);
    void SetIsShowingFrontCard(bool isFrontShowing);
    void HideInfo();
    // C#: ChallengesSelectionScreenUI.OnChallengeRightClicked (it flips the card itself)
    void FlipCard();
private:
    int _challenge;
    bool _isUnlocked, _isHiddenInCurrentBuild;
    GameObject* _frontCardRoot;
    LocalizeStringEvent *_titleLocHandler, *_descriptionLocHandler;
    TextMeshProUGUI* _hiddenInCurrentBuildText;
    Image* _detailsBackground;
    TextMeshProUGUI* _detailsTitle;
    LocalizeStringEvent* _detailsLocHandler;
    GameObject* _perceivedDifficultyRoot;
    std::vector<PerceivedDifficultyUI*> _perceivedDifficultyIcons;
    GameObject* _backCardRoot;
    std::vector<TextMeshProUGUI*> _bannedEvolutions, _bannedGenetics;
    GameObject* _flipCardRoot;
};

// World.UI.Challenges.SelectableChallengesBoxUI: a challenge of a tier (locked, hidden, beaten, finalised; challenge 0
// is the tree's future-content box)
class SelectableChallengesBoxUI : public Component {
    CRAB_DECLARE_COMPONENT(SelectableChallengesBoxUI)
public:
    SelectableChallengesBoxUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    Button* ChallengeButton() const { return _challengeButton; }
    int Challenge() const { return _challenge; }
    int ChallengeDifficulty() const { return _challengeDifficulty; }
    int PerceivedDifficulty() const { return _perceivedDifficulty; }
    bool IsUnlocked() const { return _isUnlocked; }
    bool IsHiddenInCurrentBuild() const { return _isHiddenInCurrentBuild; }
    bool IsBeaten() const { return _isBeaten; }
    bool IsFinalised() const { return _isFinalised; }
    bool WillBeRemotelyEnabledInNearFuture() const { return _willBeRemotelyEnabledInNearFuture; }
    void SetChallenge(int challenge, bool willBeRemotelyEnabledInNearFuture = false);
    void Hide();
    // eventData.button: 0 the left button, 1 the right one
    void OnPointerClick(int button);
    void OnPointerEnter();
    void OnPointerExit();
    void TryFlipCard();
    void PostSelectedInvalidSfx() { _selectedInvalidSfx.post(gameObject()); }
    void PostRightClickedValidSfx() { _rightClickedValidSfx.post(gameObject()); }
    Event1<SelectableChallengesBoxUI*> OnLeftClicked, OnRightClicked, OnHoverStarted, OnHoverFinished;
private:
    void RefreshHiddenAndLockedStates();
    Button* _challengeButton;
    Image *_challengeImage, *_lockedImage, *_hiddenInCurrentBuildImage;
    LocalizeStringEvent* _challengeNameLocHandler;
    GreyscaleMaterialController* _greyscaleMaterialController;
    Image *_beatenImage, *_fullyCompletedImage, *_blockedImage;
    AkEventRef _hoverSfx, _selectedValidSfx, _rightClickedValidSfx, _selectedInvalidSfx;
    int _challenge, _challengeDifficulty, _perceivedDifficulty;
    bool _isUnlocked, _isHiddenInCurrentBuild, _isBeaten, _isFinalised, _willBeRemotelyEnabledInNearFuture;
};

// World.UI.Rewards.ChallengesGiftIconUI: the reward of a tier's achievement (until it is unlocked)
class ChallengesGiftIconUI : public Component {
    CRAB_DECLARE_COMPONENT(ChallengesGiftIconUI)
public:
    ChallengesGiftIconUI() : _icon(0), _tooltip(0), _rectTransform(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void Initialize(GenericTooltip* tooltip, int achievement);
    void Hide();
    void OnPointerEnter();
    void OnPointerExit();
private:
    Image* _icon;
    Vec2 _tooltipPadding;
    GenericTooltip* _tooltip;
    RectTransform* _rectTransform;
    ManagedRef _rewardInfo;
};

// World.UI.Challenges.ChallengesTierUI: a tier's challenge boxes, its connector to the next tier and its gift
class ChallengesTierUI : public Component {
    CRAB_DECLARE_COMPONENT(ChallengesTierUI)
public:
    ChallengesTierUI() : _challengeTierConnector(0), _giftIconUI(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onDestroy() { UnBind(); }
    ChallengesGiftIconUI* GiftIconUI() const { return _giftIconUI; }
    const std::vector<SelectableChallengesBoxUI*>& Boxes() const { return _availableChallengeBoxes; }
    void Init(const std::vector<int>& challenges, int lockedState, int nextTierAssociatedPressure, bool shouldShowLock);
    void SetAsFutureTier();
    void HideTier();
    Event1<SelectableChallengesBoxUI*> OnChallengeLeftClicked, OnChallengeRightClicked, OnChallengeHoverStarted, OnChallengeHoverFinished;
private:
    void UnBind();
    void ForwardLeftClicked(SelectableChallengesBoxUI* box) { OnChallengeLeftClicked.invoke(box); }
    void ForwardRightClicked(SelectableChallengesBoxUI* box) { OnChallengeRightClicked.invoke(box); }
    void ForwardHoverStarted(SelectableChallengesBoxUI* box) { OnChallengeHoverStarted.invoke(box); }
    void ForwardHoverFinished(SelectableChallengesBoxUI* box) { OnChallengeHoverFinished.invoke(box); }
    std::vector<SelectableChallengesBoxUI*> _availableChallengeBoxes;
    ChallengeTierConnector* _challengeTierConnector;
    ChallengesGiftIconUI* _giftIconUI;
};

// World.UI.Challenges.ChallengesSelectionScreenUI
class ChallengesSelectionScreenUI : public Component, public IPanelShortcutsActions {
    CRAB_DECLARE_COMPONENT(ChallengesSelectionScreenUI)
public:
    ChallengesSelectionScreenUI();
    void load(LoadContext& ctx, const Node& d);
    void onDisable();
    void onDestroy() { UnBindTiers(); }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    void PrepareToShow();
    void BTN_MainMenuPressed();
    void BTN_NextPagePressed();
    void BTN_PreviousPagePressed();
    void OnMoreInformation();
    void OnPreviousPage();
    void OnClose();
    void OnNextPage();
private:
    bool HasBeatenAnyChallengeInThisTier(const std::vector<int>& tierChallenges) const;
    void ShowChallengesInfoPopup();
    void FirstTimeStartChallenge();
    void StartChallenge();
    void OnChallengeStartedHover(SelectableChallengesBoxUI* challengeBox);
    void OnChallengeHoverFinished(SelectableChallengesBoxUI* challengeBox);
    void OnChallengeLeftClicked(SelectableChallengesBoxUI* challengeBox);
    void OnChallengeRightClicked(SelectableChallengesBoxUI* challengeBox);
    void Hide();
    void UnBindTiers();
    // the selection as the pointer: hover the selected box, A clicks it
    void UpdatePointer();
    SelectableChallengesBoxUI* BoxOf(GameObject* buttonObject) const;
    void SetPointerBox(SelectableChallengesBoxUI* box);
    void SelectFirstBoxOnPage(bool pageOne);
    MainMenuScreenUI* _mainMenuScreenUI;
    std::vector<ChallengesTierUI*> _availableTiers;
    ChallengesInfoBoxUI* _infoBox;
    InfoIconUI* _infoIcon;
    Button *_nextPageButton, *_previousPageButton;
    LocalizedStringRef _challengesPopupExplanationInfoLocKey, _challengesPopupCloseButtonLocKey;
    GenericTooltip* _tooltip;
    LocalizedStringRef _comingSoonTitleLocKey, _comingSoonDescriptionLocKey;
    AkEventRef _startChallengeAmbienceSfx, _stopChallengeAmbienceSfx, _clickSfx;
    Vec2 _mysteryTooltipPadding;
    SelectableChallengesBoxUI* _currentHoveredChallenge;
    int _selectedChallenge;
    std::vector<ChallengesTierUI*> m_boundTiers;
    bool m_registered;
    int m_shownFrame;
    Ref<SelectableChallengesBoxUI> m_pointerBox;
};

} // namespace crab

#endif
