#include "ranged_attack.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../stats/world_stats.h"
#include "../evolutions/evolution.h"
#include "../../audio/audio_manager.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"
#include <math.h>

namespace crab {

enum { EvolutionAbility_Passive_PoisonousSaliva = 910 };

// ======================================================================= AEICProjectile
CRAB_DEFINE_COMPONENT(AEICProjectile, Component)

static u32 explosion_animation_param() {
    static const u32 h = crc32_str("Impact");
    return h;
}

AEICProjectile::AEICProjectile()
    : ContextualDeathTip(0), _collider(0), _damageOnTouch(0), _rigidbody(0), _isMoving(false), _projectileSpeed(5), _animator(0),
      _damageModifier(0), _animationStateChangedEventReceiver(0), m_bound(false) {}

void AEICProjectile::load(LoadContext& ctx, const Node& d) {
    static const Key kCol("_collider"), kMod("_damageModifier"), kDot("_damageOnTouch"), kRb("_rigidbody"), kSpeed("_projectileSpeed"),
        kAnim("_animator"), kRecv("_animationStateChangedEventReceiver"), kSfx("_impactSfx");
    _collider = ctx.get<Collider2D>(d[kCol]);
    _damageModifier = ctx.get<DamageOnTouchDamageModifier>(d[kMod]);
    _damageOnTouch = ctx.get<DamageOnTouch>(d[kDot]);
    _rigidbody = ctx.get<Rigidbody2D>(d[kRb]);
    _projectileSpeed = d[kSpeed].asFloat(5);
    _animator = ctx.get<Animator>(d[kAnim]);
    _animationStateChangedEventReceiver = ctx.get<AnimationStateChangedEventReceiver>(d[kRecv]);
    _impactSfx.load(d[kSfx]);
}

void AEICProjectile::awake() {
    if (!_damageOnTouch) return;
    _damageOnTouch->setEnabled(false);
    if (m_bound) return;
    _damageOnTouch->HitDamageableEvent.add<AEICProjectile, &AEICProjectile::OnDamageAreaTriggeredDamage>(this);
    if (_animationStateChangedEventReceiver)
        _animationStateChangedEventReceiver->OnStateExitEvent.add<AEICProjectile, &AEICProjectile::OnStateMachineEventExited>(this);
    m_bound = true;
}

void AEICProjectile::onDestroy() {
    if (!m_bound) return;
    m_bound = false;
    if (_damageOnTouch && !_damageOnTouch->isDestroyed())
        _damageOnTouch->HitDamageableEvent.remove<AEICProjectile, &AEICProjectile::OnDamageAreaTriggeredDamage>(this);
    if (_animationStateChangedEventReceiver && !_animationStateChangedEventReceiver->isDestroyed())
        _animationStateChangedEventReceiver->OnStateExitEvent.remove<AEICProjectile, &AEICProjectile::OnStateMachineEventExited>(this);
}

void AEICProjectile::MarkAsExpired() {
    _isMoving = false;
    if (!_collider) return;
    _collider->setEnabled(false);
    world().invoke(this, &AEICProjectile::DelayedReturnToSpawningPool, 0);
}

// the projectile leaves once its impact animation is over
void AEICProjectile::OnStateMachineEventExited(const AnimatorStateEventInfo& stateEventInfo) {
    if (!stateEventInfo.DataKeyword || !stateEventInfo.is("Impact")) return;
    _isMoving = false;
    if (!_collider) return;
    _collider->setEnabled(false);
    world().invoke(this, &AEICProjectile::DelayedReturnToSpawningPool, 0);
}

void AEICProjectile::Initialize(IAttackableEntity* owner, const Vec2& spawnPosition, const Vec2& direction, const Vec2* damage,
                                float sizeModifier, float maxDistance) {
    transform()->setPosition(Vec3(spawnPosition.x, spawnPosition.y, 0));
    if (_rigidbody) _rigidbody->velocity = Vec2(0, 0);
    m_attackableEntityOwner = EntityRef(owner);
    m_velocity = direction.normalized() * _projectileSpeed;
    if (!_damageOnTouch) return;
    _damageOnTouch->ClearIgnoreList();
    if (owner) {
        Health* h = owner->EntityHealth();
        if (h) _damageOnTouch->IgnoreGameObject(h->gameObject());
    }
    _damageOnTouch->ContextualDeathTip = ContextualDeathTip;
    _damageOnTouch->onDisable();        // resets the per-hit bookkeeping of a reused projectile
    transform()->setLocalScale(Vec3(sizeModifier, sizeModifier, sizeModifier));
    if (_damageModifier) {
        if (damage) _damageModifier->SetDamage(*damage);
        else if (owner) _damageModifier->SetDamage(owner->EntityStatCharacter());
    }
    _isMoving = true;
    _damageOnTouch->setEnabled(true);
    if (_collider) _collider->setEnabled(true);
    DoInitialize(owner, spawnPosition, direction, damage, sizeModifier, maxDistance);
}

void AEICProjectile::SetDamage(const Vec2& damageRangeMultiplier) {
    if (_damageModifier) _damageModifier->SetDamage(damageRangeMultiplier);
}

// obstacles stop it; characters only while they are alive and their body collider is on (not its owner)
void AEICProjectile::onTriggerEnter2D(Collider2D* other) {
    if (!_isMoving || !other || !other->gameObject()) return;
    static const int obstaclesLayer = layer_by_name("Obstacles");
    if (other->gameObject()->layer() != obstaclesLayer) {
        IAttackableEntity* entity = 0;
        for (Transform* t = other->transform(); t && !entity; t = t->parent()) entity = t->gameObject()->getInterface<IAttackableEntity>();
        if (!entity) return;
        IAttackableEntity* owner = AttackableEntityOwner();
        if (owner && entity == owner) return;
        Health* h = entity->EntityHealth();
        bool alive = h ? h->IsAlive() : true;
        bool bodyEnabled = true;
        if (StatCharacter* sc = entity->EntityStatCharacter()) {
            CircleCollider2D* body = sc->PhysicalCollider();
            if (!body) return;
            bodyEnabled = body->enabled();
        }
        if (!(alive && bodyEnabled)) return;
    }
    TriggerImpact();
}

void AEICProjectile::TriggerImpact() {
    _isMoving = false;
    if (_rigidbody) _rigidbody->velocity = Vec2(0, 0);
    if (_collider) _collider->setEnabled(false);
    TriggerImpactAnimationAndAudio();
}

void AEICProjectile::TriggerImpactAnimationAndAudio() {
    if (!_animator) return;
    _animator->setTrigger(explosion_animation_param());
    if (_impactSfx.valid()) _impactSfx.post(gameObject());
}

void AEICProjectile::DelayedReturnToSpawningPool() {
    if (!_damageOnTouch) return;
    _damageOnTouch->setEnabled(false);
    if (!_collider) return;
    _collider->setEnabled(false);
    if (!gameObject()->activeSelf()) return;
    return_to_spawning_pool(this);
}

void AEICProjectile::OnReturnedBackToSpawningPool() {
    if (!_damageOnTouch) return;
    _damageOnTouch->setEnabled(false);
    _damageOnTouch->onDisable();
    transform()->setLocalScale(Vec3(1, 1, 1));
    _isMoving = false;
    OnDamagedEntity.clear();
    OnReturnedToPool.invoke(this);
}

// ======================================================================= SpitProjectile
CRAB_DEFINE_COMPONENT(SpitProjectile, AEICProjectile)
CRAB_REGISTER_SCRIPT(SpitProjectile, "World.Evolutions.Abilities.Attacks.SpitProjectile")

void SpitProjectile::load(LoadContext& ctx, const Node& d) {
    AEICProjectile::load(ctx, d);
    static const Key kRot("_rotateToFaceDirection"), kPoison("_forcePoison"), kReg("_visualsRegular"), kVisP("_visualsPoison"),
        kTimeout("_triggerImpactOnTimeout");
    _rotateToFaceDirection = d[kRot].asBool();
    _forcePoison = d[kPoison].asBool();
    _visualsRegular = ctx.get<SpriteRenderer>(d[kReg]);
    _visualsPoison = ctx.get<SpriteRenderer>(d[kVisP]);
    _triggerImpactOnTimeout = d[kTimeout].asBool();
}

// poisonous spit: forced by the prefab, or the shooter evolved Poisonous Saliva
bool SpitProjectile::ShowPoisonState(IAttackableEntity* owner) {
    if (!owner) return false;
    StatCharacter* sc = owner->EntityStatCharacter();
    if (!sc) return false;
    if (_forcePoison) return true;
    EvolutionHandler* h = sc->FindAbility<EvolutionHandler>();
    return h && h->HasEvolution(EvolutionAbility_Passive_PoisonousSaliva);
}

void SpitProjectile::fixedUpdate() {
    if (!_isMoving) return;
    float dt = Time::fixedDeltaTime;
    _remainingDistance -= dt * _projectileSpeed;
    if (!_rigidbody) return;
    _rigidbody->movePosition(_rigidbody->position() + Velocity() * dt);
    if (_remainingDistance > 0) return;
    if (_triggerImpactOnTimeout) TriggerImpact();
    else MarkAsExpired();
}

void SpitProjectile::DoInitialize(IAttackableEntity* owner, const Vec2&, const Vec2& direction, const Vec2*, float, float maxDistance) {
    _remainingDistance = maxDistance;
    bool poison = ShowPoisonState(owner);
    if (!_visualsRegular) return;
    _visualsRegular->gameObject()->setActive(!poison);
    if (!_visualsPoison) return;
    _visualsPoison->gameObject()->setActive(poison || _visualsPoison == _visualsRegular);
    if (!_rotateToFaceDirection) return;
    // transform.up = direction
    transform()->setRotation(Quat::fromZDeg(atan2f(direction.y, direction.x) * (180.0f / 3.14159265f) - 90.0f));
}

// ======================================================================= CharacterRangedAttack
CRAB_DEFINE_COMPONENT(CharacterRangedAttack, EICCharacterAttack)
CRAB_REGISTER_SCRIPT(CharacterRangedAttack, "World.Evolutions.Abilities.Attacks.CharacterRangedAttack")

CharacterRangedAttack::CharacterRangedAttack()
    : MaxDistance(5), _projectileSpawnPosition(0), _directionOfProjectileTemplate(0), _initialDelayBeforeSpawningProjectile(0),
      _additionalWaitTimeToHoldIntroAnimation(0.3f), _durationAfterSpawningProjectile(0), _numberOfProjectilesMin(1), _numberOfProjectilesMax(1),
      _timeBetweenProjectiles(0.5f), _attackAudioDriver(0), _attackInProgress(false), m_hasForcedSpawnPosition(false), _sizeModifier(1),
      m_hasRealDamageRangeOverride(false), m_hasDamageRangeOverrideToUse(false), m_boundPlayerAttackArea(false) {}

void CharacterRangedAttack::load(LoadContext& ctx, const Node& d) {
    EICCharacterAttack::load(ctx, d);
    static const Key kMax("MaxDistance"), kPrefab("_projectilePrefab"), kSpawn("_projectileSpawnPosition"),
        kDir("_directionOfProjectileTemplate"), kDelay("_initialDelayBeforeSpawningProjectile"), kHold("_additionalWaitTimeToHoldIntroAnimation"),
        kAfter("_durationAfterSpawningProjectile"), kNum("_numberOfProjectiles"), kBetween("_timeBetweenProjectiles"),
        kAudio("_attackAudioDriver"), kStarted("_onAttackStarted"), kFinished("_onAttackFinished");
    MaxDistance = d[kMax].asFloat(5);
    _projectilePrefab = d[kPrefab].asRef();
    _projectileSpawnPosition = ctx.get<Transform>(d[kSpawn]);
    _directionOfProjectileTemplate = ctx.get<SpriteRenderer>(d[kDir]);
    _initialDelayBeforeSpawningProjectile = d[kDelay].asFloat();
    _additionalWaitTimeToHoldIntroAnimation = d[kHold].asFloat(0.3f);
    _durationAfterSpawningProjectile = d[kAfter].asFloat();
    Vec2 num = d[kNum].asVec2(Vec2(1, 1));
    _numberOfProjectilesMin = (int)num.x;
    _numberOfProjectilesMax = (int)num.y;
    _timeBetweenProjectiles = d[kBetween].asFloat(0.5f);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
    _onAttackStarted.load(ctx, d[kStarted]);
    _onAttackFinished.load(ctx, d[kFinished]);
}

// projectiles take the owner's attack area as their size; the player's follows the stat
void CharacterRangedAttack::Initialization() {
    EICCharacterAttack::Initialization();
    StatCharacter* sc = getComponentInParent<StatCharacter>();
    if (sc) {
        AEntityStats* st = 0;
        if (sc->IsPlayerCharacter()) {
            if (!m_boundPlayerAttackArea && sc->EntityStats()) {
                sc->EntityStats()->AttackAreaModifier.OnChanged
                    .add<CharacterRangedAttack, &CharacterRangedAttack::OnPlayerAttackAreaModifierStatChanged>(this);
                m_boundPlayerAttackArea = true;
            }
            PlayerCharacter* p = PlayerCharacter::Instance();
            st = p ? p->EntityStats() : 0;
        } else {
            st = sc->EntityStats();
        }
        if (!st) return;
        _sizeModifier = st->AttackAreaModifier.value();
    }
    EndAttackSignalling();
}

void CharacterRangedAttack::onDestroy() {
    EICCharacterAttack::onDestroy();
    if (!m_boundPlayerAttackArea) return;
    m_boundPlayerAttackArea = false;
    if (PlayerStats* st = PlayerStats::Instance())
        st->AttackAreaModifier.OnChanged.remove<CharacterRangedAttack, &CharacterRangedAttack::OnPlayerAttackAreaModifierStatChanged>(this);
}

void CharacterRangedAttack::OnPlayerAttackAreaModifierStatChanged() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (p && p->EntityStats()) _sizeModifier = p->EntityStats()->AttackAreaModifier.value();
}

