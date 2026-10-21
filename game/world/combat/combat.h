// World.Evolutions.Abilities.Attacks / Dashes: the attack weapons (EICCharacterAttack : TDE Weapon), the attack
// slot handlers (AAttackHandler : TDE CharacterHandleWeapon), the attack managers with their per-slot cooldowns,
// the attack evolution abilities and the dashes.
//
//   CharacterAttackManager -> PrimaryAttack_Handler ... QuinaryAttack_Handler (EAttackSlot 1..5)
//                             each handler holds the EICCharacterAttack instantiated from an attack prefab
//   PlayerAttackManager    -> slots 1-3 linked to IEvolutionAttackAbility (AAttackEvolutionAbility)
//   PlayerDashManager      -> current ADashCharacterAbility (GenericDashCharacterAbility for BasicStarting)
#ifndef CRAB_COMBAT_H
#define CRAB_COMBAT_H

#include "../evolutions/evolution.h"
#include "../../tde/weapon.h"
#include "../characters/stat_character.h"
#include "../characters/attackable.h"

namespace crab {

class StatCharacter;
class AAttackHandler;
class SpriteRenderer;
class AttackAudioDriver;
class AttackUtilityEvaluator;
class NavMeshController;
class AIDetectionController;
class IAttackableEntity;
class CharacterAttackManager;
class AAttackEvolutionAbility;

enum EAttackSlot { AttackSlot_Invalid = 0, AttackSlot_Primary = 1, AttackSlot_Secondary = 2, AttackSlot_Tertiary = 3,
    AttackSlot_Quaternary = 4, AttackSlot_Quinary = 5 };
enum EAttackAnimationType { AttackAnimation_Head = 0, AttackAnimation_Arms = 1, AttackAnimation_LowerBody = 2, AttackAnimation_Ranged = 3 };
// EStopNavMeshMovementForAttackMode (flags): stop when the AI starts the attack task, when it ends, and keep the
// NavMeshController disabled while the attack runs
enum { StopNavMesh_OnAttackTaskStart = 1, StopNavMesh_OnAttackTaskEnd = 2, StopNavMesh_DuringAttack = 4 };
enum { AttackAbility_BasicStarting = 100, AttackAbility_Leech = 181, AttackAbility_NotARealAttack = 242 };

// CharacterAttackManager.AttackCooldownData
struct AttackCooldownData {
    float LastUsedTime, TimeWhenWeCanNextUse;
    bool IsGlobalCooldown, IsPaused;
    float _frozenNormalizedTime;
    AttackCooldownData() : LastUsedTime(0), TimeWhenWeCanNextUse(0), IsGlobalCooldown(false), IsPaused(false), _frozenNormalizedTime(0) {}
    AttackCooldownData(float lastUsedTime, float timeWhenWeCanNextUse, bool isGlobalCooldown, bool isPaused = false)
        : LastUsedTime(lastUsedTime), TimeWhenWeCanNextUse(timeWhenWeCanNextUse), IsGlobalCooldown(isGlobalCooldown), IsPaused(isPaused),
          _frozenNormalizedTime(0) {}
    float NormalizedCooldownTime() const;
};

// ------------------------------------------------------------------ EICCharacterAttack
class EICCharacterAttack : public Weapon, public IOwnedByAttackableEntity {
    CRAB_DECLARE_COMPONENT(EICCharacterAttack)
public:
    EICCharacterAttack();
    void load(LoadContext& ctx, const Node& d);
    void start();           // sealed Start: Weapon.Start, ContinueStart, then OnAttackInitialized
    void onDisable();
    void onDestroy();

