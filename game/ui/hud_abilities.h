// World.UI: the HUD's ability slots.
//
//   AHudAbilityUI       -> a slot's icon, recharge fill and countdown, its frame highlight, the disabled overlay
//   HudAttackAbilityUI  -> an attack slot (primary, secondary, ultimate), following its attack's cooldown
//   HudDashAbilityUI    -> the dash slot
//   HudAbilityManager   -> fills the slots from the player's loadout; while the evolution picker is open the slots
//                          can be clicked and the ultimate slot shows when an ultimate is offered
#ifndef CRAB_GAME_UI_HUD_ABILITIES_H
#define CRAB_GAME_UI_HUD_ABILITIES_H

#include "ui_common.h"
#include "../world/combat/combat.h"

namespace crab {

class GreyscaleMaterialController;
class MMFeedbacks;
class EICCharacterAttack;
class ADashCharacterAbility;
class AAttackEvolutionAbility;
class PlayerCharacter;
class EvolutionChoiceCardUI;
class AUnlockedSlot;
struct EvolutionUpgradeData;

// World.UI.AHudAbilityUI: in the evolution picker the cursor over a slot, and a dragged unlocked attack / dash dropped
// on it, go to WorldEvents (the picker's loadout)
class AHudAbilityUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(AHudAbilityUI)
public:
    unsigned uiEvents() const { return UIH_HOVER | UIH_DROP; }
    AHudAbilityUI()
        : _isUltimate(false), _button(0), _abilityIconImage(0), _abilityRechargeImage(0), _emptyAbilityImage(0), _placeholderArtText(0),
          _contextualInfo(0), _cooldownCountdown(0), _temporarilyDisabledIcon(0), _greyscaleMaterialController(0), _frame(0), _background(0),
          _lastSetCooldown(0), _snappableIcon(0), _onCooldownFinishedFeedback(0) {}
    void load(LoadContext& ctx, const Node& d);
    bool IsUltimate() const { return _isUltimate; }
    virtual bool IsUsable() const = 0;
    Button* button() const { return _button; }
    virtual void Initialize();
    void SetEnableClicking(bool enable);
    virtual void ClearAbility();
    void SetSlotHighlighted(bool isHighlighted);
    RectTransform* SnappableIcon() const { return _snappableIcon; }
    void OnPointerEnter();
    void OnPointerExit();
    void OnDrop();
    // UnityEvent calls: OnDrop (the slot's icon frame's UISfx passes its drop on)
    bool onMessage(const char* fn, const Node& param);
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    void uiDrop() { OnDrop(); }
    // HudAbilityManager.OnEndDragUnlockedSlot: the frame and background back to their defaults
    void ResetFrameSprites();
protected:
    // the slot's ability (its icon not final yet: the placeholder art text shows)
    virtual int CurrentAbilityId() const = 0;
    void RefreshPlaceholderArtText();
    void UpdateChargeFillAmount(float amount, float cooldownTimeRange, bool isGlobalCooldown = false);
    void RefreshContextualDataUIInfo(AAttackEvolutionAbility* contextualInfo);
    void AttackEnabledChanged(bool isEnabled);
    bool _isUltimate;
    Button* _button;
    Image* _abilityIconImage;
    Image* _abilityRechargeImage;
    Image* _emptyAbilityImage;
    TextMeshProUGUI* _placeholderArtText;
    TextMeshProUGUI* _contextualInfo;
    TextMeshProUGUI* _cooldownCountdown;
    Color _unusableColour, _usableColour;
    Image* _temporarilyDisabledIcon;
    GreyscaleMaterialController* _greyscaleMaterialController;
    Image* _frame;
    ObjRef _defualtFrame, _highlightedFrame;
    Image* _background;
    ObjRef _defualtBackground, _highlightedBackground;
    float _lastSetCooldown;
    RectTransform* _snappableIcon;
    MMFeedbacks* _onCooldownFinishedFeedback;
};

