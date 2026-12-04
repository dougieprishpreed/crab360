#include "weapon.h"
#include "../ui/ui_common.h"
#include "../../engine/render/renderer2d.h"

namespace crab {

CRAB_DEFINE_COMPONENT(Weapon, Component)
CRAB_DEFINE_COMPONENT(WeaponAim, Component)
CRAB_DEFINE_COMPONENT(WeaponAim2D, WeaponAim)
CRAB_DEFINE_COMPONENT(CharacterHandleWeapon, CharacterAbility)
CRAB_REGISTER_SCRIPT(WeaponAim2D, "MoreMountains.TopDownEngine.WeaponAim2D")
CRAB_REGISTER_SCRIPT(CharacterHandleWeapon, "MoreMountains.TopDownEngine.CharacterHandleWeapon")

int input_button_state(InputBridge* in, const char* action) {
    if (!in || !action || !action[0]) return Button_Off;
    if (in->ButtonDown(action)) return Button_Down;
    if (in->ButtonUp(action)) return Button_Up;
    if (in->ButtonPressed(action)) return Button_Pressed;
    return Button_Off;
}

// C#: CharacterAbility.RegisterAnimatorParameter, CharacterAbility.BindAnimator, Character.AssignAnimator, Health.BindAnimator
// C#: Character.set__animatorParameters, Character.get__animatorParameters, Weapon.AddParametersToAnimator
// C#: CharacterHandleWeapon.InitializeAnimatorParameters (the registry of the parameters the animator has: the port keeps 0 for
// C#: a missing one, which Animator ignores, as the registry check does)
u32 animator_parameter_if_exists(Animator* a, const std::string& name) {
    if (!a || name.empty()) return 0;
    u32 h = crc32_str(name.c_str());
    return a->hasParameter(h) ? h : 0;
}

static void anim_bool(Animator* a, u32 h, bool v) { if (a && h) a->setBool(h, v); }
static void anim_float(Animator* a, u32 h, float v) { if (a && h) a->setFloat(h, v); }

static bool game_paused() {
    GameManager* gm = GameManager::instance();
    return gm && gm->Paused;
}

// ======================================================================= Weapon
// Weapon.ShootRequestCo: one shot, or BurstLength shots BurstTimeBetweenShots apart
class ShootRequestCo : public Coroutine<Weapon> {
public:
    explicit ShootRequestCo(Weapon* w) : Coroutine<Weapon>(w), m_remainingShots(0), m_interval(1) {}
    bool resume(Weapon* w) {
        if (state == 0) {
            state = 1;
            if (Time::time - w->_lastShootRequestAt < w->TimeBetweenUses) return false;
            m_remainingShots = w->UseBurstMode ? w->BurstLength : 1;
            m_interval = w->UseBurstMode ? w->BurstTimeBetweenShots : 1.0f;
        }
        if (m_remainingShots < 1) return false;
        w->ShootRequest();
        w->_lastShootRequestAt = Time::time;
        --m_remainingShots;
        waitForSeconds(m_interval);
        return true;
    }
private:
    int m_remainingShots;
    float m_interval;
};

Weapon::Weapon()
    : WeaponCurrentlyActive(true), InputAuthorized(true), TriggerMode(Auto), DelayBeforeUse(0), DelayBeforeUseReleaseInterruption(true),
      TimeBetweenUses(0), TimeBetweenUsesReleaseInterruption(true), UseBurstMode(false), BurstLength(3), BurstTimeBetweenShots(0.1f),
      MagazineBased(false), MagazineSize(30), AutoReload(false), NoInputReload(false), ReloadTime(2), AmmoConsumedPerShot(1),
      PreventReloadIfAmmoEmpty(false), CurrentAmmoLoaded(0), FlipWeaponOnCharacterFlip(true), RightFacingFlipValue(1, 1, 1),
      LeftFacingFlipValue(-1, 1, 1), WeaponUseTransform(0), WeaponShouldFlip(true), ModifyMovementWhileAttacking(false),
      MovementMultiplier(0), PreventAllMovementWhileInUse(false), PreventAllAimWhileInUse(false), RecoilForce(0), WeaponAnimationID(0),
      WeaponStartMMFeedback(0), WeaponUsedMMFeedback(0), WeaponUsedMMFeedbackAlt(0), WeaponStopMMFeedback(0), WeaponReloadMMFeedback(0),
      WeaponReloadNeededMMFeedback(0), WeaponReloadImpossibleMMFeedback(0), InitializeOnStart(false), Interruptable(false),
      Flipped(false), _lastShootRequestAt(-FLT_MAX), m_characterHandleWeapon(0), _spriteRenderer(0), _weaponAim(0),
      _movementMultiplierStorage(1), _ownerAnimator(0), _delayBeforeUseCounter(0), _delayBetweenUsesCounter(0), _reloadingCounter(0),
      _triggerReleased(false), _reloading(false), _controller(0), _characterMovement(0), _hasOwnerAnimatorParameters(false),
      _lastTurnWeaponOnAt(-FLT_MAX), _movementSpeedMultiplierSet(false) {}

void Weapon::load(LoadContext& ctx, const Node& d) {
    static const Key kName("WeaponName"), kActive("WeaponCurrentlyActive"), kIA("InputAuthorized"), kTM("TriggerMode"),
        kDBU("DelayBeforeUse"), kDBUR("DelayBeforeUseReleaseInterruption"), kTBU("TimeBetweenUses"),
        kTBUR("TimeBetweenUsesReleaseInterruption"), kBurst("UseBurstMode"), kBL("BurstLength"), kBT("BurstTimeBetweenShots"),
        kMag("MagazineBased"), kMS("MagazineSize"), kAR("AutoReload"), kNIR("NoInputReload"), kRT("ReloadTime"),
        kACPS("AmmoConsumedPerShot"), kPRE("PreventReloadIfAmmoEmpty"), kCAL("CurrentAmmoLoaded"), kOff("WeaponAttachmentOffset"),
        kFlip("FlipWeaponOnCharacterFlip"), kRF("RightFacingFlipValue"), kLF("LeftFacingFlipValue"), kUse("WeaponUseTransform"),
        kShould("WeaponShouldFlip"), kMod("ModifyMovementWhileAttacking"), kMM("MovementMultiplier"),
        kPAM("PreventAllMovementWhileInUse"), kPAA("PreventAllAimWhileInUse"), kRec("RecoilForce"), kAnims("Animators"),
        kWAID("WeaponAnimationID"), kIdle("IdleAnimationParameter"), kStart("StartAnimationParameter"),
        kDelay("DelayBeforeUseAnimationParameter"), kSingle("SingleUseAnimationParameter"), kUseP("UseAnimationParameter"),
        kBetween("DelayBetweenUsesAnimationParameter"), kStop("StopAnimationParameter"),
        kRS("ReloadStartAnimationParameter"), kR("ReloadAnimationParameter"), kRSt("ReloadStopAnimationParameter"),
        kAng("WeaponAngleAnimationParameter"), kAngR("WeaponAngleRelativeAnimationParameter"),
        kEq("EquippedAnimationParameter"), kFS("WeaponStartMMFeedback"), kFU("WeaponUsedMMFeedback"),
        kFUA("WeaponUsedMMFeedbackAlt"), kFSt("WeaponStopMMFeedback"), kFR("WeaponReloadMMFeedback"),
        kFRN("WeaponReloadNeededMMFeedback"), kFRI("WeaponReloadImpossibleMMFeedback"), kIOS("InitializeOnStart"),
        kInt("Interruptable");
    WeaponName = d[kName].asString();
    WeaponCurrentlyActive = d[kActive].asBool(true);
    InputAuthorized = d[kIA].asBool(true);
    TriggerMode = d[kTM].asInt(Auto);
    DelayBeforeUse = d[kDBU].asFloat();
    DelayBeforeUseReleaseInterruption = d[kDBUR].asBool(true);
    TimeBetweenUses = d[kTBU].asFloat();
    TimeBetweenUsesReleaseInterruption = d[kTBUR].asBool(true);
    UseBurstMode = d[kBurst].asBool();
    BurstLength = d[kBL].asInt(3);
    BurstTimeBetweenShots = d[kBT].asFloat(0.1f);
    MagazineBased = d[kMag].asBool();
    MagazineSize = d[kMS].asInt(30);
    AutoReload = d[kAR].asBool();
    NoInputReload = d[kNIR].asBool();
    ReloadTime = d[kRT].asFloat(2);
    AmmoConsumedPerShot = d[kACPS].asInt(1);
    PreventReloadIfAmmoEmpty = d[kPRE].asBool();
    CurrentAmmoLoaded = d[kCAL].asInt();
    WeaponAttachmentOffset = d[kOff].asVec3();
    FlipWeaponOnCharacterFlip = d[kFlip].asBool(true);
    RightFacingFlipValue = d[kRF].asVec3(Vec3(1, 1, 1));
    LeftFacingFlipValue = d[kLF].asVec3(Vec3(-1, 1, 1));
    WeaponUseTransform = ctx.transform(d[kUse]);
    WeaponShouldFlip = d[kShould].asBool(true);
    ModifyMovementWhileAttacking = d[kMod].asBool();
    MovementMultiplier = d[kMM].asFloat();
    PreventAllMovementWhileInUse = d[kPAM].asBool();
    PreventAllAimWhileInUse = d[kPAA].asBool();
    RecoilForce = d[kRec].asFloat();
    Node anims = d[kAnims];
    Animators.clear();
    for (u32 i = 0; i < anims.size(); ++i) Animators.push_back(ctx.get<Animator>(anims.at(i)));
    WeaponAnimationID = d[kWAID].asInt();
    IdleAnimationParameter = d[kIdle].asString();
    StartAnimationParameter = d[kStart].asString();
    DelayBeforeUseAnimationParameter = d[kDelay].asString();
    SingleUseAnimationParameter = d[kSingle].asString();
    UseAnimationParameter = d[kUseP].asString();
    DelayBetweenUsesAnimationParameter = d[kBetween].asString();
    StopAnimationParameter = d[kStop].asString();
    ReloadStartAnimationParameter = d[kRS].asString();
    ReloadAnimationParameter = d[kR].asString();
    ReloadStopAnimationParameter = d[kRSt].asString();
    WeaponAngleAnimationParameter = d[kAng].asString();
    WeaponAngleRelativeAnimationParameter = d[kAngR].asString();
    EquippedAnimationParameter = d[kEq].asString();
    WeaponStartMMFeedback = ctx.get<MMFeedbacks>(d[kFS]);
    WeaponUsedMMFeedback = ctx.get<MMFeedbacks>(d[kFU]);
    WeaponUsedMMFeedbackAlt = ctx.get<MMFeedbacks>(d[kFUA]);
    WeaponStopMMFeedback = ctx.get<MMFeedbacks>(d[kFSt]);
    WeaponReloadMMFeedback = ctx.get<MMFeedbacks>(d[kFR]);
    WeaponReloadNeededMMFeedback = ctx.get<MMFeedbacks>(d[kFRN]);
    WeaponReloadImpossibleMMFeedback = ctx.get<MMFeedbacks>(d[kFRI]);
    InitializeOnStart = d[kIOS].asBool();
    Interruptable = d[kInt].asBool();
}

float Weapon::NormalizedCooldownTime() const {
    if (TimeBetweenUses <= 0) return 1.0f;
    return clamp01((Time::time - _lastTurnWeaponOnAt) / TimeBetweenUses);
}

void Weapon::start() { if (InitializeOnStart) Initialization(); }

void Weapon::Initialization() {
    Flipped = false;
    _spriteRenderer = getComponent<SpriteRenderer>();
    WeaponState = StateMachine<WeaponStates::E>();      // new MMStateMachine, starts idle
    _animatorParameters.clear();
    _weaponAim = getComponent<WeaponAim>();
    CurrentAmmoLoaded = MagazineSize;                // no WeaponAmmo component in this game
    InitializeFeedbacks();
}

void Weapon::InitializeFeedbacks() {
    MMFeedbacks* fbs[6] = { WeaponStartMMFeedback, WeaponUsedMMFeedback, WeaponUsedMMFeedbackAlt, WeaponStopMMFeedback,
                            WeaponReloadNeededMMFeedback, WeaponReloadMMFeedback };
    for (int i = 0; i < 6; ++i) if (fbs[i]) fbs[i]->Initialization();
}

void Weapon::SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon) {
    m_owner = newOwner;
    if (!newOwner) return;
    m_characterHandleWeapon = handleWeapon;
    _characterMovement = newOwner->FindAbility<CharacterMovement>();
    _controller = newOwner->getComponent<TopDownController>();
    if (!handleWeapon || !handleWeapon->AutomaticallyBindAnimator) return;
    if (handleWeapon->CharacterAnimator()) _ownerAnimator = handleWeapon->CharacterAnimator();
    if (!_ownerAnimator) {
        Character* c = handleWeapon->getComponentInParent<Character>();
        if (c) _ownerAnimator = c->CharacterAnimator;
    }
    if (!_ownerAnimator) _ownerAnimator = handleWeapon->getComponentInParent<Animator>();
}

