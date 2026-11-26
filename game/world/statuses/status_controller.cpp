#include "status_controller.h"
#include "../target_cursor.h"
#include "../characters/stat_character.h"
#include "../ai/ai_detection.h"
#include "../combat/combat.h"
#include "../../feedbacks/mmf.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/anim/animator.h"

namespace crab {

CRAB_DEFINE_COMPONENT(StatusController, Component)
CRAB_REGISTER_SCRIPT(StatusController, "World.Statuses.StatusController")
CRAB_DEFINE_COMPONENT(HitReactionController, Component)
CRAB_REGISTER_SCRIPT(HitReactionController, "World.Characters.HitReactionController")
CRAB_DEFINE_COMPONENT(CourtedTargetController, Component)
CRAB_REGISTER_SCRIPT(CourtedTargetController, "World.Statuses.CourtedTargetController")
CRAB_DEFINE_COMPONENT(AddStatusDuringMovementState, Component)
CRAB_REGISTER_SCRIPT(AddStatusDuringMovementState, "World.Statuses.AddStatusDuringMovementState")
CRAB_DEFINE_COMPONENT(FlickerFullShieldOnHit, Component)
CRAB_REGISTER_SCRIPT(FlickerFullShieldOnHit, "World.Statuses.FlickerFullShieldOnHit")

static const u32 COURTED_ANIM_HASH = crc32_str("IsCourted");
static const u32 CHARMED_BY_BOSS_ANIM_HASH = crc32_str("IsCharmedByBoss");
static const u32 IS_STUNNED_ANIM_HASH = crc32_str("Stunned");
static const u32 HIT_ANIM_HASH = crc32_str("OnHit");
static const int ARCHETYPE_SPECIAL_KRABKEN_TENTACLE = 2100;

static void set_active(GameObject* go, bool active) {
    if (go) go->setActive(active);
}

// ======================================================================= StatusController
StatusController::StatusController()
    : _character(0), _animator(0), _charmedTracker(0), _charmedAnimator(0), _trackerRoot(0), _alphaStarTracker(0), _bossTracker(0),
      _regularCharmedColourTint(1, 1, 1, 1), _courtedByPlayerColourTint(1, 1, 1, 1), _freezingRoot(0), _freezingMaskTransform(0),
      _freezingBumpFeedback(0), _freezingShrinkFeedback(0), _freezingDamageImage(0), _freezingBuildupDecreaseArrow(0), _burningRoot(0),
      _burningMaskTransform(0), _burningBumpFeedback(0), _burningShrinkFeedback(0), _burningDamageImage(0), _burningBuildupDecreaseArrow(0),
      _rainingRoot(0), _rainingMaskTransform(0), _rainingBumpFeedback(0), _rainingShrinkFeedback(0), _soakBuildupDecreaseArrow(0),
      m_statusBound(false), m_sizeBound(false) {}

void StatusController::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kSize("_characterSizeToStatusSizeModifier"), kMap("_statusEffectDataMappings"), kKeys("m_keys"),
        kValues("m_values"), kRenderer("_renderer"), kAssoc("_associatedGameObject"), kAppear("_appearSfx"), kDisappear("_disappearSfx"),
        kCharmed("_charmedTracker"), kCharmedAnim("_charmedAnimator"), kTrackerRoot("_trackerRoot"), kAlpha("_alphaStarTracker"),
        kBoss("_bossTracker"), kCourted("_courtedByPlayerColourTint"), kFRoot("_freezingRoot"), kFMask("_freezingMaskTransform"),
        kFBump("_freezingBumpFeedback"), kFShrink("_freezingShrinkFeedback"), kFImage("_freezingDamageImage"), kFColour("_freezingDamageColour"),
        kFArrow("_freezingBuildupDecreaseArrow"), kBRoot("_burningRoot"), kBMask("_burningMaskTransform"), kBBump("_burningBumpFeedback"),
        kBShrink("_burningShrinkFeedback"), kBImage("_burningDamageImage"), kBColour("_burningDamageColour"),
        kBArrow("_burningBuildupDecreaseArrow"), kRRoot("_rainingRoot"), kRMask("_rainingMaskTransform"), kRBump("_rainingBumpFeedback"),
        kRShrink("_rainingShrinkFeedback"), kSArrow("_soakBuildupDecreaseArrow");
    _animator = ctx.get<Animator>(d[kAnim]);
    _characterSizeToStatusSizeModifier.load(d[kSize]);
    Node keys = d[kMap][kKeys], values = d[kMap][kValues];
    for (u32 i = 0; i < keys.size() && i < values.size(); ++i) {
        Node v = values.at(i);
        StatusDataMappingEntry e;
        e._renderer = ctx.get<SpriteRenderer>(v[kRenderer]);
        e._associatedGameObject = ctx.gameObject(v[kAssoc]);
        e._appearSfx.load(v[kAppear]);
        e._disappearSfx.load(v[kDisappear]);
        _statusEffectDataMappings[keys.i32(i)] = e;
    }
    _charmedTracker = ctx.get<TargetCursor>(d[kCharmed]);
    _charmedAnimator = ctx.get<Animator>(d[kCharmedAnim]);
    _trackerRoot = ctx.gameObject(d[kTrackerRoot]);
    _alphaStarTracker = ctx.get<TargetCursor>(d[kAlpha]);
    _bossTracker = ctx.get<TargetCursor>(d[kBoss]);
    _courtedByPlayerColourTint = d[kCourted].asColor();
    _freezingRoot = ctx.gameObject(d[kFRoot]);
    _freezingMaskTransform = ctx.transform(d[kFMask]);
    _freezingBumpFeedback = ctx.get<MMF_Player>(d[kFBump]);
    _freezingShrinkFeedback = ctx.get<MMF_Player>(d[kFShrink]);
    _freezingDamageImage = ctx.get<SpriteRenderer>(d[kFImage]);
    _freezingDamageColour.load(d[kFColour]);
    _freezingBuildupDecreaseArrow = ctx.gameObject(d[kFArrow]);
    _burningRoot = ctx.gameObject(d[kBRoot]);
    _burningMaskTransform = ctx.transform(d[kBMask]);
    _burningBumpFeedback = ctx.get<MMF_Player>(d[kBBump]);
    _burningShrinkFeedback = ctx.get<MMF_Player>(d[kBShrink]);
    _burningDamageImage = ctx.get<SpriteRenderer>(d[kBImage]);
    _burningDamageColour.load(d[kBColour]);
    _burningBuildupDecreaseArrow = ctx.gameObject(d[kBArrow]);
    _rainingRoot = ctx.gameObject(d[kRRoot]);
    _rainingMaskTransform = ctx.transform(d[kRMask]);
    _rainingBumpFeedback = ctx.get<MMF_Player>(d[kRBump]);
    _rainingShrinkFeedback = ctx.get<MMF_Player>(d[kRShrink]);
    _soakBuildupDecreaseArrow = ctx.gameObject(d[kSArrow]);
}

