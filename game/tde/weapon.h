// MoreMountains TopDownEngine weapons: Weapon (state machine), WeaponAim / WeaponAim2D (aim + rotation) and
// the CharacterHandleWeapon ability that equips and drives one weapon.  The game's attacks (EICCharacterAttack)
// derive from Weapon, its attack handlers (AAttackHandler) from CharacterHandleWeapon.
#ifndef CRAB_TDE_WEAPON_H
#define CRAB_TDE_WEAPON_H

#include "tde.h"
#include "../../engine/audio/ak_components.h"
#include <float.h>

namespace crab {

class Weapon;
class WeaponAim;
class CharacterHandleWeapon;
class SpriteRenderer;

// MMInput.ButtonStates
enum EButtonState { Button_Off = 0, Button_Down = 1, Button_Pressed = 2, Button_Up = 3 };
// state of an InputBridge action as an MMInput.IMButton
int input_button_state(InputBridge* in, const char* action);

// MMAnimatorExtensions.AddAnimatorParameterIfExists: the parameter's hash, 0 when the animator doesn't have it
u32 animator_parameter_if_exists(Animator* a, const std::string& name);

// ------------------------------------------------------------------ Weapon
class Weapon : public Component, public CoroutineHost {
    CRAB_DECLARE_COMPONENT(Weapon)
public:
    enum TriggerModes { SemiAuto = 0, Auto = 1 };
    // Weapon.WeaponStates (scoped: WeaponUse is also a method)
    struct WeaponStates {
        enum E {
            WeaponIdle = 0, WeaponStart = 1, WeaponDelayBeforeUse = 2, WeaponUse = 3, WeaponDelayBetweenUses = 4, WeaponStop = 5,
            WeaponReloadNeeded = 6, WeaponReloadStart = 7, WeaponReload = 8, WeaponReloadStop = 9, WeaponInterrupted = 10
        };
    };
    Weapon();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void update();
    void lateUpdate();
    int updateFlags() const { return WANT_UPDATE | WANT_LATE_UPDATE; }