void Weapon::WeaponInputStart() {
    if (_reloading || WeaponState.CurrentState != WeaponStates::WeaponIdle) return;
    _triggerReleased = false;
    TurnWeaponOn();
}

void Weapon::TurnWeaponOn() {
    if (!InputAuthorized && Time::time - _lastTurnWeaponOnAt < TimeBetweenUses) return;
    _lastTurnWeaponOnAt = Time::time;
    TriggerWeaponStartFeedback();
    WeaponState.ChangeState(WeaponStates::WeaponStart);
    if (_characterMovement && ModifyMovementWhileAttacking) {
        _movementMultiplierStorage = _characterMovement->MovementSpeedMultiplier;
        _characterMovement->MovementSpeedMultiplier = MovementMultiplier;
        _movementSpeedMultiplierSet = true;
    }
    if (PreventAllMovementWhileInUse && _characterMovement && _controller) {
        _characterMovement->SetMovement(Vec2());
        _characterMovement->MovementForbidden = true;
    }
    if (PreventAllAimWhileInUse && _weaponAim) _weaponAim->AimControlActive = false;
    OnAttackStarted();
}

void Weapon::update() {
    FlipWeapon();
    ApplyOffset();
}

void Weapon::lateUpdate() {
    // ProcessWeaponState
    UpdateAnimator();
    switch (WeaponState.CurrentState) {
    case WeaponStates::WeaponIdle: CaseWeaponIdle(); break;
    case WeaponStates::WeaponStart: CaseWeaponStart(); break;
    case WeaponStates::WeaponDelayBeforeUse: CaseWeaponDelayBeforeUse(); break;
    case WeaponStates::WeaponUse: CaseWeaponUse(); break;
    case WeaponStates::WeaponDelayBetweenUses: CaseWeaponDelayBetweenUses(); break;
    case WeaponStates::WeaponStop: CaseWeaponStop(); break;
    case WeaponStates::WeaponReloadNeeded: CaseWeaponReloadNeeded(); break;
    case WeaponStates::WeaponReloadStart: CaseWeaponReloadStart(); break;
    case WeaponStates::WeaponReload: CaseWeaponReload(); break;
    case WeaponStates::WeaponReloadStop: CaseWeaponReloadStop(); break;
    case WeaponStates::WeaponInterrupted: CaseWeaponInterrupted(); break;
    }
}