// remembers the charm icon tint, then hides every status icon
void StatusController::awake() {
    // C#-ok: CurrentStatus, _appliedStatusChanges (the character's StatusSet)

    std::map<int, StatusDataMappingEntry>::iterator charm = _statusEffectDataMappings.find(Status_Charmed);
    if (charm != _statusEffectDataMappings.end() && charm->second._renderer) _regularCharmedColourTint = charm->second._renderer->color();
    ResetStatuses();
}

void StatusController::onDestroy() {
    // C#-ok: UnBind, _eventBinder (Unbind)

    Unbind();
    _character = 0;
}

void StatusController::Unbind() {
    StatCharacter* c = m_characterRef.valid() ? _character : 0;
    if (c && m_statusBound) {
        c->Status().OnStatusAdded.remove<StatusController, &StatusController::OnStatusAdded>(this);
        c->Status().OnStatusRemoved.remove<StatusController, &StatusController::OnStatusRemoved>(this);
        c->Status().OnStatusApplied.remove<StatusController, &StatusController::OnStatusApplied>(this);
    }
    if (c && m_sizeBound && c->EntityStats()) c->EntityStats()->Size.OnChanged.remove<StatusController, &StatusController::ResetSize>(this);
    m_statusBound = m_sizeBound = false;
}

int StatusController::CurrentStatus() const {
    return m_characterRef.valid() && _character ? (int)_character->Status().flags() : 0;
}

