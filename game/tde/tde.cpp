#include "tde.h"
#include "../ui/mm_fader.h"
#include "../ui/health_bars.h"
#include "temporary_damage_resistance.h"
#include "../world/world_events.h"
#include "weapon.h"
#include "../../engine/render/renderer2d.h"

namespace crab {

CRAB_DEFINE_COMPONENT(Character, Component)
CRAB_DEFINE_COMPONENT(CharacterAbility, Component)
CRAB_DEFINE_COMPONENT(TopDownController, Component)
CRAB_DEFINE_COMPONENT(TopDownController2D, TopDownController)
CRAB_DEFINE_COMPONENT(CharacterMovement, CharacterAbility)
CRAB_DEFINE_COMPONENT(CharacterOrientation2D, CharacterAbility)
CRAB_DEFINE_COMPONENT(CharacterRotation2D, CharacterAbility)
CRAB_DEFINE_SO(DamageType, ScriptableObject)
CRAB_DEFINE_COMPONENT(DamageResistance, Component)
CRAB_DEFINE_COMPONENT(DamageResistanceProcessor, Component)
CRAB_DEFINE_COMPONENT(Health, Component)
CRAB_DEFINE_COMPONENT(DamageOnTouch, Component)
CRAB_DEFINE_COMPONENT(CheckPoint, Component)
CRAB_DEFINE_COMPONENT(MMPoolableObject, Component)
CRAB_DEFINE_COMPONENT(LevelManager, Component)
CRAB_DEFINE_COMPONENT(GameManager, Component)

CRAB_REGISTER_SCRIPT(TopDownController2D, "MoreMountains.TopDownEngine.TopDownController2D")
CRAB_REGISTER_SCRIPT(CharacterMovement, "MoreMountains.TopDownEngine.CharacterMovement")
CRAB_REGISTER_SCRIPT(CharacterOrientation2D, "MoreMountains.TopDownEngine.CharacterOrientation2D")
CRAB_REGISTER_SCRIPT(CharacterRotation2D, "MoreMountains.TopDownEngine.CharacterRotation2D")
CRAB_REGISTER_SCRIPT(DamageResistance, "MoreMountains.TopDownEngine.DamageResistance")
CRAB_REGISTER_SCRIPT(DamageResistanceProcessor, "MoreMountains.TopDownEngine.DamageResistanceProcessor")
CRAB_REGISTER_SCRIPT(Health, "MoreMountains.TopDownEngine.Health")
CRAB_REGISTER_SCRIPT(DamageOnTouch, "MoreMountains.TopDownEngine.DamageOnTouch")
CRAB_REGISTER_SCRIPT(CheckPoint, "MoreMountains.TopDownEngine.CheckPoint")
CRAB_REGISTER_SCRIPT(MMPoolableObject, "MoreMountains.Tools.MMPoolableObject")
CRAB_REGISTER_SCRIPT(LevelManager, "MoreMountains.TopDownEngine.LevelManager")
CRAB_REGISTER_SCRIPT(GameManager, "MoreMountains.TopDownEngine.GameManager")
CRAB_REGISTER_SCRIPTABLE(DamageType, "MoreMountains.TopDownEngine.DamageType")

static void read_int_list(const Node& n, std::vector<int>& out) {
    out.clear();
    for (u32 i = 0; i < n.size(); ++i) out.push_back(n.i32(i));
}

// ======================================================================= input
static InputAction* pc_action(const char* name) { return input().action("PlayerControls", name); }

Vec2 PlayerInputBridge::PrimaryMovement() const {
    if (!enabled) return Vec2();
    InputAction* a = pc_action("PrimaryMovement_Gamepad");
    if (!a) a = pc_action("PrimaryMovement");
    return a ? a->vector2() : Vec2();
}
Vec2 PlayerInputBridge::SecondaryMovement() const {
    if (!enabled) return Vec2();
    InputAction* a = pc_action("SecondaryMovement");
    return a ? a->vector2() : Vec2();
}
bool PlayerInputBridge::ButtonDown(const char* n) const {
    InputAction* a = enabled ? pc_action(n) : 0;
    return a && a->wasPressedThisFrame();
}
bool PlayerInputBridge::ButtonPressed(const char* n) const {
    InputAction* a = enabled ? pc_action(n) : 0;
    return a && a->isPressed();
}
bool PlayerInputBridge::ButtonUp(const char* n) const {
    InputAction* a = enabled ? pc_action(n) : 0;
    return a && a->wasReleasedThisFrame();
}

// ======================================================================= Character
Character::Character()
    : CharacterType(AI), CharacterAnimator(0), UseDefaultMecanim(true), CharacterHealth(0), SendStateChangeEvents(true),
      _abilitiesCachedOnce(false), _controller(0), m_orientation2D(0), m_animator(0), m_input(0), m_initialized(false) {}

void Character::load(LoadContext& ctx, const Node& d) {
    static const Key kType("CharacterType"), kPid("PlayerID"), kModel("CharacterModel"), kHealth("CharacterHealth"),
        kSend("SendStateChangeEvents"), kNodes("AdditionalAbilityNodes"), kMecanim("UseDefaultMecanim");
    CharacterType = d[kType].asInt();
    PlayerID = d[kPid].asString();
    CharacterModel = ctx.gameObject(d[kModel]);
    static const Key kAnim("CharacterAnimator");
    CharacterAnimator = ctx.get<Animator>(d[kAnim]);
    CharacterHealth = ctx.get<Health>(d[kHealth]);
    SendStateChangeEvents = d[kSend].asBool(true);
    UseDefaultMecanim = d[kMecanim].asBool(true);
    AdditionalAbilityNodes.clear();
    for (Node::Iter it = d[kNodes].iter(); it.valid(); it.next()) {
        GameObject* g = ctx.gameObject(it.value());
        if (g) AdditionalAbilityNodes.push_back(g);
    }
}

void Character::awake() { Initialization(); }

void Character::Initialization() {
    if (m_initialized) return;
    m_initialized = true;
    MovementState.ChangeState(CharacterStates::Idle);
    ConditionState.CurrentState = CharacterStates::Normal;
    _controller = getComponent<TopDownController>();
    if (!CharacterHealth) CharacterHealth = getComponent<Health>();
    if (!CharacterModel.valid()) CharacterModel = gameObject();
    m_animator = CharacterAnimator;
    if (!m_animator && CharacterModel.valid()) m_animator = CharacterModel->getComponent<Animator>();
    InitializeAnimatorParameters();
    CacheAbilities();
    m_orientation2D = FindAbility<CharacterOrientation2D>();
    if (CharacterType == Player) SetInputManager(&PlayerInputBridge::get());
    // the camera follows this child
    if (!CameraTarget.valid()) {
        GameObject* target = world().createGameObject("CameraTarget", transform());
        target->transform()->setLocalPosition(Vec3());
        CameraTarget = target;
    }
}

void Character::CacheAbilities() {
    _characterAbilities.clear();
    std::vector<CharacterAbility*> a;
    gameObject()->getComponents<CharacterAbility>(a);
    for (u32 i = 0; i < AdditionalAbilityNodes.size(); ++i) {
        std::vector<CharacterAbility*> b;
        AdditionalAbilityNodes[i]->getComponentsInChildren<CharacterAbility>(b, true);
        a.insert(a.end(), b.begin(), b.end());
    }
    _characterAbilities = a;
    _abilitiesCachedOnce = true;
}

void Character::SetInputManager(InputBridge* im) {
    m_input = im;
    for (u32 i = 0; i < _characterAbilities.size(); ++i) _characterAbilities[i]->SetInputManager(im);
}

void Character::update() { EveryFrame(); }

void Character::EveryFrame() {
    EarlyProcessAbilities();
    ProcessAbilities();
    LateProcessAbilities();
    UpdateAnimators();
}

void Character::EarlyProcessAbilities() {
    for (u32 i = 0; i < _characterAbilities.size(); ++i) {
        CharacterAbility* a = _characterAbilities[i];
        if (a->enabled() && a->AbilityInitialized()) a->EarlyProcessAbility();
    }
}

void Character::ProcessAbilities() {
    for (u32 i = 0; i < _characterAbilities.size(); ++i) {
        CharacterAbility* a = _characterAbilities[i];
        if (a->enabled() && a->AbilityInitialized()) a->ProcessAbility();
    }
}

void Character::LateProcessAbilities() {
    for (u32 i = 0; i < _characterAbilities.size(); ++i) {
        CharacterAbility* a = _characterAbilities[i];
        if (a->enabled() && a->AbilityInitialized()) a->LateProcessAbility();
    }
}

// the default parameters the character's animator has (MMAnimatorExtensions.AddAnimatorParameterIfExists)
void Character::InitializeAnimatorParameters() {
    _groundedAnimationParameter = animator_parameter_if_exists(m_animator, "Grounded");
    _currentSpeedAnimationParameter = animator_parameter_if_exists(m_animator, "CurrentSpeed");
    _xSpeedAnimationParameter = animator_parameter_if_exists(m_animator, "xSpeed");
    _ySpeedAnimationParameter = animator_parameter_if_exists(m_animator, "ySpeed");
    _zSpeedAnimationParameter = animator_parameter_if_exists(m_animator, "zSpeed");
    _idleAnimationParameter = animator_parameter_if_exists(m_animator, "Idle");
    _aliveAnimationParameter = animator_parameter_if_exists(m_animator, "Alive");
    _randomAnimationParameter = animator_parameter_if_exists(m_animator, "Random");
    _randomConstantAnimationParameter = animator_parameter_if_exists(m_animator, "RandomConstant");
    _xVelocityAnimationParameter = animator_parameter_if_exists(m_animator, "xVelocity");
    _yVelocityAnimationParameter = animator_parameter_if_exists(m_animator, "yVelocity");
    _zVelocityAnimationParameter = animator_parameter_if_exists(m_animator, "zVelocity");
    int randomConstant = Random::range(0, 1000);
    if (m_animator && _randomConstantAnimationParameter) m_animator->setInteger(_randomConstantAnimationParameter, randomConstant);
}

// Grounded, Alive (not Dead), the movement speeds, Idle and a random number every frame (UseDefaultMecanim), then the
// abilities' parameters.  (An enemy's CurrentMovement is its nav velocity in the port, zero in the game.)
void Character::UpdateAnimators() {
    _animatorRandomNumber = Random::range(0.0f, 1.0f);
    if (UseDefaultMecanim && m_animator && _controller) {
        Animator* a = m_animator;
        const TopDownController* c = _controller;
        if (_groundedAnimationParameter) a->setBool(_groundedAnimationParameter, c->Grounded);
        if (_aliveAnimationParameter) a->setBool(_aliveAnimationParameter, ConditionState.CurrentState != CharacterStates::Dead);
        if (_currentSpeedAnimationParameter) a->setFloat(_currentSpeedAnimationParameter, c->CurrentMovement.length());
        if (_xSpeedAnimationParameter) a->setFloat(_xSpeedAnimationParameter, c->CurrentMovement.x);
        if (_ySpeedAnimationParameter) a->setFloat(_ySpeedAnimationParameter, c->CurrentMovement.y);
        if (_zSpeedAnimationParameter) a->setFloat(_zSpeedAnimationParameter, c->CurrentMovement.z);
        if (_idleAnimationParameter) a->setBool(_idleAnimationParameter, MovementState.CurrentState == CharacterStates::Idle);
        if (_randomAnimationParameter) a->setFloat(_randomAnimationParameter, _animatorRandomNumber);
        if (_xVelocityAnimationParameter) a->setFloat(_xVelocityAnimationParameter, c->Velocity.x);
        if (_yVelocityAnimationParameter) a->setFloat(_yVelocityAnimationParameter, c->Velocity.y);
        if (_zVelocityAnimationParameter) a->setFloat(_zVelocityAnimationParameter, c->Velocity.z);
        for (u32 i = 0; i < _characterAbilities.size(); ++i) {
            CharacterAbility* ability = _characterAbilities[i];
            if (ability->enabled() && ability->AbilityInitialized()) ability->UpdateAnimator();
        }
    }
}

void Character::FlipAllAbilities() {
    for (u32 i = 0; i < _characterAbilities.size(); ++i)
        if (_characterAbilities[i]->enabled()) _characterAbilities[i]->Flip();
}

void Character::Freeze() {
    if (_controller) _controller->SetGravityActive(false);
    if (_controller) _controller->SetMovement(Vec3());
    ConditionState.ChangeState(CharacterStates::Frozen);
}

void Character::UnFreeze() {
    if (_controller) _controller->SetGravityActive(true);
    ConditionState.ChangeState(CharacterStates::Normal);
}

// C#-ok: _spawnDirectionForced (only read by CharacterOrientation3D)
void Character::Reset() {
    for (u32 i = 0; i < _characterAbilities.size(); ++i)
        if (_characterAbilities[i]->enabled()) _characterAbilities[i]->ResetAbility();
}

void Character::RespawnAt(const Vec3& spawnPosition, FacingDirections facingDirection) {
    transform()->setPosition(spawnPosition);
    if (!gameObject()->activeInHierarchy()) gameObject()->setActive(true);
    ConditionState.ChangeState(CharacterStates::Normal);
    if (Collider2D* c = getComponent<Collider2D>()) c->setEnabled(true);
    if (_controller) {
        _controller->setEnabled(true);
        _controller->CollisionsOn();
        _controller->Reset();
    }
    Reset();
    UnFreeze();
    if (CharacterHealth) {
        CharacterHealth->StoreInitialPosition();
        // C#-ok: _characterPersistence (CharacterPersistence: not on the game's characters)
        CharacterHealth->ResetHealthToMaxHealth();
        CharacterHealth->Revive();
    }
    // C#-ok: CharacterBrain (the player has no AIBrain), CharacterOrientation3D
    if (m_orientation2D) {
        m_orientation2D->InitialFacingDirection = facingDirection;
        m_orientation2D->Face(facingDirection);
    }
}

void Character::OnDeath() {
    ConditionState.ChangeState(CharacterStates::Dead);
    for (u32 i = 0; i < _characterAbilities.size(); ++i) _characterAbilities[i]->OnDeath();
}

// C#: CharacterAbility.OnDestroy (the game removes each ability's Health.OnRevive / OnDeath listener; the port's Character
// C#: calls its abilities directly, so there is nothing to remove)
void Character::OnRevive() {
    ConditionState.ChangeState(CharacterStates::Normal);
    for (u32 i = 0; i < _characterAbilities.size(); ++i) _characterAbilities[i]->OnRespawn();
}

void Character::OnHit() {
    for (u32 i = 0; i < _characterAbilities.size(); ++i) _characterAbilities[i]->OnHit();
}

void Character::onEnable() {}
void Character::onDisable() {}

// ======================================================================= CharacterAbility
CharacterAbility::CharacterAbility()
    : AbilityPermitted(true), _character(0), _controller(0), _controller2D(0), _health(0), _characterMovement(0),
      _inputManager(0), _animator(0), _verticalInput(0), _horizontalInput(0), _abilityInitialized(false),
      _startFeedbackIsPlaying(false) {}

void CharacterAbility::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kPerm("AbilityPermitted"), kBMS("BlockingMovementStates"), kBCS("BlockingConditionStates");
    AbilityPermitted = d[kPerm].asBool(true);
    read_int_list(d[kBMS], BlockingMovementStates);
    read_int_list(d[kBCS], BlockingConditionStates);
}