void Weapon::StartShootRequestCo() { start_coroutine(new ShootRequestCo(this)); }

void Weapon::CaseWeaponIdle() { ResetMovementMultiplier(); }

void Weapon::CaseWeaponStart() {
    if (DelayBeforeUse > 0) {
        _delayBeforeUseCounter = DelayBeforeUse;
        WeaponState.ChangeState(WeaponStates::WeaponDelayBeforeUse);
    } else {
        StartShootRequestCo();
    }
}

void Weapon::CaseWeaponDelayBeforeUse() {
    _delayBeforeUseCounter -= Time::deltaTime;
    if (_delayBeforeUseCounter <= 0) StartShootRequestCo();
}

void Weapon::CaseWeaponUse() {
    WeaponUse();
    _delayBetweenUsesCounter = TimeBetweenUses;
    WeaponState.ChangeState(WeaponStates::WeaponDelayBetweenUses);
}

void Weapon::CaseWeaponDelayBetweenUses() {
    if (_triggerReleased && TimeBetweenUsesReleaseInterruption) { TurnWeaponOff(); return; }
    _delayBetweenUsesCounter -= Time::deltaTime;
    if (_delayBetweenUsesCounter > 0) return;
    if (TriggerMode == Auto && !_triggerReleased) StartShootRequestCo();
    else TurnWeaponOff();
}

void Weapon::CaseWeaponStop() { WeaponState.ChangeState(WeaponStates::WeaponIdle); }

void Weapon::CaseWeaponReloadNeeded() {
    ReloadNeeded();
    ResetMovementMultiplier();
    WeaponState.ChangeState(WeaponStates::WeaponIdle);
}

void Weapon::CaseWeaponReloadStart() {
    ReloadWeapon();
    _reloadingCounter = ReloadTime;
    WeaponState.ChangeState(WeaponStates::WeaponReload);
}

void Weapon::CaseWeaponReload() {
    ResetMovementMultiplier();
    _reloadingCounter -= Time::deltaTime;
    if (_reloadingCounter <= 0) WeaponState.ChangeState(WeaponStates::WeaponReloadStop);
}

void Weapon::CaseWeaponReloadStop() {
    _reloading = false;
    WeaponState.ChangeState(WeaponStates::WeaponIdle);
    CurrentAmmoLoaded = MagazineSize;
}

void Weapon::CaseWeaponInterrupted() {
    TurnWeaponOff();
    ResetMovementMultiplier();
    WeaponState.ChangeState(WeaponStates::WeaponIdle);
}

void Weapon::Interrupt() { if (Interruptable) WeaponState.ChangeState(WeaponStates::WeaponInterrupted); }

void Weapon::ShootRequest() {
    if (_reloading) return;
    if (!MagazineBased) { WeaponState.ChangeState(WeaponStates::WeaponUse); return; }
    if (CurrentAmmoLoaded > 0) {
        WeaponState.ChangeState(WeaponStates::WeaponUse);
        CurrentAmmoLoaded -= AmmoConsumedPerShot;
    } else if (AutoReload) {
        InitiateReloadWeapon();
    } else {
        WeaponState.ChangeState(WeaponStates::WeaponReloadNeeded);
    }
}

void Weapon::WeaponUse() {
    ApplyRecoil();
    TriggerWeaponUsedFeedback();
}

