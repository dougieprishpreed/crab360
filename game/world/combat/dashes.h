// World.Evolutions.Abilities.Dashes: the character dash abilities, their cooldown and the dash managers.
//
//   CharacterDashManager -> equips one dash evolution (IEvolutionDashAbility) and its ADashCharacterAbility; dashes
//                           triggered by attacks (TriggerDashOnAbilityUsed_Receiver) run through it too
//   PlayerDashManager    -> the player's: equips the starting dash, reads the dash button
//   ADashCharacterAbility -> MMCooldown-driven dash: StartDash (cooldown starts consuming) .. StopDash
//   GenericDashCharacterAbility -> moves the character along a curve over DashDuration
//   ADashEvolutionAbility -> the evolution that owns a dash: equips it on its first level, keeps its cooldown up
//                            to date with the cooldown stats
#ifndef CRAB_DASHES_H
#define CRAB_DASHES_H

#include "../evolutions/evolution.h"
#include "../../tde/tde.h"
#include "../characters/stat_character.h"
#include "../characters/effect_area.h"
#include "../../../engine/audio/ak_components.h"

namespace crab {

class MMFeedbacks;
class StatCharacter;
class ADashCharacterAbility;
class ADashEvolutionAbility;
class CharacterDashManager;
class TriggerDashOnAbilityUsed_Receiver;
class PlayerStats;
class PlayerThermometer;
class NavMeshController;
class AutoRetaliate;
class Rigidbody2D;
class SpriteRenderer;
class SortingGroup;
class EffectArea;
class WaterLevelController;
class DynamicBezierCurve;
class IAttackableEntity;
class MapGenerator;
struct GridCellId;
struct HitResponseInfo;
class Health;

enum { DashAbility_None = 0, DashAbility_BasicStarting = 400, DashAbility_Slide = 401, DashAbility_Sprint = 402, DashAbility_Hide = 403, DashAbility_Leap = 404, DashAbility_Scuttle = 405 };
enum { Specialization_LeapHeavyLanding = 10, Specialization_LeapBounce = 11, Specialization_Arthropod = 60, Specialization_HideStuns = 90,
       Specialization_HideSpines = 91 };

// Action<ADashCharacterAbility> markDashEnded: told when a dash ends (the dash manager, or an attack's dash receiver)
class IDashEndedCallback {
public:
    virtual ~IDashEndedCallback() {}
    virtual void DashEnded(ADashCharacterAbility* dashAbility) = 0;
};

// ------------------------------------------------------------------ MMCooldown
// MoreMountains.Tools.MMCooldown: Idle -> (Start) Consuming for ConsumptionDuration -> PauseOnEmpty -> Refilling for
// RefillDuration -> Idle
struct MMCooldown {
    enum CooldownStates { Idle = 0, Consuming = 1, PauseOnEmpty = 2, Refilling = 3 };
    bool Unlimited;
    float ConsumptionDuration, PauseOnEmptyDuration, RefillDuration;
    bool CanInterruptRefill;
    int CooldownState;
    float CurrentDurationLeft;
    Event1<int> OnStateChange;
    MMCooldown()
        : Unlimited(false), ConsumptionDuration(2), PauseOnEmptyDuration(1), RefillDuration(1), CanInterruptRefill(true), CooldownState(Idle),
          CurrentDurationLeft(0), _emptyReachedTimestamp(0) {}
    void load(const Node& d);
    void Initialization();
    void Start();
    bool Ready() const;
    void Stop();
    float Progress() const;
    void Update();
private:
    void ChangeState(int newState);
    float _emptyReachedTimestamp;
};

// ------------------------------------------------------------------ ADashCharacterAbility
class ADashCharacterAbility : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(ADashCharacterAbility)
public:
    ADashCharacterAbility();
    void load(LoadContext& ctx, const Node& d);
    void onDisable();
    void onDestroy();
    void Initialization();
    void ProcessAbility();

