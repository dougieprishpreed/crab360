// World.UI.CharacterScreen: the in-run character screen (the View button, or the pause screen's button): the player's
// level, the affinity star, the stats by section, the unlocked evolutions (paged) and the carcinisation meter.
//
//   CharacterScreenUI          -> the screen (an AUIScreen that pauses the game while shown)
//   AffinityStarDrawer         -> the five affinities as a star (UILineRenderer) scaled by their points
//   AffinityInfoUI             -> one of the star's points: its points text, greyed out when not linked
//   EvolutionsPanelUI          -> the evolutions' pages (LB / RB) and the close shortcut (B)
//   UnlockedEvolutionsHolderUI -> a page of the unlocked evolutions as mini cards
//   AbilityMiniCardUI          -> an evolution's (or specialisation's) icon, level dots, ban / lock marks and rarity
//   StatSectionDrawerUI        -> a section of stats (a row per stat)
//   PlayerStatInfoUI           -> a stat's name, icon and value (coloured better / worse than the original)
//   CarcinisationMeterUI       -> the carcinisation levels reached (and the one a card would reach)
//
// The pointer (the gamepad's virtual mouse) over an element shows its tooltip: a stat's description (and the terrain
// adaptations' bonuses), an evolution's card, a genetic, the carcinisation level and its effects; an affinity greys
// out the evolutions not linked to it, an evolution the affinities it isn't linked to.
#ifndef CRAB_GAME_UI_CHARACTER_SCREEN_H
#define CRAB_GAME_UI_CHARACTER_SCREEN_H

#include "ui_common.h"
#include "generic_popup.h"
#include "../../engine/ui/localization.h"
#include "../../engine/audio/ak_components.h"
#include <vector>