void Weapon::ApplyRecoil() {
    if (RecoilForce == 0 || !_controller || !Owner()) return;
    Vec3 right = transform()->right();
    _controller->Impact(Flipped ? right : right * -1.0f, RecoilForce);
}

void Weapon::WeaponInputStop() {
    if (_reloading) return;
    _triggerReleased = true;
    if (_characterMovement && ModifyMovementWhileAttacking) {
        _characterMovement->MovementSpeedMultiplier = _movementMultiplierStorage;
        _movementMultiplierStorage = 1.0f;
    }
}

void Weapon::TurnWeaponOff() {
    if (WeaponState.CurrentState == WeaponStates::WeaponIdle || WeaponState.CurrentState == WeaponStates::WeaponStop) return;
    _triggerReleased = true;
    TriggerWeaponStopFeedback();
    WeaponState.ChangeState(WeaponStates::WeaponStop);
    ResetMovementMultiplier();
    if (PreventAllMovementWhileInUse && _characterMovement) _characterMovement->MovementForbidden = false;
    if (PreventAllAimWhileInUse && _weaponAim) _weaponAim->AimControlActive = true;
    if (NoInputReload && CurrentAmmoLoaded < 1) InitiateReloadWeapon();
    OnAttackEnded();
}

void Weapon::ResetMovementMultiplier() {
    if (!_characterMovement || !ModifyMovementWhileAttacking || !_movementSpeedMultiplierSet) return;
    _characterMovement->MovementSpeedMultiplier = _movementMultiplierStorage;
    _movementMultiplierStorage = 1.0f;
    _movementSpeedMultiplierSet = false;
}

void Weapon::InitiateReloadWeapon() {
    if (_reloading || !MagazineBased) return;
    if (PreventAllMovementWhileInUse && _characterMovement) _characterMovement->MovementForbidden = false;
    if (PreventAllAimWhileInUse && _weaponAim) _weaponAim->AimControlActive = true;
    WeaponState.ChangeState(WeaponStates::WeaponReloadStart);
    _reloading = true;
}

void Weapon::FlipWeapon() {
    if (!WeaponShouldFlip) return;
    Character* o = Owner();
    if (!o || !o->Orientation2D()) return;
    if (FlipWeaponOnCharacterFlip) {
        Flipped = !o->Orientation2D()->IsFacingRight;
        if (_spriteRenderer) _spriteRenderer->setFlipX(Flipped);
        else transform()->setLocalScale(Flipped ? LeftFacingFlipValue : RightFacingFlipValue);
    }
}

void Weapon::ApplyOffset() {
    if (!WeaponCurrentlyActive) return;
    _weaponAttachmentOffset = WeaponAttachmentOffset;
    Character* o = Owner();
    if (!o) return;
    Transform* parent = transform()->parent();
    if (o->Orientation2D()) {
        if (Flipped) _weaponAttachmentOffset.x = -WeaponAttachmentOffset.x;
        if (!parent) return;
        _weaponOffset = parent->position() + _weaponAttachmentOffset;
        transform()->setPosition(_weaponOffset);
    } else {
        if (!parent) return;
        _weaponOffset = _weaponAttachmentOffset;
        transform()->setLocalPosition(_weaponOffset);
    }
}

void Weapon::playFeedback(MMFeedbacks* fb) {
    if (fb) fb->PlayFeedbacks(transform()->position(), 1.0f);
}

void Weapon::TriggerWeaponUsedFeedback() {
    // MMMaths.RollADice(2) > 1: the alternative feedback half of the time
    if (WeaponUsedMMFeedbackAlt && Random::range(1, 3) > 1) playFeedback(WeaponUsedMMFeedbackAlt);
    else playFeedback(WeaponUsedMMFeedback);
}

static void add_weapon_parameters(const Weapon& w, Animator* a, u32* p) {
    p[0] = animator_parameter_if_exists(a, w.EquippedAnimationParameter);
    p[1] = animator_parameter_if_exists(a, w.WeaponAngleAnimationParameter);
    p[2] = animator_parameter_if_exists(a, w.WeaponAngleRelativeAnimationParameter);
    p[3] = animator_parameter_if_exists(a, w.IdleAnimationParameter);
    p[4] = animator_parameter_if_exists(a, w.StartAnimationParameter);
    p[5] = animator_parameter_if_exists(a, w.DelayBeforeUseAnimationParameter);
    p[6] = animator_parameter_if_exists(a, w.DelayBetweenUsesAnimationParameter);
    p[7] = animator_parameter_if_exists(a, w.StopAnimationParameter);
    p[8] = animator_parameter_if_exists(a, w.ReloadStartAnimationParameter);
    p[9] = animator_parameter_if_exists(a, w.ReloadStopAnimationParameter);
    p[10] = animator_parameter_if_exists(a, w.ReloadAnimationParameter);
    p[11] = animator_parameter_if_exists(a, w.SingleUseAnimationParameter);
    p[12] = animator_parameter_if_exists(a, w.UseAnimationParameter);
    p[13] = 0;      // "Alive" is never registered (AddParametersToAnimator leaves it out)
}

void Weapon::InitializeAnimatorParameters() {
    _animatorParameters.resize(Animators.size());
    for (u32 i = 0; i < Animators.size(); ++i) add_weapon_parameters(*this, Animators[i], &_animatorParameters[i].equipped);
    _hasOwnerAnimatorParameters = _ownerAnimator != 0;
    if (_ownerAnimator) add_weapon_parameters(*this, _ownerAnimator, &_ownerAnimatorParameters.equipped);
}

void Weapon::UpdateAnimator() {
    for (u32 i = 0; i < Animators.size() && i < _animatorParameters.size(); ++i) updateAnimator(Animators[i], _animatorParameters[i]);
    if (_ownerAnimator && _hasOwnerAnimatorParameters) updateAnimator(_ownerAnimator, _ownerAnimatorParameters);
}

