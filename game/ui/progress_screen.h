// World.UI.ProgressScreen: after a run's results, the progress it made, one screen at a time: the big features
// unlocked (the codex, splicing, endless, challenges, cosmetics: a gift opening on each), the pressure unlocked, the
// challenges' and genetics' progress counting up, the evolutions, specialisations and cosmetics unlocked.  The last
// screen offers the main menu and a restart (death) or another run (win).
//
// The elements are hovered with the mouse in the game (their tooltips); the console's selection does the same
// (IUIEventHandler).  C#-ok: OnPointerEnter, OnPointerExit (the selection's events)
#ifndef CRAB_UI_PROGRESS_SCREEN_H
#define CRAB_UI_PROGRESS_SCREEN_H

#include "../core/csharp.h"
#include "../meta/progress_comparison.h"
#include "ui_common.h"
#include "../../engine/audio/ak_components.h"
#include "../../engine/ui/localization.h"
#include "../../engine/ui/ui_select.h"

namespace crab {

class Animator;
class Image;
class LocalizeStringEvent;
class ProgressBarUI;
class GenericTooltip;
class InfoIconUI;
class RewardIconUI;
class ShortcutHint;
struct InputCallbackContext;

// World.UI.ProgressScreen.EScreenState
enum EScreenState {
    ScreenState_StartingState = 0, ScreenState_UnlockedCodexFeature = 1, ScreenState_Difficulty = 2, ScreenState_UnlockedSplicingFeature = 3,
    ScreenState_UnlockedEndlessFeature = 4, ScreenState_UnlockedChallengesFeature = 5, ScreenState_Challenges = 6, ScreenState_UnlockedCosmeticsFeature = 7,
    ScreenState_Cosmetics = 8, ScreenState_Evolutions = 9, ScreenState_Specialisations = 10, ScreenState_Genetics = 11
};

// World.UI.ProgressScreen.AGenericProgressUnlockUI<T>: an unlockable's box (its name, image, progress bar) that turns
// unlocked with an animation
class AGenericProgressUnlockUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(AGenericProgressUnlockUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    AGenericProgressUnlockUI()
        : _associatedImage(0), _lockedImage(0), _nameLocHandler(0), _descriptionLocHandler(0), _progressBar(0), _animator(0), _initialState(0),
          __isUnlocked(false), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    ProgressBarUI* ProgressBar() const { return _progressBar; }
    bool IsUnlocked() const { return __isUnlocked; }
    void SetIsUnlocked(bool value);
    void Hide() { gameObject()->setActive(false); }
    void PlayUnlockedAnimation();
    void SetProgress(int amount, int fullAmount);
    void OnPointerEnter();
    void OnPointerExit() { OnHoverFinished.invoke(this); }
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    Event1<AGenericProgressUnlockUI*> OnHoverStarted, OnHoverFinished, OnProgressBarHoverStarted, OnProgressBarHoverFinished;
protected:
    void Setup(const LocalizedStringRef* nameLocKey, const LocalizedStringRef* descriptionLocKey, const ObjRef& image, bool isMultiProgressNeeded);
private:
    void ProgressBarHoverStarted() { OnProgressBarHoverStarted.invoke(this); }
    void ProgressBarHoverFinished() { OnProgressBarHoverFinished.invoke(this); }
    void RefreshHiddenAndLockedStates();
    Image *_associatedImage, *_lockedImage;
    LocalizeStringEvent *_nameLocHandler, *_descriptionLocHandler;
    ProgressBarUI* _progressBar;
    Animator* _animator;
    u32 _initialState;
    AkEventRef _hoverSfx;
    bool __isUnlocked, m_bound;
};

// World.UI.ProgressScreen.GeneticProgressUnlockUI
class GeneticProgressUnlockUI : public AGenericProgressUnlockUI {
    CRAB_DECLARE_COMPONENT(GeneticProgressUnlockUI)
public:
    GeneticProgressUnlockUI() : m_genetic(0) {}
    int Genetic() const { return m_genetic; }
    void SetGenetic(int genetic);
private:
    int m_genetic;
};

// World.UI.ProgressScreen.ChallengeProgressUnlockUI
class ChallengeProgressUnlockUI : public AGenericProgressUnlockUI {
    CRAB_DECLARE_COMPONENT(ChallengeProgressUnlockUI)
public:
    ChallengeProgressUnlockUI() : m_challenge(0) {}
    int Challenge() const { return m_challenge; }
    void SetChallenge(int challenge);
private:
    int m_challenge;
};

// World.UI.ProgressScreen.ProgressScreenUI
class ProgressScreenUI : public Component, public CoroutineHost {
    CRAB_DECLARE_COMPONENT(ProgressScreenUI)
public:
    ProgressScreenUI();
    void load(LoadContext& ctx, const Node& d);
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    void Show(const ProgressUnlockedSnapshotComparison& progressSnapshot);
    void Hide();
    void BTN_NextProgressScreenClicked() { TryShowNextState(); }
    void BTN_RetryButtonClicked();
    void BTN_PlayAgainButtonClicked();
    void BTN_MainMenuButtonClicked();
    class CoRevealBigGift;
    class CoRevealChallenges;
    class CoRevealGenetics;
    // the reveals the screen runs (C#: _codexCoroutine ... _geneticsRevealCoroutine): starting one again stops the last
    enum { Reveal_BigGift = 0, Reveal_Challenges = 1, Reveal_Genetics = 2, NumReveals = 3 };
    u32 m_revealToken[NumReveals];
private:
    bool TryGetNextStateWithProgress(int state, int& nextState);
    void TryShowNextState();
    void SetState(int state);
    void RefreshRootVisibilities();
    void EnableInfoIcon(const LocalizedStringRef& titleLocKey, const LocalizedStringRef& descriptionLocKey);
    void DisableInfoIcon();
    void RefreshButtonVisibilities();
    void SetBackgroundState(bool isBigUnlock);
    bool HasMoreProgressForState(int state) const;
    void SetButtonEnabledState(bool isEnabled);
    void HideTooltip();
    void ShowBigFeatureScreen(const ObjRef& image, const LocalizedStringRef& title, const LocalizedStringRef& subTitle, const LocalizedStringRef& description,
                              const AkEventRef& unlockSfx);
    void ShowDifficultyScreen();
    void ShowChallengesUnlocks();
    void ShowCosmeticsUnlocks();
    void ShowEvolutionsUnlocks();
    void ShowSpecialisationsUnlocks();
    void ShowRewardsUnlocks(const std::vector<ManagedRef>& rewards, const std::vector<RewardIconUI*>& elements, int& startIndex, const AkEventRef& unlockSfx);
    void ShowGeneticsUnlocks();
    void OnContinue(const InputCallbackContext& context);
    void OnMainMenu(const InputCallbackContext& context);
    void OnGeneticHoverStarted(AGenericProgressUnlockUI* element);
    void OnGeneticHoverFinished(AGenericProgressUnlockUI*) { HideTooltip(); }
    void UnbindGenetics();
    Component* _levelSelector;
    GameObject* _buttonsRoot;
    Button* _nextScreenButton;
    ShortcutHint* _nextScreenShortcutHint;
    Button* _mainMenuButton;
    ShortcutHint* _mainMenuShortcutHint;
    Button* _restartButton;
    ShortcutHint* _restartShortcutHint;
    Button* _playAgainButton;
    ShortcutHint* _playAgainShortcutHint;
    float _initialDelayBefore1stUpdatingProgressNumbers;
    AnimationCurve _progressRemainingToDelayCurve;
    AkRtpcRef _progressCombo;
    LocalizeStringEvent* _panelTitleLocKey;
    LocalizedStringRef _unlocksTitleLocKey, _progressTitleLocKey;
    Image *_unlocksBackground, *_progressBackground;
    InfoIconUI* _infoIcon;
    Animator* _giftRevealAnimator;
    float _giftRevealDuration, _delayAfterUnlockingBigFeatureSfx;
    GameObject* _bigFeatureRoot;
    Image* _bigFeatureImage;
    LocalizeStringEvent *_bigFeatureTitleLocHandler, *_bigFeatureSubTitleLocHandler, *_bigFeatureDescriptionLocHandler;
    GenericTooltip *_tooltip, *_progressBarTooltip;
    int _currentScreenState;
    ProgressUnlockedSnapshotComparison _progressUnlockedSnapshotComparison;
    // the features
    AkEventRef _challengesSystemUnlockedSfx, _codexSystemUnlockedSfx, _cosmeticsFeatureUnlockedSfx, _endlessFeatureUnlockedSfx, _splicingSystemUnlockedSfx,
        _difficultyUnlockedSfx;
    ObjRef _challengesFeatureUnlockedImage, _codexFeatureUnlockedImage, _cosmeticsFeatureUnlockedImage, _endlessFeatureUnlockedImage,
        _splicingFeatureUnlockedImage;
    LocalizedStringRef _challengesFeatureTitleLocKey, _challengesFeatureSubTitleLocKey, _challengesFeatureDescriptionLocKey;
    LocalizedStringRef _codexFeatureTitleLocKey, _codexFeatureSubTitleLocKey, _codexFeatureDescriptionLocKey;
    LocalizedStringRef _cosmeticsFeatureTitleLocKey, _cosmeticsFeatureSubTitleLocKey, _cosmeticsFeatureDescriptionLocKey;
    LocalizedStringRef _endlessFeatureTitleLocKey, _endlessFeatureSubTitleLocKey, _endlessFeatureDescriptionLocKey;
    LocalizedStringRef _splicingFeatureTitleLocKey, _splicingFeatureSubTitleLocKey, _splicingFeatureDescriptionLocKey;
    LocalizedStringRef _difficultyFeatureLocKey;
    // challenges
    AkEventRef _challengesUnlockedSfx;
    float _delayAfterPlayingChallengesUnlockedSfx;
    GameObject* _challengesRoot;
    std::vector<ChallengeProgressUnlockUI*> _challengesElements;
    int _currentChallengeUnlockStartIndex;
    std::vector<ChallengeProgressComparison> _remainingChallengeProgressToShowForCurrentReveal;
    // cosmetics, evolutions, specialisations
    AkEventRef _cosmeticsUnlockedSfx, _evolutionsUnlockedSfx, _specialisationsUnlockedSfx;
    GameObject *_cosmeticsRoot, *_evolutionsRoot, *_specialisationsRoot;
    std::vector<RewardIconUI*> _cosmeticRewardElements, _evolutionRewardElements, _specialisationRewardElements;
    int _currentCosmeticsUnlockStartIndex, _currentEvolutionsUnlockStartIndex, _currentSpecialisationsUnlockStartIndex;
    LocalizedStringRef _specialisationsInfoIconTitleLocKey, _specialisationsInfoIconDescriptionLocKey;
    // genetics
    float _maxGeneticsProgressTime;
    AkEventRef _geneticsUnlockedSfx;
    float _delayAfterPlayingGeneticUnlockedSfx;
    LocalizedStringRef _geneticsUnlockedByLocKey, _geneticsInfoIconTitleLocKey, _geneticsInfoIconDescriptionLocKey;
    GameObject* _geneticsRoot;
    std::vector<GeneticProgressUnlockUI*> _geneticsElements;
    Vec2 _paddingBetweenDescriptionAndUnlockedByTooltips;
    int _currentGeneticUnlockStartIndex;
    std::vector<GeneticProgressComparison> _remainingGeneticProgressToShowForCurrentReveal;
    std::vector<GeneticProgressUnlockUI*> m_boundGenetics;
    bool m_shown;
    int m_shownFrame;
    float m_continueHeld;
    bool m_continuePerformed;
    float m_mainMenuHeld;
    bool m_mainMenuPerformed;
};

} // namespace crab

#endif