void CharacterAbility::PreInitialization() {
    _character = getComponentInParent<Character>();
}

void CharacterAbility::Initialization() {
    if (!_character) _character = getComponentInParent<Character>();
    if (_character) {
        _controller = _character->controller();
        if (_controller && _controller->typeInfo()->isA(&TopDownController2D::s_type))
            _controller2D = static_cast<TopDownController2D*>(_controller);
        _model = _character->CharacterModel.get();
        _health = _character->CharacterHealth;
        _characterMovement = _character->FindAbility<CharacterMovement>();
        _inputManager = _character->LinkedInputManager();
        _animator = _character->animator();
    }
    _abilityInitialized = true;
}

bool CharacterAbility::AbilityAuthorized() const {
    if (_character) {
        for (u32 i = 0; i < BlockingMovementStates.size(); ++i)
            if (BlockingMovementStates[i] == (int)_character->MovementState.CurrentState) return false;
        for (u32 i = 0; i < BlockingConditionStates.size(); ++i)
            if (BlockingConditionStates[i] == (int)_character->ConditionState.CurrentState) return false;
    }
    return AbilityPermitted;
}

void CharacterAbility::InternalHandleInput() {
    if (!_inputManager) return;
    Vec2 m = _inputManager->PrimaryMovement();
    _horizontalInput = m.x;
    _verticalInput = m.y;
    HandleInput();
}

// ======================================================================= TopDownController
TopDownController::TopDownController()
    : Gravity(40), GravityActive(true), Grounded(true), JustGotGrounded(false), Friction(0), FreeMovement(true),
      _groundedLastFrame(false), m_directionFromMovement(true) {}

void TopDownController::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kG("Gravity"), kGA("GravityActive"), kFr("Friction"), kFree("FreeMovement");
    Gravity = d[kG].asFloat(40);
    GravityActive = d[kGA].asBool(true);
    Friction = d[kFr].asFloat();
    FreeMovement = d[kFree].asBool(true);
}

void TopDownController::awake() {
    CurrentDirection = transform()->rotation().rotate(Vec3(0, 0, 1));   // transform.forward
    _positionLastFrame = transform()->position();
}

// TopDownController2D.Update: velocity and acceleration from the body's movement since the last LateUpdate
void TopDownController::update() {
    // C#: TopDownController2D.Update, TopDownController.Update
    CheckIfGrounded();
    HandleFriction();
    DetermineDirection();
    if (Time::deltaTime == 0) return;
    Vec3 p = transform()->position();
    Velocity = (p - _positionLastFrame) / Time::deltaTime;
    Acceleration = (Velocity - VelocityLastFrame) / Time::deltaTime;
}

void TopDownController::lateUpdate() {
    // C#: TopDownController2D.LateUpdate, TopDownController.LateUpdate
    VelocityLastFrame = Velocity;
    ComputeSpeed();
}

// the speed is kept to two decimals (Mathf.Round(x * 100) / 100)
void TopDownController::ComputeSpeed() {
    Vec3 p = transform()->position();
    if (Time::deltaTime != 0) Speed = (p - _positionLastFrame) / Time::deltaTime;
    Speed.x = round_half_even(Speed.x * 100.0f) / 100.0f;
    Speed.y = round_half_even(Speed.y * 100.0f) / 100.0f;
    Speed.z = round_half_even(Speed.z * 100.0f) / 100.0f;
    _positionLastFrame = p;
}

// no hole detection: _holeTestMin / _holeTestMax are never set
void TopDownController::CheckIfGrounded() {
    // C#: TopDownController2D.CheckIfGrounded, TopDownController.CheckIfGrounded
    Grounded = true;
    _groundedLastFrame = Grounded;
    JustGotGrounded = false;
}

// without a SurfaceModifier below (none in the game) no friction or added force
void TopDownController::HandleFriction() {
    // C#: TopDownController2D.HandleFriction, TopDownController.HandleFriction
    Friction = 0;
    AddedForce = Vec3();
}

void TopDownController::Reset() {
    _impact = Vec3();
    GravityActive = true;
    Speed = Velocity = VelocityLastFrame = Acceleration = Vec3();
    Grounded = true;
    JustGotGrounded = false;
    CurrentMovement = Vec3();
    CurrentDirection = Vec3();
    AddedForce = Vec3();
}

TopDownController2D::TopDownController2D() : ObstaclesLayerMask(0), GroundLayerMask(0), HoleLayerMask(0), _rigidBody(0), _collider(0) {}

void TopDownController2D::load(LoadContext& ctx, const Node& d) {
    TopDownController::load(ctx, d);
    static const Key kO("ObstaclesLayerMask"), kG("GroundLayerMask"), kH("HoleLayerMask");
    ObstaclesLayerMask = layer_mask(d[kO]);
    GroundLayerMask = layer_mask(d[kG]);
    HoleLayerMask = layer_mask(d[kH]);
}

void TopDownController2D::awake() {
    TopDownController::awake();
    _rigidBody = getComponent<Rigidbody2D>();
    _collider = getComponent<Collider2D>();
}

void TopDownController2D::ApplyImpact() {
    if (_impact.length() > 0.2f && _rigidBody) _rigidBody->addForce(Vec2(_impact.x, _impact.y));
    _impact = Vec3::lerp(_impact, Vec3(), clamp01(Time::deltaTime * 5.0f));
}

// C#: TopDownController2D.Impact, TopDownController2D.AddForce, TopDownController2D.DetermineDirection (TopDownController)
void TopDownController2D::ClearKnockbackImpact() {
    _impact = Vec3();
    if (_rigidBody) _rigidBody->setTotalForce(Vec2());
}

void TopDownController2D::fixedUpdate() {
    ApplyImpact();
    if (!FreeMovement) return;
    if (Friction > 1) CurrentMovement = CurrentMovement / Friction;
    if (Friction > 0 && Friction < 1) CurrentMovement = Vec3::lerp(Speed, CurrentMovement, clamp01(Time::deltaTime * Friction));
    // C#-ok: the port moves the body by x/y (the game's TopDownController2D moves x/z movement turned to x/y)
    if (_rigidBody) {
        Vec2 pos = _rigidBody->position();
        Vec2 delta = Vec2(AddedForce.x + CurrentMovement.x, AddedForce.y + CurrentMovement.y) * Time::fixedDeltaTime;
        _rigidBody->movePosition(pos + delta);
    } else {
        transform()->setPosition(transform()->position() + (AddedForce + CurrentMovement) * Time::fixedDeltaTime);
    }
}

void TopDownController2D::SetKinematic(bool k) {
    if (_rigidBody) _rigidBody->setKinematic(k);
}

void TopDownController2D::CollisionsOn() {
    if (_collider) _collider->setEnabled(true);
}

void TopDownController2D::CollisionsOff() {
    if (_collider) _collider->setEnabled(false);
}

void TopDownController2D::MovePosition(const Vec3& p) {
    if (_rigidBody) _rigidBody->movePosition(Vec2(p.x, p.y));
    else transform()->setPosition(p);
}

void TopDownController2D::Reset() {
    TopDownController::Reset();
    if (_rigidBody) _rigidBody->velocity = Vec2();
}

void TopDownController2D::ResizeColliderRadius(float r) {
    CircleCollider2D* c = getComponent<CircleCollider2D>();
    if (c) { c->radius = r; c->markShapeDirty(); }
}

// ======================================================================= CharacterMovement
CharacterMovement::CharacterMovement()
    : Movement(0), InputAuthorized(true), AnalogInput(false), ScriptDrivenInput(false), WalkSpeed(6), ShouldSetMovement(true),
      IdleThreshold(0.05f), Acceleration(10), Deceleration(10), InterpolateMovementSpeed(false), MovementSpeed(6),
      MovementForbidden(false), MovementSpeedMaxMultiplier(1e9f), MovementSpeedMultiplier(1), m_movementStateBound(false), _movementSpeed(0),
      _horizontalMovement(0), _verticalMovement(0), _acceleration(0), _speedAnimationParameter(0), _walkingAnimationParameter(0),
      _idleAnimationParameter(0) {}

void CharacterMovement::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kIA("InputAuthorized"), kAI("AnalogInput"), kSDI("ScriptDrivenInput"), kWS("WalkSpeed"),
        kSSM("ShouldSetMovement"), kIT("IdleThreshold"), kAcc("Acceleration"), kDec("Deceleration"), kIMS("InterpolateMovementSpeed");
    InputAuthorized = d[kIA].asBool(true);
    AnalogInput = d[kAI].asBool();
    ScriptDrivenInput = d[kSDI].asBool();
    WalkSpeed = d[kWS].asFloat(6);
    ShouldSetMovement = d[kSSM].asBool(true);
    IdleThreshold = d[kIT].asFloat(0.05f);
    Acceleration = d[kAcc].asFloat(10);
    Deceleration = d[kDec].asFloat(10);
    InterpolateMovementSpeed = d[kIMS].asBool();
    static const Key kStartSfx("_startMovementSfx"), kStopSfx("_stopMovementSfx");
    _startMovementSfx.load(d[kStartSfx]);
    _stopMovementSfx.load(d[kStopSfx]);
}

void CharacterMovement::Initialization() {
    CharacterAbility::Initialization();
    // C#: InitializeAnimatorParameters (RegisterAnimatorParameter: the ones the animator has)
    _speedAnimationParameter = animator_parameter_if_exists(_animator, "Speed");
    _walkingAnimationParameter = animator_parameter_if_exists(_animator, "Walking");
    _idleAnimationParameter = animator_parameter_if_exists(_animator, "Idle");
    ResetSpeed();
    MovementSpeedMultiplier = 1;
    MovementForbidden = false;
    if (_character && !m_movementStateBound && (_startMovementSfx.valid() || _stopMovementSfx.valid())) {
        _character->MovementState.OnStateChange.add<CharacterMovement, &CharacterMovement::OnMovementStateChanged>(this);
        m_movementStateBound = true;
    }
}

// the speed, and whether the character walks or stands (the player's walk cycle, its legs among it)
void CharacterMovement::UpdateAnimator() {
    if (!_controller || !_animator || !_character) return;
    int state = (int)_character->MovementState.CurrentState;
    if (_speedAnimationParameter) _animator->setFloat(_speedAnimationParameter, fabsf(_controller->CurrentMovement.length()));
    if (_walkingAnimationParameter) _animator->setBool(_walkingAnimationParameter, state == CharacterStates::Walking);
    if (_idleAnimationParameter) _animator->setBool(_idleAnimationParameter, state == CharacterStates::Idle);
}

// leaving the walking state stops the movement loop
void CharacterMovement::OnMovementStateChanged(CharacterStates::MovementStates newState, CharacterStates::MovementStates) {
    if (newState != CharacterStates::Walking) PlayMovementStopSfx();
}

void CharacterMovement::ProcessAbility() {
    HandleFrozen();
    if (!AbilityAuthorized()) return;
    int cond = _character ? (int)_character->ConditionState.CurrentState : 0;
    if (cond != CharacterStates::Normal && cond != CharacterStates::ControlledMovement) return;
    HandleMovement();
}

void CharacterMovement::HandleInput() {
    if (ScriptDrivenInput) return;
    if (InputAuthorized) {
        _horizontalMovement = _horizontalInput;
        _verticalMovement = _verticalInput;
    } else {
        _horizontalMovement = _verticalMovement = 0;
    }
}

void CharacterMovement::HandleFrozen() {
    if (!_character || !_controller) return;
    if (_character->ConditionState.CurrentState == CharacterStates::Frozen) {
        _horizontalMovement = _verticalMovement = 0;
        SetMovementVector();
    }
}

void CharacterMovement::HandleMovement() {
    if (!_character || !_controller) return;
    StateMachine<CharacterStates::MovementStates>& mv = _character->MovementState;
    if (mv.CurrentState != CharacterStates::Walking && _startFeedbackIsPlaying) StopStartFeedbacks();
    if (_character->ConditionState.CurrentState != CharacterStates::Normal) return;
    if (MovementForbidden) _horizontalMovement = _verticalMovement = 0;
    if (_controller->Grounded && mv.CurrentState == CharacterStates::Falling) mv.ChangeState(CharacterStates::Idle);
    float cm = _controller->CurrentMovement.length();
    if (_controller->Grounded && cm > IdleThreshold && mv.CurrentState == CharacterStates::Idle) {
        mv.ChangeState(CharacterStates::Walking);
        PlayMovementStartSfx();
        PlayAbilityStartFeedbacks();
    }
    if (mv.CurrentState == CharacterStates::Walking && cm <= IdleThreshold) {
        mv.ChangeState(CharacterStates::Idle);
        PlayMovementStopSfx();
        PlayAbilityStopFeedbacks();
    }
    if (ShouldSetMovement) SetMovementVector();
}

void CharacterMovement::SetMovementVector() {
    _currentInput = Vec2(_horizontalMovement, _verticalMovement);
    _normalizedInput = _currentInput.normalized();
    float interp = 1;
    float dt = Time::deltaTime;
    if (Acceleration == 0 || Deceleration == 0) {
        _lerpedInput = AnalogInput ? _currentInput : _normalizedInput;
    } else if (_normalizedInput.sqrLength() == 0) {
        _acceleration = lerpf(_acceleration, 0, clamp01(Deceleration * dt));
        _lerpedInput = Vec2::lerp(_lerpedInput, _lerpedInput * _acceleration, clamp01(dt * Deceleration));
        interp = Deceleration;
    } else {
        _acceleration = lerpf(_acceleration, 1, clamp01(Acceleration * dt));
        Vec2 src = AnalogInput ? _currentInput : _normalizedInput;
        float l = src.length();
        _lerpedInput = l > _acceleration && l > 0 ? src * (_acceleration / l) : src;
        interp = Acceleration;
    }
    _movementVector = Vec3(_lerpedInput.x, _lerpedInput.y, 0);
    float target = MovementSpeed * MovementSpeedMultiplier * ContextSpeedMultiplier();
    if (InterpolateMovementSpeed) _movementSpeed = lerpf(_movementSpeed, target, clamp01(interp * dt));
    else _movementSpeed = target;
    _movementVector *= _movementSpeed;
    float maxMag = MovementSpeed * ContextSpeedMultiplier() * MovementSpeedMaxMultiplier;
    float mag = _movementVector.length();
    if (mag > maxMag && mag > 0) _movementVector *= maxMag / mag;
    if (_currentInput.length() <= IdleThreshold && _controller->CurrentMovement.length() < IdleThreshold) _movementVector = Vec3();
    _controller->SetMovement(_movementVector);
}