    virtual float NormalizedCooldownTime() const;
    bool WeaponIsReadyToUse() const { return NormalizedCooldownTime() >= 1.0f; }
    virtual void Initialization();
    virtual void InitializeFeedbacks();
    virtual void InitializeComboWeapons() {}
    virtual void SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon);
    virtual void WeaponInputStart();
    virtual void WeaponInputReleased() {}
    virtual void TurnWeaponOn();
    virtual void CaseWeaponIdle();
    virtual void CaseWeaponStart();
    virtual void CaseWeaponDelayBeforeUse();
    virtual void CaseWeaponUse();
    virtual void CaseWeaponDelayBetweenUses();
    virtual void CaseWeaponStop();
    virtual void CaseWeaponReloadNeeded();
    virtual void CaseWeaponReloadStart();
    virtual void CaseWeaponReload();
    virtual void CaseWeaponReloadStop();
    virtual void CaseWeaponInterrupted();
    virtual void Interrupt();
    virtual void ShootRequest();
    virtual void WeaponUse();
    virtual void ApplyRecoil();
    virtual void WeaponInputStop();
    virtual void TurnWeaponOff();
    virtual void ResetMovementMultiplier();
    virtual void ReloadNeeded() { TriggerWeaponReloadNeededFeedback(); }
    virtual void InitiateReloadWeapon();
    virtual void ReloadWeapon() { if (MagazineBased) TriggerWeaponReloadFeedback(); }
    virtual void FlipWeapon();
    virtual void ApplyOffset();
    virtual void TriggerWeaponStartFeedback() { playFeedback(WeaponStartMMFeedback); }
    virtual void TriggerWeaponUsedFeedback();
    virtual void TriggerWeaponStopFeedback() { playFeedback(WeaponStopMMFeedback); }
    virtual void TriggerWeaponReloadNeededFeedback() { playFeedback(WeaponReloadNeededMMFeedback); }
    virtual void TriggerWeaponReloadFeedback() { playFeedback(WeaponReloadMMFeedback); }
    virtual void InitializeAnimatorParameters();
    virtual void UpdateAnimator();
    // game additions (abstract in TopDownEngine, implemented by the EIC attacks)
    virtual void SetDamage(const Vec2& damageRange) { (void)damageRange; }
    virtual void ListenForHitHealthDamageable(CharacterHandleWeapon* listener) { (void)listener; }
    virtual void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) { (void)listener; }
    virtual bool TryGetUtilityValue(float& score) { score = -FLT_MAX; return false; }
    virtual void TriedUsingWhenNotAuthorized() {}
    virtual void OnAttackStarted() {}
    virtual void OnAttackEnded() {}

    Character* Owner() const { return m_owner.get(); }
    CharacterHandleWeapon* HandleWeapon() const { return m_characterHandleWeapon; }
    const std::string& WeaponID() const { return m_weaponID; }
    void SetWeaponID(const std::string& id) { m_weaponID = id; }
    WeaponAim* weaponAim() const { return _weaponAim; }
    float MovementMultiplierStorage() const { return _movementMultiplierStorage; }

    // serialized
    std::string WeaponName;
    bool WeaponCurrentlyActive;
    bool InputAuthorized;
    int TriggerMode;
    float DelayBeforeUse;
    bool DelayBeforeUseReleaseInterruption;
    float TimeBetweenUses;
    bool TimeBetweenUsesReleaseInterruption;
    bool UseBurstMode;
    int BurstLength;
    float BurstTimeBetweenShots;
    bool MagazineBased;
    int MagazineSize;
    bool AutoReload;
    bool NoInputReload;
    float ReloadTime;
    int AmmoConsumedPerShot;
    bool PreventReloadIfAmmoEmpty;
    int CurrentAmmoLoaded;
    Vec3 WeaponAttachmentOffset;
    bool FlipWeaponOnCharacterFlip;
    Vec3 RightFacingFlipValue, LeftFacingFlipValue;
    Transform* WeaponUseTransform;
    bool WeaponShouldFlip;
    bool ModifyMovementWhileAttacking;
    float MovementMultiplier;
    bool PreventAllMovementWhileInUse;
    bool PreventAllAimWhileInUse;
    float RecoilForce;
    std::vector<Animator*> Animators;
    int WeaponAnimationID;
    std::string IdleAnimationParameter, StartAnimationParameter, DelayBeforeUseAnimationParameter, SingleUseAnimationParameter,
        UseAnimationParameter, DelayBetweenUsesAnimationParameter, StopAnimationParameter, ReloadStartAnimationParameter,
        ReloadAnimationParameter, ReloadStopAnimationParameter, WeaponAngleAnimationParameter,
        WeaponAngleRelativeAnimationParameter, EquippedAnimationParameter;
    MMFeedbacks *WeaponStartMMFeedback, *WeaponUsedMMFeedback, *WeaponUsedMMFeedbackAlt, *WeaponStopMMFeedback,
        *WeaponReloadMMFeedback, *WeaponReloadNeededMMFeedback, *WeaponReloadImpossibleMMFeedback;
    bool InitializeOnStart;
    bool Interruptable;
    bool Flipped;
    StateMachine<WeaponStates::E> WeaponState;

    float _lastShootRequestAt;      // ShootRequestCo
protected:
    void playFeedback(MMFeedbacks* fb);
    void StartShootRequestCo();
    struct AnimParams {
        u32 equipped, angle, angleRelative, idle, start, delayBeforeUse, delayBetweenUses, stop, reloadStart, reloadStop,
            reload, singleUse, use, alive;
        AnimParams() { memset(this, 0, sizeof(*this)); }
    };
    void updateAnimator(Animator* a, const AnimParams& p);
    Ref<Character> m_owner;
    CharacterHandleWeapon* m_characterHandleWeapon;
    std::string m_weaponID;
    SpriteRenderer* _spriteRenderer;
    WeaponAim* _weaponAim;
    float _movementMultiplierStorage;
    Animator* _ownerAnimator;
    float _delayBeforeUseCounter;
    float _delayBetweenUsesCounter;
    float _reloadingCounter;
    bool _triggerReleased;
    bool _reloading;
    TopDownController* _controller;
    CharacterMovement* _characterMovement;
    Vec3 _weaponOffset, _weaponAttachmentOffset;
    std::vector<AnimParams> _animatorParameters;     // per Animators entry
    AnimParams _ownerAnimatorParameters;
    bool _hasOwnerAnimatorParameters;
    float _lastTurnWeaponOnAt;
    bool _movementSpeedMultiplierSet;
};