// the statuses whose icons are showing.  The game keeps CurrentStatus on the controller itself, so OnDisable still
// clears the icons after the pool let go of the character; here the status lives on the character, and a returned
// controller (unbound first, then disabled) would keep a Turtoid's shell or a Sandshark's shield up for the next
// enemy it is handed to.
int StatusController::DisplayedStatus() const {
    int shown = 0;
    for (std::map<int, StatusDataMappingEntry>::const_iterator it = _statusEffectDataMappings.begin(); it != _statusEffectDataMappings.end(); ++it)
        if (it->second._renderer && it->second._renderer->enabled()) shown |= it->first;
    return shown;
}

void StatusController::Initialize(StatCharacter* character) {
    // C#-ok: Bind, _eventBinder (direct listeners, removed in Unbind)

    Unbind();
    _character = character;
    m_characterRef = character;
    ResetThermometer();
    set_active(_rainingRoot, false);
    if (!character) return;
    ResetSize();
    character->Status().OnStatusAdded.add<StatusController, &StatusController::OnStatusAdded>(this);
    character->Status().OnStatusRemoved.add<StatusController, &StatusController::OnStatusRemoved>(this);
    character->Status().OnStatusApplied.add<StatusController, &StatusController::OnStatusApplied>(this);
    m_statusBound = true;
    // enemies resize their icons with the Size stat
    if (!character->IsPlayerCharacter() && character->EntityStats()) {
        character->EntityStats()->Size.OnChanged.add<StatusController, &StatusController::ResetSize>(this);
        m_sizeBound = true;
    }
    // statuses the character already has
    u32 f = character->Status().flags();
    for (int b = 0; b < 32; ++b)
        if (f & (1u << b)) { OnStatusAdded(1 << b); OnStatusApplied(1 << b); }
}

// keeps the icons the same on screen size whatever the character scale
void StatusController::ResetSize() {
    if (!m_characterRef.valid() || !_character) return;
    float sx = _character->transform()->localScale().x;
    float modifier = _characterSizeToStatusSizeModifier.empty() ? 1.0f : _characterSizeToStatusSizeModifier.evaluate(sx);
    float s = modifier != 0.0f ? sx / modifier : sx;
    if (s != 0.0f) transform()->setLocalScale(Vec3(1.0f / s, 1.0f / s, 1.0f / s));
}

// every icon goes, and the character silently loses the statuses (no removal events, as in the game)
void StatusController::ResetStatuses() {
    // C#-ok: CurrentStatus, _appliedStatusChanges (StatusSet::ResetSilently)

    std::vector<int> statuses;
    for (std::map<int, StatusDataMappingEntry>::iterator it = _statusEffectDataMappings.begin(); it != _statusEffectDataMappings.end(); ++it) {
        if (it->second._renderer) {
            it->second._renderer->setEnabled(false);
            set_active(it->second._associatedGameObject, false);
        }
        statuses.push_back(it->first);
    }
    if (m_characterRef.valid() && _character) _character->Status().ResetSilently(statuses);
    set_active(_trackerRoot, false);
    if (_charmedTracker) _charmedTracker->StopTracking(true);
}

void StatusController::onDisable() {
    if ((CurrentStatus() | DisplayedStatus()) != 0) ResetStatuses();
    ResetToInitialState();
}

void StatusController::ResetToInitialState() {
    if ((CurrentStatus() | DisplayedStatus()) != 0) ResetStatuses();
    if (_alphaStarTracker) {
        _alphaStarTracker->gameObject()->setActive(false);
        _alphaStarTracker->StopTracking(true);
        RefreshAlphaOrBossTrackerParent();
    }
    if (_bossTracker) {
        _bossTracker->gameObject()->setActive(false);
        _bossTracker->StopTracking(true);
        RefreshAlphaOrBossTrackerParent();
    }
    if (_charmedTracker) _charmedTracker->StopTracking(true);
    if (_charmedAnimator) _charmedAnimator->setBool(CHARMED_BY_BOSS_ANIM_HASH, false);
    if (m_characterRef.valid() && _character && _character->animator()) _character->animator()->setBool(IS_STUNNED_ANIM_HASH, false);
    if (_charmedAnimator) _charmedAnimator->setBool(COURTED_ANIM_HASH, false);
}

