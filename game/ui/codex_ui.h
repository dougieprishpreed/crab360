// World.UI.Codex: the codex book (the main menu's and the pause screen's) - a start page linking the sections (My
// stats, Bestiary, Evolutions, Genetics, Achievements), each with its entries on the left page and the hovered or
// clicked entry on the right one; the tabs switch sections (LB / RB).
//
// The entries are buttons the game also hovers with the mouse; the console's selection drives the same hover and click
// methods (IUIEventHandler).  C#-ok: OnPointerEnter, OnPointerExit, OnPointerClick (the selection's events)
#ifndef CRAB_UI_CODEX_UI_H
#define CRAB_UI_CODEX_UI_H

#include "../core/csharp.h"
#include "generic_popup.h"
#include "genetics_ui.h"
#include "../world/evolutions/evolution.h"
#include "../world/stats/fact_db.h"
#include "../save/save_data.h"
#include "../../engine/audio/ak_components.h"
#include "../../engine/ui/localization.h"
#include "../../engine/ui/ui_select.h"

namespace crab {

class Image;
class Canvas;
class Toggle;
class TextMeshProUGUI;
class LocalizeStringEvent;
class MMProgressBar;
class RewardIconUI;
class GenericTooltip;
class InfoIconUI;
class CodexManager;

// World.UI.Codex.ECodexSection
enum ECodexSection { CodexSection_Contents = 0, CodexSection_MyStats = 1, CodexSection_Bestiary = 2, CodexSection_Evolutions = 3,
    CodexSection_Genetics = 4, CodexSection_Achievements = 5 };

// C#: LocalizedStringExt.SetVariable on a LocalizeStringEvent's string (an int or a text variable)
void codex_set_loc_variable(LocalizeStringEvent* e, const char* name, int value);
void codex_set_loc_variable(LocalizeStringEvent* e, const char* name, const std::string& value);
// C#: LayoutHelpers.RefreshUILayoutGroupsImmediateAndRecursive
void codex_refresh_layout(GameObject* root);
// the codex pages' hover targets (ReactToHoverUI) take the selection: the console's pointer
void codex_make_hover_targets_selectable(GameObject* root);


// World.UI.Codex.CodexSectionsInfoHolder / AchievementsSectionsInfoHolder (GlobalGameDataHolder): a section's title and
// description
struct CodexSectionInfo {
    LocalizedStringRef _titleLocKey, _descriptionLocKey;
};
const CodexSectionInfo* codex_section_info(int section);
const CodexSectionInfo* codex_achievements_section_info(int achievementCategory);

// World.UI.ProgressScreen.ProgressBarUI: a progress bar with its "amount/needed" text
class ProgressBarUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(ProgressBarUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    void OnPointerEnter() { OnProgressBarHoverStarted.invoke(); }
    void OnPointerExit() { OnProgressBarHoverFinished.invoke(); }
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    ProgressBarUI() : _progressBarWithText(0) {}
    void load(LoadContext& ctx, const Node& d);
    MMProgressBar* ProgressBarWithText() const { return _progressBarWithText; }
    // (C#: the pages' SetProgress)
    void SetProgress(int amount, int fullAmount);
    Event0 OnProgressBarHoverStarted, OnProgressBarHoverFinished;
private:
    MMProgressBar* _progressBarWithText;
};

// World.UI.Codex.ACodexPageUI: a section's right page
class ACodexPageUI : public Component {
    CRAB_DECLARE_COMPONENT(ACodexPageUI)
public:
    void ToggleVisibility(bool isShowing) { gameObject()->setActive(isShowing); }
};

// World.UI.Codex.ACodexSectionUI: a section's left page (its linked right page)
class ACodexSectionUI : public Component {
    CRAB_DECLARE_COMPONENT(ACodexSectionUI)
public:
    ACodexSectionUI() : linkedPageUI(0), _sectionTitle(0), _titleLocHandler(0) {}
    void load(LoadContext& ctx, const Node& d);
    virtual int Section() const = 0;
    virtual void Init() {}
    void ToggleSectionVisibility(bool showing);
    ACodexPageUI* LinkedPage() const { return linkedPageUI; }
protected:
    ACodexPageUI* linkedPageUI;
    TextMeshProUGUI* _sectionTitle;
    LocalizeStringEvent* _titleLocHandler;
};

// World.UI.Codex.CodexTabUI: a section's tab (its canvas above the book while on)
class CodexTabUI : public Component {
    CRAB_DECLARE_COMPONENT(CodexTabUI)
public:
    CodexTabUI() : _mainBookCanvas(0), _tabToggle(0), _tabSection(0), _canvas(0) {}
    void load(LoadContext& ctx, const Node& d);
    Toggle* TabToggle() const { return _tabToggle; }
    int TabSection() const { return _tabSection; }
    void Initialise();
    Event1<CodexTabUI*> OnTabValueChanged;
private:
    void TabValueChange();
    Canvas* _mainBookCanvas;
    Toggle* _tabToggle;
    int _tabSection;
    Canvas* _canvas;
};

// World.UI.Codex.SectionBoxUI: a section's box on the start page
class SectionBoxUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(SectionBoxUI)
public:
    SectionBoxUI() : _section(0), _sectionButton(0) {}
    void load(LoadContext& ctx, const Node& d);
    int Section() const { return _section; }
    Button* SectionButton() const { return _sectionButton; }
    void OnPointerClick() { OnClicked.invoke(this); }
    void OnPointerEnter() { OnHoverStarted.invoke(this); }
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerClick() { OnPointerClick(); }
    Event1<SectionBoxUI*> OnClicked, OnHoverStarted;
private:
    int _section;
    Button* _sectionButton;
};