// ------------------------------------------------------------------ WeaponAim
class WeaponAim : public Component {
    CRAB_DECLARE_COMPONENT(WeaponAim)
public:
    enum AimControls { Off = 0, PrimaryMovement = 1, SecondaryMovement = 2, Mouse = 3, Script = 4,
        SecondaryThenPrimaryMovement = 5, PrimaryThenSecondaryMovement = 6, CharacterRotateCameraDirection = 7 };
    enum RotationModes { Free = 0, Strict2Directions = 1, Strict4Directions = 2, Strict8Directions = 3 };
    WeaponAim();
    void load(LoadContext& ctx, const Node& d);
    void start() { Initialization(); }
    void onEnable();
    void onDisable();
    void OnMMEvent(int eventType, Character* originCharacter);

    Quat CurrentRotation() const { return transform()->rotation(); }
    const Vec3& CurrentAim() const { return _currentAim; }
    const Vec3& CurrentAimAbsolute() const { return _currentAimAbsolute; }
    float CurrentAngle() const { return m_currentAngle; }
    float CurrentAngleAbsolute() const { return m_currentAngleAbsolute; }
    virtual float CurrentAngleRelative() const;
    Vec3 Direction() const { return _direction; }
    virtual void Initialization();
    virtual void ApplyAim() { Initialization(); GetCurrentAim(); DetermineWeaponRotation(); }
    virtual void SetCurrentAim(const Vec3& newAim, bool setAimAsLastNonNullMovement = false) {
        (void)setAimAsLastNonNullMovement;
        _currentAim = newAim;
    }
    virtual void GetCurrentAim() = 0;
    virtual void DetermineWeaponRotation() = 0;
    virtual void RotateWeapon(const Quat& newRotation, bool forceInstant = false);
    void AddAdditionalAngle(float a) { _additionalAngle += a; }
    void ResetAdditionalAngle() { _additionalAngle = 0; }
    virtual void AutoDetectWeaponMode();

    int AimControl;
    bool AimControlActive;
    int RotationMode;
    float WeaponRotationSpeed;
    float MinimumAngle, MaximumAngle;
    float MinimumMagnitude;
protected:
    Weapon* _weapon;
    Vec3 _currentAim, _currentAimAbsolute;
    Quat _lookRotation;
    Vec3 _direction;
    std::vector<float> _possibleAngleValues;
    Vec2 _lastNonNullMovement;
    Quat _initialRotation;
    float _additionalAngle;
    bool _initialized;
    float m_currentAngle, m_currentAngleAbsolute;
    bool m_eventsBound;
};

class WeaponAim2D : public WeaponAim {
    CRAB_DECLARE_COMPONENT(WeaponAim2D)
public:
    WeaponAim2D();
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    float CurrentAngleRelative() const;
    void Initialization();
    void GetCurrentAim();
    void SetCurrentAim(const Vec3& newAim, bool setAimAsLastNonNullMovement = false);
    void DetermineWeaponRotation();
    bool AllowOrientation2DToInfluence;
protected:
    void GetOffAim();
    void GetScriptAim();
    void GetPrimaryMovementAim();
    void GetSecondaryMovementAim();
    void finishMovementAim();
    void TestLastMovement();
    void StoreLastMovement();
    CharacterOrientation2D* ownerOrientation() const;
    bool _hasOrientation2D;
    bool _facingRightLastFrame;
    Vec2 _inputMovement;
};

