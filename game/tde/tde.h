// MoreMountains TopDownEngine core (the subset used by Everything is Crab),
// re-implemented.  Game classes (PlayerCharacter, enemies, abilities) derive from these.
#ifndef CRAB_TDE_H
#define CRAB_TDE_H

#include "../core/csharp.h"
#include "../input/input_actions.h"
#include "../../engine/anim/animator.h"
#include "../feedbacks/mmf.h"
#include "../../engine/audio/ak_components.h"

namespace crab {

class Character;
class CharacterAbility;
class Health;
class MMHealthBar;
class EICPlatingBar;
class TopDownController;
class TopDownController2D;
class CharacterMovement;
class CharacterOrientation2D;
class CharacterHandleWeapon;
class DamageType;
class DamageResistanceProcessor;
class TemporaryDamageResistanceProcessor;

// TopDownMonoBehaviour / MMMonoBehaviour are plain MonoBehaviours
typedef Component TopDownMonoBehaviour;

namespace CharacterStates {
enum MovementStates {
    Null = 0, Idle = 1, Falling = 2, Walking = 3, Running = 4, Crouching = 5, Crawling = 6, Dashing = 7,
    Jetpacking = 8, Jumping = 9, Pushing = 10, DoubleJumping = 11, Attacking = 12, FallingDownHole = 13
};
enum CharacterConditions { Normal = 0, ControlledMovement = 1, Frozen = 2, Paused = 3, Dead = 4, Stunned = 5, HidingInBurrow = 6, Camouflaged = 7 };
}

// MMStateMachine<T>
template <class T>
class StateMachine {
public:
    StateMachine() : CurrentState((T)0), PreviousState((T)0) {}
    T CurrentState;
    T PreviousState;
    Event2<T, T> OnStateChange;     // (new, previous)
    void ChangeState(T s) {
        if (s == CurrentState) return;
        PreviousState = CurrentState;
        CurrentState = s;
        OnStateChange.invoke(CurrentState, PreviousState);
    }
    void RestorePreviousState() { ChangeState(PreviousState); }
};

// Bridge between TDE abilities and the game's input layer (ITdeToEicInputBridge)
class InputBridge {
public:
    virtual ~InputBridge() {}
    virtual Vec2 PrimaryMovement() const = 0;
    virtual Vec2 SecondaryMovement() const = 0;
    virtual bool ButtonDown(const char* action) const = 0;      // pressed this frame
    virtual bool ButtonPressed(const char* action) const = 0;   // held
    virtual bool ButtonUp(const char* action) const = 0;        // released this frame
};

// Default implementation over the "PlayerControls" action map
class PlayerInputBridge : public InputBridge {
public:
    Vec2 PrimaryMovement() const;
    Vec2 SecondaryMovement() const;
    bool ButtonDown(const char* a) const;
    bool ButtonPressed(const char* a) const;
    bool ButtonUp(const char* a) const;
    bool enabled;
    PlayerInputBridge() : enabled(true) {}
    static PlayerInputBridge& get() { static PlayerInputBridge b; return b; }
};

// ------------------------------------------------------------------ Character
class Character : public Component {
    CRAB_DECLARE_COMPONENT(Character)
public:
    enum CharacterTypes { Player = 0, AI = 1 };
    enum FacingDirections { West = 0, East = 1, North = 2, South = 3 };
    Character();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onEnable();
    void onDisable();

    virtual void Initialization();
    void CacheAbilities();
    template <class T> T* FindAbility() const;   // defined after CharacterAbility
    const std::vector<CharacterAbility*>& abilities() const { return _characterAbilities; }
    virtual void EveryFrame();
    virtual void EarlyProcessAbilities();
    virtual void ProcessAbilities();
    virtual void LateProcessAbilities();
    virtual void UpdateAnimators();
    virtual void FlipAllAbilities();
    void SetInputManager(InputBridge* im);
    InputBridge* LinkedInputManager() const { return m_input; }
    void Freeze();
    void UnFreeze();
    virtual void Reset();
    virtual void RespawnAt(const Vec3& pos, FacingDirections dir);
    virtual void OnDeath();
    virtual void OnRevive();
    virtual void OnHit();
    bool IsPlayer() const { return CharacterType == Player; }
    TopDownController* controller() const { return _controller; }
    CharacterOrientation2D* Orientation2D() const { return m_orientation2D; }
    Animator* animator() const { return m_animator; }
    bool hasAnimatorParameter(const char* n) const { return m_animator && m_animator->hasParameter(crc32_str(n)); }

    // serialized
    int CharacterType;
    std::string PlayerID;
    Animator* CharacterAnimator;
    bool UseDefaultMecanim;
    Ref<GameObject> CharacterModel;
    Health* CharacterHealth;
    bool SendStateChangeEvents;
    std::vector<GameObject*> AdditionalAbilityNodes;

    StateMachine<CharacterStates::MovementStates> MovementState;
    StateMachine<CharacterStates::CharacterConditions> ConditionState;
    Ref<GameObject> CameraTarget;
protected:
    std::vector<CharacterAbility*> _characterAbilities;
    bool _abilitiesCachedOnce;
    TopDownController* _controller;
    CharacterOrientation2D* m_orientation2D;
    Animator* m_animator;
    InputBridge* m_input;
    bool m_initialized;
    void InitializeAnimatorParameters();
    u32 _groundedAnimationParameter, _currentSpeedAnimationParameter, _xSpeedAnimationParameter, _ySpeedAnimationParameter,
        _zSpeedAnimationParameter, _idleAnimationParameter, _aliveAnimationParameter, _randomAnimationParameter,
        _randomConstantAnimationParameter, _xVelocityAnimationParameter, _yVelocityAnimationParameter, _zVelocityAnimationParameter;
    float _animatorRandomNumber;
};

// ------------------------------------------------------------------ CharacterAbility
class CharacterAbility : public Component {
    CRAB_DECLARE_COMPONENT(CharacterAbility)
public:
    CharacterAbility();
    void load(LoadContext& ctx, const Node& d);
    void awake() { PreInitialization(); }
    void start() { Initialization(); }
    void onEnable() {}

