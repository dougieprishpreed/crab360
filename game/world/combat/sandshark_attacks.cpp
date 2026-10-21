#include "sandshark_attacks.h"
#include "../characters/stat_character.h"
#include "../ai/ai_detection.h"
#include "../stats/world_stats.h"
#include "../../core/spawning_pool.h"
#include "../../../engine/anim/animator.h"

namespace crab {

// ======================================================================= PincerChaseAttack_Projectile_Sandshark
CRAB_DEFINE_COMPONENT(PincerChaseAttack_Projectile_Sandshark, AEICProjectile)
CRAB_REGISTER_SCRIPT(PincerChaseAttack_Projectile_Sandshark,
                     "World.Evolutions.Abilities.Attacks.Unique.Sandshark.PincerChase.PincerChaseAttack_Projectile_Sandshark")

static u32 pincer_intro_state_hash() { static const u32 h = crc32_str("Intro"); return h; }
static u32 pincer_is_attacking_param_hash() { static const u32 h = crc32_str("IsAttacking"); return h; }

void PincerChaseAttack_Projectile_Sandshark::load(LoadContext& ctx, const Node& d) {
    AEICProjectile::load(ctx, d);
    static const Key kIntro("_introDurationBeforeAttack"), kDur("_attackDurationRange"), kOutro("_outroDurationBeforeDisappearing");
    _introDurationBeforeAttack = d[kIntro].asFloat(0.5f);
    _attackDurationRange = d[kDur].asVec2(Vec2(2, 4));
    _outroDurationBeforeDisappearing = d[kOutro].asFloat(0.5f);
}

// PincerChaseAttack_Projectile_Sandshark.CoInitializeAttack: intro, snap until the time is up (or StopAttack), outro, expire
class PincerInitializeAttackCo : public Coroutine<PincerChaseAttack_Projectile_Sandshark> {
public:
    explicit PincerInitializeAttackCo(PincerChaseAttack_Projectile_Sandshark* p) : Coroutine<PincerChaseAttack_Projectile_Sandshark>(p), m_endTime(0) {}
    bool resume(PincerChaseAttack_Projectile_Sandshark* p) {
        switch (state) {
        case 0:
            if (!p->_isAttacking) return false;
            if (p->_animator) p->_animator->play(pincer_intro_state_hash());
            state = 1;
            waitForSeconds(p->_introDurationBeforeAttack);
            return true;
        case 1:
            if (p->_animator) p->_animator->setBool(pincer_is_attacking_param_hash(), true);
            m_endTime = Time::time + Random::range(p->_attackDurationRange.x, p->_attackDurationRange.y);
            return attackLoop(p);
        case 2:
            return attackLoop(p);
        case 3:
            p->_isAttacking = false;
            p->MarkAsExpired();
            return false;
        }
        return false;
    }
private:
    bool attackLoop(PincerChaseAttack_Projectile_Sandshark* p) {
        if (p->_isAttacking && Time::time < m_endTime) {
            state = 2;
            waitFrame();
            return true;
        }
        if (p->_animator) p->_animator->setBool(pincer_is_attacking_param_hash(), false);
        state = 3;
        waitForSeconds(p->_outroDurationBeforeDisappearing);
        return true;
    }
    float m_endTime;
};

void PincerChaseAttack_Projectile_Sandshark::DoInitialize(IAttackableEntity* owner, const Vec2& spawnPosition, const Vec2& direction,
                                                          const Vec2* damage, float sizeModifier, float maxDistance) {
    AEICProjectile::DoInitialize(owner, spawnPosition, direction, damage, sizeModifier, maxDistance);
    _isAttacking = true;
    start_coroutine(new PincerInitializeAttackCo(this));
}

// ======================================================================= PincerChaseAttack_Sandshark
CRAB_DEFINE_COMPONENT(PincerChaseAttack_Sandshark, RollAttack_Shellephant)
CRAB_REGISTER_SCRIPT(PincerChaseAttack_Sandshark, "World.Evolutions.Abilities.Attacks.Unique.Sandshark.PincerChase.PincerChaseAttack_Sandshark")

PincerChaseAttack_Sandshark::PincerChaseAttack_Sandshark()
    : _pincerRandRadiusOffset(0, 2), _maxSimultaneousPincersAllowed(2), _initialAttackDelayRange(0.5f, 1.8f), _delayBetweenAttacksRange(1, 2),
      _minDistanceBetweenActiveAttacks(2), _maxDistanceFromSandsharkToPincer(20), _sizeModifier(1), m_hasDamageRangeOverride(false) {}

void PincerChaseAttack_Sandshark::load(LoadContext& ctx, const Node& d) {
    RollAttack_Shellephant::load(ctx, d);
    static const Key kPrefab("_pincerProjectilePrefab"), kRadius("_pincerRandRadiusOffset"), kMax("_maxSimultaneousPincersAllowed"),
        kInitial("_initialAttackDelayRange"), kBetween("_delayBetweenAttacksRange"), kMinDist("_minDistanceBetweenActiveAttacks"),
        kMaxDist("_maxDistanceFromSandsharkToPincer");
    _pincerProjectilePrefab = d[kPrefab].asRef();
    _pincerRandRadiusOffset = d[kRadius].asVec2(Vec2(0, 2));
    _maxSimultaneousPincersAllowed = d[kMax].asInt(2);
    _initialAttackDelayRange = d[kInitial].asVec2(Vec2(0.5f, 1.8f));
    _delayBetweenAttacksRange = d[kBetween].asVec2(Vec2(1, 2));
    _minDistanceBetweenActiveAttacks = d[kMinDist].asFloat(2);
    _maxDistanceFromSandsharkToPincer = d[kMaxDist].asFloat(20);
}

void PincerChaseAttack_Sandshark::Initialization() {
    RollAttack_Shellephant::Initialization();
    Character* owner = Owner();
    Health* h = owner ? owner->CharacterHealth : 0;
    if (!h) return;
    h->OnDeath.remove<PincerChaseAttack_Sandshark, &PincerChaseAttack_Sandshark::OnOwnerDied>(this);
    h->OnDeath.add<PincerChaseAttack_Sandshark, &PincerChaseAttack_Sandshark::OnOwnerDied>(this);
    m_boundOwnerHealth = h;
}

void PincerChaseAttack_Sandshark::onDisable() {
    RollAttack_Shellephant::onDisable();
    EndActivePincers();
}

void PincerChaseAttack_Sandshark::onDestroy() {
    RollAttack_Shellephant::onDestroy();
    if (Health* h = m_boundOwnerHealth.get()) h->OnDeath.remove<PincerChaseAttack_Sandshark, &PincerChaseAttack_Sandshark::OnOwnerDied>(this);
    m_boundOwnerHealth.reset();
}

void PincerChaseAttack_Sandshark::OnOwnerDied(Health*) { EndActivePincers(); }

// the live pincers play their outro and leave on their own
void PincerChaseAttack_Sandshark::EndActivePincers() {
    for (int i = (int)_activeProjectiles.size() - 1; i >= 0; --i) {
        AEICProjectile* p = _activeProjectiles[i].get();
        if (p && p->typeInfo()->isA(&PincerChaseAttack_Projectile_Sandshark::s_type)) static_cast<PincerChaseAttack_Projectile_Sandshark*>(p)->StopAttack();
    }
    _activeProjectiles.clear();
}

// a pincer near the current target, else near the first valid potential target (the original sorts a copy of the
// potential targets by aggro but walks the unsorted list, so detection order it is)
void PincerChaseAttack_Sandshark::TryTriggerAttack() {
    if ((int)_activeProjectiles.size() >= _maxSimultaneousPincersAllowed) return;
    if (!_aiDetectionController) {
        CRAB_LOG("%s.TryTriggerAttack() does not work on non-AI entities\n", typeInfo()->name);
        return;
    }
    IAttackableEntity* target = _aiDetectionController->CurrentAttackTarget();
    if (!target || !IsValidAttackTarget(target)) {
        target = 0;
        const std::vector<EntityRef>& potentials = _aiDetectionController->PotentialAttackTargets();
        for (u32 i = 0; i < potentials.size() && !target; ++i) {
            IAttackableEntity* e = potentials[i].get();
            if (e && IsValidAttackTarget(e)) target = e;
        }
        if (!target) return;
    }
    Transform* tt = target->EntityTransform();
    if (!tt) return;
    float radius = Random::range(_pincerRandRadiusOffset.x, _pincerRandRadiusOffset.y);
    SpawnProjectile(tt->position2() + Random::insideUnitCircle().normalized() * radius);
}

// close enough to the sandshark and not on top of another live pincer
bool PincerChaseAttack_Sandshark::IsValidAttackTarget(IAttackableEntity* target) const {
    Transform* tt = target ? target->EntityTransform() : 0;
    StatCharacter* owner = StatCharacterOwner();
    if (!tt || !owner) return false;
    Vec2 tp = tt->position2();
    if ((tp - owner->transform()->position2()).length() > _maxDistanceFromSandsharkToPincer) return false;
    for (u32 i = 0; i < _activeProjectiles.size(); ++i) {
        AEICProjectile* p = _activeProjectiles[i].get();
        if (p && (tp - p->transform()->position2()).length() < _minDistanceBetweenActiveAttacks) return false;
    }
    return true;
}

void PincerChaseAttack_Sandshark::SpawnProjectile(const Vec2& position) {
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!pool) return;
    AEICProjectile* p = pool->GetInstance<AEICProjectile>(_pincerProjectilePrefab, 0);
    if (!p) return;
    p->ContextualDeathTip = _contextualDeathTip;
    p->OnDamagedEntity.add<PincerChaseAttack_Sandshark, &PincerChaseAttack_Sandshark::OnDealtDamage>(this);
    p->OnReturnedToPool.add<PincerChaseAttack_Sandshark, &PincerChaseAttack_Sandshark::OnProjectileReturnedToPool>(this);
    StatCharacter* owner = StatCharacterOwner();
    if (!owner) return;
    p->Initialize(dynamic_cast<IAttackableEntity*>(owner), position, Vec2(0, 0), m_hasDamageRangeOverride ? &_lastSetDamageRangeOverride : 0,
                  _sizeModifier, 0);
    _activeProjectiles.push_back(Ref<AEICProjectile>(p));
}