Vec2 CharacterRangedAttack::GetAimDirection() const {
    if (!_weaponAim) return Vec2(0, 0);
    const Vec3& a = _weaponAim->CurrentAimAbsolute();
    return Vec2(a.x, a.y).normalized();
}

void CharacterRangedAttack::DoFinishAttack() {
    _attackInProgress = false;
    if (_attackAudioDriver) _attackAudioDriver->FinishAttackSfx();
    _onAttackFinished.invoke();
    MarkAttackFinished();
}

void CharacterRangedAttack::StartAttackWarningSignalling() {
    if (!_directionOfProjectileTemplate) return;
    _directionOfProjectileTemplate->setColor(GlobalGameData::field("warningDamageAreaColour").asColor());
    _directionOfProjectileTemplate->setEnabled(true);
}

void CharacterRangedAttack::EndAttackSignalling() {
    if (_directionOfProjectileTemplate) _directionOfProjectileTemplate->setEnabled(false);
    if (_weaponAim) _weaponAim->AimControlActive = true;
}

void CharacterRangedAttack::onDisable() {
    EICCharacterAttack::onDisable();
    if (_attackInProgress) {
        _attackInProgress = false;
        EndAttackSignalling();
    }
    CleanupCurrentProjectileInstance();
}

void CharacterRangedAttack::TurnWeaponOff() {
    Weapon::TurnWeaponOff();
    EndAttackSignalling();
    _attackInProgress = false;
    if (!m_hasRealDamageRangeOverride) return;
    // back to the damage set by the evolution (a charged shot may have raised it)
    m_hasDamageRangeOverrideToUse = true;
    _lastSetDamageRangeOverrideToUse = _lastSetRealDamageRangeOverride;
    AEICProjectile* p = _currentProjectileInstance.get();
    if (p && p->DamageModifier()) p->DamageModifier()->SetDamage(_lastSetRealDamageRangeOverride);
}

