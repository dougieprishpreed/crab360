// World.Evolutions.Abilities.Attacks / Dashes: player attack slots, the melee attack weapon,
// the BasicStarting attack + dash evolutions and the generic dash.
//
//   PlayerAttackManager  -> PrimaryAttack_Handler / SecondaryAttack_Handler / TertiaryAttack_Handler
//                           each holds the EICCharacterAttack (weapon prefab) of the linked attack ability
//   PlayerDashManager    -> current ADashCharacterAbility (GenericDashCharacterAbility for BasicStarting)
//
// Aim: right stick if pushed, else the last movement direction (AimDirection()).
#ifndef CRAB_COMBAT_H
#define CRAB_COMBAT_H

#include "../evolutions/evolution.h"

namespace crab {

class StatCharacter;
class AAttackHandler;
class SpriteRenderer;
class AttackAudioDriver;

enum EAttackSlot { AttackSlot_Primary = 0, AttackSlot_Secondary = 1, AttackSlot_Tertiary = 2, AttackSlot_Quaternary = 3, AttackSlot_Quinary = 4 };

// TDE Weapon + EICCharacterAttack
class EICCharacterAttack : public Component {
    CRAB_DECLARE_COMPONENT(EICCharacterAttack)
public:
    EICCharacterAttack();
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    virtual void SetOwner(StatCharacter* owner, AAttackHandler* handler);
    virtual void SetDamage(const Vec2& range) { m_damageRange = range; }
    bool IsOnCooldown() const { return Time::time < m_cooldownEnd; }
    float CooldownRemaining() const { return crab_max(0.0f, m_cooldownEnd - Time::time); }    // HUD
    bool IsAttacking() const { return m_phase != 0; }
    virtual bool CanBeStunnedDuringAttack() const { return true; }
    // starts the attack towards dir; false while on cooldown / busy
    bool TryLaunchAttack(const Vec2& dir);
    StatCharacter* owner() const { return m_owner; }
    AAttackHandler* handler() const { return m_handler; }
    std::string WeaponName;
    float AttackCooldown, AllOtherAttacksCooldown, DurationToAffectMovementSpeed, MovementMultiplier;
    bool ModifyMovementWhileAttacking, IsConsideredAnActualAttack, CanBeUsedWhenStunned;
    float MovementPenaltyPercentage;    // from the ability data (_attackMovementPenaltyPercentage)
    MMFeedbacks* WeaponStartMMFeedback;
    int PlayerAttackAbilityId;          // EAttackAbilityId of the player's attack using this
    Event1<EICCharacterAttack*> OnAttackStarted;
    Event1<EICCharacterAttack*> OnAttackFinished;
protected:
    virtual void BeginAttack() {}
    virtual void ActivateDamage() {}
    virtual void DeactivateDamage() {}
    virtual void EndAttack() {}          // after the recovery time
    virtual float TelegraphDuration() const { return 0; }
    virtual float ActiveDurationTime() const { return 0.1f; }
    virtual float RecoveryDuration() const { return 0; }
    void applyMovementPenalty(bool on);
    StatCharacter* m_owner;
    AAttackHandler* m_handler;
    Vec2 m_damageRange;
    Vec2 m_dir;
    int m_phase;          // 0 idle, 1 telegraph, 2 active, 3 recovery
    float m_phaseEnd, m_cooldownEnd, m_penaltyEnd;
    bool m_penaltyOn;
};

class CharacterMeleeAttack : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(CharacterMeleeAttack)
public:
    CharacterMeleeAttack();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void SetOwner(StatCharacter* owner, AAttackHandler* handler);
    void SetDamage(const Vec2& range);
    DamageOnTouch* ExistingDamageArea;
    float ActiveDuration, DelayAfterAttackDuration;
    int HitsThisAttack() const { return m_hits; }
protected:
    void BeginAttack();
    void ActivateDamage();
    void DeactivateDamage();
    void EndAttack();
    float TelegraphDuration() const { return _attackIntroAnimationTelegraphingDuration + _additionalAttackTelegraphingDuration; }
    float ActiveDurationTime() const { return ActiveDuration; }
    float RecoveryDuration() const { return DelayAfterAttackDuration; }
    void onHit(Health* h);
    SpriteRenderer* _damageAreaVisualTemplate;
    AttackAudioDriver* _attackAudioDriver;
    float _attackIntroAnimationTelegraphingDuration, _additionalAttackTelegraphingDuration;
    int m_hits;
};

