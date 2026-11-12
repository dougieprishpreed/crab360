#include "charge_attack.h"
#include "../characters/attackable.h"
#include "../bosses/boss_tier_data.h"
#include "../bosses/boss_entity.h"
#include "../../meta/achievements.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../items/items.h"
#include "../navigation/nav_grid.h"
#include "../stats/world_stats.h"
#include "../../audio/audio_manager.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"
#include <math.h>

namespace crab {

static StatCharacter* as_stat_character(Character* c) {
    return c && c->typeInfo()->isA(&StatCharacter::s_type) ? static_cast<StatCharacter*>(c) : 0;
}

// Quaternion.LookRotation(Vector3.forward, up) for a 2D direction
static Quat rotation_facing_up(const Vec2& up) {
    return Quat::fromZDeg(atan2f(up.y, up.x) * (180.0f / 3.14159265f) - 90.0f);
}

// ======================================================================= ChargeAttackAttachableVisual
CRAB_DEFINE_COMPONENT(ChargeAttackAttachableVisual, Component)
CRAB_REGISTER_SCRIPT(ChargeAttackAttachableVisual, "World.Evolutions.Abilities.Attacks.ChargeAttackAttachableVisual")

void ChargeAttackAttachableVisual::load(LoadContext& ctx, const Node& d) {
    static const Key kPivot("_pivotToScale"), kRend("_chargeVisualRenderer"), kScale("_scaleMultiplier"), kX("_xOffsetMultiplier");
    _pivotToScale = ctx.get<Transform>(d[kPivot]);
    _chargeVisualRenderer = ctx.get<SpriteRenderer>(d[kRend]);
    _scaleMultiplier = d[kScale].asFloat(4);
    _xOffsetMultiplier = d[kX].asFloat(4);
}

// the arrow's pivot stretches to half the charge distance (the sprite spans _scaleMultiplier units)
void ChargeAttackAttachableVisual::Initialize(float distanceToCharge) {
    if (_pivotToScale) _pivotToScale->setLocalScale(Vec3(distanceToCharge * 0.5f / _scaleMultiplier, 1, 1));
}

// ======================================================================= CharacterChargeAttack
CRAB_DEFINE_COMPONENT(CharacterChargeAttack, EICCharacterAttack)
CRAB_REGISTER_SCRIPT(CharacterChargeAttack, "World.Evolutions.Abilities.Attacks.CharacterChargeAttack")

CharacterChargeAttack::CharacterChargeAttack()
    : _existingDamageArea(0), _chargeDuration(2), _chargeDistance(8), _stunDurationAfterHittingObstacle(1), _selfDamageIfCollidingWithTrees(1, 5),
      _attackAudioDriver(0), _attackBoolToSet(0), _usingAnimDrivenAnimatorControls(false), _chargeStartFinishedAnimatorDataKeyword("ChargeStart"),
      _chargeEndFinishedAnimatorDataKeyword("ChargeEnd"), _damageAreaCollider2D(0), _attackInProgress(false), m_boundTookHit(false), _hasHitObstacleDuringCharge(0),
      __isCharging(false), _distancePerSecondToCharge(0), _totalChargeDistanceSoFarInTheory(0), _totalChargeTimeSoFar(0),
      _chargeStartAnimationComplete(false), _chargeEndAnimationComplete(false), _damageOnTouch(0), _ownerRigidbody(0),
      m_boundPlayerAttackArea(false) {
    _attackBoolToSet = crc32_str("Attacking_Primary");
}

void CharacterChargeAttack::load(LoadContext& ctx, const Node& d) {
    EICCharacterAttack::load(ctx, d);
    static const Key kDA("_existingDamageArea"), kVis("_damageAreaVisualTemplatePrefab"), kAddVis("_additionalDamageAreaVisualTemplates"),
        kDur("_chargeDuration"), kDist("_chargeDistance"), kStun("_stunDurationAfterHittingObstacle"), kSelf("_selfDamageIfCollidingWithTrees"),
        kAudio("_attackAudioDriver"), kStunSfx("_startStunSfxEvent"), kStarted("_onAttackStarted"), kFinished("_onAttackFinished"),
        kBool("_attackBoolToSet"), kAnimDriven("_usingAnimDrivenAnimatorControls"), kStartKw("_chargeStartFinishedAnimatorDataKeyword"),
        kEndKw("_chargeEndFinishedAnimatorDataKeyword"), kAddDot("_additionalDamageOnTouchPoints");
    _existingDamageArea = ctx.get<DamageOnTouch>(d[kDA]);
    _damageAreaVisualTemplatePrefab = d[kVis].asRef();
    Node vis = d[kAddVis];
    _additionalDamageAreaVisualTemplates.clear();
    for (u32 i = 0; i < vis.size(); ++i) if (SpriteRenderer* r = ctx.get<SpriteRenderer>(vis.at(i))) _additionalDamageAreaVisualTemplates.push_back(r);
    _chargeDuration = d[kDur].asFloat(2);
    _chargeDistance = d[kDist].asFloat(8);
    _stunDurationAfterHittingObstacle = d[kStun].asFloat(1);
    _selfDamageIfCollidingWithTrees = d[kSelf].asVec2(Vec2(1, 5));
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
    _startStunSfxEvent.load(d[kStunSfx]);
    _onAttackStarted.load(ctx, d[kStarted]);
    _onAttackFinished.load(ctx, d[kFinished]);
    const char* b = d[kBool].asString("Attacking_Primary");
    _attackBoolToSet = b && *b ? crc32_str(b) : 0;
    _usingAnimDrivenAnimatorControls = d[kAnimDriven].asBool();
    _chargeStartFinishedAnimatorDataKeyword = d[kStartKw].asString("ChargeStart");
    _chargeEndFinishedAnimatorDataKeyword = d[kEndKw].asString("ChargeEnd");
    Node add = d[kAddDot];
    _additionalDamageOnTouchPoints.clear();
    for (u32 i = 0; i < add.size(); ++i) if (DamageOnTouch* p = ctx.get<DamageOnTouch>(add.at(i))) _additionalDamageOnTouchPoints.push_back(p);
}

void CharacterChargeAttack::Initialization() {
    EICCharacterAttack::Initialization();
    if (!_damageArea.valid()) {
        CreateDamageArea();
        DisableDamageArea();
        EndAttackSignalling();
    }
    if (Character* owner = Owner()) {
        if (_damageOnTouch) {
            _damageOnTouch->Owner = owner->gameObject();
            _damageOnTouch->ContextualDeathTip = _contextualDeathTip;
        }
        // the charge waits for its start/end animator states
        AnimationStateChangedEventReceiver* recv = owner->CharacterAnimator ? owner->CharacterAnimator->getComponent<AnimationStateChangedEventReceiver>() : 0;
        if (recv && !m_boundReceiver.valid()) {
            if (_usingAnimDrivenAnimatorControls)
                recv->OnStateReachedEndEvent.add<CharacterChargeAttack, &CharacterChargeAttack::OnAnimatorStateExitEvent>(this);
            else
                recv->OnStateExitEvent.add<CharacterChargeAttack, &CharacterChargeAttack::OnAnimatorStateExitEvent>(this);
            m_boundReceiver = recv;
        }
        if (Health* h = owner->CharacterHealth) {
            h->OnDeath.remove<CharacterChargeAttack, &CharacterChargeAttack::OnOwnerDied>(this);
            h->OnDeath.add<CharacterChargeAttack, &CharacterChargeAttack::OnOwnerDied>(this);
            m_boundHealth = h;
        }
        // C#-ok: TryUnlockOpportunistic (nothing calls it)
        AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
        Health* h = owner->CharacterHealth;
        if (arm && h && !arm->IsUnlocked(941)) {
            BossEntity* boss = h->getComponentInParent<BossEntity>();
            if (boss && !boss->IsWildBoss() && BossTierData::GetBossGroupForBoss(boss->BossArchetype()) == 10) {
                h->OnTookHitInfo.remove<CharacterChargeAttack, &CharacterChargeAttack::OnTookHit>(this);
                h->OnTookHitInfo.add<CharacterChargeAttack, &CharacterChargeAttack::OnTookHit>(this);
                m_boundTookHit = true;
            }
        }
    }
    GameObject* area = _damageArea.get();
    if (!area) return;
    _initialDamageAreaSize = area->transform()->localScale();
    PlayerCharacter* p = getComponentInParent<PlayerCharacter>();
    if (!p) return;
    if (!m_boundPlayerAttackArea && p->EntityStats()) {
        p->EntityStats()->AttackAreaModifier.OnChanged.add<CharacterChargeAttack, &CharacterChargeAttack::OnPlayerAttackAreaModifierStatChanged>(this);
        m_boundPlayerAttackArea = true;
    }
    OnPlayerAttackAreaModifierStatChanged();
}

void CharacterChargeAttack::UnbindOwner() {
    if (AnimationStateChangedEventReceiver* recv = m_boundReceiver.get()) {
        recv->OnStateReachedEndEvent.remove<CharacterChargeAttack, &CharacterChargeAttack::OnAnimatorStateExitEvent>(this);
        recv->OnStateExitEvent.remove<CharacterChargeAttack, &CharacterChargeAttack::OnAnimatorStateExitEvent>(this);
    }
    m_boundReceiver.reset();
    if (Health* h = m_boundHealth.get()) {
        h->OnDeath.remove<CharacterChargeAttack, &CharacterChargeAttack::OnOwnerDied>(this);
        if (m_boundTookHit) h->OnTookHitInfo.remove<CharacterChargeAttack, &CharacterChargeAttack::OnTookHit>(this);
    }
    m_boundTookHit = false;
    m_boundHealth.reset();
    if (StatCharacter* sc = m_boundCollisionOwner.get())
        sc->OnCollidedWithObject.remove<CharacterChargeAttack, &CharacterChargeAttack::OnOwnerCollidedWithObject>(this);
    m_boundCollisionOwner.reset();
}

void CharacterChargeAttack::onDestroy() {
    EICCharacterAttack::onDestroy();
    UnbindOwner();
    if (!m_boundPlayerAttackArea) return;
    m_boundPlayerAttackArea = false;
    if (PlayerStats* st = PlayerStats::Instance())
        st->AttackAreaModifier.OnChanged.remove<CharacterChargeAttack, &CharacterChargeAttack::OnPlayerAttackAreaModifierStatChanged>(this);
}

// the owner's collisions (TriggerParentCollisionEnter2D on the owner) tell the charge it hit something
void CharacterChargeAttack::SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon) {
    EICCharacterAttack::SetOwner(newOwner, handleWeapon);
    if (!newOwner) { _ownerRigidbody = 0; return; }
    _ownerRigidbody = newOwner->getComponent<Rigidbody2D>();
    if (StatCharacter* old = m_boundCollisionOwner.get())
        old->OnCollidedWithObject.remove<CharacterChargeAttack, &CharacterChargeAttack::OnOwnerCollidedWithObject>(this);
    m_boundCollisionOwner.reset();
    if (StatCharacter* sc = as_stat_character(newOwner)) {
        sc->OnCollidedWithObject.add<CharacterChargeAttack, &CharacterChargeAttack::OnOwnerCollidedWithObject>(this);
        m_boundCollisionOwner = sc;
    }
}