// UpdateAnimator(animator, list): p holds the parameters registered on that animator
void Weapon::updateAnimator(Animator* a, const AnimParams& p) {
    int s = WeaponState.CurrentState;
    anim_bool(a, p.equipped, true);
    anim_bool(a, p.idle, s == WeaponStates::WeaponIdle);
    anim_bool(a, p.start, s == WeaponStates::WeaponStart);
    anim_bool(a, p.delayBeforeUse, s == WeaponStates::WeaponDelayBeforeUse);
    anim_bool(a, p.use, s == WeaponStates::WeaponDelayBeforeUse || s == WeaponStates::WeaponUse || s == WeaponStates::WeaponDelayBetweenUses);
    anim_bool(a, p.singleUse, s == WeaponStates::WeaponUse);
    anim_bool(a, p.delayBetweenUses, s == WeaponStates::WeaponDelayBetweenUses);
    anim_bool(a, p.stop, s == WeaponStates::WeaponStop);
    anim_bool(a, p.reloadStart, s == WeaponStates::WeaponReloadStart);
    anim_bool(a, p.reload, s == WeaponStates::WeaponReload);
    anim_bool(a, p.reloadStop, s == WeaponStates::WeaponReloadStop);
    if (Owner()) anim_bool(a, p.alive, Owner()->ConditionState.CurrentState != CharacterStates::Dead);
    anim_float(a, p.angle, _weaponAim ? _weaponAim->CurrentAngle() : 0.0f);
    anim_float(a, p.angleRelative, _weaponAim ? _weaponAim->CurrentAngleRelative() : 0.0f);
}

// ======================================================================= WeaponAim
WeaponAim::WeaponAim()
    : AimControl(SecondaryMovement), AimControlActive(true), RotationMode(Free), WeaponRotationSpeed(1), MinimumAngle(-180),
      MaximumAngle(180), MinimumMagnitude(0.2f), _weapon(0), _additionalAngle(0), _initialized(false), m_currentAngle(0),
      m_currentAngleAbsolute(0), m_eventsBound(false) {}

void WeaponAim::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kAC("AimControl"), kACA("AimControlActive"), kRM("RotationMode"), kRS("WeaponRotationSpeed"),
        kMin("MinimumAngle"), kMax("MaximumAngle"), kMag("MinimumMagnitude");
    AimControl = d[kAC].asInt(SecondaryMovement);
    AimControlActive = d[kACA].asBool(true);
    RotationMode = d[kRM].asInt(Free);
    WeaponRotationSpeed = d[kRS].asFloat(1);
    MinimumAngle = d[kMin].asFloat(-180);
    MaximumAngle = d[kMax].asFloat(180);
    MinimumMagnitude = d[kMag].asFloat(0.2f);
}

float WeaponAim::CurrentAngleRelative() const {
    if (_weapon && _weapon->Owner()) return m_currentAngle;
    return 0;
}

void WeaponAim::onEnable() {
    // C#: WeaponAim2D.OnEnable
    if (m_eventsBound) return;
    m_eventsBound = true;
    TopDownEngineEvent::Listeners.add<WeaponAim, &WeaponAim::OnMMEvent>(this);
}

void WeaponAim::onDisable() {
    // C#: WeaponAim2D.OnDisable
    if (!m_eventsBound) return;
    m_eventsBound = false;
    TopDownEngineEvent::Listeners.remove<WeaponAim, &WeaponAim::OnMMEvent>(this);
}

void WeaponAim::OnMMEvent(int eventType, Character* originCharacter) {
    (void)originCharacter;
    if (eventType != TopDownEngineEvent::LevelStart) return;
    _initialized = false;
    Initialization();
}

void WeaponAim::Initialization() {
    _weapon = getComponent<Weapon>();
    _possibleAngleValues.clear();
    if (RotationMode == Strict4Directions) {
        static const float v[5] = { -180, -90, 0, 90, 180 };
        _possibleAngleValues.assign(v, v + 5);
    } else if (RotationMode == Strict8Directions) {
        static const float v[9] = { -180, -135, -90, -45, 0, 45, 90, 135, 180 };
        _possibleAngleValues.assign(v, v + 9);
    }
    _initialRotation = transform()->rotation();
    // InitializeReticle: no aim reticle in this game (ReticleType None)
    _initialized = true;
}

void WeaponAim::RotateWeapon(const Quat& newRotation, bool forceInstant) {
    if (game_paused()) return;
    if (forceInstant || WeaponRotationSpeed == 0) transform()->setRotation(newRotation);
    else transform()->setRotation(Quat::slerp(transform()->rotation(), newRotation, WeaponRotationSpeed * Time::deltaTime));
}

// InputManager.ForceWeaponMode is never set here: the aim control stays as authored
void WeaponAim::AutoDetectWeaponMode() {}

// ======================================================================= WeaponAim2D
WeaponAim2D::WeaponAim2D() : AllowOrientation2DToInfluence(true), _hasOrientation2D(false), _facingRightLastFrame(false) {}

void WeaponAim2D::load(LoadContext& ctx, const Node& d) {
    WeaponAim::load(ctx, d);
    static const Key kAllow("AllowOrientation2DToInfluence");
    AllowOrientation2DToInfluence = d[kAllow].asBool(true);
}

CharacterOrientation2D* WeaponAim2D::ownerOrientation() const {
    Character* o = _weapon ? _weapon->Owner() : 0;
    return o ? o->Orientation2D() : 0;
}

float WeaponAim2D::CurrentAngleRelative() const {
    if (!_weapon || !_weapon->Owner() || !_hasOrientation2D) return 0;
    CharacterOrientation2D* o = ownerOrientation();
    if (!o) return 0;
    return o->IsFacingRight ? m_currentAngle : -m_currentAngle;
}

void WeaponAim2D::Initialization() {
    if (_initialized) return;
    WeaponAim::Initialization();
    Character* owner = _weapon ? _weapon->Owner() : 0;
    CharacterOrientation2D* o = owner ? owner->FindAbility<CharacterOrientation2D>() : 0;
    if (!o) return;
    _hasOrientation2D = AllowOrientation2DToInfluence;
    switch (o->InitialFacingDirection) {
    case Character::West: _lastNonNullMovement = Vec2(-1, 0); break;
    case Character::East: _lastNonNullMovement = Vec2(1, 0); break;
    case Character::North: _lastNonNullMovement = Vec2(0, 1); break;
    case Character::South: _lastNonNullMovement = Vec2(0, -1); break;
    }
}

