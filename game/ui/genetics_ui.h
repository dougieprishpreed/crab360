// World.UI.Genetics: the genetics picked before a run (in the gameplay scene, before the player spawns).
//
//   GeneticsManagerUI              -> asks for the run's genetics (one, or two spliced once splicing is unlocked outside
//                                     challenges), then confirms them and the map starts
//   SingleGeneticSelectionScreenUI -> one genetic (or a random one, with a highlight roulette)
//   DoubleGeneticSelectionScreenUI -> two genetics spliced into a helix, from a seeded choice of the unlocked ones
//   SelectableGeneticBoxUI         -> a genetic's box: locked, banned by the challenge, its best pressure beaten
//   RandomGeneticBoxUI             -> the random genetic's box
//   GeneticDescription             -> the hovered genetic's title, description and unlock progress
//   GeneticsMicrobeManager/Microbe -> the background microbes swimming about
//
// The game moves a virtual mouse with the gamepad here; the port's selection is that pointer (a selected box is the
// hovered one, A clicks it; locked boxes stay reachable to show their requirements).
#ifndef CRAB_GAME_UI_GENETICS_UI_H
#define CRAB_GAME_UI_GENETICS_UI_H

#include "ui_common.h"
#include "generic_popup.h"
#include "../save/save_data.h"
#include "../world/mapgen/seeds.h"
#include "../../engine/audio/ak_components.h"
#include "../../engine/ui/localization.h"
#include "../feedbacks/mmf.h"