    virtual void PreInitialization();
    virtual void Initialization();
    void ForceInitialization() { Initialization(); }
    virtual bool AbilityAuthorized() const;
    bool AbilityInitialized() const { return _abilityInitialized; }
    virtual void InternalHandleInput();
    virtual void HandleInput() {}
    virtual void ResetInput() { _horizontalInput = _verticalInput = 0; }
    virtual void EarlyProcessAbility() { InternalHandleInput(); }
    virtual void ProcessAbility() {}
    virtual void LateProcessAbility() {}
    virtual void UpdateAnimator() {}
    virtual void PermitAbility(bool p) { AbilityPermitted = p; }
    virtual void Flip() {}
    virtual void ResetAbility() {}
    virtual void OnRespawn() {}
    virtual void OnDeath() {}
    virtual void OnHit() {}
    void SetInputManager(InputBridge* im) { _inputManager = im; }
    Character* character() const { return _character; }
    virtual void PlayAbilityStartFeedbacks() {}
    virtual void PlayAbilityStopFeedbacks() {}
    virtual void StopStartFeedbacks() {}

    bool AbilityPermitted;
    std::vector<int> BlockingMovementStates;
    std::vector<int> BlockingConditionStates;
protected:
    Character* _character;
    TopDownController* _controller;
    TopDownController2D* _controller2D;
    Ref<GameObject> _model;
    Health* _health;
    CharacterMovement* _characterMovement;
    InputBridge* _inputManager;
    Animator* _animator;
    float _verticalInput, _horizontalInput;
    bool _abilityInitialized;
    bool _startFeedbackIsPlaying;
};

template <class T> T* Character::FindAbility() const {
    // CacheAbilitiesAtInit: an ability may look for another before the Character initialized
    if (!_abilitiesCachedOnce) const_cast<Character*>(this)->CacheAbilities();
    for (u32 i = 0; i < _characterAbilities.size(); ++i)
        if (_characterAbilities[i]->typeInfo()->isA(&T::s_type)) return static_cast<T*>(_characterAbilities[i]);
    return 0;
}

// ------------------------------------------------------------------ controllers
class TopDownController : public Component {
    CRAB_DECLARE_COMPONENT(TopDownController)
public:
    TopDownController();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void update();
    void lateUpdate();
    int updateFlags() const { return WANT_UPDATE | WANT_LATE_UPDATE | WANT_FIXED_UPDATE; }
    // the game's movement vectors are x/z, the port's x/y
    virtual void SetMovement(const Vec3& m) {
        // C#: TopDownController2D.SetMovement, TopDownController.SetMovement
        CurrentMovement = m;
        m_directionFromMovement = true;
    }
    // port: an enemy's NavMeshAgent velocity moves its body through the controller, but its facing direction is
    // AEnemyCharacter's (the game's agent moves the transform itself and never sets the controller's movement)
    void SetMovementKeepingDirection(const Vec3& m) { CurrentMovement = m; m_directionFromMovement = false; }
    // TopDownController2D: a force is an impact along it
    virtual void AddForce(const Vec3& f) { Impact(normalize_or_zero(f), f.length()); }
    virtual void Impact(const Vec3& direction, float force) { _impact = _impact + normalize_or_zero(direction) * force; }
    virtual void ClearKnockbackImpact() { _impact = Vec3(); }
    virtual void SetKinematic(bool k) { (void)k; }
    virtual void CollisionsOn() {}
    virtual void CollisionsOff() {}
    virtual void MovePosition(const Vec3& p) { transform()->setPosition(p); }
    virtual void Reset();
    virtual void SetGravityActive(bool a) { GravityActive = a; }
    Vec3 AppliedImpact() const { return _impact; }

    float Gravity;
    bool GravityActive;
    Vec3 Speed;
    Vec3 Velocity;
    Vec3 VelocityLastFrame;
    Vec3 Acceleration;
    bool Grounded;
    bool JustGotGrounded;
    Vec3 CurrentMovement;
    Vec3 CurrentDirection;
    float Friction;
    Vec3 AddedForce;
    bool FreeMovement;
protected:
    static Vec3 normalize_or_zero(const Vec3& v) {
        float l = v.length();
        return l > 1e-5f ? v / l : Vec3();
    }
    virtual void CheckIfGrounded();
    virtual void HandleFriction();
    virtual void DetermineDirection() {
        // C#: TopDownController2D.DetermineDirection
        // port: an enemy's agent velocity drives its CurrentMovement (see SetMovementKeepingDirection), not its direction
        if (!m_directionFromMovement) return;
        if (CurrentMovement.dot(CurrentMovement) >= 9.9999994e-11f) CurrentDirection = normalize_or_zero(CurrentMovement);
    }
    virtual void ComputeSpeed();
    bool _groundedLastFrame;
    Vec3 _positionLastFrame;
    Vec3 _impact;
    bool m_directionFromMovement;
};

class TopDownController2D : public TopDownController {
    CRAB_DECLARE_COMPONENT(TopDownController2D)
public:
    TopDownController2D();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void fixedUpdate();
    void SetKinematic(bool k);
    void CollisionsOn();
    void CollisionsOff();
    void MovePosition(const Vec3& p);
    void Reset();
    void ClearKnockbackImpact();
    Rigidbody2D* rigidBody() const { return _rigidBody; }
    void ResizeColliderRadius(float r);
    u32 ObstaclesLayerMask;
    u32 GroundLayerMask;
    u32 HoleLayerMask;
protected:
    void ApplyImpact();
    Rigidbody2D* _rigidBody;
    Collider2D* _collider;
};

// ------------------------------------------------------------------ CharacterMovement
class CharacterMovement : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(CharacterMovement)
public:
    CharacterMovement();
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void ProcessAbility();
    void HandleInput();
    virtual void HandleMovement();
    virtual void HandleFrozen();
    virtual void SetMovementVector();
    void SetMovement(const Vec2& v) { _horizontalMovement = v.x; _verticalMovement = v.y; }
    void ResetSpeed() { MovementSpeed = WalkSpeed; }
    void SetContextSpeedMultiplier(float m) { ContextSpeedStack.push_back(m); }
    void ResetContextSpeedMultiplier() { if (!ContextSpeedStack.empty()) ContextSpeedStack.pop_back(); }
    float ContextSpeedMultiplier() const { return ContextSpeedStack.empty() ? 1.0f : ContextSpeedStack.back(); }
    void OnDeath();
    void OnRespawn();
    void ResetAbility();
    void UpdateAnimator();