// World.UI.Codex.StartPageUI
class StartPageUI : public ACodexPageUI {
    CRAB_DECLARE_COMPONENT(StartPageUI)
public:
    StartPageUI() : _sectionDescriptionLocHandler(0) {}
    void load(LoadContext& ctx, const Node& d);
    void SetDescription(const LocalizedStringRef& descriptionLocKey);
private:
    LocalizeStringEvent* _sectionDescriptionLocHandler;
};

// World.UI.Codex.StartSectionUI: the contents (a box per section; the doodles of the sections completed)
class StartSectionUI : public ACodexSectionUI {
    CRAB_DECLARE_COMPONENT(StartSectionUI)
public:
    StartSectionUI() : _halfGeneticsSectionDoodle(0), _bestiarySectionDoodle(0), _evolutionsSectionDoodle(0), _currentHoveredSection(0), _codexManager(0),
                       m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    int Section() const { return CodexSection_Contents; }
    void Init();
    void onDestroy();
    void onEnable();
    // C#: StartSectionUI.OnDisable (the hovered section is forgotten)
    void onDisable() { _currentHoveredSection = 0; }
private:
    void SectionHovered(SectionBoxUI* sectionBoxUI);
    void SectionClicked(SectionBoxUI* sectionBoxUI);
    void RefreshDoodles();
    std::vector<SectionBoxUI*> _sections;
    std::vector<std::pair<int, GameObject*> > _achievementDoodleMappings;     // (EAchievementCategory, its doodle)
    GameObject *_halfGeneticsSectionDoodle, *_bestiarySectionDoodle, *_evolutionsSectionDoodle;
    SectionBoxUI* _currentHoveredSection;
    CodexManager* _codexManager;
    bool m_bound;
};

// World.UI.Codex.CodexManager (an AUIScreen; paused in the gameplay scene)
class CodexManager : public Component, public IPanelShortcutsActions {
    CRAB_DECLARE_COMPONENT(CodexManager)
public:
    CodexManager();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    static bool IsShowing() { return s_isShowing; }
    static bool IsCodexUnlocked();
    void PrepareToShow();
    void ShowInGameplayScene();
    void HideInGameplayScene();
    void ShowSection(int requestedSection);
    void BTN_HomePressed();
    void OnMoreInformation() {}
    void OnClose();
    void OnPreviousPage();
    void OnNextPage();
    const std::vector<CodexTabUI*>& Tabs() const { return _tabsUI; }
    ACodexSectionUI* SectionUI(int section) const;
    // (C#: OnCloseRequested: the main menu's listener)
    Event0 OnCloseRequested;
private:
    void Hide();
    void SetAllowOpeningPauseMenu(bool allow);
    void DoShowSection(int requestedSection);
    void TabChanged(CodexTabUI* codexTabUI);
    static bool s_isShowing;
    bool _isGameplayScene;
    Button *_homeButton, *_backButton;
    std::vector<GameObject*> _contentToAutoHideIfInGameplayScene;
    Image* _gameplaySceneVignette;
    std::vector<std::pair<int, ACodexSectionUI*> > _codexSections;
    Canvas* _uiCanvas;
    GameObject* _tabsRoot;
    std::vector<CodexTabUI*> _tabsUI;
    AkEventRef _tabClickedSfx, _codexClosingSfxEvent;
    NullableInt _currentSection;
    bool m_registered;
    int m_enabledFrame;
};

// ----------------------------------------------------------------------- genetics
// World.UI.Codex.Genetics.GeneticSectionEntryUI: a genetic's box (new until seen in the codex; clicking keeps it shown)
class GeneticSectionEntryUI : public SelectableGeneticBoxUI, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(GeneticSectionEntryUI)
public:
    GeneticSectionEntryUI() : _nameLocHandler(0), _newContent(0), _selectedOutline(0), m_hasBeenSeenInCodex(false) {}
    void load(LoadContext& ctx, const Node& d);
    bool HasBeenSeenInCodex() const { return m_hasBeenSeenInCodex; }
    void SetGenetic(int genetic);
    void OnPointerClick();
    void ChangeSelectedVisuals(bool isSelected);
    GameObject* SelectedOutline() const { return _selectedOutline; }
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    void uiPointerClick() { OnPointerClick(); }
private:
    AkEventRef _lockedSelectedSfx, _newContentSelectedSfx;
    LocalizeStringEvent* _nameLocHandler;
    Image* _newContent;
    GameObject* _selectedOutline;
    bool m_hasBeenSeenInCodex;
};

// World.UI.Codex.Genetics.GeneticsPageUI: a genetic's page (its stats once unlocked, its requirement's progress before)
class GeneticsPageUI : public ACodexPageUI {
    CRAB_DECLARE_COMPONENT(GeneticsPageUI)
public:
    GeneticsPageUI();
    void load(LoadContext& ctx, const Node& d);
    void ShowGenetic(int genetic);
private:
    GameObject *_unknownGeneticRoot, *_knownGeneticRoot;
    LocalizeStringEvent* _nameTextLocHandler;
    GameObject* _unlockedGeneticRoot;
    Image* _geneticIcon;
    LocalizeStringEvent* _descriptionLocHandler;
    TextMeshProUGUI* _timesPickedValueText;
    LocalizeStringEvent *_winRateValueText, *_highestDifficultyBeatenText, *_mostSplicedText;
    GameObject* _lockedGeneticRoot;
    LocalizeStringEvent* _unlockRequirementsText;
    ProgressBarUI* _progressBar;
    LocalizedStringRef _noDataLocKey, _winRateLocKey;
};

