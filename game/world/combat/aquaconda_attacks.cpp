#include "aquaconda_attacks.h"
#include "deployable_attack.h"
#include "attack_helpers.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../mapgen/throwable_stone.h"
#include "../../helpers/bezier.h"
#include "../../helpers/auto_return_to_pool.h"
#include "../../audio/audio_manager.h"
#include "../../../engine/anim/animator.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"
#include "../../../engine/scene/world.h"

namespace crab {

// Vector2.normalized
static Vec2 unity_normalized(const Vec2& v) {
    float l = v.length();
    return l > 1e-5f ? v / l : Vec2();
}

// ======================================================================= BodyChainPart_DiveAttack_Aquaconda
void BodyChainPart_DiveAttack_Aquaconda::load(LoadContext& ctx, const Node& d) {
    static const Key kVis("_visualSpriteRenderer"), kShadow("_shadowSpriteRenderer"), kOverride("_overrideDefaultIdealDistanceFromPreviousBodyPart"),
        kDist("_idealDistanceFromPreviousBodyPartOverride");
    _visualSpriteRenderer = ctx.get<SpriteRenderer>(d[kVis]);
    _shadowSpriteRenderer = ctx.get<SpriteRenderer>(d[kShadow]);
    _overrideDefaultIdealDistanceFromPreviousBodyPart = d[kOverride].asBool();
    _idealDistanceFromPreviousBodyPartOverride = d[kDist].asFloat(2);
}

// hidden until the dive brings it out
void BodyChainPart_DiveAttack_Aquaconda::Init() {
    if (!_visualSpriteRenderer || !_shadowSpriteRenderer) return;
    VisualTransform = _visualSpriteRenderer->transform();
    ShadowTransform = _shadowSpriteRenderer->transform();
    VisualAnimator = _visualSpriteRenderer->getComponent<Animator>();
    Vec3 p = VisualTransform->position();
    PreviouslySetVisualPosition = Vec2(p.x, p.y);
    _visualSpriteRenderer->setEnabled(false);
    _shadowSpriteRenderer->setEnabled(false);
}

Vec2 BodyChainPart_DiveAttack_Aquaconda::VisualPosition() const {
    if (!VisualTransform) return Vec2();
    Vec3 p = VisualTransform->position();
    return Vec2(p.x, p.y);
}

void BodyChainPart_DiveAttack_Aquaconda::SetVisualPosition(const Vec2& value) {
    if (!VisualTransform) return;
    PreviouslySetVisualPosition = VisualPosition();
    VisualTransform->setPosition(Vec3(value.x, value.y, 0));
}

Vec2 BodyChainPart_DiveAttack_Aquaconda::ShadowPosition() const {
    if (!ShadowTransform) return Vec2();
    Vec3 p = ShadowTransform->position();
    return Vec2(p.x, p.y);
}

void BodyChainPart_DiveAttack_Aquaconda::SetShadowPosition(const Vec2& value) {
    if (ShadowTransform) ShadowTransform->setPosition(Vec3(value.x, value.y, 0));
}

// ======================================================================= DropletData_DiveAttack_Aquaconda
CRAB_DEFINE_SO(DropletData_DiveAttack_Aquaconda, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(DropletData_DiveAttack_Aquaconda, "World.Evolutions.Abilities.Attacks.DropletData_DiveAttack_Aquaconda")

DropletData_DiveAttack_Aquaconda::DropletData_DiveAttack_Aquaconda()
    : _numDropletsToSpawn(AnimationCurve::linear(0, 1, 10, 10)), _numDropletsMultiplierRange(0.8f, 1.2f), _rangeOfProgressWhenDropletsCanSpawn(0.1f, 0.9f),
      _blendRandomizationBetweenDroplets(0.9f), _minDistanceBetweenEachDroplet(0.2f), _dropletFallDistanceToLandingArea(10), _diveRadiusXRangeMultiplier(1.3f),
      _diveRadiusYRangeMultiplier(1.1f), _minMaxAllowedXRadiusOfDropArea(5, 20), _minMaxAllowedYRadiusOfDropArea(5, 20) {}

void DropletData_DiveAttack_Aquaconda::load(const Node& d) {
    static const Key kNum("_numDropletsToSpawn"), kMult("_numDropletsMultiplierRange"), kProgress("_rangeOfProgressWhenDropletsCanSpawn"),
        kBlend("_blendRandomizationBetweenDroplets"), kMin("_minDistanceBetweenEachDroplet"), kFall("_dropletFallDistanceToLandingArea"),
        kRX("_diveRadiusXRangeMultiplier"), kRY("_diveRadiusYRangeMultiplier"), kAllowX("_minMaxAllowedXRadiusOfDropArea"),
        kAllowY("_minMaxAllowedYRadiusOfDropArea");
    if (d[kNum].valid()) _numDropletsToSpawn.load(d[kNum]);
    _numDropletsMultiplierRange = d[kMult].asVec2(Vec2(0.8f, 1.2f));
    _rangeOfProgressWhenDropletsCanSpawn = d[kProgress].asVec2(Vec2(0.1f, 0.9f));
    _blendRandomizationBetweenDroplets = d[kBlend].asFloat(0.9f);
    _minDistanceBetweenEachDroplet = d[kMin].asFloat(0.2f);
    _dropletFallDistanceToLandingArea = d[kFall].asFloat(10);
    _diveRadiusXRangeMultiplier = d[kRX].asFloat(1.3f);
    _diveRadiusYRangeMultiplier = d[kRY].asFloat(1.1f);
    _minMaxAllowedXRadiusOfDropArea = d[kAllowX].asVec2(Vec2(5, 20));
    _minMaxAllowedYRadiusOfDropArea = d[kAllowY].asVec2(Vec2(5, 20));
}

int DropletData_DiveAttack_Aquaconda::GetRandomNumberOfDroplets(float diveDuration) const {
    float base = _numDropletsToSpawn.evaluate(diveDuration);
    return (int)(Random::range(_numDropletsMultiplierRange.x, _numDropletsMultiplierRange.y) * base);
}

// ======================================================================= DiveAttack_Aquaconda
CRAB_DEFINE_COMPONENT(DiveAttack_Aquaconda, ADiveAttack)
CRAB_REGISTER_SCRIPT(DiveAttack_Aquaconda, "World.Evolutions.Abilities.Attacks.DiveAttack_Aquaconda")

static u32 dive_facing_animation_param() {
    static const u32 h = crc32_str("DivingFacingDirection");
    return h;
}

void DiveAttack_Aquaconda::load(LoadContext& ctx, const Node& d) {
    ADiveAttack::load(ctx, d);
    static const Key kAngle("_angleToCauseRotation"), kHead("_headShadowSpriteRenderer"), kParts("_bodyChainParts"), kDroplet("_dropletAttackPrefab"),
        kData("_dropletAttackData");
    _angleToCauseRotation = d[kAngle].asFloat(2);
    _headShadowSpriteRenderer = ctx.get<SpriteRenderer>(d[kHead]);
    Node parts = d[kParts];
    _bodyChainParts.clear();
    _bodyChainParts.resize(parts.size());
    for (u32 i = 0; i < parts.size(); ++i) _bodyChainParts[i].load(ctx, parts.at(i));
    _dropletAttackPrefab = d[kDroplet].asRef();
    _dropletAttackData = load_so<DropletData_DiveAttack_Aquaconda>(d[kData]);
}

// the body parts start hidden; the droplets come from one ranged attack instance owned by this attack
void DiveAttack_Aquaconda::awake() {
    ADiveAttack::awake();
    for (u32 i = 0; i < _bodyChainParts.size(); ++i) _bodyChainParts[i].Init();
    if (!_headShadowSpriteRenderer) return;
    _headShadowSpriteRenderer->gameObject()->setActive(false);
    _dropletAttackInstance = world().instantiateComponent<CharacterRangedAttack>(_dropletAttackPrefab, transform());
    if (!_dropletAttackInstance) return;
    _dropletAttackInstance->transform()->setLocalPosition(Vec3());
    _dropletAttackInstance->Initialization();
}

// it dives into water only
bool DiveAttack_Aquaconda::IsTerrainTypeAllowed(int terrainType) const { return terrainType == TT_Water; }

// the body parts and the head's shadow go back under the water
void DiveAttack_Aquaconda::ResetToInitialState() {
    ADiveAttack::ResetToInitialState();
    for (u32 i = 0; i < _bodyChainParts.size(); ++i) {
        BodyChainPart_DiveAttack_Aquaconda& part = _bodyChainParts[i];
        if (!part.VisualTransform) return;
        part.VisualTransform->gameObject()->setActive(false);
        part.VisualTransform->setLocalPosition(Vec3());
        if (!part._shadowSpriteRenderer) return;
        part._shadowSpriteRenderer->setEnabled(false);
    }
    if (!_ownerHeadVisualSpriteRenderer) return;
    _ownerHeadVisualSpriteRenderer->setEnabled(true);
    if (!_headShadowSpriteRenderer) return;
    _headShadowSpriteRenderer->gameObject()->setActive(false);
    _headShadowSpriteRenderer->transform()->setLocalPosition(Vec3());
}

// up / straight / down from the direction of travel, set on the given animator
void DiveAttack_Aquaconda::UpdateDiveFacingDirection(const Vec2& previousPosition, const Vec2& currentPosition, Animator* animator) {
    if ((previousPosition - currentPosition).sqrLength() < 9.9999994e-11f) return;
    float angle = 0;
    int value = SetFacingDirectionAnimationParam::CalculateDiveFacingDirection(previousPosition, currentPosition, angle, _angleToCauseRotation,
                                                                               -_angleToCauseRotation);
    if (animator) animator->setInteger(dive_facing_animation_param(), value);
}

// The first droplet falls on the target, the others inside an ellipse around the middle of the dive line (5 tries
// each to stay _minDistanceBetweenEachDroplet from the others).  They are shuffled, spread evenly over the allowed part
// of the dive, then each one's time is randomised towards its neighbours' times.
void DiveAttack_Aquaconda::GenerateDropletAttackMoments(float diveDuration, const Vec2& startingPosition, const Vec2& endingPosition,
                                                        const Vec2& targetPosition) {
    _dropletAttackMoments.clear();
    DropletData_DiveAttack_Aquaconda* data = _dropletAttackData;
    if (!data) return;
    int count = data->GetRandomNumberOfDroplets(diveDuration);
    Vec2 mid = (endingPosition - startingPosition) * 0.5f + startingPosition;
    float xRadius = crab_clamp(fabsf(endingPosition.x - mid.x) * data->_diveRadiusXRangeMultiplier, data->_minMaxAllowedXRadiusOfDropArea.x,
                               data->_minMaxAllowedXRadiusOfDropArea.y);
    float yRadius = crab_clamp(fabsf(endingPosition.y - mid.y) * data->_diveRadiusYRangeMultiplier, data->_minMaxAllowedYRadiusOfDropArea.x,
                               data->_minMaxAllowedYRadiusOfDropArea.y);
    for (int i = 0; i < count; ++i) {
        if (i == 0) {
            _dropletAttackMoments.push_back(DropletAttackMoment_Aquaconda(targetPosition));
            continue;
        }
        for (int attempt = 0; attempt < 5; ++attempt) {
            Vec2 c = Random::insideUnitCircle();
            Vec2 p(mid.x + c.x * xRadius, mid.y + c.y * yRadius);
            bool farEnough = true;
            for (u32 k = 0; k < _dropletAttackMoments.size(); ++k)
                if (Vec2::distance(_dropletAttackMoments[k].Position, p) < data->_minDistanceBetweenEachDroplet) farEnough = false;
            if (farEnough) {
                _dropletAttackMoments.push_back(DropletAttackMoment_Aquaconda(p));
                break;
            }
        }
    }
    int n = (int)_dropletAttackMoments.size();
    if (n == 0) return;
    // ListExtensions.Shuffle
    for (int i = n - 1; i > 0; --i) {
        int j = Random::range(0, i + 1);
        DropletAttackMoment_Aquaconda t = _dropletAttackMoments[i];
        _dropletAttackMoments[i] = _dropletAttackMoments[j];
        _dropletAttackMoments[j] = t;
    }
    float start = diveDuration * data->_rangeOfProgressWhenDropletsCanSpawn.x;
    float span = diveDuration * data->_rangeOfProgressWhenDropletsCanSpawn.y - start;
    if (span <= 0) return;
    for (int i = 0; i < n; ++i) _dropletAttackMoments[i].TimeToDeploy = (float)i * (span / (float)n) + start;
    float blend = data->_blendRandomizationBetweenDroplets;
    for (int i = 0; i < n; ++i) {
        float current = _dropletAttackMoments[i].TimeToDeploy;
        float previous = _dropletAttackMoments[i == 0 ? 0 : i - 1].TimeToDeploy;
        float next = _dropletAttackMoments[i >= n - 1 ? i : i + 1].TimeToDeploy;
        float lo = (current - previous) * clamp01(1.0f - blend) + previous;
        float hi = (next - current) * clamp01(blend) + current;
        _dropletAttackMoments[i].TimeToDeploy = Random::range(lo, hi);
    }
}

// one droplet falls _dropletFallDistanceToLandingArea from above its landing spot
void DiveAttack_Aquaconda::TriggerDroplet(const Vec2& landingPos) {
    CharacterRangedAttack* droplet = _dropletAttackInstance;
    if (!droplet || !_dropletAttackData) return;
    droplet->SetOwner(Owner(), 0);
    float fall = _dropletAttackData->_dropletFallDistanceToLandingArea;
    droplet->MaxDistance = fall;
    Vec2 spawn(landingPos.x, landingPos.y + fall);
    droplet->ForceSpawnPosition(&spawn);
    if (!droplet->weaponAim()) return;
    droplet->weaponAim()->SetCurrentAim(Vec3(0, -1, 0), false);
    droplet->WeaponInputStart();
    // the game re-subscribes ADiveAttack.OnDealtDamage: the droplet reports to this attack's current listeners
    for (u32 i = 0; i < m_dropletRelayedListeners.size(); ++i) droplet->UnlistenForHitHealthDamageable(m_dropletRelayedListeners[i]);
    m_dropletRelayedListeners = _onDamaged;
    for (u32 i = 0; i < m_dropletRelayedListeners.size(); ++i) droplet->ListenForHitHealthDamageable(m_dropletRelayedListeners[i]);
}

// DiveAttack_Aquaconda.CoLaunchAttack: picks a water cell on the line through the target, no closer than the target
// and at most _diveAreaMaxDistance away, then leaps there along the arc.  The head follows the arc, each body part
// trails it by its ideal distance, droplets fall at their planned times, and it lands once the last part is under.
class AquacondaDiveLaunchAttackCo : public AttackCoroutine<DiveAttack_Aquaconda> {
public:
    explicit AquacondaDiveLaunchAttackCo(DiveAttack_Aquaconda* a)
        : AttackCoroutine<DiveAttack_Aquaconda>(a), m_wasInFreeMovement(false), m_distanceForDive(0), m_progressPerSecond(0),
          m_hasEnabledDamageArea(false), m_hasCausedSplash(false), m_currentDropletAttackIndex(0), m_hasNextDroplet(false), m_timePassedSoFar(0),
          m_currentTotalProgress(0) {}
    bool run(DiveAttack_Aquaconda* a) {
        if (state == 0) {
            state = 1;
            if (!begin(a)) return false;
        }
        return step(a);
    }
private:
    bool begin(DiveAttack_Aquaconda* a) {
        if (a->_attackInProgress) return false;
        MapGenerator* map = MapGenerator::instance();
        Character* owner = a->Owner();
        if (!owner) return false;
        m_ownerTransform = owner->transform();
        Vec3 op = owner->transform()->position();
        a->_attackStartPosition = Vec2(op.x, op.y);
        AIDetectionController* ai = owner->getComponent<AIDetectionController>();
        WorldMapGridCellTrackable* trackable = ai ? ai->EntityGridCellTrackable() : 0;
        if (!trackable || !map) return false;
        GridCellId startCell = trackable->CurrentGridCellId();
        IAttackableEntity* target = ai->CurrentAttackTarget();
        bool startInBramble = map->IsGridCellInBlockingBrambleArea(startCell);
        if (!target || !target->EntityTransform() || !target->EntityGridCellTrackable()) return false;
        Vec3 tp3 = target->EntityTransform()->position();
        Vec2 targetPos(tp3.x, tp3.y);
        a->_reusablePotentialLandingSpots.clear();
        a->_alreadyCheckedPotentialLandingSpots.clear();
        a->_alreadyCheckedPotentialLandingSpots.insert(startCell);
        // walk the line from the start through the target in half-cell steps, up to the furthest dive point
        Vec2 dir = unity_normalized(targetPos - a->_attackStartPosition);
        Vec2 probe = dir * 0.5f + a->_attackStartPosition;
        GridCellId endCell = map->GetGridCellIdFromWorldPos(dir * a->_diveAreaMaxDistance + a->_attackStartPosition);
        float minDistance = Vec2::distance(targetPos, a->_attackStartPosition);
        for (int remaining = 100; remaining > 0; --remaining) {
            GridCellId c = map->GetGridCellIdFromWorldPos(probe);
            a->TryAddingGridCellAsPotentialLandingSpot(c, a->_attackStartPosition, minDistance, startInBramble);
            a->TryAddingGridCellAsPotentialLandingSpot(GridCellId(c.X - 1, c.Y), a->_attackStartPosition, minDistance, startInBramble);
            a->TryAddingGridCellAsPotentialLandingSpot(GridCellId(c.X + 1, c.Y), a->_attackStartPosition, minDistance, startInBramble);
            a->TryAddingGridCellAsPotentialLandingSpot(GridCellId(c.X, c.Y + 1), a->_attackStartPosition, minDistance, startInBramble);
            a->TryAddingGridCellAsPotentialLandingSpot(GridCellId(c.X, c.Y - 1), a->_attackStartPosition, minDistance, startInBramble);
            if (c == endCell) break;
            probe += dir * 0.5f;
        }
        if (a->_reusablePotentialLandingSpots.empty()) {
            a->MarkAttackFinished();
            return false;
        }
        GridCellId landing = a->_reusablePotentialLandingSpots[Random::range(0, (int)a->_reusablePotentialLandingSpots.size())];
        if (SortingGroup* sg = a->_ownerSortingGroup) {
            a->_ownerSortingLayerIndex = sg->layer;
            a->_ownerSortingLayerOrder = sg->order;
            sg->layer = DiveAttack_Aquaconda::ABOVE_LAYER_INDEX;
            sg->order = DiveAttack_Aquaconda::JUMP_LAYER_ORDER;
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
        nav->DisableMovement(a);
        if (!a->_controller) return false;
        m_wasInFreeMovement = a->_controller->FreeMovement;
        a->_controller->FreeMovement = false;
        if (!a->_ownerRigidbody) return false;
        a->_previousKinematicState = a->_ownerRigidbody->bodyType;
        a->_ownerRigidbody->bodyType = Rigidbody2D::KINEMATIC;
        // the body parts come out at the start, mirrored to face the direction of the dive
        bool divingRight = a->_attackLandingPosition.x >= a->_attackStartPosition.x;
        for (u32 i = 0; i < a->_bodyChainParts.size(); ++i) {
            BodyChainPart_DiveAttack_Aquaconda& part = a->_bodyChainParts[i];
            if (!part.VisualTransform) return false;
            part.VisualTransform->gameObject()->setActive(true);
            part.SetVisualPosition(a->_attackStartPosition);
            part.LatestProgress = 0;
            if ((part.VisualTransform->lossyScale().x >= 0) != divingRight) {
                Vec3 s = part.VisualTransform->localScale();
                part.VisualTransform->setLocalScale(Vec3(s.x * -1.0f, s.y, s.z));
            }
        }
        if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackAnimationSfx();
        if (a->_ownerAnimator && a->_attackBoolToSet) a->_ownerAnimator->setBool(a->_attackBoolToSet, true);
        a->_onAttackStarted.invoke();
        a->SetColliderEnabledState(false);
        BezierSpline* spline = curve->Spline();
        if (!spline) return false;
        m_distanceForDive = spline->length();
        float diveDuration = m_distanceForDive / a->_distanceToTravelToLandingPointPerSecond;
        m_hasEnabledDamageArea = false;
        m_hasCausedSplash = false;
        m_progressPerSecond = 1.0f / diveDuration;
        if (!a->_headShadowSpriteRenderer) return false;
        m_headShadowTransform = a->_headShadowSpriteRenderer->transform();
        a->_headShadowSpriteRenderer->gameObject()->setActive(true);
        nav->DisableMovement(a);
        a->GenerateDropletAttackMoments(diveDuration, a->_attackStartPosition, a->_attackLandingPosition, targetPos);
        m_currentDropletAttackIndex = 0;
        m_hasNextDroplet = !a->_dropletAttackMoments.empty();
        if (m_hasNextDroplet) m_nextDroplet = a->_dropletAttackMoments[0];
        m_timePassedSoFar = 0;
        m_currentTotalProgress = 0;
        return true;
    }
    bool step(DiveAttack_Aquaconda* a) {
        float dt = Time::deltaTime;
        m_timePassedSoFar += dt;
        m_currentTotalProgress += dt * m_progressPerSecond;
        Transform* headShadow = m_headShadowTransform.get();
        if (!headShadow) return false;
        headShadow->setRotation(Quat());
        float t = clamp01(m_currentTotalProgress);
        Vec2 s = (a->_attackLandingPosition - a->_attackStartPosition) * t + a->_attackStartPosition;
        headShadow->setPosition(Vec3(s.x, s.y, 0));
        Transform* ot = m_ownerTransform.get();
        DynamicBezierCurve* curve = a->_splineInstance.get();
        BezierSpline* spline = curve ? curve->Spline() : 0;
        if (!ot || !spline) return false;
        Vec3 previous = ot->position();
        Vec3 head = spline->GetPoint(t);
        ot->setPosition(head);
        Vec2 headPos(head.x, head.y);
        a->UpdateDiveFacingDirection(Vec2(previous.x, previous.y), headPos, a->_ownerAnimator);
        // each part trails the one before it by its ideal distance along the arc
        bool anyPartStillDiving = false;
        float trailingProgress = 0;
        for (u32 i = 0; i < a->_bodyChainParts.size(); ++i) {
            BodyChainPart_DiveAttack_Aquaconda& part = a->_bodyChainParts[i];
            float ideal = part._overrideDefaultIdealDistanceFromPreviousBodyPart ? part._idealDistanceFromPreviousBodyPartOverride
                                                                                   : a->_idealDistanceFromPreviousBodyPart;
            float offset = ideal / m_distanceForDive;
            trailingProgress += offset;
            float raw = m_currentTotalProgress - trailingProgress;
            float pt = clamp01(raw);
            part.LatestProgress = pt;
            if (!part.VisualTransform) return false;
            part.VisualTransform->setRotation(Quat());
            Vec3 p = spline->GetPoint(pt);
            part.SetVisualPosition(Vec2(p.x, p.y));
            a->UpdateDiveFacingDirection(part.VisualPosition(), headPos, part.VisualAnimator);
            if (!part.ShadowTransform) return false;
            part.ShadowTransform->setRotation(Quat());
            part.SetShadowPosition((a->_attackLandingPosition - a->_attackStartPosition) * pt + a->_attackStartPosition);
            if (!part._shadowSpriteRenderer || !part._visualSpriteRenderer) return false;
            bool visualHidden;
            if (raw < 1.0f) {
                part._shadowSpriteRenderer->setEnabled(raw > 0);
                anyPartStillDiving = true;
                visualHidden = raw < -offset;
            } else {
                part._shadowSpriteRenderer->setEnabled(false);
                visualHidden = offset + 1.0f < m_currentTotalProgress;
            }
            part._visualSpriteRenderer->setEnabled(!visualHidden);
        }
        if (!m_hasEnabledDamageArea && m_currentTotalProgress >= a->_progressToEnableTheDamageArea) {
            m_hasEnabledDamageArea = true;
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackDamageAreaEnabledSfx();
            a->EnableDamageArea();
        } else if (!m_hasCausedSplash && m_currentTotalProgress >= a->_progressToTriggerTheImpactVfx) {
            m_hasCausedSplash = true;
            if (SpawningPoolManager* pool = SpawningPoolManager::instance()) {
                Vec3 pos(a->_attackLandingPosition.x, a->_attackLandingPosition.y, 0);
                pool->GetInstance<AutoReturnToPoolAtEndOfAnimation>(a->_landingAnimatorPrefab, 0, &pos);
            }
            if (a->_ownerHeadVisualSpriteRenderer) a->_ownerHeadVisualSpriteRenderer->setEnabled(false);
            if (a->_attackAudioDriver) a->_attackAudioDriver->FinishAttackSfx();
        }
        // at most one droplet per frame
        if (m_hasNextDroplet && m_nextDroplet.TimeToDeploy <= m_timePassedSoFar) {
            a->TriggerDroplet(m_nextDroplet.Position);
            ++m_currentDropletAttackIndex;
            m_hasNextDroplet = m_currentDropletAttackIndex < (int)a->_dropletAttackMoments.size();
            if (m_hasNextDroplet) m_nextDroplet = a->_dropletAttackMoments[m_currentDropletAttackIndex];
        }
        if (anyPartStillDiving) {
            waitFrame();
            return true;
        }
        // all under: back on the navmesh at the landing spot
        ot->setPosition(Vec3(a->_attackLandingPosition.x, a->_attackLandingPosition.y, 0));
        NavMeshController* nav = a->navMeshController();
        if (!nav) return false;
        nav->Warp(a->_attackLandingPosition);
        nav->TryEnableMovement(a);
        a->DisableDamageArea();
        if (a->_controller) a->_controller->FreeMovement = m_wasInFreeMovement;
        a->EndAttackSignalling();
        a->ResetToInitialState();
        a->_onAttackFinished.invoke();
        a->MarkAttackFinished();
        return false;
    }
    Ref<Transform> m_ownerTransform, m_headShadowTransform;
    bool m_wasInFreeMovement;
    float m_distanceForDive, m_progressPerSecond;
    bool m_hasEnabledDamageArea, m_hasCausedSplash;
    int m_currentDropletAttackIndex;
    bool m_hasNextDroplet;
    DropletAttackMoment_Aquaconda m_nextDroplet;
    float m_timePassedSoFar, m_currentTotalProgress;
};

Task* DiveAttack_Aquaconda::CoLaunchAttack() { return new AquacondaDiveLaunchAttackCo(this); }

// ======================================================================= DropletProjectile_Aquaconda
CRAB_DEFINE_COMPONENT(DropletProjectile_Aquaconda, SpitProjectile)
CRAB_REGISTER_SCRIPT(DropletProjectile_Aquaconda, "World.Evolutions.Abilities.Attacks.DropletProjectile_Aquaconda")

void DropletProjectile_Aquaconda::load(LoadContext& ctx, const Node& d) {
    SpitProjectile::load(ctx, d);
    static const Key kAlpha("_dropletTransparency"), kPoison("_showPoisonousVisuals"), kRoot("_warningAreaTransformRoot"), kWarn("_warningAreaVisuals"),
        kDanger("_dangerAreaVisuals"), kScale("_warningAreaScale"), kEnable("_progressToEnableDamageArea");
    if (d[kAlpha].valid()) _dropletTransparency.load(d[kAlpha]);
    else _dropletTransparency = AnimationCurve::linear(0, 0, 1, 1);
    _showPoisonousVisuals = d[kPoison].asBool();
    _warningAreaTransformRoot = ctx.get<Transform>(d[kRoot]);
    _warningAreaVisuals = ctx.get<SpriteRenderer>(d[kWarn]);
    _dangerAreaVisuals = ctx.get<SpriteRenderer>(d[kDanger]);
    if (d[kScale].valid()) _warningAreaScale.load(d[kScale]);
    else _warningAreaScale = AnimationCurve::linear(0, 0, 1, 1);
    _progressToEnableDamageArea = d[kEnable].asFloat(0.8f);
}

bool DropletProjectile_Aquaconda::ShowPoisonState(IAttackableEntity*) { return _showPoisonousVisuals; }

// it falls straight down for maxDistance: the warning area waits on the landing spot, the damage stays off
void DropletProjectile_Aquaconda::DoInitialize(IAttackableEntity* owner, const Vec2& spawnPosition, const Vec2& direction, const Vec2* damage,
                                               float sizeModifier, float maxDistance) {
    SpitProjectile::DoInitialize(owner, spawnPosition, direction, damage, sizeModifier, maxDistance);
    _remainingDistance = maxDistance;
    if (!_warningAreaVisuals || !_dangerAreaVisuals) return;
    _warningAreaVisuals->setEnabled(true);
    _dangerAreaVisuals->setEnabled(false);
    Vec3 p = transform()->position();
    _timeFallenSoFar = 0;
    _landingSpot = Vec3(p.x - 0.0f, p.y - _remainingDistance, 0);
    _timeToLand = _remainingDistance / _projectileSpeed;
    if (!_collider) return;
    _collider->setEnabled(false);
    _hasEnabledDamageArea = false;
    if (_damageOnTouch) _damageOnTouch->setEnabled(false);
}

// the damage turns on near the end of the fall; the droplet fades in and its shadow grows on the landing spot
void DropletProjectile_Aquaconda::fixedUpdate() {
    if (!_isMoving) return;
    SpitProjectile::fixedUpdate();
    _timeFallenSoFar += Time::fixedDeltaTime;
    float t = clamp01(_timeFallenSoFar / _timeToLand);
    if (!_hasEnabledDamageArea && _progressToEnableDamageArea <= t) {
        if (!_damageOnTouch || !_collider) return;
        _damageOnTouch->setEnabled(true);
        _collider->setEnabled(true);
        _hasEnabledDamageArea = true;
        if (!_dangerAreaVisuals || !_warningAreaVisuals) return;
        _dangerAreaVisuals->setEnabled(true);
        _warningAreaVisuals->setEnabled(false);
    }
    if (!_visualsRegular) return;
    // the poisonous visual takes the regular one's colour too
    Color c = _visualsRegular->color();
    c.a = _dropletTransparency.evaluate(t);
    _visualsRegular->setColor(c);
    if (!_visualsPoison) return;
    _visualsPoison->setColor(c);
    if (!_warningAreaTransformRoot) return;
    _warningAreaTransformRoot->setPosition(_landingSpot);
    float s = _warningAreaScale.evaluate(t);
    _warningAreaTransformRoot->setLocalScale(Vec3(s, s, s));
}

void DropletProjectile_Aquaconda::TriggerImpact() {
    AEICProjectile::TriggerImpact();
    if (_dangerAreaVisuals) _dangerAreaVisuals->setEnabled(false);
    if (_warningAreaVisuals) _warningAreaVisuals->setEnabled(false);
}

// ======================================================================= WaveFollowupAttackReactor_TailAttack_Aquaconda
CRAB_DEFINE_COMPONENT(WaveFollowupAttackReactor_TailAttack_Aquaconda, Component)
CRAB_REGISTER_SCRIPT(WaveFollowupAttackReactor_TailAttack_Aquaconda, "World.Evolutions.Abilities.Attacks.WaveFollowupAttackReactor_TailAttack_Aquaconda")

void WaveFollowupAttackReactor_TailAttack_Aquaconda::load(LoadContext& ctx, const Node& d) {
    static const Key kLinked("_linkedAttack"), kWave("_waveAttack"), kStones("_numStonesToSpawnOnDestroyingLandRange"),
        kMaxStones("_maxNumStonesToSpawnPerGridCell"), kPadding("_paddingToSpawnStonesWithin");
    _linkedAttack = ctx.get<CharacterDeployableAttack>(d[kLinked]);
    _waveAttack = ctx.get<CharacterRangedAttack>(d[kWave]);
    _numStonesToSpawnOnDestroyingLandRange = d[kStones].asVec2(Vec2(1, 3));
    _maxNumStonesToSpawnPerGridCell = d[kMaxStones].asInt(2);
    _paddingToSpawnStonesWithin = d[kPadding].asVec2(Vec2(0.5f, 0.5f));
}

void WaveFollowupAttackReactor_TailAttack_Aquaconda::start() {
    if (!_waveAttack) return;
    _waveAttack->Initialization();
    if (!_linkedAttack) return;
    BindLinkedAttackHits();
    if (!m_stateBound) {
        _linkedAttack->WeaponState.OnStateChange
            .add<WaveFollowupAttackReactor_TailAttack_Aquaconda, &WaveFollowupAttackReactor_TailAttack_Aquaconda::OnLinkedWeaponStateChanged>(this);
        m_stateBound = true;
    }
}

// The game listens on the tail attack itself (and, by mistake, listens again in OnDestroy).  Here the port's hit
// listeners are attack handlers, so the hits come from the handler that wields the tail attack.
void WaveFollowupAttackReactor_TailAttack_Aquaconda::BindLinkedAttackHits() {
    if (m_hitHandler.valid() || !_linkedAttack) return;
    AAttackHandler* handler = _linkedAttack->AttackHandler();
    if (!handler) return;
    handler->OnDealtDamage
        .add<WaveFollowupAttackReactor_TailAttack_Aquaconda, &WaveFollowupAttackReactor_TailAttack_Aquaconda::OnLinkedHandlerDealtDamage>(this);
    m_hitHandler = handler;
}

void WaveFollowupAttackReactor_TailAttack_Aquaconda::onDestroy() {
    if (AAttackHandler* handler = m_hitHandler.get())
        handler->OnDealtDamage
            .remove<WaveFollowupAttackReactor_TailAttack_Aquaconda, &WaveFollowupAttackReactor_TailAttack_Aquaconda::OnLinkedHandlerDealtDamage>(this);
    m_hitHandler.reset();
    if (m_stateBound && _linkedAttack && !_linkedAttack->isDestroyed())
        _linkedAttack->WeaponState.OnStateChange
            .remove<WaveFollowupAttackReactor_TailAttack_Aquaconda, &WaveFollowupAttackReactor_TailAttack_Aquaconda::OnLinkedWeaponStateChanged>(this);
    m_stateBound = false;
}

void WaveFollowupAttackReactor_TailAttack_Aquaconda::OnLinkedWeaponStateChanged(Weapon::WeaponStates::E newState, Weapon::WeaponStates::E) {
    BindLinkedAttackHits();
    if (newState == Weapon::WeaponStates::WeaponStart) OnStartedAttack();
    else if (newState == Weapon::WeaponStates::WeaponStop) OnFinishedAttack();
}

void WaveFollowupAttackReactor_TailAttack_Aquaconda::OnLinkedHandlerDealtDamage(AAttackHandler* handler, Health* damagedObject) {
    if (handler && handler->CurrentAttack() == _linkedAttack) OnDamagedEntity(damagedObject);
}

void WaveFollowupAttackReactor_TailAttack_Aquaconda::OnDamagedEntity(Health* damagedObject) {
    if (!damagedObject) return;
    for (Transform* t = damagedObject->transform(); t; t = t->parent())
        if (t->gameObject()->getInterface<IAttackableEntity>()) { _didDamageAnything = true; return; }
}

// A tail slam that hit nothing: on land it turns the cell into water and scatters stones around it; in water it
// sends the wave from the slam towards the target (to the right without one).
void WaveFollowupAttackReactor_TailAttack_Aquaconda::OnFinishedAttack() {
    if (_didDamageAnything || !MapGenerator::exists()) return;
    _didDamageAnything = false;
    if (!_linkedAttack) return;
    Vec2 pos = _linkedAttack->LastDeployedPosition();
    Character* owner = _linkedAttack->Owner();
    if (owner && (!owner->CharacterHealth || !owner->CharacterHealth->IsAlive())) return;
    if (!_waveAttack) return;
    _waveAttack->SetOwner(owner, 0);
    _waveAttack->transform()->setPosition(Vec3(pos.x, pos.y, 0));
    StatCharacter* sc = _linkedAttack->StatCharacterOwner();
    AIDetectionController* ai = sc ? sc->gameObject()->getComponent<AIDetectionController>() : 0;
    if (!ai) return;
    Vec2 dir(1, 0);
    if (IAttackableEntity* target = ai->CurrentAttackTarget()) {
        Transform* tt = target->EntityTransform();
        if (!tt) return;
        Vec3 tp = tt->position();
        Vec2 n = unity_normalized(Vec2(tp.x - pos.x, tp.y - pos.y));
        if (n.sqrLength() >= 9.9999994e-11f) dir = n;
    }
    MapGenerator* map = MapGenerator::instance();
    GridCellId cell = map->GetGridCellIdFromWorldPos(pos);
    if (map->GetTerrainTypeAtGridCell(cell) != TT_Water) {
        CRAB_LOG("[Aquaconda] tail slam on land: cell %d %d turns to water\n", cell.X, cell.Y);
        map->TerraformSingleCell(cell, TT_Water);
        CreateNeighbouringStones(cell);
        return;
    }
    _waveAttack->ForceSpawnPosition(&pos);
    if (!_waveAttack->weaponAim()) return;
    _waveAttack->weaponAim()->SetCurrentAim(Vec3(dir.x, dir.y, 0), false);
    _waveAttack->WeaponInputStart();
}


// Random(_numStonesToSpawnOnDestroyingLandRange) stones on the eight cells around the destroyed one that are land, each
// at a random spot within the cell less _paddingToSpawnStonesWithin; a cell takes at most _maxNumStonesToSpawnPerGridCell
void WaveFollowupAttackReactor_TailAttack_Aquaconda::CreateNeighbouringStones(const GridCellId& destroyedLandGridCellId) {
    MapGenerator* map = MapGenerator::instance();
    std::vector<GridCellId> cells;
    for (int x = destroyedLandGridCellId.X - 1; x <= destroyedLandGridCellId.X + 1; ++x)
        for (int y = destroyedLandGridCellId.Y - 1; y <= destroyedLandGridCellId.Y + 1; ++y) {
            GridCellId c(x, y);
            if (c == destroyedLandGridCellId) continue;
            int terrain = map->GetTerrainTypeAtGridCell(c);
            if (terrain != TT_Water && terrain != TT_Invalid) cells.push_back(c);
        }
    // UnityRandomExtensions.GetRandomValueInRange (inclusive)
    int numStones = Random::range((int)_numStonesToSpawnOnDestroyingLandRange.x, (int)_numStonesToSpawnOnDestroyingLandRange.y + 1);
    // C#: GridCellIdExt.GetRandomPositionWithinWorldBounds: half the cell size, less the padding when there is one
    float halfX = map->GridCellSize() * 0.5f, halfY = halfX;
    if (_paddingToSpawnStonesWithin.sqrLength() >= 9.9999994e-11f) {
        halfX -= _paddingToSpawnStonesWithin.x;
        halfY -= _paddingToSpawnStonesWithin.y;
    }
    for (; numStones > 0 && !cells.empty(); --numStones) {
        int index = Random::range(0, (int)cells.size());
        GridCellId c = cells[index];
        Vec2 center = map->GetWorldPosFromGridCellId(c, true);
        Vec3 pos(Random::range(center.x - halfX, center.x + halfX), Random::range(center.y - halfY, center.y + halfY), 0);
        ThrowableStone* stone = 0;
        throwable_stone_try_generate(pos, stone);
        int& spawned = _stonesSpawnedOnGridCells[c];
        ++spawned;
        if (spawned >= _maxNumStonesToSpawnPerGridCell) cells.erase(cells.begin() + index);
    }
    _stonesSpawnedOnGridCells.clear();
}

} // namespace crab