// World.UI.HudAttackAbilityUI
class HudAttackAbilityUI : public AHudAbilityUI {
    CRAB_DECLARE_COMPONENT(HudAttackAbilityUI)
public:
    HudAttackAbilityUI() : _attackSlot(0), AttackAbilityId(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    int AttackSlot() const { return _attackSlot; }      // EAttackSlot: Primary = 1, Secondary = 2, Ultimate = 3
    void RaiseButtonClicked();
    bool IsUsable() const { return AttackAbilityId != 0; }
    void Initialize();
    void SetAbility(int attackAbilityId, int specializationAbilityId, EICCharacterAttack* associatedAttack);
    void ClearAbility();
    int AttackAbilityId;
protected:
    int CurrentAbilityId() const { return AttackAbilityId; }
private:
    void OnChangeAttackIconRequested(int attackSlot, Sprite* icon);
    void OnRefreshContextualAbilityInfoRequested(int attackSlot, AAttackEvolutionAbility* contextualAbilityInfo);
    void OnAttackEnabledChanged(int attackSlot, bool isEnabled);
    int _attackSlot;
    Ref<EICCharacterAttack> _associatedAttack;
    bool m_bound;
};

// World.UI.HudDashAbilityUI
class HudDashAbilityUI : public AHudAbilityUI {
    CRAB_DECLARE_COMPONENT(HudDashAbilityUI)
public:
    HudDashAbilityUI() : DashAbilityId(0) {}
    bool onMessage(const char* fn, const Node& param);
    void RaiseButtonClicked();
    bool IsUsable() const { return _associatedDash.valid(); }
    void SetAbility(int dashAbilityId, int specializationAbilityId, ADashCharacterAbility* associatedDashAbility);
    void ClearAbility();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    int DashAbilityId;
protected:
    int CurrentAbilityId() const { return DashAbilityId; }
private:
    Ref<Component> _associatedDash;
};

// World.UI.HudAbilityManager
class HudAbilityManager : public Component {
    CRAB_DECLARE_COMPONENT(HudAbilityManager)
public:
    HudAbilityManager() : _isShowingOnlyUsableAbilities(false), _isShowingUltimate(false), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onDestroy();
private:
    void OnPlayerSpawned();
    void OnEvolutionScreenShown(const std::vector<EvolutionUpgradeData>* shownEvolutions);
    void OnEvolutionScreenClosed();
    void ForceShowAllAbilities(const std::vector<EvolutionUpgradeData>* shownEvolutions);
    void ShowBattleStateReadyAbilities();
    // C#: the slot's visibility rule of ForceShowAllAbilities / ShowBattleStateReadyAbilities / RefreshCurrentShowingAbilities
    bool ShouldShowSlot(AHudAbilityUI* hudAbility) const;
    void RefreshAllCurrentEquippedAbilities();
    void RefreshPlayerAttackAbilityInSlot(int slot);
    void OnPlayerAttackAbilityChanged(int slot, int abilityId, EICCharacterAttack* associatedAttack);
    void OnPlayerDashAbilityChanged(PlayerCharacter* playerCharacter, int abilityId, ADashCharacterAbility* ability);
    void OnPlayerChoseSpecializationLogic(int, int) { RefreshAllCurrentEquippedAbilities(); }
    void OnPlayerRerolledEvolution(const std::vector<EvolutionUpgradeData>* shownEvolutions) { ForceShowAllAbilities(shownEvolutions); }
    void SetButtonsClickable(bool isClickable);
    void SetButtonsOfTypeClickable(bool enableRegularAttacks, bool enableUltimateAttacks, bool enableDashes);
    // an unlocked attack / dash dragged in the picker: only the slots of its kind can be clicked, and highlight
    void OnBeginDragUnlockedSlot(AUnlockedSlot* unlockedSlot);
    void OnEndDragUnlockedSlot(AUnlockedSlot* unlockedSlot);
    void OnEvolutionCardStartHovered(EvolutionChoiceCardUI* evolutionChoiceCardUI);
    void SetAllSlotsNotHighlighted(EvolutionChoiceCardUI*);
    std::vector<AHudAbilityUI*> _hudAbilities;
    bool _isShowingOnlyUsableAbilities, _isShowingUltimate;
    bool m_bound;
};

} // namespace crab

#endif