void PincerChaseAttack_Sandshark::OnProjectileReturnedToPool(AEICProjectile* projectile) {
    if (!projectile) return;
    projectile->OnDamagedEntity.remove<PincerChaseAttack_Sandshark, &PincerChaseAttack_Sandshark::OnDealtDamage>(this);
    projectile->OnReturnedToPool.remove<PincerChaseAttack_Sandshark, &PincerChaseAttack_Sandshark::OnProjectileReturnedToPool>(this);
    for (u32 i = 0; i < _activeProjectiles.size(); ++i)
        if (_activeProjectiles[i].get() == projectile) { _activeProjectiles.erase(_activeProjectiles.begin() + i); return; }
}

void PincerChaseAttack_Sandshark::SetDamage(const Vec2& damageRange) {
    m_hasDamageRangeOverride = true;
    _lastSetDamageRangeOverride = damageRange;
    for (u32 i = 0; i < _activeProjectiles.size(); ++i)
        if (AEICProjectile* p = _activeProjectiles[i].get()) p->SetDamage(damageRange);
}

// only the pincers' hits reach the attack handler (not the roll's)
void PincerChaseAttack_Sandshark::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) { if (listener) _onDamaged.push_back(listener); }

void PincerChaseAttack_Sandshark::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    for (u32 i = 0; i < _onDamaged.size(); ++i)
        if (_onDamaged[i] == listener) { _onDamaged.erase(_onDamaged.begin() + i); return; }
}