// World.UI.Codex.Genetics.GeneticsSectionUI
class GeneticsSectionUI : public ACodexSectionUI {
    CRAB_DECLARE_COMPONENT(GeneticsSectionUI)
public:
    GeneticsSectionUI() : _geneticsHolderParent(0), _currentHoveredGenetic(0), _selectedGenetic(0) {}
    void load(LoadContext& ctx, const Node& d);
    int Section() const { return CodexSection_Genetics; }
    void awake();
    void onEnable();
    void onDisable();
private:
    void OnClicked(SelectableGeneticBoxUI* selectableGeneticBoxUI);
    void OnStatHoverStarted(SelectableGeneticBoxUI* selectableGeneticBoxUI);
    GeneticsPageUI* Page() const;
    ObjRef _genticsPrefab;
    Transform* _geneticsHolderParent;
    std::vector<GeneticSectionEntryUI*> _availableGenetics;
    GeneticSectionEntryUI *_currentHoveredGenetic, *_selectedGenetic;
    std::vector<int> _allSortedGenetics;
};

// ----------------------------------------------------------------------- achievements
// World.UI.Codex.Achievements.AchievementEntryUI: an achievement of a category's list (its progress, its reward's kind)
class AchievementEntryUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(AchievementEntryUI)
public:
    AchievementEntryUI() : _achievementButton(0), _statusImage(0), _achievementNameLocHandler(0), _achievementProgressTxt(0), m_isUnlocked(false), m_achievement(0) {}
    void load(LoadContext& ctx, const Node& d);
    Button* AchievementButton() const { return _achievementButton; }
    bool IsUnlocked() const { return m_isUnlocked; }
    int Achievement() const { return m_achievement; }
    void SetupAchievementEntry(int achievement);
    void OnPointerClick() { OnClicked.invoke(this); }
    void OnPointerEnter() { OnHoverStarted.invoke(this); }
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerClick() { OnPointerClick(); }
    Event1<AchievementEntryUI*> OnClicked, OnHoverStarted;
private:
    Button* _achievementButton;
    Image* _statusImage;
    std::map<int, ObjRef> _rewardCategoryToSpriteMapping;
    LocalizeStringEvent* _achievementNameLocHandler;
    LocalizedStringRef _achievementProgress;
    TextMeshProUGUI* _achievementProgressTxt;
    bool m_isUnlocked;
    int m_achievement;
};

// World.UI.Codex.Achievements.AchievementsBoxUI: a category's box (its unlocked count)
class AchievementsBoxUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(AchievementsBoxUI)
public:
    AchievementsBoxUI() : _subsection(0), _sectionButton(0), _titleLocHandler(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    int Subsection() const { return _subsection; }
    Button* SectionButton() const { return _sectionButton; }
    void OnPointerClick() { OnClicked.invoke(this); }
    void OnPointerEnter() { OnHoverStarted.invoke(this); }
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerClick() { OnPointerClick(); }
    Event1<AchievementsBoxUI*> OnClicked, OnHoverStarted;
private:
    int _subsection;
    Button* _sectionButton;
    LocalizeStringEvent* _titleLocHandler;
    std::vector<int> _achievements;
};

// World.UI.Codex.Achievements.AchievementsPageUI: a category's description, or an achievement (its progress, icon,
// rewards and the modes it can be unlocked in)
class AchievementsPageUI : public ACodexPageUI {
    CRAB_DECLARE_COMPONENT(AchievementsPageUI)
public:
    AchievementsPageUI();
    void load(LoadContext& ctx, const Node& d);
    void SetDescription(const LocalizedStringRef& descriptionLocKey);
    void SetAchievementInfo(int achievement);
private:
    void SetUnlockMode(const struct AchievementUnlockableInfoEntry& achievementData);
    const LocalizedStringRef* GetModeLocKey(int unlockMode) const;
    LocalizeStringEvent* _sectionDescriptionLocHandler;
    GameObject* _achievementInfoRoot;
    LocalizeStringEvent *_nameLocHandler, *_unlockRequirementsLocHandler;
    ProgressBarUI* _progressBar;
    Image* _achievementIcon;
    ObjRef _wipIcon;
    InfoIconUI* _additionalInfoIcon;
    GameObject* _rewardRoot;
    std::vector<RewardIconUI*> _rewards;
    GenericTooltip* _tooltip;
    Image* _lockIcon;
    ObjRef _lockedSprite, _unlockedSprite;
    LocalizeStringEvent* _unlockModeLocHandler;
    LocalizedStringRef _unlockMode1LocKey, _unlockMode2LocKey, _unlockMode3LocKey, _unlockMode4LocKey;
    LocalizedStringRef _pressureUnlockLocKey, _challengesUnlockLocKey, _endlessUnlockLocKey, _explorationUnlockLocKey;
    std::vector<int> _unlockModes;
};

// World.UI.Codex.Achievements.AchievementsSectionUI: the categories' boxes, then a category's achievements
class AchievementsSectionUI : public ACodexSectionUI {
    CRAB_DECLARE_COMPONENT(AchievementsSectionUI)
public:
    AchievementsSectionUI();
    void load(LoadContext& ctx, const Node& d);
    int Section() const { return CodexSection_Achievements; }
    bool IsOnButtonPage() const { return m_isOnButtonPage; }
    void Init();
    void onEnable() { ShowButtonPage(); }
    // C#: AchievementsSectionUI.OnDisable (_achievementBinder.UnBind: the entries' hover and click)
    void onDisable() { UnBindEntries(); }
    void onDestroy();
    void ShowButtonPage();
private:
    void SetSectionTitle(const NullableInt& section, int numUnlocked = 0, int numAvailable = 0);
    void SectionHovered(AchievementsBoxUI* achievementsBoxUI);
    void SectionClicked(AchievementsBoxUI* achievementsBoxUI);
    void SetEntries(int category);
    void OnAchievementHoverStarted(AchievementEntryUI* achievementEntryUI);
    void OnClicked(AchievementEntryUI* achievementEntryUI);
    void RefreshSelectedVisuals(AchievementEntryUI* achievementEntryUI);
    void UnBindEntries();
    AchievementsPageUI* Page() const;
    std::vector<std::pair<int, std::vector<int> > > _prioritisedOrder;     // AchievementsOrderInCodexData
    GameObject* _buttonsRoot;
    std::vector<AchievementsBoxUI*> _subsections;
    GameObject* _achievemetsListRoot;
    ObjRef _achievementEntryUIPrefab;
    Transform* _achievementsHolderParent;
    LocalizedStringRef _achievementsLocKey, _geneticsLocKey, _evolutionsLocKey, _playstyleLocKey, _featsLocKey;
    GameObject* _allAchievementsUnlockedDoodles;
    bool m_isOnButtonPage;
    AchievementsBoxUI *_currentHoveredSubsection, *_currentSelectedSection;
    std::vector<AchievementEntryUI*> _achievementEntries;
    std::vector<int> _achievements;
    AchievementEntryUI *_selectedchievementEntryUI, *_hoveredAchievementEntryUI;
    std::vector<int> _sortedListToUse;
    bool m_bound;
};