    int Movement;
    bool InputAuthorized;
    bool AnalogInput;
    bool ScriptDrivenInput;
    float WalkSpeed;
    bool ShouldSetMovement;
    float IdleThreshold;
    float Acceleration;
    float Deceleration;
    bool InterpolateMovementSpeed;
    float MovementSpeed;
    bool MovementForbidden;
    float MovementSpeedMaxMultiplier;
    float MovementSpeedMultiplier;
    std::vector<float> ContextSpeedStack;
protected:
    // the movement loop's start / stop events (PlayAbilityStartSfx / PlayAbilityStopSfx): walking starts and stops it
    void PlayMovementStartSfx() { if (_startMovementSfx.valid()) _startMovementSfx.post(gameObject()); }
    void PlayMovementStopSfx() { if (_stopMovementSfx.valid()) _stopMovementSfx.post(gameObject()); }
    void OnMovementStateChanged(CharacterStates::MovementStates newState, CharacterStates::MovementStates previousState);
    AkEventRef _startMovementSfx, _stopMovementSfx;
    bool m_movementStateBound;
    float _movementSpeed;
    float _horizontalMovement, _verticalMovement;
    Vec3 _movementVector;
    Vec2 _currentInput, _normalizedInput, _lerpedInput;
    float _acceleration;
    u32 _speedAnimationParameter, _walkingAnimationParameter, _idleAnimationParameter;
};

// ------------------------------------------------------------------ CharacterOrientation2D
class CharacterOrientation2D : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(CharacterOrientation2D)
public:
    enum FacingModes { None = 0, MovementDirection = 1, WeaponDirection = 2, Both = 3 };
    enum FacingBases { WeaponAngle = 0, MousePosition = 1, SceneReticlePosition = 2 };
    CharacterOrientation2D();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void fixedUpdate() { ComputeRelativeSpeeds(); }
    int updateFlags() const { return WANT_FIXED_UPDATE; }
    void Initialization();
    void ProcessAbility();
    void UpdateAnimator();
    void Face(Character::FacingDirections direction);
    void FaceDirection(int direction);
    void FlipModel(int direction);
    void RotateModel(int direction);

    int FacingMode;
    int FacingBase;
    bool ModelShouldFlip;
    Vec3 ModelFlipValueLeft, ModelFlipValueRight;
    bool ModelShouldRotate;
    Vec3 ModelRotationValueLeft, ModelRotationValueRight;
    float ModelRotationSpeed;
    int InitialFacingDirection;
    float AbsoluteThresholdMovement;
    float AbsoluteThresholdWeapon;
    int CurrentFacingDirection;
    bool IsFacingRight;
protected:
    void DetermineFacingDirection();
    void ApplyCurrentDirection();
    void ApplyModelRotation();
    void FlipToFaceMovementDirection();
    void FlipToFaceWeaponDirection();
    void FlipAbilities();
    void ComputeRelativeSpeeds();
    void InitializeAnimatorParameters();

    Transform* _cachedTransform;
    int _intendedCurrentFacingDirection;
    float _timeNeededToBeSpentMovingInDirectionBeforeFacing;
    float _timeSpentInIntendedFacingDirectionSoFar;
    Vec3 _targetModelRotation;
    CharacterHandleWeapon* _characterHandleWeapon;
    float _lastNonNullXMovement;
    float _lastNonNullXInput;
    int _direction;
    int _directionLastFrame;
    float _horizontalDirection, _verticalDirection;
    u32 _horizontalDirectionAnimationParameter, _verticalDirectionAnimationParameter;
    u32 _horizontalSpeedAnimationParameter, _verticalSpeedAnimationParameter, _facingDirectionAnimationParameter;
    float _lastDirectionX, _lastDirectionY;
    bool _initialized;
    float _directionFloat;
    Vec3 _positionLastFrame;
    Vec3 _newSpeed;
};