    float TimeLastUsed() const { return m_timeLastUsed; }
    StatCharacter* StatCharacterOwner() const { return m_statCharacterOwner.get(); }
    IAttackableEntity* AttackableEntityOwner() const;
    IAttackableEntity* OwnerAttackableEntity() const { return AttackableEntityOwner(); }
    AAttackHandler* AttackHandler() const { return m_attackHandler; }
    float NormalizedCooldownTime() const;
    AttackCooldownData GetAttackCooldownData() const;
    virtual bool IsConsideredAPhysicalContactAttack() const { return false; }
    virtual bool CanBeStunnedDuringAttack() const { return true; }
    AttackUtilityEvaluator* GetAttackUtilityEvaluator() const { return _attackUtilityEvaluator; }
    const Vec3& AimDirectionAtStartOfAttack() const { return m_aimDirectionAtStartOfAttack; }
    WeaponAim* GetWeaponAim() const { return _weaponAim; }
    void RestartCooldown();
    void TurnWeaponOn();
    Vec2 GetStoppingDistanceRange(IAttackableEntity* otherEntity) const;
    float GetIdealStoppingDistance(IAttackableEntity* otherEntity) const;
    int PlayerAttackAbilityId() const { return m_playerAttackAbilityId; }
    void SetPlayerEvolutionAbilityId(int id) { m_playerAttackAbilityId = id; }
    void CaseWeaponIdle();
    void CaseWeaponUse();
    void CaseWeaponDelayBetweenUses();
    void SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon);
    bool TryGetUtilityValue(float& score);
    void OnAttackStarted();
    void OnAttackEnded();
    void TriedUsingWhenNotAuthorized() { OnTriedUsingUnauthorizedAbility.invoke(); }
    u32 AttackCoroutineId() const { return m_attackCoroutineId; }

    // serialized
    float DurationToAffectMovementSpeed;
    int StopNavMavMeshAgentMode;
    bool CanDamageOwner;
    int _contextualDeathTip;
    bool CanBeUsedWhenStunned;
    bool IsConsideredAnActualAttack;
    float AttackCooldown;
    float AllOtherAttacksCooldown;
    TriggerWhenReadyEvent OnAttackInitialized;
    Event0 OnTriedUsingUnauthorizedAbility;
protected:
    virtual void ContinueStart() {}
    virtual bool IsWeaponAllowedToStart() const;
    void RefreshAttackDirection();
    // the attack itself; the coroutine must stop when AttackCoroutineId() changes (StopCoroutine)
    virtual Task* CoLaunchAttack() = 0;
    void StartAttackMainLoop();
    void ClearAttackReady();
    virtual void MarkAttackFinished() { WeaponState.ChangeState(WeaponStates::WeaponDelayBetweenUses); }
    void FaceAITowardsTarget();
    void FaceAITowardsPosition(const Vec2& position);
    void ClearAttackCoroutine();
    void TrySetCanMove(bool canMove);
    NavMeshController* navMeshController() const { return m_navMeshController; }
    AttackUtilityEvaluator* _attackUtilityEvaluator;
    Vec2 _stoppingDistanceRange;
    float _delayAfterUsesBeforeClearingMovementSpeed;
private:
    float m_timeLastUsed;
    Ref<StatCharacter> m_statCharacterOwner;
    AAttackHandler* m_attackHandler;
    NavMeshController* m_navMeshController;
    bool _hasLaunchedAttack;
    u32 m_attackCoroutineId;
    Vec3 m_aimDirectionAtStartOfAttack;
    int m_playerAttackAbilityId;
};

// Coroutine of an attack (EICCharacterAttack.CoLaunchAttack): stops once the attack clears its coroutine
template <class T>
class AttackCoroutine : public Coroutine<T> {
public:
    explicit AttackCoroutine(T* attack) : Coroutine<T>(attack), m_id(attack->AttackCoroutineId()) {}
    bool resume(T* attack) { return attack->AttackCoroutineId() == m_id && run(attack); }
    virtual bool run(T* attack) = 0;
private:
    u32 m_id;
};

// A coroutine yielded by another one (yield return IEnumerator): started at once, then stepped by its parent
struct NestedCoroutine {
    Task* t;
    NestedCoroutine() : t(0) {}
    ~NestedCoroutine() { delete t; }
    bool start(Task* task) { delete t; t = task; return step(0); }    // true while it still runs
    bool step(float dt) {
        if (!t) return false;
        if (!t->step(dt)) return true;
        delete t;
        t = 0;
        return false;
    }
private:
    NestedCoroutine(const NestedCoroutine&);
    NestedCoroutine& operator=(const NestedCoroutine&);
};

// ------------------------------------------------------------------ CharacterMeleeAttack
class CharacterMeleeAttack : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(CharacterMeleeAttack)
public:
    CharacterMeleeAttack();
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onDisable();
    void onDestroy();
    void TurnWeaponOff();
    bool IsConsideredAPhysicalContactAttack() const { return true; }
    void SetDamage(const Vec2& damageRange);
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
    const std::vector<DamageOnTouch*>& AdditionalDamageOnTouchPoints() const { return _additionalDamageOnTouchPoints; }
    DamageOnTouch* ExistingDamageArea;
    float ActiveDuration;
    float DelayAfterAttackDuration;