// ----------------------------------------------------------------------- bestiary
class Animator;
class BestiaryPageUI;

// World.UI.Codex.Bestiary.EnemyAnimationToPlayAttackData (ScriptableObject): the animator bools an enemy's attack
// animation sets (the default's, or the archetype's own)
struct EnemyAnimationToPlayAttackData {
    struct AnimationStatePlayInfo {
        bool _canPlayAttackAnim;
        std::vector<std::string> _boolParams;
        AnimationStatePlayInfo() : _canPlayAttackAnim(false) {}
        void load(const Node& n);
    };
    AnimationStatePlayInfo _defaultAnimationStatePlayInfo;
    std::map<int, AnimationStatePlayInfo> _enemyArchetypeToAnimationStatePlayInfoOverrides;
    void load(const Node& n);
    const AnimationStatePlayInfo& For(int archetype) const;
};

// World.UI.Codex.Bestiary.EnemyVisualRendererForUICanvas: the page's enemy (its prefab's animator controller on a
// model rendered into the page), idle, dying or attacking on a loop
class EnemyVisualRendererForUICanvas : public Component {
    CRAB_DECLARE_COMPONENT(EnemyVisualRendererForUICanvas)
public:
    enum EState { State_Idle = 0, State_Death = 1, State_Attack = 2 };
    EnemyVisualRendererForUICanvas() : _animator(0), _minTimeBetweenAttackAnimations(0), _timeLastTriggeredAttackAnimation(-1e9f), _trackMouseMovement(false),
                                       m_enemyArchetype(0), _state(State_Idle) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    // C#: EnemyVisualRendererForUICanvas.OnEnable (it stops following the cursor)
    void onEnable() { _trackMouseMovement = false; }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    int EnemyArchetype() const { return m_enemyArchetype; }
    void SetEnemy(int enemyArchetype, int shinyState);
    void PlayIdleAnim();
    void PlayDeathAnim();
    void PlayAttackAnim();
    void StartTrackingMouseMovement() { _trackMouseMovement = true; }
    void StopTrackingMouseMovement() { _trackMouseMovement = false; }
    void TryTriggerRandomAttack();
    void SetState(int state) { _state = state; }
private:
    void ResetCurrentAttackAnims();
    Animator* _animator;
    EnemyAnimationToPlayAttackData _enemyAttackStateData;
    float _minTimeBetweenAttackAnimations, _timeLastTriggeredAttackAnimation;
    bool _trackMouseMovement;
    NullableInt _lastTriggeredAttackAnimation;
    int m_enemyArchetype;
    int _state;
};

// World.UI.Codex.Bestiary.EnemyEntryUI: an enemy's line (its number, its name once seen, a shiny mark, new until seen
// in the codex)
class EnemyEntryUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(EnemyEntryUI)
public:
    EnemyEntryUI() : _enemyButton(0), _enemyIndex(0), _enemyNameLocHandler(0), _shinyStatus(0), _newContent(0), m_hasSeenRegular(false), m_hasSeenShiny(false),
                     m_enemyArchetype(0), m_hasBeenSeenInCodex(false) {}
    void load(LoadContext& ctx, const Node& d);
    Button* EnemyButton() const { return _enemyButton; }
    bool HasSeenRegular() const { return m_hasSeenRegular; }
    bool HasSeenShiny() const { return m_hasSeenShiny; }
    int EnemyArchetype() const { return m_enemyArchetype; }
    bool HasBeenSeenInCodex() const { return m_hasBeenSeenInCodex; }
    void SetupEnemyEntry(int index, int enemyType);
    void OnPointerClick();
    void OnPointerEnter() { OnHoverStarted.invoke(this); }
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerClick() { OnPointerClick(); }
    Event1<EnemyEntryUI*> OnClicked, OnHoverStarted;
private:
    LocalizedStringRef _noDataFoundLocKey;
    Button* _enemyButton;
    TextMeshProUGUI* _enemyIndex;
    LocalizeStringEvent* _enemyNameLocHandler;
    Image *_shinyStatus, *_newContent;
    AkEventRef _seenEnemyClickSfx, _newEnemyClickSfx;
    bool m_hasSeenRegular, m_hasSeenShiny;
    int m_enemyArchetype;
    bool m_hasBeenSeenInCodex;
};