void StatusController::OnReturnedBackToSpawningPool() {
    Unbind();
    _character = 0;
    m_characterRef.reset();
}

void StatusController::SetAlpha(bool isAlpha) {
    if (!_alphaStarTracker) return;
    _alphaStarTracker->gameObject()->setActive(isAlpha);
    if (isAlpha) _alphaStarTracker->SetTarget(_alphaStarTracker->transform()->parent());
    else _alphaStarTracker->StopTracking(true);
    RefreshAlphaOrBossTrackerParent();
}

void StatusController::SetBoss(bool isBoss, bool showTracker) {
    if (!_bossTracker) return;
    _bossTracker->gameObject()->setActive(isBoss);
    if (showTracker && isBoss) _bossTracker->SetTarget(_bossTracker->transform()->parent());
    else _bossTracker->StopTracking(true);
    RefreshAlphaOrBossTrackerParent();
}

void StatusController::SetIsCourtedByPlayer(bool isCourtedByPlayer) {
    if (!_charmedAnimator) return;
    _charmedAnimator->setBool(COURTED_ANIM_HASH, isCourtedByPlayer);
    if (isCourtedByPlayer) _charmedAnimator->setBool(CHARMED_BY_BOSS_ANIM_HASH, false);
}

void StatusController::RefreshAlphaOrBossTrackerParent() {
    if (!_bossTracker || !_alphaStarTracker || !_trackerRoot) return;
    bool show = _bossTracker->gameObject()->activeSelf() || _alphaStarTracker->gameObject()->activeSelf();
    if (_trackerRoot->activeSelf() != show) _trackerRoot->setActive(show);
}

// AddStatus side of the game's StatusController: icons, and the charm tracker (only while charmed by the player)
void StatusController::OnStatusAdded(int status) { UpdateStatus(status); }

// every charm (not only the first): the tracker follows a player charm, a boss charm hides it
void StatusController::OnStatusApplied(int status) {
    if (status != Status_Charmed) return;
    AIDetectionController* ai = getComponentInParent<AIDetectionController>();
    bool charmedByPlayer = ai && ai->IsCharmed() && ai->IsCharmedByPlayer();
    if (_charmedTracker) {
        if (!charmedByPlayer) _charmedTracker->StopTracking(false);
        else {
            _charmedTracker->SetTarget(_charmedTracker->transform()->parent());
            // the camera is the changer of the Tracked status
            if ((CurrentStatus() & Status_Tracked) && _character) _character->Status().RemoveStatus(Status_Tracked, Camera::main());
        }
    }
    if (_charmedAnimator) _charmedAnimator->setBool(CHARMED_BY_BOSS_ANIM_HASH, !charmedByPlayer);
}

void StatusController::OnStatusRemoved(int status) {
    UpdateStatus(status);
    if (status == Status_Charmed && _charmedTracker) _charmedTracker->StopTracking(true);
}

void StatusController::UpdateStatus(int status) {
    // C#-ok: image (the entry's _renderer)

    bool active = (CurrentStatus() & status) != 0;
    std::map<int, StatusDataMappingEntry>::iterator it = _statusEffectDataMappings.find(status);
    if (it == _statusEffectDataMappings.end()) return;
    StatusDataMappingEntry& e = it->second;
    if (!e._renderer || e._renderer->enabled() == active) return;
    e._renderer->setEnabled(active);
    set_active(e._associatedGameObject, active);
    if (!gameObject()->activeInHierarchy()) return;
    if (status == Status_Charmed) {
        AIDetectionController* ai = getComponentInParent<AIDetectionController>();
        if (ai && ai->EnemyArchetype() == ARCHETYPE_SPECIAL_KRABKEN_TENTACLE) return;
    }
    const AkEventRef& sfx = active ? e._appearSfx : e._disappearSfx;
    if (sfx.valid() && m_characterRef.valid() && _character) sfx.post(_character->gameObject());
}

static void play(MMF_Player* p) {
    if (p) p->PlayFeedbacks();
}