void WeaponAim2D::SetCurrentAim(const Vec3& newAim, bool setAimAsLastNonNullMovement) {
    (void)setAimAsLastNonNullMovement;
    if (!AimControlActive) return;
    _currentAim = newAim;
    _lastNonNullMovement = Vec2(newAim.x, newAim.y);
}

void WeaponAim2D::GetCurrentAim() {
    if (!AimControlActive || !_weapon) return;
    Character* owner = _weapon->Owner();
    if (!owner) return;
    InputBridge* in = owner->LinkedInputManager();
    if (!in && owner->CharacterType == Character::Player) return;
    AutoDetectWeaponMode();
    switch (AimControl) {
    case Off: GetOffAim(); break;
    case Script: GetScriptAim(); break;
    case PrimaryMovement: GetPrimaryMovementAim(); break;
    case SecondaryMovement: GetSecondaryMovementAim(); break;
    case PrimaryThenSecondaryMovement:
        if (in && in->PrimaryMovement().length() > MinimumMagnitude) GetPrimaryMovementAim();
        else GetSecondaryMovementAim();
        break;
    case SecondaryThenPrimaryMovement:
        if (in && in->SecondaryMovement().length() > MinimumMagnitude) GetSecondaryMovementAim();
        else GetPrimaryMovementAim();
        break;
    default: break;     // Mouse / camera-relative aim: no mouse on the console
    }
}

void WeaponAim2D::GetOffAim() {
    _currentAim = Vec3(1, 0, 0);
    _currentAimAbsolute = Vec3(1, 0, 0);
    _direction = Vec3(1, 0, 0);
}

void WeaponAim2D::GetScriptAim() {
    _currentAimAbsolute = _currentAim;
    _direction = (transform()->position() - _currentAim) * -1.0f;
}

void WeaponAim2D::TestLastMovement() {
    if (RotationMode == Strict2Directions) {
        _inputMovement.x = fabsf(_inputMovement.x) > 0 ? _inputMovement.x : _lastNonNullMovement.x;
        _inputMovement.y = fabsf(_inputMovement.y) > 0 ? _inputMovement.y : _lastNonNullMovement.y;
    } else if (_inputMovement.length() <= 0) {
        _inputMovement = _lastNonNullMovement;
    }
}

void WeaponAim2D::StoreLastMovement() {
    if (RotationMode == Strict2Directions) {
        _lastNonNullMovement.x = fabsf(_inputMovement.x) > 0 ? _inputMovement.x : _lastNonNullMovement.x;
        _lastNonNullMovement.y = fabsf(_inputMovement.y) > 0 ? _inputMovement.y : _lastNonNullMovement.y;
    } else if (_inputMovement.length() > 0) {
        _lastNonNullMovement = _inputMovement;
    }
}

void WeaponAim2D::GetPrimaryMovementAim() {
    InputBridge* in = _weapon && _weapon->Owner() ? _weapon->Owner()->LinkedInputManager() : 0;
    if (!in) return;
    _inputMovement = in->PrimaryMovement();
    finishMovementAim();
}

void WeaponAim2D::GetSecondaryMovementAim() {
    InputBridge* in = _weapon && _weapon->Owner() ? _weapon->Owner()->LinkedInputManager() : 0;
    if (!in) return;
    _inputMovement = in->SecondaryMovement();
    finishMovementAim();
}

void WeaponAim2D::finishMovementAim() {
    TestLastMovement();
    _currentAimAbsolute = Vec3(_inputMovement.x, _inputMovement.y, 0);
    CharacterOrientation2D* o = _hasOrientation2D ? ownerOrientation() : 0;
    if (o && !o->IsFacingRight) {
        _currentAim = Vec3(-_inputMovement.x, -_inputMovement.y, 0);
        _direction = (transform()->position() - _currentAim) * -1.0f;
    } else {
        _currentAim = Vec3(_inputMovement.x, _inputMovement.y, 0);
        _direction = transform()->position() + _currentAim;
    }
    StoreLastMovement();
}

static float round_to_closest(float v, const std::vector<float>& values) {
    if (values.empty()) return v;
    float best = values[0];
    for (u32 i = 1; i < values.size(); ++i) if (fabsf(values[i] - v) < fabsf(best - v)) best = values[i];
    return best;
}

void WeaponAim2D::DetermineWeaponRotation() {
    if (_currentAim.dot(_currentAim) >= 1e-10f && _direction.dot(_direction) >= 1e-10f) {
        m_currentAngle = atan2f(_currentAim.y, _currentAim.x) * RAD2DEG;
        m_currentAngleAbsolute = atan2f(_currentAimAbsolute.y, _currentAimAbsolute.x) * RAD2DEG;
        if (RotationMode == Strict4Directions || RotationMode == Strict8Directions)
            m_currentAngle = round_to_closest(m_currentAngle, _possibleAngleValues);
        if (RotationMode == Strict2Directions) m_currentAngle = 0;
        m_currentAngle += _additionalAngle;
        bool forceInstant = false;
        CharacterOrientation2D* o = _hasOrientation2D ? ownerOrientation() : 0;
        if (o) {
            if (o->IsFacingRight) m_currentAngle = crab_clamp(m_currentAngle, MinimumAngle, MaximumAngle);
            else m_currentAngle = crab_clamp(m_currentAngle, -MaximumAngle, -MinimumAngle);
            forceInstant = _facingRightLastFrame != o->IsFacingRight;
            _facingRightLastFrame = o->IsFacingRight;
        } else {
            m_currentAngle = crab_clamp(m_currentAngle, MinimumAngle, MaximumAngle);
        }
        _lookRotation = Quat::fromZDeg(m_currentAngle);
        RotateWeapon(_lookRotation, forceInstant);
    } else {
        m_currentAngle = 0;
        RotateWeapon(_initialRotation, false);
    }
}

void WeaponAim2D::update() {
    if (game_paused()) return;
    GetCurrentAim();
    DetermineWeaponRotation();
}

// ======================================================================= CharacterHandleWeapon
CharacterHandleWeapon::CharacterHandleWeapon()
    : MainAttackTypeAnimationToPlay(0), SpecialisedAttackAnimationToPlay(0), WeaponUseFeedback(0), WeaponAttachment(0),
      ProjectileSpawn(0), AutomaticallyBindAnimator(true), ContinuousPress(false), GettingHitInterruptsAttack(false),
      UseSecondaryAxisThresholdToShoot(false), ForceWeaponAimControl(false), ForcedWeaponAimControl(WeaponAim::PrimaryMovement),
      ForceAlwaysShoot(false), BufferInput(false), NewInputExtendsBuffer(false), MaximumBufferDuration(0.25f), CurrentWeapon(0),
      m_characterAnimator(0), _weaponAim(0), _bufferEndsAt(0), _buffering(false), _weaponEquippedAnimationParameter(0),
      _weaponEquippedIDAnimationParameter(0) {}