// ------------------------------------------------------------------ CharacterHandleWeapon
class CharacterHandleWeapon : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(CharacterHandleWeapon)
public:
    CharacterHandleWeapon();
    void load(LoadContext& ctx, const Node& d);
    void PreInitialization();
    void Initialization();
    virtual void Setup();
    void ProcessAbility();
    void HandleInput();
    void UpdateAnimator();
    void OnHit();
    void OnDeath();
    void OnRespawn() { if (CurrentWeapon) CurrentWeapon->ResetMovementMultiplier(); }

    bool IsOnCombatScreen() const;
    virtual bool DestroyWeaponOnDeath() const { return true; }
    Animator* CharacterAnimator() const { return m_characterAnimator; }
    WeaponAim* WeaponAimComponent() const { return _weaponAim; }
    bool TryGetWeaponUtilityValue(float& score);
    virtual void ShootStart();
    virtual void ShootStop();
    virtual void ForceStop();
    virtual void MarkAttackStarted() {}
    virtual void MarkAttackEnded() {}
    virtual void Reload() { if (CurrentWeapon) CurrentWeapon->InitiateReloadWeapon(); }
    // prefab: the Weapon component of a prefab (null unequips)
    virtual void ChangeWeapon(const ObjRef& newWeapon, const std::string& weaponID, bool combo = false);
    // hit relay for Weapon::ListenForHitHealthDamageable
    void HitHealthDamageable(Health* health) { OnHitHealthDamageable(health); }

    ObjRef InitialWeapon;
    u32 MainAttackTypeAnimationToPlay;       // trigger hashes, 0 = none
    u32 SpecialisedAttackAnimationToPlay;
    MMFeedbacks* WeaponUseFeedback;
    Transform* WeaponAttachment;
    Transform* ProjectileSpawn;
    bool AutomaticallyBindAnimator;
    bool ContinuousPress;
    bool GettingHitInterruptsAttack;
    bool UseSecondaryAxisThresholdToShoot;
    bool ForceWeaponAimControl;
    int ForcedWeaponAimControl;
    bool ForceAlwaysShoot;
    bool BufferInput;
    bool NewInputExtendsBuffer;
    float MaximumBufferDuration;
    Weapon* CurrentWeapon;
    AkEventRef AbilityStartedAudioEvent, AbilityStoppedAudioEvent;
    Event0 OnWeaponChange;
protected:
    // the action of the shoot button (InputManagerShootButton) and the shoot axis state (InputManagerShootAxis)
    virtual const char* ShootButtonAction() const { return "PrimaryAttack"; }
    virtual int InputManagerShootAxis() const { return Button_Off; }
    int InputManagerShootButton() const { return input_button_state(_inputManager, ShootButtonAction()); }
    bool IsWeaponStateStarted() const { return InputManagerShootButton() == Button_Down || InputManagerShootAxis() == Button_Down; }
    bool IsWeaponStateReleased() const { return InputManagerShootButton() == Button_Up || InputManagerShootAxis() == Button_Up; }
    void handleShootInput();      // the body of CharacterHandleWeapon.HandleInput after the condition checks
    virtual void HandleCharacterState();
    virtual void HandleFeedbacks();
    virtual void HandleBuffer();
    virtual void ExtendBuffer();
    virtual void InstantiateWeapon(const ObjRef& newWeapon, const std::string& weaponID, bool combo);
    // the new weapon's aim takes effect at once (its aim control forced when ForceWeaponAimControl)
    virtual void HandleWeaponAim();
    virtual void OnEquippedNewWeapon(Weapon* newWeapon) { (void)newWeapon; }
    virtual void OnUnequippedWeapon() {}
    virtual void OnHitHealthDamageable(Health* health) { (void)health; }
    Animator* m_characterAnimator;
    WeaponAim* _weaponAim;
    float _bufferEndsAt;
    bool _buffering;
    u32 _weaponEquippedAnimationParameter, _weaponEquippedIDAnimationParameter;
};

} // namespace crab

#endif