void StatusController::SetThermometerNormalizedAmount(int temperatureChangeType, float normalizedAmount, int feedbackIsBump) {
    if (temperatureChangeType == 0) {
        ResetThermometer();
        return;
    }
    bool freezing = temperatureChangeType == 2;
    set_active(_freezingRoot, freezing);
    set_active(_burningRoot, !freezing);
    Transform* mask = freezing ? _freezingMaskTransform : _burningMaskTransform;
    if (mask) mask->setLocalScale(Vec3(1, normalizedAmount, 1));
    bool showArrows = false;
    if (feedbackIsBump >= 0) {
        bool bump = feedbackIsBump != 0;
        play(freezing ? (bump ? _freezingBumpFeedback : _freezingShrinkFeedback) : (bump ? _burningBumpFeedback : _burningShrinkFeedback));
        showArrows = !bump;
    }
    set_active(_freezingBuildupDecreaseArrow, showArrows);
    set_active(_burningBuildupDecreaseArrow, showArrows);
}

void StatusController::SetSoakNormalizedAmount(float normalizedAmount, int feedbackIsBump) {
    bool showArrow = false;
    if (normalizedAmount > 0.0f) {
        if (_rainingRoot && !_rainingRoot->activeSelf()) _rainingRoot->setActive(true);
        if (_rainingMaskTransform) _rainingMaskTransform->setLocalScale(Vec3(1, normalizedAmount, 1));
        if (feedbackIsBump >= 0) {
            bool bump = feedbackIsBump != 0;
            play(bump ? _rainingBumpFeedback : _rainingShrinkFeedback);
            showArrow = !bump;
        }
    } else {
        set_active(_rainingRoot, false);
    }
    set_active(_soakBuildupDecreaseArrow, showArrow);
}

static void set_rgb(SpriteRenderer* r, const Color& c) {
    if (!r) return;
    Color cur = r->color();
    r->setColor(Color(c.r, c.g, c.b, cur.a));
}

void StatusController::SetNormalizedDamagerTimer(int temperatureChangeType, float normalizedDamagerTimerAmount) {
    if (temperatureChangeType == 2) set_rgb(_freezingDamageImage, _freezingDamageColour.evaluate(normalizedDamagerTimerAmount));
    else if (temperatureChangeType == 1) set_rgb(_burningDamageImage, _burningDamageColour.evaluate(normalizedDamagerTimerAmount));
}

void StatusController::ShowBiomeTemperatureDecreaseArrows(bool show) {
    set_active(_freezingBuildupDecreaseArrow, show);
    set_active(_burningBuildupDecreaseArrow, show);
}

void StatusController::ShowBiomeSoakDecreaseArrows(bool show) { set_active(_soakBuildupDecreaseArrow, show); }

void StatusController::ResetThermometer() {
    set_active(_freezingRoot, false);
    set_active(_burningRoot, false);
    set_rgb(_freezingDamageImage, _freezingDamageColour.evaluate(0.0f));
    set_rgb(_burningDamageImage, _burningDamageColour.evaluate(0.0f));
}

void StatusController::ResetSoak() { set_active(_rainingRoot, false); }

// ======================================================================= HitReactionController
void HitReactionController::load(LoadContext& ctx, const Node& d) {
    static const Key kCurve("_damageIntensityToSizeCurve"), kMinDist("_minDistanceNeededToTriggerAttack"),
        kMinAngle("_minNormalizedAngleToRegisterDirection"), kMap("_hitDirectionToAnimatorMappings"), kKeys("m_keys"), kValues("m_values");
    _damageIntensityToSizeCurve.load(d[kCurve]);
    _minDistanceNeededToTriggerAttack = d[kMinDist].asFloat(0.2f);
    _minNormalizedAngleToRegisterDirection = d[kMinAngle].asFloat(0.45f);
    Node keys = d[kMap][kKeys], values = d[kMap][kValues];
    for (u32 i = 0; i < keys.size() && i < values.size(); ++i) _hitDirectionToAnimatorMappings[keys.i32(i)] = ctx.get<Animator>(values.at(i));
}

void HitReactionController::awake() {
    for (std::map<int, Animator*>::iterator it = _hitDirectionToAnimatorMappings.begin(); it != _hitDirectionToAnimatorMappings.end(); ++it) {
        if (!it->second) continue;
        Transform* t = it->second->transform();
        _originalScales[it->first] = t->localScale();
        _originalPositions[it->first] = t->localPosition();
    }
}