void CharacterMovement::OnDeath() {
    _horizontalMovement = _verticalMovement = 0;
    if (_controller) _controller->SetMovement(Vec3());
}

void CharacterMovement::OnRespawn() { ResetSpeed(); MovementForbidden = false; }
void CharacterMovement::ResetAbility() { _horizontalMovement = _verticalMovement = 0; }

// ======================================================================= CharacterOrientation2D
CharacterOrientation2D::CharacterOrientation2D()
    : FacingMode(MovementDirection), FacingBase(WeaponAngle), ModelShouldFlip(true), ModelFlipValueLeft(-1, 1, 1),
      ModelFlipValueRight(1, 1, 1), ModelShouldRotate(false), ModelRotationValueLeft(0, 180, 0), ModelRotationSpeed(0),
      InitialFacingDirection(Character::East), AbsoluteThresholdMovement(0.5f), AbsoluteThresholdWeapon(0.5f),
      CurrentFacingDirection(Character::East), IsFacingRight(true), _cachedTransform(0),
      _intendedCurrentFacingDirection(0), _timeNeededToBeSpentMovingInDirectionBeforeFacing(0),
      _timeSpentInIntendedFacingDirectionSoFar(0), _characterHandleWeapon(0), _lastNonNullXMovement(0),
      _lastNonNullXInput(0), _direction(1), _directionLastFrame(0), _horizontalDirection(0), _verticalDirection(0),
      _horizontalDirectionAnimationParameter(0), _verticalDirectionAnimationParameter(0),
      _horizontalSpeedAnimationParameter(0), _verticalSpeedAnimationParameter(0), _facingDirectionAnimationParameter(0),
      _lastDirectionX(0), _lastDirectionY(0), _initialized(false), _directionFloat(0) {}

void CharacterOrientation2D::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kFM("FacingMode"), kFB("FacingBase"), kMSF("ModelShouldFlip"), kL("ModelFlipValueLeft"),
        kR("ModelFlipValueRight"), kMSR("ModelShouldRotate"), kRL("ModelRotationValueLeft"), kRR("ModelRotationValueRight"),
        kRS("ModelRotationSpeed"), kIFD("InitialFacingDirection"), kATM("AbsoluteThresholdMovement"),
        kATW("AbsoluteThresholdWeapon"), kTN("_timeNeededToBeSpentMovingInDirectionBeforeFacing");
    FacingMode = d[kFM].asInt(1);
    FacingBase = d[kFB].asInt(0);
    ModelShouldFlip = d[kMSF].asBool(true);
    ModelFlipValueLeft = d[kL].asVec3(Vec3(-1, 1, 1));
    ModelFlipValueRight = d[kR].asVec3(Vec3(1, 1, 1));
    ModelShouldRotate = d[kMSR].asBool();
    ModelRotationValueLeft = d[kRL].asVec3(Vec3(0, 180, 0));
    ModelRotationValueRight = d[kRR].asVec3(Vec3());
    ModelRotationSpeed = d[kRS].asFloat();
    InitialFacingDirection = d[kIFD].asInt(Character::East);
    AbsoluteThresholdMovement = d[kATM].asFloat(0.5f);
    AbsoluteThresholdWeapon = d[kATW].asFloat(0.5f);
    _timeNeededToBeSpentMovingInDirectionBeforeFacing = d[kTN].asFloat();
}

void CharacterOrientation2D::awake() {
    CharacterAbility::awake();
    _cachedTransform = transform();
}

void CharacterOrientation2D::Initialization() {
    CharacterAbility::Initialization();
    if (!_controller) _controller = getComponentInParent<TopDownController>();
    if (!_controller) return;
    _controller->CurrentDirection = Vec3();
    _initialized = true;
    if (InitialFacingDirection == Character::West) { IsFacingRight = false; _direction = -1; }
    else { IsFacingRight = true; _direction = 1; }
    Face((Character::FacingDirections)InitialFacingDirection);
    _directionLastFrame = 0;
    CurrentFacingDirection = InitialFacingDirection;
    switch (InitialFacingDirection) {
    case Character::West: _lastDirectionX = -1; _lastDirectionY = 0; break;
    case Character::East: _lastDirectionX = 1; _lastDirectionY = 0; break;
    case Character::North: _lastDirectionX = 0; _lastDirectionY = 1; break;
    case Character::South: _lastDirectionX = 0; _lastDirectionY = -1; break;
    }
    // C#: Awake's gameObject.GetComponentInParent<CharacterHandleWeapon>() (the object and its parents only; the
    // player's attack handlers sit on child objects, so the player faces the way it moves, never its aim)
    _characterHandleWeapon = gameObject()->getComponentInParent<CharacterHandleWeapon>();
    InitializeAnimatorParameters();
}

// C#: RegisterAnimatorParameter keeps the hashes the animator has; UpdateAnimatorFloat skips the others
void CharacterOrientation2D::InitializeAnimatorParameters() {
    _horizontalDirectionAnimationParameter = animator_parameter_if_exists(_animator, "HorizontalDirection");
    _verticalDirectionAnimationParameter = animator_parameter_if_exists(_animator, "VerticalDirection");
    _horizontalSpeedAnimationParameter = animator_parameter_if_exists(_animator, "HorizontalSpeed");
    _verticalSpeedAnimationParameter = animator_parameter_if_exists(_animator, "VerticalSpeed");
    _facingDirectionAnimationParameter = animator_parameter_if_exists(_animator, "FacingDirection2D");
}

void CharacterOrientation2D::ProcessAbility() {
    if (!_character || !_controller) return;
    if (_character->ConditionState.CurrentState != CharacterStates::Normal || !AbilityAuthorized()) return;
    DetermineFacingDirection();
    FlipToFaceMovementDirection();
    FlipToFaceWeaponDirection();
    ApplyModelRotation();
    FlipAbilities();
    _directionLastFrame = _direction;
    _lastNonNullXMovement = fabsf(_controller->CurrentDirection.x) > 0 ? _controller->CurrentDirection.x : _lastNonNullXMovement;
    if (!_inputManager) return;
    // C#: InputManager.Threshold.x (0.1, the TDE default; the port's input bridge has no threshold)
    float x = _inputManager->PrimaryMovement().x;
    if (fabsf(x) > 0.1f) _lastNonNullXInput = x;
}

// faces the way the controller moves (east when x >= 0) once it has moved that way for
// _timeNeededToBeSpentMovingInDirectionBeforeFacing
void CharacterOrientation2D::DetermineFacingDirection() {
    if (_controller->CurrentDirection.dot(_controller->CurrentDirection) < 9.9999994e-11f) ApplyCurrentDirection();
    if (_controller->CurrentDirection.normalized().length() < AbsoluteThresholdMovement) {
        _horizontalDirection = _lastDirectionX;
        _verticalDirection = _lastDirectionY;
    } else {
        const Vec3& dir = _controller->CurrentDirection;
        int previousIntended = _intendedCurrentFacingDirection;
        _intendedCurrentFacingDirection = dir.x >= 0 ? Character::East : Character::West;
        _horizontalDirection = fabsf(dir.x) >= AbsoluteThresholdMovement ? dir.x : 0;
        _verticalDirection = fabsf(dir.y) >= AbsoluteThresholdMovement ? dir.y : 0;
        if (previousIntended != _intendedCurrentFacingDirection) {
            _timeSpentInIntendedFacingDirectionSoFar = 0;
        } else if (_intendedCurrentFacingDirection != CurrentFacingDirection) {
            _timeSpentInIntendedFacingDirectionSoFar += Time::deltaTime;
            if (_timeSpentInIntendedFacingDirectionSoFar >= _timeNeededToBeSpentMovingInDirectionBeforeFacing) {
                CurrentFacingDirection = _intendedCurrentFacingDirection;
                _timeSpentInIntendedFacingDirectionSoFar = 0;
            }
        }
    }
    switch (CurrentFacingDirection) {
    case Character::West: _directionFloat = 0; break;
    case Character::East: _directionFloat = 2; break;
    case Character::North: _directionFloat = 1; break;
    case Character::South: _directionFloat = 3; break;
    }
    _lastDirectionX = _horizontalDirection;
    _lastDirectionY = _verticalDirection;
}

void CharacterOrientation2D::ApplyCurrentDirection() {
    if (!_initialized || !_controller) return;
    switch (CurrentFacingDirection) {
    case Character::West: _controller->CurrentDirection = Vec3(-1, 0, 0); break;
    case Character::East: _controller->CurrentDirection = Vec3(1, 0, 0); break;
    case Character::North: _controller->CurrentDirection = Vec3(0, 1, 0); break;
    case Character::South: _controller->CurrentDirection = Vec3(0, -1, 0); break;
    }
}

void CharacterOrientation2D::ApplyModelRotation() {
    if (!ModelShouldRotate || !_character || !_character->CharacterModel.valid()) return;
    Transform* t = _character->CharacterModel->transform();
    if (ModelRotationSpeed > 0) {
        Vec3 cur = t->localEulerAngles();
        float k = crab_clamp(Time::deltaTime * ModelRotationSpeed, 0.0f, 1.0f);
        t->setLocalEulerAngles(cur + (_targetModelRotation - cur) * k);
    } else {
        t->setLocalEulerAngles(_targetModelRotation);
    }
}

// C#-ok: in MovementDirection mode the game passes 1 (east) or 0 (otherwise), not -1: FlipModel then uses the left
// value and FlipAbilities only fires on turning from east to west
void CharacterOrientation2D::FlipToFaceMovementDirection() {
    if (FacingMode == MovementDirection) FaceDirection(CurrentFacingDirection == Character::East ? 1 : 0);
    if (FacingMode == Both) {
        Vec3 n = _controller->CurrentDirection.normalized();
        if (n.length() >= AbsoluteThresholdMovement) {
            float checkedDirection = fabsf(n.x) > 0 ? n.x : _lastNonNullXMovement;
            FaceDirection(checkedDirection >= 0 ? 1 : -1);
        }
    }
}

void CharacterOrientation2D::FlipToFaceWeaponDirection() {
    if (!_characterHandleWeapon) return;
    if (FacingMode != WeaponDirection && FacingMode != Both) return;
    WeaponAim* aim = _characterHandleWeapon->WeaponAimComponent();
    if (!aim) return;
    // C#-ok: only WeaponAngle is used by the data (mouse and scene reticle bases are PC aiming)
    float angle = aim->CurrentAngleAbsolute();
    FaceDirection(angle > 90.0f || angle < -90.0f ? -1 : 1);
    Vec3 n = aim->CurrentAimAbsolute().normalized();
    _horizontalDirection = n.x;
    _verticalDirection = n.y;
}

void CharacterOrientation2D::Face(Character::FacingDirections direction) {
    CurrentFacingDirection = direction;
    ApplyCurrentDirection();
    if (direction == Character::West) FaceDirection(-1);
    else if (direction == Character::East) FaceDirection(1);
}

void CharacterOrientation2D::FaceDirection(int direction) {
    if (ModelShouldFlip) FlipModel(direction);
    if (ModelShouldRotate) RotateModel(direction);
    _direction = direction;
    IsFacingRight = direction == 1;
}

void CharacterOrientation2D::RotateModel(int direction) {
    if (!_character || !_character->CharacterModel.valid()) return;
    _targetModelRotation = direction == 1 ? ModelRotationValueRight : ModelRotationValueLeft;
    _targetModelRotation.x = fmodf(_targetModelRotation.x, 360.0f);
    _targetModelRotation.y = fmodf(_targetModelRotation.y, 360.0f);
    _targetModelRotation.z = fmodf(_targetModelRotation.z, 360.0f);
}

void CharacterOrientation2D::FlipModel(int direction) {
    if (_character && _character->CharacterModel.valid()) {
        _character->CharacterModel->transform()->setLocalScale(direction == 1 ? ModelFlipValueRight : ModelFlipValueLeft);
    } else if (SpriteRenderer* sr = getComponent<SpriteRenderer>()) {
        sr->setFlipX(direction == -1);
    }
}

void CharacterOrientation2D::FlipAbilities() {
    if (_directionLastFrame != 0 && _directionLastFrame != _direction && _character) _character->FlipAllAbilities();
}

void CharacterOrientation2D::ComputeRelativeSpeeds() {
    if (!_cachedTransform) return;
    Vec3 pos = _cachedTransform->position();
    if (Time::deltaTime != 0) _newSpeed = (pos - _positionLastFrame) / Time::deltaTime;
    _positionLastFrame = pos;
}

void CharacterOrientation2D::UpdateAnimator() {
    if (!_animator) return;
    if (_horizontalDirectionAnimationParameter) _animator->setFloat(_horizontalDirectionAnimationParameter, _horizontalDirection);
    if (_verticalDirectionAnimationParameter) _animator->setFloat(_verticalDirectionAnimationParameter, _verticalDirection);
    if (_horizontalSpeedAnimationParameter) _animator->setFloat(_horizontalSpeedAnimationParameter, _newSpeed.x);
    if (_verticalSpeedAnimationParameter) _animator->setFloat(_verticalSpeedAnimationParameter, _newSpeed.y);
    if (_facingDirectionAnimationParameter) _animator->setFloat(_facingDirectionAnimationParameter, _directionFloat);
}

// ======================================================================= CharacterRotation2D
// C#: Quaternion's default is (0, 0, 0, 0); RotateModel's Transform.rotation turns it into identity (NormalizeSafe)
CharacterRotation2D::CharacterRotation2D()
    : RotationMode(None), ForcedRotation(false), ForcedRotationImpactsWeapon(false), ShouldRotateToFaceMovementDirection(true),
      MovementRotationSpeed(Instant), MovementRotatingModel(0), RotateToFaceMovementDirectionSpeed(10), AbsoluteThresholdMovement(0.5f),
      ShouldRotateToFaceWeaponDirection(true), WeaponRotationSpeed(Instant), WeaponRotatingModel(0), RotateToFaceWeaponDirectionSpeed(10),
      AbsoluteThresholdWeapon(0.5f), _characterHandleWeapon(0), _tmpRotation(0, 0, 0, 0), _newMovementQuaternion(0, 0, 0, 0),
      _newWeaponQuaternion(0, 0, 0, 0), _shouldRotateTowardsWeapon(false), _relativeForwardSpeedAnimationParameter(0),
      _relativeLateralSpeedAnimationParameter(0), _relativeForwardSpeedNormalizedAnimationParameter(0),
      _relativeLateralSpeedNormalizedAnimationParameter(0) {}