// CharacterHandleWeapon + AAttackHandler
class AAttackHandler : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(AAttackHandler)
public:
    AAttackHandler();
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    virtual int Slot() const = 0;
    virtual const char* InputAction() const = 0;
    EICCharacterAttack* ChangeWeapon(const ObjRef& prefab);
    EICCharacterAttack* CurrentAttack() const { return m_current.get(); }
    bool ShootStart();
    Transform* WeaponAttachment;
    Event2<AAttackHandler*, Health*> OnDealtDamage;
    Event1<EICCharacterAttack*> OnChangedAttack;
private:
    Ref<EICCharacterAttack> m_current;
};

class PrimaryAttack_Handler : public AAttackHandler {
    CRAB_DECLARE_COMPONENT(PrimaryAttack_Handler)
public:
    int Slot() const { return AttackSlot_Primary; }
    const char* InputAction() const { return "PrimaryAttack"; }
};
class SecondaryAttack_Handler : public AAttackHandler {
    CRAB_DECLARE_COMPONENT(SecondaryAttack_Handler)
public:
    int Slot() const { return AttackSlot_Secondary; }
    const char* InputAction() const { return "SecondaryAttack"; }
};
class TertiaryAttack_Handler : public AAttackHandler {
    CRAB_DECLARE_COMPONENT(TertiaryAttack_Handler)
public:
    int Slot() const { return AttackSlot_Tertiary; }
    const char* InputAction() const { return "UltimateAttack"; }
};

class AAttackEvolutionAbility;

class CharacterAttackManager : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(CharacterAttackManager)
public:
    CharacterAttackManager();
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    AAttackHandler* HandlerForSlot(int slot) const;
    AAttackEvolutionAbility* SlotAbility(int slot) const { return slot >= 0 && slot < 5 ? m_slotAbility[slot] : 0; }   // HUD
    bool HasAttackEquipped(int attackAbilityId) const;
    bool EquipWeaponToFirstAvailableSlot(AAttackEvolutionAbility* a);
    bool CanAttack() const { return Time::time >= m_globalCooldownEnd; }
    // the attack in progress (MarkAttackStarted / MarkAttackEnded)
    EICCharacterAttack* CurrentActiveAttack() const { return m_currentActiveAttack.get(); }
    bool IsCurrentlyAttacking() const { EICCharacterAttack* a = CurrentActiveAttack(); return a && a->isActiveAndEnabled(); }
    void MarkAttackStarted(EICCharacterAttack* a) { m_currentActiveAttack = a; }
    void MarkAttackEnded(EICCharacterAttack* a) { if (m_currentActiveAttack.get() == a) m_currentActiveAttack.reset(); }
    void StartGlobalCooldown(float t) { m_globalCooldownEnd = crab_max(m_globalCooldownEnd, Time::time + t); }
    float GlobalAttackDamageMultiplier;
    Event1<EICCharacterAttack*> OnBeforeAttack;
    Event1<EICCharacterAttack*> OnAfterAttack;
    Event2<AAttackHandler*, Health*> OnDealtDamage;
protected:
    AAttackHandler* m_handlers[5];
    AAttackEvolutionAbility* m_slotAbility[5];
    float m_globalCooldownEnd;
    Ref<EICCharacterAttack> m_currentActiveAttack;
};

class PlayerAttackManager : public CharacterAttackManager {
    CRAB_DECLARE_COMPONENT(PlayerAttackManager)
public:
    PlayerAttackManager() : _startingAttackAbilityId(0), m_startingGiven(false) {}
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    int _startingAttackAbilityId;
private:
    bool m_startingGiven;
};