void PincerChaseAttack_Sandshark::OnDealtDamage(Health* health) {
    for (u32 i = 0; i < _onDamaged.size(); ++i) _onDamaged[i]->HitHealthDamageable(health);
}

// PincerChaseAttack_Sandshark.CoLaunchAttack: drives the roll (base.CoLaunchAttack) one step per frame - its waits
// collapse to single frames, as the original only MoveNext()s it - spawning pincers on a random delay meanwhile;
// then a few frames of grace
class PincerChaseLaunchAttackCo : public AttackCoroutine<PincerChaseAttack_Sandshark> {
public:
    explicit PincerChaseLaunchAttackCo(PincerChaseAttack_Sandshark* a)
        : AttackCoroutine<PincerChaseAttack_Sandshark>(a), m_baseAttack(0), m_timeRemainingUntilNextAttack(0) {}
    ~PincerChaseLaunchAttackCo() { delete m_baseAttack; }
    bool run(PincerChaseAttack_Sandshark* a) {
        switch (state) {
        case 0: {
            if (a->_attackInProgress) return false;
            StatCharacter* owner = a->StatCharacterOwner();
            AEntityStats* st = owner ? owner->EntityStats() : 0;
            a->_sizeModifier = st ? st->AttackAreaModifier.value() : 1.0f;
            m_timeRemainingUntilNextAttack = Random::range(a->_initialAttackDelayRange.x, a->_initialAttackDelayRange.y);
            m_baseAttack = a->BaseCoLaunchAttack();
            return baseLoop(a);
        }
        case 1:
            return baseLoop(a);
        case 2:
        case 3:
        case 4:
            ++state;
            waitFrame();
            return true;
        }
        return false;
    }
private:
    bool baseLoop(PincerChaseAttack_Sandshark* a) {
        if (m_baseAttack && !m_baseAttack->step(1e30f)) {
            m_timeRemainingUntilNextAttack -= Time::deltaTime;
            if (m_timeRemainingUntilNextAttack <= 0) {
                a->TryTriggerAttack();
                m_timeRemainingUntilNextAttack = Random::range(a->_delayBetweenAttacksRange.x, a->_delayBetweenAttacksRange.y);
            }
            state = 1;
            waitFrame();
            return true;
        }
        delete m_baseAttack;
        m_baseAttack = 0;
        state = 2;
        waitFrame();
        return true;
    }
    Task* m_baseAttack;
    float m_timeRemainingUntilNextAttack;
};

Task* PincerChaseAttack_Sandshark::CoLaunchAttack() { return new PincerChaseLaunchAttackCo(this); }

} // namespace crab
