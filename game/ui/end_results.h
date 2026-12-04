// World.UI.EndResultsScreen: the death and win screens.
//
//   EndScreenStatInfo   -> one stat row: its value and the new-record marker
//   EndResultsScreenUI  -> the run's stats, what consumed the player (or how the run was won), retry / main menu /
//                          endless
#ifndef CRAB_GAME_UI_END_RESULTS_H
#define CRAB_GAME_UI_END_RESULTS_H

#include "ui_common.h"
#include "../../engine/ui/localization.h"
#include "../meta/progress_comparison.h"

namespace crab {

class GenericTooltip;
class LocalizeStringEvent;
class Animator;

// World.UI.EndResultsScreen.EndScreenStatInfo
// World.UI.EndResultsScreen.ImportantDeathTipIcon: the important death tip's bulb, unlit
// C#-ok: OnPointerEnter, OnPointerExit (the mouse's hover lights it)
class ImportantDeathTipIcon : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(ImportantDeathTipIcon)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    ImportantDeathTipIcon() : _animator(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    // the pointer over it lights it
    void uiPointerEnter();
    void uiPointerExit();
private:
    Animator* _animator;
};

// World.UI.EndResultsScreen.RegularChallangeUISwapper: the end screen's panel and trophy art for a challenge run
class RegularChallangeUISwapper : public Component {
    CRAB_DECLARE_COMPONENT(RegularChallangeUISwapper)
public:
    RegularChallangeUISwapper() : _image(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void SetRegularOrChallenge(bool isChallenge);
private:
    Image* _image;
    ObjRef _regularSprite, _challengeSprite;
};

class EndScreenStatInfo : public Component {
    CRAB_DECLARE_COMPONENT(EndScreenStatInfo)
public:
    EndScreenStatInfo() : _infoText(0), _valueText(0), _bestImageRoot(0) {}
    void load(LoadContext& ctx, const Node& d);
    void SetValue(const std::string& value, bool isNewBestResult);
private:
    TextMeshProUGUI* _infoText;
    TextMeshProUGUI* _valueText;
    GameObject* _bestImageRoot;
};

// World.UI.EndResultsScreen.DamageElementPortraitUI: the predator's (what hurt the player most) or the prey's (the enemy
// the player hurt most) portrait.  C#-ok: the tooltip (EXTERN_TryShowTooltip / EXTERN_TryHideTooltip, OnPointerEnter /
// OnPointerExit: only the mouse hover shows it)
class DamageElementPortraitUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(DamageElementPortraitUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    DamageElementPortraitUI() : _portraitImage(0), _tooltip(0), _portraitRectTransform(0), _tooltipPosition(0) {}
    // C#: OnPointerEnter / OnPointerExit (EXTERN_TryShowTooltip / EXTERN_TryHideTooltip)
    void uiPointerEnter() { EXTERN_TryShowTooltip(); }
    void uiPointerExit() { EXTERN_TryHideTooltip(); }
    void EXTERN_TryShowTooltip();
    void EXTERN_TryHideTooltip() { HideTooltip(); }
    void load(LoadContext& ctx, const Node& d);
    void onEnable() { HideTooltip(); }
    void onDisable() { HideTooltip(); }
    void ShowPortrait(Sprite* portrait, const LocalizedStringRef& tooltipTitle, const LocalizedStringRef& tooltipDescription);
    // the description's smart string variables (DamageAmount, EnemyName), filled when the tooltip shows
    void SetDescriptionVariable(const char* name, const std::string& value);
    void HidePortrait();
private:
    void HideTooltip();
    Image* _portraitImage;
    GenericTooltip* _tooltip;
    RectTransform* _portraitRectTransform;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
    LocalizedStringRef _tooltipTitleLocKey, _tooltipDescriptionLocKey;
    std::vector<std::string> m_descriptionVariableNames, m_descriptionVariableValues;
    AkEventRef _onHoverStartedSfx;
};

// World.UI.EndResultsScreen.EndResultsScreenUI
class EndResultsScreenUI : public Component {
    CRAB_DECLARE_COMPONENT(EndResultsScreenUI)
public:
    EndResultsScreenUI();
    void load(LoadContext& ctx, const Node& d);
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    // the death screen (reason 0) or a win (ERunEndReason)
    void Show(int winReason);
    void Hide();
    void BTN_ReplayButtonClicked();
    void BTN_EndlessButtonClicked();
    // the cursor over a locked Endless button: why it is locked (not unlocked yet, or not at this pressure)
    void OnEndlessButtonHoverStarted();
    void OnEndlessButtonHoverEnded();
    bool _shouldShowEndlessTooltip;
    LocalizedStringRef _endlessNotUnlockedTitleLocKey, _endlessNotUnlockedDescriptionLocKey, _endlessPressureLockedTitleLocKey,
        _endlessPressureLockedDescriptionLocKey, _endlessTooltipTitleLocKey, _endlessDescriptionLocKey;
    GenericTooltip* _endlessTooltip;      // C#: _tooltip
    RectTransform* _targetRect;
    int _endlessTooltipPosition;          // C#: _tooltipPosition
    Vec2 _padding;
    Button* EndlessButton() const { return _endlessButton; }
    void OnMainMenu();
private:
    void OnContinue(const struct InputCallbackContext& context);
    void OnMainMenuShortcut(const struct InputCallbackContext& context);
    void FinaliseScreenReady();
    // C#: SetupCaughtCheating (inlined in Show): the "caught" marks shown only when tampering was detected
    void SetupCaughtCheating();
    void OnCharacterScreen();
    void CheckForAllChallengesFinalised();
    void CheckForAllAchievemntsFinalised();
    Ref<GameObject> _previouslyCaughtImage, _currentlyCaughtImage;
    void SetupStats();
    void SetupDeathSpecificInfo();
    void SetupWinSpecificInfo(bool hasBeatenEndlessBestTime);
    // EHighestDamageInstigator: what hurt the player most (its damage in damage)
    enum { Instigator_None = 0, Instigator_Self_Attacks = 1, Instigator_Self_Mushrooms = 2, Instigator_Terrain_Sand = 3, Instigator_Terrain_Snow = 4,
           Instigator_Enemy = 5, Instigator_Cataclysm = 6 };
    int GetHighestDamageInstigator(float& damage) const;
    Sprite* FetchAssociatedSpriteForBiggestDamageToPlayer(LocalizedStringRef& tooltipTitle, LocalizedStringRef& tooltipDescription);
    void SetupPredatorAndPrey();
    Component* _levelSelector;
    bool _isDeathScreen;
    GameObject* _mainContentRoot;
    LocalizeStringEvent* _consumedByLocHandler;
    TextMeshProUGUI* _contextualDeathTipText;
    Component* _importantCDTIcon;
    LocalizeStringEvent* _winInfoLocHandler;
    LocalizedStringRef _explorationModeWinLocKey, _nonFinalDifficultyWinLocKey, _finalDifficultyWinLocKey, _nonFinalChallengeWinLocKey,
        _finalChallengeWinLocKey, _readyForNextEndlessLocKey, _endEndlessPersonalBestLocKey, _endEndlessNotPersonalBestLocKey;
    DamageElementPortraitUI* _mostDamagedByPortrait;
    DamageElementPortraitUI* _mostDamagedEnemyPortrait;
    ObjRef _selfDamageAsOwnPredatorPortrait, _mushroomDamageAsOwnPredatorPortrait, _cataclysmDamageAsPredatorPortrait, _terrainDamageSandPredatorPortrait,
        _terrainDamageSnowPredatorPortrait, _alphaSpineapplePortrait;
    LocalizedStringRef _mostDamagedBySelfTitleLocKey, _mostDamagedBySelfDescriptionLocKey, _mostDamagedByMushroomsTitleLocKey,
        _mostDamagedByMushroomsDescriptionLocKey, _mostDamagedByCataclysmTitleLocKey, _mostDamagedByCataclysmDescriptionLocKey, _mostDamagedByHeatTitleLocKey,
        _mostDamagedByHeatDescriptionLocKey, _mostDamagedByColdTitleLocKey, _mostDamagedByColdDescriptionLocKey, _mostDamagedByEnemyDescriptionLocKey,
        _mostDamageDealtToEnemyDescriptionLocKey;
    int _highestDamageInstigator;
    float _highestDamageReceived;
    Component* _playerVisualRenderer;
    EndScreenStatInfo* _challengeNameStatInfo;
    EndScreenStatInfo* _difficultyStatInfo;
    EndScreenStatInfo* _levelStatInfo;
    EndScreenStatInfo* _timeStatInfo;
    EndScreenStatInfo* _mutagenPointsStatInfo;
    EndScreenStatInfo* _killsStatInfo;
    EndScreenStatInfo* _overallDamageTakenStatInfo;
    EndScreenStatInfo* _overallDamageDealtStatInfo;
    EndScreenStatInfo* _poisFoundStatInfo;
    Button* _showProgressButton;
    Button* _mainMenuButton;
    Button* _restartButton;
    class ShortcutHint *_showProgressRunShortcutHint, *_mainMenuShortcutHint, *_restartShortcutHint;
    float m_continueHeld, m_mainMenuHeld;
    bool m_continuePerformed, m_mainMenuPerformed;
    Button* _captureGifButton;
    GameObject* _captureGifSpecificRoot;
    Button* _endlessButton;
    AkEventRef _screenAppearSfx;
    LocalizedStringRef _consumedBySelfLocKey, _consumedByHeatLocKey, _consumedByColdLocKey, _namedEnemyLocKey, _mysteryLocKey;
    LocalizedStringRef _allChallengesFinalisedDescriptionLocKey, _allAchievementsUnlockedDescriptionLocKey, _acceptLocKey;
    int m_winReason;
    ProgressUnlockedSnapshotComparison _progressionFromRun;
    u32 m_shownFrame;
    bool m_shown;
};

} // namespace crab

#endif