    MMCooldown& Cooldown() { return _cooldown; }
    const MMCooldown& Cooldown() const { return _cooldown; }
    StatCharacter* GetStatCharacter() const { return m_statCharacter.get(); }
    float NormalizedCooldownTime() const { return _cooldown.Progress(); }
    float CooldownRefillDuration() const { return _cooldown.RefillDuration; }
    // HUD helpers: refill time left and the full refill time
    float CooldownRemaining() const { return (1.0f - NormalizedCooldownTime()) * _cooldown.RefillDuration; }
    float CooldownDuration() const { return _cooldown.RefillDuration; }
    int SpecializationAbilityId() const { return _specializationAbilityId; }
    void SetCooldown(float cooldown);
    void SetSpecialization(int specializationAbilityId);
    bool StartDash();
    void StopDash();
    virtual void DashInputReleased() {}
    void PlayAbilityStartSfx();
    void PlayAbilityUsedSfx();
    void StopAbilityUsedSfx();
    void RegisterDashEndedCallback(IDashEndedCallback* callback, Component* callbackOwner) {
        m_markDashEnded = callback;
        m_markDashEndedOwner = callbackOwner;
    }
protected:
    virtual void DoSetCooldown(float cooldown) { (void)cooldown; }
    virtual void DoSetSpecialization(int specializationAbilityId) { (void)specializationAbilityId; }
    virtual void UpdateDashBar() {}
    virtual void DoStartDash() = 0;
    virtual void DoStopDash() = 0;
    void OverrideDashStartedSfx(const AkEventRef& newSfx) { _abilityStartedAudioEvent = newSfx; }
    void OverrideDashStoppedSfx(const AkEventRef& newSfx) { _abilityStoppedAudioEvent = newSfx; }
    void SetForceWalking(bool isForced);
    void SetWalkingSpeed(float multiplier = 1);
    MMCooldown _cooldown;
    Ref<StatCharacter> m_statCharacter;
    bool _invincibleWhileDashing;
    MMFeedbacks* _dashFeedback;
    AkEventRef _abilityStartedAudioEvent, _abilityBeingUsedAudioEvent, _abilityStoppedAudioEvent;
    int _specializationAbilityId;
    IDashEndedCallback* m_markDashEnded;
    Ref<Component> m_markDashEndedOwner;
};

// ------------------------------------------------------------------ GenericDashCharacterAbility
class GenericDashCharacterAbility : public ADashCharacterAbility {
    CRAB_DECLARE_COMPONENT(GenericDashCharacterAbility)
public:
    enum DashModes { Fixed = 0, MainMovement = 1, SecondaryMovement = 2, MousePosition = 3 };
    enum DashSpaces { DashSpace_World = 0, DashSpace_Local = 1 };
    GenericDashCharacterAbility();
    void load(LoadContext& ctx, const Node& d);
    void ProcessAbility();
    void UpdateAnimator();
    virtual float GetDashDistance() const { return DashDistance; }
    int DashMode;
    int DashSpace;
    Vec3 DashDirection;
    float DashDistance, DashDuration;
    AnimationCurve DashCurve;
    bool IsDashing() const { return _dashing; }
protected:
    void DoStartDash();
    virtual void HandleDashMode();
    void DoStopDash();
    bool _dashing;
    float _dashTimer;
    Vec3 _dashOrigin, _dashDestination, _newPosition, _oldPosition, _dashAnimParameterDirection;
};

// ------------------------------------------------------------------ SlideDashAbility
// Slides further on snow
class SlideDashAbility : public GenericDashCharacterAbility {
    CRAB_DECLARE_COMPONENT(SlideDashAbility)
public:
    SlideDashAbility() : DashOnSnowDistance(6) {}
    void load(LoadContext& ctx, const Node& d);
    float GetDashDistance() const;
    float DashOnSnowDistance;
};