// ------------------------------------------------------------------ CharacterRotation2D
// Rotates the character's model to face its movement, its weapon aim or a forced direction (around z). The model's
// rotation is set every frame, also when nothing rotates it.
class CharacterRotation2D : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(CharacterRotation2D)
public:
    enum RotationModes { None = 0, MovementDirection = 1, WeaponDirection = 2, Both = 3 };
    enum RotationSpeeds { Instant = 0, Smooth = 1, SmoothAbsolute = 2 };
    CharacterRotation2D();
    void load(LoadContext& ctx, const Node& d);
    void fixedUpdate() { ComputeRelativeSpeeds(); }
    int updateFlags() const { return WANT_FIXED_UPDATE; }
    void Initialization();
    void ProcessAbility();
    void UpdateAnimator();
    void ForceRotation(const Vec3& direction) { ForcedRotationDirection = direction; }

    int RotationMode;
    bool ForcedRotation;
    Vec3 ForcedRotationDirection;
    bool ForcedRotationImpactsWeapon;
    bool ShouldRotateToFaceMovementDirection;
    int MovementRotationSpeed;
    GameObject* MovementRotatingModel;
    float RotateToFaceMovementDirectionSpeed;
    float AbsoluteThresholdMovement;
    Vec3 ModelDirection;
    Vec3 ModelAngles;
    bool ShouldRotateToFaceWeaponDirection;
    int WeaponRotationSpeed;
    GameObject* WeaponRotatingModel;
    float RotateToFaceWeaponDirectionSpeed;
    float AbsoluteThresholdWeapon;
protected:
    void RotateToFaceMovementDirection();
    void RotateToFaceWeaponDirection();
    void RotateToFaceForcedRotation();
    void RotateModel();
    void ComputeRelativeSpeeds();
    void InitializeAnimatorParameters();
    Quat RotateTowards(const Vec3& direction, int speed, Transform* model, float rotationSpeed, float threshold,
                       const Quat& current);

    CharacterHandleWeapon* _characterHandleWeapon;
    Vec3 _rotationDirection;
    Vec3 _lastMovement;
    Vec3 _relativeSpeed, _relativeSpeedNormalized;
    Quat _tmpRotation, _newMovementQuaternion, _newWeaponQuaternion;
    bool _shouldRotateTowardsWeapon;
    u32 _relativeForwardSpeedAnimationParameter, _relativeLateralSpeedAnimationParameter;
    u32 _relativeForwardSpeedNormalizedAnimationParameter, _relativeLateralSpeedNormalizedAnimationParameter;
    Vec3 _positionLastFrame;
    Vec3 _newSpeed;
};

// ------------------------------------------------------------------ damage
class DamageType : public ScriptableObject {
    CRAB_DECLARE_SO(DamageType)
};

struct TypedDamage {
    DamageType* AssociatedDamageType;
    float MinDamageCaused, MaxDamageCaused;
    bool PiercePlating;
    bool IsDodgeable;
    bool ForceCharacterCondition;
    int ForcedCondition;
    float ForcedConditionDuration;
    bool ApplyMovementMultiplier;
    float MovementMultiplier;
    float MovementMultiplierDuration;
    void load(const Node& n);
    float damageCaused() const { return Random::range(MinDamageCaused, MaxDamageCaused); }
};

class DamageResistance : public Component {
    CRAB_DECLARE_COMPONENT(DamageResistance)
public:
    enum DamageModifierModes { Multiplier = 0, Flat = 1 };
    enum DamageTypeModes { BaseDamage = 0, TypedDamageMode = 1 };
    void load(LoadContext& ctx, const Node& d);
    float Priority;
    std::string Label;
    int DamageTypeMode;
    DamageType* TypeResistance;
    int DamageModifierMode;
    float DamageMultiplier;
    float FlatDamageReduction;
    bool ClampDamage;
    Vec2 DamageModifierClamps;
    bool ImmuneToKnockback;
    enum KnockbackModifierModes { KnockbackMultiplierMode = 0, KnockbackFlat = 1 };
    int KnockbackModifierMode;
    float KnockbackMultiplier;
    float FlatKnockbackMagnitudeReduction;
    bool ClampKnockback;
    float KnockbackMaxMagnitude;
    float ProcessDamage(float damage, DamageType* type, bool typedDamage) const;
    Vec3 ProcessKnockback(const Vec3& knockback, DamageType* type) const;
};