// World.UI.Codex.Bestiary.BestiaryPageUI: an enemy's page (its portrait and animated model, hunts, biomes; the shiny
// version once seen, LT / RT)
class BestiaryPageUI : public ACodexPageUI {
    CRAB_DECLARE_COMPONENT(BestiaryPageUI)
public:
    BestiaryPageUI();
    void load(LoadContext& ctx, const Node& d);
    void awake() { codex_make_hover_targets_selectable(gameObject()); }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    void ShowEnemyPage(EnemyEntryUI* enemyEntryUI, bool hasSeenRegular, bool hasSeenShiny);
    void OnBiomeHoverStarted();
    void OnBiomeHoverEnded();
    void BTN_ShowRegularEnemy();
    void BTN_ShowShinyEnemy();
    void SetShinyState(bool isShowingShiny);
    void ToggleShinyState() { SetShinyState(!_isShowingShiny); }
    void PlayIdleAnimation();
    void PlayDeathAnimation();
    void PlayAttackAnimation();
private:
    void SetStatValues(bool isShowingShiny);
    void SetBiomes(const class EnemyLoadout& enemyLoadout);
    void RefreshShinyCrediting();
    void RefreshAnimatorVisuals();
    void ReturnTooltip();
    GameObject* _arrowsRoot;
    Button *_regularEnemyArrow, *_shinyEnemyArrow;
    Image* _shinyStatus;
    EnemyVisualRendererForUICanvas* _enemyAnimator;
    AkEventRef _arrowClickedSfx;
    GameObject *_unknownEnemyRoot, *_knownEnemyRoot;
    Image* _enemyIcon;
    LocalizeStringEvent* _enemyNameLocHandler;
    TextMeshProUGUI *_huntedValue, *_huntedByValue;
    LocalizeStringEvent* _factsLocHandler;
    GameObject* _shiny1stDiscoveredByRoot;
    LocalizeStringEvent* _shiny1stDiscoveredByCreditLocHandler;
    std::vector<std::pair<int, Image*> > _biomeMappings;     // (ETerrainType, its icon)
    RectTransform* _biomesRectTransform;
    std::string _biomeIconsKeyword;
    GenericTooltip* _tooltip;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
    bool _isShowingShiny, _isKnownEnemy, _preferShowingShinyOnChangingEnemy;
    int _enemyType;
};

// World.UI.Codex.Bestiary.BestiarySectionUI: a line per codex enemy (the bosses after a divider)
class BestiarySectionUI : public ACodexSectionUI {
    CRAB_DECLARE_COMPONENT(BestiarySectionUI)
public:
    BestiarySectionUI() : _bossDividerPrefabInstantiated(false), _enemyHolderParent(0), _selectedEnemyEntryUI(0), _hoveredEnemyEntryUI(0) {}
    void load(LoadContext& ctx, const Node& d);
    int Section() const { return CodexSection_Bestiary; }
    void Init();
    void onDestroy();
    void onEnable() { RefreshStartingState(); }
    void onDisable() { _hoveredEnemyEntryUI = 0; }
private:
    void RefreshStartingState();
    void SetEntries();
    void UpdateEntries();
    void SetSectionTitle(int numUnlocked);
    void OnClicked(EnemyEntryUI* enemyEntryUI);
    void OnStatHoverStarted(EnemyEntryUI* enemyEntryUI);
    void RefreshSelectedVisuals(EnemyEntryUI* enemyEntryUI);
    BestiaryPageUI* Page() const;
    ObjRef _enemyEntryUIPrefab, _bossDividerPrefab;
    bool _bossDividerPrefabInstantiated;
    Transform* _enemyHolderParent;
    std::vector<EnemyEntryUI*> _allEnemiesEntries;
    EnemyEntryUI *_selectedEnemyEntryUI, *_hoveredEnemyEntryUI;
};

// ----------------------------------------------------------------------- evolutions
class RarityUISwapper;
class LevelDotUI;
class AbilityMiniCardUI;

// World.UI.Codex.Evolutions.EvolutionEntryUI: an evolution's box (unknown until revealed, locked behind an achievement,
// new until seen in the codex)
class EvolutionEntryUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(EvolutionEntryUI)
public:
    EvolutionEntryUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    int EvolutionAbilityId() const { return m_evolutionAbilityId; }
    int BlockingAchievement() const { return m_blockingAchievement; }
    bool IsRevealedInCodex() const { return m_isRevealedInCodex; }
    void SetEvolution(int evolutionAbilityId, int blockingAchievement);
    void OnPointerClick();
    void OnPointerEnter();
    void OnPointerExit() { OnHoverEnded.invoke(this); }
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    void uiPointerClick() { OnPointerClick(); }
    void ChangeFrameToRegular();
    void ChangeFrameToHovered();
    void ChangeFrameToSelected();
    Event1<EvolutionEntryUI*> OnClicked, OnHoverStarted, OnHoverEnded;
private:
    RarityUISwapper *_frameRarity, *_frameHoveredRarity;
    LocalizeStringEvent* _evolutionNameLocHandler;
    Image* _evolutionIcon;
    Image* _lockedImage;
    GameObject* _unknownImageRoot;
    Image* _newContentImage;
    GameObject* _selectedFrame;
    AkEventRef _seenEvolutionClickSfx, _hiddenEvolutionClickSfx, _lockedEvolutionClickSfx, _newEvolutionClickSfx, _evolutionHoveredSfx;
    int m_evolutionAbilityId, m_blockingAchievement;
    bool m_isRevealedInCodex, _isUnlocked;
    int _rarity;
};