void CharacterHandleWeapon::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kIW("InitialWeapon"), kFb("WeaponUseFeedback"), kWA("WeaponAttachment"), kPS("ProjectileSpawn"),
        kABA("AutomaticallyBindAnimator"), kCP("ContinuousPress"), kGH("GettingHitInterruptsAttack"),
        kUSA("UseSecondaryAxisThresholdToShoot"), kFWA("ForceWeaponAimControl"), kFWAC("ForcedWeaponAimControl"),
        kFAS("ForceAlwaysShoot"), kBI("BufferInput"), kNIE("NewInputExtendsBuffer"), kMBD("MaximumBufferDuration"),
        kStart("AbilityStartedAudioEvent"), kStop("AbilityStoppedAudioEvent");
    InitialWeapon = d[kIW].asRef();
    WeaponUseFeedback = ctx.get<MMFeedbacks>(d[kFb]);
    WeaponAttachment = ctx.transform(d[kWA]);
    ProjectileSpawn = ctx.transform(d[kPS]);
    AutomaticallyBindAnimator = d[kABA].asBool(true);
    ContinuousPress = d[kCP].asBool();
    GettingHitInterruptsAttack = d[kGH].asBool();
    UseSecondaryAxisThresholdToShoot = d[kUSA].asBool();
    ForceWeaponAimControl = d[kFWA].asBool();
    ForcedWeaponAimControl = d[kFWAC].asInt(WeaponAim::PrimaryMovement);
    ForceAlwaysShoot = d[kFAS].asBool();
    BufferInput = d[kBI].asBool();
    NewInputExtendsBuffer = d[kNIE].asBool();
    MaximumBufferDuration = d[kMBD].asFloat(0.25f);
    AbilityStartedAudioEvent.load(d[kStart]);
    AbilityStoppedAudioEvent.load(d[kStop]);
}

void CharacterHandleWeapon::PreInitialization() { _character = getComponentInParent<Character>(); }

void CharacterHandleWeapon::Initialization() {
    CharacterAbility::Initialization();
    Setup();
}

void CharacterHandleWeapon::Setup() {
    _character = getComponentInParent<Character>();
    if (!_character) return;
    m_characterAnimator = _animator;
    if (!WeaponAttachment) WeaponAttachment = transform();
    if (InitialWeapon.isNull() || !AbilityPermitted) return;
    if (CurrentWeapon) {
        // the same weapon is re-equipped only when its name differs (it never does here)
        Node n = assets().node(InitialWeapon);
        static const Key kName("WeaponName");
        if (CurrentWeapon->WeaponName == n[kName].asString()) return;
    }
    Node n = assets().node(InitialWeapon);
    static const Key kName("WeaponName");
    ChangeWeapon(InitialWeapon, n[kName].asString(), false);
}

void CharacterHandleWeapon::ProcessAbility() {
    HandleCharacterState();
    HandleFeedbacks();
    // UpdateAmmoDisplay: no ammo display in this game's GUI
    HandleBuffer();
}

void CharacterHandleWeapon::HandleCharacterState() {
    if (_character && _character->ConditionState.CurrentState != CharacterStates::Normal) ShootStop();
}

void CharacterHandleWeapon::HandleFeedbacks() {
    if (CurrentWeapon && CurrentWeapon->WeaponState.CurrentState == Weapon::WeaponStates::WeaponUse && WeaponUseFeedback)
        WeaponUseFeedback->PlayFeedbacks();
}

// WorldGuiManager.IsOnCombatScreen: no UI screen open and the game not paused
bool CharacterHandleWeapon::IsOnCombatScreen() const {
    return ScreenManagement::ActiveScreenCount() == 0 && Time::timeScale > 0;
}

bool CharacterHandleWeapon::TryGetWeaponUtilityValue(float& score) {
    if (!CurrentWeapon) { score = -FLT_MAX; return false; }
    return CurrentWeapon->TryGetUtilityValue(score);
}

void CharacterHandleWeapon::HandleInput() {
    if (!_character || _character->ConditionState.CurrentState != CharacterStates::Normal || !CurrentWeapon) return;
    if (!IsOnCombatScreen()) return;
    handleShootInput();
}

// |InputManager.Threshold| (TopDownEngine default (0.1, 0.4))
static const float kInputThreshold = 0.41231056f;

void CharacterHandleWeapon::handleShootInput() {
    if (CurrentWeapon->WeaponState.CurrentState == Weapon::WeaponStates::WeaponUse && IsWeaponStateReleased()) CurrentWeapon->WeaponInputReleased();
    if (!AbilityAuthorized()) return;
    bool inputAuthorized = CurrentWeapon ? CurrentWeapon->InputAuthorized : true;
    if (ForceAlwaysShoot) ShootStart();
    int button = InputManagerShootButton();
    int axis = InputManagerShootAxis();
    if (button == Button_Down || axis == Button_Down) {
        if (inputAuthorized) ShootStart();
        else if (CurrentWeapon) CurrentWeapon->TriedUsingWhenNotAuthorized();
    }
    if (!CurrentWeapon) return;
    bool continuous = inputAuthorized && ContinuousPress && CurrentWeapon->TriggerMode == Weapon::Auto;
    if ((button == Button_Pressed || axis == Button_Pressed) && continuous) ShootStart();
    if (input_button_state(_inputManager, "Reload") == Button_Down) Reload();
    if (inputAuthorized && IsWeaponStateReleased()) {
        ShootStop();
        if (CurrentWeapon) CurrentWeapon->WeaponInputReleased();
    }
    if (!CurrentWeapon) return;
    if (CurrentWeapon->WeaponState.CurrentState == Weapon::WeaponStates::WeaponDelayBetweenUses && axis == Button_Off && button == Button_Off) {
        bool aimingToShoot = UseSecondaryAxisThresholdToShoot && _inputManager && _inputManager->SecondaryMovement().length() > kInputThreshold;
        if (!aimingToShoot) CurrentWeapon->WeaponInputStop();
    }
    if (inputAuthorized && UseSecondaryAxisThresholdToShoot && _inputManager && _inputManager->SecondaryMovement().length() > kInputThreshold)
        ShootStart();
}