protected:
    friend class MeleeLaunchAttackCo;
    Task* CoLaunchAttack();
    virtual void CreateDamageArea();
    virtual void StartAttackWarningSignalling();
    virtual void StartAttackingDamageSignaling();
    virtual void EndAttackSignalling();
    virtual void EnableDamageArea();
    virtual void DisableDamageArea();
    void OnPlayerAttackAreaChanged();
    std::vector<DamageOnTouch*> _additionalDamageOnTouchPoints;
    SpriteRenderer* _damageAreaVisualTemplate;
    std::vector<SpriteRenderer*> _additionalDamageAreaVisualTemplates;
    Vec3 _initialDamageAreaSize;
    float _attackIntroAnimationTelegraphingDuration;
    float _additionalAttackTelegraphingDuration;
    bool StunsOwner;
    float StunDuration;
    AttackAudioDriver* _attackAudioDriver;
    UnityEvent _onAttackStarted, _onAttackFinished;
    Collider2D* _damageAreaCollider2D;
    std::vector<Collider2D*> _additionalDamageAreaColliders2D;
    bool _attackInProgress;
    DamageOnTouch* _damageOnTouch;
    Ref<GameObject> _damageArea;
    bool m_boundPlayerSize;
};

// ------------------------------------------------------------------ AAttackHandler
class AAttackHandler : public CharacterHandleWeapon {
    CRAB_DECLARE_COMPONENT(AAttackHandler)
public:
    AAttackHandler();
    void PreInitialization();
    void onEnable();
    void onDisable();
    void onDestroy();
    void HandleInput();
    bool DestroyWeaponOnDeath() const { return false; }
    virtual int AttackSlot() const = 0;
    EICCharacterAttack* CurrentAttack() const { return m_currentAttack.get(); }
    CharacterAttackManager* AttackManager() const { return _attackManager; }
    bool ForceAllowAbilityToBeAuthorised, ForceDoNotAllowAbilityToBeAuthorised;
    bool AbilityAuthorized() const;
    float NormalizedCooldownTime() const;
    AttackCooldownData GetAttackCooldownData() const;
    void ChangeWeapon(const ObjRef& newWeapon, const std::string& weaponID, bool combo = false);
    void MarkAttackStarted();
    void MarkAttackEnded();
    Event2<AAttackHandler*, Health*> OnDealtDamage;
    Event1<EICCharacterAttack*> OnChangedAttack;
protected:
    float CurrentDistanceToAssessedAttackEntity() const;
    bool CanHandleInput() const;
    void OnEquippedNewWeapon(Weapon* newWeapon);
    void OnUnequippedWeapon();
    void OnHitHealthDamageable(Health* health);
    void OnWeaponStateChanged(Weapon::WeaponStates::E newState, Weapon::WeaponStates::E previousState) { (void)newState; (void)previousState; }
    void OnPlayerSizeChanged();
    void OnAiBtReady();
    void onAttackTargetChanged(AIDetectionController* detection, IAttackableEntity* target) { RefreshStoppingDistanceForAI(detection, target); }
    void RefreshStoppingDistanceForAI(AIDetectionController* aiDetectionController, IAttackableEntity* enemyCharacter);
    CharacterAttackManager* _attackManager;
    AIDetectionController* _aiDetectionController;
    IAttackableEntity* _currentAssessedAttackEntity;
    Ref<EICCharacterAttack> m_currentAttack;
    Ref<Weapon> m_stateListenedWeapon;
    bool _hasInitializedBt;
    bool m_boundPlayerSize, m_boundAttackTarget;
};

class PrimaryAttack_Handler : public AAttackHandler {
    CRAB_DECLARE_COMPONENT(PrimaryAttack_Handler)
public:
    int AttackSlot() const { return AttackSlot_Primary; }
protected:
    const char* ShootButtonAction() const { return "PrimaryAttack"; }
};
class SecondaryAttack_Handler : public AAttackHandler {
    CRAB_DECLARE_COMPONENT(SecondaryAttack_Handler)
public:
    int AttackSlot() const { return AttackSlot_Secondary; }
protected:
    const char* ShootButtonAction() const { return "SecondaryAttack"; }
};
class TertiaryAttack_Handler : public AAttackHandler {
    CRAB_DECLARE_COMPONENT(TertiaryAttack_Handler)
public:
    int AttackSlot() const { return AttackSlot_Tertiary; }
protected:
    const char* ShootButtonAction() const { return "UltimateAttack"; }
};