void CharacterRotation2D::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kRM("RotationMode"), kFR("ForcedRotation"), kFRD("ForcedRotationDirection"), kFRW("ForcedRotationImpactsWeapon"),
        kSM("ShouldRotateToFaceMovementDirection"), kMS("MovementRotationSpeed"), kMM("MovementRotatingModel"),
        kMSp("RotateToFaceMovementDirectionSpeed"), kATM("AbsoluteThresholdMovement"), kSW("ShouldRotateToFaceWeaponDirection"),
        kWS("WeaponRotationSpeed"), kWM("WeaponRotatingModel"), kWSp("RotateToFaceWeaponDirectionSpeed"), kATW("AbsoluteThresholdWeapon");
    RotationMode = d[kRM].asInt();
    ForcedRotation = d[kFR].asBool();
    ForcedRotationDirection = d[kFRD].asVec3();
    ForcedRotationImpactsWeapon = d[kFRW].asBool();
    ShouldRotateToFaceMovementDirection = d[kSM].asBool(true);
    MovementRotationSpeed = d[kMS].asInt();
    MovementRotatingModel = ctx.gameObject(d[kMM]);
    RotateToFaceMovementDirectionSpeed = d[kMSp].asFloat(10);
    AbsoluteThresholdMovement = d[kATM].asFloat(0.5f);
    ShouldRotateToFaceWeaponDirection = d[kSW].asBool(true);
    WeaponRotationSpeed = d[kWS].asInt();
    WeaponRotatingModel = ctx.gameObject(d[kWM]);
    RotateToFaceWeaponDirectionSpeed = d[kWSp].asFloat(10);
    AbsoluteThresholdWeapon = d[kATW].asFloat(0.5f);
}

void CharacterRotation2D::Initialization() {
    CharacterAbility::Initialization();
    if (!MovementRotatingModel) MovementRotatingModel = _model.get();
    _characterHandleWeapon = _character ? _character->FindAbility<CharacterHandleWeapon>() : 0;
    if (!WeaponRotatingModel) WeaponRotatingModel = _model.get();
    InitializeAnimatorParameters();
}

void CharacterRotation2D::InitializeAnimatorParameters() {
    _relativeForwardSpeedAnimationParameter = animator_parameter_if_exists(_animator, "RelativeForwardSpeed");
    _relativeLateralSpeedAnimationParameter = animator_parameter_if_exists(_animator, "RelativeLateralSpeed");
    _relativeForwardSpeedNormalizedAnimationParameter = animator_parameter_if_exists(_animator, "RelativeForwardSpeedNormalized");
    _relativeLateralSpeedNormalizedAnimationParameter = animator_parameter_if_exists(_animator, "RelativeLateralSpeedNormalized");
}

void CharacterRotation2D::ProcessAbility() {
    RotateToFaceMovementDirection();
    RotateToFaceWeaponDirection();
    RotateToFaceForcedRotation();
    RotateModel();
}

// the rotation that faces direction: at once (Instant), easing from the model's rotation (Smooth), or easing towards
// the last direction past the threshold (SmoothAbsolute, which remembers it in _lastMovement)
Quat CharacterRotation2D::RotateTowards(const Vec3& direction, int speed, Transform* model, float rotationSpeed, float threshold,
                                        const Quat& current) {
    Quat result = current;
    float angle = atan2f(direction.y, direction.x) * RAD2DEG;
    bool nonZero = direction.dot(direction) >= 9.9999994e-11f;
    if (speed == Instant && nonZero) result = Quat::fromZDeg(angle);
    if (speed == Smooth && nonZero && model) {
        _tmpRotation = Quat::fromZDeg(angle);
        result = Quat::slerp(model->rotation(), _tmpRotation, Time::deltaTime * rotationSpeed);
    }
    if (speed == SmoothAbsolute) {
        if (direction.normalized().length() >= threshold) _lastMovement = direction;
        if (_lastMovement.dot(_lastMovement) >= 9.9999994e-11f && model) {
            _tmpRotation = Quat::fromZDeg(atan2f(_lastMovement.y, _lastMovement.x) * RAD2DEG);
            result = Quat::slerp(model->rotation(), _tmpRotation, Time::deltaTime * rotationSpeed);
        }
    }
    return result;
}

void CharacterRotation2D::RotateToFaceMovementDirection() {
    if (!ShouldRotateToFaceMovementDirection) return;
    if (RotationMode != MovementDirection && RotationMode != Both) return;
    if (!_controller || !MovementRotatingModel) return;
    Transform* model = MovementRotatingModel->transform();
    _newMovementQuaternion = RotateTowards(_controller->CurrentDirection, MovementRotationSpeed, model,
                                           RotateToFaceMovementDirectionSpeed, AbsoluteThresholdMovement, _newMovementQuaternion);
    ModelDirection = model->rotation().rotate(Vec3(0, 0, 1)).normalized();
    ModelAngles = model->rotation().toEulerDeg();
}

void CharacterRotation2D::RotateToFaceWeaponDirection() {
    _newWeaponQuaternion = Quat();
    _shouldRotateTowardsWeapon = false;
    if (!ShouldRotateToFaceWeaponDirection) return;
    if (RotationMode != WeaponDirection && RotationMode != Both) return;
    if (!_characterHandleWeapon) return;
    WeaponAim* aim = _characterHandleWeapon->WeaponAimComponent();
    if (!aim) return;
    _shouldRotateTowardsWeapon = true;
    _rotationDirection = aim->CurrentAim().normalized();
    // C#-ok: MMDebug.DebugDrawArrow (editor gizmo)
    _newWeaponQuaternion = RotateTowards(_rotationDirection, WeaponRotationSpeed, WeaponRotatingModel ? WeaponRotatingModel->transform() : 0,
                                         RotateToFaceWeaponDirectionSpeed, AbsoluteThresholdWeapon, _newWeaponQuaternion);
}

void CharacterRotation2D::RotateToFaceForcedRotation() {
    if (!ForcedRotation) return;
    Transform* model = MovementRotatingModel ? MovementRotatingModel->transform() : 0;
    _newMovementQuaternion = RotateTowards(ForcedRotationDirection, MovementRotationSpeed, model, RotateToFaceMovementDirectionSpeed,
                                           AbsoluteThresholdMovement, _newMovementQuaternion);
    if (ForcedRotationImpactsWeapon) _newWeaponQuaternion = _newMovementQuaternion;
    if (model) {
        ModelDirection = model->rotation().rotate(Vec3(0, 0, 1)).normalized();
        ModelAngles = model->rotation().toEulerDeg();
    }
}

void CharacterRotation2D::RotateModel() {
    if (!MovementRotatingModel) return;
    MovementRotatingModel->transform()->setRotation(_newMovementQuaternion.normalized());
    if (_shouldRotateTowardsWeapon && WeaponRotatingModel) WeaponRotatingModel->transform()->setRotation(_newWeaponQuaternion.normalized());
}

// speed relative to the rotating model (the weapon model when there is a weapon handle)
void CharacterRotation2D::ComputeRelativeSpeeds() {
    float dt = Time::deltaTime;
    Vec3 pos = transform()->position();
    if (dt != 0) _newSpeed = (pos - _positionLastFrame) / dt;
    GameObject* model = _characterHandleWeapon ? WeaponRotatingModel : MovementRotatingModel;
    if (model) {
        Mat4 w2l = model->transform()->worldToLocal();
        _relativeSpeed = w2l.transformPoint(_newSpeed) - w2l.transformPoint(Vec3());
        _relativeSpeedNormalized = _relativeSpeed.normalized();
    }
    _positionLastFrame = pos;
}

void CharacterRotation2D::UpdateAnimator() {
    if (!_animator) return;
    if (_relativeForwardSpeedAnimationParameter) _animator->setFloat(_relativeForwardSpeedAnimationParameter, _relativeSpeed.z);
    if (_relativeLateralSpeedAnimationParameter) _animator->setFloat(_relativeLateralSpeedAnimationParameter, _relativeSpeed.x);
    if (_relativeForwardSpeedNormalizedAnimationParameter)
        _animator->setFloat(_relativeForwardSpeedNormalizedAnimationParameter, _relativeSpeedNormalized.z);
    if (_relativeLateralSpeedNormalizedAnimationParameter)
        _animator->setFloat(_relativeLateralSpeedNormalizedAnimationParameter, _relativeSpeedNormalized.x);
}

// ======================================================================= damage
void TypedDamage::load(const Node& n) {
    static const Key kT("AssociatedDamageType"), kMin("MinDamageCaused"), kMax("MaxDamageCaused"), kPP("PiercePlating"),
        kDodge("IsDodgeable"), kFCC("ForceCharacterCondition"), kFC("ForcedCondition"), kFCD("ForcedConditionDuration"),
        kAMM("ApplyMovementMultiplier"), kMM("MovementMultiplier"), kMMD("MovementMultiplierDuration");
    AssociatedDamageType = load_so<DamageType>(n[kT]);
    MinDamageCaused = n[kMin].asFloat();
    MaxDamageCaused = n[kMax].asFloat();
    PiercePlating = n[kPP].asBool();
    IsDodgeable = n[kDodge].asBool(true);
    ForceCharacterCondition = n[kFCC].asBool();
    ForcedCondition = n[kFC].asInt();
    ForcedConditionDuration = n[kFCD].asFloat();
    ApplyMovementMultiplier = n[kAMM].asBool();
    MovementMultiplier = n[kMM].asFloat(1);
    MovementMultiplierDuration = n[kMMD].asFloat();
}

// C#: DamageResistance.Awake (OnDamageReceived.Initialization: the port's feedbacks set themselves up on play)
void DamageResistance::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kP("Priority"), kL("Label"), kDTM("DamageTypeMode"), kTR("TypeResistance"), kDMM("DamageModifierMode"),
        kDM("DamageMultiplier"), kFDR("FlatDamageReduction"), kCD("ClampDamage"), kDMC("DamageModifierClamps"),
        kIK("ImmuneToKnockback"), kKM("KnockbackMultiplier"), kKMM("KnockbackModifierMode"), kFKR("FlatKnockbackMagnitudeReduction"),
        kCK("ClampKnockback"), kKMax("KnockbackMaxMagnitude");
    Priority = d[kP].asFloat();
    Label = d[kL].asString();
    DamageTypeMode = d[kDTM].asInt();
    TypeResistance = load_so<DamageType>(d[kTR]);
    DamageModifierMode = d[kDMM].asInt();
    DamageMultiplier = d[kDM].asFloat(1);
    FlatDamageReduction = d[kFDR].asFloat();
    ClampDamage = d[kCD].asBool();
    DamageModifierClamps = d[kDMC].asVec2();
    ImmuneToKnockback = d[kIK].asBool();
    KnockbackMultiplier = d[kKM].asFloat(1);
    KnockbackModifierMode = d[kKMM].asInt();
    FlatKnockbackMagnitudeReduction = d[kFKR].asFloat();
    ClampKnockback = d[kCK].asBool();
    KnockbackMaxMagnitude = d[kKMax].asFloat(10);
}

// the resistance applies to untyped knockback (BaseDamage mode) or to its own damage type
Vec3 DamageResistance::ProcessKnockback(const Vec3& knockback, DamageType* type) const {
    if (!gameObject()->activeInHierarchy()) return knockback;
    if (!type && DamageTypeMode != BaseDamage) return knockback;
    if (type && (DamageTypeMode == BaseDamage || type != TypeResistance)) return knockback;
    Vec3 k = knockback;
    if (KnockbackModifierMode == KnockbackMultiplierMode) {
        k = k * KnockbackMultiplier;
    } else {
        float mag = crab_max(0.0f, k.length() - FlatKnockbackMagnitudeReduction);
        k = k.normalized() * mag;
    }
    if (ClampKnockback && k.dot(k) > KnockbackMaxMagnitude * KnockbackMaxMagnitude) k = k.normalized() * KnockbackMaxMagnitude;
    return k;
}

float DamageResistance::ProcessDamage(float damage, DamageType* type, bool typed) const {
    if (DamageTypeMode == BaseDamage && typed) return damage;
    if (DamageTypeMode == TypedDamageMode && (!typed || type != TypeResistance)) return damage;
    if (DamageModifierMode == Multiplier) damage *= DamageMultiplier;
    else damage -= FlatDamageReduction;
    if (ClampDamage) damage = crab_clamp(damage, DamageModifierClamps.x, DamageModifierClamps.y);
    return damage;
}

void DamageResistanceProcessor::load(LoadContext& ctx, const Node& d) {
    static const Key kAF("AutoFillDamageResistanceList"), kIDR("IgnoreDisabledResistances"), kList("PermanentDamageResistanceList");
    AutoFillDamageResistanceList = d[kAF].asBool(true);
    IgnoreDisabledResistances = d[kIDR].asBool(true);
    load_component_list(ctx, d[kList], PermanentDamageResistanceList);
    TemporaryProcessor = ctx.get<TemporaryDamageResistanceProcessor>(d["TemporaryDamageResistanceProcessor"]);
}

void DamageResistanceProcessor::awake() {
    // C#: DamageResistanceProcessor.Initialization
    // C#-ok: SortDamageResistanceList (ascending Priority: every resistance in the game's data has Priority 0, and the
    // short lists' insertion sort keeps that order)
    DamageResistanceList = PermanentDamageResistanceList;
    if (AutoFillDamageResistanceList && DamageResistanceList.empty())
        gameObject()->getComponentsInChildren<DamageResistance>(DamageResistanceList, true);
}

DamageResistance* DamageResistanceProcessor::FetchGeneralDamageResistance() const {
    for (u32 i = 0; i < PermanentDamageResistanceList.size(); ++i) {
        DamageResistance* r = PermanentDamageResistanceList[i];
        if (r && r->DamageTypeMode == DamageResistance::BaseDamage) return r;
    }
    return 0;
}

DamageResistance* DamageResistanceProcessor::FetchDamageResistanceOfType(DamageType* damageType) const {
    for (u32 i = 0; i < PermanentDamageResistanceList.size(); ++i) {
        DamageResistance* r = PermanentDamageResistanceList[i];
        if (r && r->DamageTypeMode == DamageResistance::TypedDamageMode && r->TypeResistance == damageType) return r;
    }
    return 0;
}