// World.UI.Codex.Evolutions.EvolutionsPageUI: an evolution's page: its description at each level (LT / RT), stats,
// the evolutions it bans and unlocks (their cards jump to them), its specialisations (Y); its achievement while locked
class EvolutionsPageUI : public ACodexPageUI {
    CRAB_DECLARE_COMPONENT(EvolutionsPageUI)
public:
    EvolutionsPageUI();
    void load(LoadContext& ctx, const Node& d);
    void onDestroy() { UnbindMiniCards(); }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    void ShowEvolution(int evolutionAbilityId, bool hasBeenSeen, int blockingAchievement);
    void BTN_ShowNextLevel() { ShowLevel(m_currentLevel + 1); }
    void BTN_ShowPreviousLevel() { ShowLevel(crab_max(m_currentLevel - 1, 1)); }
    void BTN_ShowSpecialisations();
    void BTN_BackToEvolution();
    Event1<int> OnRequestJumpToEvolution;
private:
    void ShowLevel(int level);
    void SetDescription();
    void SetSpecialisationDescription(int specialisationAbilityId1, int specialisationAbilityId2);
    void SetLevelDots(int currentLevel, int maxLevel, const NullableInt& specializationLevelToShow, bool hasInfiniteLevels);
    void SetBansAndUnlocks();
    void SetupAbilityCards(const std::vector<AbilityMiniCardUI*>& listToUpdate, const std::vector<int>& allAffectedEvolutions, bool isBan);
    void RefreshLevelBanOrUnlockCards(const std::vector<AbilityMiniCardUI*>& listToUpdate, int currentAbilityLevel, bool isBan);
    void OnAbilityMiniCardClicked(AbilityMiniCardUI* abilityMiniCardUI);
    void OnAbilityMiniCardHoverStarted(AbilityMiniCardUI* abilityMiniCardUI);
    void OnAbilityMiniCardHoverEnded(AbilityMiniCardUI*) { HideTooltip(); }
    void HideTooltip();
    void UnbindMiniCards();
    GameObject* _unknownEvolution;
    GameObject* _knownEvolution;
    LocalizeStringEvent* _evolutionNameLocHandler;
    GameObject* _unlockedEvolution;
    RarityUISwapper* _frameRarity;
    Image *_evolutionIcon, *_dashIcon, *_attackIcon, *_ultimateIcon;
    TextMeshProUGUI* _evolutionDescription;
    LocalizeStringEvent *_evolutionFunFactLocHandler, *_missingFunFactLocHandler;
    Image *_carcinisationIcon, *_linkedPrimaryAffinityImage1, *_linkedPrimaryAffinityImage2;
    std::vector<LevelDotUI*> _levelDots;
    Vec3 _currentLevelDotScale;
    Image* _infiniteLevelsIcon;
    TextMeshProUGUI *_abilityChosenValue, *_abilityWinRate;
    GameObject* _lockedEvolution;
    LocalizeStringEvent* _unlockRequirementsLocHandler;
    ProgressBarUI* _progressBar;
    LocalizedStringRef _unknownLocKey;
    std::vector<AbilityMiniCardUI*> _bansAbilityCards, _unlocksAbilityCards;
    TextMeshProUGUI *_noBansText, *_noUnlocksText;
    GenericTooltip* _tooltip;
    AkEventRef _abilityMiniCardClickSfx;
    Button* _specialisationsButton;
    GameObject* _specialisationRoot;
    Image* _specialisationImage1;
    LocalizeStringEvent* _specialisationName1LocKey;
    TextMeshProUGUI *_specialisationDescription1, *_specialisationChosenValue1, *_specialisationWinRate1;
    Image* _specialisationImage2;
    LocalizeStringEvent* _specialisationName2LocKey;
    TextMeshProUGUI *_specialisationDescription2, *_specialisationChosenValue2, *_specialisationWinRate2;
    Button *_backToEvolutionButton, *_leftArrow, *_rightArrow;
    AkEventRef _arrowClickedSfx;
    std::map<int, std::vector<int> > _levelGatedAbilitiesMapping;
    std::vector<int> _allUnlockedAbilities, _allBans;
    SimulatedEvolutionHandler _simulatedEvoHandler, _simulatedMiniAbilityEvoHandler;
    // C#: _currentEvolutionInfo (EvolutionInfo)
    int m_evolutionAbilityId, m_minRarity, m_currentLevel;
    NullableInt m_specializationLevel;
    Node m_abilityData;
    const char* m_abilityDataClass;
    std::vector<AbilityMiniCardUI*> m_boundCards;
};

// World.UI.Codex.Evolutions.EvolutionsSectionUI: a box per codex evolution (by rarity, then name)
class EvolutionsSectionUI : public ACodexSectionUI {
    CRAB_DECLARE_COMPONENT(EvolutionsSectionUI)
public:
    EvolutionsSectionUI() : _evolutionsHolderParent(0), _currentHoveredEvolution(0), _selectedEvolution(0), m_pageBound(false) {}
    void load(LoadContext& ctx, const Node& d);
    int Section() const { return CodexSection_Evolutions; }
    void Init() { RefreshAvailableEvolutions(); }
    void onEnable();
    void onDisable();
private:
    void RefreshAvailableEvolutions();
    void UnbindEntries();
    void OnClicked(EvolutionEntryUI* evolutionEntryUI);
    void OnEvolutiontHoverStarted(EvolutionEntryUI* evolutionEntryUI);
    void OnEvolutiontHoverEnded(EvolutionEntryUI* evolutionEntryUI);
    void RequestJumpToEvolution(int evolutionAbilityId);
    void Select(EvolutionEntryUI* entry);
    EvolutionsPageUI* Page() const;
    ObjRef _evolutionPrefab;
    Transform* _evolutionsHolderParent;
    std::vector<EvolutionEntryUI*> _availableEvolutions;
    EvolutionEntryUI *_currentHoveredEvolution, *_selectedEvolution;
    std::vector<int> _allEvolutionAbilityIds;
    std::map<int, int> _blockedEvolutions;      // evolution -> the achievement it waits on
    bool m_pageBound;
};

// ----------------------------------------------------------------------- my stats
class AffinityStarDrawer;

// World.UI.Codex.MyStats.EMyStatsSubsection
enum EMyStatsSubsection { MyStatsSubsection_General = 0, MyStatsSubsection_Evolutions = 1, MyStatsSubsection_Creations = 2 };