void CharacterRangedAttack::ForceSpawnPosition(const Vec2* position) {
    m_hasForcedSpawnPosition = position != 0;
    if (position) _forcedSpawnPosition = *position;
}

void CharacterRangedAttack::CleanupCurrentProjectileInstance() {
    AEICProjectile* p = _currentProjectileInstance.get();
    if (!p) return;
    return_to_spawning_pool(p);
    _currentProjectileInstance.reset();
}

void CharacterRangedAttack::SetDamage(const Vec2& damageRange) {
    m_hasRealDamageRangeOverride = true;
    _lastSetRealDamageRangeOverride = damageRange;
    DoSetDamageInternal(damageRange);
}

void CharacterRangedAttack::DoSetDamageInternal(const Vec2& damageRange) {
    m_hasDamageRangeOverrideToUse = true;
    _lastSetDamageRangeOverrideToUse = damageRange;
    AEICProjectile* p = _currentProjectileInstance.get();
    if (p && p->DamageModifier()) p->DamageModifier()->SetDamage(damageRange);
}

void CharacterRangedAttack::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) { _onDamaged.push_back(listener); }

void CharacterRangedAttack::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    for (u32 i = 0; i < _onDamaged.size(); ++i)
        if (_onDamaged[i] == listener) { _onDamaged.erase(_onDamaged.begin() + i); return; }
}