bool DamageResistanceProcessor::CheckPreventKnockback(const std::vector<TypedDamage>* typed) const {
    if (!typed || typed->empty()) {
        for (u32 i = 0; i < DamageResistanceList.size(); ++i) {
            DamageResistance* r = DamageResistanceList[i];
            if (r->gameObject()->activeInHierarchy() && r->DamageTypeMode == DamageResistance::BaseDamage && r->ImmuneToKnockback) return true;
        }
        return false;
    }
    for (u32 t = 0; t < typed->size(); ++t)
        for (u32 i = 0; i < DamageResistanceList.size(); ++i) {
            DamageResistance* r = DamageResistanceList[i];
            if (r->gameObject()->activeInHierarchy() && r->TypeResistance == (*typed)[t].AssociatedDamageType && r->ImmuneToKnockback) return true;
        }
    return false;
}

Vec3 DamageResistanceProcessor::ProcessKnockbackForce(const Vec3& knockback, const std::vector<TypedDamage>* typed) const {
    if (DamageResistanceList.empty()) return knockback;
    Vec3 k = knockback;
    for (u32 i = 0; i < DamageResistanceList.size(); ++i) k = DamageResistanceList[i]->ProcessKnockback(k, 0);
    if (typed)
        for (u32 t = 0; t < typed->size(); ++t)
            for (u32 i = 0; i < DamageResistanceList.size(); ++i) {
                DamageResistance* r = DamageResistanceList[i];
                if (IgnoreDisabledResistances && !r->isActiveAndEnabled()) continue;
                k = r->ProcessKnockback(k, (*typed)[t].AssociatedDamageType);
            }
    return k;
}

float DamageResistanceProcessor::ProcessDamage(float damage, const std::vector<TypedDamage>& typed, bool applied) {
    (void)applied;
    for (u32 i = 0; i < DamageResistanceList.size(); ++i) {
        DamageResistance* r = DamageResistanceList[i];
        if (IgnoreDisabledResistances && !r->isActiveAndEnabled()) continue;
        damage = r->ProcessDamage(damage, 0, false);
    }
    for (u32 t = 0; t < typed.size(); ++t) {
        float td = typed[t].damageCaused();
        for (u32 i = 0; i < DamageResistanceList.size(); ++i) {
            DamageResistance* r = DamageResistanceList[i];
            if (IgnoreDisabledResistances && !r->isActiveAndEnabled()) continue;
            td = r->ProcessDamage(td, typed[t].AssociatedDamageType, true);
        }
        damage += td;
    }
    return damage;
}

// ======================================================================= Health
AnimationCurve Health::s_damageTextIntensityModifierCurve = AnimationCurve::linear(0, 0, 1, 1);

Health::Health()
    : ResistantToAttacksFromBasicEnemies(false), CurrentHealth(10), CurrentPlating(0), Invulnerable(false), InitialHealth(10), MaximumHealth(10), ResetHealthOnEnable(true),
      InitialPlating(0), MaximumPlating(0), ImmuneToDamage(false), PreventTakeSelfDamage(false), ImmuneToKnockback(false),
      ImmuneToKnockbackIfZeroDamage(false), KnockbackForceMultiplier(1), DestroyOnDeath(true), DelayBeforeDestruction(0),
      PointsWhenDestroyed(0), DisableControllerOnDeath(true), DisableModelOnDeath(true), DisableCollisionsOnDeath(true),
      DisableChildCollisionsOnDeath(false), ChangeLayerOnDeath(false), ChangeLayersRecursivelyOnDeath(false), LayerOnDeath(0),
      MasterHealth(0), TargetDamageResistanceProcessor(0), TargetAnimator(0), FeedbackIsProportionalToDamage(false),
      _changeSub1DamageToChancedDamage(false), _avoidUpdatingHpWhen0Damage(false), _recalculateDamageFromBossesHack(false),
      _recalculatedDamageFromBossesAmount(0.25f), CanPlayVisualFeedbacks(true), FlickerOnDamageMMFeedbacks(0),
      DamageMMFeedbacks(0), DamageMMFeedbacks_BAD(0), NonZeroDamageTakenMMFeedbacks(0), NonZeroPassiveDamageTakenMMFeedbacks(0),
      NonZeroPoisonDamageTakenMMFeedbacks(0), PlatingHitTakenMMFeedbacks(0), HealMMFeedbacks(0), DodgeMMFeedbacks(0),
      DeathMMFeedbacks(0), LastHealed(0), LastDamage(0), LastDamageActuallyTaken(0), LastDamageContextualTip(0),
      OnTryAvoidHit(0), CanIgnoreDamageFromTargetCallback(0), CanIgnoreDamageFromTargetContext(0), _character(0),
      _characterMovement(0), _controller(0), _collider2D(0), _initialized(false), _initialLayer(0), _invulnerableUntil(0),
      _lastDamageTime(-1), m_damageOverTimeSeq(0) {}

// ---------------------------------------------------------------- damage over time
namespace {
class DamageOverTimeCo : public Coroutine<Health> {
public:
    DamageOverTimeCo(Health* h, u32 id, float damage, GameObject* instigator, float invincibility, const Vec3& dir,
                     const std::vector<TypedDamage>* typed, int repeats, float between, DamageType* type, int tip)
        : Coroutine<Health>(h), m_id(id), m_damage(damage), m_instigator(instigator), m_invincibility(invincibility), m_dir(dir),
          m_repeats(repeats), m_between(between), m_type(type), m_tip(tip), m_i(0), m_hasTyped(typed != 0) {
        if (typed) m_typed = *typed;
        // a zero direction gets a random one per hit
        m_randomDir = dir.dot(dir) < 1e-10f;
    }
    bool resume(Health* h) {
        if (!h->IsDamageOverTimeRunning(m_id)) return false;      // StopCoroutine
        if (state == 1) ++m_i;
        state = 1;
        if (m_i >= m_repeats) {
            h->DamageOverTimeFinished(m_id);
            return false;
        }
        Vec3 dir = m_dir;
        if (m_randomDir) {
            Vec2 r = Random::insideUnitCircle();
            float l = r.length();
            dir = l > 1e-5f ? Vec3(r.x / l, r.y / l, 0) : Vec3(0, 0, 0);
        }
        h->DamageFull(m_damage, m_instigator.get(), m_invincibility, dir, m_hasTyped ? &m_typed : 0, false, m_type, m_tip, false, 1);
        waitForSeconds(m_between);
        return true;
    }
private:
    u32 m_id;
    float m_damage;
    Ref<GameObject> m_instigator;
    float m_invincibility;
    Vec3 m_dir;
    std::vector<TypedDamage> m_typed;
    int m_repeats;
    float m_between;
    DamageType* m_type;
    int m_tip, m_i;
    bool m_hasTyped, m_randomDir;
};
} // namespace

void Health::DamageOverTime(float damage, GameObject* instigator, float, float invincibilityDuration, const Vec3& dir,
                            const std::vector<TypedDamage>* typed, int repeats, float between, bool interruptible, DamageType* type,
                            int contextualTip) {
    if (CurrentHealth <= 0) return;
    if (ComputeDamageOutput(damage, typed, false) == 0) return;
    // finished entries only matter to nobody (HasDamageOverTimeOfType looks at running ones)
    for (u32 i = 0; i < _damageOverTimeCoroutines.size();)
        if (!_damageOverTimeCoroutines[i].IsRunning) _damageOverTimeCoroutines.erase(_damageOverTimeCoroutines.begin() + i);
        else ++i;
    InterruptiblesDamageOverTimeCoroutine e;
    e.id = ++m_damageOverTimeSeq;
    e.DamageOverTimeType = type;
    e.IsRunning = true;
    e.interruptible = interruptible;
    _damageOverTimeCoroutines.push_back(e);
    start_coroutine(new DamageOverTimeCo(this, e.id, damage, instigator, invincibilityDuration, dir, typed, repeats, between, type,
                                         contextualTip));
}

bool Health::IsDamageOverTimeRunning(u32 id) const {
    for (u32 i = 0; i < _damageOverTimeCoroutines.size(); ++i)
        if (_damageOverTimeCoroutines[i].id == id) return _damageOverTimeCoroutines[i].IsRunning;
    return false;
}

void Health::DamageOverTimeFinished(u32 id) {
    for (u32 i = 0; i < _damageOverTimeCoroutines.size(); ++i)
        if (_damageOverTimeCoroutines[i].id == id) _damageOverTimeCoroutines[i].IsRunning = false;
}

void Health::InterruptAllDamageOverTime() {
    for (u32 i = 0; i < _damageOverTimeCoroutines.size(); ++i)
        if (_damageOverTimeCoroutines[i].interruptible) _damageOverTimeCoroutines[i].IsRunning = false;
}

void Health::StopAllDamageOverTime() { _damageOverTimeCoroutines.clear(); }

void Health::InterruptAllDamageOverTimeOfType(DamageType* type) {
    for (u32 i = 0; i < _damageOverTimeCoroutines.size(); ++i)
        if (_damageOverTimeCoroutines[i].interruptible && _damageOverTimeCoroutines[i].DamageOverTimeType == type)
            _damageOverTimeCoroutines[i].IsRunning = false;
}

bool Health::HasDamageOverTimeOfType(DamageType* type) const {
    for (u32 i = 0; i < _damageOverTimeCoroutines.size(); ++i)
        if (_damageOverTimeCoroutines[i].DamageOverTimeType == type && _damageOverTimeCoroutines[i].IsRunning) return true;
    return false;
}

void Health::load(LoadContext& ctx, const Node& d) {
    static const Key kDmgRtpc("_damageIntensityRtpc");
    _damageIntensityRtpc.load(d[kDmgRtpc]);
    static const Key kModel("Model"), kCH("CurrentHealth"), kInv("Invulnerable"), kIH("InitialHealth"), kMH("MaximumHealth"),
        kRHOE("ResetHealthOnEnable"), kIP("InitialPlating"), kMP("MaximumPlating"), kIMD("ImmuneToDamage"),
        kPTSD("PreventTakeSelfDamage"), kIK("ImmuneToKnockback"), kIKZ("ImmuneToKnockbackIfZeroDamage"),
        kKFM("KnockbackForceMultiplier"), kDOD("DestroyOnDeath"), kDBD("DelayBeforeDestruction"), kPWD("PointsWhenDestroyed"),
        kDCOD("DisableControllerOnDeath"), kDMOD("DisableModelOnDeath"), kDColOD("DisableCollisionsOnDeath"),
        kDCCOD("DisableChildCollisionsOnDeath"), kCLOD("ChangeLayerOnDeath"), kCLROD("ChangeLayersRecursivelyOnDeath"),
        kLOD("LayerOnDeath"), kLI("_layerIndex"), kMaster("MasterHealth"), kTDRP("TargetDamageResistanceProcessor"),
        kTA("TargetAnimator"), kFIP("FeedbackIsProportionalToDamage"), kSub1("_changeSub1DamageToChancedDamage"),
        kAvoid0("_avoidUpdatingHpWhen0Damage"), kBH("_recalculateDamageFromBossesHack"), kBHA("_recalculatedDamageFromBossesAmount"),
        kF1("FlickerOnDamageMMFeedbacks"), kF2("DamageMMFeedbacks"), kF3("DamageMMFeedbacks_BAD"), kF4("NonZeroDamageTakenMMFeedbacks"),
        kF5("NonZeroPassiveDamageTakenMMFeedbacks"), kF6("NonZeroPoisonDamageTakenMMFeedbacks"), kF7("PlatingHitTakenMMFeedbacks"),
        kF8("HealMMFeedbacks"), kF9("DodgeMMFeedbacks"), kF10("DeathMMFeedbacks");
    Model = ctx.gameObject(d[kModel]);
    CurrentHealth = d[kCH].asFloat();
    Invulnerable = d[kInv].asBool();
    InitialHealth = d[kIH].asFloat(10);
    MaximumHealth = d[kMH].asFloat(10);
    ResetHealthOnEnable = d[kRHOE].asBool(true);
    InitialPlating = d[kIP].asFloat();
    MaximumPlating = d[kMP].asFloat();
    ImmuneToDamage = d[kIMD].asBool();
    PreventTakeSelfDamage = d[kPTSD].asBool();
    ImmuneToKnockback = d[kIK].asBool();
    ImmuneToKnockbackIfZeroDamage = d[kIKZ].asBool();
    KnockbackForceMultiplier = d[kKFM].asFloat(1);
    DestroyOnDeath = d[kDOD].asBool(true);
    DelayBeforeDestruction = d[kDBD].asFloat();
    PointsWhenDestroyed = d[kPWD].asInt();
    DisableControllerOnDeath = d[kDCOD].asBool(true);
    DisableModelOnDeath = d[kDMOD].asBool(true);
    DisableCollisionsOnDeath = d[kDColOD].asBool(true);
    DisableChildCollisionsOnDeath = d[kDCCOD].asBool();
    ChangeLayerOnDeath = d[kCLOD].asBool();
    ChangeLayersRecursivelyOnDeath = d[kCLROD].asBool();
    LayerOnDeath = d[kLOD][kLI].asInt();
    MasterHealth = ctx.get<Health>(d[kMaster]);
    TargetDamageResistanceProcessor = ctx.get<DamageResistanceProcessor>(d[kTDRP]);
    TargetAnimator = ctx.get<Animator>(d[kTA]);
    FeedbackIsProportionalToDamage = d[kFIP].asBool();
    _changeSub1DamageToChancedDamage = d[kSub1].asBool();
    _avoidUpdatingHpWhen0Damage = d[kAvoid0].asBool();
    _recalculateDamageFromBossesHack = d[kBH].asBool();
    _recalculatedDamageFromBossesAmount = d[kBHA].asFloat(0.25f);
    FlickerOnDamageMMFeedbacks = ctx.get<MMFeedbacks>(d[kF1]);
    DamageMMFeedbacks = ctx.get<MMFeedbacks>(d[kF2]);
    DamageMMFeedbacks_BAD = ctx.get<MMFeedbacks>(d[kF3]);
    NonZeroDamageTakenMMFeedbacks = ctx.get<MMFeedbacks>(d[kF4]);
    NonZeroPassiveDamageTakenMMFeedbacks = ctx.get<MMFeedbacks>(d[kF5]);
    NonZeroPoisonDamageTakenMMFeedbacks = ctx.get<MMFeedbacks>(d[kF6]);
    PlatingHitTakenMMFeedbacks = ctx.get<MMFeedbacks>(d[kF7]);
    HealMMFeedbacks = ctx.get<MMFeedbacks>(d[kF8]);
    DodgeMMFeedbacks = ctx.get<MMFeedbacks>(d[kF9]);
    DeathMMFeedbacks = ctx.get<MMFeedbacks>(d[kF10]);
}