class DamageResistanceProcessor : public Component {
    CRAB_DECLARE_COMPONENT(DamageResistanceProcessor)
public:
    DamageResistanceProcessor() : AutoFillDamageResistanceList(true), IgnoreDisabledResistances(true), TemporaryProcessor(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    virtual float ProcessDamage(float damage, const std::vector<TypedDamage>& typed, bool damageApplied);
    virtual bool CheckPreventKnockback(const std::vector<TypedDamage>* typedDamages) const;
    virtual Vec3 ProcessKnockbackForce(const Vec3& knockback, const std::vector<TypedDamage>* typedDamages) const;
    // the first permanent resistance to all damage / to a damage type
    DamageResistance* FetchGeneralDamageResistance() const;
    DamageResistance* FetchDamageResistanceOfType(DamageType* damageType) const;
    bool AutoFillDamageResistanceList;
    bool IgnoreDisabledResistances;
    std::vector<DamageResistance*> PermanentDamageResistanceList;
    // C#: TemporaryDamageResistanceProcessor
    TemporaryDamageResistanceProcessor* TemporaryProcessor;
    std::vector<DamageResistance*> DamageResistanceList;
};

// ------------------------------------------------------------------ Health
// Result of a Damage() call (HitResponseInfo in the game)
struct HitResponseInfo {
    GameObject* Instigator;
    float RequestedDamage, DamageAfterPreHit, FinalDamage, DamageActuallyTaken;
    int DamageMode;          // 0 = regular, 1 = damage over time (poison)
    bool HitLanded;
    bool DidAvoidDamage;     // nothing taken: the target could not be hit this frame, or a 0 damage hit kept its HP
    bool PiercedPlating;
    HitResponseInfo() : Instigator(0), RequestedDamage(0), DamageAfterPreHit(0), FinalDamage(0), DamageActuallyTaken(0),
                        DamageMode(0), HitLanded(false), DidAvoidDamage(false), PiercedPlating(false) {}
};

// Health.OnTryAvoidHit: return true if the hit lands, false if it was dodged
class IHitAvoider {
public:
    virtual ~IHitAvoider() {}
    virtual bool OnTryAvoidHitCheck(float damage, GameObject* instigator, const std::vector<TypedDamage>* typed, int damageMode) = 0;
};
// Health.OnPreHit (MultiPreHitWrapper): each callback in turn gets the requested damage and the damage so far and
// returns the new damage, before resistances
class IPreHitModifier {
public:
    virtual ~IPreHitModifier() {}
    virtual float ModifyPreHit(float originalDamage, float currentDamage, GameObject* instigator) = 0;
};

// MoreMountains.TopDownEngine.IGuiManager: the scene's GUI manager (the WorldGuiManager), told about the player's
// health and plating and its death
class IGuiManager {
public:
    virtual ~IGuiManager() {}
    static IGuiManager* Instance;
    static bool HasInstance() { return Instance != 0; }
    virtual bool IsOnCombatScreen() const { return false; }
    virtual void ShowDeathScreen() = 0;
    virtual void UpdateHealthBar(float currentHealth, float minHealth, float maxHealth, const std::string& playerID) = 0;
    virtual void UpdatePlatingBar(float currentPlating, float minPlating, float maxPlating, const std::string& playerID) = 0;
};

class Health : public Component, public CoroutineHost {
    CRAB_DECLARE_COMPONENT(Health)
public:
    // a running DamageOverTime coroutine (Health.InterruptiblesDamageOverTimeCoroutine)
    struct InterruptiblesDamageOverTimeCoroutine { u32 id; DamageType* DamageOverTimeType; bool IsRunning; bool interruptible; };
    Health();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onEnable();
    void onDisable();
    // the health and plating bars in the hierarchy hidden
    void HideHealthAndPlatingBars();
    // damage -> intensity (damage text size, hit reactions); the curve follows the run time (TimeManagementData)
    static float EvaluateDamageIntensity(float damage) { return s_damageTextIntensityModifierCurve.empty() ? 1.0f : s_damageTextIntensityModifierCurve.evaluate(damage); }
    static void SetDamageTextIntensityModifierCurve(const AnimationCurve& curve) { s_damageTextIntensityModifierCurve = curve; }
    static AnimationCurve s_damageTextIntensityModifierCurve;

    virtual void Initialization();
    virtual void InitializeCurrentHealth();
    // TDE: Damage(damage, instigator, flickerDuration, invincibilityDuration, damageDirection, typedDamages)
    virtual void Damage(float damage, GameObject* instigator, float flickerDuration, float invincibilityDuration,
                        const Vec3& damageDirection, const std::vector<TypedDamage>* typedDamages = 0);
    // Full game version
    virtual HitResponseInfo DamageFull(float requestedDamage, GameObject* instigator, float invincibilityDuration,
                                       const Vec3& damageDirection, const std::vector<TypedDamage>* typedDamages,
                                       bool canBeAvoided, DamageType* damageType, int contextualTip,
                                       bool avoidPlayingZeroDamageFeedback, int damageMode);
    // repeated hits (poison...): amountOfRepeats hits durationBetweenRepeats apart, as damage mode 1 (damage over time)
    virtual void DamageOverTime(float damage, GameObject* instigator, float flickerDuration, float invincibilityDuration,
                                const Vec3& damageDirection, const std::vector<TypedDamage>* typedDamages, int amountOfRepeats = 0,
                                float durationBetweenRepeats = 1, bool interruptible = true, DamageType* damageType = 0,
                                int contextualTip = 0);
    virtual void InterruptAllDamageOverTime();
    virtual void StopAllDamageOverTime();
    virtual void InterruptAllDamageOverTimeOfType(DamageType* damageType);
    bool HasDamageOverTimeOfType(DamageType* damageType) const;
    bool IsDamageOverTimeRunning(u32 id) const;
    void DamageOverTimeFinished(u32 id);
    virtual bool CanTakeDamageThisFrame() const;
    virtual float ComputeDamageOutput(float damage, const std::vector<TypedDamage>* typed, bool damageApplied);
    virtual Vec3 ComputeKnockbackForce(const Vec3& knockbackForce, const std::vector<TypedDamage>* typedDamages) const;
    virtual bool CanGetKnockback(const std::vector<TypedDamage>* typedDamages) const;
    // hits from basic enemies are scaled down (IDamageMitigatorProvider) on these healths
    bool ResistantToAttacksFromBasicEnemies;
    virtual void Kill();
    virtual void Revive();
    // C#: StoreInitialPosition (where the character respawns from)
    virtual void StoreInitialPosition() { _initialPosition = transform()->position(); }
    virtual void ReceiveHealth(float health, GameObject* instigator);
    void SetHealth(float h);
    void ResetHealthToMaxHealth();
    void SetMaximumPlating(float p);
    void SetCurrentPlating(float p);
    void ResetPlatingToMaxPlating();
    void DamageDisabled() { Invulnerable = true; }
    void DamageEnabled() { Invulnerable = false; }
    void DamageEnabledAfter(float delay);
    bool IsAlive() const { return CurrentHealth > 0; }
    float CurrentRemainingNormalizedHealth() const { return MaximumHealth > 0 ? CurrentHealth / MaximumHealth : 0; }
    // the health bar in the hierarchy (shown when show, while visual feedbacks may play) and the player's HUD bars
    virtual void UpdateHealthBar(bool show);
    // the plating bar in the hierarchy (shown when show, while visual feedbacks may play and there's plating left)
    virtual void UpdatePlatingBar(bool show);
    void DestroyObject();
    void playFeedback(MMFeedbacks* fb, float intensity = 1.0f);

