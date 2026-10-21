#include "dive_attacks.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../../helpers/bezier.h"
#include "../../helpers/auto_return_to_pool.h"
#include "../../audio/audio_manager.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"

namespace crab {

// ======================================================================= AttachableVisual_DiveAttack
CRAB_DEFINE_COMPONENT(AttachableVisual_DiveAttack, Component)
CRAB_REGISTER_SCRIPT(AttachableVisual_DiveAttack, "World.Evolutions.Abilities.Attacks.AttachableVisual_DiveAttack")

void AttachableVisual_DiveAttack::load(LoadContext& ctx, const Node& d) {
    static const Key kRend("_chargeVisualRenderer"), kWarn("_warningAreaSprite"), kDmg("_damageAreaSprite"), kDot("_damageOnTouch"),
        kMod("_damageOnTouchDamageModifier"), kCol("_damageAreaCollider");
    _chargeVisualRenderer = ctx.get<SpriteRenderer>(d[kRend]);
    _warningAreaSprite = ctx.asset<Sprite>(d[kWarn]);
    _damageAreaSprite = ctx.asset<Sprite>(d[kDmg]);
    _damageOnTouch = ctx.get<DamageOnTouch>(d[kDot]);
    _damageOnTouchDamageModifier = ctx.get<DamageOnTouchDamageModifier>(d[kMod]);
    _damageAreaCollider = ctx.get<Collider2D>(d[kCol]);
}

// shows the warning sprite with the damage collider off; the area hits for its owner, with the owner's damage
void AttachableVisual_DiveAttack::Initialize(ADiveAttack* owner) {
    if (!owner) return;
    m_attackableEntityOwner = EntityRef(owner->AttackableEntityOwner());
    DisableDamageArea();
    if (_damageOnTouch) {
        _damageOnTouch->onDisable();
        if (owner->Owner()) _damageOnTouch->Owner = owner->Owner()->gameObject();
    }
    IAttackableEntity* e = AttackableEntityOwner();
    if (_damageOnTouchDamageModifier && e) _damageOnTouchDamageModifier->SetDamage(e->EntityStatCharacter());
}

void AttachableVisual_DiveAttack::EnableDamageArea() {
    if (_chargeVisualRenderer) _chargeVisualRenderer->setSprite(_damageAreaSprite);
    if (_damageAreaCollider) _damageAreaCollider->setEnabled(true);
}

void AttachableVisual_DiveAttack::DisableDamageArea() {
    if (_chargeVisualRenderer) _chargeVisualRenderer->setSprite(_warningAreaSprite);
    if (_damageAreaCollider) _damageAreaCollider->setEnabled(false);
}

// ======================================================================= ADiveAttack
CRAB_DEFINE_COMPONENT(ADiveAttack, EICCharacterAttack)

int ADiveAttack::ABOVE_LAYER_INDEX = 0;

ADiveAttack::ADiveAttack()
    : _distanceToTravelToLandingPointPerSecond(2), _diveAreaMaxDistance(15), _attackAudioDriver(0), _splineXPercentageLandingPoint(0.6f),
      _splineYVerticalOffsetFromLandingPoint(5.5f), _idealDistanceFromPreviousBodyPart(1), _progressToEnableTheDamageArea(0.9f),
      _progressToTriggerTheImpactVfx(1), _attackBoolToSet(0), _ownerSortingGroup(0), _ownerSortingLayerIndex(0), _ownerSortingLayerOrder(0),
      _ownerRigidbody(0), _ownerHeadVisualSpriteRenderer(0), _attackInProgress(false), _previousKinematicState(Rigidbody2D::DYNAMIC) {
    _attackBoolToSet = crc32_str("Attacking_Ultimate");
}

void ADiveAttack::load(LoadContext& ctx, const Node& d) {
    EICCharacterAttack::load(ctx, d);
    static const Key kVis("_damageAreaVisualTemplatePrefab"), kSpeed("_distanceToTravelToLandingPointPerSecond"), kMax("_diveAreaMaxDistance"),
        kAudio("_attackAudioDriver"), kStarted("_onAttackStarted"), kFinished("_onAttackFinished"), kSpline("_splinePrefab"),
        kSX("_splineXPercentageLandingPoint"), kSY("_splineYVerticalOffsetFromLandingPoint"), kIdeal("_idealDistanceFromPreviousBodyPart"),
        kEnable("_progressToEnableTheDamageArea"), kImpact("_progressToTriggerTheImpactVfx"), kBool("_attackBoolToSet"),
        kLanding("_landingAnimatorPrefab");
    _damageAreaVisualTemplatePrefab = d[kVis].asRef();
    _distanceToTravelToLandingPointPerSecond = d[kSpeed].asFloat(2);
    _diveAreaMaxDistance = d[kMax].asFloat(15);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
    _onAttackStarted.load(ctx, d[kStarted]);
    _onAttackFinished.load(ctx, d[kFinished]);
    _splinePrefab = d[kSpline].asRef();
    _splineXPercentageLandingPoint = d[kSX].asFloat(0.6f);
    _splineYVerticalOffsetFromLandingPoint = d[kSY].asFloat(5.5f);
    _idealDistanceFromPreviousBodyPart = d[kIdeal].asFloat(1);
    _progressToEnableTheDamageArea = d[kEnable].asFloat(0.9f);
    _progressToTriggerTheImpactVfx = d[kImpact].asFloat(1);
    const char* b = d[kBool].asString("Attacking_Ultimate");
    _attackBoolToSet = b && *b ? crc32_str(b) : 0;
    _landingAnimatorPrefab = d[kLanding].asRef();
}

void ADiveAttack::awake() {
    EICCharacterAttack::awake();
    ABOVE_LAYER_INDEX = sorting_layer_by_name("Above");
}

void ADiveAttack::onDisable() {
    EICCharacterAttack::onDisable();
    if (!_attackInProgress) return;
    if (_attackAudioDriver) _attackAudioDriver->FinishAttackSfx();
    ResetToInitialState();
}

void ADiveAttack::TurnWeaponOff() {
    Weapon::TurnWeaponOff();
    if (_attackInProgress) ResetToInitialState();
}

// back on the ground: colliders, body type, aim, drawing order and navigation as before the dive
void ADiveAttack::ResetToInitialState() {
    SetColliderEnabledState(true);
    ReturnDiveAttackAreaPrefabInstanceToPool();
    if (_ownerAnimator && _attackBoolToSet) _ownerAnimator->setBool(_attackBoolToSet, false);
    _attackInProgress = false;
    if (_ownerRigidbody) {
        _ownerRigidbody->bodyType = _previousKinematicState;
        _ownerRigidbody->velocity = Vec2();
    }
    if (_weaponAim) _weaponAim->AimControlActive = true;
    if (_ownerSortingGroup) {
        _ownerSortingGroup->layer = _ownerSortingLayerIndex;
        _ownerSortingGroup->order = _ownerSortingLayerOrder;
    }
    if (navMeshController()) navMeshController()->RemoveMovementDisabler(this);
}

void ADiveAttack::SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon) {
    EICCharacterAttack::SetOwner(newOwner, handleWeapon);
    Character* o = newOwner ? Owner() : 0;
    _ownerRigidbody = o ? o->getComponent<Rigidbody2D>() : 0;
    _ownerHeadVisualSpriteRenderer = o ? o->gameObject()->getComponentInChildren<SpriteRenderer>() : 0;
    _ownerSortingGroup = o ? o->getComponent<SortingGroup>() : 0;
}