namespace crab {

class LocalizeStringEvent;
class UILineRenderer;
class GreyscaleMaterialController;
class RarityUISwapper;
class MMFeedbacks;
class LevelDotUI;
class AffinityPointsSnapshot;
class AStatValue;
class GenericTooltip;
class CanvasGroup;
class Canvas;
class PlayerCharacter;
class CharmChanceTooltip;

// World.UI.CharacterScreen.AffinityInfoUI
class AffinityInfoUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(AffinityInfoUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    AffinityInfoUI() : _affinity(0), _tooltipPosition(0), _textMeshPro(0), _onStartHoverFeedback(0), _onFinishedHoverFeedback(0), _greyscaleMaterialController(0) {}
    void load(LoadContext& ctx, const Node& d);
    int Affinity() const { return _affinity; }
    TextMeshProUGUI* TextMeshPro() const { return _textMeshPro; }
    GreyscaleMaterialController* greyscaleMaterialController() const { return _greyscaleMaterialController; }
    void GreyOutAffinity(bool isSupported);
    // the hover: its feedback, then OnStartHover / OnFinishedHover
    void OnPointerEnter();
    void OnPointerExit();
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    Event1<AffinityInfoUI*> OnStartHover, OnFinishedHover;
    int TooltipPosition() const { return _tooltipPosition; }
    const Vec2& TooltipPadding() const { return _tooltipPadding; }
private:
    int _affinity;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
    TextMeshProUGUI* _textMeshPro;
    MMFeedbacks *_onStartHoverFeedback, *_onFinishedHoverFeedback;
    GreyscaleMaterialController* _greyscaleMaterialController;
};

// World.UI.CharacterScreen.AffinityStarDrawer
class AffinityStarDrawer : public Component {
    CRAB_DECLARE_COMPONENT(AffinityStarDrawer)
public:
    AffinityStarDrawer() : _actualStatsLineRenderer(0), _minStatsLineRenderer(0), _maxStatsLineRenderer(0), _greyscaleMaterialController(0),
        _tooltip(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    const std::vector<AffinityInfoUI*>& StarPoints() const { return _starPoints; }
    GreyscaleMaterialController* greyscaleMaterialController() const { return _greyscaleMaterialController; }
    // each affinity's point at its points' share of the range (at least -10..20)
    void RefreshPoints(const AffinityPointsSnapshot* currentAffinityPoints);
    void RefreshGreyOutAffinities(int firstAffinity, int secondAffinity);
    void RefreshGreyOutAffinities(bool areSupported);
private:
    // a star point's hover: its affinity's name and description in the tooltip
    void OnAffinityStatUiStartHover(AffinityInfoUI* affinityInfoUI);
    void OnAffinityStatUiFinishHover(AffinityInfoUI* affinityInfoUI);
    void HideTooltip();
    UILineRenderer* _actualStatsLineRenderer;
    UILineRenderer* _minStatsLineRenderer;
    UILineRenderer* _maxStatsLineRenderer;
    Vec2 _distanceFromCenterToDrawStatPoints;
    std::vector<AffinityInfoUI*> _starPoints;
    GreyscaleMaterialController* _greyscaleMaterialController;
    GenericTooltip* _tooltip;
    bool m_bound;
};

// World.UI.CharacterScreen.CarcinisationLevelUI
class CarcinisationLevelUI : public Component {
    CRAB_DECLARE_COMPONENT(CarcinisationLevelUI)
public:
    CarcinisationLevelUI() : _level(0), _unlockedVisuals(0), _lockedVisuals(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void SimulateFutureVisuals(int futureLevel);
private:
    int _level;
    GameObject* _unlockedVisuals;
    GameObject* _lockedVisuals;
};

// World.UI.CharacterScreen.CarcinisationMeterUI: the levels reached; the pointer over it shows what carcinisation is
// and the run's carcinisation effects (each in a tooltip rented while shown)
class CarcinisationMeterUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(CarcinisationMeterUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    CarcinisationMeterUI();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void RefreshSimulatedFutureVisuals(int futureLevel);
    void OnPointerEnter();
    void OnPointerExit();
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
private:
    void SetupEffectsTooltips();
    void TrySetupEffectTooltip(GenericTooltip* tooltip, int effect);
    RectTransform* _rectTransform;
    std::vector<CarcinisationLevelUI*> _carcinisationLevels;
    std::string _carcinisationKeyword;
    GenericTooltip* _carcinisationDescriptionTooltip;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
    Transform* _effectsParent1;
    Transform* _effectsParent2;
    GenericTooltip *_carcinisationIntroEffect1Tooltip, *_carcinisationIntroEffect2Tooltip, *_carcinisationAddedEffect1Tooltip,
        *_carcinisationAddedEffect2Tooltip, *_carcinisationAddedEffect3Tooltip;
};

// World.UI.AbilityMiniCardUI
class AbilityMiniCardUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(AbilityMiniCardUI)
public:
    AbilityMiniCardUI();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    int AbilityId() const { return m_abilityId; }
    int SpecializationAbilityId() const { return m_specializationAbilityId; }
    bool IsBanned() const { return _isBanned; }
    bool IsLocked() const { return _isLocked; }
    void SetAbility(int abilityId, int specializationAbilityId, bool showBan = false, bool showLevelDots = false, bool showRarity = false);
    void ClearAbility();
    void GreyOutAbility(bool isGreyedOut);
    int EvolutionTooltipPosition() const { return _evolutionTooltipPosition; }
    const Vec2& EvolutionTooltipPadding() const { return _evolutionTooltipPadding; }
    const Vec2& SpecializationTooltipPadding() const { return _specializationTooltipPadding; }
    // the hover and click (the selection's: the game's mouse pointer)
    void OnPointerEnter();
    void OnPointerExit();
    void OnPointerClick() { OnClickedEvent.invoke(this); }
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    void uiPointerClick() { OnPointerClick(); }
    Event1<AbilityMiniCardUI*> OnHoverStartedEvent, OnHoverEndedEvent, OnClickedEvent;
private:
    void SetLevelDots(int currentLevel, int maxLevel, int specializationLevelToShow, bool hasInfiniteUpgrades);
    void HideLevelDots();
    Image* _abilityImage;
    Image* _banImage;
    Image* _lockedImage;
    Transform* _levelDotsRoot;
    ObjRef _levelDotUIPrefab;
    LevelDotUI* _levelDots[5];
    GameObject* _infinitelyUpgradeableParent;
    TextMeshProUGUI* _infinitelyUpgradeableCurrentLevelText;
    RarityUISwapper* _rarityUISwapper;
    GreyscaleMaterialController* _greyscaleMaterialController;
    int _evolutionTooltipPosition;
    Vec2 _evolutionTooltipPadding;
    Vec2 _specializationTooltipPadding;
    MMFeedbacks *_onStartHoverFeedback, *_onFinishedHoverFeedback;
    int m_abilityId, m_specializationAbilityId;
    bool _isBanned, _isLocked;
};

// World.UI.CharacterScreen.UnlockedEvolutionsHolderUI
class UnlockedEvolutionsHolderUI : public Component {
    CRAB_DECLARE_COMPONENT(UnlockedEvolutionsHolderUI)
public:
    UnlockedEvolutionsHolderUI()
        : _maxEvolutionsToShow(0), _abilityParentRoot(0), _evolutionAbilityTooltip(0), _specializationAbilityTooltip(0), _specialTooltip(0), _currentPage(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable() {
        HideTooltip();
        InitializeData();
    }
    void onDisable() {
        HideTooltip();
        CleanupData();
    }
    int NumEvolutionsPerPage() const { return (int)_abilityMiniCards.size(); }
    int CurrentPage() const { return _currentPage; }
    // the page's unlocked evolutions as mini cards (pooled), the slots past the last one emptied
    void InitializeData();
    void RefreshGreyOut(int affinity, bool shouldShowAll = false);
    void RefreshPage(int page) {
        _currentPage = page;
        InitializeData();
    }
    // a mini card's hover passed on (the character screen's affinity star follows it)
    Event1<AbilityMiniCardUI*> OnHoverStartedEvent, OnHoverEndedEvent;
private:
    void CleanupData();
    void HideTooltip();
    // the evolution's tooltip by the card (the side away from the screen's middle), its specialisation's and its charm
    // chance's after it
    void OnAbilityHoverStarted(AbilityMiniCardUI* abilityMiniCard);
    void OnAbilityHoverEnded(AbilityMiniCardUI* abilityMiniCard);
    void BindCard(AbilityMiniCardUI* card, bool bind);
    CharmChanceTooltip* _specialTooltip;
    ObjRef _abilityMiniCardPrefab;
    int _maxEvolutionsToShow;
    std::vector<AbilityMiniCardUI*> _abilityMiniCards;
    Transform* _abilityParentRoot;
    GenericTooltip* _evolutionAbilityTooltip;
    GenericTooltip* _specializationAbilityTooltip;
    int _currentPage;
};

// World.UI.CharacterScreen.EvolutionsPanelUI
class EvolutionsPanelUI : public Component, public IPanelShortcutsActions {
    CRAB_DECLARE_COMPONENT(EvolutionsPanelUI)
public:
    EvolutionsPanelUI() : _unlockedEvolutionsHolder(0), _showButtons(false), _nextPageButton(0), _previousPageButton(0), _currentPage(0), _maxPage(0), m_hooked(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    UnlockedEvolutionsHolderUI* UnlockedEvolutionsHolder() const { return _unlockedEvolutionsHolder; }
    void NextPage();
    void PreviousPage();
    void CloseScreen();
    void OnClose();
    Event0 OnEvolutionPanelPageChanged;
private:
    void RefreshPageButtons();
    UnlockedEvolutionsHolderUI* _unlockedEvolutionsHolder;
    bool _showButtons;
    Button* _nextPageButton;
    Button* _previousPageButton;
    int _currentPage, _maxPage;
    bool m_hooked;
};

// World.UI.CharacterScreen.PlayerStatInfoUI
class PlayerStatInfoUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(PlayerStatInfoUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    PlayerStatInfoUI();
    void load(LoadContext& ctx, const Node& d);
    void onEnable() { RefreshAssociatedStat(); }
    void onDisable() { Unbind(); }
    int Stat() const { return _stat; }
    void SetStatType(int stat);
    void RefreshAssociatedStat();
    int TooltipPosition() const { return _tooltipPosition; }
    const Vec2& TooltipPadding() const { return _tooltipPadding; }
    void uiPointerEnter() { OnHoverStartedEvent.invoke(this); }
    void uiPointerExit() { OnHoverEndedEvent.invoke(this); }
    Event1<PlayerStatInfoUI*> OnHoverStartedEvent, OnHoverEndedEvent;
private:
    void RefreshStatValue();
    void OnStatChanged() { RefreshStatValue(); }
    void Unbind();
    int _stat;
    LocalizeStringEvent* _statNameLocHandler;
    TextMeshProUGUI* _statValueTmp;
    Image* _image;
    Color _defaultColour, _betterColour, _worseColour;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
    AStatValue* m_associatedStatValue;
    bool m_bound;
};

// World.UI.CharacterScreen.StatSectionDrawerUI
class StatSectionDrawerUI : public Component {
    CRAB_DECLARE_COMPONENT(StatSectionDrawerUI)
public:
    StatSectionDrawerUI() : _statHolderParent(0), _tooltip(0), m_initialized(false), m_nextTerrainTooltip(-1), m_lastShownStat(0), m_waitingOn(0) {
        for (int i = 0; i < 3; ++i) _additionalRentableTooltips[i] = 0;
    }
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onEnable() { HideTooltip(); }
    // C#: StatSectionDrawerUI.OnDisable (one body with OnStatHoverEnded)
    void onDisable() { HideTooltip(); }
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    const std::vector<int>& AssociatedStats() const { return _associatedStats; }
private:
    void Init();
    // a stat's name and description by its row; the terrain adaptation's sand, snow and water bonuses follow in rented
    // tooltips, each once the one before has its place
    void OnStatHoverStarted(PlayerStatInfoUI* statInfoUI);
    void OnStatHoverEnded(PlayerStatInfoUI*) { HideTooltip(); }
    void TryShowNextTerrainAdaptationTooltip(int tooltipIndexToUse, int lastShownStat);
    void HideTooltip();
    GenericTooltip* _additionalRentableTooltips[3];
    int m_nextTerrainTooltip, m_lastShownStat;     // C#: TriggerWhenFinalisedPositioning's pending call
    GenericTooltip* m_waitingOn;
    ObjRef _prefab;
    std::vector<PlayerStatInfoUI*> _playerStats;
    Transform* _statHolderParent;
    GenericTooltip* _tooltip;
    std::vector<int> _associatedStats;
    bool m_initialized;
};

// World.UI.CharacterScreen.GeneticIconUI: a genetic of the run (its icon); the pointer over it shows the genetic's
// name and description
class GeneticIconUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(GeneticIconUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    GeneticIconUI() : _rectTransform(0), _geneticImage(0), _tooltip(0), _tooltipPosition(0), _genetic(-1) {}
    void load(LoadContext& ctx, const Node& d);
    void SetUpGenetic(int genetic);
    void Hide() { gameObject()->setActive(false); }
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    void OnPointerEnter();
    void OnPointerExit();
private:
    RectTransform* _rectTransform;
    Image* _geneticImage;
    GenericTooltip* _tooltip;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
    int _genetic;          // Nullable<EGenetic> (-1 = none)
};

// World.UI.CharacterScreen.CharacterScreenUI
class CharacterScreenUI : public Component {
    CRAB_DECLARE_COMPONENT(CharacterScreenUI)
public:
    CharacterScreenUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onEnable();
    void onDisable();
    void onDestroy();
    void SetShowFullEvolutionsPanel(bool showFullEvolutionsPanel);
private:
    void RefreshAffinityStar();
    void TryRefreshAffinityStar(int affinity, int points);
    void OnPlayerSpawnedOrSwapped(PlayerCharacter* player);
    void RefreshPlayerLevel();
    void OnAffinityStartHover(AffinityInfoUI* affinityInfo);
    void OnAffinityFinishHover(AffinityInfoUI* affinityInfo);
    void OnAbilityCardStartHover(AbilityMiniCardUI* abilityMiniCard);
    void OnAbilityCardFinishHover(AbilityMiniCardUI* abilityMiniCard);
    void OnEvolutionPanelPageChanged();
    Canvas* _canvas;
    CanvasGroup* _canvasGroup;
    LocalizeStringEvent* _playerLevelLocHandler;
    LocalizedStringRef _playerLevelLocKey;
    AffinityStarDrawer* _affinityStarDrawer;
    UnlockedEvolutionsHolderUI* _unlockedEvolutionsHolderUI;
    GameObject* _genticsRoot;
    class GeneticIconUI* _firstGeneticUI;
    class GeneticIconUI* _secondGeneticUI;
    void SetGenetics();
    TextMeshProUGUI* _carcinisationLevelText;
    EvolutionsPanelUI* _evolutionPanelUI;
    int _currentHoveredAffinity;
    EvolutionsPanelUI* _fullEvolutionsPanelUI;
    AkEventRef _popUpSfx, _closeSfx;
    bool _isAffinityStarDirty;
    bool m_bound, m_pageBound, m_screenActive;
};

} // namespace crab

#endif