void CharacterHandleWeapon::HandleBuffer() {
    if (!CurrentWeapon || !_buffering) return;
    if (CurrentWeapon->WeaponState.CurrentState != Weapon::WeaponStates::WeaponIdle) return;
    if (Time::time < _bufferEndsAt) ShootStart();
    else _buffering = false;
}

void CharacterHandleWeapon::ShootStart() {
    if (!CurrentWeapon) return;
    if (_character && _character->ConditionState.CurrentState != CharacterStates::Normal) return;
    if (!AbilityAuthorized()) return;
    if (BufferInput && CurrentWeapon->WeaponState.CurrentState != Weapon::WeaponStates::WeaponIdle) ExtendBuffer();
    CurrentWeapon->WeaponInputStart();
    if (!CurrentWeapon || CurrentWeapon->WeaponState.CurrentState != Weapon::WeaponStates::WeaponStart) return;
    PlayAbilityStartFeedbacks();
    if (AbilityStartedAudioEvent.valid() && _character) AbilityStartedAudioEvent.post(_character->gameObject());
    Animator* a = CharacterAnimator();
    if (MainAttackTypeAnimationToPlay && a) a->setTrigger(MainAttackTypeAnimationToPlay);
    if (SpecialisedAttackAnimationToPlay && a) a->setTrigger(SpecialisedAttackAnimationToPlay);
}

void CharacterHandleWeapon::ExtendBuffer() {
    if (_buffering && !NewInputExtendsBuffer) return;
    _buffering = true;
    _bufferEndsAt = Time::time + MaximumBufferDuration;
}

void CharacterHandleWeapon::ShootStop() {
    if (!CurrentWeapon || !AbilityAuthorized()) return;
    int s = CurrentWeapon->WeaponState.CurrentState;
    if (s == Weapon::WeaponStates::WeaponIdle || s == Weapon::WeaponStates::WeaponReload || s == Weapon::WeaponStates::WeaponReloadStart || s == Weapon::WeaponStates::WeaponReloadStop) return;
    if (s == Weapon::WeaponStates::WeaponDelayBeforeUse && !CurrentWeapon->DelayBeforeUseReleaseInterruption) return;
    if (s == Weapon::WeaponStates::WeaponDelayBetweenUses && !CurrentWeapon->TimeBetweenUsesReleaseInterruption) return;
    if (s == Weapon::WeaponStates::WeaponUse) return;
    ForceStop();
}

void CharacterHandleWeapon::ForceStop() {
    StopStartFeedbacks();
    PlayAbilityStopFeedbacks();
    if (CurrentWeapon) CurrentWeapon->TurnWeaponOff();
}

void CharacterHandleWeapon::ChangeWeapon(const ObjRef& newWeapon, const std::string& weaponID, bool combo) {
    if (Weapon* old = CurrentWeapon) {
        old->TurnWeaponOff();
        if (!combo) {
            ShootStop();
            if (_animator && CurrentWeapon) {
                u32 h = animator_parameter_if_exists(_animator, CurrentWeapon->EquippedAnimationParameter);
                if (h) _animator->setBool(h, false);
            }
            if (CurrentWeapon) world().destroy(CurrentWeapon->gameObject());
        }
    }
    OnUnequippedWeapon();
    if (!newWeapon.isNull()) InstantiateWeapon(newWeapon, weaponID, combo);
    else CurrentWeapon = 0;
    OnWeaponChange.invoke();
}

void CharacterHandleWeapon::InstantiateWeapon(const ObjRef& newWeapon, const std::string& weaponID, bool combo) {
    (void)combo;
    Transform* attach = WeaponAttachment ? WeaponAttachment : transform();
    Weapon* w = world().instantiateComponent<Weapon>(newWeapon, attach);
    CurrentWeapon = w;
    if (!w) { CRAB_LOG("CharacterHandleWeapon: weapon prefab has no Weapon component\n"); return; }
    w->transform()->setLocalRotation(Quat());
    w->transform()->setLocalPosition(w->WeaponAttachmentOffset);
    w->SetOwner(_character, this);
    w->SetWeaponID(weaponID);
    w->FlipWeapon();
    _weaponAim = w->getComponent<WeaponAim>();
    HandleWeaponAim();
    // C#-ok: HandleWeaponIK, HandleWeaponModel (no WeaponIK or WeaponModel in the game's data)
    w->Initialization();
    w->InitializeComboWeapons();
    w->InitializeAnimatorParameters();
    _weaponEquippedAnimationParameter = animator_parameter_if_exists(_animator, "WeaponEquipped");
    _weaponEquippedIDAnimationParameter = animator_parameter_if_exists(_animator, "WeaponEquippedID");
    OnEquippedNewWeapon(w);
}

void CharacterHandleWeapon::HandleWeaponAim() {
    if (!_weaponAim || !_weaponAim->enabled()) return;
    if (ForceWeaponAimControl) _weaponAim->AimControl = ForcedWeaponAimControl;
    _weaponAim->ApplyAim();
}

void CharacterHandleWeapon::UpdateAnimator() {
    if (!_animator) return;
    if (_weaponEquippedAnimationParameter) _animator->setBool(_weaponEquippedAnimationParameter, CurrentWeapon != 0);
    if (_weaponEquippedIDAnimationParameter)
        _animator->setInteger(_weaponEquippedIDAnimationParameter, CurrentWeapon ? CurrentWeapon->WeaponAnimationID : -1);
}

void CharacterHandleWeapon::OnHit() {
    if (GettingHitInterruptsAttack && CurrentWeapon) CurrentWeapon->Interrupt();
}

void CharacterHandleWeapon::OnDeath() {
    StopStartFeedbacks();
    ShootStop();
    if (!CurrentWeapon) return;
    if (!DestroyWeaponOnDeath()) {
        CurrentWeapon->TurnWeaponOff();
        ShootStop();
        return;
    }
    ChangeWeapon(ObjRef(), "", false);
}

} // namespace crab