// ------------------------------------------------------------------ ScuttleDashAbility
// A quick walk-speed scuttle; with the Arthropod specialization it goes sideways (left/right) and recovers faster
class ScuttleDashAbility : public GenericDashCharacterAbility {
    CRAB_DECLARE_COMPONENT(ScuttleDashAbility)
public:
    ScuttleDashAbility() : _hasArthropod(false), _originalCooldownDuration(0), _arthropodCooldownDurationMultiplier(1), m_specializationBound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onDestroy();
    void InitializeAbility(float arthropodCooldownDurationMultiplier = 1);
protected:
    void DoStartDash();
    void DoStopDash();
    void DoSetCooldown(float cooldown);
private:
    void OnPlayerChoseSpecialisation(int ability, int specialization);
    void SetArthropodScuttle();
    void DetermineArthropodDirection();
    void ResetToInitialState();
    void unbind();
    AkEventRef _regularLegsSfx, _arthropodLegsSfx;
    bool _hasArthropod;
    float _originalCooldownDuration;
    float _arthropodCooldownDurationMultiplier;
    bool m_specializationBound;
};

// ------------------------------------------------------------------ HideDashCharacterAbility
// Hides in the shell (shielded, frozen) for _hideDuration; a hit inside the stun window stuns the attacker
class HideDashCharacterAbility : public ADashCharacterAbility {
    CRAB_DECLARE_COMPONENT(HideDashCharacterAbility)
public:
    HideDashCharacterAbility()
        : _stunWindowStart(0.2f), _stunWindowDuration(0.2f), _hideDuration(0), _recoveryDuration(0), _timeLeft(0), _isHiding(false),
          _hasPlayedStunVfx(false), _stunWindowStartTime(0), _stunWindowEndTime(0), _stunDuration(0), m_linkedPlayerStats(0), m_soakBound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    int updateFlags() const { return ADashCharacterAbility::updateFlags() | WANT_UPDATE; }
    void update();
    void SetData(float hideDuration, float recoveryTime, float stunDuration);
    bool IsHiding() const { return _isHiding; }
protected:
    void DoStartDash();
    void DoStopDash();
private:
    void TryStunEnemy(const HitResponseInfo& hitResponseInfo);
    void RefreshCooldown();
    void OnSoakStateChanged(PlayerThermometer*) { RefreshCooldown(); }
    void unbind();
    AkEventRef _parrySfx;
    float _stunWindowStart, _stunWindowDuration;
    float _hideDuration, _recoveryDuration, _timeLeft;
    bool _isHiding, _hasPlayedStunVfx;
    float _stunWindowStartTime, _stunWindowEndTime, _stunDuration;
    PlayerStats* m_linkedPlayerStats;
    bool m_soakBound;
    Ref<Health> m_boundHealth;
};

// ------------------------------------------------------------------ LeapDashCharacterAbility
// Leaps along an arc (drawn above everything, colliders off) to a point _dashDistance ahead.  Letting go of the button
// early shortens the leap.  Specializations: a heavy landing that hurts and pushes nearby enemies, or a second jump
// within the bounce window.
class LeapDashCharacterAbility : public ADashCharacterAbility, public IAreaOfEffectUser {
    CRAB_DECLARE_COMPONENT(LeapDashCharacterAbility)
public:
    enum EChargeState { Charge_None = 0, Charge_Charging = 1, Charge_Released = 2 };
    LeapDashCharacterAbility();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    int updateFlags() const { return ADashCharacterAbility::updateFlags() | WANT_UPDATE | WANT_FIXED_UPDATE; }
    void update();
    void fixedUpdate();
    void SetData(float dashDistance, float dashSpeed, const AnimationCurve& heavyDamageCurve, float damageMultiplier, float forceToPushEnemy,
                 const AnimationCurve& distanceMultiplierCurve, float bounceWindow);
    void DashInputReleased();
protected:
    void DoStartDash();
    void DoStopDash();
    void DoSetCooldown(float cooldown) { _recoveryDuration = cooldown; }
    void DoSetSpecialization(int specializationAbilityId);
private:
    void AdjustLandingParameters(const Vec2& ownerPos);
    void OnBlockingBrambleCreated();
    bool TryFindLandingPositionWithinBramble(MapGenerator* mapGenerator, const GridCellId& landingCellId);
    void SetColliderEnabledState(bool enabled);
    void ReturnLeapSplinePrefabInstanceToPool();
    void OnSizeChanged();
    void HeavyLanding();
    void ApplyDamage(IAttackableEntity* attackableEntity, Health* enemyHealth, const Vec2& ownPos);
    void unbindSpecialization();
    static int ABOVE_LAYER_INDEX;
    enum { JUMP_LAYER_ORDER = 100 };
    AkEventRef _heavyAbilityStoppedAudioEvent, _defaultAbilityStoppedAudioEvent;
    ObjRef _splinePrefab;
    Ref<DynamicBezierCurve> _splineInstance;
    float _splineXPercentageLandingPoint, _splineYVerticalOffsetFromLandingPoint, _minProgressNeededToEarlyTerminateLeap;
    Rigidbody2D* _ownerRigidbody;
    SpriteRenderer* _shadowSpriteRenderer;
    SortingGroup* _ownerSortingGroup;
    EffectArea* _effectArea;
    WaterLevelController* _waterLevelController;
    float _distanceToTravelToLandingPointPerSecond, _recoveryDuration, _dashDistance;
    bool _dashInProgress;
    Vec2 _ownerStartingPosition, _landingPosition, _controlPosition;
    bool _wasKinematic;
    int _ownerSortingLayerIndex, _ownerSortingLayerOrder;
    float _currentTotalProgress, _progressPerSecond;
    AnimationCurve _heavyDamageMultiplierCurve;
    bool _hasHeavyDamageMultiplierCurve;
    float _currentHeavyDamageMultiplier, _forceToPushEnemy, _damageMultiplier;
    AnimationCurve _distanceMultiplierCurve;
    float _bounceWindow;
    int _jumpCount;
    float _bounceWindowEndTime;
    int _chargeState;
    float _normalizedControlPointProgress;
    bool _hasAdjustedJump;
    PlayerStats* m_sizeBoundStats;
};