// ------------------------------------------------------------------ attack managers
class CharacterAttackManager : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(CharacterAttackManager)
public:
    enum { MAX_ATTACKS_RECORDED = 10 };
    CharacterAttackManager();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDestroy();
    void Initialization();
    void OnDeath();

    StatCharacter* GetStatCharacter() const { return m_statCharacter.get(); }
    EICCharacterAttack* LastUsedAttack() const { return m_lastUsedAttack.get(); }
    EICCharacterAttack* CurrentActiveAttack() const { return m_currentActiveAttack.get(); }
    bool IsCurrentlyAttacking() const { EICCharacterAttack* a = CurrentActiveAttack(); return a && a->isActiveAndEnabled(); }
    float GlobalAttackDamageMultiplier;
    float TimeAttackManagerLastBecameActive() const { return m_timeAttackManagerLastBecameActive; }
    float GetNormalizedCooldownForAttackOfType(int attackSlot) const { return GetCooldownDataForAttackOfType(attackSlot).NormalizedCooldownTime(); }
    AttackCooldownData GetCooldownDataForAttackOfType(int attackSlot) const;
    bool CanUseAttackOfType(int attackSlot) const;
    virtual void MarkAttackStarted(EICCharacterAttack* attack);
    void MarkAttackEnded(EICCharacterAttack* attack);
    void RefreshAttackCooldownTime(EICCharacterAttack* attack, bool isFromStartOfAttack, bool setGlobalCooldown);
    void ResetAllCooldowns(float cooldown = 0.01f);
    void ResetCooldown(int attackSlot, float cooldown = 0.01f, float normalizedTimeToStart = 0, bool forceCooldown = false);
    void ResetCooldown(EICCharacterAttack* attack, float cooldown = 0.01f, float normalizedTimeToStart = 0, bool forceCooldown = false);
    void PauseCooldown(EICCharacterAttack* attack);
    void SetGlobalCooldown(int attackSlot, float nextPossibleOtherAttackTimeFromGlobalCooldown);
    bool TryGetUtilityValueForAttackInSlot(int attackSlot, float& score);
    bool HasAttackInSlot(int attackSlot) const;
    bool TryGetAttackInSlot(int attackSlot, EICCharacterAttack*& attack) const;
    AAttackEvolutionAbility* TryGetEvolutionAttackAbility(int attackAbilityId) const;
    AAttackHandler* GetAttackHandlerForSlot(int attackSlot) const;
    AAttackEvolutionAbility* GetEvolutionAttackAbilityForSlot(int attackSlot) const;     // HUD
    int GetAttackAbilityForSlot(int attackSlot) const;
    void EquipAttackToSlot(const ObjRef& attackPrefab, int attackSlot);
    bool HasAttackEquipped(int attackAbilityId) const { return GetSlotAssociatedWithAttack(attackAbilityId) != AttackSlot_Invalid; }
    int GetSlotAssociatedWithAttack(int attackAbilityId) const;
    int GetNumUnlockedAttacks(bool includeNormalAttackSlots = true, bool includeUltimateAttackSlots = true) const;
    void RecalculateDamage();
    virtual void ResetAttacksToDefaultState() {}

    Event1<EICCharacterAttack*> OnBeforeAttack;
    Event1<EICCharacterAttack*> OnAfterAttack;
    Event2<int, const AttackCooldownData&> OnAttackCooldownSlotTimeChanged;
    Event2<AAttackHandler*, Health*> OnDealtDamage;
    // LastUsedAttacks (MMCircularList, MAX_ATTACKS_RECORDED entries): attack + Time.time it ended
    std::vector<std::pair<Ref<EICCharacterAttack>, float> > LastUsedAttacks;
    int LastUsedAttacksCurrentIndex() const { return m_lastUsedIndex; }
protected:
    virtual float GetGlobalCooldownMultiplier() const;
    AAttackEvolutionAbility*& evolutionAttackAbilityRefForSlot(int attackSlot);
    void setCooldown(int attackSlot, const AttackCooldownData& data);
    void OnStatusAdded(int status);
    void ForceStopAttacksDueToStun();
    AAttackHandler* m_handlers[5];
    AAttackEvolutionAbility* m_slotAbility[5];
    AttackCooldownData m_cooldowns[5];
    bool m_hasCooldown[5];
    Ref<StatCharacter> m_statCharacter;
    Ref<EICCharacterAttack> m_lastUsedAttack;
    Ref<EICCharacterAttack> m_currentActiveAttack;
    int m_lastUsedIndex;
    float m_timeAttackManagerLastBecameActive;
    bool m_boundStatus;
};

