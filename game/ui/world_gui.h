// Gameplay UI: WorldGuiManager (HUD + screen orchestration), pause screen, evolution picker,
// end-of-run results screen and HUD ability icons.
#ifndef CRAB_GAME_UI_WORLD_GUI_H
#define CRAB_GAME_UI_WORLD_GUI_H

#include "ui_common.h"
#include "../world/combat/combat.h"
#include "../tde/tde.h"
#include "generic_popup.h"

namespace crab {

class EvolutionManager;
class EICCharacterAttack;
class CharacterDashManager;
class PlayerCharacter;
class PauseScreenUI;
class EvolutionPickerUI;
class EndResultsScreenUI;

// World.WorldGuiManager (the game's IGuiManager): the HUD's player bars and run timer, the pause, character and
// codex screens, the death and win screens
class WorldGuiManager : public Singleton<WorldGuiManager>, public IGuiManager {
    CRAB_DECLARE_COMPONENT(WorldGuiManager)
public:
    WorldGuiManager();
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void start();
    void continueOnDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    // C#: get_IsOnCombatScreen (no UI screen open and the game not paused)
    bool IsOnCombatScreen() const;
    bool IsPauseOrCharacterScreenOrCodexOpen() const;
    bool IsEndScreenOpen() const;
    bool IsShowingEvolutionPickerScreen() const;
    bool IsShowingPauseScreen() const { return PauseScreen && PauseScreen->activeInHierarchy(); }
    bool IsShowingCharacterScreen() const { return CharacterScreen && CharacterScreen->activeInHierarchy(); }
    bool IsShowingPoiScreen() const { return PoiChoicePickerUI && PoiChoicePickerUI->gameObject()->activeInHierarchy(); }
    bool IsShowingDeathScreen() const;
    bool IsShowingWinScreen() const;
    EvolutionPickerUI* evolutionPickerUI() const { return EvolutionPicker; }
    void SetHUDActive(bool state) { if (HUD) HUD->setActive(state); }
    void SetPauseScreen(bool state);
    void ClosePauseScreen() { SetPauseScreen(false); }
    void SetCharacterScreen(bool state);
    void HideEndResultsScreens();
    // IGuiManager
    void ShowDeathScreen();
    void UpdateHealthBar(float currentHealth, float minHealth, float maxHealth, const std::string& playerID);
    void UpdatePlatingBar(float currentPlating, float minPlating, float maxPlating, const std::string& playerID);
    void UpdateEvolutionProgressBar(float currentNormalizedProgress, int currentNumPoints, int pointsTillNextLevel, const std::string& playerID,
                                    bool animate);
    void SetEvolutionLevel(int level, const std::string& playerID);
    // the living player wins while the run is going: PlayerWon, then the win screen (ERunEndReason)
    bool TryStartWinFlow(int winReason);
    void ShowWinScreen(int winReason);
    void StartEndless();
private:
    void Initialization();
    void OnTimeUpdated(int minutes, int seconds);
    void OnNumMutagenPointsAvailableChanged(int prevNumber, int newNumber);
    void OnBeforeMapSetupStarted() { if (HUD) HUD->setActive(true); }
    static std::string GetTimeAsString(int time);
    float _minPlatingOpacity, _maxPlating;
    GameObject* HUD;
    std::vector<MMProgressBar*> HealthBars, PlatingBars, EvolutionProgressBars;     // the last: ProgressBarWithText
    TextMeshProUGUI* _remainingHealthText;
    TextMeshProUGUI* _remainingProgressText;
    EvolutionPickerUI* EvolutionPicker;
    Component* _geneticsManagerUI;
    Component* PoiChoicePickerUI;
    GameObject* PauseScreen;
    GameObject* CharacterScreen;
    GameObject* SettingsScreen;
    Component* _codexScreen;
    GameObject* _rebindingPanel;
    Transform* _uiCanvasRoot;
    ObjRef _deathScreenPrefab, _winScreenPrefab;
    Ref<EndResultsScreenUI> _deathScreen, _winScreen;
    GameObject* _mutagenRoot;
    TextMeshProUGUI* _mutagenNumber;
    TextMeshProUGUI* _minuteText;
    TextMeshProUGUI* _secondText;
    Component* _fpsCounter;
    bool _initialized, m_timeBound;
};

// World.UI.PauseScreenUI (an AUIScreen that pauses the game while shown): resume, restart, quit to the main menu,
// end endless, the settings; restart / quit / end endless ask first (GenericPopupUI)
class PauseScreenUI : public Component, public IPanelShortcutsActions {
    CRAB_DECLARE_COMPONENT(PauseScreenUI)
public:
    PauseScreenUI()
        : _canvas(0), _contentCanvasGroup(0), _settingsPanel(0), _reportFeedbackButton(0), _codexButton(0), _quitRunButton(0), _endEndlessButton(0),
          _titleTwoRoot(0), _mutagenNumber(0), _titleOneLocHandler(0), _titleTwoLocHandler(0), _cameraButton(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    void OnClose();
    void BTN_RequestRestart();
    void BTN_SaveAndQuitToMainMenu();
    void BTN_ShowCharacterScreen();
    void BTN_ClosePauseScreen();
    void BTN_ToggleSettingsScreen();
    void BTN_EndEndless();
private:
    void UpdateMutagenPoints();
    void SetRunDetails();
    void ConfirmRestart();
    void ConfirmEndEndless();
    void ConfirmQuit();
    Canvas* _canvas;
    CanvasGroup* _contentCanvasGroup;
    Component* _settingsPanel;
    Button* _reportFeedbackButton;
    Button* _codexButton;
    Button* _quitRunButton;
    Button* _endEndlessButton;
    LocalizedStringRef _quitClickQuestionLocKey, _quitConfirmAnswerLocKey, _quitRefuseAnswerLocKey, _restartClickQuestionLocKey,
        _restartSaveScumClickQuestionLocKey, _restartConfirmAnswerLocKey, _restartRefuseAnswerLocKey, _endEndlessClickQuestionLocKey,
        _endEndlessConfirmAnswerLocKey, _endEndlessRefuseAnswerLocKey, _extinctionLocKey;
    GameObject* _titleTwoRoot;
    TextMeshProUGUI* _mutagenNumber;
    LocalizeStringEvent* _titleOneLocHandler;
    LocalizeStringEvent* _titleTwoLocHandler;
    Button* _cameraButton;
    bool m_bound;
};


// World.UI.EndResultsScreen.EndResultsScreenUI (death / win prefab)
class EndResultsScreenUI : public Component {
    CRAB_DECLARE_COMPONENT(EndResultsScreenUI)
public:
    EndResultsScreenUI() : m_openFrame(0) {}
    void onDestroy();
    // C#: Show (the death screen with reason 0, or a win) / Hide
    void Show(int winReason);
    void Hide();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onRetry();
    void onMainMenu();
private:
    u32 m_openFrame;
};

// World.UI.HudAttackAbilityUI / HudDashAbilityUI: icon + cooldown fill
class HudAbilityUI : public Component {
    CRAB_DECLARE_COMPONENT(HudAbilityUI)
public:
    HudAbilityUI() : m_isDash(false), _attackSlot(0), _abilityIconImage(0), _abilityRechargeImage(0), _emptyAbilityImage(0),
                     _cooldownCountdown(0), _contextualInfo(0), _placeholderArtText(0), m_lastAbility(-1) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool IsDash() const { return m_isDash; }
    int AttackSlot() const { return _attackSlot; }      // C# EAttackSlot: Primary = 1, Secondary = 2, Ultimate = 3
protected:
    bool m_isDash;
    int _attackSlot;
    Image* _abilityIconImage;
    Image* _abilityRechargeImage;
    Image* _emptyAbilityImage;
    TextMeshProUGUI* _cooldownCountdown;
    TextMeshProUGUI* _contextualInfo;
    TextMeshProUGUI* _placeholderArtText;
    int m_lastAbility;
};
// World.UI.AbilityUsageFeedback.*: the small cooldown icon next to the player, shown from an ability's use
// until its cooldown has refilled (Start hides it; the fill reaching 1 hides it again)
class APlayerAbilityUsageFeedback : public Component {
    CRAB_DECLARE_COMPONENT(APlayerAbilityUsageFeedback)
public:
    APlayerAbilityUsageFeedback() : _playerCharacter(0), _imageFill(0) {}
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return WANT_UPDATE; }
protected:
    void SetEnabled(bool enabled) { gameObject()->setActive(enabled); }
    void UpdateNormalizedCooldownTime(float amount);
    PlayerCharacter* _playerCharacter;
    Image* _imageFill;
};

class PlayerDashAbilityUsageFeedback : public APlayerAbilityUsageFeedback {
    CRAB_DECLARE_COMPONENT(PlayerDashAbilityUsageFeedback)
public:
    PlayerDashAbilityUsageFeedback() : m_dash(0) {}
    void start();
    void update();
private:
    void OnDashStarted();
    CharacterDashManager* m_dash;
};

class PlayerAttackAbilityUsageFeedback : public APlayerAbilityUsageFeedback {
    CRAB_DECLARE_COMPONENT(PlayerAttackAbilityUsageFeedback)
public:
    PlayerAttackAbilityUsageFeedback() : _matchedAttackSlot(0) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void update();
private:
    void OnAttackCooldownSlotTimeChanged(int attackSlot, const AttackCooldownData& data);
    int _matchedAttackSlot;               // EAttackSlot (Primary = 1)
    Ref<CharacterAttackManager> _playerAttackManager;
    AttackCooldownData _currentAttackCooldownData;
};

// World.UI.HudAbilityManager (slot visibility): the ultimate slot is shown only while an ultimate is equipped
// or the evolution picker offers one; the other slots are always shown.
class HudAbilityManager : public Component {
    CRAB_DECLARE_COMPONENT(HudAbilityManager)
public:
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
private:
    std::vector<HudAbilityUI*> _hudAbilities;
};

class HudDashAbilityUI : public HudAbilityUI {
    CRAB_DECLARE_COMPONENT(HudDashAbilityUI)
public:
    HudDashAbilityUI() { m_isDash = true; }
};

// World.UI.ButtonStateVisualModifier: the alpha of some images follows the button's interactable state
class ButtonStateVisualModifier : public Component {
    CRAB_DECLARE_COMPONENT(ButtonStateVisualModifier)
public:
    ButtonStateVisualModifier() : _button(0), _alphaWhenButtonEnabled(0), _alphaWhenButtonDisabled(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable() { Refresh(); }
    void Refresh();
private:
    Button* _button;
    std::vector<Image*> _imagesToAffectAlpha;
    float _alphaWhenButtonEnabled, _alphaWhenButtonDisabled;
};

// World.UI.RarityUISwapper: sprite per ERarity
class RarityUISwapper : public Component {
    CRAB_DECLARE_COMPONENT(RarityUISwapper)
public:
    RarityUISwapper() : _image(0) {}
    void load(LoadContext& ctx, const Node& d);
    // C#: ChangeRarity
    void ChangeRarity(int rarity);
private:
    Image* _image;
    ObjRef m_sprites[5];
};

} // namespace crab

#endif