void CharacterRangedAttack::OnDealtDamage(Health* health) {
    for (u32 i = 0; i < _onDamaged.size(); ++i) _onDamaged[i]->HitHealthDamageable(health);
}

AEICProjectile* CharacterRangedAttack::FireProjectile(const Vec2& direction) {
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!pool) return 0;
    AEICProjectile* p = pool->GetInstance<AEICProjectile>(_projectilePrefab, 0);
    _currentProjectileInstance = p;
    if (!p) return 0;
    p->ContextualDeathTip = _contextualDeathTip;
    p->OnDamagedEntity.add<CharacterRangedAttack, &CharacterRangedAttack::OnDealtDamage>(this);
    Vec2 spawnPos;
    if (m_hasForcedSpawnPosition) spawnPos = _forcedSpawnPosition;
    else if (_projectileSpawnPosition) {
        Vec3 sp = _projectileSpawnPosition->position();
        spawnPos = Vec2(sp.x, sp.y);
    } else return p;
    StatCharacter* o = StatCharacterOwner();
    if (!o) return p;
    p->Initialize(dynamic_cast<IAttackableEntity*>(o), spawnPos, direction, m_hasDamageRangeOverrideToUse ? &_lastSetDamageRangeOverrideToUse : 0,
                  _sizeModifier, MaxDistance);
    return p;
}