void CharacterChargeAttack::onEnable() {
    if (!_attackInProgress) return;
    ReturnChargePrefabInstanceToPool();
    _attackInProgress = false;
    SetIsCharging(false);
}

void CharacterChargeAttack::onDisable() {
    EICCharacterAttack::onDisable();
    if (_attackInProgress && _attackAudioDriver) _attackAudioDriver->FinishAttackSfx();
    ReturnChargePrefabInstanceToPool();
}

void CharacterChargeAttack::SetIsCharging(bool value) {
    if (__isCharging == value) return;
    __isCharging = value;
    OnChargingStateChanged.invoke(value);
}

void CharacterChargeAttack::ReturnChargePrefabInstanceToPool() {
    ChargeAttackAttachableVisual* v = _damageAreaVisualTemplateInstance.get();
    if (!v) return;
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!pool) return;
    pool->ReturnToPool(v);
    _damageAreaVisualTemplateInstance.reset();
}

// the telegraph arrow: at the attacker, pointing along the charge, as long as the charge
void CharacterChargeAttack::InitializeChargePrefabFromSpawningPool() {
    if (_damageAreaVisualTemplateInstance.valid()) return;
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!pool) return;
    ChargeAttackAttachableVisual* v = pool->GetInstance<ChargeAttackAttachableVisual>(_damageAreaVisualTemplatePrefab, 0);
    _damageAreaVisualTemplateInstance = v;
    if (!v) return;
    v->transform()->setPosition(transform()->position());
    v->transform()->setRotation(rotation_facing_up(_directionToCharge));
    v->Initialize(_chargeDistance);
}