namespace crab {

class Animator;
class GenericTooltip;
class InfoIconUI;
class LocalizeStringEvent;
class MMProgressBar;
class SelectableGeneticBoxUI;
class RandomGeneticBoxUI;

// World.UI.Genetics.GeneticDescription
class GeneticDescription : public Component {
    CRAB_DECLARE_COMPONENT(GeneticDescription)
public:
    GeneticDescription();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    int Genetic() const { return _genetic; }
    void SetGenetic(int genetic, bool isUnlocked, bool isHiddenInCurrentBuild);
    void SetRandomGenetic();
    void HideInfo();
    void SetInstructionTextVisible(bool visible);
private:
    int _genetic;
    TextMeshProUGUI* _instructionText;
    LocalizeStringEvent* _titleLocHandler;
    LocalizedStringRef _bannedFormatLocKey;
    LocalizeStringEvent* _descriptionLocHandler;
    MMProgressBar* _unlockProgressBar;
    TextMeshProUGUI* _hiddenInCurrentBuildText;
    GameObject* _highestDifficultyBeatenRoot;
    TextMeshProUGUI* _highestDifficultyBeatenText;
    GameObject* _challengeBeatenWithGeneticRoot;
    Image* _challengeBeatenWithGeneticTickboxImage;
    LocalizedStringRef _randomGeneticTitleLocKey, _randomGeneticDescriptionLocKey;
};

// World.UI.Genetics.SelectableGeneticBoxUI
class SelectableGeneticBoxUI : public Component {
    CRAB_DECLARE_COMPONENT(SelectableGeneticBoxUI)
public:
    SelectableGeneticBoxUI();
    void load(LoadContext& ctx, const Node& d);
    Button* GeneticButton() const { return _geneticButton; }
    int Genetic() const { return _genetic; }
    bool IsUnlocked() const { return _isUnlocked; }
    bool IsHiddenInCurrentBuild() const { return _isHiddenInCurrentBuild; }
    bool IsBlocked() const { return _isBlocked; }
    virtual void SetGenetic(int genetic);
    void Hide();
    virtual void OnPointerClick();
    void OnPointerEnter();
    void OnPointerExit();
    void HighestDifficultyBeatenHoverStarted();
    void HighestDifficultyBeatenHoverEnded();
    bool onMessage(const char* fn, const Node& param);
    void SetDarwinChoiceHighlight(bool isSelected);
    Event1<SelectableGeneticBoxUI*> OnClicked, OnHoverStarted, OnHoverFinished;
    Image* DarwinChoiceHighlightImage() const { return _darwinChoiceHighlightImage; }
protected:
    void RefreshHiddenAndLockedStates();
    Button* _geneticButton;
    Image *_geneticImage, *_lockedImage, *_blockedImage, *_hiddenInCurrentBuildImage;
    GameObject* _highestDifficultyBeatenRoot;
    TextMeshProUGUI* _highestDifficultyBeatenText;
    GameObject* _challengeBeatenWithGeneticRoot;
    Image* _challengeBeatenWithGeneticTickboxImage;
    Image* _darwinChoiceHighlightImage;
    AkEventRef _hoverSfx, _selectedValidSfx, _selectedInvalidSfx;
    LocalizedStringRef _geneticsHighestBeatenByTitleLocKey, _geneticsHighestBeatenByDescriptionLocKey;
    RectTransform* _rectTransform;
    GenericTooltip* _tooltip;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
    int _genetic;
    bool _isUnlocked, _isHiddenInCurrentBuild, _isBlocked;
};

// World.UI.Genetics.RandomGeneticBoxUI
class RandomGeneticBoxUI : public Component {
    CRAB_DECLARE_COMPONENT(RandomGeneticBoxUI)
public:
    RandomGeneticBoxUI() : _button(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    Button* GetButton() const { return _button; }
    void OnPointerClick() { OnClicked.invoke(this); }
    void OnPointerEnter() { OnHoverStarted.invoke(this); }
    void OnPointerExit() { OnHoverFinished.invoke(this); }
    Event1<RandomGeneticBoxUI*> OnClicked, OnHoverStarted, OnHoverFinished;
private:
    Button* _button;
};

// the boxes' pointer events from the selection (the virtual mouse): entering / leaving the selected box, A clicks it
struct GeneticBoxPointer {
    GameObject* hovered;
    u32 lastFrame;
    GeneticBoxPointer() : hovered(0), lastFrame(0) {}
    void Update(const std::vector<SelectableGeneticBoxUI*>& boxes, RandomGeneticBoxUI* randomBox);
    void Reset();
};

// World.UI.Genetics.SingleGeneticSelectionScreenUI
class SingleGeneticSelectionScreenUI : public Component {
    CRAB_DECLARE_COMPONENT(SingleGeneticSelectionScreenUI)
public:
    SingleGeneticSelectionScreenUI();
    void load(LoadContext& ctx, const Node& d);
    void onEnable() { ScreenManagement::SetScreenUIActive(this, true); }
    void onDisable() { ScreenManagement::SetScreenUIActive(this, false); }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void Show();
    void Hide();
    Event1<int> OnChoseGenetic;
    Event0 OnRandomGeneticSelected;
private:
    void Unbind();
    void OnGeneticHoverStarted(SelectableGeneticBoxUI* geneticBox);
    void OnGeneticHoverFinished(SelectableGeneticBoxUI* geneticBox);
    void OnGeneticClicked(SelectableGeneticBoxUI* geneticBox);
    void OnRandomGeneticHoverStarted(RandomGeneticBoxUI* randomGeneticBox);
    void OnRandomGeneticHoverFinished(RandomGeneticBoxUI* randomGeneticBox);
    void OnRandomGeneticClicked(RandomGeneticBoxUI* randomGeneticBox);
    void StopSelectRandomGeneticCoroutine() { m_rouletteState = Roulette_Off; }
    void UpdateRoulette();
    GeneticDescription* _currentlyHoveredGeneticDescription;
    std::vector<SelectableGeneticBoxUI*> _availableGenetics;
    RandomGeneticBoxUI* _randomGenetic;
    int _numberOfHighlightsRangeMin, _numberOfHighlightsRangeMax;
    AnimationCurve _delayBeforeHighlightsCurve;
    float _delayBeforeStartingGame;
    AkEventRef _startOfRandomisationSfx, _randomGeneticHighlightedSfx, _finalGeneticSelectedSfx;
    bool m_bound;
    GeneticBoxPointer m_pointer;
    // CoSelectRandomGenetic
    enum { Roulette_Off, Roulette_Highlighting, Roulette_Starting };
    int m_rouletteState;
    std::vector<SelectableGeneticBoxUI*> m_rouletteBoxes;
    SelectableGeneticBoxUI *m_rouletteSelected, *m_roulettePrevious;
    int m_rouletteNumHighlights, m_rouletteIndex;
    float m_rouletteWait;
};

// World.UI.Genetics.DoubleGeneticSelectionScreenUI
class DoubleGeneticSelectionScreenUI : public Component {
    CRAB_DECLARE_COMPONENT(DoubleGeneticSelectionScreenUI)
public:
    DoubleGeneticSelectionScreenUI();
    void load(LoadContext& ctx, const Node& d);
    void onEnable() { ScreenManagement::SetScreenUIActive(this, true); }
    void onDisable() { ScreenManagement::SetScreenUIActive(this, false); }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    void Show(const NullableInt& initiallySelectedGenetic, const std::vector<int>* preChosenGenetics);
    void Hide();
    void BTN_SkipSplicingButtonClicked();
    Event2<int, int> OnChoseGenetics;
    Event0 OnSkippedGenetics;
    GeneticDescription* FirstSelectedGeneticDescription() const { return _1stSelectedGeneticDescription; }
    GeneticDescription* SecondSelectedGeneticDescription() const { return _2ndSelectedGeneticDescription; }
    void UnbindChoices();
private:
    GeneticDescription* CurrentlyHoveredGeneticDescription() const {
        return _1stSelectedGenetic.hasValue ? _2ndSelectedGeneticDescription : _1stSelectedGeneticDescription;
    }
    void DelayedShowHelixBlueAnim();
    void OnGeneticHoverStarted(SelectableGeneticBoxUI* geneticBox);
    void OnGeneticHoverFinished(SelectableGeneticBoxUI* geneticBox);
    void OnGeneticClicked(SelectableGeneticBoxUI* geneticBox);
    void FinaliseChoiceAnimations();
    void OnHelixAnimationComplete();
    Animator* _helixAnimator;
    float _delayBeforeStartingAfterChoosingGenetic, _delayNeededToHideChoices;
    Button* _skipGeneticsSplicingBtn;
    SeedIndexRandom _randomProvider;
    bool m_hasRandomProvider;
    GeneticDescription *_1stSelectedGeneticDescription, *_2ndSelectedGeneticDescription;
    NullableInt _1stSelectedGenetic;
    bool _hasFinalisedGenetics;
    std::vector<SelectableGeneticBoxUI*> _availableGenetics;
    TextMeshProUGUI* _antiSaveScumText;
    InfoIconUI* _infoIcon;
    AkEventRef _showHelixPart1Sfx, _showHelixPart2Sfx;
    bool m_bound;
    GeneticBoxPointer m_pointer;
    // CoHideAndRefreshChoices, Invoke(DelayedShowHelixBlueAnim / OnHelixAnimationComplete), ShowSplicingInfoTooltip
    bool m_refreshing;
    float m_refreshWait;
    int m_geneticToShowAfterwards;
    float m_helixBlueWait, m_helixCompleteWait, m_splicingInfoWait;
};

// World.UI.Genetics.GeneticsManagerUI
class GeneticsManagerUI : public Component, public IPanelShortcutsActions {
    CRAB_DECLARE_COMPONENT(GeneticsManagerUI)
public:
    GeneticsManagerUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable() { PanelShortcuts::Register(this); }
    void onDisable() { PanelShortcuts::Unregister(this); }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void TryShow();
    void Hide();
    // PanelShortcuts: B goes back to the screen the run was started from
    void OnClose();
    // C#-ok: OnMoreInformation, OnPreviousPage, OnNextPage (no action on this screen)
    // the scripted test runs (ui_script "newrun") pick the first unlocked genetic at once
    static bool AutoConfirmForTests;
    static int AutoConfirmGeneticForTests, AutoConfirmSecondGeneticForTests;     // -1: the first unlocked one / none
private:
    void Show(bool canPickDoubleGenetics);
    void Unbind();
    void BindSingle();
    void OnChoseSingleGenetic(int genetic);
    void OnChoseDoubleGenetics(int initialGenetic, int secondGenetic);
    void OnSkippedDoubleGenetics();
    void OnRandomGeneticSelected();
    void StartGame(int initialGenetic, const NullableInt& secondGenetic);
    void StartGame();
    Canvas* _canvas;
    SingleGeneticSelectionScreenUI* _singleGeneticSelectionScreenUI;
    DoubleGeneticSelectionScreenUI* _doubleGeneticSelectionScreenUI;
    Button* _mainMenuButton;
    Component* _levelSelector;
    AkEventRef _startGeneticsAmbienceSfx, _stopGeneticsAmbienceSfx;
    MMTweenType _fadeCurve;
    bool m_singleBound, m_doubleBound;
    u32 m_shownFrame;
};

// World.UI.Genetics.GeneticsMicrobeManager
class Microbe;

class GeneticsMicrobeManager : public Singleton<GeneticsMicrobeManager> {
    CRAB_DECLARE_COMPONENT(GeneticsMicrobeManager)
public:
    GeneticsMicrobeManager() : _swimmableScreenBounds(-20, 50, 2000, 1030), _minMouseMovementNeededToAgitateMicrobes(0), m_hasLastMousePos(false) {}
    void load(LoadContext& ctx, const Node& d);
    const Rect& SwimmableScreenBounds() const { return _swimmableScreenBounds; }
    // C#: Update: the mouse moving faster than the minimum stirs up the microbes under it (on the console the mouse is the
    // gamepad cursor, Unity's virtual mouse device)
    void update();
    int updateFlags() const { return WANT_UPDATE; }
private:
    Rect _swimmableScreenBounds;
    float _minMouseMovementNeededToAgitateMicrobes;
    std::vector<Microbe*> _microbes;
    Vec2 m_lastMousePos;
    bool m_hasLastMousePos;
};

// World.UI.Genetics.Microbe
class Microbe : public Component {
    CRAB_DECLARE_COMPONENT(Microbe)
public:
    enum EState { State_Normal = 0, State_Agitated = 1 };
    Microbe();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void Agitate(const Vec2& directionOfAgitation);
    void ResetAgitation();
    RectTransform* GetRectTransform() const { return _rectTransform; }
private:
    void SetState(int value);
    void ChooseNewMovementDirection();
    Animator* _animator;
    float _movementSpeedWhenNormal, _movementSpeedWhenAgitated, _agitationDuration;
    Vec2 _swimmingInOneDirectionDuration;
    float _chooseNewDirectionTimeRemaining;
    RectTransform* _rectTransform;
    int _state;
    float _agitationTimeRemaining;
    Vec2 _movementDirection;
};

} // namespace crab

#endif