    // serialized
    Ref<GameObject> Model;
    float CurrentHealth;
    float CurrentPlating;
    bool Invulnerable;
    float InitialHealth, MaximumHealth;
    bool ResetHealthOnEnable;
    float InitialPlating, MaximumPlating;
    bool ImmuneToDamage;
    bool PreventTakeSelfDamage;
    bool ImmuneToKnockback;
    bool ImmuneToKnockbackIfZeroDamage;
    float KnockbackForceMultiplier;
    bool DestroyOnDeath;
    float DelayBeforeDestruction;
    int PointsWhenDestroyed;
    bool DisableControllerOnDeath;
    bool DisableModelOnDeath;
    bool DisableCollisionsOnDeath;
    bool DisableChildCollisionsOnDeath;
    bool ChangeLayerOnDeath;
    bool ChangeLayersRecursivelyOnDeath;
    int LayerOnDeath;
    Health* MasterHealth;
    DamageResistanceProcessor* TargetDamageResistanceProcessor;
    Animator* TargetAnimator;
    bool FeedbackIsProportionalToDamage;
    bool _changeSub1DamageToChancedDamage;
    bool _avoidUpdatingHpWhen0Damage;
    bool _recalculateDamageFromBossesHack;
    float _recalculatedDamageFromBossesAmount;
    bool CanPlayVisualFeedbacks;
    AkRtpcRef _damageIntensityRtpc;     // on the character: the hit's intensity (by the damage text curve)
    MMFeedbacks *FlickerOnDamageMMFeedbacks, *DamageMMFeedbacks, *DamageMMFeedbacks_BAD, *NonZeroDamageTakenMMFeedbacks,
        *NonZeroPassiveDamageTakenMMFeedbacks, *NonZeroPoisonDamageTakenMMFeedbacks, *PlatingHitTakenMMFeedbacks,
        *HealMMFeedbacks, *DodgeMMFeedbacks, *DeathMMFeedbacks;

    float LastHealed, LastDamage, LastDamageActuallyTaken;
    Vec3 LastDamageDirection;
    Ref<GameObject> LastDamageInstigator;
    int LastDamageContextualTip;

    IHitAvoider* OnTryAvoidHit;
    // Health.OnPreHit (MultiPreHitWrapper): Register adds a callback once, kept sorted by ascending priority (equal
    // priorities in registration order: List.Sort's insertion sort at these sizes); Unregister removes it
    void RegisterPreHit(IPreHitModifier* callback, int priority = 0);
    void UnregisterPreHit(IPreHitModifier* callback);
    bool HasPreHit(IPreHitModifier* callback) const;
    // Returns true when damage from this instigator must be ignored (CanIgnoreDamageFromTargetCallback)
    bool (*CanIgnoreDamageFromTargetCallback)(void* ctx, GameObject* instigator);
    void* CanIgnoreDamageFromTargetContext;

    // events
    Event3<float, GameObject*, Health*> OnHit;          // damage, instigator, this
    Event2<float, GameObject*> OnTookHit;               // damage actually taken, instigator
    Event1<const HitResponseInfo&> OnTookHitInfo;
    Event3<float, GameObject*, const std::vector<TypedDamage>*> OnSuccessfulDodge;   // requested damage, instigator, typed
    Event1<Health*> OnRevive;
    Event1<Health*> OnDeath;
    Event1<Health*> OnHealthChanged;
protected:
    Ref<MMHealthBar> _healthBar;            // GetComponentInParent<MMHealthBar> (an EICPlatingBar is one too)
    Ref<EICPlatingBar> _platingBar;
    std::vector<std::pair<IPreHitModifier*, int> > m_preHit;
    Character* _character;
    CharacterMovement* _characterMovement;
    TopDownController* _controller;
    Collider2D* _collider2D;
    bool _initialized;
    int _initialLayer;
    Vec3 _initialPosition;
    float _invulnerableUntil;
    float _lastDamageTime;
    std::vector<InterruptiblesDamageOverTimeCoroutine> _damageOverTimeCoroutines;
    u32 m_damageOverTimeSeq;
};

// ------------------------------------------------------------------ DamageOnTouch
// IDamageMitigatorProvider (DamageOnTouchDamageModifier): scales hits of basic enemies on boss-resistant healths
class IDamageMitigatorProvider {
public:
    virtual ~IDamageMitigatorProvider() {}
    virtual float GetDamageMitigationFromCritterToBoss(Health* healthToDamage) = 0;
};
// IDamageStatusController (DamageStatusController): applies poison
class IDamageStatusController {
public:
    virtual ~IDamageStatusController() {}
    virtual void ApplyPoisonDamage_TdeSupport(float damage, GameObject* instigator, const Vec3& damageDirection, int amountOfRepeats,
                                              float durationBetweenRepeats, bool interruptible, int contextualTip) = 0;
};

// Damages Healths that touch it.  The trigger callbacks come from the TriggerOnEnter2D / TriggerOnStay2D
// forwarders (ATrigger_DamageOnTouch) on the collider's object, which call Colliding.
class DamageOnTouch : public Component {
    CRAB_DECLARE_COMPONENT(DamageOnTouch)
public:
    enum KnockbackStyles { NoKnockback = 0, AddForce = 1 };
    enum KnockbackDirections { BasedOnOwnerPosition = 0, BasedOnSpeed = 1, BasedOnDirection = 2, BasedOnScriptDirection = 3,
        BasedOnDirectionOfOwnerMovementRelativePosition_EIC = 4 };
    enum DamageDirections { DD_BasedOnOwnerPosition = 0, DD_BasedOnVelocity = 1, DD_BasedOnScriptDirection = 2 };
    enum TriggerAndCollisionMask { IgnoreAll = 0, OnTriggerEnter = 1, OnTriggerStay = 2, OnTriggerExit = 4, OnCollisionEnter = 8,
        OnCollisionStay = 16, OnCollisionExit = 32, OnTriggerEnter2D = 64, OnTriggerStay2D = 128 };
    DamageOnTouch();
    void load(LoadContext& ctx, const Node& d);
    void awake() { Initialization(); }
    void onEnable();
    void onDisable();
    void onDestroy();
    void update() { ComputeVelocity(); }
    void lateUpdate();
    int updateFlags() const { return WANT_UPDATE | WANT_LATE_UPDATE; }
    virtual void Initialization();
    void SetKnockbackScriptDirection(const Vec3& d) { _knockbackScriptDirection = d; }
    void SetDamageScriptDirection(const Vec3& d) { _damageDirection = d; }
    void IgnoreGameObject(GameObject* go);
    void StopIgnoringObject(GameObject* go);
    void ClearIgnoreList() { _ignoredGameObjects.clear(); }
    void SetGizmoSize(const Vec3&) {}
    void SetPoisonDamage(const Vec2& range) { _poisonDamageRange = range; }
    void SetPoisonAttackDamageActive(bool active) { _isPoisonAttack = active; }
    virtual void Colliding(Collider2D* otherCollider);
    GameObject* DamageOwner() const { return m_damageOwner.get(); }
    void SetDamageOwner(GameObject* go) { m_damageOwner = go; }
    const Vec3& LastKnockbackDirection() const { return _lastKnockbackDirection; }