void Health::awake() { Initialization(); }
void Health::start() {}

void Health::Initialization() {
    if (_initialized) return;
    _character = getComponentInParent<Character>();
    if (!Model.valid()) Model = gameObject();
    _controller = _character ? _character->controller() : getComponentInParent<TopDownController>();
    _characterMovement = _character ? _character->FindAbility<CharacterMovement>() : 0;
    _collider2D = getComponent<Collider2D>();
    _initialLayer = gameObject()->layer();
    _initialPosition = transform()->position();
    _healthBar = gameObject()->getComponentInParent<MMHealthBar>();
    _platingBar = gameObject()->getComponentInParent<EICPlatingBar>();
    InitializeCurrentHealth();
    _initialized = true;
}

// C#: a master health gives its current health once initialized (its initial one before); the plating fills up
void Health::InitializeCurrentHealth() {
    if (MasterHealth) SetHealth(MasterHealth->_initialized ? MasterHealth->CurrentHealth : MasterHealth->InitialHealth);
    else SetHealth(InitialHealth);
    CurrentPlating = MaximumPlating;
    UpdateHealthBar(false);
    UpdatePlatingBar(false);
}

void Health::onEnable() {
    if (ResetHealthOnEnable) InitializeCurrentHealth();
    if (Model.valid()) Model->setActive(true);
    DamageEnabled();
}

void Health::playFeedback(MMFeedbacks* fb, float intensity) {
    if (fb && CanPlayVisualFeedbacks) fb->PlayFeedbacks(transform()->position(), intensity);
}

bool Health::CanTakeDamageThisFrame() const {
    if (Invulnerable || ImmuneToDamage) return false;
    if (Time::time < _invulnerableUntil) return false;
    if (!isActiveAndEnabled()) return false;
    if (CurrentHealth <= 0 && InitialHealth != 0) return false;
    return true;
}

Vec3 Health::ComputeKnockbackForce(const Vec3& knockbackForce, const std::vector<TypedDamage>* typed) const {
    return TargetDamageResistanceProcessor ? TargetDamageResistanceProcessor->ProcessKnockbackForce(knockbackForce, typed) : knockbackForce;
}

bool Health::CanGetKnockback(const std::vector<TypedDamage>* typed) const {
    if (ImmuneToKnockback) return false;
    if (TargetDamageResistanceProcessor && TargetDamageResistanceProcessor->isActiveAndEnabled() &&
        TargetDamageResistanceProcessor->CheckPreventKnockback(typed)) return false;
    return true;
}

float Health::ComputeDamageOutput(float damage, const std::vector<TypedDamage>* typed, bool applied) {
    if (Invulnerable || ImmuneToDamage) return 0;
    if (TargetDamageResistanceProcessor && TargetDamageResistanceProcessor->isActiveAndEnabled()) {
        static std::vector<TypedDamage> none;
        damage = TargetDamageResistanceProcessor->ProcessDamage(damage, typed ? *typed : none, applied);
    } else if (typed) {
        for (u32 i = 0; i < typed->size(); ++i) damage += (*typed)[i].damageCaused();
    }
    return damage;
}

static float round_with_chance(float v) {
    float f = floorf(v);
    return f + (Random::value() < (v - f) ? 1.0f : 0.0f);
}

void Health::Damage(float damage, GameObject* instigator, float flicker, float invincibility, const Vec3& dir,
                    const std::vector<TypedDamage>* typed) {
    (void)flicker;
    DamageFull(damage, instigator, invincibility, dir, typed, true, 0, 0, false, 0);
}

// C#: MultiPreHitWrapper.Register
void Health::RegisterPreHit(IPreHitModifier* callback, int priority) {
    if (!callback || HasPreHit(callback)) return;
    u32 i = (u32)m_preHit.size();
    while (i > 0 && m_preHit[i - 1].second > priority) --i;
    m_preHit.insert(m_preHit.begin() + i, std::make_pair(callback, priority));
}

// C#: MultiPreHitWrapper.Unregister
void Health::UnregisterPreHit(IPreHitModifier* callback) {
    for (u32 i = 0; i < m_preHit.size(); ++i)
        if (m_preHit[i].first == callback) {
            m_preHit.erase(m_preHit.begin() + i);
            return;
        }
}

bool Health::HasPreHit(IPreHitModifier* callback) const {
    for (u32 i = 0; i < m_preHit.size(); ++i)
        if (m_preHit[i].first == callback) return true;
    return false;
}

HitResponseInfo Health::DamageFull(float requested, GameObject* instigator, float invincibility, const Vec3& dir,
                                   const std::vector<TypedDamage>* typed, bool canBeAvoided, DamageType* damageType,
                                   int contextualTip, bool avoidZeroFeedback, int damageMode) {
    HitResponseInfo info;
    info.Instigator = instigator;
    info.RequestedDamage = requested;
    info.DamageMode = damageMode;
    LastDamageActuallyTaken = 0;
    if (!CanTakeDamageThisFrame()) return info;
    if (instigator && CanIgnoreDamageFromTargetCallback && CanIgnoreDamageFromTargetCallback(CanIgnoreDamageFromTargetContext, instigator))
        return info;
    if (PreventTakeSelfDamage && instigator == gameObject()) return info;
    if (canBeAvoided && OnTryAvoidHit && !OnTryAvoidHit->OnTryAvoidHitCheck(requested, instigator, typed, damageMode)) {
        playFeedback(DodgeMMFeedbacks);
        OnSuccessfulDodge.invoke(requested, instigator, typed);
        return info;
    }
    float preHit = requested;
    // C#: MultiPreHitWrapper.Trigger
    for (u32 i = 0; i < m_preHit.size(); ++i) preHit = m_preHit[i].first->ModifyPreHit(requested, preHit, instigator);
    float damage = ComputeDamageOutput(preHit, typed, true);
    if (damage < 0) damage = 0;
    bool pierce = damageMode == 1;
    if (!pierce && typed)
        for (u32 i = 0; i < typed->size(); ++i)
            if ((*typed)[i].PiercePlating) { pierce = true; break; }
    if (!_changeSub1DamageToChancedDamage || damage >= 1.0f || damage <= 0) damage = round_with_chance(damage);
    else damage = (!canBeAvoided || Random::value() < damage) ? 1.0f : 0.0f;
    LastDamage = damage;
    LastDamageInstigator = instigator;
    LastDamageContextualTip = contextualTip;
    info.DamageAfterPreHit = preHit;
    info.FinalDamage = damage;
    info.HitLanded = true;
    info.PiercedPlating = pierce;
    if (!avoidZeroFeedback || damage > 0) {
        MMFeedbacks* fb = (damageType && DamageMMFeedbacks_BAD) ? DamageMMFeedbacks_BAD : DamageMMFeedbacks;
        if (!FeedbackIsProportionalToDamage) {
            playFeedback(fb, 1.0f);
        } else {
            // the hit's intensity from the damage text curve: the feedback's and the character's RTPC
            float intensity = EvaluateDamageIntensity(LastDamage);
            if (_damageIntensityRtpc.valid() && _character) _damageIntensityRtpc.set(intensity, _character->gameObject());
            playFeedback(fb, intensity);
        }
    }
    if (_avoidUpdatingHpWhen0Damage && damage <= 0) {
        info.DidAvoidDamage = true;
        OnTookHitInfo.invoke(info);
        return info;
    }
    float absorbed = 0, rest = damage;
    if (!pierce && CurrentPlating > 0) {
        absorbed = crab_min(CurrentPlating, damage);
        rest = damage - absorbed;
        CurrentPlating -= absorbed;
        if (absorbed > 0) playFeedback(PlatingHitTakenMMFeedbacks);
    }
    float before;
    if (MasterHealth) {
        before = MasterHealth->CurrentHealth;
        MasterHealth->SetHealth(MasterHealth->CurrentHealth - rest);
        LastDamageActuallyTaken = (before - MasterHealth->CurrentHealth) + absorbed;
    } else {
        before = CurrentHealth;
        SetHealth(CurrentHealth - rest);
        LastDamageActuallyTaken = (before - CurrentHealth) + absorbed;
    }
    LastDamageDirection = dir;
    info.DamageActuallyTaken = LastDamageActuallyTaken;
    _lastDamageTime = Time::time;
    OnHit.invoke(damage, instigator, this);
    if (LastDamageActuallyTaken > 0) OnTookHit.invoke(LastDamageActuallyTaken, instigator);
    OnTookHitInfo.invoke(info);
    if (invincibility > 0) _invulnerableUntil = Time::time + invincibility;
    MMDamageTakenEvent::Trigger(this, CurrentHealth, before, info);
    if (TargetAnimator) TargetAnimator->setTrigger("Damage");
    if (LastDamageActuallyTaken > 0) {
        MMFeedbacks* fb = damageMode == 1 ? NonZeroPoisonDamageTakenMMFeedbacks
                        : (typed && !typed->empty() ? NonZeroPassiveDamageTakenMMFeedbacks : NonZeroDamageTakenMMFeedbacks);
        playFeedback(fb);
    }
    UpdateHealthBar(true);
    UpdatePlatingBar(true);
    if (_character) _character->OnHit();
    Health* h = MasterHealth ? MasterHealth : this;
    if (h->CurrentHealth <= 0) {
        h->CurrentHealth = 0;
        h->Kill();
    }
    return info;
}

void Health::Kill() {
    if (ImmuneToDamage) return;
    if (_character) {
        _character->ConditionState.ChangeState(CharacterStates::Dead);
        _character->OnDeath();
    }
    SetHealth(0);
    StopAllDamageOverTime();
    DamageDisabled();
    playFeedback(DeathMMFeedbacks);
    OnDeath.invoke(this);
    if (DisableCollisionsOnDeath) {
        if (_collider2D) _collider2D->setEnabled(false);
        if (_controller) _controller->CollisionsOff();
    }
    if (DisableChildCollisionsOnDeath) {
        std::vector<Collider2D*> cols;
        gameObject()->getComponentsInChildren<Collider2D>(cols, true);
        for (u32 i = 0; i < cols.size(); ++i) cols[i]->setEnabled(false);
    }
    if (ChangeLayerOnDeath) gameObject()->setLayer(LayerOnDeath);
    if (DisableControllerOnDeath && _controller) _controller->setEnabled(false);
    if (DisableModelOnDeath && Model.valid()) Model->setActive(false);
    if (!DestroyOnDeath) return;
    if (DelayBeforeDestruction > 0) world().invoke(this, &Health::DestroyObject, DelayBeforeDestruction);
    else DestroyObject();
}

void Health::DestroyObject() {
    if (!DestroyOnDeath) return;
    if (_character) world().destroy(_character->gameObject());
    else world().destroy(gameObject());
}

// the damage flicker stops (C#-ok: CancelInvoke, the port's Health keeps no invokes)
void Health::onDisable() {
    if (FlickerOnDamageMMFeedbacks) FlickerOnDamageMMFeedbacks->StopFeedbacks();
}

void Health::HideHealthAndPlatingBars() {
    if (_healthBar.valid()) _healthBar->ShowBar(false);
    if (_platingBar.valid()) _platingBar->ShowBar(false);
}

void Health::Revive() {
    if (!_initialized) return;
    if (_collider2D) _collider2D->setEnabled(true);
    if (_controller) { _controller->setEnabled(true); _controller->CollisionsOn(); _controller->Reset(); }
    if (ChangeLayerOnDeath) gameObject()->setLayer(_initialLayer);
    if (Model.valid()) Model->setActive(true);
    DamageEnabled();
    _invulnerableUntil = 0;
    if (_character) _character->OnRevive();
    // C#-ok: ResetColorOnRevive (the renderer's _Color: nothing in the game changes it on these renderers)
    if (_healthBar.valid()) _healthBar->Initialization();
    if (_healthBar.valid()) _healthBar->ShowBar(false);
    if (_platingBar.valid()) _platingBar->ShowBar(false);
    Initialization();
    InitializeCurrentHealth();
    OnRevive.invoke(this);
}

// C#: the heal is rounded with chance (RoundingHelpers.RoundWithChance); the health set is the master's when there's one
void Health::ReceiveHealth(float h, GameObject* instigator) {
    (void)instigator;
    float healed = round_with_chance(h);
    LastHealed = healed;
    Health* target = MasterHealth ? MasterHealth : this;
    target->SetHealth(crab_min(CurrentHealth + healed, MaximumHealth));
    UpdateHealthBar(true);
    if (healed > 0) playFeedback(HealMMFeedbacks);
}

void Health::SetHealth(float h) {
    CurrentHealth = (0 <= h && h <= MaximumHealth) ? h : (0 <= h ? MaximumHealth : 0);
    UpdateHealthBar(false);
    OnHealthChanged.invoke(this);
}

IGuiManager* IGuiManager::Instance = 0;

void Health::UpdateHealthBar(bool show) {
    if (_healthBar.valid()) _healthBar->UpdateBar(CurrentHealth, 0, MaximumHealth, show && CanPlayVisualFeedbacks);
    if (MasterHealth || !IGuiManager::HasInstance() || !_character || _character->CharacterType != Character::Player) return;
    IGuiManager::Instance->UpdateHealthBar(CurrentHealth, 0, MaximumHealth, _character->PlayerID);
    IGuiManager::Instance->UpdatePlatingBar(CurrentPlating, 0, MaximumPlating, _character->PlayerID);
}

void Health::UpdatePlatingBar(bool show) {
    if (!_platingBar.valid() || !(0 < MaximumPlating)) return;
    _platingBar->UpdateBar(CurrentPlating, 0, MaximumPlating, show && CanPlayVisualFeedbacks && 0 < CurrentPlating);
}

void Health::ResetHealthToMaxHealth() { SetHealth(MaximumHealth); }

static void update_gui_plating(Health* h, Character* c) {
    if (IGuiManager::HasInstance() && c && c->CharacterType == Character::Player)
        IGuiManager::Instance->UpdatePlatingBar(h->CurrentPlating, 0, h->MaximumPlating, c->PlayerID);
}

// C#: clamped to the maximum health (the current plating stays as it is)
void Health::SetMaximumPlating(float p) {
    MaximumPlating = p < 0 ? 0 : (p <= MaximumHealth ? p : MaximumHealth);
    update_gui_plating(this, _character);
    UpdatePlatingBar(true);
}

void Health::SetCurrentPlating(float p) {
    CurrentPlating = p < 0 ? 0 : (p <= MaximumPlating ? p : MaximumPlating);
    update_gui_plating(this, _character);
    UpdatePlatingBar(true);
}