void CharacterChargeAttack::OnPlayerAttackAreaModifierStatChanged() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    GameObject* area = _damageArea.get();
    if (!p || !p->EntityStats() || !area) return;
    Vec3 s = _initialDamageAreaSize * p->EntityStats()->AttackAreaModifier.value();
    area->transform()->setLocalScale(s);
    for (u32 i = 0; i < _additionalDamageOnTouchPoints.size(); ++i) _additionalDamageOnTouchPoints[i]->transform()->setLocalScale(s);
}

void CharacterChargeAttack::CreateDamageArea() {
    if (!_existingDamageArea) return;
    _damageArea = _existingDamageArea->gameObject();
    _damageAreaCollider2D = _existingDamageArea->getComponent<Collider2D>();
    _damageOnTouch = _existingDamageArea;
    _damageOnTouch->ContextualDeathTip = _contextualDeathTip;
    GameObject* ownerHealth = !CanDamageOwner && Owner() && Owner()->CharacterHealth ? Owner()->CharacterHealth->gameObject() : 0;
    if (ownerHealth) _damageOnTouch->IgnoreGameObject(ownerHealth);
    _additionalDamageAreaColliders2D.clear();
    for (u32 i = 0; i < _additionalDamageOnTouchPoints.size(); ++i) {
        DamageOnTouch* p = _additionalDamageOnTouchPoints[i];
        p->ContextualDeathTip = _contextualDeathTip;
        if (Collider2D* c = p->getComponent<Collider2D>()) {
            _additionalDamageAreaColliders2D.push_back(c);
            if (ownerHealth) p->IgnoreGameObject(ownerHealth);
        }
    }
}

