#include "thief_attacks.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../characters/enemies/spitfish.h"
#include "../characters/enemies/mimic.h"
#include "../characters/enemies/thief.h"
#include "../stats/stats.h"
#include "../../helpers/bezier.h"
#include "../../core/spawning_pool.h"
#include "../ai/ai_detection.h"
#include "../../../engine/anim/animator.h"
#include "../../../engine/physics2d/physics2d.h"
#include <float.h>

namespace crab {

CRAB_DEFINE_COMPONENT(ThrowSpear_Attack_Spitfish, CharacterRangedAttack)
CRAB_REGISTER_SCRIPT(ThrowSpear_Attack_Spitfish, "World.Evolutions.Abilities.Attacks.Thief.ThrowSpear_Attack_Spitfish")

void ThrowSpear_Attack_Spitfish::load(LoadContext& ctx, const Node& d) {
    CharacterRangedAttack::load(ctx, d);
    static const Key kAnim("_animationNameToPlayWhenThrowing"), kOffset("_spearSpawnOffsetFromCharacter");
    _animationNameToPlayWhenThrowing = d[kAnim].asString("Attacking_Quaternary");
    _spearSpawnOffsetFromCharacter = d[kOffset].asVec2();
}

void ThrowSpear_Attack_Spitfish::Initialization() {
    CharacterRangedAttack::Initialization();
    Character* owner = Owner();
    if (!owner) return;
    _aiDetectionController = owner->getComponent<AIDetectionController>();
    _swapAnimatorOnSpearState = owner->getComponentInChildren<SwapAnimatorOnSpearStateLost>(true);
}

void ThrowSpear_Attack_Spitfish::onDisable() {
    CharacterRangedAttack::onDisable();
    CleanupThrow();
}

void ThrowSpear_Attack_Spitfish::TurnWeaponOff() {
    CharacterRangedAttack::TurnWeaponOff();
    CleanupThrow();
}

// the spear (still in flight) is no longer this attack's business; the spitfish may move and leaves its throw pose
void ThrowSpear_Attack_Spitfish::CleanupThrow() {
    _currentProjectileInstance.reset();
    if (!navMeshController()) return;
    navMeshController()->RemoveMovementDisabler(this);
    if (_ownerAnimator) _ownerAnimator->setBool(_animationNameToPlayWhenThrowing.c_str(), false);
}

// where the attack target stands
bool ThrowSpear_Attack_Spitfish::TryGetBestPositionForThrowing(Vec3& targetPos) const {
    targetPos = Vec3();
    IAttackableEntity* target = _aiDetectionController ? _aiDetectionController->CurrentAttackTarget() : 0;
    Transform* tt = target ? target->EntityTransform() : 0;
    if (!tt) return false;
    Vec3 p = tt->position();
    targetPos = Vec3(p.x, p.y, 0);
    return true;
}

// ThrowSpear_Attack_Spitfish.CoFireProjectile: stand still, spawn the spear (base) and send it along its arc from the
// spitfish's hand to the landing point
class SpearFireProjectileCo : public Coroutine<ThrowSpear_Attack_Spitfish> {
public:
    SpearFireProjectileCo(ThrowSpear_Attack_Spitfish* a, const Vec2& direction) : Coroutine<ThrowSpear_Attack_Spitfish>(a), m_direction(direction) {}
    bool resume(ThrowSpear_Attack_Spitfish* a) {
        switch (state) {
        case 0:
            if (!a->navMeshController()) return false;
            a->navMeshController()->AddMovementDisabler(a);
            state = 1;
            // the base coroutine is only MoveNext()ed: its own waits do not hold this one up
            if (m_base.start(a->BaseCoFireProjectile(m_direction))) {
                waitFrame();
                return true;
            }
            return launch(a);
        case 1:
            if (m_base.step(1e30f)) {
                waitFrame();
                return true;
            }
            return launch(a);
        }
        return false;
    }
private:
    bool launch(ThrowSpear_Attack_Spitfish* a) {
        AEICProjectile* p = a->_currentProjectileInstance.get();
        Character* owner = a->Owner();
        if (!owner) return false;
        if (p && p->typeInfo()->isA(&SplineBasedProjectile::s_type)) {
            Vec3 op = owner->transform()->position();
            Vec3 start(op.x + a->_spearSpawnOffsetFromCharacter.x, op.y + a->_spearSpawnOffsetFromCharacter.y, op.z);
            static_cast<SplineBasedProjectile*>(p)->InitializeSpline(start, a->_spearLandingPosition);
            if (a->_ownerAnimator) a->_ownerAnimator->setBool(a->_animationNameToPlayWhenThrowing.c_str(), true);
        }
        return false;
    }
    Vec2 m_direction;
    NestedCoroutine m_base;
};

Task* ThrowSpear_Attack_Spitfish::CoFireProjectile(const Vec2& direction) { return new SpearFireProjectileCo(this, direction); }

// ThrowSpear_Attack_Spitfish.CoLaunchAttack: no target, no throw; else stop, aim at the target's spot and run the
// regular ranged attack - after which the spitfish has lost its spear
class SpearLaunchAttackCo : public AttackCoroutine<ThrowSpear_Attack_Spitfish> {
public:
    explicit SpearLaunchAttackCo(ThrowSpear_Attack_Spitfish* a) : AttackCoroutine<ThrowSpear_Attack_Spitfish>(a) {}
    bool run(ThrowSpear_Attack_Spitfish* a) {
        switch (state) {
        case 0: {
            if (a->_attackInProgress || !a->_aiDetectionController) return false;
            if (!a->TryGetBestPositionForThrowing(a->_spearLandingPosition)) {
                a->CleanupThrow();
                a->MarkAttackFinished();
                return false;
            }
            if (!a->navMeshController()) return false;
            a->navMeshController()->StopCurrentMovement();
            Vec3 p = a->transform()->position();
            Vec3 aim = Vec3(a->_spearLandingPosition.x - p.x, a->_spearLandingPosition.y - p.y, 0).normalized();
            if (!a->_weaponAim) return false;
            a->_weaponAim->SetCurrentAim(aim, false);
            a->RefreshAttackDirection();
            a->FaceAITowardsTarget();
            state = 1;
            if (m_base.start(a->BaseCoLaunchAttack())) {
                waitFrame();
                return true;
            }
            return thrown(a);
        }
        case 1:
            if (m_base.step(Time::deltaTime)) {
                waitFrame();
                return true;
            }
            return thrown(a);
        }
        return false;
    }
private:
    bool thrown(ThrowSpear_Attack_Spitfish* a) {
        if (a->_swapAnimatorOnSpearState) a->_swapAnimatorOnSpearState->SetHasSpear(false);
        a->CleanupThrow();
        return false;
    }
    NestedCoroutine m_base;
};

Task* ThrowSpear_Attack_Spitfish::CoLaunchAttack() { return new SpearLaunchAttackCo(this); }

// ======================================================================= SpineappleDamageProjectileDummy
CRAB_DEFINE_COMPONENT(SpineappleDamageProjectileDummy, AEICProjectile)
CRAB_REGISTER_SCRIPT(SpineappleDamageProjectileDummy, "World.Evolutions.Abilities.Attacks.Thief.SpineappleDamageProjectileDummy")

// harmless until the spineapple comes down
void SpineappleDamageProjectileDummy::DoInitialize(IAttackableEntity*, const Vec2&, const Vec2&, const Vec2*, float, float) {
    if (_collider) _collider->setEnabled(false);
    if (_damageOnTouch) _damageOnTouch->setEnabled(false);
}

// the spines hurt, just not the spineapple itself
void SpineappleDamageProjectileDummy::EnableDamageArea(MimicAsFruit* attachedMimic) {
    _attachedMimic = attachedMimic;
    Character* c = attachedMimic ? attachedMimic->character() : 0;
    Health* h = c ? c->CharacterHealth : 0;
    if (!h || !_damageOnTouch) return;
    _damageOnTouch->IgnoreGameObject(h->gameObject());
    if (!_collider) return;
    _collider->setEnabled(true);
    _damageOnTouch->setEnabled(true);
}

// ======================================================================= ThrowSpineapple_Attack_Thief
CRAB_DEFINE_COMPONENT(ThrowSpineapple_Attack_Thief, CharacterChargedRangedAttack)
CRAB_REGISTER_SCRIPT(ThrowSpineapple_Attack_Thief, "World.Evolutions.Abilities.Attacks.Thief.ThrowSpineapple_Attack_Thief")

ThrowSpineapple_Attack_Thief::ThrowSpineapple_Attack_Thief()
    : _attackData(0), _animationNameToPlayWhenThrowing("Attacking_Secondary"), _waitTimeForThrowAnimation(0.2f), _xControlPointNormalizedPos(0.3f),
      _heightOffsetAtApexOfSpline(0.3f), _throwDistancePerSecond(4), _normalizedTimeToEnableDamageArea(0.95f), _aiDetectionController(0) {}

void ThrowSpineapple_Attack_Thief::load(LoadContext& ctx, const Node& d) {
    CharacterChargedRangedAttack::load(ctx, d);
    static const Key kData("_attackData"), kAnim("_animationNameToPlayWhenThrowing"), kWait("_waitTimeForThrowAnimation"),
        kX("_xControlPointNormalizedPos"), kH("_heightOffsetAtApexOfSpline"), kSpeed("_throwDistancePerSecond"),
        kEnable("_normalizedTimeToEnableDamageArea"), kSpline("_splinePrefab");
    _attackData = load_so<ThrowSpineapple_AIHandlerData>(d[kData]);
    _animationNameToPlayWhenThrowing = d[kAnim].asString("Attacking_Secondary");
    _waitTimeForThrowAnimation = d[kWait].asFloat(0.2f);
    _xControlPointNormalizedPos = d[kX].asFloat(0.3f);
    _heightOffsetAtApexOfSpline = d[kH].asFloat(0.3f);
    _throwDistancePerSecond = d[kSpeed].asFloat(4);
    _normalizedTimeToEnableDamageArea = d[kEnable].asFloat(0.95f);
    _splinePrefab = d[kSpline].asRef();
}

// the throw's charge comes from its own data
void ThrowSpineapple_Attack_Thief::Initialization() {
    CharacterRangedAttack::Initialization();
    Character* owner = Owner();
    if (!owner) return;
    _aiDetectionController = owner->getComponent<AIDetectionController>();
    if (!_attackData) return;
    SetData(_attackData->ChargeTime(), _attackData->DistanceRange(), _attackData->DistanceCurve(), _attackData->DamageMultiplierRange(),
            _attackData->DamageCurve());
    SetDamage(CalculatePotentialDamage());
}

// only usable once a hidden spineapple is around
void ThrowSpineapple_Attack_Thief::onEnable() { WeaponCurrentlyActive = false; }

void ThrowSpineapple_Attack_Thief::UnbindSpineapples() {
    for (u32 i = 0; i < _nearbySpineapples.size(); ++i)
        if (MimicAsFruit* m = _nearbySpineapples[i].get())
            m->HideStateChanged.remove<ThrowSpineapple_Attack_Thief, &ThrowSpineapple_Attack_Thief::OnSpineappleHideStateChanged>(this);
    if (AEICProjectile* p = m_boundProjectile.get())
        p->OnDamagedEntity.remove<ThrowSpineapple_Attack_Thief, &ThrowSpineapple_Attack_Thief::OnDamagedEntity>(this);
    m_boundProjectile.reset();
}

void ThrowSpineapple_Attack_Thief::onDisable() {
    CharacterRangedAttack::onDisable();
    UnbindSpineapples();
    _nearbySpineapples.clear();
    CleanupThrow();
}

void ThrowSpineapple_Attack_Thief::TurnWeaponOff() {
    CharacterRangedAttack::TurnWeaponOff();
    CleanupThrow();
}

// its base ability damage, as the thief's general damage
Vec2 ThrowSpineapple_Attack_Thief::CalculatePotentialDamage() const {
    StatCharacter* sc = StatCharacterOwner();
    AEntityStats* stats = sc ? sc->EntityStats() : 0;
    if (!_attackData || !stats) return Vec2();
    float damage = sc->ApplyGeneralDamageModifier(stats->BaseAbilityDamage.value());
    return Vec2(_attackData->MaxAdDamageMultiplier().x * damage, _attackData->MaxAdDamageMultiplier().y * damage);
}

// the spineapple hit someone: it is no longer in the thief's hands (and stops pretending)
void ThrowSpineapple_Attack_Thief::OnDamagedEntity(Health*) {
    if (MimicAsFruit* m = _currentThrowableSpineapple.get()) m->TryPutdown(AttackableEntityOwner());
}

void ThrowSpineapple_Attack_Thief::OnSpineappleHideStateChanged(MimicAsFruit*) { ReevaluateCanUse(); }

// the arc, the dummy and the spineapple are let go; the thief may move and leaves its throw pose
void ThrowSpineapple_Attack_Thief::CleanupThrow() {
    if (DynamicBezierCurve* s = _splineInstance.get()) {
        if (SpawningPoolManager* pool = SpawningPoolManager::instance()) pool->ReturnToPool(s);
        _splineInstance.reset();
    }
    if (AEICProjectile* p = _currentProjectileInstance.get()) {
        p->MarkAsExpired();
        _currentProjectileInstance.reset();
    }
    if (MimicAsFruit* m = _currentThrowableSpineapple.get()) {
        m->TryPutdown(AttackableEntityOwner());
        _currentThrowableSpineapple.reset();
    }
    if (!navMeshController()) return;
    navMeshController()->RemoveMovementDisabler(this);
    if (_ownerAnimator) _ownerAnimator->setBool(_animationNameToPlayWhenThrowing.c_str(), false);
}

bool ThrowSpineapple_Attack_Thief::IsValidSpineappleForThrowing(MimicAsFruit* m) const { return m && m->isActiveAndEnabled() && m->IsHiding(); }

// the one being thrown while still hidden, else the nearest hidden spineapple around
bool ThrowSpineapple_Attack_Thief::TryGetBestMimicForThrowing(MimicAsFruit*& mimicAsFruit) {
    MimicAsFruit* current = _currentThrowableSpineapple.get();
    if (IsValidSpineappleForThrowing(current)) {
        mimicAsFruit = current;
        return true;
    }
    mimicAsFruit = 0;
    IAttackableEntity* owner = AttackableEntityOwner();
    Transform* ot = owner ? owner->EntityTransform() : 0;
    if (!ot) return false;
    Vec2 op = ot->position2();
    float best = FLT_MAX;
    for (u32 i = 0; i < _nearbySpineapples.size(); ++i) {
        MimicAsFruit* m = _nearbySpineapples[i].get();
        if (!IsValidSpineappleForThrowing(m)) continue;
        float d = (m->transform()->position2() - op).length();
        if (d < best) {
            mimicAsFruit = m;
            best = d;
        }
    }
    return mimicAsFruit != 0;
}

// a mimic (spineapple archetypes 60-62) entering the throw's sensor
bool ThrowSpineapple_Attack_Thief::TryGetMimicAsFruitAbility(Collider2D* other, MimicAsFruit*& mimicAsFruit) const {
    mimicAsFruit = 0;
    AIDetectionController* ai = other ? other->getComponent<AIDetectionController>() : 0;
    if (!ai || (unsigned)(ai->EnemyArchetype() - 60) >= 3) return false;
    BasicEnemyCharacter* e = ai->EnemyCharacter();
    mimicAsFruit = e ? e->FindAbility<MimicAsFruit>() : 0;
    return mimicAsFruit != 0;
}

void ThrowSpineapple_Attack_Thief::ReevaluateCanUse() {
    MimicAsFruit* m = 0;
    WeaponCurrentlyActive = TryGetBestMimicForThrowing(m);
}

void ThrowSpineapple_Attack_Thief::onTriggerEnter2D(Collider2D* other) {
    MimicAsFruit* m = 0;
    if (!TryGetMimicAsFruitAbility(other, m)) return;
    for (u32 i = 0; i < _nearbySpineapples.size(); ++i)
        if (_nearbySpineapples[i].get() == m) return;
    _nearbySpineapples.push_back(m);
    m->HideStateChanged.add<ThrowSpineapple_Attack_Thief, &ThrowSpineapple_Attack_Thief::OnSpineappleHideStateChanged>(this);
    ReevaluateCanUse();
}

void ThrowSpineapple_Attack_Thief::onTriggerExit2D(Collider2D* other) {
    MimicAsFruit* m = 0;
    if (!TryGetMimicAsFruitAbility(other, m)) return;
    for (u32 i = 0; i < _nearbySpineapples.size(); ++i)
        if (_nearbySpineapples[i].get() == m) {
            _nearbySpineapples.erase(_nearbySpineapples.begin() + i);
            m->HideStateChanged.remove<ThrowSpineapple_Attack_Thief, &ThrowSpineapple_Attack_Thief::OnSpineappleHideStateChanged>(this);
            ReevaluateCanUse();
            return;
        }
}

// ThrowSpineapple_Attack_Thief.CoFireProjectile: the dummy damage area (base) is placed on the landing point, then the
// spineapple itself flies along the arc while its shadow slides below; the spines turn harmful near the end
class SpineappleFireProjectileCo : public Coroutine<ThrowSpineapple_Attack_Thief> {
public:
    SpineappleFireProjectileCo(ThrowSpineapple_Attack_Thief* a, const Vec2& direction)
        : Coroutine<ThrowSpineapple_Attack_Thief>(a), m_direction(direction), m_progressPerSecond(0), m_hasEnabledDamageArea(false),
          m_normalizedProgress(0) {}
    bool resume(ThrowSpineapple_Attack_Thief* a) {
        switch (state) {
        case 0:
            state = 1;
            // the base coroutine is only MoveNext()ed: its own waits do not hold this one up
            if (m_base.start(a->RangedCoFireProjectile(m_direction))) {
                waitFrame();
                return true;
            }
            return launch(a);
        case 1:
            if (m_base.step(1e30f)) {
                waitFrame();
                return true;
            }
            return launch(a);
        case 2:
            m_normalizedProgress = 0;
            state = 3;
            return fly(a);
        case 3:
            return fly(a);
        }
        return false;
    }
private:
    bool launch(ThrowSpineapple_Attack_Thief* a) {
        AEICProjectile* p = a->_currentProjectileInstance.get();
        m_dummy = p && p->typeInfo()->isA(&SpineappleDamageProjectileDummy::s_type) ? static_cast<SpineappleDamageProjectileDummy*>(p) : 0;
        if (p) {
            if (AEICProjectile* old = a->m_boundProjectile.get())
                old->OnDamagedEntity.remove<ThrowSpineapple_Attack_Thief, &ThrowSpineapple_Attack_Thief::OnDamagedEntity>(a);
            p->OnDamagedEntity.add<ThrowSpineapple_Attack_Thief, &ThrowSpineapple_Attack_Thief::OnDamagedEntity>(a);
            a->m_boundProjectile = p;
        }
        if (!a->_aiDetectionController || !a->_aiDetectionController->CurrentAttackTarget()) {
            a->CleanupThrow();
            return false;
        }
        NavMeshController* nav = a->navMeshController();
        if (!nav) return false;
        nav->AddMovementDisabler(a);
        SpawningPoolManager* pool = SpawningPoolManager::instance();
        MimicAsFruit* mimic = a->_currentThrowableSpineapple.get();
        if (!pool || !mimic || !a->_landingPointVisualRoot) return false;
        Vec3 ap = a->transform()->position();
        a->_splineInstance = pool->GetInstance<DynamicBezierCurve>(a->_splinePrefab, 0, &ap);
        m_throwPosition = mimic->transform()->position2();
        m_landingPos = a->_landingPointVisualRoot->position2();
        if (p) p->transform()->setPosition(Vec3(m_landingPos.x, m_landingPos.y, 0));
        DynamicBezierCurve* curve = a->_splineInstance.get();
        BezierSpline* spline = curve ? curve->Spline() : 0;
        if (!spline) return false;
        curve->SetSpline(m_throwPosition, m_landingPos, a->_xControlPointNormalizedPos, a->_heightOffsetAtApexOfSpline);
        m_progressPerSecond = 1.0f / (spline->length() / a->_throwDistancePerSecond);
        m_hasEnabledDamageArea = false;
        if (a->_ownerAnimator) a->_ownerAnimator->setBool(a->_animationNameToPlayWhenThrowing.c_str(), true);
        state = 2;
        waitForSeconds(a->_waitTimeForThrowAnimation);
        return true;
    }
    bool fly(ThrowSpineapple_Attack_Thief* a) {
        if (m_normalizedProgress < 1.0f) {
            m_normalizedProgress += Time::deltaTime * m_progressPerSecond;
            DynamicBezierCurve* curve = a->_splineInstance.get();
            BezierSpline* spline = curve ? curve->Spline() : 0;
            MimicAsFruit* mimic = a->_currentThrowableSpineapple.get();
            if (!spline || !mimic || !a->_landingPointVisualRoot) return false;
            Vec3 body = spline->GetPoint(m_normalizedProgress);
            float t = clamp01(m_normalizedProgress);
            Vec2 shadow = m_throwPosition + (m_landingPos - m_throwPosition) * t;
            mimic->SetPositionForThrow(Vec2(body.x, body.y), shadow);
            a->_landingPointVisualRoot->setPosition(Vec3(m_landingPos.x, m_landingPos.y, 0));
            if (!m_hasEnabledDamageArea && a->_normalizedTimeToEnableDamageArea <= m_normalizedProgress) {
                m_hasEnabledDamageArea = true;
                SpineappleDamageProjectileDummy* dummy = m_dummy.get();
                if (!dummy) return false;
                dummy->EnableDamageArea(mimic);
            }
            if (mimic->IsPickedUp()) {
                waitFrame();
                return true;
            }
        }
        a->CleanupThrow();
        return false;
    }
    Vec2 m_direction;
    NestedCoroutine m_base;
    Ref<SpineappleDamageProjectileDummy> m_dummy;
    Vec2 m_throwPosition, m_landingPos;
    float m_progressPerSecond;
    bool m_hasEnabledDamageArea;
    float m_normalizedProgress;
};

Task* ThrowSpineapple_Attack_Thief::CoFireProjectile(const Vec2& direction) { return new SpineappleFireProjectileCo(this, direction); }

// ThrowSpineapple_Attack_Thief.CoLaunchAttack: walk up to the best hidden spineapple, pick it up, aim at the target
// and run the charged throw (stepped once per frame) while the spineapple stays hidden in hand
class SpineappleLaunchAttackCo : public AttackCoroutine<ThrowSpineapple_Attack_Thief> {
public:
    explicit SpineappleLaunchAttackCo(ThrowSpineapple_Attack_Thief* a) : AttackCoroutine<ThrowSpineapple_Attack_Thief>(a), m_stoppingDistance(0) {}
    bool run(ThrowSpineapple_Attack_Thief* a) {
        switch (state) {
        case 0: {
            if (a->_attackInProgress) return false;
            MimicAsFruit* mimic = 0;
            if (!a->TryGetBestMimicForThrowing(mimic)) {
                a->CleanupThrow();
                a->MarkAttackFinished();
                return false;
            }
            a->_currentThrowableSpineapple = mimic;
            mimic->PrepareForPickup_Thief(a);
            m_target = mimic->transform()->position2();
            AIDetectionController* mimicAi = mimic->getComponentInParent<AIDetectionController>();
            NavMeshController* nav = a->navMeshController();
            if (!a->_aiDetectionController || !mimicAi || !nav) return false;
            m_stoppingDistance = a->_aiDetectionController->EntityRadius() + mimicAi->EntityRadius() + 0.25f;
            nav->SetTargetDestination(a, mimic->transform(), m_stoppingDistance);
            state = 1;
            return approach(a);
        }
        case 1:
            return approach(a);
        case 2:
            return throwing(a);
        }
        return false;
    }
private:
    static bool valid(MimicAsFruit* m) { return m && m->isActiveAndEnabled() && m->IsHiding(); }
    bool approach(ThrowSpineapple_Attack_Thief* a) {
        NavMeshController* nav = a->navMeshController();
        if (!nav) return false;
        if (nav->RemainingDistance() <= m_stoppingDistance && !nav->PathPending()) {
            nav->StopCurrentMovement();
            IAttackableEntity* target = a->_aiDetectionController ? a->_aiDetectionController->CurrentAttackTarget() : 0;
            MimicAsFruit* mimic = a->_currentThrowableSpineapple.get();
            if (!target || !valid(mimic) || !mimic->IsReadyToBeThrown()) {
                a->DoFinishAttack();
                return false;
            }
            mimic->TryPickup(a->AttackableEntityOwner());
            Transform* tt = target->EntityTransform();
            if (!tt || !a->_weaponAim) return false;
            Vec3 tp = tt->position(), sp = a->transform()->position();
            Vec3 aim = Vec3(tp.x - sp.x, tp.y - sp.y, 0).normalized();
            a->_weaponAim->SetCurrentAim(aim, false);
            a->RefreshAttackDirection();
            a->FaceAITowardsTarget();
            a->SetDamage(a->CalculatePotentialDamage());
            state = 2;
            // the charged throw is only MoveNext()ed: one step per frame, its waits do not hold this one up
            if (m_base.start(a->ChargedCoLaunchAttack())) return holdOrDrop(a);
            a->CleanupThrow();
            return false;
        }
        a->FaceAITowardsPosition(m_target);
        MimicAsFruit* mimic = a->_currentThrowableSpineapple.get();
        if (valid(mimic) && mimic->IsReadyToBeThrown()) {
            waitFrame();
            return true;
        }
        a->CleanupThrow();
        a->DoFinishAttack();
        return false;
    }
    bool throwing(ThrowSpineapple_Attack_Thief* a) {
        if (m_base.step(1e30f)) return holdOrDrop(a);
        a->CleanupThrow();
        return false;
    }
    bool holdOrDrop(ThrowSpineapple_Attack_Thief* a) {
        if (valid(a->_currentThrowableSpineapple.get())) {
            waitFrame();
            return true;
        }
        a->DoFinishAttack();
        a->CleanupThrow();
        return false;
    }
    Vec2 m_target;
    float m_stoppingDistance;
    NestedCoroutine m_base;
};

Task* ThrowSpineapple_Attack_Thief::CoLaunchAttack() { return new SpineappleLaunchAttackCo(this); }

} // namespace crab