void ADiveAttack::StartAttackSignalling(const Vec2& landingPosition) {
    if (_weaponAim) _weaponAim->AimControlActive = false;
    InitializeDiveAttackAreaPrefabFromSpawningPool(landingPosition);
}

void ADiveAttack::EndAttackSignalling() { ReturnDiveAttackAreaPrefabInstanceToPool(); }

void ADiveAttack::EnableDamageArea() {
    if (AttachableVisual_DiveAttack* v = _damageAreaVisualTemplateInstance.get()) v->EnableDamageArea();
}

// retail calls the area's EnableDamageArea here as well; the area is already on when this runs, and goes back to
// the pool right after
void ADiveAttack::DisableDamageArea() {
    if (AttachableVisual_DiveAttack* v = _damageAreaVisualTemplateInstance.get()) v->EnableDamageArea();
}

void ADiveAttack::InitializeDiveAttackAreaPrefabFromSpawningPool(const Vec2& landingPosition) {
    if (_damageAreaVisualTemplateInstance.valid()) return;
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!pool) return;
    Vec3 pos(landingPosition.x, landingPosition.y, 0);
    AttachableVisual_DiveAttack* v = pool->GetInstance<AttachableVisual_DiveAttack>(_damageAreaVisualTemplatePrefab, 0, &pos);
    _damageAreaVisualTemplateInstance = v;
    if (!v) return;
    v->Initialize(this);
    if (DamageOnTouch* dot = v->GetDamageOnTouch()) dot->HitDamageableEvent.add<ADiveAttack, &ADiveAttack::OnDealtDamage>(this);
}