// ------------------------------------------------------------------ SprintDashCharacterAbility
// Sprint mode for _sprintDuration, then recovering for _recoveryDuration; the cooldown refills after that
class SprintDashCharacterAbility : public ADashCharacterAbility {
    CRAB_DECLARE_COMPONENT(SprintDashCharacterAbility)
public:
    SprintDashCharacterAbility() : _sprintDuration(0), _recoveryDuration(0), _cooldownAfterRecoveryDuration(0), _timeLeft(0), m_linkedPlayerStats(0),
                                   m_soakBound(false) {}
    void onDestroy();
    int updateFlags() const { return ADashCharacterAbility::updateFlags() | WANT_UPDATE; }
    void update();
    void SetData(float sprintDuration, float recoveryTime, float cooldown);
protected:
    void DoStartDash();
    void DoStopDash();
private:
    void RefreshCooldown();
    void OnSoakStateChanged(PlayerThermometer*) { RefreshCooldown(); }
    void unbind();
    float _sprintDuration, _recoveryDuration, _cooldownAfterRecoveryDuration;
    float _timeLeft;
    PlayerStats* m_linkedPlayerStats;
    bool m_soakBound;
};

// ------------------------------------------------------------------ dash managers
class CharacterDashManager : public CharacterAbility, public IDashEndedCallback {
    CRAB_DECLARE_COMPONENT(CharacterDashManager)
public:
    CharacterDashManager() : m_currentDash(0), m_currentEvo(0) {}
    void Initialization();
    void onDestroy();
    StatCharacter* GetStatCharacter() const { return m_statCharacter.get(); }
    ADashCharacterAbility* CurrentDashAbility() const { return m_currentDash; }
    ADashEvolutionAbility* CurrentDashEvolutionAbility() const { return m_currentEvo; }
    ADashEvolutionAbility* CurrentDashEvolution() const { return m_currentEvo; }     // HUD
    bool IsDashing() const;
    bool IsAttackDashing() const;
    float NormalizedCooldownProgress() const;
    bool HasValidDashEquipped() const;
    virtual void EquipDash(ADashEvolutionAbility* dashAbility);
    virtual void UnequipDash();
    void StartDash();
    void MarkDashEnded(ADashCharacterAbility* dashAbility);
    void DashEnded(ADashCharacterAbility* dashAbility) { MarkDashEnded(dashAbility); }
    virtual float GetGlobalCooldownMultiplier() const;
    virtual void ResetDashesToDefaultState() {}
    void ResetCooldown(float cooldown = 0.01f);
    void RegisterAttackDashReceiver(TriggerDashOnAbilityUsed_Receiver* receiver);
    void RequestStartDashFromAttack(int attackAbilityId);
    void SignalEndDashFromAttack(int attackAbilityId);
    Event0 OnDashStarted;
    Event1<ADashCharacterAbility*> OnDashStopped;
    Event0 OnDashCooldownRefreshed;
protected:
    void DashInputReleased();
    virtual void OnDashEquipped(ADashEvolutionAbility* dashAbility) { (void)dashAbility; }
    virtual void OnStartedDashFromAttack() {}
    virtual void OnEndedDashFromAttack() {}
    Ref<StatCharacter> m_statCharacter;
    ADashCharacterAbility* m_currentDash;
    ADashEvolutionAbility* m_currentEvo;
    std::vector<std::pair<int, TriggerDashOnAbilityUsed_Receiver*> > _attackAbilityToDashMappings;
    Ref<TriggerDashOnAbilityUsed_Receiver> _currentAttackDashBeingUsed;
};