// World.UI.Codex.MyStats.AMyStatsSubsectionUI: a part of the stats page
class AMyStatsSubsectionUI : public Component {
    CRAB_DECLARE_COMPONENT(AMyStatsSubsectionUI)
public:
    virtual int Subsection() const = 0;
    void SetupSubsection(bool isShowing) {
        gameObject()->setActive(isShowing);
        if (isShowing) ContinueSetupSubsection();
    }
protected:
    virtual void ContinueSetupSubsection() {}
};

// World.UI.Codex.MyStats.MyStatsBoxUI: a subsection's box
class MyStatsBoxUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(MyStatsBoxUI)
public:
    MyStatsBoxUI() : _subsection(0), _sectionButton(0) {}
    void load(LoadContext& ctx, const Node& d);
    int Subsection() const { return _subsection; }
    Button* SectionButton() const { return _sectionButton; }
    void OnPointerClick() { OnClicked.invoke(this); }
    void OnPointerEnter() { OnHoverStarted.invoke(this); }
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerClick() { OnPointerClick(); }
    Event1<MyStatsBoxUI*> OnClicked, OnHoverStarted;
private:
    int _subsection;
    Button* _sectionButton;
};

// World.UI.Codex.MyStats.MyStatsPageUI: the subsections (one shown)
class MyStatsPageUI : public ACodexPageUI {
    CRAB_DECLARE_COMPONENT(MyStatsPageUI)
public:
    void load(LoadContext& ctx, const Node& d);
    void ShowSubsection(int requestedSubsection);
private:
    std::vector<std::pair<int, AMyStatsSubsectionUI*> > _subsectionsMappings;
};