void HitReactionController::onEnable() {
    StatCharacter* owner = getComponentInParent<StatCharacter>();
    _ownerHealth = owner ? owner->health() : 0;
    if (_ownerHealth) _ownerHealth->OnTookHitInfo.add<HitReactionController, &HitReactionController::OnTookHit>(this);
    else gameObject()->setActive(false);
}

void HitReactionController::onDisable() {
    if (_ownerHealth && !_ownerHealth->isDestroyed()) _ownerHealth->OnTookHitInfo.remove<HitReactionController, &HitReactionController::OnTookHit>(this);
    _ownerHealth = 0;
    _hasSetLocalPositionScaleOffsets = false;
}

// flashes the side(s) the hit came from, sized by the damage intensity
void HitReactionController::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!isActiveAndEnabled()) return;
    GameObject* instigator = hitResponseInfo.Instigator;
    if (!instigator || hitResponseInfo.DamageActuallyTaken <= 0.0f) return;
    IAttackableEntity* attacker = try_get_attackable(instigator);
    if (!attacker || !attacker->EntityTransform()) return;
    Vec2 from = attacker->EntityTransform()->position2(), self = transform()->position2();
    if ((from - self).length() < _minDistanceNeededToTriggerAttack) return;
    Vec2 dir = (from - self).normalized();
    float intensity = Health::EvaluateDamageIntensity(hitResponseInfo.DamageActuallyTaken);
    int hitDirection = HitDirection_Invalid;
    if (dir.x <= -_minNormalizedAngleToRegisterDirection) hitDirection = HitDirection_Right;
    else if (_minNormalizedAngleToRegisterDirection <= dir.x) hitDirection = HitDirection_Left;
    if (dir.y <= -_minNormalizedAngleToRegisterDirection) hitDirection |= HitDirection_Top;
    else if (_minNormalizedAngleToRegisterDirection <= dir.y) hitDirection |= HitDirection_Bottom;
    if (hitDirection == HitDirection_Invalid) return;
    DoPlayHitReaction(hitDirection, _damageIntensityToSizeCurve.evaluate(intensity));
}

void HitReactionController::Initialize(float scaleMultiplier) {
    _offsetScaleMultiplier = scaleMultiplier;
    _hasSetLocalPositionScaleOffsets = false;
}

// 15 = every direction
void HitReactionController::PlayHitReaction(int hitDirection, float intensityOfAttack) {
    if (hitDirection == HitDirection_Invalid) return;
    float size = _damageIntensityToSizeCurve.evaluate(intensityOfAttack);
    if (hitDirection == 15) {
        DoPlayHitReaction(HitDirection_Top, size);
        DoPlayHitReaction(HitDirection_Bottom, size);
        DoPlayHitReaction(HitDirection_Left, size);
        DoPlayHitReaction(HitDirection_Right, size);
        DoPlayHitReaction(HitDirection_TopLeft, size);
        DoPlayHitReaction(HitDirection_TopRight, size);
        DoPlayHitReaction(HitDirection_BottomLeft, size);
        hitDirection = HitDirection_BottomRight;
    }
    DoPlayHitReaction(hitDirection, size);
}

void HitReactionController::DoPlayHitReaction(int hitDirection, float size) {
    std::map<int, Animator*>::iterator it = _hitDirectionToAnimatorMappings.find(hitDirection);
    if (it == _hitDirectionToAnimatorMappings.end()) return;
    TryRefreshPositions();
    Animator* a = it->second;
    if (!a) return;
    a->transform()->setLocalScale(_originalScales[hitDirection] * size);
    a->setTrigger(HIT_ANIM_HASH);
}

// the reaction sprites sit further out on bigger characters
void HitReactionController::TryRefreshPositions() {
    if (_hasSetLocalPositionScaleOffsets) return;
    for (std::map<int, Animator*>::iterator it = _hitDirectionToAnimatorMappings.begin(); it != _hitDirectionToAnimatorMappings.end(); ++it)
        if (it->second) it->second->transform()->setLocalPosition(_originalPositions[it->first] * _offsetScaleMultiplier);
    _hasSetLocalPositionScaleOffsets = true;
}