// AAttackEvolutionAbility<TData>: links the attack prefab to an attack slot and keeps its
// damage (data Damage range x character base damage) and cooldown up to date.
class AAttackEvolutionAbility : public AEvolutionAbility {
    CRAB_DECLARE_COMPONENT(AAttackEvolutionAbility)
public:
    AAttackEvolutionAbility() : m_slot(-1), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    int AbilityCategory() const { return AbilityCategory_Attack; }
    int EvolutionAbilityId() const { return AttackAbilityId(); }
    virtual int AttackAbilityId() const = 0;
    const ObjRef& AttackPrefab() const { return _attackPrefab; }
    EICCharacterAttack* CurrentLinkedWeapon() const { return m_weapon.get(); }
    int LinkedAttackSlot() const { return m_slot; }
    void LinkToWeapon(EICCharacterAttack* w, int slot);
    void RecalculateDamage();
    void OnCooldownChanged();
    Vec2 GetDamageRangeForCurrentAttack() const;
protected:
    void OnAddedLevel(int rarity);
    ObjRef _attackPrefab;
    Ref<EICCharacterAttack> m_weapon;
    int m_slot;
    bool m_bound;
};

class BasicStarting_EvoAbilityAttack : public AAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(BasicStarting_EvoAbilityAttack)
public:
    int AttackAbilityId() const { return 100; }
};

// ------------------------------------------------------------------ dashes
class ADashCharacterAbility : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(ADashCharacterAbility)
public:
    ADashCharacterAbility();
    void load(LoadContext& ctx, const Node& d);
    bool CooldownReady() const { return _cooldownUnlimited || Time::time >= m_cooldownEnd; }
    float CooldownRemaining() const { return crab_max(0.0f, m_cooldownEnd - Time::time); }
    float CooldownDuration() const { return _refillDuration; }     // HUD
    void SetCooldownDuration(float t) { _refillDuration = t; }
    virtual bool DashStart(const Vec2& dir) = 0;
    virtual bool IsDashing() const = 0;
    Event1<ADashCharacterAbility*> OnDashStopped;
protected:
    void startCooldown() { m_cooldownEnd = Time::time + _refillDuration; }
    bool _cooldownUnlimited;
    float _refillDuration;
    bool _invincibleWhileDashing;
    MMFeedbacks* _dashFeedback;
    float m_cooldownEnd;
};

class GenericDashCharacterAbility : public ADashCharacterAbility {
    CRAB_DECLARE_COMPONENT(GenericDashCharacterAbility)
public:
    GenericDashCharacterAbility();
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool DashStart(const Vec2& dir);
    void DashStop();
    bool IsDashing() const { return _dashing; }
    int DashMode;
    float DashDistance, DashDuration;
    AnimationCurve DashCurve;
private:
    bool _dashing;
    float _dashTimer;
    Vec3 _dashOrigin, _dashDestination;
};

class ADashEvolutionAbility;

class CharacterDashManager : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(CharacterDashManager)
public:
    CharacterDashManager() : m_current(0), m_currentEvo(0) {}
    void Initialization();
    void SetCurrentDash(ADashEvolutionAbility* evo, ADashCharacterAbility* dash);
    ADashCharacterAbility* CurrentDashAbility() const { return m_current; }
    ADashEvolutionAbility* CurrentDashEvolution() const { return m_currentEvo; }    // HUD
    bool TryDash(const Vec2& dir);
    Event0 OnDashStarted;
protected:
    ADashCharacterAbility* m_current;
    ADashEvolutionAbility* m_currentEvo;
};

class PlayerDashManager : public CharacterDashManager {
    CRAB_DECLARE_COMPONENT(PlayerDashManager)
public:
    PlayerDashManager() : _startingDashAbilityId(0), m_startingGiven(false) {}
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    int _startingDashAbilityId;
private:
    bool m_startingGiven;
};

class ADashEvolutionAbility : public AEvolutionAbility {
    CRAB_DECLARE_COMPONENT(ADashEvolutionAbility)
public:
    ADashEvolutionAbility() : _characterAbility(0) {}
    void load(LoadContext& ctx, const Node& d);
    int AbilityCategory() const { return AbilityCategory_Dash; }
    ADashCharacterAbility* DashAbility() const { return _characterAbility; }
protected:
    void OnAddedLevel(int rarity);
    virtual void ApplyData() {}
    ADashCharacterAbility* _characterAbility;
};

class BasicStartingEvoAbilityDash : public ADashEvolutionAbility {
    CRAB_DECLARE_COMPONENT(BasicStartingEvoAbilityDash)
public:
    int EvolutionAbilityId() const { return 400; }
protected:
    void ApplyData();
};

// aim direction of a character: right stick, else last movement direction, else facing
Vec2 character_aim_direction(Character* c);

} // namespace crab

#endif