void Health::ResetPlatingToMaxPlating() {
    CurrentPlating = MaximumPlating;
    UpdateHealthBar(false);
    UpdatePlatingBar(false);
}

struct DamageEnableTask : public Task {
    Ref<Health> h;
    float left;
    bool step(float dt) {
        left -= dt;
        if (left > 0) return false;
        if (h.valid()) h->DamageEnabled();
        return true;
    }
};

void Health::DamageEnabledAfter(float delay) {
    DamageEnableTask* t = new DamageEnableTask();
    t->h = this;
    t->left = delay;
    world().addTask(t);
}

// ======================================================================= DamageOnTouch
DamageOnTouch::DamageOnTouch()
    : TargetLayerMask(0), TriggerFilter(OnTriggerEnter2D | OnTriggerStay2D), MinDamageCaused(10), MaxDamageCaused(10),
      DamageDirectionMode(DD_BasedOnVelocity), DamageCausedKnockbackType(AddForce), DamageCausedKnockbackDirection(BasedOnOwnerPosition),
      DamageCausedKnockbackForce(10, 10, 10), InvincibilityDuration(0.5f), RepeatDamageOverTime(false), AmountOfRepeats(3),
      DurationBetweenRepeats(1), DamageOverTimeInterruptible(true), RepeatedDamageType(0), DamageTakenHealth(0), DamageTakenEveryTime(0),
      DamageTakenDamageable(0), DamageTakenNonDamageable(0), DamageTakenKnockbackType(NoKnockback), DamageTakenInvincibilityDuration(0.5f),
      HitDamageableFeedback(0), HitNonDamageableFeedback(0), HitAnythingFeedback(0), ContextualDeathTip(0), _startTime(0), _colliderHealth(0),
      _topDownController(0), _colliderTopDownController(0), _twoD(false), _initializedFeedbacks(false), _collidingHealth(0),
      _damageMitigatorProvider(0), _protectAgainstConstantStreamOfTriggerStayAttacks(false), _minDurationBetweenHitsToSameHealth(0.2f),
      _allowOnlyOneDamagePerInstance(false), _avoidPlayingZeroDamageFeedback(false), _canActuallyDealRegularDamage(true), _isPoisonAttack(false),
      _dealsRegularDamageOnTopOfPoisonDamage(false), _poisonDamageRange(1, 5), _amountOfPoisonRepeats(4), _durationBetweenPoisonRepeats(1) {}

void DamageOnTouch::load(LoadContext& ctx, const Node& d) {
    static const Key kTLM("TargetLayerMask"), kOwner("Owner"), kTF("TriggerFilter"), kMin("MinDamageCaused"), kMax("MaxDamageCaused"),
        kTD("TypedDamages"), kDDM("DamageDirectionMode"), kKT("DamageCausedKnockbackType"), kKD("DamageCausedKnockbackDirection"),
        kKF("DamageCausedKnockbackForce"), kID("InvincibilityDuration"), kRep("RepeatDamageOverTime"), kAR("AmountOfRepeats"),
        kDBR("DurationBetweenRepeats"), kDOTI("DamageOverTimeInterruptible"), kRDT("RepeatedDamageType"), kDTH("DamageTakenHealth"),
        kDTE("DamageTakenEveryTime"), kDTD("DamageTakenDamageable"), kDTN("DamageTakenNonDamageable"), kDTKT("DamageTakenKnockbackType"),
        kDTKF("DamageTakenKnockbackForce"), kDTID("DamageTakenInvincibilityDuration"), kHDF("HitDamageableFeedback"),
        kHNF("HitNonDamageableFeedback"), kHAF("HitAnythingFeedback"), kHDE("HitDamageableEvent"), kHNE("HitNonDamageableEvent"),
        kHAE("HitAnythingEvent"), kProt("_protectAgainstConstantStreamOfTriggerStayAttacks"), kMin2("_minDurationBetweenHitsToSameHealth"),
        kAvoid("_avoidPlayingZeroDamageFeedback"), kReg("_canActuallyDealRegularDamage"), kPois("_isPoisonAttack"),
        kTop("_dealsRegularDamageOnTopOfPoisonDamage"), kPR("_poisonDamageRange"), kPRep("_amountOfPoisonRepeats"),
        kPBet("_durationBetweenPoisonRepeats");
    TargetLayerMask = layer_mask(d[kTLM]);
    Owner = ctx.gameObject(d[kOwner]);
    TriggerFilter = d[kTF].asInt(OnTriggerEnter2D | OnTriggerStay2D);
    MinDamageCaused = d[kMin].asFloat(10);
    MaxDamageCaused = d[kMax].asFloat(10);
    TypedDamages.clear();
    for (Node::Iter it = d[kTD].iter(); it.valid(); it.next()) {
        TypedDamage t;
        t.load(it.value());
        TypedDamages.push_back(t);
    }
    DamageDirectionMode = d[kDDM].asInt(DD_BasedOnVelocity);
    DamageCausedKnockbackType = d[kKT].asInt(AddForce);
    DamageCausedKnockbackDirection = d[kKD].asInt();
    DamageCausedKnockbackForce = d[kKF].asVec3(Vec3(10, 10, 10));
    InvincibilityDuration = d[kID].asFloat(0.5f);
    RepeatDamageOverTime = d[kRep].asBool();
    AmountOfRepeats = d[kAR].asInt(3);
    DurationBetweenRepeats = d[kDBR].asFloat(1);
    DamageOverTimeInterruptible = d[kDOTI].asBool(true);
    RepeatedDamageType = load_so<DamageType>(d[kRDT]);
    DamageTakenHealth = ctx.get<Health>(d[kDTH]);
    DamageTakenEveryTime = d[kDTE].asFloat();
    DamageTakenDamageable = d[kDTD].asFloat();
    DamageTakenNonDamageable = d[kDTN].asFloat();
    DamageTakenKnockbackType = d[kDTKT].asInt();
    DamageTakenKnockbackForce = d[kDTKF].asVec3();
    DamageTakenInvincibilityDuration = d[kDTID].asFloat(0.5f);
    HitDamageableFeedback = ctx.get<MMFeedbacks>(d[kHDF]);
    HitNonDamageableFeedback = ctx.get<MMFeedbacks>(d[kHNF]);
    HitAnythingFeedback = ctx.get<MMFeedbacks>(d[kHAF]);
    _hitDamageableEventCalls.load(ctx, d[kHDE]);
    _hitNonDamageableEventCalls.load(ctx, d[kHNE]);
    _hitAnythingEventCalls.load(ctx, d[kHAE]);
    _protectAgainstConstantStreamOfTriggerStayAttacks = d[kProt].asBool();
    _minDurationBetweenHitsToSameHealth = d[kMin2].asFloat(0.2f);
    _avoidPlayingZeroDamageFeedback = d[kAvoid].asBool();
    _canActuallyDealRegularDamage = d[kReg].asBool(true);
    _isPoisonAttack = d[kPois].asBool();
    _dealsRegularDamageOnTopOfPoisonDamage = d[kTop].asBool();
    _poisonDamageRange = d[kPR].asVec2(Vec2(1, 5));
    _amountOfPoisonRepeats = d[kPRep].asInt(4);
    _durationBetweenPoisonRepeats = d[kPBet].asFloat(1);
}

template <class I> static I* interface_in_parent(GameObject* go) {
    for (Transform* t = go ? go->transform() : 0; t; t = t->parent()) {
        if (!t->gameObject()->activeInHierarchy()) continue;
        if (I* p = t->gameObject()->getInterface<I>()) return p;
    }
    return 0;
}

void DamageOnTouch::Initialization() {
    // C#: DamageOnTouch.GrabComponents, DamageOnTouch.InitializeColliders, DamageOnTouch.InitializeFeedbacks
    // C#: DamageOnTouch.InitializeIgnoreList
    if (!m_damageOwner.valid()) m_damageOwner = gameObject();
    _topDownController = getComponent<TopDownController>();
    if (!DamageTakenHealth) DamageTakenHealth = getComponent<Health>();
    _lastDamagePosition = transform()->position();
    // InitializeColliders: the damage area colliders are triggers
    std::vector<Collider2D*> cols;
    gameObject()->getComponents<Collider2D>(cols);
    _twoD = !cols.empty();
    for (u32 i = 0; i < cols.size(); ++i) cols[i]->isTrigger = true;
    if (!_initializedFeedbacks) {
        if (HitDamageableFeedback) HitDamageableFeedback->Initialization();
        if (HitNonDamageableFeedback) HitNonDamageableFeedback->Initialization();
        if (HitAnythingFeedback) HitAnythingFeedback->Initialization();
        _initializedFeedbacks = true;
    }
    // without OnTriggerStay2D an instance is only hit once (until the area is re-armed)
    _allowOnlyOneDamagePerInstance = !(TriggerFilter & OnTriggerStay2D);
    _damageMitigatorProvider = interface_in_parent<IDamageMitigatorProvider>(gameObject());
}

void DamageOnTouch::onEnable() {
    _startTime = Time::time;
    _lastPosition = transform()->position();
    _lastDamagePosition = transform()->position();
}

// C#: DamageOnTouch.ResetHitRecords (the same body; the attacks call onDisable to re-arm an area)
void DamageOnTouch::onDisable() { _lastHitTimeMappings.clear(); }

void DamageOnTouch::onDestroy() {
    HitDamageableEvent.clear();
    HitNonDamageableEvent.clear();
    HitAnythingEvent.clear();
}

void DamageOnTouch::IgnoreGameObject(GameObject* go) {
    for (u32 i = 0; i < _ignoredGameObjects.size(); ++i) if (_ignoredGameObjects[i].get() == go) return;
    _ignoredGameObjects.push_back(Ref<GameObject>(go));
}

void DamageOnTouch::StopIgnoringObject(GameObject* go) {
    for (u32 i = 0; i < _ignoredGameObjects.size(); ++i)
        if (_ignoredGameObjects[i].get() == go) { _ignoredGameObjects.erase(_ignoredGameObjects.begin() + i); return; }
}

void DamageOnTouch::lateUpdate() {
    _positionLastFrame = transform()->position();
    if (GameObject* o = Owner.get()) _ownerPositionLastFrame = o->transform()->position2();
}

void DamageOnTouch::ComputeVelocity() {
    if (Time::deltaTime == 0) return;
    Vec3 p = transform()->position();
    _velocity = (_lastPosition - p) / Time::deltaTime;
    if ((_lastDamagePosition - p).length() > 0.5f) _lastDamagePosition = p;
    _lastPosition = p;
}

void DamageOnTouch::DetermineDamageDirection() {
    switch (DamageDirectionMode) {
    case DD_BasedOnOwnerPosition: {
        if (!Owner.valid()) Owner = gameObject();
        if (!_collidingHealth) return;
        Vec3 d = _collidingHealth->transform()->position() - Owner->transform()->position();
        if (_twoD) d.z = 0;
        _damageDirection = d;
        return;
    }
    case DD_BasedOnVelocity:
        _damageDirection = transform()->position() - _lastDamagePosition;
        break;
    case DD_BasedOnScriptDirection:
        break;          // set through SetDamageScriptDirection
    }
    _damageDirection = _damageDirection.normalized();
}

bool DamageOnTouch::EvaluateAvailability(GameObject* collider) const {
    if (!isActiveAndEnabled() || !collider) return false;
    for (u32 i = 0; i < _ignoredGameObjects.size(); ++i) if (_ignoredGameObjects[i].get() == collider) return false;
    return in_mask(TargetLayerMask, collider->layer()) && Time::time != 0;
}

void DamageOnTouch::playFeedback(MMFeedbacks* fb) {
    if (fb) fb->PlayFeedbacks(transform()->position(), 1.0f);
}

void DamageOnTouch::Colliding(Collider2D* otherCollider) {
    if (!otherCollider) return;
    GameObject* go = otherCollider->gameObject();
    if (!EvaluateAvailability(go)) return;
    _colliderTopDownController = 0;
    _colliderHealth = go->getComponent<Health>();
    if (_colliderHealth) {
        if (_colliderHealth->CurrentHealth > 0) {
            if (_allowOnlyOneDamagePerInstance || _protectAgainstConstantStreamOfTriggerStayAttacks) {
                u32 key = _colliderHealth->instanceId();
                float now = Time::time;
                if (_allowOnlyOneDamagePerInstance && _lastHitTimeMappings.find(key)) return;
                if (_protectAgainstConstantStreamOfTriggerStayAttacks) {
                    const float* last = _lastHitTimeMappings.find(key);
                    if (last && now < *last + _minDurationBetweenHitsToSameHealth) return;
                }
                _lastHitTimeMappings[key] = now;
            }
            OnCollideWithDamageable(_colliderHealth);
        }
    } else {
        OnCollideWithNonDamageable();
        HitNonDamageableEvent.invoke(go);
        _hitNonDamageableEventCalls.invoke(go);
    }
    OnAnyCollision(go);
    HitAnythingEvent.invoke(go);
    _hitAnythingEventCalls.invoke(go);
    playFeedback(HitAnythingFeedback);
}

void DamageOnTouch::OnCollideWithDamageable(Health* health) {
    _collidingHealth = health;
    float damage = Random::range(MinDamageCaused, crab_max(MinDamageCaused, MaxDamageCaused));
    if (health->ResistantToAttacksFromBasicEnemies && _damageMitigatorProvider)
        damage *= _damageMitigatorProvider->GetDamageMitigationFromCritterToBoss(health);
    const std::vector<TypedDamage>* typed = TypedDamages.empty() ? 0 : &TypedDamages;
    if (!health->CanTakeDamageThisFrame()) {
        // the hit is reported as avoided
        if (_canActuallyDealRegularDamage || _isPoisonAttack) {
            HitResponseInfo info;
            info.Instigator = gameObject();
            info.RequestedDamage = info.DamageAfterPreHit = info.FinalDamage = damage;
            info.HitLanded = false;
            info.DidAvoidDamage = true;
            health->OnTookHitInfo.invoke(info);
        }
    } else {
        _colliderTopDownController = health->getComponent<TopDownController>();
        if (!_colliderTopDownController) _colliderTopDownController = health->getComponentInParent<TopDownController>();
        playFeedback(HitDamageableFeedback);
        ApplyKnockback(damage, typed);
        DetermineDamageDirection();
        bool tookDamage = false;
        bool dealRegular = _canActuallyDealRegularDamage && (!_isPoisonAttack || _dealsRegularDamageOnTopOfPoisonDamage);
        if (dealRegular) {
            // a poison attack's regular hit doesn't make the target invincible for the poison ticks
            float invincibility = _isPoisonAttack ? 0.0f : InvincibilityDuration;
            if (!RepeatDamageOverTime) {
                _colliderHealth->DamageFull(damage, DamageOwner(), invincibility, _damageDirection, typed, true, 0, ContextualDeathTip,
                                            _avoidPlayingZeroDamageFeedback, 0);
                tookDamage = _colliderHealth->LastDamageActuallyTaken > 0;
            } else {
                _colliderHealth->DamageOverTime(damage, DamageOwner(), invincibility, invincibility, _damageDirection, typed, AmountOfRepeats,
                                                DurationBetweenRepeats, DamageOverTimeInterruptible, RepeatedDamageType, ContextualDeathTip);
                tookDamage = true;
            }
        }
        if (_isPoisonAttack && (tookDamage || !_dealsRegularDamageOnTopOfPoisonDamage)) {
            if (IDamageStatusController* dsc = interface_in_parent<IDamageStatusController>(_colliderHealth->gameObject()))
                dsc->ApplyPoisonDamage_TdeSupport(Random::range(_poisonDamageRange.x, _poisonDamageRange.y), gameObject(), _damageDirection,
                                                  _amountOfPoisonRepeats, _durationBetweenPoisonRepeats, false, ContextualDeathTip);
        }
        HitDamageableEvent.invoke(_colliderHealth);
        _hitDamageableEventCalls.invoke(_colliderHealth);
    }
    if (DamageTakenDamageable + DamageTakenEveryTime > 0 && _colliderHealth && !_colliderHealth->PreventTakeSelfDamage)
        SelfDamage(DamageTakenDamageable + DamageTakenEveryTime);
}

