// World.CustomTDEAbilities: game-specific CharacterAbilities.
//
//   AutoRetaliate -> spines: whoever hits the owner with a physical contact attack takes a share of the damage back
//                    (optionally poison); with an EffectArea a dodged hit retaliates on the nearest valid enemy
//   ToggleStatsScreen -> the player's Pause button opens / closes the pause screen (the picker forbids it while shown)
//   PlayerInteraction -> the nearest interactable the player touches is focused; the Interact button uses it
#ifndef CRAB_CUSTOM_ABILITIES_H
#define CRAB_CUSTOM_ABILITIES_H

#include "../tde/tde.h"
#include "../world/stats/stats.h"
#include "characters/effect_area.h"
#include "interactable.h"

namespace crab {

class CharacterAttackManager;
class PlayerCharacter;
class CharacterDashManager;
class StatCharacter;

class AutoRetaliate : public CharacterAbility, public IAreaOfEffectUser {
    CRAB_DECLARE_COMPONENT(AutoRetaliate)
public:
    AutoRetaliate()
        : DamageReturnedPercentage(0, 0, 1), IsPoisonous(false), PoisonDamageMultiplier(0), DurationOfPoisonDamage(0),
          TimeBetweenPoisonDamageApplications(0), HideSpikedEffectsMultiplier(1), _optionalEnemyAnimator(0), _triggerWhenAvoidingDamage(false),
          _owner(0), _characterAttackManager(0), _characterDashManager(0), _timeLastRetaliated(0), m_boundHealth(false) {
        AbilityPermitted = true;
    }
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void InitializeAbility();
    // abilities that retaliate around the player also through dodges (EffectArea users)
    void InitializeDetachableAbility();
    void UninitializeDetachableAbility();

    SummedPercentageStatValue DamageReturnedPercentage;
    bool IsPoisonous;
    float PoisonDamageMultiplier;
    float DurationOfPoisonDamage;
    float TimeBetweenPoisonDamageApplications;
    float HideSpikedEffectsMultiplier;
private:
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void OnSuccessfulDodge(float damage, GameObject* instigator, const std::vector<TypedDamage>* typedDamages);
    bool IsValidDamageableTarget(IAttackableEntity* attackableEntity) const;
    void ApplyAutoRetaliateDamage(float originalDamage, Health* enemyHealth);
    void PlayAnimation();
    bool OwnerHidesInBurrow() const;
    Animator* _optionalEnemyAnimator;
    bool _triggerWhenAvoidingDamage;
    StatCharacter* _owner;
    CharacterAttackManager* _characterAttackManager;
    CharacterDashManager* _characterDashManager;
    float _timeLastRetaliated;
    Ref<EffectArea> _effectArea;
    Ref<Health> m_dodgeHealth;
    bool m_boundHealth;
};

// World.CustomTDEAbilities.PlayerInteraction: the interactables in the player's trigger; the nearest one that can interact
// is focused (not while stunned) and the Interact button interacts with it on the combat screen
class PlayerInteraction : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(PlayerInteraction)
public:
    PlayerInteraction() : _playerCharacter(0), m_boundStatus(false) {}
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onDestroy();
    void onTriggerEnter2D(Collider2D* other);
    void onTriggerExit2D(Collider2D* other);
    void HandleInput();
    // C#: get_CurrentInteractable
    IPlayerInteractable* CurrentInteractable() const { return as_interactable(_currentInteractable); }
private:
    void OnStatusAdded(int status);
    void OnStatusRemoved(int status);
    void RecalculateCurrentInteractable();
    void OnCurrentInteractableStateChanged(IPlayerInteractable* currentInteractable);
    static IPlayerInteractable* as_interactable(const Ref<Component>& c);
    PlayerCharacter* _playerCharacter;
    Ref<Component> _currentInteractable;
    std::vector<Ref<Component> > _possibleInteractables;
    bool m_boundStatus;
};

// World.CustomTDEAbilities.ToggleStatsScreen: the InputManager's Pause / CharacterScreen buttons, on their way down
class ToggleStatsScreen : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(ToggleStatsScreen)
public:
    ToggleStatsScreen() : MuteSfxTrackSounds(true), MuteUITrackSounds(false), MuteMusicTrackSounds(false), MuteMasterTrackSounds(false) {
        AbilityPermitted = true;
    }
    void load(LoadContext& ctx, const Node& d);
    // the button state changes come from the InputManager's update, paused or not
    void update();
    int updateFlags() const { return WANT_UPDATE; }

    bool MuteSfxTrackSounds, MuteUITrackSounds, MuteMusicTrackSounds, MuteMasterTrackSounds;
protected:
    void OnPauseButtonStateChange();
    void OnCharacterScreenButtonStateChange();
    virtual void TogglePauseScreen();
    virtual void ToggleCharacterScreen();
    virtual void ShowStatsScreen();
    virtual void HideStatsScreen();
    virtual void ShowCharacterScreen();
    virtual void HideCharacterScreen();
    void ToggleAudio(bool isMuting);
};

} // namespace crab

#endif