void ADiveAttack::SpawnSplineInstance(const Vec2& startPosition) {
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!pool) return;
    Vec3 pos(startPosition.x, startPosition.y, 0);
    _splineInstance = pool->GetInstance<DynamicBezierCurve>(_splinePrefab, 0, &pos);
}

// the owner's hit box and its body's collider (on the same object for most characters)
void ADiveAttack::SetColliderEnabledState(bool enabled) {
    Character* o = Owner();
    if (!o || !o->CharacterHealth) return;
    if (Collider2D* c = o->CharacterHealth->getComponent<Collider2D>()) c->setEnabled(enabled);
    if (!_ownerRigidbody) return;
    if (Collider2D* c = _ownerRigidbody->getComponent<Collider2D>()) c->setEnabled(enabled);
}

void ADiveAttack::ReturnDiveAttackAreaPrefabInstanceToPool() {
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (AttachableVisual_DiveAttack* v = _damageAreaVisualTemplateInstance.get()) {
        if (DamageOnTouch* dot = v->GetDamageOnTouch()) dot->HitDamageableEvent.remove<ADiveAttack, &ADiveAttack::OnDealtDamage>(this);
        if (pool) pool->ReturnToPool(v);
        _damageAreaVisualTemplateInstance.reset();
    }
    if (DynamicBezierCurve* s = _splineInstance.get()) {
        if (pool) pool->ReturnToPool(s);
        _splineInstance.reset();
    }
}

// a landing cell: not seen yet, within [minDistance, _diveAreaMaxDistance] of the start, on allowed terrain, not a
// bramble wall, and on the same side of the blocking brambles as the start
bool ADiveAttack::TryAddingGridCellAsPotentialLandingSpot(const GridCellId& cell, const Vec2& startingPosition, float minDistance,
                                                          bool startingSpotWasInBramble) {
    if (!_alreadyCheckedPotentialLandingSpots.insert(cell).second) return false;
    MapGenerator* map = MapGenerator::instance();
    if (!map) return false;
    float dist = (map->GetWorldPosFromGridCellId(cell) - startingPosition).length();
    if (dist < minDistance || dist > _diveAreaMaxDistance) return false;
    if (!IsTerrainTypeAllowed(map->GetTerrainTypeAtGridCell(cell))) return false;
    if (map->IsGridCellOnBlockingBrambleTileWallCell(cell)) return false;
    if (map->IsGridCellInBlockingBrambleArea(cell) != startingSpotWasInBramble) return false;
    _reusablePotentialLandingSpots.push_back(cell);
    return true;
}

void ADiveAttack::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) { _onDamaged.push_back(listener); }

void ADiveAttack::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    for (u32 i = 0; i < _onDamaged.size(); ++i)
        if (_onDamaged[i] == listener) { _onDamaged.erase(_onDamaged.begin() + i); return; }
}

void ADiveAttack::OnDealtDamage(Health* health) {
    for (u32 i = 0; i < _onDamaged.size(); ++i)
        if (_onDamaged[i]) _onDamaged[i]->HitHealthDamageable(health);
}

// ======================================================================= JumpAttack_Krabaroo
CRAB_DEFINE_COMPONENT(JumpAttack_Krabaroo, ADiveAttack)
CRAB_REGISTER_SCRIPT(JumpAttack_Krabaroo, "World.Evolutions.Abilities.Attacks.Unique.Krabaroo.JumpAttack_Krabaroo")

void JumpAttack_Krabaroo::load(LoadContext& ctx, const Node& d) {
    ADiveAttack::load(ctx, d);
    static const Key kOff("_landingOffset"), kMin("_minDistance");
    _landingOffset = d[kOff].asVec2(Vec2(0, -2.5f));
    _minDistance = d[kMin].asFloat(0.5f);
}

void JumpAttack_Krabaroo::SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon) {
    ADiveAttack::SetOwner(newOwner, handleWeapon);
    Character* o = newOwner ? Owner() : 0;
    Transform* shadow = o ? o->transform()->find("Model/Shadow") : 0;
    _shadowSpriteRenderer = shadow ? shadow->getComponent<SpriteRenderer>() : 0;
}