class PlayerDashManager : public CharacterDashManager {
    CRAB_DECLARE_COMPONENT(PlayerDashManager)
public:
    PlayerDashManager() : _startingDashAbilityId(DashAbility_None) {}
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    bool HasDashEquipped(int dashAbilityId) const;
    void EquipDashIfUsingBasicDashOrEmpty(int dashAbilityId);
    void EquipDashById(int dashAbilityId);
    bool TryGetEvolutionDashAbility(int dashAbilityId, ADashEvolutionAbility*& dashAbility) const;
    void HandleInput();
    void ResetDashesToDefaultState();
    int _startingDashAbilityId;
protected:
    void OnDashEquipped(ADashEvolutionAbility* dashAbility);
};

class EnemyDashManager : public CharacterDashManager {
    CRAB_DECLARE_COMPONENT(EnemyDashManager)
public:
    EnemyDashManager() : _navMeshController(0) {}
    void load(LoadContext& ctx, const Node& d);
protected:
    void OnStartedDashFromAttack();
    void OnEndedDashFromAttack();
    NavMeshController* _navMeshController;
};

// ------------------------------------------------------------------ dash evolutions
class ADashEvolutionAbility : public AEvolutionAbility {
    CRAB_DECLARE_COMPONENT(ADashEvolutionAbility)
public:
    ADashEvolutionAbility() : _characterAbility(0), m_linkedPlayerStats(0), m_soakBound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onDestroy();
    int AbilityCategory() const { return AbilityCategory_Dash; }
    int EvolutionAbilityId() const { return DashAbilityId(); }
    virtual int DashAbilityId() const = 0;
    ADashCharacterAbility* CharacterDashAbility() const { return _characterAbility; }
    ADashCharacterAbility* DashAbility() const { return _characterAbility; }
    virtual void RegisterAsActiveDash(CharacterDashManager* markDashEnded);
    virtual void UnregisterAsActiveDash();
protected:
    void OnAddedLevel(int levelUpRarity);
    void LinkCooldown();
    void OnCooldownChanged();
    void OnSoakStateChanged(PlayerThermometer*) { OnCooldownChanged(); }
    ADashCharacterAbility* _characterAbility;
private:
    void unbindLinkedDash();
    PlayerStats* m_linkedPlayerStats;
    bool m_soakBound;
};

class BasicStartingEvoAbilityDash : public ADashEvolutionAbility {
    CRAB_DECLARE_COMPONENT(BasicStartingEvoAbilityDash)
public:
    int DashAbilityId() const { return DashAbility_BasicStarting; }
protected:
    void Initialize();
};

// slide distance, time and the snow bonus per level
class SlideEvoAbilityDash : public ADashEvolutionAbility {
    CRAB_DECLARE_COMPONENT(SlideEvoAbilityDash)
public:
    int DashAbilityId() const { return DashAbility_Slide; }
protected:
    void OnAddedLevel(int levelUpRarity);
};

