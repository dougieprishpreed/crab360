// Gameplay UI: WorldGuiManager (HUD + screen orchestration), pause screen, evolution picker,
// end-of-run results screen and HUD ability icons.
#ifndef CRAB_GAME_UI_WORLD_GUI_H
#define CRAB_GAME_UI_WORLD_GUI_H

#include "ui_common.h"
#include "../world/combat/combat.h"

namespace crab {

class EvolutionManager;
class EICCharacterAttack;
class CharacterDashManager;
class PlayerCharacter;
class PauseScreenUI;
class EvolutionPickerUI;
class EndResultsScreenUI;

// World.WorldGuiManager
class WorldGuiManager : public Singleton<WorldGuiManager> {
    CRAB_DECLARE_COMPONENT(WorldGuiManager)
public:
    WorldGuiManager();
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void start();
    void continueOnDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool IsPaused() const;
    // C#: get_IsOnCombatScreen (no UI screen open and the game not paused)
    bool IsOnCombatScreen() const;
    // C#: get_IsShowingEvolutionPickerScreen
    bool IsShowingEvolutionPickerScreen() const;
    EvolutionPickerUI* evolutionPickerUI() const { return EvolutionPicker; }
    void ClosePauseScreen();
    // C#: get_IsShowingPauseScreen
    bool IsShowingPauseScreen() const { return IsPaused(); }
    // C#: get_IsShowingCharacterScreen (PENDING the character screen)
    bool IsShowingCharacterScreen() const { return false; }
    void SetPauseScreen(bool state);
    // C#: get_IsPauseOrCharacterScreenOrCodexOpen (PENDING the character screen and the codex)
    bool IsPauseOrCharacterScreenOrCodexOpen() const { return IsShowingPauseScreen() || IsShowingCharacterScreen(); }
    void SetCharacterScreen(bool state);
    bool IsEndScreenShown() const { return m_endScreen.valid(); }
    void ShowEndScreen(bool won);
    // the living player wins while the run is going: PlayerWon, then the win screen (ERunEndReason)
    bool TryStartWinFlow(int winReason);
    void RecordRunEnd(bool won);    // meta progression (TrackRunData -> SaveManager)
    void onMapRecreated();
    void onPlayerDied(PlayerCharacter* p);
private:
    void updateHud();
    GameObject* HUD;
    std::vector<MMProgressBar*> HealthBars, PlatingBars, EvolutionProgressBars;
    Component* _remainingHealthText;
    Component* _remainingProgressText;
    EvolutionPickerUI* EvolutionPicker;
    Component* _geneticsManagerUI;
    Component* PoiChoicePickerUI;
    PauseScreenUI* Pause;
    GameObject* PauseScreen;
    GameObject* CharacterScreen;
    GameObject* SettingsScreen;
    Component* _codexScreen;
    GameObject* _rebindingPanel;
    Transform* _uiCanvasRoot;
    ObjRef _deathScreenPrefab, _winScreenPrefab;
    GameObject* _mutagenRoot;
    Component* _minuteText;
    Component* _secondText;
    Image* m_timeFill;
    Ref<GameObject> m_endScreen;
    bool m_mapHooked, m_runStarted, m_runRecorded;
    float m_deathTimer;
    Component* m_fpsCounter;
};

// World.UI.PauseScreenUI: Start opens it; resume / restart / main menu
class PauseScreenUI : public Component {
    CRAB_DECLARE_COMPONENT(PauseScreenUI)
public:
    PauseScreenUI() : _contentCanvasGroup(0), m_hooked(false), m_open(false), m_prevTimeScale(1), m_openFrame(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Open();
    void Close();
    bool IsOpen() const { return m_open; }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onResume() { Close(); }
    void onRestart();
    void onMainMenu();
private:
    CanvasGroup* _contentCanvasGroup;
    bool m_hooked, m_open;
    UIColumnSlots m_buttons;
    float m_prevTimeScale;
    u32 m_openFrame;
};


// World.UI.EndResultsScreen.EndResultsScreenUI (death / win prefab)
class EndResultsScreenUI : public Component {
    CRAB_DECLARE_COMPONENT(EndResultsScreenUI)
public:
    EndResultsScreenUI() : m_openFrame(0) {}
    void start();
    void onDestroy();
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

// World.UI.HUD.HudUIManager (subset): the run timer text is a debug option (Config.ShowTimer, off in release)
// and the "unavailable gameplay" part of the run bar covers the minutes not in the game yet
// (1 - WorldConsts.MAX_MINS_FOR_CURRENT_DEVELOPMENT / 16: nothing in this version)
class HudUIManager : public Component {
    CRAB_DECLARE_COMPONENT(HudUIManager)
public:
    HudUIManager() : _unavailableProgressBarFillImage(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
private:
    Ref<GameObject> _gameTimerTextRoot;
    Image* _unavailableProgressBarFillImage;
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