void CharacterChargeAttack::StartAttackSignalling() {
    if (_weaponAim) _weaponAim->AimControlActive = false;
    InitializeChargePrefabFromSpawningPool();
    for (u32 i = 0; i < _additionalDamageAreaVisualTemplates.size(); ++i) _additionalDamageAreaVisualTemplates[i]->setEnabled(true);
}

void CharacterChargeAttack::EndAttackSignalling() {
    ReturnChargePrefabInstanceToPool();
    for (u32 i = 0; i < _additionalDamageAreaVisualTemplates.size(); ++i) _additionalDamageAreaVisualTemplates[i]->setEnabled(false);
    if (_weaponAim) _weaponAim->AimControlActive = true;
}

void CharacterChargeAttack::EnableDamageArea() {
    // DamageOnTouch.OnDisable resets the per-hit bookkeeping before the area can hit again
    if (_damageOnTouch) _damageOnTouch->onDisable();
    for (u32 i = 0; i < _additionalDamageOnTouchPoints.size(); ++i) _additionalDamageOnTouchPoints[i]->onDisable();
    if (!_damageAreaCollider2D) return;
    _damageAreaCollider2D->setEnabled(true);
    for (u32 i = 0; i < _additionalDamageAreaColliders2D.size(); ++i) _additionalDamageAreaColliders2D[i]->setEnabled(true);
}

