#include "tde.h"

namespace crab {

CRAB_DEFINE_COMPONENT(Character, Component)
CRAB_DEFINE_COMPONENT(CharacterAbility, Component)
CRAB_DEFINE_COMPONENT(TopDownController, Component)
CRAB_DEFINE_COMPONENT(TopDownController2D, TopDownController)
CRAB_DEFINE_COMPONENT(CharacterMovement, CharacterAbility)
CRAB_DEFINE_COMPONENT(CharacterOrientation2D, CharacterAbility)
CRAB_DEFINE_SO(DamageType, ScriptableObject)
CRAB_DEFINE_COMPONENT(DamageResistance, Component)
CRAB_DEFINE_COMPONENT(DamageResistanceProcessor, Component)
CRAB_DEFINE_COMPONENT(Health, Component)
CRAB_DEFINE_COMPONENT(DamageOnTouch, Component)
CRAB_DEFINE_COMPONENT(CheckPoint, Component)
CRAB_DEFINE_COMPONENT(LevelManager, Component)
CRAB_DEFINE_COMPONENT(GameManager, Component)

CRAB_REGISTER_SCRIPT(TopDownController2D, "MoreMountains.TopDownEngine.TopDownController2D")
CRAB_REGISTER_SCRIPT(CharacterMovement, "MoreMountains.TopDownEngine.CharacterMovement")
CRAB_REGISTER_SCRIPT(CharacterOrientation2D, "MoreMountains.TopDownEngine.CharacterOrientation2D")
CRAB_REGISTER_SCRIPT(DamageResistance, "MoreMountains.TopDownEngine.DamageResistance")
CRAB_REGISTER_SCRIPT(DamageResistanceProcessor, "MoreMountains.TopDownEngine.DamageResistanceProcessor")
CRAB_REGISTER_SCRIPT(Health, "MoreMountains.TopDownEngine.Health")
CRAB_REGISTER_SCRIPT(DamageOnTouch, "MoreMountains.TopDownEngine.DamageOnTouch")
CRAB_REGISTER_SCRIPT(CheckPoint, "MoreMountains.TopDownEngine.CheckPoint")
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
    CacheAbilities();
    m_orientation2D = FindAbility<CharacterOrientation2D>();
    if (CharacterType == Player) SetInputManager(&PlayerInputBridge::get());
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

void Character::UpdateAnimators() {
    for (u32 i = 0; i < _characterAbilities.size(); ++i) {
        CharacterAbility* a = _characterAbilities[i];
        if (a->enabled() && a->AbilityInitialized()) a->UpdateAnimator();
    }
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

void Character::Reset() {
    if (_controller) _controller->Reset();
    if (CharacterHealth) CharacterHealth->ResetHealthToMaxHealth();
    ConditionState.ChangeState(CharacterStates::Normal);
    MovementState.ChangeState(CharacterStates::Idle);
}

void Character::RespawnAt(const Vec3& pos, FacingDirections dir) {
    transform()->setPosition(pos);
    if (!gameObject()->activeSelf()) gameObject()->setActive(true);
    ConditionState.ChangeState(CharacterStates::Normal);
    if (CharacterHealth) CharacterHealth->ResetHealthToMaxHealth();
    if (m_orientation2D) m_orientation2D->Face(dir);
}

void Character::OnDeath() {
    ConditionState.ChangeState(CharacterStates::Dead);
    for (u32 i = 0; i < _characterAbilities.size(); ++i) _characterAbilities[i]->OnDeath();
}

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
    : Gravity(40), GravityActive(true), Grounded(true), JustGotGrounded(false), Friction(0), FreeMovement(true) {}

void TopDownController::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kG("Gravity"), kGA("GravityActive"), kFr("Friction"), kFree("FreeMovement");
    Gravity = d[kG].asFloat(40);
    GravityActive = d[kGA].asBool(true);
    Friction = d[kFr].asFloat();
    FreeMovement = d[kFree].asBool(true);
}

void TopDownController::awake() {
    CurrentDirection = Vec3(1, 0, 0);
    _positionLastFrame = transform()->position();
}

void TopDownController::update() {
    HandleFriction();
    DetermineDirection();
}

void TopDownController::lateUpdate() { ComputeSpeed(); }

void TopDownController::ComputeSpeed() {
    Vec3 p = transform()->position();
    if (Time::deltaTime > 0) {
        VelocityLastFrame = Velocity;
        Speed = (p - _positionLastFrame) / Time::deltaTime;
        Velocity = Speed;
        Acceleration = (Velocity - VelocityLastFrame) / Time::deltaTime;
    }
    _positionLastFrame = p;
}

void TopDownController::Reset() {
    _impact = Vec3();
    Speed = Velocity = VelocityLastFrame = Acceleration = Vec3();
    CurrentMovement = AddedForce = Vec3();
    Grounded = true;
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
    if (_impact.length() > 0.2f) {
        if (_rigidBody) _rigidBody->addForce(Vec2(_impact.x, _impact.y));
        _impact = Vec3::lerp(_impact, Vec3(), 5.0f * Time::deltaTime);
    }
}

void TopDownController2D::fixedUpdate() {
    ApplyImpact();
    if (!FreeMovement) return;
    if (Friction > 1) CurrentMovement = CurrentMovement / Friction;
    if (Friction > 0 && Friction < 1) CurrentMovement = Vec3::lerp(Speed, CurrentMovement, clamp01(Time::deltaTime * Friction));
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
      MovementForbidden(false), MovementSpeedMaxMultiplier(1e9f), MovementSpeedMultiplier(1), _movementSpeed(0),
      _horizontalMovement(0), _verticalMovement(0), _acceleration(0) {}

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
}

void CharacterMovement::Initialization() {
    CharacterAbility::Initialization();
    ResetSpeed();
    MovementSpeedMultiplier = 1;
    MovementForbidden = false;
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
        PlayAbilityStartFeedbacks();
    }
    if (mv.CurrentState == CharacterStates::Walking && cm <= IdleThreshold) {
        mv.ChangeState(CharacterStates::Idle);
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
    : FacingMode(MovementDirection), ModelShouldFlip(true), ModelFlipValueLeft(-1, 1, 1), ModelFlipValueRight(1, 1, 1),
      ModelShouldRotate(false), InitialFacingDirection(Character::East), AbsoluteThresholdMovement(0.5f),
      AbsoluteThresholdWeapon(0.5f), CurrentFacingDirection(Character::East), IsFacingRight(true), _direction(1),
      _lastNonNullXMovement(0), _timeNeededInDirection(0), _timeInIntendedDirection(0), _intendedDirection(1) {}

void CharacterOrientation2D::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kFM("FacingMode"), kMSF("ModelShouldFlip"), kL("ModelFlipValueLeft"), kR("ModelFlipValueRight"),
        kMSR("ModelShouldRotate"), kIFD("InitialFacingDirection"), kATM("AbsoluteThresholdMovement"),
        kATW("AbsoluteThresholdWeapon"), kTN("_timeNeededToBeSpentMovingInDirectionBeforeFacing");
    FacingMode = d[kFM].asInt(1);
    ModelShouldFlip = d[kMSF].asBool(true);
    ModelFlipValueLeft = d[kL].asVec3(Vec3(-1, 1, 1));
    ModelFlipValueRight = d[kR].asVec3(Vec3(1, 1, 1));
    ModelShouldRotate = d[kMSR].asBool();
    InitialFacingDirection = d[kIFD].asInt(Character::East);
    AbsoluteThresholdMovement = d[kATM].asFloat(0.5f);
    AbsoluteThresholdWeapon = d[kATW].asFloat(0.5f);
    _timeNeededInDirection = d[kTN].asFloat();
}

void CharacterOrientation2D::Initialization() {
    CharacterAbility::Initialization();
    Face((Character::FacingDirections)InitialFacingDirection);
}

void CharacterOrientation2D::Face(Character::FacingDirections dir) {
    CurrentFacingDirection = dir;
    if (dir == Character::West) FaceDirection(-1);
    if (dir == Character::East) FaceDirection(1);
}

void CharacterOrientation2D::FaceDirection(int d) {
    _direction = d;
    IsFacingRight = d > 0;
    CurrentFacingDirection = d > 0 ? Character::East : Character::West;
    FlipModel(d);
}

void CharacterOrientation2D::FlipModel(int d) {
    if (!ModelShouldFlip || !_model.valid()) return;
    _model->transform()->setLocalScale(d > 0 ? ModelFlipValueRight : ModelFlipValueLeft);
}

void CharacterOrientation2D::ProcessAbility() {
    if (!_controller || !AbilityAuthorized()) return;
    if (_character && _character->ConditionState.CurrentState != CharacterStates::Normal) return;
    int wanted = _direction;
    if (FacingMode == MovementDirection || FacingMode == Both) {
        float x = _controller->CurrentMovement.x;
        if (fabsf(x) > AbsoluteThresholdMovement) wanted = x > 0 ? 1 : -1;
    }
    if (FacingMode == WeaponDirection || FacingMode == Both) {
        if (fabsf(WeaponAimDirection.x) > AbsoluteThresholdWeapon) wanted = WeaponAimDirection.x > 0 ? 1 : -1;
    }
    if (wanted != _direction) {
        if (wanted != _intendedDirection) { _intendedDirection = wanted; _timeInIntendedDirection = 0; }
        _timeInIntendedDirection += Time::deltaTime;
        if (_timeInIntendedDirection >= _timeNeededInDirection) FaceDirection(wanted);
    } else {
        _intendedDirection = _direction;
        _timeInIntendedDirection = 0;
    }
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

void DamageResistance::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kP("Priority"), kL("Label"), kDTM("DamageTypeMode"), kTR("TypeResistance"), kDMM("DamageModifierMode"),
        kDM("DamageMultiplier"), kFDR("FlatDamageReduction"), kCD("ClampDamage"), kDMC("DamageModifierClamps"),
        kIK("ImmuneToKnockback"), kKM("KnockbackMultiplier");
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
}

void DamageResistanceProcessor::awake() {
    DamageResistanceList = PermanentDamageResistanceList;
    if (AutoFillDamageResistanceList && DamageResistanceList.empty())
        gameObject()->getComponentsInChildren<DamageResistance>(DamageResistanceList, true);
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
    : CurrentHealth(10), CurrentPlating(0), Invulnerable(false), InitialHealth(10), MaximumHealth(10), ResetHealthOnEnable(true),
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
    InitializeCurrentHealth();
    _initialized = true;
}

void Health::InitializeCurrentHealth() {
    SetHealth(MasterHealth ? MasterHealth->CurrentHealth : InitialHealth);
    CurrentPlating = InitialPlating;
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
        OnSuccessfulDodge.invoke(this);
        return info;
    }
    float preHit = requested;
    for (u32 i = 0; i < OnPreHit.size(); ++i) preHit = OnPreHit[i]->ModifyPreHit(preHit, instigator);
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
        playFeedback(fb, 1.0f);
    }
    if (_avoidUpdatingHpWhen0Damage && damage <= 0) {
        OnTookHitInfo.invoke(info);
        return info;
    }
    float absorbed = 0, rest = damage;
    if (!pierce && CurrentPlating > 0) {
        absorbed = crab_min(CurrentPlating, damage);
        rest = damage - absorbed;
        CurrentPlating -= absorbed;
        if (absorbed > 0) playFeedback(PlatingHitTakenMMFeedbacks);
        OnPlatingChanged.invoke(this);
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
    if (TargetAnimator) TargetAnimator->setTrigger("Damage");
    if (LastDamageActuallyTaken > 0) {
        MMFeedbacks* fb = damageMode == 1 ? NonZeroPoisonDamageTakenMMFeedbacks
                        : (typed && !typed->empty() ? NonZeroPassiveDamageTakenMMFeedbacks : NonZeroDamageTakenMMFeedbacks);
        playFeedback(fb);
    }
    UpdateHealthBar(true);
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

void Health::Revive() {
    if (!_initialized) return;
    if (_collider2D) _collider2D->setEnabled(true);
    if (_controller) { _controller->setEnabled(true); _controller->CollisionsOn(); _controller->Reset(); }
    if (ChangeLayerOnDeath) gameObject()->setLayer(_initialLayer);
    if (Model.valid()) Model->setActive(true);
    ResetHealthToMaxHealth();
    DamageEnabled();
    _invulnerableUntil = 0;
    if (_character) _character->OnRevive();
    OnRevive.invoke(this);
}

void Health::ReceiveHealth(float h, GameObject* instigator) {
    if (MasterHealth) { MasterHealth->ReceiveHealth(h, instigator); return; }
    SetHealth(crab_min(CurrentHealth + h, MaximumHealth));
    LastHealed = h;
    if (h > 0) playFeedback(HealMMFeedbacks);
}

void Health::SetHealth(float h) {
    CurrentHealth = h;
    OnHealthChanged.invoke(this);
}

void Health::ResetHealthToMaxHealth() {
    CurrentHealth = MaximumHealth;
    CurrentPlating = MaximumPlating;
    OnHealthChanged.invoke(this);
    OnPlatingChanged.invoke(this);
}

void Health::SetMaximumPlating(float p) {
    MaximumPlating = p;
    if (CurrentPlating > p) CurrentPlating = p;
    OnPlatingChanged.invoke(this);
}

void Health::SetCurrentPlating(float p) {
    CurrentPlating = crab_clamp(p, 0.0f, MaximumPlating);
    OnPlatingChanged.invoke(this);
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
    : TargetLayerMask(0xFFFFFFFF), TriggerFilter(OnTriggerEnter2D | OnTriggerStay2D), MinDamageCaused(10), MaxDamageCaused(10),
      DamageDirectionMode(0), DamageCausedKnockbackType(1), DamageCausedKnockbackDirection(0), InvincibilityDuration(0.5f),
      DamageTakenHealth(0), DamageTakenEveryTime(0), DamageTakenDamageable(0), DamageTakenNonDamageable(0),
      ContextualDeathTip(0), DamageTakenInvincibilityDuration(0.5f), _minDurationBetweenHitsToSameHealth(0), _allowOnlyOneDamagePerInstance(false) {}

void DamageOnTouch::load(LoadContext& ctx, const Node& d) {
    static const Key kTLM("TargetLayerMask"), kOwner("Owner"), kTF("TriggerFilter"), kMin("MinDamageCaused"), kMax("MaxDamageCaused"),
        kTD("TypedDamages"), kDDM("DamageDirectionMode"), kKT("DamageCausedKnockbackType"), kKD("DamageCausedKnockbackDirection"),
        kKF("DamageCausedKnockbackForce"), kID("InvincibilityDuration"), kDTH("DamageTakenHealth"), kDTE("DamageTakenEveryTime"),
        kDTD("DamageTakenDamageable"), kDTN("DamageTakenNonDamageable"), kDTID("DamageTakenInvincibilityDuration"),
        kMin2("_minDurationBetweenHitsToSameHealth"), kOne("_allowOnlyOneDamagePerInstance");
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
    DamageDirectionMode = d[kDDM].asInt();
    DamageCausedKnockbackType = d[kKT].asInt(1);
    DamageCausedKnockbackDirection = d[kKD].asInt();
    DamageCausedKnockbackForce = d[kKF].asVec3();
    InvincibilityDuration = d[kID].asFloat(0.5f);
    DamageTakenHealth = ctx.get<Health>(d[kDTH]);
    DamageTakenEveryTime = d[kDTE].asFloat();
    DamageTakenDamageable = d[kDTD].asFloat();
    DamageTakenNonDamageable = d[kDTN].asFloat();
    DamageTakenInvincibilityDuration = d[kDTID].asFloat(0.5f);
    _minDurationBetweenHitsToSameHealth = d[kMin2].asFloat();
    _allowOnlyOneDamagePerInstance = d[kOne].asBool();
}

void DamageOnTouch::awake() {
    _lastPosition = transform()->position();
    if (!Owner.valid()) Owner = gameObject();
}

void DamageOnTouch::onEnable() { _lastHitTimes.clear(); }

void DamageOnTouch::update() {
    Vec3 p = transform()->position();
    if (Time::deltaTime > 0) _velocity = (p - _lastPosition) / Time::deltaTime;
    _lastPosition = p;
}

void DamageOnTouch::lateUpdate() {}

bool DamageOnTouch::isIgnored(GameObject* go) const {
    for (u32 i = 0; i < _ignored.size(); ++i)
        if (_ignored[i].get() == go) return true;
    return false;
}

void DamageOnTouch::StopIgnoringObject(GameObject* go) {
    for (u32 i = 0; i < _ignored.size(); ++i)
        if (_ignored[i].get() == go) { _ignored.erase(_ignored.begin() + i); return; }
}

void DamageOnTouch::onTriggerEnter2D(Collider2D* c) {
    if (TriggerFilter & OnTriggerEnter2D) Colliding(c->gameObject());
}

void DamageOnTouch::onTriggerStay2D(Collider2D* c) {
    if (TriggerFilter & OnTriggerStay2D) Colliding(c->gameObject());
}

void DamageOnTouch::Colliding(GameObject* collider) {
    if (!isActiveAndEnabled() || !collider) return;
    if (isIgnored(collider)) return;
    if (!in_mask(TargetLayerMask, collider->layer())) return;
    Health* h = collider->getComponent<Health>();
    if (h && h->isActiveAndEnabled()) {
        if (h->CurrentHealth > 0) OnCollideWithDamageable(h);
    } else {
        OnCollideWithNonDamageable();
    }
    HitAnythingEvent.invoke(collider);
}

void DamageOnTouch::OnCollideWithDamageable(Health* h) {
    if (!h->CanTakeDamageThisFrame()) return;
    u32 id = h->instanceId();
    if (_minDurationBetweenHitsToSameHealth > 0) {
        float* last = _lastHitTimes.find(id);
        if (last && Time::time - *last < _minDurationBetweenHitsToSameHealth) return;
    }
    if (_allowOnlyOneDamagePerInstance && _lastHitTimes.find(id)) return;
    _lastHitTimes[id] = Time::time;
    Vec3 dir;
    Vec3 owner = Owner.valid() ? Owner->transform()->position() : transform()->position();
    if (DamageDirectionMode == DD_BasedOnVelocity) dir = _velocity.normalized();
    else if (DamageDirectionMode == DD_BasedOnScriptDirection) dir = _damageScriptDirection;
    else dir = (h->transform()->position() - owner).normalized();
    float damage = ComputeDamage();
    // knockback
    TopDownController* ctrl = h->getComponentInParent<TopDownController>();
    if (ctrl && DamageCausedKnockbackType == AddForce && !h->ImmuneToKnockback) {
        Vec3 kb;
        if (DamageCausedKnockbackDirection == BasedOnSpeed) kb = _velocity.normalized();
        else if (DamageCausedKnockbackDirection == BasedOnScriptDirection) kb = _knockbackScriptDirection;
        else kb = (ctrl->transform()->position() - owner).normalized();
        float force = DamageCausedKnockbackForce.x * h->KnockbackForceMultiplier;
        if (force != 0 && !(h->ImmuneToKnockbackIfZeroDamage && damage <= 0)) ctrl->Impact(kb, force);
    }
    h->Damage(damage, Owner.get(), InvincibilityDuration, InvincibilityDuration, dir, TypedDamages.empty() ? 0 : &TypedDamages);
    HitDamageableEvent.invoke(h);
    if (DamageTakenHealth && (DamageTakenEveryTime + DamageTakenDamageable) > 0)
        DamageTakenHealth->Damage(DamageTakenEveryTime + DamageTakenDamageable, gameObject(), 0, DamageTakenInvincibilityDuration, Vec3());
}

// ======================================================================= level/game managers
void CheckPoint::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kFD("FacingDirection"), kO("CheckPointOrder");
    FacingDirection = d[kFD].asInt(Character::East);
    CheckPointOrder = d[kO].asInt();
}

LevelManager::LevelManager() : InitialSpawnPoint(0), RespawnDelay(2), DelayBeforeDeathScreen(1) {}

void LevelManager::load(LoadContext& ctx, const Node& d) {
    static const Key kPP("PlayerPrefabs"), kISP("InitialSpawnPoint"), kRD("RespawnDelay"), kDBDS("DelayBeforeDeathScreen");
    PlayerPrefabs.clear();
    for (Node::Iter it = d[kPP].iter(); it.valid(); it.next()) PlayerPrefabs.push_back(it.value().asRef());
    InitialSpawnPoint = ctx.get<CheckPoint>(d[kISP]);
    RespawnDelay = d[kRD].asFloat(2);
    DelayBeforeDeathScreen = d[kDBDS].asFloat(1);
}

void LevelManager::start() { SpawnPlayers(); }

void LevelManager::SpawnPlayers() {
    for (u32 i = 0; i < PlayerPrefabs.size(); ++i) {
        Vec3 pos = InitialSpawnPoint ? InitialSpawnPoint->transform()->position() : Vec3();
        Character* c = world().instantiateComponent<Character>(PlayerPrefabs[i]);
        if (!c) continue;
        c->transform()->setPosition(pos);
        if (InitialSpawnPoint && c->Orientation2D()) c->Orientation2D()->Face((Character::FacingDirections)InitialSpawnPoint->FacingDirection);
        m_players.push_back(Ref<Character>(c));
        OnPlayerSpawned.invoke(c);
    }
}

void GameManager::load(LoadContext& ctx, const Node& d) { (void)ctx; (void)d; }

void GameManager::Pause(bool pauseMenu) {
    (void)pauseMenu;
    if (Paused) return;
    m_savedTimeScale = Time::timeScale;
    Time::timeScale = 0;
    Paused = true;
}

void GameManager::UnPause(bool pauseMenu) {
    (void)pauseMenu;
    if (!Paused) return;
    Time::timeScale = m_savedTimeScale;
    Paused = false;
}

Event2<int, Character*> TopDownEngineEvent::Listeners;

void register_tde_components() {}

} // namespace crab