// CharacterRangedAttack.CoFireProjectile: spawns the shot at once
class RangedFireProjectileCo : public Coroutine<CharacterRangedAttack> {
public:
    RangedFireProjectileCo(CharacterRangedAttack* a, const Vec2& direction) : Coroutine<CharacterRangedAttack>(a), m_direction(direction) {}
    bool resume(CharacterRangedAttack* a) {
        a->FireProjectile(m_direction);
        return false;
    }
private:
    Vec2 m_direction;
};

Task* CharacterRangedAttack::CoFireProjectile(const Vec2& direction) { return new RangedFireProjectileCo(this, direction); }

// CharacterRangedAttack.CoLaunchAttack: telegraph, then 1..n shots (re-aimed at the AI's target between shots),
// then a short recovery
class RangedLaunchAttackCo : public AttackCoroutine<CharacterRangedAttack> {
public:
    explicit RangedLaunchAttackCo(CharacterRangedAttack* a) : AttackCoroutine<CharacterRangedAttack>(a), m_numAttacksRemaining(0) {}
    bool run(CharacterRangedAttack* a) {
        switch (state) {
        case 0:
            if (a->_attackInProgress) return false;
            a->_attackInProgress = true;
            a->_onAttackStarted.invoke();
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackAnimationSfx();
            a->StartAttackWarningSignalling();
            state = 1;
            waitForSeconds(a->_initialDelayBeforeSpawningProjectile + a->_additionalWaitTimeToHoldIntroAnimation);
            return true;
        case 1:
            m_numAttacksRemaining = Random::range(a->_numberOfProjectilesMin, a->_numberOfProjectilesMax + 1);
            return nextShot(a);
        case 2:     // SpawnAndWaitForProjectile
            if (m_spawn.step(Time::deltaTime)) { waitFrame(); return true; }
            return shotSpawned(a);
        case 3: {
            // between shots the AI aims again at its attack target; no target left ends the attack
            StatCharacter* o = a->StatCharacterOwner();
            if (!o) return false;
            AIDetectionController* det = o->getComponent<AIDetectionController>();
            if (det) {
                IAttackableEntity* target = det->CurrentAttackTarget();
                if (!target) return endShots(a);
                Transform* tt = target->EntityTransform();
                if (!tt) return false;
                Vec3 d = tt->position() - a->transform()->position();
                d.z = 0;
                float len = d.length();
                Vec3 aim = len > 1e-5f ? d / len : Vec3(0, 0, 0);
                if (a->_weaponAim) a->_weaponAim->SetCurrentAim(aim, false);
            }
            state = 4;
            waitFrame();
            return true;
        }
        case 4:
            state = 5;
            waitFrame();
            return true;
        case 5:
            if (a->_weaponAim) a->_weaponAim->ApplyAim();
            a->RefreshAttackDirection();
            return nextShot(a);
        case 6:
            a->DoFinishAttack();
            return false;
        }
        return false;
    }
private:
    bool nextShot(CharacterRangedAttack* a) {
        if (m_numAttacksRemaining < 1 || !a->_attackInProgress) return endShots(a);
        a->StartAttackMainLoop();
        Vec2 dir = a->GetAimDirection();
        if (a->_weaponAim) a->_weaponAim->AimControlActive = false;
        state = 2;
        if (m_spawn.start(a->CoFireProjectile(dir))) { waitFrame(); return true; }
        return shotSpawned(a);
    }
    bool shotSpawned(CharacterRangedAttack* a) {
        if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackDamageAreaEnabledSfx();
        --m_numAttacksRemaining;
        if (m_numAttacksRemaining > 0 && a->_attackInProgress) {
            if (a->_weaponAim) a->_weaponAim->AimControlActive = true;
            state = 3;
            waitForSeconds(a->_timeBetweenProjectiles);
            return true;
        }
        return nextShot(a);
    }
    bool endShots(CharacterRangedAttack* a) {
        a->EndAttackSignalling();
        state = 6;
        waitForSeconds(a->_durationAfterSpawningProjectile);
        return true;
    }
    int m_numAttacksRemaining;
    NestedCoroutine m_spawn;
};

Task* CharacterRangedAttack::CoLaunchAttack() { return new RangedLaunchAttackCo(this); }

} // namespace crab