// scuttle distance and time per level; its first level sets up the Arthropod variant
class ScuttleEvoAbilityDash : public ADashEvolutionAbility {
    CRAB_DECLARE_COMPONENT(ScuttleEvoAbilityDash)
public:
    int DashAbilityId() const { return DashAbility_Scuttle; }
protected:
    void OnAddedLevel(int levelUpRarity);
};

// hide duration, recovery, stun and shield resistance per level; its specializations make stuns longer or spines
// hurt more while hiding
class HideEvoAbilityDash : public ADashEvolutionAbility {
    CRAB_DECLARE_COMPONENT(HideEvoAbilityDash)
public:
    HideEvoAbilityDash() : _hideAbility(0), _autoRetaliate(0), _lastShieldValue(0), _hideStunsMultiplierInEffect(0), _spikedMultiplierInEffect(0) {}
    int DashAbilityId() const { return DashAbility_Hide; }
protected:
    void Initialize();
    void OnAddedLevel(int levelUpRarity);
    void DoSetSpecialization(int specializationAbilityId);
    void DoResetToInitialLevel();
private:
    HideDashCharacterAbility* _hideAbility;
    AutoRetaliate* _autoRetaliate;
    float _lastShieldValue, _hideStunsMultiplierInEffect, _spikedMultiplierInEffect;
};

// leap distance, speed, heavy-landing curve and damage, push force and bounce window per level
class LeapEvoAbilityDash : public ADashEvolutionAbility {
    CRAB_DECLARE_COMPONENT(LeapEvoAbilityDash)
public:
    LeapEvoAbilityDash() : _leapAbility(0) {}
    int DashAbilityId() const { return DashAbility_Leap; }
protected:
    void Initialize();
    void OnAddedLevel(int levelUpRarity);
    void DoSetSpecialization(int specializationAbilityId);
private:
    LeapDashCharacterAbility* _leapAbility;
};

// sprint and recovery timings per level, plus the sprint / recovery speed stats it adds to the player
class SprintEvoAbilityDash : public ADashEvolutionAbility {
    CRAB_DECLARE_COMPONENT(SprintEvoAbilityDash)
public:
    SprintEvoAbilityDash() : _sprintAbility(0), _lastSprintIncreaseValue(0), _lastRecoveryImpactValue(0) {}
    int DashAbilityId() const { return DashAbility_Sprint; }
protected:
    void Initialize();
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    SprintDashCharacterAbility* _sprintAbility;
    float _lastSprintIncreaseValue, _lastRecoveryImpactValue;
};

// ------------------------------------------------------------------ attack-triggered dashes
// A dash an attack starts (horns, antlers...): registered with the dash manager under its attack id
class TriggerDashOnAbilityUsed_Receiver : public Component, public IDashEndedCallback {
    CRAB_DECLARE_COMPONENT(TriggerDashOnAbilityUsed_Receiver)
public:
    TriggerDashOnAbilityUsed_Receiver()
        : _characterDashManager(0), _attackAbilityId(0), _dashCharacterAbility(0), _setGenericDashToMatchAimDirection(false),
          _genericDashCharacterAbility(0) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    int LinkedAttackAbilityId() const { return _attackAbilityId; }
    ADashCharacterAbility* LinkedDashCharacterAbility() const { return _dashCharacterAbility; }
    void StartDash();
    void OnDashEnded(ADashCharacterAbility* dash);
    void DashEnded(ADashCharacterAbility* dashAbility) { OnDashEnded(dashAbility); }
private:
    CharacterDashManager* _characterDashManager;
    int _attackAbilityId;
    ADashCharacterAbility* _dashCharacterAbility;
    bool _setGenericDashToMatchAimDirection;
    GenericDashCharacterAbility* _genericDashCharacterAbility;
};

// Called by an attack (UnityEvent "TryTriggerDash") to start its linked dash
class TriggerDashOnAbilityUsed_Sender : public Component {
    CRAB_DECLARE_COMPONENT(TriggerDashOnAbilityUsed_Sender)
public:
    TriggerDashOnAbilityUsed_Sender() : _attackAbilityId(0) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    bool onMessage(const char* fn, const Node& param);
    void TryTriggerDash();
private:
    int _attackAbilityId;
    Ref<StatCharacter> _statCharacter;
};

} // namespace crab

#endif