void CharacterChargeAttack::DisableDamageArea() {
    if (!_damageAreaCollider2D) return;
    _damageAreaCollider2D->setEnabled(false);
    for (u32 i = 0; i < _additionalDamageAreaColliders2D.size(); ++i) _additionalDamageAreaColliders2D[i]->setEnabled(false);
}

// (StopCoroutine("CoLaunchAttack") in the game stops nothing: the coroutine was not started by name)
void CharacterChargeAttack::TurnWeaponOff() {
    Weapon::TurnWeaponOff();
    DisableDamageArea();
    EndAttackSignalling();
    if (_attackInProgress) {
        if (_ownerRigidbody) _ownerRigidbody->velocity = Vec2(0, 0);
        _attackInProgress = false;
    }
    StopCharging();
    if (_attackBoolToSet && _ownerAnimator) _ownerAnimator->setBool(_attackBoolToSet, false);
}

// enemies stand still on their own movement while they charge
void CharacterChargeAttack::SetOwnerMovementEnabled(bool enabled) {
    Character* owner = Owner();
    if (!owner || owner->isDestroyed() || owner->IsPlayer()) return;
    StatCharacter* sc = as_stat_character(owner);
    AMovementController* mc = sc && !sc->IsPlayerCharacter() ? sc->MovementController() : 0;
    if (!mc) return;
    if (enabled) mc->TryEnableMovement(this);
    else mc->DisableMovement(this);
}

// the charge ends at its distance, when its time runs out, when the next step leaves the navmesh or after an obstacle
void CharacterChargeAttack::fixedUpdate() {
    if (!__isCharging) return;
    if (_hasHitObstacleDuringCharge != NotHitObstacle) { StopCharging(); return; }
    float dt = Time::fixedDeltaTime;
    _totalChargeTimeSoFar += dt;
    _totalChargeDistanceSoFarInTheory += dt * _distancePerSecondToCharge;
    if (!_ownerRigidbody) return;
    Vec2 pos = _ownerRigidbody->position();
    float dist = (pos - _startingPositionOfCharge).length();
    Health* h = Owner() ? Owner()->CharacterHealth : 0;
    if (dist >= _chargeDistance || !h || !h->IsAlive()) { StopCharging(); return; }
    if (_chargeDuration + 0.5f <= _totalChargeTimeSoFar) {
        CRAB_LOG("%s unable to reach its intended position in time (charged %.1f of %.1f)\n", Owner()->name(), dist, _chargeDistance);
        StopCharging();
        return;
    }
    NavHit hit;
    if (NavGrid::get().samplePosition(pos + _directionToCharge * dt, 0.3f, ~0u, hit)) return;
    StopCharging();
}

void CharacterChargeAttack::StopCharging() {
    SetIsCharging(false);
    if (!_ownerRigidbody) return;
    _ownerRigidbody->velocity = Vec2(0, 0);
    SetOwnerMovementEnabled(true);
}

void CharacterChargeAttack::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!__isCharging || !_attackInProgress || !hitResponseInfo.Instigator || hitResponseInfo.DamageMode == 1) return;
    IAttackableEntity* e = 0;
    for (Transform* t = hitResponseInfo.Instigator->transform(); t && !e; t = t->parent())
        e = t->gameObject()->getInterface<IAttackableEntity>();
    StatCharacter* sc = e ? e->EntityStatCharacter() : 0;
    if (sc && sc->IsPlayerCharacter())
        if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) arm->AddProgress(941, 1, false);
}

void CharacterChargeAttack::OnOwnerDied(Health*) {
    if (__isCharging) StopCharging();
    if (!_attackInProgress) return;
    DisableDamageArea();
    if (!_attackAudioDriver) return;
    _attackAudioDriver->FinishAttackSfx();
    EndAttackSignalling();
    ReturnChargePrefabInstanceToPool();
}

void CharacterChargeAttack::OnAnimatorStateExitEvent(const AnimatorStateEventInfo& stateEventInfo) {
    if (!stateEventInfo.DataKeyword) return;
    if (_chargeStartFinishedAnimatorDataKeyword == stateEventInfo.DataKeyword) _chargeStartAnimationComplete = true;
    else if (_chargeEndFinishedAnimatorDataKeyword == stateEventInfo.DataKeyword) _chargeEndAnimationComplete = true;
}