// water is the only terrain it can't land on
bool JumpAttack_Krabaroo::IsTerrainTypeAllowed(int terrainType) const { return terrainType != TT_Water; }

void JumpAttack_Krabaroo::TurnWeaponOff() {
    Weapon::TurnWeaponOff();
    if (_attackInProgress) ResetToInitialState();
    if (_shadowSpriteRenderer) _shadowSpriteRenderer->transform()->setLocalPosition(Vec3());
}

void JumpAttack_Krabaroo::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) { _onDamaged.push_back(listener); }

void JumpAttack_Krabaroo::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    for (u32 i = 0; i < _onDamaged.size(); ++i)
        if (_onDamaged[i] == listener) { _onDamaged.erase(_onDamaged.begin() + i); return; }
}

// Jumps along the arc onto the cell under the attack target (shifted by _landingOffset); gives up when that cell
// can't be landed on.  The body follows the arc while its shadow slides along the ground.
class JumpLaunchAttackCo : public AttackCoroutine<JumpAttack_Krabaroo> {
public:
    explicit JumpLaunchAttackCo(JumpAttack_Krabaroo* a)
        : AttackCoroutine<JumpAttack_Krabaroo>(a), m_wasInFreeMovement(false), m_progressPerSecond(0), m_hasEnabledDamageArea(false),
          m_hasTriggeredLandingImpactVfx(false), m_currentTotalProgress(0) {}
    bool run(JumpAttack_Krabaroo* a) {
        if (state == 0) {
            state = 1;
            if (!begin(a)) return false;
        }
        return step(a);
    }
private:
    bool begin(JumpAttack_Krabaroo* a) {
        if (a->_attackInProgress) return false;
        MapGenerator* map = MapGenerator::instance();
        Character* owner = a->Owner();
        if (!map || !owner) return false;
        m_ownerTransform = owner->transform();
        Vec3 op = owner->transform()->position();
        a->_attackStartPosition = Vec2(op.x, op.y);
        AIDetectionController* ai = owner->getComponent<AIDetectionController>();
        WorldMapGridCellTrackable* trackable = ai ? ai->EntityGridCellTrackable() : 0;
        IAttackableEntity* target = ai ? ai->CurrentAttackTarget() : 0;
        if (!trackable || !target || !target->EntityTransform()) return false;
        GridCellId startCell = trackable->CurrentGridCellId();
        bool startInBramble = map->IsGridCellInBlockingBrambleArea(startCell);
        Vec3 tp = target->EntityTransform()->position();
        GridCellId targetCell = map->GetGridCellIdFromWorldPos(Vec2(tp.x - a->_landingOffset.x, tp.y - a->_landingOffset.y));
        a->_reusablePotentialLandingSpots.clear();
        a->_alreadyCheckedPotentialLandingSpots.clear();
        a->_alreadyCheckedPotentialLandingSpots.insert(startCell);
        a->TryAddingGridCellAsPotentialLandingSpot(targetCell, a->_attackStartPosition, a->_minDistance, startInBramble);
        if (a->_reusablePotentialLandingSpots.empty()) {
            a->MarkAttackFinished();
            return false;
        }
        GridCellId landing = a->_reusablePotentialLandingSpots[Random::range(0, (int)a->_reusablePotentialLandingSpots.size())];
        if (SortingGroup* sg = a->_ownerSortingGroup) {
            a->_ownerSortingLayerIndex = sg->layer;
            a->_ownerSortingLayerOrder = sg->order;
            sg->layer = JumpAttack_Krabaroo::ABOVE_LAYER_INDEX;
            sg->order = JumpAttack_Krabaroo::JUMP_LAYER_ORDER;
        }
        a->SpawnSplineInstance(a->_attackStartPosition);
        a->_attackLandingPosition = map->GetWorldPosFromGridCellId(landing);
        DynamicBezierCurve* curve = a->_splineInstance.get();
        if (!curve) return false;
        curve->SetSpline(a->_attackStartPosition, a->_attackLandingPosition, a->_splineXPercentageLandingPoint,
                         a->_splineYVerticalOffsetFromLandingPoint);
        a->StartAttackSignalling(a->_attackLandingPosition);
        a->_attackInProgress = true;
        if (a->_weaponAim) a->_weaponAim->AimControlActive = false;
        NavMeshController* nav = a->navMeshController();
        if (!nav) return false;
        nav->AddMovementDisabler(a);
        if (!a->_controller) return false;
        m_wasInFreeMovement = a->_controller->FreeMovement;
        a->_controller->FreeMovement = false;
        if (!a->_ownerRigidbody) return false;
        a->_previousKinematicState = a->_ownerRigidbody->bodyType;
        a->_ownerRigidbody->bodyType = Rigidbody2D::KINEMATIC;
        if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackAnimationSfx();
        if (a->_ownerAnimator && a->_attackBoolToSet) a->_ownerAnimator->setBool(a->_attackBoolToSet, true);
        a->_onAttackStarted.invoke();
        a->SetColliderEnabledState(false);
        BezierSpline* spline = curve->Spline();
        if (!spline) return false;
        m_progressPerSecond = 1.0f / (spline->length() / a->_distanceToTravelToLandingPointPerSecond);
        m_hasEnabledDamageArea = false;
        m_hasTriggeredLandingImpactVfx = false;
        if (!a->_shadowSpriteRenderer) return false;
        m_shadowTransform = a->_shadowSpriteRenderer->transform();
        a->_shadowSpriteRenderer->gameObject()->setActive(true);
        m_currentTotalProgress = 0;
        return true;
    }
    bool step(JumpAttack_Krabaroo* a) {
        m_currentTotalProgress += Time::deltaTime * m_progressPerSecond;
        float t = clamp01(m_currentTotalProgress);
        Transform* shadow = m_shadowTransform.get();
        if (!shadow) return false;
        Vec2 s = a->_attackStartPosition + (a->_attackLandingPosition - a->_attackStartPosition) * t;
        shadow->setPosition(Vec3(s.x, s.y, 0));
        DynamicBezierCurve* curve = a->_splineInstance.get();
        BezierSpline* spline = curve ? curve->Spline() : 0;
        if (!spline) return false;
        Vec3 p = spline->GetPoint(m_currentTotalProgress);
        IAttackableEntity* self = a->AttackableEntityOwner();
        Transform* selfTransform = self ? self->EntityTransform() : 0;
        if (!selfTransform) return false;
        selfTransform->setPosition(Vec3(p.x, p.y, 0));
        if (!m_hasEnabledDamageArea && m_currentTotalProgress >= a->_progressToEnableTheDamageArea) {
            m_hasEnabledDamageArea = true;
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackDamageAreaEnabledSfx();
            a->EnableDamageArea();
        } else if (!m_hasTriggeredLandingImpactVfx && a->_progressToTriggerTheImpactVfx <= m_currentTotalProgress) {
            m_hasTriggeredLandingImpactVfx = true;
            if (SpawningPoolManager* pool = SpawningPoolManager::instance()) {
                Vec3 pos(a->_attackLandingPosition.x + a->_landingOffset.x, a->_attackLandingPosition.y + a->_landingOffset.y, 0);
                pool->GetInstance<AutoReturnToPoolAtEndOfAnimation>(a->_landingAnimatorPrefab, 0, &pos);
            }
            if (a->_ownerHeadVisualSpriteRenderer) a->_ownerHeadVisualSpriteRenderer->setEnabled(false);
            if (a->_attackAudioDriver) a->_attackAudioDriver->FinishAttackSfx();
        }
        if (m_currentTotalProgress < 1.0f) {
            waitFrame();
            return true;
        }
        // landed
        Transform* ot = m_ownerTransform.get();
        if (!ot) return false;
        ot->setPosition(Vec3(a->_attackLandingPosition.x, a->_attackLandingPosition.y, 0));
        NavMeshController* nav = a->navMeshController();
        if (!nav) return false;
        nav->Warp(a->_attackLandingPosition);
        nav->RemoveMovementDisabler(a);
        if (a->_ownerHeadVisualSpriteRenderer) a->_ownerHeadVisualSpriteRenderer->setEnabled(true);
        a->DisableDamageArea();
        if (a->_controller) a->_controller->FreeMovement = m_wasInFreeMovement;
        a->EndAttackSignalling();
        a->ResetToInitialState();
        a->_onAttackFinished.invoke();
        a->MarkAttackFinished();
        return false;
    }
    Ref<Transform> m_ownerTransform, m_shadowTransform;
    bool m_wasInFreeMovement;
    float m_progressPerSecond;
    bool m_hasEnabledDamageArea, m_hasTriggeredLandingImpactVfx;
    float m_currentTotalProgress;
};

Task* JumpAttack_Krabaroo::CoLaunchAttack() { return new JumpLaunchAttackCo(this); }

} // namespace crab