bool DamageOnTouch::ShouldApplyKnockback(float damage, const std::vector<TypedDamage>* typedDamages) const {
    if (!_colliderHealth) return false;
    if (_colliderHealth->ImmuneToKnockbackIfZeroDamage && _colliderHealth->ComputeDamageOutput(damage, typedDamages, false) == 0) return false;
    if (!_colliderTopDownController || DamageCausedKnockbackForce.dot(DamageCausedKnockbackForce) < 1e-10f) return false;
    if (_colliderHealth->Invulnerable) return false;
    return _colliderHealth->CanGetKnockback(typedDamages);
}

void DamageOnTouch::ApplyKnockback(float damage, const std::vector<TypedDamage>* typedDamages) {
    if (!ShouldApplyKnockback(damage, typedDamages)) return;
    _knockbackForce = DamageCausedKnockbackForce * _colliderHealth->KnockbackForceMultiplier;
    _knockbackForce = _colliderHealth->ComputeKnockbackForce(_knockbackForce, typedDamages);
    ApplyKnockback2D();         // (all the damage areas of this game are 2D)
    if (DamageCausedKnockbackType == AddForce && _colliderTopDownController) {
        _lastKnockbackDirection = _knockbackForce.normalized();
        _colliderTopDownController->Impact(_lastKnockbackDirection, _knockbackForce.length());
    }
}

// Vector3.RotateTowards(current, target, 10 rad, 0): target's direction, current's length
static Vec3 rotate_towards_fully(const Vec3& current, const Vec3& target) {
    float l = target.length();
    return l > 1e-6f ? target * (current.length() / l) : current;
}

static Vec2 normalized_or_zero(const Vec2& v) {
    float l = v.length();
    return l > 1e-5f ? v * (1.0f / l) : Vec2();
}

void DamageOnTouch::ApplyKnockback2D() {
    switch (DamageCausedKnockbackDirection) {
    case BasedOnOwnerPosition: {
        if (!Owner.valid()) Owner = gameObject();
        if (!_colliderTopDownController || !Owner.valid()) return;
        Vec3 p = _colliderTopDownController->transform()->position() - Owner->transform()->position();
        _relativePosition = Vec3(p.x, p.y, 0);
        _knockbackForce = rotate_towards_fully(_knockbackForce, _relativePosition.normalized());
        return;
    }
    case BasedOnSpeed:
        if (!_colliderTopDownController) return;
        _knockbackForce = rotate_towards_fully(_knockbackForce, (_velocity + _colliderTopDownController->Speed).normalized());
        return;
    case BasedOnDirection:
        _knockbackForce = (transform()->position() - _positionLastFrame) * _knockbackForce.length();
        return;
    case BasedOnScriptDirection:
        _knockbackForce = _knockbackScriptDirection * _knockbackForce.length();
        return;
    case BasedOnDirectionOfOwnerMovementRelativePosition_EIC: {
        // pushed sideways off the owner's path, to the side the target is on
        if (!Owner.valid()) Owner = gameObject();
        if (!Owner.valid() || !_colliderTopDownController) return;
        Vec2 ownerPos = Owner->transform()->position2();
        Vec2 move = normalized_or_zero(ownerPos - _ownerPositionLastFrame);
        Vec2 rel = normalized_or_zero(_colliderTopDownController->transform()->position2() - ownerPos);
        Vec2 side = move.x * rel.y - move.y * rel.x > 0 ? Vec2(-move.y, move.x) : Vec2(move.y, -move.x);
        side = normalized_or_zero(side);
        float f = DamageCausedKnockbackForce.length();
        _knockbackForce = Vec3(side.x * f, side.y * f, 0);
        return;
    }
    }
}

void DamageOnTouch::OnCollideWithNonDamageable() {
    if (DamageTakenNonDamageable + DamageTakenEveryTime > 0) SelfDamage(DamageTakenNonDamageable + DamageTakenEveryTime);
    playFeedback(HitNonDamageableFeedback);
}

void DamageOnTouch::SelfDamage(float damage) {
    if (DamageTakenHealth) {
        _damageDirection = Vec3(0, 1, 0);
        DamageTakenHealth->DamageFull(damage, DamageOwner(), 0, _damageDirection, 0, true, 0, 0, false, 0);
    }
    if (_topDownController && _colliderTopDownController) {
        Vec3 total = _velocity + _colliderTopDownController->Speed;
        Vec3 knock = rotate_towards_fully(DamageTakenKnockbackForce, total.normalized());
        if (DamageTakenKnockbackType == AddForce) _topDownController->AddForce(knock);
    }
}

// ------------------------------------------------------------------ trigger forwarders
CRAB_DEFINE_COMPONENT(ATrigger_DamageOnTouch, Component)
CRAB_DEFINE_COMPONENT(TriggerOnEnter2D_DamageOnTouch, ATrigger_DamageOnTouch)
CRAB_DEFINE_COMPONENT(TriggerOnStay2D_DamageOnTouch, ATrigger_DamageOnTouch)
CRAB_DEFINE_COMPONENT(DummyTriggerDamageOnTouch, ATrigger_DamageOnTouch)
CRAB_REGISTER_SCRIPT(TriggerOnEnter2D_DamageOnTouch, "MoreMountains.TopDownEngine.TriggerOnEnter2D_DamageOnTouch")
CRAB_REGISTER_SCRIPT(TriggerOnStay2D_DamageOnTouch, "MoreMountains.TopDownEngine.TriggerOnStay2D_DamageOnTouch")
CRAB_REGISTER_SCRIPT(DummyTriggerDamageOnTouch, "MoreMountains.TopDownEngine.Triggers.DummyTriggerDamageOnTouch")

void ATrigger_DamageOnTouch::load(LoadContext& ctx, const Node& d) {
    static const Key k("_damageOnTouch");
    _damageOnTouch = ctx.get<DamageOnTouch>(d[k]);
}

// ======================================================================= level/game managers
// C#: CheckPoint.Awake (its respawnable listeners list)
void CheckPoint::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kFD("FacingDirection"), kO("CheckPointOrder");
    FacingDirection = d[kFD].asInt(Character::East);
    CheckPointOrder = d[kO].asInt();
}

LevelManager::LevelManager()
    : InitialSpawnPoint(0), RespawnDelay(2), DelayBeforeDeathScreen(1), IntroFadeDuration(1), FaderID(0), SpawnDelay(0),
      UseLevelBounds(true), SetPlayerAsFeedbackRangeCenter(false), m_spawnDelayEnd(-1), m_allowSpawningCharacter(false),
      m_spawned(false) {}

void LevelManager::load(LoadContext& ctx, const Node& d) {
    static const Key kPP("PlayerPrefabs"), kISP("InitialSpawnPoint"), kRD("RespawnDelay"), kDBDS("DelayBeforeDeathScreen"),
        kIntro("IntroFadeDuration"), kFader("FaderID"), kCurve("FadeCurve");
    IntroFadeDuration = d[kIntro].asFloat(1);
    FaderID = d[kFader].asInt();
    FadeCurve.load(d[kCurve]);
    PlayerPrefabs.clear();
    for (Node::Iter it = d[kPP].iter(); it.valid(); it.next()) PlayerPrefabs.push_back(it.value().asRef());
    InitialSpawnPoint = ctx.get<CheckPoint>(d[kISP]);
    RespawnDelay = d[kRD].asFloat(2);
    DelayBeforeDeathScreen = d[kDBDS].asFloat(1);
    static const Key kSD("SpawnDelay"), kULB("UseLevelBounds"), kSPFRC("SetPlayerAsFeedbackRangeCenter");
    SpawnDelay = d[kSD].asFloat();
    UseLevelBounds = d[kULB].asBool(true);
    SetPlayerAsFeedbackRangeCenter = d[kSPFRC].asBool();
}

// C#: Start, InitializationCoroutine (stepped by update: SpawnDelay, then the wait for EIC_allowSpawningCharacter)
void LevelManager::start() { m_spawnDelayEnd = SpawnDelay > 0 ? Time::time + SpawnDelay : -1; }

void LevelManager::update() {
    // C#: LevelManager.InitializationCoroutine, LevelManager.Initialization
    if (m_spawned) return;
    if (m_spawnDelayEnd >= 0 && Time::time < m_spawnDelayEnd) return;
    if (!m_allowSpawningCharacter) return;
    m_spawned = true;
    InstantiatePlayableCharacters();
    // C#-ok: UseLevelBounds (the MMCameraEvent SetConfiner: the camera controller's ListenToSetConfinerEvents is off)
    if (m_players.empty()) return;
    // C#-ok: Initialization (the checkpoints list, the GameManager's points and the start time: no reader in the game)
    TopDownEngineEvent::Trigger(TopDownEngineEvent::SpawnCharacterStarts, 0);
    SpawnSingleCharacter();
    // C#-ok: CheckpointAssignment (assigns the scene's Respawnables to checkpoints: none in the game's data)
    MMFader::TriggerFadeOut(IntroFadeDuration, FadeCurve, FaderID, true);
    TopDownEngineEvent::Trigger(TopDownEngineEvent::LevelStart, 0);
    // C#-ok: MMGameEvent.Trigger, SetPlayerAsFeedbackRangeCenter ("Load" / "CameraBound": no MMGameEvent listener in the
    // game's data; the feedback range centre is off)
    Character* player = m_players[0].get();
    MMCameraEvent::Trigger(MMCameraEvent::SetTargetCharacter, player);
    MMCameraEvent::Trigger(MMCameraEvent::StartFollowing, 0);
}

// the EIC override: each of PlayerPrefabs at the initial spawn point (no scene characters or stored characters)
void LevelManager::InstantiatePlayableCharacters() {
    _initialSpawnPointPosition = InitialSpawnPoint ? InitialSpawnPoint->transform()->position() : Vec3();
    EIC_SpawnPlayer();
}

void LevelManager::EIC_SpawnPlayer() {
    for (u32 i = 0; i < PlayerPrefabs.size(); ++i) {
        Character* c = world().instantiateComponent<Character>(PlayerPrefabs[i]);
        if (!c) continue;
        c->transform()->setPosition(_initialSpawnPointPosition);
        m_players.push_back(Ref<Character>(c));
        OnPlayerSpawned.invoke(c);
    }
}

// C#-ok: GameManager.GetPointsOfEntry (no stored points of entry: the game has one scene)
void LevelManager::SpawnSingleCharacter() {
    if (!InitialSpawnPoint || m_players.empty()) return;
    InitialSpawnPoint->SpawnPlayer(m_players[0].get());
}

void CheckPoint::SpawnPlayer(Character* player) {
    if (!player) return;
    player->RespawnAt(transform()->position(), (Character::FacingDirections)FacingDirection);
}

Event2<int, Character*> MMCameraEvent::Listeners;

void MMPoolableObject::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kLT("LifeTime");
    LifeTime = d[kLT].asFloat();
}

// C#-ok: Size (MMObjectBounds.GetBounds: read by the object poolers' spacing, which no pool in the game uses),
// ExecuteOnEnable / ExecuteOnDisable (empty on all three of the game's poolable objects)
void MMPoolableObject::onEnable() { m_destroyAt = LifeTime > 0 ? Time::time + LifeTime : -1; }

void MMPoolableObject::onDisable() { m_destroyAt = -1; }

void MMPoolableObject::update() {
    if (m_destroyAt >= 0 && Time::time >= m_destroyAt) {
        m_destroyAt = -1;
        Destroy();
    }
}

void MMPoolableObject::Destroy() { gameObject()->setActive(false); }

void GameManager::load(LoadContext& ctx, const Node& d) { (void)ctx; (void)d; }

void GameManager::onEnable() {
    if (m_bound) return;
    m_bound = true;
    TopDownEngineEvent::Listeners.add<GameManager, &GameManager::OnMMEvent>(this);
}

void GameManager::onDisable() {
    if (!m_bound) return;
    m_bound = false;
    TopDownEngineEvent::Listeners.remove<GameManager, &GameManager::OnMMEvent>(this);
}

// C#-ok: MMTimeScaleEvent (MMTimeManager freezes / unfreezes to the normal time scale 1), _inventoryOpen and the
// inventory input (no inventory), LevelManager.ToggleCharacterPause (the stopped time holds the characters)
void GameManager::Pause(int pauseMethod, bool unpauseIfPaused) {
    if (0 < Time::timeScale) {
        Time::timeScale = 0;
        Paused = true;
    } else if (unpauseIfPaused) {
        UnPause(pauseMethod);
    }
}

void GameManager::UnPause(int pauseMethod) {
    (void)pauseMethod;
    Time::timeScale = 1.0f;
    Paused = false;
}

void GameManager::OnMMEvent(int eventType, Character*) {
    if (eventType == TopDownEngineEvent::Pause) Pause(0, true);
    else if (eventType == TopDownEngineEvent::UnPause) UnPause(0);
    else if (eventType == TopDownEngineEvent::TogglePause) TopDownEngineEvent::Trigger(Paused ? TopDownEngineEvent::UnPause : TopDownEngineEvent::Pause, 0);
}

Event2<int, Character*> TopDownEngineEvent::Listeners;
Event1<const MMDamageTakenEvent&> MMDamageTakenEvent::Listeners;

void register_tde_components() {}

} // namespace crab