// solid obstacles: "NoCollideDamage" ones just end the charge, others hurt and stun the charger (and may drop food)
void CharacterChargeAttack::OnOwnerCollidedWithObject(const Collision2D* collision) {
    if (!_attackInProgress || _hasHitObstacleDuringCharge != NotHitObstacle) return;
    if (!collision || !collision->collider || collision->collider->isTrigger) return;
    Rigidbody2D* rb = collision->collider->attachedRigidbody();
    GameObject* go = rb ? rb->gameObject() : collision->collider->gameObject();
    if (!go) return;
    static const int defaultLayer = layer_by_name("Default"), obstaclesLayer = layer_by_name("Obstacles");
    if (go->layer() != defaultLayer && go->layer() != obstaclesLayer) return;
    if (go->compareTag("NoCollideDamage")) {
        _hasHitObstacleDuringCharge = HitNonDamagingObstacle;
    } else {
        float damage = Random::range(_selfDamageIfCollidingWithTrees.x, _selfDamageIfCollidingWithTrees.y);
        Health* h = Owner() ? Owner()->CharacterHealth : 0;
        if (!h) return;
        h->DamageFull(damage, go, 0.2f, Vec3(), 0, true, 0, 0, false, 0);   // Health.Damage(damage, instigator, invincibilityDuration)
        _hasHitObstacleDuringCharge = HitDamagingObstacleThatStuns;
        StatCharacter* o = StatCharacterOwner();
        if (!o) return;
        o->Status().AddStatusForTime(Status_Stunned, this, _stunDurationAfterHittingObstacle, o);
    }
    if (FoodSpawner* fs = go->getComponentInParent<FoodSpawner>()) fs->TrySpawnFood();
}

void CharacterChargeAttack::SetDamage(const Vec2& damageRange) {
    if (!_damageOnTouch) return;
    _damageOnTouch->MinDamageCaused = damageRange.x;
    _damageOnTouch->MaxDamageCaused = damageRange.y;
    for (u32 i = 0; i < _additionalDamageOnTouchPoints.size(); ++i) {
        _additionalDamageOnTouchPoints[i]->MinDamageCaused = damageRange.x;
        _additionalDamageOnTouchPoints[i]->MaxDamageCaused = damageRange.y;
    }
}

void CharacterChargeAttack::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (!_damageOnTouch || !listener) return;
    _damageOnTouch->HitDamageableEvent.add<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
    for (u32 i = 0; i < _additionalDamageOnTouchPoints.size(); ++i)
        _additionalDamageOnTouchPoints[i]->HitDamageableEvent.add<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

void CharacterChargeAttack::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (!_damageOnTouch || !listener) return;
    _damageOnTouch->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
    for (u32 i = 0; i < _additionalDamageOnTouchPoints.size(); ++i)
        _additionalDamageOnTouchPoints[i]->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