// World.UI.Codex.MyStats.MyStatsSectionUI: the subsections' boxes (my creations only outside a run), its doodles
class MyStatsSectionUI : public ACodexSectionUI {
    CRAB_DECLARE_COMPONENT(MyStatsSectionUI)
public:
    MyStatsSectionUI() : _myCreationsOption(0), _currentSelectedSection(0), _currentHoveredSubsection(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    int Section() const { return CodexSection_MyStats; }
    void Init();
    void onDestroy();
    void onEnable();
    void onDisable() { _currentHoveredSubsection = 0; }
private:
    void SectionHovered(MyStatsBoxUI* sectionBoxUI);
    void SectionClicked(MyStatsBoxUI* sectionBoxUI);
    void ShowSection(MyStatsBoxUI* sectionBoxUI);
    void RefreshSelectedVisuals(MyStatsBoxUI* currentBoxUI);
    void RefreshDoodles();
    std::vector<MyStatsBoxUI*> _subsections;
    MyStatsBoxUI* _myCreationsOption;
    std::vector<std::pair<int, GameObject*> > _achievementDoodleMappings;     // (EAchievement, its doodle)
    MyStatsBoxUI *_currentSelectedSection, *_currentHoveredSubsection;
    bool m_bound;
};

// World.UI.Codex.MyStats.MyStatsSubsectionUI_General: play time, runs, bosses, a pressure's and a challenge's runs
// (LT / RT), challenges beaten / finalised, records, the enemies hunted most and hunted by most
class MyStatsSubsectionUI_General : public AMyStatsSubsectionUI {
    CRAB_DECLARE_COMPONENT(MyStatsSubsectionUI_General)
public:
    MyStatsSubsectionUI_General();
    void load(LoadContext& ctx, const Node& d);
    int Subsection() const { return MyStatsSubsection_General; }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    void TryIncreaseDifficulty();
    void TryDecreaseDifficulty();
    void TryIncreaseChallenge();
    void TryDecreaseChallenge();
protected:
    void ContinueSetupSubsection();
private:
    void SetCurrentDifficultyData(int difficulty);
    void SetCurrentChallengeData(int challenge);
    void SetChallengesFinalised(const struct CoreSaveDataSnapshot& coreSaveData);
    void SetMostKilled(const struct CodexSaveDataSnapshot& codexSaveData, bool killedBy);
    void RefreshDifficultyArrows();
    void RefreshChallengesArrows();
    LocalizedStringRef _noDataFoundLocKey;
    LocalizeStringEvent* _playTimeLocHandler;
    TextMeshProUGUI *_totalRuns, *_winRate, *_killedBoss, *_escapedBoss;
    Button *_difficultyLeftArrow, *_difficultyRightArrow;
    LocalizeStringEvent* _difficultyNameLocHandler;
    TextMeshProUGUI *_difficultyRuns, *_difficultyWinRate;
    Button *_challengesLeftArrow, *_challengesRightArrow;
    LocalizeStringEvent* _challengeNameLocHandler;
    TextMeshProUGUI *_challengeRuns, *_challengeWinRate;
    Image* _gildedDoodle;
    LocalizeStringEvent *_challengesBeatenLocHandler, *_challengesFinalisedLocHandler, *_bestEndlessTime, *_fastestWinTimeLocHandler;
    LocalizedStringRef _fastestWinFormatLocKey;
    TextMeshProUGUI *_highestRunDamage, *_highestHitDamage;
    LocalizeStringEvent* _killedMostEnemyLocHandler;
    LocalizedStringRef _killedMostEnemyLocKey;
    LocalizeStringEvent* _killedMostByEnemyLocHandler;
    LocalizedStringRef _killedMostByEnemyLocKey;
    std::vector<int> _availableChallenges;
    int _selectedDifficulty, _selectedChallenge;
};

// World.UI.Codex.MyStats.MyStatsEvolutionEntryUI: a most picked / most successful evolution (its tooltip on hover)
class MyStatsEvolutionEntryUI : public Component {
    CRAB_DECLARE_COMPONENT(MyStatsEvolutionEntryUI)
public:
    MyStatsEvolutionEntryUI();
    void load(LoadContext& ctx, const Node& d);
    bool onMessage(const char* fn, const Node& param);
    void SetEvolution(const struct Evolution_CodexSaveDataEntry* evolutionData, bool isMostPicked, int index);
    void ShowTooltip();
    void HideTooltip();
private:
    LocalizeStringEvent* _nameLocHandler;
    LocalizedStringRef _noDataLocKey;
    Image* _evolutionIcon;
    TextMeshProUGUI *_index, *_winRateText, *_winRateValue;
    RectTransform* _rectTransform;
    GenericTooltip* _tooltip;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
    int _evolutionAbilityId;
};

// World.UI.Codex.MyStats.MyStatsSubsectionUI_Evolutions: the three most picked and most successful evolutions, the
// affinities chosen across runs (the star, the favourite and least favourite)
class MyStatsSubsectionUI_Evolutions : public AMyStatsSubsectionUI {
    CRAB_DECLARE_COMPONENT(MyStatsSubsectionUI_Evolutions)
public:
    MyStatsSubsectionUI_Evolutions() : _favAffinityLocHandler(0), _unfavAffinityLocHandler(0), _affinityStarDrawer(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake() { codex_make_hover_targets_selectable(gameObject()); }
    int Subsection() const { return MyStatsSubsection_Evolutions; }
protected:
    void ContinueSetupSubsection();
private:
    void SetupPickOrSuccess(const std::vector<MyStatsEvolutionEntryUI*>& evolutionEntries,
                            const std::vector<const struct Evolution_CodexSaveDataEntry*>& evolutionsSorted, bool isMostPicked);
    void RefreshAffinityStar(const struct CodexSaveDataSnapshot& codex);
    void SetMinMaxAffinity();
    std::vector<MyStatsEvolutionEntryUI*> _pickedEvolutionEntries, _successfulEvolutionEntries;
    LocalizeStringEvent *_favAffinityLocHandler, *_unfavAffinityLocHandler;
    LocalizedStringRef _noDataFoundLocKey;
    AffinityStarDrawer* _affinityStarDrawer;
    std::vector<std::pair<int, int> > _affinityValues;      // (EAffinity, points), in the affinities' order
};

// World.UI.Codex.MyStats.CreationEntryUI: a kept creature (its evolutions' visuals; favourite or not)
class CreationEntryUI : public Component, public IVisualStatCharacter {
    CRAB_DECLARE_COMPONENT(CreationEntryUI)
public:
    CreationEntryUI() : _shareButton(0), _favouriteButton(0), _currentFavouriteImage(0), _notFavouriteImage(0), _visualController(0), m_isFavourite(false) {}
    void load(LoadContext& ctx, const Node& d);
    bool onMessage(const char* fn, const Node& param);
    bool IsFavourite() const { return m_isFavourite; }
    const SaveableCreature& Creature() const { return m_saveableCreature; }
    Button* FavouriteButton() const { return _favouriteButton; }
    void Initialise(bool isLatestRun, const SaveableCreature& saveableCreature);
    void RefreshFavouriteState();
    void BTN_OnFavouriteClicked() { OnFavouriteClicked.invoke(this); }
    void BTN_OnShareClicked() { OnShareClicked.invoke(this); }
    // IVisualStatCharacter
    IEvolutionHandler* VisualEvolutionHandler() { return &_simulatedEvolutionHandler; }
    FactDB* VisualFactDB() { return &m_factDB; }
    Event1<CreationEntryUI*> OnFavouriteClicked, OnShareClicked;
private:
    Button *_shareButton, *_favouriteButton;
    Image *_currentFavouriteImage, *_notFavouriteImage;
    VisualController* _visualController;
    SimulatedEvolutionHandler _simulatedEvolutionHandler;
    bool m_isFavourite;
    SaveableCreature m_saveableCreature;
    FactDB m_factDB;
};

// World.UI.Codex.MyStats.MyStatsSubsectionUI_Creations: the last runs' creatures and the favourites (a creature made a
// favourite, or no longer one after asking)
class MyStatsSubsectionUI_Creations : public AMyStatsSubsectionUI {
    CRAB_DECLARE_COMPONENT(MyStatsSubsectionUI_Creations)
public:
    MyStatsSubsectionUI_Creations() : _latestRunsHolderParent(0), _favouritesHolderParent(0), _creationTitleLocHandler(0), _currentClickedCreationEntry(0) {}
    void load(LoadContext& ctx, const Node& d);
    int Subsection() const { return MyStatsSubsection_Creations; }
    void onEnable();
    void onDisable();
private:
    void SetupCreations(Transform* holderParent, std::vector<CreationEntryUI*>& creationEntries, bool isLatestRun);
    void OnFavouriteClicked(CreationEntryUI* creationEntryUI);
    void ConfirmUnfavourite();
    void OnShareClicked(CreationEntryUI*) {}
    void RefreshFavouriteStates(bool refreshFavouritesList = true, bool refreshLastRunsList = true);
    void Bind(CreationEntryUI* entry);
    void UnbindAll();
    ObjRef _creationEntryPrefab;
    Transform *_latestRunsHolderParent, *_favouritesHolderParent;
    LocalizeStringEvent* _creationTitleLocHandler;
    LocalizedStringRef _unfavouriteClickQuestionLocKey, _unfavouriteConfirmAnswerLocKey, _unfavouriteRefuseAnswerLocKey,
        _unableToFavouriteDueToTooManyPopupDescriptionLocKey, _unableToFavouriteDueToTooManyPopupAcceptLocKey;
    std::vector<CreationEntryUI*> _latestCreations, _favouriteCreations, m_bound;
    CreationEntryUI* _currentClickedCreationEntry;
};

} // namespace crab

#endif