// ======================================================================= CourtedTargetController
void CourtedTargetController::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator");
    _animator = ctx.get<Animator>(d[kAnim]);
}

void CourtedTargetController::Initialize(float scaleMultiplier) {
    transform()->setLocalScale(Vec3(scaleMultiplier, scaleMultiplier, scaleMultiplier));
    transform()->setRotation(Quat());
}

// ======================================================================= AddStatusDuringMovementState
void AddStatusDuringMovementState::load(LoadContext& ctx, const Node& d) {
    static const Key kStatus("_statusToAdd"), kState("_movementStateToAddTo"), kAttack("_requiresToNotBeAttacking"),
        kEnable("_enableCharacterAbilityWhenActive"), kAbility("_characterAbilityToEnableWhenShielded");
    _statusToAdd = d[kStatus].asInt();
    _movementStateToAddTo = d[kState].asInt();
    _requiresToNotBeAttacking = d[kAttack].asBool();
    _enableCharacterAbilityWhenActive = d[kEnable].asBool();
    _characterAbilityToEnableWhenShielded = ctx.get<CharacterAbility>(d[kAbility]);
}

void AddStatusDuringMovementState::awake() { _character = getComponentInParent<StatCharacter>(); }

void AddStatusDuringMovementState::start() {
    // C#-ok: _eventBinder, _movementStates (the character's MovementState, direct listeners)

    StatCharacter* c = _character.get();
    if (!c) return;
    c->MovementState.OnStateChange.add<AddStatusDuringMovementState, &AddStatusDuringMovementState::OnMovementStateChanged>(this);
    m_stateBound = true;
    if (!_requiresToNotBeAttacking) return;
    CharacterAttackManager* am = c->AttackManager();
    if (!am) return;
    am->OnBeforeAttack.add<AddStatusDuringMovementState, &AddStatusDuringMovementState::OnAttackChanged>(this);
    am->OnAfterAttack.add<AddStatusDuringMovementState, &AddStatusDuringMovementState::OnAttackChanged>(this);
    m_attacksBound = true;
}

void AddStatusDuringMovementState::onDestroy() {
    // C#-ok: UnBind, _eventBinder, _movementStates

    StatCharacter* c = _character.get();
    if (!c) return;
    if (m_stateBound) c->MovementState.OnStateChange.remove<AddStatusDuringMovementState, &AddStatusDuringMovementState::OnMovementStateChanged>(this);
    CharacterAttackManager* am = c->AttackManager();
    if (m_attacksBound && am && !am->isDestroyed()) {
        am->OnBeforeAttack.remove<AddStatusDuringMovementState, &AddStatusDuringMovementState::OnAttackChanged>(this);
        am->OnAfterAttack.remove<AddStatusDuringMovementState, &AddStatusDuringMovementState::OnAttackChanged>(this);
    }
    m_stateBound = m_attacksBound = false;
}

// nothing happens while the character has no status controller
void AddStatusDuringMovementState::RefreshCanHaveStatus() {
    // C#-ok: _movementStates (MovementState)

    StatCharacter* c = _character.get();
    if (!c || !c->GetStatusController()) return;
    bool canHaveStatus = true;
    if (_requiresToNotBeAttacking) {
        CharacterAttackManager* am = c->AttackManager();
        if (!am) return;
        canHaveStatus = !am->IsCurrentlyAttacking();
    }
    bool active = (int)c->MovementState.CurrentState == _movementStateToAddTo && canHaveStatus;
    if (!active) c->Status().RemoveStatus(_statusToAdd, this);
    else if (isActiveAndEnabled()) c->Status().AddStatus(_statusToAdd, this);
    if (!_enableCharacterAbilityWhenActive || !_characterAbilityToEnableWhenShielded) return;
    _characterAbilityToEnableWhenShielded->AbilityPermitted = active;
}

// ======================================================================= FlickerFullShieldOnHit
void FlickerFullShieldOnHit::load(LoadContext& ctx, const Node& d) {
    static const Key kHealth("_characterHealth"), kSfx("_triggerSfx");
    _characterHealth = ctx.get<Health>(d[kHealth]);
    _triggerSfx.load(d[kSfx]);
}

void FlickerFullShieldOnHit::start() { _statCharacter = getComponentInParent<StatCharacter>(); }

} // namespace crab