// CharacterChargeAttack.CoLaunchAttack: telegraph until the charge-start state ends, charge, then wait for the
// charge-end state (5 s at most) and the obstacle stun
class ChargeLaunchAttackCo : public AttackCoroutine<CharacterChargeAttack> {
public:
    explicit ChargeLaunchAttackCo(CharacterChargeAttack* a)
        : AttackCoroutine<CharacterChargeAttack>(a), m_wasInFreeMovement(false), m_wasKinematic(false), m_timeWhenStarted(0) {}
    bool run(CharacterChargeAttack* a) {
        switch (state) {
        case 0: {
            if (a->_attackInProgress) return false;
            a->_attackInProgress = true;
            a->_hasHitObstacleDuringCharge = CharacterChargeAttack::NotHitObstacle;
            const Vec3& aim = a->AimDirectionAtStartOfAttack();
            a->_directionToCharge = Vec2(aim.x, aim.y);
            if (a->_weaponAim) a->_weaponAim->AimControlActive = false;
            a->SetOwnerMovementEnabled(false);
            a->_onAttackStarted.invoke();
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackAnimationSfx();
            a->StartAttackSignalling();
            a->_directionToCharge = a->_directionToCharge.normalized();
            a->_chargeStartAnimationComplete = false;
            if (a->_attackBoolToSet && a->_ownerAnimator) a->_ownerAnimator->setBool(a->_attackBoolToSet, true);
            return waitChargeStart(a);
        }
        case 1:
            return waitChargeStart(a);
        case 2: {
            TopDownController* ctl = a->_controller;
            if (ctl) {
                m_wasInFreeMovement = ctl->FreeMovement;
                ctl->FreeMovement = false;
            }
            Rigidbody2D* rb = a->_ownerRigidbody;
            if (!rb) return false;
            m_wasKinematic = rb->isKinematic();
            rb->setKinematic(true);
            a->_distancePerSecondToCharge = a->_chargeDistance / a->_chargeDuration;
            a->_startingPositionOfCharge = rb->position();
            a->_totalChargeDistanceSoFarInTheory = 0;
            a->_totalChargeTimeSoFar = 0;
            rb->velocity = a->_directionToCharge * a->_distancePerSecondToCharge;
            a->SetIsCharging(true);
            return waitCharging(a);
        }
        case 3:
            return waitCharging(a);
        case 4:
            if (Time::time - m_timeWhenStarted >= 5.0f) {
                a->_chargeEndAnimationComplete = true;
                CRAB_LOG("[%s] Had to force finish charge ending for %s\n", a->typeInfo()->name, a->gameObject()->name());
            }
            return waitChargeEnd(a);
        case 5:
            return finish(a);
        }
        return false;
    }
private:
    bool waitChargeStart(CharacterChargeAttack* a) {
        if (!a->_chargeStartAnimationComplete) { state = 1; waitFrame(); return true; }
        if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackDamageAreaEnabledSfx();
        a->StartAttackMainLoop();
        a->EnableDamageArea();
        state = 2;
        waitFrame();
        return true;
    }
    bool waitCharging(CharacterChargeAttack* a) {
        if (a->__isCharging) { state = 3; waitFrame(); return true; }
        Rigidbody2D* rb = a->_ownerRigidbody;
        if (rb) {
            rb->setKinematic(m_wasKinematic);
            rb->velocity = Vec2(0, 0);
        }
        a->SetIsCharging(false);
        a->DisableDamageArea();
        a->DisableDamageArea();
        if (a->_attackAudioDriver) a->_attackAudioDriver->FinishAttackSfx();
        if (a->_startStunSfxEvent.valid()) a->_startStunSfxEvent.post(a->gameObject());
        a->_chargeEndAnimationComplete = false;
        if (a->_attackBoolToSet && a->_ownerAnimator) a->_ownerAnimator->setBool(a->_attackBoolToSet, false);
        a->ClearAttackReady();
        a->ReturnChargePrefabInstanceToPool();
        m_timeWhenStarted = Time::time;
        return waitChargeEnd(a);
    }
    bool waitChargeEnd(CharacterChargeAttack* a) {
        if (!a->_chargeEndAnimationComplete) { state = 4; waitFrame(); return true; }
        if (a->_hasHitObstacleDuringCharge == CharacterChargeAttack::HitDamagingObstacleThatStuns) {
            state = 5;
            waitForSeconds(a->_stunDurationAfterHittingObstacle);
            return true;
        }
        return finish(a);
    }
    bool finish(CharacterChargeAttack* a) {
        if (a->_controller) a->_controller->FreeMovement = m_wasInFreeMovement;
        a->EndAttackSignalling();
        a->_attackInProgress = false;
        a->_onAttackFinished.invoke();
        a->MarkAttackFinished();
        return false;
    }
    bool m_wasInFreeMovement, m_wasKinematic;
    float m_timeWhenStarted;
};

Task* CharacterChargeAttack::CoLaunchAttack() { return new ChargeLaunchAttackCo(this); }

} // namespace crab