    u32 TargetLayerMask;
    Ref<GameObject> Owner;
    int TriggerFilter;
    float MinDamageCaused, MaxDamageCaused;
    std::vector<TypedDamage> TypedDamages;
    int DamageDirectionMode;
    int DamageCausedKnockbackType;
    int DamageCausedKnockbackDirection;
    Vec3 DamageCausedKnockbackForce;
    float InvincibilityDuration;
    bool RepeatDamageOverTime;
    int AmountOfRepeats;
    float DurationBetweenRepeats;
    bool DamageOverTimeInterruptible;
    DamageType* RepeatedDamageType;
    Health* DamageTakenHealth;
    float DamageTakenEveryTime, DamageTakenDamageable, DamageTakenNonDamageable;
    int DamageTakenKnockbackType;
    Vec3 DamageTakenKnockbackForce;
    float DamageTakenInvincibilityDuration;
    MMFeedbacks *HitDamageableFeedback, *HitNonDamageableFeedback, *HitAnythingFeedback;
    int ContextualDeathTip;         // EContextualDeathTip shown when this kills the player
    // UnityEvent<Health> / UnityEvent<GameObject>: runtime listeners here, the serialized calls in the _calls events
    Event1<Health*> HitDamageableEvent;
    Event1<GameObject*> HitNonDamageableEvent;
    Event1<GameObject*> HitAnythingEvent;
protected:
    virtual bool EvaluateAvailability(GameObject* collider) const;
    virtual void OnCollideWithDamageable(Health* health);
    virtual void OnCollideWithNonDamageable();
    virtual void OnAnyCollision(GameObject* other) { (void)other; }
    virtual void ApplyKnockback(float damage, const std::vector<TypedDamage>* typedDamages);
    virtual bool ShouldApplyKnockback(float damage, const std::vector<TypedDamage>* typedDamages) const;
    virtual void ApplyKnockback2D();
    virtual void SelfDamage(float damage);
    virtual void ComputeVelocity();
    virtual void DetermineDamageDirection();
    void playFeedback(MMFeedbacks* fb);
    std::vector<Ref<GameObject> > _ignoredGameObjects;
    UnityEvent _hitDamageableEventCalls, _hitNonDamageableEventCalls, _hitAnythingEventCalls;
    Vec3 _lastPosition, _lastDamagePosition, _velocity, _knockbackForce, _damageDirection;
    float _startTime;
    Health* _colliderHealth;
    TopDownController* _topDownController;
    TopDownController* _colliderTopDownController;
    bool _twoD;
    bool _initializedFeedbacks;
    Vec3 _positionLastFrame;
    Vec2 _ownerPositionLastFrame;
    Vec3 _knockbackScriptDirection, _relativePosition;
    Health* _collidingHealth;
    IDamageMitigatorProvider* _damageMitigatorProvider;
    Ref<GameObject> m_damageOwner;
    bool _protectAgainstConstantStreamOfTriggerStayAttacks;
    float _minDurationBetweenHitsToSameHealth;
    HashMap<u32, float> _lastHitTimeMappings;      // Health instance id -> Time.time of its last hit
    bool _allowOnlyOneDamagePerInstance;
    bool _avoidPlayingZeroDamageFeedback;
    bool _canActuallyDealRegularDamage;
    bool _isPoisonAttack;
    bool _dealsRegularDamageOnTopOfPoisonDamage;
    Vec2 _poisonDamageRange;
    int _amountOfPoisonRepeats;
    float _durationBetweenPoisonRepeats;
    Vec3 _lastKnockbackDirection;
};

// ATrigger_DamageOnTouch: forwards the trigger callbacks of its collider to a DamageOnTouch
class ATrigger_DamageOnTouch : public Component {
    CRAB_DECLARE_COMPONENT(ATrigger_DamageOnTouch)
public:
    ATrigger_DamageOnTouch() : _damageOnTouch(0) {}
    void load(LoadContext& ctx, const Node& d);
protected:
    DamageOnTouch* _damageOnTouch;
};
class TriggerOnEnter2D_DamageOnTouch : public ATrigger_DamageOnTouch {
    CRAB_DECLARE_COMPONENT(TriggerOnEnter2D_DamageOnTouch)
public:
    void onTriggerEnter2D(Collider2D* c) { if (_damageOnTouch) _damageOnTouch->Colliding(c); }
};
class TriggerOnStay2D_DamageOnTouch : public ATrigger_DamageOnTouch {
    CRAB_DECLARE_COMPONENT(TriggerOnStay2D_DamageOnTouch)
public:
    void onTriggerStay2D(Collider2D* c) { if (_damageOnTouch) _damageOnTouch->Colliding(c); }
};
// (no trigger callback: the DamageOnTouch is driven by other scripts)
class DummyTriggerDamageOnTouch : public ATrigger_DamageOnTouch {
    CRAB_DECLARE_COMPONENT(DummyTriggerDamageOnTouch)
};

class CheckPoint : public Component {
    CRAB_DECLARE_COMPONENT(CheckPoint)
public:
    void load(LoadContext& ctx, const Node& d);
    // the character respawns here, facing FacingDirection (the checkpoint's Respawnables: none in the game's data)
    void SpawnPlayer(Character* player);
    int FacingDirection;
    int CheckPointOrder;
};

// TDE LevelManager: spawns the player prefab(s) at the initial spawn point
// MoreMountains.Tools.MMPoolableObject: a pooled object that turns itself off after LifeTime seconds (0: never)
class MMPoolableObject : public Component {
    CRAB_DECLARE_COMPONENT(MMPoolableObject)
public:
    MMPoolableObject() : LifeTime(0), m_destroyAt(-1) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    // turns the object off (back to its pool)
    virtual void Destroy();
    void TriggerOnSpawnComplete() { OnSpawnComplete.invoke(); }
    float LifeTime;
    Event0 OnSpawnComplete;
private:
    float m_destroyAt;
};

class LevelManager : public Singleton<LevelManager> {
    CRAB_DECLARE_COMPONENT(LevelManager)
public:
    LevelManager();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    // EIC_allowSpawningCharacter: the genetics were picked (MapGenerator.OnGeneticsSelectionComplete)
    void AllowSpawningCharacter() { m_allowSpawningCharacter = true; }
    void InstantiatePlayableCharacters();
    void EIC_SpawnPlayer();
    virtual void SpawnSingleCharacter();    const std::vector<Ref<Character> >& Players() const { return m_players; }
    Character* MainPlayer() const { return m_players.empty() ? 0 : m_players[0].get(); }
    std::vector<ObjRef> PlayerPrefabs;
    CheckPoint* InitialSpawnPoint;
    float RespawnDelay, DelayBeforeDeathScreen;
    float IntroFadeDuration;
    int FaderID;
    MMTweenType FadeCurve;
    float SpawnDelay;
    bool UseLevelBounds;
    bool SetPlayerAsFeedbackRangeCenter;
    Event1<Character*> OnPlayerSpawned;
private:
    std::vector<Ref<Character> > m_players;
    Vec3 _initialSpawnPointPosition;
    float m_spawnDelayEnd;
    bool m_allowSpawningCharacter, m_spawned;
};

class GameManager : public Singleton<GameManager> {
    CRAB_DECLARE_COMPONENT(GameManager)
public:
    GameManager() : Paused(false), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    // time stops (an already stopped time starts again, when asked); C# PauseMethods: PauseMenu = 0
    void Pause(int pauseMethod = 0, bool unpauseIfPaused = true);
    void UnPause(int pauseMethod = 0);
    // TopDownEngineEvent: Pause / UnPause / TogglePause
    void OnMMEvent(int eventType, Character* originCharacter);
    bool Paused;
private:
    bool m_bound;
};

// MoreMountains.TopDownEngine.TopDownEngineEvent: broadcast through MMEventManager
// (TopDownEngineEvent.Trigger(type, character) -> every MMEventListener<TopDownEngineEvent>)
struct TopDownEngineEvent {
    enum TopDownEngineEventTypes {
        SpawnCharacterStarts = 0, LevelStart = 1, LevelComplete = 2, LevelEnd = 3, Pause = 4, UnPause = 5, PlayerDeath = 6,
        SpawnComplete = 7, RespawnStarted = 8, RespawnComplete = 9, StarPicked = 10, GameOver = 11, CharacterSwap = 12,
        CharacterSwitch = 13, Repaint = 14, TogglePause = 15, LoadNextScene = 16, PauseNoMenu = 17
    };
    static void Trigger(int eventType, Character* originCharacter) { Listeners.invoke(eventType, originCharacter); }
    static Event2<int, Character*> Listeners;    // (EventType, OriginCharacter)
};

// MoreMountains.TopDownEngine.MMCameraEvent (the level's bounds collider isn't carried: no camera listens to SetConfiner)
struct MMCameraEvent {
    enum MMCameraEventTypes {
        SetTargetCharacter = 0, SetConfiner = 1, StartFollowing = 2, StopFollowing = 3, RefreshPosition = 4, ResetPriorities = 5
    };
    static void Trigger(int eventType, Character* targetCharacter) { Listeners.invoke(eventType, targetCharacter); }
    static Event2<int, Character*> Listeners;    // (EventType, TargetCharacter)
};

// MoreMountains.TopDownEngine.MMDamageTakenEvent: a health took a hit (Health.Damage), broadcast through MMEventManager
struct MMDamageTakenEvent {
    Health* AffectedHealth;
    float CurrentHealth, PreviousHealth;
    crab::HitResponseInfo HitResponseInfo;
    static void Trigger(Health* affectedHealth, float currentHealth, float previousHealth, const crab::HitResponseInfo& hit) {
        MMDamageTakenEvent e;
        e.AffectedHealth = affectedHealth;
        e.CurrentHealth = currentHealth;
        e.PreviousHealth = previousHealth;
        e.HitResponseInfo = hit;
        Listeners.invoke(e);
    }
    static Event1<const MMDamageTakenEvent&> Listeners;
};

void register_tde_components();

} // namespace crab

#endif
