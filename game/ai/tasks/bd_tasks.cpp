// BehaviorDesigner task ports used by the game's trees: stock tasks (Wait, Idle,
// comparisons, WithinDistance, NavMeshAgent.Stop), the EIC movement tasks
// (Seek / Flee / Wander / Pursue / KeepTargetInAttackRange / CircleTarget / Flocking)
// and the custom World.AI.Custom_BT_Support tasks.
#include "../bd/bd.h"
#include "../../world/characters/attackable.h"
#include "../../../engine/physics2d/physics2d.h"
#include "../../world/characters/enemies/enemies.h"
#include "../../world/items/items.h"
#include "../../world/navigation/nav_grid.h"
#include "../../world/mapgen/map_generator.h"
#include "../../world/burrows/burrows.h"
#include "../../../engine/anim/animator.h"
#include <float.h>

namespace crab {
namespace bd {

// ======================================================================= helpers
static Vec2 go_pos(GameObject* g) { return g ? g->transform()->position2() : Vec2(); }

static bool go_exists(GameObject* g, bool active) {
    if (!g || g->isDestroyed()) return false;
    if (active && !g->activeInHierarchy()) return false;
    StatCharacter* s = g->getComponent<StatCharacter>();
    if (s && !ai_is_alive(s)) return false;
    return true;
}

static float go_radius(GameObject* g) {
    StatCharacter* s = g ? g->getComponent<StatCharacter>() : 0;
    return s ? s->Radius() : 0.0f;
}

static Vec2 go_velocity(GameObject* g) {
    StatCharacter* s = g ? g->getComponent<StatCharacter>() : 0;
    if (s && s->MovementController()) return s->MovementController()->MovementVelocity();
    if (s && s->controller()) { Vec3 v = s->controller()->Velocity; return Vec2(v.x, v.y); }
    return Vec2();
}

static Vec2 rotate(const Vec2& v, float deg) {
    float r = deg * 0.0174532925f, c = cosf(r), s = sinf(r);
    return Vec2(v.x * c - v.y * s, v.x * s + v.y * c);
}

// ======================================================================= stock tasks
class Wait : public Action {
    BD_TASK(Wait, Action)
public:
    void load(TaskLoader& l, const Node& f) {
        m_wait = l.var(f, "waitTime", SV_FLOAT);
        m_random = l.var(f, "randomWait", SV_BOOL);
        m_min = l.var(f, "randomWaitMin", SV_FLOAT);
        m_max = l.var(f, "randomWaitMax", SV_FLOAT);
    }
    void OnStart() {
        startTime = Time::time;
        waitDuration = m_random->b ? Random::range(m_min->f, m_max->f) : m_wait->f;
    }
    TaskStatus OnUpdate() { return startTime + waitDuration < Time::time ? Success : Running; }
    void OnPause(bool paused) {
        if (!paused) startTime += Time::time - pauseTime;
        pauseTime = Time::time;
    }
private:
    SharedVar *m_wait, *m_random, *m_min, *m_max;
    float waitDuration, startTime, pauseTime;
};
BD_DEFINE_TASK(Wait, Action, "BehaviorDesigner.Runtime.Tasks.Wait")

class Idle : public Action {
    BD_TASK(Idle, Action)
public:
    TaskStatus OnUpdate() { return Running; }
};
BD_DEFINE_TASK(Idle, Action, "BehaviorDesigner.Runtime.Tasks.Idle")

class BoolComparison : public Conditional {
    BD_TASK(BoolComparison, Conditional)
public:
    void load(TaskLoader& l, const Node& f) { m_a = l.var(f, "bool1", SV_BOOL); m_b = l.var(f, "bool2", SV_BOOL); }
    TaskStatus OnUpdate() { return m_a->b == m_b->b ? Success : Failure; }
private:
    SharedVar *m_a, *m_b;
};
BD_DEFINE_TASK(BoolComparison, Conditional, "BehaviorDesigner.Runtime.Tasks.Unity.Math.BoolComparison")

class IntComparison : public Conditional {
    BD_TASK(IntComparison, Conditional)
public:
    void load(TaskLoader& l, const Node& f) {
        m_op = l.i(f, "operation");
        m_a = l.var(f, "integer1", SV_INT);
        m_b = l.var(f, "integer2", SV_INT);
    }
    TaskStatus OnUpdate() {
        int a = m_a->i, b = m_b->i;
        bool r = false;
        switch (m_op) {
        case 0: r = a < b; break;
        case 1: r = a <= b; break;
        case 2: r = a == b; break;
        case 3: r = a != b; break;
        case 4: r = a >= b; break;
        case 5: r = a > b; break;
        }
        return r ? Success : Failure;
    }
private:
    int m_op;
    SharedVar *m_a, *m_b;
};
BD_DEFINE_TASK(IntComparison, Conditional, "BehaviorDesigner.Runtime.Tasks.Unity.Math.IntComparison")

// Movement.WithinDistance: the returned object is cleared each update.  C#-ok: the object list, tag and layer mask
// detection modes, the line of sight and the offsets (every WithinDistance in the game's trees uses the object mode
// without line of sight, at zero offsets)
class WithinDistance : public Conditional {
    BD_TASK(WithinDistance, Conditional)
public:
    void load(TaskLoader& l, const Node& f) {
        m_physics2D = l.b(f, "m_UsePhysics2D");
        m_target = l.var(f, "m_TargetObject", SV_GAMEOBJECT);
        m_mag = l.var(f, "m_Magnitude", SV_FLOAT);
        m_returned = l.var(f, "m_ReturnedObject", SV_GAMEOBJECT);
    }
    void OnStart() { m_sqrMagnitude = m_mag->f * m_mag->f; }
    TaskStatus OnUpdate() {
        m_returned->go = 0;
        GameObject* g = m_target->gameObject();
        if (g && IsWithinDistance(g)) m_returned->go = g;
        return m_returned->gameObject() ? Success : Failure;
    }
private:
    // C#: the squared distance (3D unless m_UsePhysics2D) under m_Magnitude squared
    bool IsWithinDistance(GameObject* target) const {
        Vec3 d = target->transform()->position() - transform->position();
        float sqr = d.x * d.x + d.y * d.y;
        if (!m_physics2D) sqr += d.z * d.z;
        return sqr < m_sqrMagnitude;
    }
    bool m_physics2D;
    float m_sqrMagnitude;
    SharedVar *m_target, *m_mag, *m_returned;
};
BD_DEFINE_TASK(WithinDistance, Conditional, "BehaviorDesigner.Runtime.Tasks.Movement.WithinDistance")

class NavMeshAgentStop : public Action {
    BD_TASK(NavMeshAgentStop, Action)
public:
    TaskStatus OnUpdate() {
        if (NavMeshController* n = GetComponent<NavMeshController>()) n->Stop();
        else if (NavMeshAgent* a = GetComponent<NavMeshAgent>()) a->ResetPath();
        return Success;
    }
};
BD_DEFINE_TASK(NavMeshAgentStop, Action, "BehaviorDesigner.Runtime.Tasks.Unity.UnityNavMeshAgent.Stop")

// UnityEngine.Random.onUnitSphere
static Vec3 random_on_unit_sphere() {
    float z = Random::range(-1.0f, 1.0f), a = Random::range(0.0f, 2.0f * PI), r = sqrtf(crab_max(0.0f, 1.0f - z * z));
    return Vec3(r * cosf(a), r * sinf(a), z);
}

static Vec3 normalized3(const Vec3& v) {
    float l = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    return l > 1e-5f ? Vec3(v.x / l, v.y / l, v.z / l) : Vec3(0, 0, 0);
}

// ======================================================================= EIC movement base
// AEICNavmeshMovement: movement through the owner's NavMeshController, the task being the movement requester
class EICMovement : public Action {
    BD_TASK(EICMovement, Action)
public:
    EICMovement() : m_nav(0), m_char(0) {}
    void load(TaskLoader& l, const Node& f) {
        m_state = l.var(f, "m_MovementState", SV_INT);
        m_arrive = l.var(f, "m_ArriveDistance", SV_FLOAT);
        m_stopOnEnd = l.var(f, "m_StopNavigationOnTaskEnd", SV_BOOL);
    }
    void OnAwake() {
        m_nav = GetComponent<NavMeshController>();
        m_char = GetComponent<BasicEnemyCharacter>();
    }
    void OnBehaviorRestart() { m_nav = GetComponent<NavMeshController>(); }
    void OnStart() { if (m_nav) m_nav->SetMovementType(m_state->i); }
    void OnEnd() { Stop(); }
    void OnBehaviorComplete() { Stop(); }
protected:
    float selfRadius() const { return m_char ? m_char->Radius() : 0.5f; }
    // C#: Stop: the current movement stops when the task asks for it at its end
    virtual void Stop() { if (m_stopOnEnd->b && m_nav) m_nav->StopCurrentMovement(); }
    // C#: SetDestination (the stopping distance defaults to the arrive distance); false off the navmesh
    virtual bool SetDestination(const Vec3& destination, float stoppingDistance = -1.0f) {
        if (!m_nav || !m_nav->IsOnNavMesh()) return false;
        _LastSetTargetPosition = destination;
        float stop = stoppingDistance >= 0 ? stoppingDistance : m_arrive->f;
        return m_nav->SetDestination(this, Vec2(destination.x, destination.y), stop);
    }
    // C#: SetTargetDestination: follows the transform, at the arrive distance
    bool SetTargetDestination(Transform* destination, float stoppingDistance = -1.0f) {
        if (!m_nav || !m_nav->IsOnNavMesh() || !destination) return false;
        _LastSetTargetPosition = destination->position();
        float stop = stoppingDistance >= 0 ? stoppingDistance : m_arrive->f;
        return m_nav->SetTargetDestination(this, destination, stop, Vec2());
    }
    // C#: SamplePosition (NavMeshController.SamplePosition: within twice the agent's height unless given).  The game's
    // navmesh lies in the z = 0 plane and NavMesh.SamplePosition measures in 3D, so a point off that plane only reaches
    // the mesh within the distance left over by its z.
    bool SamplePosition(Vec3& position, float maxDistance = -1.0f) const {
        if (!m_nav) return false;
        float maxD = maxDistance >= 0 ? maxDistance : m_nav->Height() * 2.0f;
        float z = fabsf(position.z);
        if (z > maxD) return false;
        Vec2 hit;
        if (!m_nav->SamplePosition(Vec2(position.x, position.y), hit, sqrtf(maxD * maxD - z * z))) return false;
        position = Vec3(hit.x, hit.y, 0);
        return true;
    }
    bool HasArrived() const {
        if (!m_nav || !m_nav->IsOnNavMesh()) return false;
        return m_nav->RemainingDistance() <= m_arrive->f;
    }
    bool HasPath() const {
        if (!m_nav || !m_nav->HasPath()) return false;
        return m_arrive->f < m_nav->RemainingDistance();
    }
    Vec3 GetOwnVelocity() const {
        Vec2 v = m_nav ? m_nav->MovementVelocity() : Vec2();
        return Vec3(v.x, v.y, 0);
    }
    Vec3 ownerPosition() const { return transform->position(); }
    NavMeshController* m_nav;
    BasicEnemyCharacter* m_char;
    SharedVar *m_state, *m_arrive, *m_stopOnEnd;
    Vec3 _LastSetTargetPosition;
};
const ::crab::TypeInfo EICMovement::s_type = { "EICMovement", &Action::s_type };

// EIC_Seek: to a target object (followed) or a position; fails when the target is gone or the path needs a replan
class EIC_Seek : public EICMovement {
    BD_TASK(EIC_Seek, EICMovement)
public:
    EIC_Seek() : _isUsingTarget(false) {}
    void load(TaskLoader& l, const Node& f) {
        EICMovement::load(l, f);
        m_target = l.var(f, "m_Target", SV_GAMEOBJECT);
        m_targetPos = l.var(f, "m_TargetPosition", SV_VEC3);
    }
    void OnStart() {
        if (!m_nav) return;
        m_nav->SetMovementType(m_state->i);
        _isUsingTarget = m_target->gameObject() != 0;
        if (!_isUsingTarget) SetDestination(m_targetPos->v);
        else SetTargetDestination(m_target->transform());
    }
    TaskStatus OnUpdate() {
        if (_isUsingTarget && !m_target->gameObject()) return Failure;
        if (HasArrived()) return Success;
        if (!m_nav) return Failure;
        return m_nav->RequiresPathReplan() ? Failure : Running;
    }
private:
    bool _isUsingTarget;
    SharedVar *m_target, *m_targetPos;
};
BD_DEFINE_TASK(EIC_Seek, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_Seek")

// EIC_Flee: away from the target by the look-ahead (+ arrive distance + own radius) until m_FleedDistance from it; a
// new point when nearing the current one, three random tries around itself when straight away fails
class EIC_Flee : public EICMovement {
    BD_TASK(EIC_Flee, EICMovement)
public:
    EIC_Flee() : m_HasMoved(false) {}
    void load(TaskLoader& l, const Node& f) {
        EICMovement::load(l, f);
        m_fleed = l.var(f, "m_FleedDistance", SV_FLOAT);
        m_look = l.var(f, "m_LookAheadDistance", SV_FLOAT);
        m_target = l.var(f, "m_Target", SV_GAMEOBJECT);
    }
    void OnStart() {
        if (!m_nav) return;
        m_nav->SetMovementType(m_state->i);
        m_HasMoved = false;
        if (m_target->gameObject()) TrySetNewPosition();
    }
    TaskStatus OnUpdate() {
        GameObject* t = m_target->gameObject();
        if (!t) return Failure;
        Vec3 d = transform->position() - t->transform()->position();
        if (m_fleed->f < sqrtf(d.x * d.x + d.y * d.y + d.z * d.z)) return Success;
        if (!HasArrived()) {
            Vec3 v = GetOwnVelocity();
            float sqr = v.x * v.x + v.y * v.y + v.z * v.z;
            if (!m_HasMoved || 0 < sqr) {
                m_HasMoved = 0 < sqr;
                float remaining = m_nav->RemainingDistance(), stopping = m_nav->StoppingDistance();
                if (m_HasMoved) {
                    float threshold = crab_min(stopping + 1.0f, m_fleed->f - 1.0f);
                    if (remaining < threshold && !TrySetNewPosition()) return Failure;
                }
                return Running;
            }
        } else if (m_HasMoved && TrySetNewPosition()) {
            m_HasMoved = false;
            return Running;
        }
        return Failure;
    }
protected:
    // C#: the destination sampled onto the navmesh first; a path shorter than the stopping distance doesn't count
    bool SetDestination(const Vec3& destination, float stoppingDistance = -1.0f) {
        Vec3 p = destination;
        if (!SamplePosition(p)) return false;
        if (!EICMovement::SetDestination(p, stoppingDistance)) return false;
        if (m_nav->PathPending() || !m_nav->HasPath()) return true;
        return !(m_nav->RemainingDistance() < m_nav->StoppingDistance());
    }
private:
    float GetFleeMovementDistance() const { return m_look->f + m_arrive->f + (m_nav ? m_nav->Radius() : 0.0f); }
    bool TrySetNewPosition() {
        float distance = GetFleeMovementDistance();
        Vec3 pos = transform->position();
        GameObject* t = m_target->gameObject();
        if (!t) return false;
        Vec3 dir = normalized3(pos - t->transform()->position());
        if (SetDestination(pos + dir * distance)) return true;
        Vec3 ownerPos = ownerPosition();
        float r = crab_max(4.0f, GetFleeMovementDistance());
        for (int tries = 0;;) {
            if (SetDestination(ownerPos + random_on_unit_sphere() * r)) return true;
            if (2 < ++tries) return false;
        }
    }
    bool m_HasMoved;
    SharedVar *m_fleed, *m_look, *m_target;
};
BD_DEFINE_TASK(EIC_Flee, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_Flee")

// EIC_Wander: outside the active region (or as the player's charmed ally) towards the player; otherwise a random turn
// of the heading (transform.forward taken as (z, y, z), rotated about z, z dropped after a failed try) for each of
// m_TargetRetries tries, then the nearest navmesh edge; at the destination a pause, then success
class EIC_Wander : public EICMovement {
    BD_TASK(EIC_Wander, EICMovement)
public:
    EIC_Wander() : m_DestinationReachTime(-1), m_PauseTime(0), _isValidPath(false), _worldMapGridCellTrackable(0), _aiDetectionController(0) {}
    void load(TaskLoader& l, const Node& f) {
        EICMovement::load(l, f);
        m_minDist = l.var(f, "m_MinWanderDistance", SV_FLOAT);
        m_maxDist = l.var(f, "m_MaxWanderDistance", SV_FLOAT);
        m_maxDeg = l.var(f, "m_MaxWanderDegrees", SV_FLOAT);
        m_minPause = l.var(f, "m_MinPauseDuration", SV_FLOAT);
        m_maxPause = l.var(f, "m_MaxPauseDuration", SV_FLOAT);
        m_retries = l.var(f, "m_TargetRetries", SV_INT);
    }
    void OnAwake() {
        EICMovement::OnAwake();
        _worldMapGridCellTrackable = GetComponent<WorldMapGridCellTrackable>();
        _aiDetectionController = GetComponent<AIDetectionController>();
    }
    void OnBehaviorRestart() {
        EICMovement::OnBehaviorRestart();
        _worldMapGridCellTrackable = GetComponent<WorldMapGridCellTrackable>();
        _aiDetectionController = GetComponent<AIDetectionController>();
    }
    void OnStart() {
        if (!m_nav) return;
        m_nav->SetMovementType(m_state->i);
        m_DestinationReachTime = -1;
        TrySetTarget();
    }
    TaskStatus OnUpdate() {
        if (!m_nav || !m_nav->IsOnNavMesh()) return Failure;
        if (!HasArrived()) {
            if (!_isValidPath) return Failure;
            if (!m_nav->HasPath() && !m_nav->PathPending()) return Failure;
            if (m_nav->PathPending()) return Running;
            if (m_nav->RemainingDistance() < m_maxDist->f + m_maxDist->f) return Running;
            TrySetTarget();
            return Running;
        }
        if (m_maxPause->f <= 0) return Success;
        if (0 < m_DestinationReachTime) return Time::time < m_PauseTime + m_DestinationReachTime ? Running : Success;
        m_DestinationReachTime = Time::time;
        m_PauseTime = Random::range(m_minPause->f, m_maxPause->f);
        return Running;
    }
private:
    bool TrySetTarget() {
        if (TryMoveTowardsPlayer()) return true;      // C#: _isValidPath left as it was
        Vec3 fwd = transform->rotation().rotate(Vec3(0, 0, 1));   // Transform.forward
        Vec3 direction(fwd.z, fwd.y, fwd.z);
        int retries = m_retries->i;
        _isValidPath = false;
        float minWanderDistance = m_minDist->f, maxWanderDistance = m_maxDist->f, maxDegrees = m_maxDeg->f;
        for (;;) {
            Quat q = Quat::fromZDeg(Random::range(-maxDegrees, maxDegrees));
            direction = q.rotate(direction);
            float distance = Random::range(minWanderDistance + 0.5f, maxWanderDistance);
            Vec3 dest = transform->position() + normalized3(direction) * distance;
            if (SamplePosition(dest) && IsAcceptableDestination(dest, minWanderDistance, true) && SetDestination(dest)) {
                _isValidPath = true;
                return true;
            }
            direction.z = 0;
            if (--retries < 1) {
                NavGrid& g = NavGrid::get();
                NavHit hit;
                if (g.valid() && g.findClosestEdge(Vec2(dest.x, dest.y), 0xFFFFFFFFu, hit)) {
                    Vec3 edge(hit.position.x, hit.position.y, 0);
                    if (IsAcceptableDestination(edge, minWanderDistance, true) && SetDestination(edge)) {
                        _isValidPath = true;
                        return true;
                    }
                }
                return false;
            }
        }
    }
    // C#: far from the player (beyond both radii + 3) while not in the active region, or charmed by the player:
    // towards the player, 20 units, unless that lands on a bramble wall
    bool TryMoveTowardsPlayer() {
        if (!_worldMapGridCellTrackable) return false;
        MapGenerator* map = MapGenerator::instance();
        Region* region = map ? map->GetRegionFromRegionId(_worldMapGridCellTrackable->CurrentRegionId(), false) : 0;
        if (!region) return false;
        if (region->state == RS_Active) {
            if (!_aiDetectionController || !_aiDetectionController->IsCharmedByPlayer()) return false;
        }
        if (!PlayerCharacter::IsPlayerAlive()) return false;
        PlayerCharacter* player = PlayerCharacter::Instance();
        if (!player || !_aiDetectionController) return false;
        Vec2 playerPos = player->transform()->position2(), selfPos = _worldMapGridCellTrackable->transform()->position2();
        float d = (playerPos - selfPos).length();
        if (!(_aiDetectionController->EntityRadius() + player->Radius() + 3.0f < d)) return false;
        Vec2 dir = playerPos - selfPos;
        float l = dir.length();
        dir = l > 1e-5f ? dir / l : Vec2();
        Vec2 target = selfPos + dir * 20.0f;
        if (map->IsGridCellOnBlockingBrambleTileWallCell(map->GetGridCellIdFromWorldPos(target))) return false;
        return SetDestination(Vec3(target.x, target.y, 0));
    }
    bool IsAcceptableDestination(const Vec3& destination, float minWanderDistance, bool checkDistance) const {
        if (checkDistance && (Vec2(destination.x, destination.y) - ownerPosition2()).length() < minWanderDistance) return false;
        MapGenerator* map = MapGenerator::instance();
        if (map && map->IsGridCellOnBlockingBrambleTileWallCell(map->GetGridCellIdFromWorldPos(Vec2(destination.x, destination.y)))) return false;
        return true;
    }
    Vec2 ownerPosition2() const { Vec3 p = ownerPosition(); return Vec2(p.x, p.y); }
    float m_DestinationReachTime, m_PauseTime;
    bool _isValidPath;
    WorldMapGridCellTrackable* _worldMapGridCellTrackable;
    AIDetectionController* _aiDetectionController;
    SharedVar *m_minDist, *m_maxDist, *m_maxDeg, *m_minPause, *m_maxPause, *m_retries;
};
BD_DEFINE_TASK(EIC_Wander, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_Wander")

// EIC_PursueDynamicTarget: to where the target will be (its velocity over the time to reach it, capped by
// m_TargetDistPrediction, 1 close up); a path is only recalculated when the predicted point moved half a unit, the
// path ended or stalled, or the navmesh was rebuilt since any pursuer last calculated one
class EIC_PursueDynamicTarget : public EICMovement {
    BD_TASK(EIC_PursueDynamicTarget, EICMovement)
public:
    EIC_PursueDynamicTarget()
        : _radiusBetweenSelfAndTargetBeforeDisablingPredictiveMovement(0), MaxTimeAllowedBeforeEnding(0), _endTimeToReachTarget(0),
          _needsExitingImmediately(false), _timeLastPrintedSamplePositionSpam(-1e9f) {}
    void load(TaskLoader& l, const Node& f) {
        EICMovement::load(l, f);
        m_pred = l.var(f, "m_TargetDistPrediction", SV_FLOAT);
        m_target = l.var(f, "m_Target", SV_GAMEOBJECT);
        MaxTimeAllowedBeforeEnding = l.f(f, "MaxTimeAllowedBeforeEnding", 0);
        // C#-ok: m_TargetDistPredictionMult (nothing in the game reads it)
    }
    void OnStart() {
        if (!m_nav) return;
        m_nav->SetMovementType(m_state->i);
        GameObject* x = m_target->gameObject();
        _needsExitingImmediately = !x;
        if (!x) return;
        Vec3 tp = x->transform()->position();
        _lastKnownTargetPosition = Vec2(tp.x, tp.y);
        _LastSetTargetPosition = Vec3(tp.x, tp.y, 0);
        _radiusBetweenSelfAndTargetBeforeDisablingPredictiveMovement = m_nav->Radius() + 0.0f;
        if (IAttackableEntity* e = get_attackable(x))
            _radiusBetweenSelfAndTargetBeforeDisablingPredictiveMovement =
                crab_max(4.0f, m_arrive->f) + (e->EntityRadius() + _radiusBetweenSelfAndTargetBeforeDisablingPredictiveMovement);
        _endTimeToReachTarget = 0 < MaxTimeAllowedBeforeEnding ? Time::time + MaxTimeAllowedBeforeEnding : 0.0f;
        CalculateNewPath(true);
    }
    TaskStatus OnUpdate() {
        if (_needsExitingImmediately) return Failure;
        GameObject* x = m_target->gameObject();
        if (!x || !m_nav) return Failure;
        Vec2 tp = x->transform()->position2();
        float d = (m_nav->transform()->position2() - tp).length();
        if (d - m_arrive->f <= 0.1f && !m_nav->RequiresPathReplan()) {
            _lastKnownTargetPosition = tp;
            return Success;
        }
        if (0 < _endTimeToReachTarget && _endTimeToReachTarget < Time::time) return Failure;
        if (!m_nav->IsMovementEnabled()) return Failure;
        return CalculateNewPath(false) ? Running : Failure;
    }
private:
    bool CalculateNewPath(bool force) {
        Vec2 predicted = PredictTargetDestination();
        if (!force && NavGrid::get().frameLastRebuilt() <= (u32)_frameTimePathCalculated && !m_nav->PathPending() && m_nav->HasPath() &&
            !m_nav->IsStopped() && (predicted - Vec2(_LastSetTargetPosition.x, _LastSetTargetPosition.y)).length() < 0.5f)
            return true;
        Vec3 p(predicted.x, predicted.y, 0);
        if (SamplePosition(p, 5.0f)) {
            bool ok = m_nav->SetDestination(this, Vec2(p.x, p.y), m_arrive->f);
            if (ok) {
                _LastSetTargetPosition = p;
                _frameTimePathCalculated = (int)Time::frameCount;
            }
            return ok;
        }
        if (_timeLastPrintedSamplePositionSpam + 1.5f <= Time::time) {
            CRAB_LOG("[EIC_PursueDynamicTarget] Unable to find target position %s (pos %.1f, %.1f)\n", gameObject->name().c_str(), p.x, p.y);
            _timeLastPrintedSamplePositionSpam = Time::time;
        }
        return false;
    }
    Vec2 PredictTargetDestination() {
        GameObject* x = m_target->gameObject();
        if (!x) return Vec2();
        Vec2 tp = x->transform()->position2();
        float prediction = m_pred->f;
        float dist = (tp - transform->position2()).length();
        float maxPrediction = prediction;
        if (dist <= _radiusBetweenSelfAndTargetBeforeDisablingPredictiveMovement) maxPrediction = crab_min(1.0f, prediction);
        if (dist < 1.0f) return tp;
        Vec3 ov = GetOwnVelocity();
        float speed = Vec2(ov.x, ov.y).length();
        if (speed != speed || speed < 0.2f) return tp;
        float t = dist / speed;
        if (t < 0.1f) return tp;
        AMovementController* mc = x->getComponent<AMovementController>();
        Vec2 tv = mc ? mc->MovementVelocity() : Vec2();
        float targetSpeed = tv.length();
        if (targetSpeed != targetSpeed || targetSpeed < 0.2f) return tp;
        Vec2 offset = tv * t;
        if (maxPrediction < offset.length()) offset = tv.normalized() * maxPrediction;
        _lastKnownTargetPosition = tp;
        return tp + offset;
    }
    SharedVar *m_pred, *m_target;
    float _radiusBetweenSelfAndTargetBeforeDisablingPredictiveMovement;
    Vec2 _lastKnownTargetPosition;
    float MaxTimeAllowedBeforeEnding, _endTimeToReachTarget;
    bool _needsExitingImmediately;
    float _timeLastPrintedSamplePositionSpam;
    static int _frameTimePathCalculated;
};
BD_DEFINE_TASK(EIC_PursueDynamicTarget, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_PursueDynamicTarget")
int EIC_PursueDynamicTarget::_frameTimePathCalculated = 0;

// EIC_KeepTargetInAttackRange: the enemy stops tracking its target and drops its path; the task succeeds at once (its
// Stop does nothing).  C#-ok: AttackSlotToUseForRange (unread)
class EIC_KeepTargetInAttackRange : public EICMovement {
    BD_TASK(EIC_KeepTargetInAttackRange, EICMovement)
public:
    void OnStart() { if (m_nav) m_nav->StopTrackingTargetAndKillCurrentPathfinding(); }
    TaskStatus OnUpdate() { return Success; }
protected:
    void Stop() {}
};
BD_DEFINE_TASK(EIC_KeepTargetInAttackRange, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_KeepTargetInAttackRange")

// EIC_CircleTarget: round the target once every TimeToCompleteOneCircle seconds at a range swinging between
// MinMaxRangeFromTarget over twice that; a new point each UpdateTimeFrequency seconds (or the navmesh rebuild frame,
// or when the target changes cell); control returns after TimeToCircleBeforeReturningControl seconds
class EIC_CircleTarget : public EICMovement {
    BD_TASK(EIC_CircleTarget, EICMovement)
public:
    EIC_CircleTarget() : _nextUpdateTime(0), _whenToGiveUpControl(0) {}
    void load(TaskLoader& l, const Node& f) {
        EICMovement::load(l, f);
        m_freq = l.var(f, "UpdateTimeFrequency", SV_FLOAT);
        m_circleTime = l.var(f, "TimeToCompleteOneCircle", SV_FLOAT);
        m_range = l.var(f, "MinMaxRangeFromTarget", SV_VEC2);
        m_returnTime = l.var(f, "TimeToCircleBeforeReturningControl", SV_FLOAT);
        m_target = l.var(f, "Target", SV_GAMEOBJECT);
    }
    void OnAwake() { EICMovement::OnAwake(); _lastKnownTargetGridCellId = GridCellId(0, 0); }
    void OnBehaviorRestart() { EICMovement::OnBehaviorRestart(); _lastKnownTargetGridCellId = GridCellId(0, 0); }
    void OnStart() {
        if (!m_nav) return;
        m_nav->SetMovementType(m_state->i);
        _nextUpdateTime = Time::time;
        _whenToGiveUpControl = m_returnTime->f + Time::time;
    }
    TaskStatus OnUpdate() {
        GameObject* x = m_target->gameObject();
        if (!x) return Failure;
        MapGenerator* map = MapGenerator::instance();
        float now = Time::time;
        if (_whenToGiveUpControl <= now) return Success;
        bool recalc;
        if (now < _nextUpdateTime || (m_nav && m_nav->PathPending())) recalc = NavGrid::get().frameLastRebuilt() == Time::frameCount;
        else recalc = true;
        if (!map) return Running;
        GridCellId cell = map->GetGridCellIdFromWorldPos(x->transform()->position2());
        if ((recalc || cell != _lastKnownTargetGridCellId) && !CalculateNewPath(cell)) return Failure;
        return Running;
    }
private:
    bool CalculateNewPath(const GridCellId& targetGridCellId) {
        float now = Time::time;
        _lastKnownTargetGridCellId = targetGridCellId;
        _nextUpdateTime = m_freq->f + now;
        GameObject* x = m_target->gameObject();
        if (!x || !m_nav) return false;
        Vec3 tp = x->transform()->position();
        float T = m_circleTime->f;
        float phase = fmodf(now, T);
        float angle = (phase / T + phase / T) * 3.1415927f;
        // C#: UnityRandomExtensions.GetLerpedValueInRange
        float lerp = clamp01(fmodf(now, T + T) / (T + T));
        float r = m_range->v.x + (m_range->v.y - m_range->v.x) * lerp;
        Vec2 offset(cosf(angle) * r, sinf(angle) * r);
        bool ok = m_nav->SetTargetDestination(this, x->transform(), -1.0f, offset);
        if (ok) _LastSetTargetPosition = Vec3(offset.x + tp.x, offset.y + tp.y, tp.z + 0.0f);
        return ok;
    }
    float _nextUpdateTime, _whenToGiveUpControl;
    GridCellId _lastKnownTargetGridCellId;
    SharedVar *m_freq, *m_circleTime, *m_range, *m_returnTime, *m_target;
};
BD_DEFINE_TASK(EIC_CircleTarget, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_CircleTarget")

// EIC_Flocking (an AEICNavmeshGroupMovement): every pack member's tree runs it over the whole pack, and an agent is
// steered only while its own tree is flocking too (its NavMeshController's IsCurrentlyControllerByGroupMovementBehaviour,
// set from OnStart to OnEnd): a member that left the flock to chase, flee or eat keeps its own destination. Each agent
// heads, from where it stands, along its neighbours' (within m_NeighborDistance) mean heading, towards their centre and
// away from them (the three weighted), for the look-ahead times that sum's length but at least twice the owner's
// radius; where the navmesh refuses that point, the other way.
// AEICNavmeshGroupMovement: moves the agents of m_Agents through their own NavMeshControllers (found on the agent or
// above it). The owner is under group movement while the task runs; an agent's controller takes a destination only
// while it is under group movement too.
class AEICNavmeshGroupMovement : public Action {
    BD_TASK(AEICNavmeshGroupMovement, Action)
public:
    AEICNavmeshGroupMovement() : m_MovementState(0), m_Agents(0), _owningNavMeshController(0) {}
    void load(TaskLoader& l, const Node& f) {
        m_MovementState = l.var(f, "m_MovementState", SV_INT);
        m_Agents = l.var(f, "m_Agents", SV_GOLIST);
    }
    void OnStart() {
        RefreshReferences();
        if (!_owningNavMeshController) return;
        _owningNavMeshController->IsCurrentlyControllerByGroupMovementBehaviour = true;
        _owningNavMeshController->SetMovementType(m_MovementState->i);
    }
    TaskStatus OnUpdate() {
        if (m_Agents->list.size() != _transforms.size()) RefreshReferences();
        return Running;
    }
    void OnEnd() {
        if (_owningNavMeshController) _owningNavMeshController->IsCurrentlyControllerByGroupMovementBehaviour = false;
    }
protected:
    void RefreshReferences() {
        _owningNavMeshController = GetComponent<NavMeshController>();
        const std::vector<Ref<GameObject> >& agents = m_Agents->list;
        _navMeshControllers.clear();
        _transforms.clear();
        for (u32 i = 0; i < agents.size(); ++i) {
            GameObject* g = agents[i].get();
            _transforms.push_back(Ref<Transform>(g ? g->transform() : 0));
            _navMeshControllers.push_back(Ref<NavMeshController>(g ? g->getComponentInParent<NavMeshController>() : 0));
        }
    }
    bool SetDestination(int index, const Vec2& target) {
        NavMeshController* nav = _navMeshControllers[index].get();
        if (!nav || !nav->IsCurrentlyControllerByGroupMovementBehaviour) return false;
        if ((nav->Destination() - target).sqrLength() < 9.9999994e-11f) return true;   // already heading there
        return nav->SetDestination(this, target);
    }
    Vec2 Velocity(int index) {
        NavMeshController* nav = _navMeshControllers[index].get();
        return nav ? nav->MovementVelocity() : Vec2();
    }
    SharedVar* m_MovementState;
    SharedVar* m_Agents;
    std::vector<Ref<NavMeshController> > _navMeshControllers;
    std::vector<Ref<Transform> > _transforms;
    NavMeshController* _owningNavMeshController;
};
BD_DEFINE_TASK(AEICNavmeshGroupMovement, Action, "BehaviorDesigner.Runtime.Tasks.Movement.AEICNavmeshGroupMovement")

// EIC_Flocking: each agent heads along its weighted alignment (the neighbours' velocities), cohesion (towards their
// centre) and separation (away from them), at least twice the owner's agent radius ahead, or the other way when that
// point can't be reached.
class EIC_Flocking : public AEICNavmeshGroupMovement {
    BD_TASK(EIC_Flocking, AEICNavmeshGroupMovement)
public:
    EIC_Flocking() : m_NeighborDistance(0), m_LookAheadDistance(0), m_AlignmentWeight(0), m_CohesionWeight(0), m_SeparationWeight(0) {}
    void load(TaskLoader& l, const Node& f) {
        AEICNavmeshGroupMovement::load(l, f);
        m_NeighborDistance = l.var(f, "m_NeighborDistance", SV_FLOAT);
        m_LookAheadDistance = l.var(f, "m_LookAheadDistance", SV_FLOAT);
        m_AlignmentWeight = l.var(f, "m_AlignmentWeight", SV_FLOAT);
        m_CohesionWeight = l.var(f, "m_CohesionWeight", SV_FLOAT);
        m_SeparationWeight = l.var(f, "m_SeparationWeight", SV_FLOAT);
    }
    TaskStatus OnUpdate() {
        if (m_Agents->list.size() != _transforms.size()) RefreshReferences();
        int count = (int)m_Agents->list.size();
        for (int i = 0; i < count; ++i) {
            Transform* t = _transforms[i].get();
            if (!t) continue;      // C#-ok: a destroyed agent throws in the game's GetPosition
            Vec2 alignment, cohesion, separation;
            DetermineFlockParameters(i, alignment, cohesion, separation);
            Vec2 velocity = alignment * m_AlignmentWeight->f + cohesion * m_CohesionWeight->f + separation * m_SeparationWeight->f;
            Vec2 position = t->position2();
            float radius = _owningNavMeshController ? _owningNavMeshController->Radius() : 0.0f;
            float lookAhead = crab_max(velocity.length() * m_LookAheadDistance->f, radius + radius);
            Vec2 direction = normalized_or_zero(velocity);
            if (!SetDestination(i, position + direction * lookAhead)) SetDestination(i, position - direction * lookAhead);
        }
        return Running;
    }
private:
    static Vec2 normalized_or_zero(const Vec2& v) {
        float l = v.length();
        return l > 1e-5f ? v / l : Vec2();
    }
    void DetermineFlockParameters(int index, Vec2& alignment, Vec2& cohesion, Vec2& separation) {
        alignment = cohesion = separation = Vec2();
        Vec2 position = _transforms[index]->position2();
        int count = (int)m_Agents->list.size();
        int neighbourCount = 0;
        for (int j = 0; j < count; ++j) {
            if (j == index) continue;
            Transform* other = j < (int)_transforms.size() ? _transforms[j].get() : 0;
            if (!other) continue;
            Vec2 p = other->position2();
            if ((p - position).length() >= m_NeighborDistance->f) continue;
            alignment += Velocity(j);
            cohesion += p;
            separation += p - position;
            ++neighbourCount;
        }
        if (!neighbourCount) return;
        alignment = normalized_or_zero(alignment / (float)neighbourCount);
        cohesion = normalized_or_zero(cohesion / (float)neighbourCount - position);
        separation = normalized_or_zero(separation / (float)neighbourCount * -1.0f);
    }
    SharedVar *m_NeighborDistance, *m_LookAheadDistance, *m_AlignmentWeight, *m_CohesionWeight, *m_SeparationWeight;
};
BD_DEFINE_TASK(EIC_Flocking, AEICNavmeshGroupMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_Flocking")

// FancyFootwork_Krabaroo: the Krabaroo dances around its target for TimeToRunBeforeReturningControl seconds, heading
// for a point at a random angle (MinMaxAngleOfPositionChange, either sign) and range (MinMaxRangeFromTarget) from it;
// a new point every UpdateTimeFrequency seconds, when the target changes cell, or when the path goes stale or ends.
// C#: FancyFootwork_Krabaroo.OnBehaviorRestart (EICMovement's: the NavMeshController again)
class FancyFootwork_Krabaroo : public EICMovement {
    BD_TASK(FancyFootwork_Krabaroo, EICMovement)
public:
    FancyFootwork_Krabaroo() : _haveLastCell(false), _nextUpdateTime(0), _whenToGiveUpControl(0), m_navMeshBound(false) {}
    ~FancyFootwork_Krabaroo() { UnbindNavMesh(); }
    // the nav mesh rebuilding (NearbyNavMeshGenerator.NavMeshUpdated) asks for a new point at once
    void OnAwake() {
        EICMovement::OnAwake();
        UnbindNavMesh();
        NavGrid::get().OnNavMeshUpdated.add<FancyFootwork_Krabaroo, &FancyFootwork_Krabaroo::OnNavMeshRebuilt>(this);
        m_navMeshBound = true;
    }
    void OnNavMeshRebuilt() { _nextUpdateTime = Time::time; }
    void load(TaskLoader& l, const Node& f) {
        EICMovement::load(l, f);
        m_freq = l.var(f, "UpdateTimeFrequency", SV_FLOAT);
        m_runTime = l.var(f, "TimeToRunBeforeReturningControl", SV_FLOAT);
        m_angles = l.var(f, "MinMaxAngleOfPositionChange", SV_VEC2);
        m_ranges = l.var(f, "MinMaxRangeFromTarget", SV_VEC2);
        m_target = l.var(f, "Target", SV_GAMEOBJECT);
    }
    void OnStart() {
        if (m_nav) m_nav->SetMovementType(m_state->i);
        _nextUpdateTime = Time::time;
        _whenToGiveUpControl = Time::time + m_runTime->f;
        _haveLastCell = false;
    }
    TaskStatus OnUpdate() {
        GameObject* target = m_target->gameObject();
        if (!target) return Failure;
        if (_whenToGiveUpControl <= Time::time) return Success;
        MapGenerator* map = MapGenerator::instance();
        GridCellId cell = map ? map->GetGridCellIdFromWorldPos(go_pos(target)) : GridCellId();
        bool recalc = _nextUpdateTime <= Time::time || !_haveLastCell || cell != _lastKnownTargetGridCellId;
        if (!recalc && m_nav) recalc = m_nav->IsPathStale() || m_nav->RemainingDistance() <= m_nav->StoppingDistance();
        if (recalc && !CalculateNewPath(target, cell)) return Failure;
        return Running;
    }
private:
    bool CalculateNewPath(GameObject* target, const GridCellId& cell) {
        _lastKnownTargetGridCellId = cell;
        _haveLastCell = true;
        _nextUpdateTime = Time::time + m_freq->f;
        Vec2 angles(m_angles->v.x, m_angles->v.y), ranges(m_ranges->v.x, m_ranges->v.y);
        float angle = Random::range(angles.x, angles.y) * (Random::range(0, 2) == 0 ? -1.0f : 1.0f);
        if (angle >= 360.0f) angle -= 360.0f;
        else if (angle < 0.0f) angle += 360.0f;
        float range = Random::range(ranges.x, ranges.y);
        float r = angle * 0.0174532925f;
        Vec2 p = go_pos(target) + Vec2(cosf(r), sinf(r)) * range;
        // AEICNavmeshMovement.SamplePosition within 10 units
        NavGrid& g = NavGrid::get();
        if (g.valid()) {
            NavHit h;
            if (!g.samplePosition(p, 10.0f, 0xFFFFFFFFu, h)) return false;
            p = h.position;
        }
        return m_nav && m_nav->SetDestination(this, p, m_arrive->f);
    }
    SharedVar *m_freq, *m_runTime, *m_angles, *m_ranges, *m_target;
    GridCellId _lastKnownTargetGridCellId;
    bool _haveLastCell;
    float _nextUpdateTime, _whenToGiveUpControl;
    bool m_navMeshBound;
    void UnbindNavMesh() {
        if (!m_navMeshBound) return;
        NavGrid::get().OnNavMeshUpdated.remove<FancyFootwork_Krabaroo, &FancyFootwork_Krabaroo::OnNavMeshRebuilt>(this);
        m_navMeshBound = false;
    }
};
BD_DEFINE_TASK(FancyFootwork_Krabaroo, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.FancyFootwork_Krabaroo")

// ======================================================================= custom conditionals
class GameObjectExists : public Conditional {
    BD_TASK(GameObjectExists, Conditional)
public:
    void load(TaskLoader& l, const Node& f) {
        m_go = l.var(f, "TargetGameObject", SV_GAMEOBJECT);
        m_active = l.b(f, "ShouldAlsoBeActive", true);
    }
    TaskStatus OnUpdate() { return go_exists(m_go->gameObject(), m_active) ? Success : Failure; }
private:
    SharedVar* m_go;
    bool m_active;
};
BD_DEFINE_TASK(GameObjectExists, Conditional, "World.AI.Custom_BT_Support.GameObjectExists")

// C#: MovementUtility.LineOfSight (BehaviorDesigner.Runtime.Tasks.Movement; the 2D form): what a linecast from the
// transform (+ its offset) to the target (+ its offset) hits first, through every layer but the ignored ones
static Transform* line_of_sight(Transform* transform, const Vec3& positionOffset, GameObject* targetObject, const Vec3& targetOffset,
                                u32 ignoreLayerMask) {
    if (!transform || !targetObject) return 0;
    Vec3 start = transform->transformPoint(positionOffset);
    Vec3 end = targetObject->transform()->transformPoint(targetOffset);
    RaycastHit2D hit;
    if (!Physics2D::get().linecast(Vec2(start.x, start.y), Vec2(end.x, end.y), ~ignoreLayerMask, hit)) return 0;
    return hit.transform();
}

// C#: MovementUtility.IsAncestor: one of the two is the other or under it
static bool is_ancestor(Transform* target, Transform* hitTransform) {
    if (!hitTransform) return false;
    return hitTransform->isChildOf(target) || (target && target->isChildOf(hitTransform));
}

// EIC_WithinDistanceToObject: the target is closer than the distance (with both radii when asked; worked out when the
// task starts), and in sight when asked; the target goes to m_ReturnedObject
class EIC_WithinDistanceToObject : public Conditional {
    BD_TASK(EIC_WithinDistanceToObject, Conditional)
public:
    EIC_WithinDistanceToObject() : m_SqrMagnitude(0), m_LineOfSightIgnoreLayerMask(0), _ownerAiDetectionController(0) {}
    void load(TaskLoader& l, const Node& f) {
        m_TargetObject = l.var(f, "m_TargetObject", SV_GAMEOBJECT);
        m_Distance = l.var(f, "m_Distance", SV_FLOAT);
        m_IncludeAgentOwnRadius = l.var(f, "m_IncludeAgentOwnRadius", SV_BOOL);
        m_LineOfSight = l.var(f, "m_LineOfSight", SV_BOOL);
        m_LineOfSightIgnoreLayerMask = layer_mask(f["m_LineOfSightIgnoreLayerMask"]);
        m_Offset = l.var(f, "m_Offset", SV_VEC3);
        m_TargetOffset = l.var(f, "m_TargetOffset", SV_VEC3);
        m_ReturnedObject = l.var(f, "m_ReturnedObject", SV_GAMEOBJECT);
    }
    void OnAwake() { _ownerAiDetectionController = GetComponent<AIDetectionController>(); }
    void OnBehaviorRestart() { _ownerAiDetectionController = GetComponent<AIDetectionController>(); }
    void OnStart() {
        float distance = m_Distance->f;
        if (m_IncludeAgentOwnRadius->b) {
            if (_ownerAiDetectionController) distance += _ownerAiDetectionController->EntityRadius();
            GameObject* target = m_TargetObject->gameObject();
            if (IAttackableEntity* attackable = target ? get_attackable(target) : 0) distance += attackable->EntityRadius();
        }
        m_SqrMagnitude = distance * distance;
    }
    TaskStatus OnUpdate() {
        m_ReturnedObject->go = 0;
        GameObject* target = m_TargetObject->gameObject();
        if (target && !target->isDestroyed() && IsWithinDistance(target)) m_ReturnedObject->go = target;
        return m_ReturnedObject->gameObject() ? Success : Failure;
    }
private:
    bool IsWithinDistance(GameObject* target) {
        Vec3 t = target->transform()->position();
        Vec3 own = transform->position() + m_Offset->v;
        float dx = t.x - own.x, dy = t.y - own.y;
        if (m_SqrMagnitude <= dx * dx + dy * dy) return false;
        if (!m_LineOfSight->b) return true;
        Transform* hit = line_of_sight(transform, m_Offset->v, target, m_TargetOffset->v, m_LineOfSightIgnoreLayerMask);
        if (!hit) return false;
        return is_ancestor(hit, target->transform());
    }
    SharedVar *m_TargetObject, *m_Distance, *m_IncludeAgentOwnRadius, *m_LineOfSight, *m_Offset, *m_TargetOffset, *m_ReturnedObject;
    float m_SqrMagnitude;
    u32 m_LineOfSightIgnoreLayerMask;
    AIDetectionController* _ownerAiDetectionController;
};
BD_DEFINE_TASK(EIC_WithinDistanceToObject, Conditional, "World.AI.Custom_BT_Support.EIC_WithinDistanceToObject")

class HasAtLeastXHp : public Conditional {
    BD_TASK(HasAtLeastXHp, Conditional)
public:
    void load(TaskLoader& l, const Node& f) {
        m_norm = l.b(f, "_isNormalizedValue", true);
        m_value = l.f(f, "_remainingHealth", 0.25f);
    }
    TaskStatus OnUpdate() {
        // C#: HasAtLeastXHp.OnAwake, HasAtLeastXHp.OnBehaviorRestart (the component they keep is looked up here)
        StatCharacter* s = GetComponent<StatCharacter>();
        Health* h = s ? s->health() : 0;
        if (!h) return Failure;
        float v = m_norm ? h->CurrentRemainingNormalizedHealth() : h->CurrentHealth;
        return v >= m_value ? Success : Failure;
    }
private:
    bool m_norm;
    float m_value;
};
BD_DEFINE_TASK(HasAtLeastXHp, Conditional, "World.AI.Custom_BT_Support.HasAtLeastXHp")

class IsAlpha_Conditional : public Conditional {
    BD_TASK(IsAlpha_Conditional, Conditional)
public:
    TaskStatus OnUpdate() {
        // C#: IsAlpha_Conditional.OnAwake, IsAlpha_Conditional.OnBehaviorRestart (the component they keep is looked up here)
        AIDetectionController* d = GetComponent<AIDetectionController>();
        return d && d->IsAlpha() ? Success : Failure;
    }
};
BD_DEFINE_TASK(IsAlpha_Conditional, Conditional, "World.AI.Custom_BT_Support.IsAlpha_Conditional")

// ======================================================================= attacks
// Parent task over one attack (AttackType = EAttackSlot): claims the attack manager's CurrentAttackInProgress, runs
// its child (the pursue-and-attack sequence) once while the attack can be used, and reports the attack's utility to
// the UtilitySelector. When its child finishes CanExecute is false, so it reports Failure and the selector moves on.
class CanUseAttack_Conditional : public ParentTask {
    BD_TASK(CanUseAttack_Conditional, ParentTask)
public:
    CanUseAttack_Conditional()
        : AttackType(AttackSlot_Primary), _attackManager(0), _currentChildIndex(0), _lastUtilityScore(0),
          _executionStatus(Inactive) {}
    void load(TaskLoader& l, const Node& f) { AttackType = l.i(f, "AttackType", AttackSlot_Primary); }
    void OnAwake() {
        _attackManager = GetComponent<EnemyAttackManager>();
        _executionStatus = Inactive;
    }
    void OnBehaviorRestart() {
        _attackManager = GetComponent<EnemyAttackManager>();
        _executionStatus = Inactive;
    }
    void OnStart() {
        if (!_attackManager) return;
        if (_attackManager->CurrentAttackInProgress != 0) {
            _executionStatus = Failure;
            return;
        }
        _attackManager->CurrentAttackInProgress = AttackType;
    }
    bool CanExecute() {
        if (_currentChildIndex >= (int)children.size() || _executionStatus == Failure) return false;
        if (!CanUseWeapon()) {
            _lastUtilityScore = -FLT_MAX;
            return false;
        }
        return TryCalculateUtilityScore();
    }
    bool CanReevaluate() {
        if (!_attackManager) return false;
        if (_attackManager->CurrentAttackInProgress != 0 || !CanUseWeapon()) return false;
        return _attackManager->CurrentActiveAttack() == 0;
    }
    float GetUtility() {
        if (disabled) return -FLT_MAX;
        if (CanReevaluate()) TryCalculateUtilityScore();
        return _lastUtilityScore;
    }
    int CurrentChildIndex() { return _currentChildIndex; }
    TaskStatus OverrideStatus(TaskStatus status) {
        (void)status;
        return CanExecute() ? _executionStatus : Failure;
    }
    void OnChildExecuted(TaskStatus childStatus) {
        ++_currentChildIndex;
        _executionStatus = childStatus;
    }
    void OnConditionalAbort(int childIndex) {
        _currentChildIndex = childIndex;
        _executionStatus = Inactive;
        ResetAttackInProgress();
    }
    void OnEnd() {
        _executionStatus = Inactive;
        _currentChildIndex = 0;
        ResetAttackInProgress();
    }
    using ParentTask::OverrideStatus;
    using ParentTask::OnChildExecuted;
    using ParentTask::OnConditionalAbort;
private:
    bool CanUseWeapon() {
        if (!_attackManager) return false;
        if (_attackManager->CurrentAttackInProgress != 0 && _attackManager->CurrentAttackInProgress != AttackType) return false;
        EICCharacterAttack* a = 0;
        if (!_attackManager->TryGetAttackInSlot(AttackType, a)) return false;
        EICCharacterAttack* active = _attackManager->CurrentActiveAttack();
        if (active == a && active) return true;     // this attack is the one running
        AAttackHandler* h = a ? a->AttackHandler() : 0;
        if (!h || !h->AbilityPermitted || !h->AbilityAuthorized()) return false;
        return a->WeaponCurrentlyActive && a->WeaponIsReadyToUse() && _attackManager->CanUseAttackOfType(AttackType);
    }
    bool TryCalculateUtilityScore() {
        if (!_attackManager) {
            _lastUtilityScore = -FLT_MAX;
            return false;
        }
        EICCharacterAttack* active = _attackManager->CurrentActiveAttack();
        bool ok = false;
        if (!active) ok = _attackManager->TryGetUtilityValueForAttackInSlot(AttackType, _lastUtilityScore);
        EICCharacterAttack* a = 0;
        if (_attackManager->TryGetAttackInSlot(AttackType, a) && a == active) {
            _lastUtilityScore = FLT_MAX;
            ok = true;
        }
        return ok;
    }
    void ResetAttackInProgress() {
        if (_attackManager && _attackManager->CurrentAttackInProgress == AttackType) _attackManager->CurrentAttackInProgress = 0;
    }
    int AttackType;
    EnemyAttackManager* _attackManager;
    int _currentChildIndex;
    float _lastUtilityScore;
    TaskStatus _executionStatus;
};
BD_DEFINE_TASK(CanUseAttack_Conditional, ParentTask, "World.AI.Custom_BT_Support.CanUseAttack_Conditional")

// Aims the attack of AttackType at Target and fires it; runs until the weapon is idle again.
class MakeAttack : public Action {
    BD_TASK(MakeAttack, Action)
public:
    MakeAttack() : AttackType(AttackSlot_Primary), Target(0), _attackManager(0), _associatedAttackHandler(0), _weaponAim2D(0),
                   _isValidAttack(false), _stopNavMavMeshAgentMode(0) {}
    void load(TaskLoader& l, const Node& f) {
        AttackType = l.i(f, "AttackType", AttackSlot_Primary);
        Target = l.var(f, "Target", SV_GAMEOBJECT);
    }
    void OnAwake() {
        _attackManager = GetComponent<EnemyAttackManager>();
        _associatedAttackHandler = _attackManager ? _attackManager->GetAttackHandlerForSlot(AttackType) : 0;
    }
    void OnBehaviorRestart() { OnAwake(); }
    void OnStart() {
        if (!_associatedAttackHandler) return;
        EICCharacterAttack* a = _associatedAttackHandler->CurrentAttack();
        _isValidAttack = a != 0;
        if (!a) return;
        _weaponAim2D = a->GetWeaponAim();
        _isValidAttack = _weaponAim2D != 0;
        if (!_isValidAttack || !Target) return;
        GameObject* t = Target->gameObject();
        if (t) {
            Vec3 d = t->transform()->position() - transform->position();
            Vec2 dir(d.x, d.y);
            float len = dir.length();
            _weaponAim2D->SetCurrentAim(len > 1e-5f ? Vec3(dir.x / len, dir.y / len, 0) : Vec3(), false);
        }
        _stopNavMavMeshAgentMode = a->StopNavMavMeshAgentMode;
        if (_stopNavMavMeshAgentMode & StopNavMesh_OnAttackTaskStart) stopMovement();
        _associatedAttackHandler->ShootStop();
        _associatedAttackHandler->ShootStart();
        if (AIDetectionController::s_log && t)
            CRAB_LOG("[ai] %s#%u attacks %s (slot %d)\n", gameObject->name().c_str(), gameObject->instanceId(), t->name().c_str(), AttackType);
    }
    TaskStatus OnUpdate() {
        if (!_isValidAttack || !_associatedAttackHandler) return Failure;
        if (!Target || !Target->gameObject()) return Failure;
        Weapon* w = _associatedAttackHandler->CurrentWeapon;
        if (!w) return Failure;
        return w->WeaponState.CurrentState != Weapon::WeaponStates::WeaponIdle ? Running : Success;
    }
    // the game's OnBehaviorComplete is the same function as OnEnd
    void OnBehaviorComplete() { OnEnd(); }
    void OnEnd() {
        if (_stopNavMavMeshAgentMode & StopNavMesh_OnAttackTaskEnd) stopMovement();
        _stopNavMavMeshAgentMode = 0;
        if (_associatedAttackHandler) _associatedAttackHandler->ShootStop();
    }
private:
    void stopMovement() {
        BasicEnemyCharacter* e = _attackManager ? _attackManager->EnemyCharacter : 0;
        if (e && e->navigation()) e->navigation()->StopCurrentMovement();
    }
    int AttackType;
    SharedVar* Target;
    EnemyAttackManager* _attackManager;
    AAttackHandler* _associatedAttackHandler;
    WeaponAim* _weaponAim2D;
    bool _isValidAttack;
    int _stopNavMavMeshAgentMode;
};
BD_DEFINE_TASK(MakeAttack, Action, "World.AI.Custom_BT_Support.MakeAttack")

// ======================================================================= eating
// lets the enemy's EdibleItemConsumer eat (the food touching its feeding collider) while its food target stays the same
class Eat_BTAction : public Action {
    BD_TASK(Eat_BTAction, Action)
public:
    Eat_BTAction() : _associatedConsumer(0), _associatedAIDetectionController(0), _currentEdible(0) {}
    void OnAwake() {
        // C#-ok: owner (gameObject)
        _associatedConsumer = gameObject->getComponentInChildren<EdibleItemConsumer>();
        _associatedAIDetectionController = GetComponent<AIDetectionController>();
    }
    void OnBehaviorRestart() {
        // C#-ok: owner (OnAwake)
        OnAwake();
    }
    void OnStart() {
        // C#-ok: _enemyCharmController (AIDetectionController::IsCharmed)
        if (!_associatedAIDetectionController) return;
        if (!_associatedAIDetectionController->IsCharmed() && _associatedConsumer) _associatedConsumer->SetCanCurrentlyEat(true);
        _currentEdible = _associatedAIDetectionController->CurrentFoodTarget();
    }
    void OnEnd() {
        if (_associatedConsumer) _associatedConsumer->SetCanCurrentlyEat(false);
        _currentEdible = 0;
    }
    void OnConditionalAbort() {
        if (_associatedConsumer) _associatedConsumer->SetCanCurrentlyEat(false);
        _currentEdible = 0;
    }
    TaskStatus OnUpdate() {
        // C#-ok: _enemyCharmController (AIDetectionController::IsCharmed)
        if (!_associatedAIDetectionController || _associatedAIDetectionController->IsCharmed()) return Failure;
        if (!_currentEdible) return Success;
        return _currentEdible == _associatedAIDetectionController->CurrentFoodTarget() ? Running : Success;
    }
private:
    EdibleItemConsumer* _associatedConsumer;
    AIDetectionController* _associatedAIDetectionController;
    ISeeminglyEdibleItem* _currentEdible;     // compared only
};
BD_DEFINE_TASK(Eat_BTAction, Action, "World.AI.Custom_BT_Support.Eat_BTAction")

// ======================================================================= burrows
// the BurrowHunter of the tree's character (looked up on awake and restart)
static BurrowHunter* burrow_hunter_of(Task* t) {
    return t->gameObject ? t->gameObject->getComponentInChildren<BurrowHunter>() : 0;
}

// digs a burrow after the dig animation's wait
class CreateBurrow : public Action {
    BD_TASK(CreateBurrow, Action)
public:
    CreateBurrow() : WaitDurationToPlayAnimation(0), _burrowHunter(0), _canCreateBurrow(false), _timeToWaitTill(0) {}
    void load(TaskLoader& l, const Node& f) { (void)l; WaitDurationToPlayAnimation = f.get("WaitDurationToPlayAnimation").asFloat(); }
    void OnAwake() { _burrowHunter = burrow_hunter_of(this); }
    void OnBehaviorRestart() { _burrowHunter = burrow_hunter_of(this); }
    void OnStart() {
        _canCreateBurrow = _burrowHunter && _burrowHunter->CanCreateBurrow();
        if (!_canCreateBurrow) return;
        _timeToWaitTill = Time::time + WaitDurationToPlayAnimation;
        _burrowHunter->TriggerCreateBurrowAnimation();
    }
    TaskStatus OnUpdate() {
        if (!_canCreateBurrow) return Failure;
        if (Time::time < _timeToWaitTill) return Running;
        return _burrowHunter && _burrowHunter->TryCreateBurrow() ? Success : Failure;
    }
private:
    float WaitDurationToPlayAnimation;
    BurrowHunter* _burrowHunter;
    bool _canCreateBurrow;
    float _timeToWaitTill;
};
BD_DEFINE_TASK(CreateBurrow, Action, "World.AI.Custom_BT_Support.CreateBurrow")

// goes into its burrow (the character sits just above the hole)
class EnterBurrow : public Action {
    BD_TASK(EnterBurrow, Action)
public:
    EnterBurrow() : _burrowHunter(0), _didEnterBurrow(false) {}
    void OnAwake() { _burrowHunter = burrow_hunter_of(this); }
    void OnBehaviorRestart() { _burrowHunter = burrow_hunter_of(this); }
    void OnStart() {
        _didEnterBurrow = _burrowHunter && _burrowHunter->TryEnterBurrow();
        if (!_didEnterBurrow || !gameObject) return;
        static const Vec3 _burrowPosOffset(0.0f, 0.04f, 0.0f);
        Vec3 p = _burrowHunter->transform()->position();
        gameObject->transform()->setPosition(Vec3(p.x + _burrowPosOffset.x, p.y + _burrowPosOffset.y, p.z + _burrowPosOffset.z));
    }
    TaskStatus OnUpdate() {
        if (!_didEnterBurrow) return Failure;
        return _burrowHunter && _burrowHunter->IsInBurrow() ? Success : Failure;
    }
private:
    BurrowHunter* _burrowHunter;
    bool _didEnterBurrow;
};
BD_DEFINE_TASK(EnterBurrow, Action, "World.AI.Custom_BT_Support.EnterBurrow")

class ExitBurrow : public Action {
    BD_TASK(ExitBurrow, Action)
public:
    ExitBurrow() : _burrowHunter(0), _didExitBurrow(false) {}
    void OnAwake() { _burrowHunter = burrow_hunter_of(this); }
    void OnBehaviorRestart() { _burrowHunter = burrow_hunter_of(this); }
    void OnStart() { _didExitBurrow = _burrowHunter && _burrowHunter->TryExitBurrow(); }
    TaskStatus OnUpdate() {
        if (!_didExitBurrow) return Failure;
        return _burrowHunter && _burrowHunter->IsInBurrow() ? Failure : Success;
    }
private:
    BurrowHunter* _burrowHunter;
    bool _didExitBurrow;
};
BD_DEFINE_TASK(ExitBurrow, Action, "World.AI.Custom_BT_Support.ExitBurrow")

} // namespace bd
} // namespace crab