class PlayerAttackManager : public CharacterAttackManager {
    CRAB_DECLARE_COMPONENT(PlayerAttackManager)
public:
    PlayerAttackManager() : _startingAttackAbilityId(0), m_boundCooldown(false) {}
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onDestroy();
    void EquipWeaponToFirstAvailableSlot(int attackAbilityId);
    virtual void EquipAttackToSlot(int attackAbilityId, int attackSlot);
    bool UnequipIfSameAbilityDifferentSlot(int attackAbilityId, int attackSlot);
    void ResetAttacksToDefaultState();
    void MarkAttackStarted(EICCharacterAttack* attack);
    int _startingAttackAbilityId;
private:
    void OnCooldownChanged();
    void TryRefreshCooldownOnActiveAttack(int attackSlot);
    HashMap<u32, float> _timeAttackWasLastUsed;    // EAttackAbilityId -> Time.time
    bool m_boundCooldown;
};

// AttackTriggeredEvent (MMEvent): an attack started (CharacterAttackManager.MarkAttackStarted)
struct AttackTriggeredEvent {
    static void Trigger(EICCharacterAttack* associatedAttack, StatCharacter* owner) { Listeners.invoke(associatedAttack, owner); }
    static Event2<EICCharacterAttack*, StatCharacter*> Listeners;
};

// AAttackEvolutionAbility<TData>: the attack ability of the player's evolutions.  Its data holds the attack prefab;
// once linked to a slot the weapon in that slot gets its damage, cooldown and movement penalty from the data.
class AAttackEvolutionAbility : public AEvolutionAbility, public ICustomDamageValue {
    CRAB_DECLARE_COMPONENT(AAttackEvolutionAbility)
public:
    float CustomDamageValue() const { return GetCurrentCustomDamageValue(); }
    AAttackEvolutionAbility() : m_linkedSlot(AttackSlot_Invalid), m_boundStats(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onDestroy();
    int AbilityCategory() const { return AbilityCategory_Attack; }
    int EvolutionAbilityId() const { return AttackAbilityId(); }
    virtual int AttackAbilityId() const = 0;
    virtual bool IsUltimateAttack() const { return false; }
    int MainAttackAnimationType() const;
    std::string SpecializedAttackAnimationName() const;
    const ObjRef& AttackPrefab() const { return _attackPrefab; }
    const AkEventRef& AbilityStartedAudioEvent() const { return _abilityStartedAudioEvent; }
    const AkEventRef& AbilityStoppedAudioEvent() const { return _abilityStoppedAudioEvent; }
    EICCharacterAttack* CurrentLinkedWeapon() const { return m_weapon.get(); }
    int LinkedAttackSlot() const { return m_linkedSlot; }
    void SetLinkedAttackSlot(int slot);
    bool IsCurrentlyEquipped() const { return m_linkedSlot != AttackSlot_Invalid; }
    void RecalculateDamage();
    Vec2 GetDamageRangeForCurrentAttack() const;
protected:
    void OnAddedLevel(int rarity);
    virtual void OnLinkedToNewWeapon();
    virtual void OnUnlinkedFromOldWeapon();
    virtual void OnCooldownChanged();
    virtual float GetCurrentCustomDamageValue() const { return 0; }
    void LinkBasedOnDamageType();
    void LinkCooldown();
    void LinkMovementAttackPenalty();
    void OnDamageChanged() { RecalculateDamage(); }
    void OnMovementAttackPenaltyReductionChanged();
    void unbindStats();
    ObjRef _attackPrefab;
    AkEventRef _abilityStartedAudioEvent, _abilityStoppedAudioEvent;
    Ref<EICCharacterAttack> m_weapon;
    int m_linkedSlot;
    bool m_boundStats;
};

// AUltimateAttackEvolutionAbility<TData>: abilities whose data derives from AUltimateAttackEvolutionAbilityData
class AUltimateAttackEvolutionAbility : public AAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(AUltimateAttackEvolutionAbility)
public:
    bool IsUltimateAttack() const { return true; }
};

class BasicStarting_EvoAbilityAttack : public AAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(BasicStarting_EvoAbilityAttack)
public:
    int AttackAbilityId() const { return AttackAbility_BasicStarting; }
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
