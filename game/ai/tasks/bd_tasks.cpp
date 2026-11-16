// BehaviorDesigner task ports used by the game's trees: stock tasks (Wait, Idle,
// comparisons, WithinDistance, NavMeshAgent.Stop), the EIC movement tasks
// (Seek / Flee / Wander / Pursue / KeepTargetInAttackRange / CircleTarget / Flocking)
// and the custom World.AI.Custom_BT_Support tasks.
#include "../bd/bd.h"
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

static bool walkable(const Vec2& p, Vec2& out) {
    NavGrid& g = NavGrid::get();
    if (!g.valid()) { out = p; return true; }
    NavHit h;
    if (!g.samplePosition(p, 1.5f, 0xFFFFFFFFu, h)) return false;
    out = h.position;
    return true;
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
    void OnStart() { m_end = Time::time + (m_random->b ? Random::range(m_min->f, m_max->f) : m_wait->f); }
    TaskStatus OnUpdate() { return Time::time >= m_end ? Success : Running; }
private:
    SharedVar *m_wait, *m_random, *m_min, *m_max;
    float m_end;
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

// Movement.WithinDistance (object mode only: m_TargetObject / m_TargetObjects)
class WithinDistance : public Conditional {
    BD_TASK(WithinDistance, Conditional)
public:
    void load(TaskLoader& l, const Node& f) {
        m_target = l.var(f, "m_TargetObject", SV_GAMEOBJECT);
        m_mag = l.var(f, "m_Magnitude", SV_FLOAT);
        m_returned = l.var(f, "m_ReturnedObject", SV_GAMEOBJECT);
    }
    TaskStatus OnUpdate() {
        GameObject* g = m_target->gameObject();
        if (!g || !g->activeInHierarchy()) return Failure;
        if ((go_pos(g) - transform->position2()).length() > m_mag->f) return Failure;
        m_returned->go = g;
        return Success;
    }
private:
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

// ======================================================================= EIC movement base
class EICMovement : public Action {
    BD_TASK(EICMovement, Action)
public:
    EICMovement() : m_nav(0), m_char(0), m_retryAt(0) {}
    void load(TaskLoader& l, const Node& f) {
        m_state = l.var(f, "m_MovementState", SV_INT);
        m_arrive = l.var(f, "m_ArriveDistance", SV_FLOAT);
        m_stopOnEnd = l.var(f, "m_StopNavigationOnTaskEnd", SV_BOOL);
    }
    void OnAwake() {
        m_nav = GetComponent<NavMeshController>();
        m_char = GetComponent<BasicEnemyCharacter>();
    }
    void OnEnd() { if (m_stopOnEnd->b && m_nav) m_nav->Stop(); }
protected:
    float selfRadius() const { return m_char ? m_char->Radius() : 0.5f; }
    bool setDestination(const Vec2& p, float stop = 0) {
        if (!m_nav) return false;
        m_nav->SetMovementType(m_state->i);
        Vec2 q;
        if (!walkable(p, q)) return false;
        bool ok = m_nav->SetDestination(this, q, stop);
        if (!ok) m_retryAt = Time::time + 0.5f;
        return ok;
    }
    // re-issue a destination at most every 0.2 s / when it changed noticeably
    void follow(const Vec2& p, float stop = 0) {
        if (!m_nav) return;
        if (Time::time < m_retryAt) return;
        if (m_nav->HasPath() && (m_nav->Destination() - p).length() < 0.3f) return;
        setDestination(p, stop);
        m_retryAt = crab_max(m_retryAt, Time::time + 0.2f);
    }
    bool hasArrived(const Vec2& target, float extra = 0) const {
        float d = (target - transform->position2()).length();
        return d <= crab_max(m_arrive->f, 0.1f) + extra;
    }
    NavMeshController* m_nav;
    BasicEnemyCharacter* m_char;
    SharedVar *m_state, *m_arrive, *m_stopOnEnd;
    float m_retryAt;
};
const ::crab::TypeInfo EICMovement::s_type = { "EICMovement", &Action::s_type };

class EIC_Seek : public EICMovement {
    BD_TASK(EIC_Seek, EICMovement)
public:
    void load(TaskLoader& l, const Node& f) {
        EICMovement::load(l, f);
        m_target = l.var(f, "m_Target", SV_GAMEOBJECT);
        m_targetPos = l.var(f, "m_TargetPosition", SV_VEC3);
    }
    void OnStart() { m_retryAt = 0; setDestination(target()); }
    TaskStatus OnUpdate() {
        if (m_target->gameObject() && !go_exists(m_target->gameObject(), true)) return Failure;
        Vec2 t = target();
        if (hasArrived(t)) return Success;
        follow(t);
        return Running;
    }
private:
    Vec2 target() const { GameObject* g = m_target->gameObject(); return g ? go_pos(g) : m_targetPos->vec2(); }
    SharedVar *m_target, *m_targetPos;
};
BD_DEFINE_TASK(EIC_Seek, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_Seek")

class EIC_Flee : public EICMovement {
    BD_TASK(EIC_Flee, EICMovement)
public:
    void load(TaskLoader& l, const Node& f) {
        EICMovement::load(l, f);
        m_fleed = l.var(f, "m_FleedDistance", SV_FLOAT);
        m_look = l.var(f, "m_LookAheadDistance", SV_FLOAT);
        m_target = l.var(f, "m_Target", SV_GAMEOBJECT);
    }
    void OnStart() { m_retryAt = 0; pickFleePoint(); }
    TaskStatus OnUpdate() {
        GameObject* g = m_target->gameObject();
        if (!go_exists(g, true)) return Failure;
        float d = (go_pos(g) - transform->position2()).length();
        if (d > m_fleed->f) return Success;
        if (!m_nav || !m_nav->HasPath() || m_nav->RemainingDistance() < 1.5f) {
            if (Time::time >= m_retryAt) pickFleePoint();
        }
        return Running;
    }
private:
    void pickFleePoint() {
        GameObject* g = m_target->gameObject();
        if (!g) return;
        Vec2 pos = transform->position2();
        Vec2 away = pos - go_pos(g);
        if (away.sqrLength() < 1e-4f) away = Random::onUnitCircle();
        away = away.normalized();
        float dist = crab_max(crab_max(m_look->f, 1.0f) * 4.0f, 6.0f);
        static const float kAngles[7] = { 0, 30, -30, 60, -60, 90, -90 };
        for (int i = 0; i < 7; ++i) {
            Vec2 p = pos + rotate(away, kAngles[i]) * dist;
            if (setDestination(p)) return;
        }
        m_retryAt = Time::time + 0.5f;
    }
    SharedVar *m_fleed, *m_look, *m_target;
};
BD_DEFINE_TASK(EIC_Flee, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_Flee")

class EIC_Wander : public EICMovement {
    BD_TASK(EIC_Wander, EICMovement)
public:
    void load(TaskLoader& l, const Node& f) {
        EICMovement::load(l, f);
        m_minDist = l.var(f, "m_MinWanderDistance", SV_FLOAT);
        m_maxDist = l.var(f, "m_MaxWanderDistance", SV_FLOAT);
        m_maxDeg = l.var(f, "m_MaxWanderDegrees", SV_FLOAT);
        m_minPause = l.var(f, "m_MinPauseDuration", SV_FLOAT);
        m_maxPause = l.var(f, "m_MaxPauseDuration", SV_FLOAT);
        m_retries = l.var(f, "m_TargetRetries", SV_INT);
    }
    void OnStart() {
        m_pauseEnd = -1;
        m_heading = Random::onUnitCircle();
        m_retryAt = 0;
        trySetTarget();
    }
    TaskStatus OnUpdate() {
        bool arrived = !m_nav || !m_nav->HasPath() || m_nav->RemainingDistance() <= crab_max(m_arrive->f, 0.1f);
        if (arrived) {
            if (m_pauseEnd < 0) {
                float mx = m_maxPause->f;
                m_pauseEnd = Time::time + (mx > 0 ? Random::range(m_minPause->f, mx) : 0.0f);
                if (m_nav) m_nav->Stop();
            }
            if (Time::time >= m_pauseEnd && Time::time >= m_retryAt && trySetTarget()) m_pauseEnd = -1;
        }
        return Running;
    }
private:
    bool trySetTarget() {
        Vec2 pos = transform->position2();
        int n = crab_max(1, m_retries->i);
        for (int i = 0; i < n; ++i) {
            float deg = Random::range(-m_maxDeg->f * 0.5f, m_maxDeg->f * 0.5f);
            Vec2 dir = rotate(m_heading, deg).normalized();
            Vec2 p = pos + dir * Random::range(m_minDist->f, crab_max(m_minDist->f, m_maxDist->f));
            if (setDestination(p)) { m_heading = dir; return true; }
        }
        m_heading = Random::onUnitCircle();
        m_retryAt = Time::time + 0.5f;
        return false;
    }
    SharedVar *m_minDist, *m_maxDist, *m_maxDeg, *m_minPause, *m_maxPause, *m_retries;
    float m_pauseEnd;
    Vec2 m_heading;
};
BD_DEFINE_TASK(EIC_Wander, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_Wander")

class EIC_PursueDynamicTarget : public EICMovement {
    BD_TASK(EIC_PursueDynamicTarget, EICMovement)
public:
    void load(TaskLoader& l, const Node& f) {
        EICMovement::load(l, f);
        m_pred = l.var(f, "m_TargetDistPrediction", SV_FLOAT);
        m_predMult = l.var(f, "m_TargetDistPredictionMult", SV_FLOAT);
        m_target = l.var(f, "m_Target", SV_GAMEOBJECT);
        m_maxTime = l.var(f, "MaxTimeAllowedBeforeEnding", SV_FLOAT);
    }
    void OnStart() { m_start = Time::time; m_retryAt = 0; }
    TaskStatus OnUpdate() {
        GameObject* g = m_target->gameObject();
        if (!go_exists(g, true)) return Failure;
        Vec2 tp = go_pos(g);
        float edge = (tp - transform->position2()).length() - selfRadius() - go_radius(g);
        if (edge <= m_arrive->f) return Success;
        if (m_maxTime->f > 0 && Time::time - m_start > m_maxTime->f) return Success;
        follow(tp + go_velocity(g) * (m_pred->f * m_predMult->f));
        return Running;
    }
private:
    SharedVar *m_pred, *m_predMult, *m_target, *m_maxTime;
    float m_start;
};
BD_DEFINE_TASK(EIC_PursueDynamicTarget, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_PursueDynamicTarget")

// Follows the AIDetectionController attack target until the current attack finishes
class EIC_KeepTargetInAttackRange : public EICMovement {
    BD_TASK(EIC_KeepTargetInAttackRange, EICMovement)
public:
    void load(TaskLoader& l, const Node& f) {
        EICMovement::load(l, f);
        m_slot = l.i(f, "AttackSlotToUseForRange", 1);
    }
    void OnStart() {
        EnemyAttackManager* am = m_char ? m_char->enemyAttackManager() : 0;
        m_count = am ? am->AttacksFinished : 0;
        m_start = Time::time;
        m_retryAt = 0;
    }
    TaskStatus OnUpdate() {
        EnemyAttackManager* am = m_char ? m_char->enemyAttackManager() : 0;
        if (!am) return Failure;
        if (am->AttacksFinished != m_count || Time::time - m_start > 4.0f) return Success;
        GameObject* g = m_char->detection() ? m_char->detection()->AttackTarget() : 0;
        if (!go_exists(g, true)) return Failure;
        Vec2 tp = go_pos(g);
        float edge = (tp - transform->position2()).length() - selfRadius() - go_radius(g);
        if (edge > m_arrive->f) follow(tp);
        else if (m_nav && m_nav->HasPath()) m_nav->Stop();
        return Running;
    }
private:
    int m_slot, m_count;
    float m_start;
};
BD_DEFINE_TASK(EIC_KeepTargetInAttackRange, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_KeepTargetInAttackRange")

class EIC_CircleTarget : public EICMovement {
    BD_TASK(EIC_CircleTarget, EICMovement)
public:
    void load(TaskLoader& l, const Node& f) {
        EICMovement::load(l, f);
        m_freq = l.f(f, "UpdateTimeFrequency", 0.5f);
        m_circleTime = l.var(f, "TimeToCompleteOneCircle", SV_FLOAT);
        m_range = l.var(f, "MinMaxRangeFromTarget", SV_VEC2);
        m_returnTime = l.var(f, "TimeToCircleBeforeReturningControl", SV_FLOAT);
        m_target = l.var(f, "Target", SV_GAMEOBJECT);
    }
    void OnStart() {
        m_start = Time::time;
        m_next = 0;
        m_dir = Random::value() < 0.5f ? 1.0f : -1.0f;
        m_radius = Random::range(m_range->v.x, crab_max(m_range->v.x, m_range->v.y));
    }
    TaskStatus OnUpdate() {
        GameObject* g = m_target->gameObject();
        if (!go_exists(g, true)) return Failure;
        float total = m_returnTime->f > 0 ? m_returnTime->f : m_circleTime->f;
        if (total > 0 && Time::time - m_start >= total) return Success;
        if (Time::time >= m_next) {
            m_next = Time::time + crab_max(0.1f, m_freq);
            Vec2 c = go_pos(g);
            Vec2 off = transform->position2() - c;
            if (off.sqrLength() < 1e-4f) off = Vec2(1, 0);
            float step = 360.0f * crab_max(0.1f, m_freq) / crab_max(0.5f, m_circleTime->f);
            setDestination(c + rotate(off.normalized(), step * m_dir) * m_radius);
        }
        return Running;
    }
private:
    float m_freq, m_start, m_next, m_dir, m_radius;
    SharedVar *m_circleTime, *m_range, *m_returnTime, *m_target;
};
BD_DEFINE_TASK(EIC_CircleTarget, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_CircleTarget")

// EIC_Flocking (an AEICNavmeshGroupMovement): every pack member's tree runs it over the whole pack, and an agent is
// steered only while its own tree is flocking too (its NavMeshController's IsCurrentlyControllerByGroupMovementBehaviour,
// set from OnStart to OnEnd): a member that left the flock to chase, flee or eat keeps its own destination. Each agent
// heads, from where it stands, along its neighbours' (within m_NeighborDistance) mean heading, towards their centre and
// away from them (the three weighted), for the look-ahead times that sum's length but at least twice the owner's
// radius; where the navmesh refuses that point, the other way.
class EIC_Flocking : public EICMovement {
    BD_TASK(EIC_Flocking, EICMovement)
public:
    void load(TaskLoader& l, const Node& f) {
        m_state = l.var(f, "m_MovementState", SV_INT);
        m_arrive = l.var(Node(), SV_FLOAT);
        m_stopOnEnd = l.var(Node(), SV_BOOL);
        m_agents = l.var(f, "m_Agents", SV_GOLIST);
        m_neigh = l.var(f, "m_NeighborDistance", SV_FLOAT);
        m_look = l.var(f, "m_LookAheadDistance", SV_FLOAT);
        m_align = l.var(f, "m_AlignmentWeight", SV_FLOAT);
        m_coh = l.var(f, "m_CohesionWeight", SV_FLOAT);
        m_sep = l.var(f, "m_SeparationWeight", SV_FLOAT);
    }
    // AEICNavmeshGroupMovement.OnStart / OnEnd: the owner is under group movement (in this task's movement state)
    void OnStart() {
        if (!m_nav) return;
        m_nav->IsCurrentlyControllerByGroupMovementBehaviour = true;
        m_nav->SetMovementType(m_state->i);
    }
    void OnEnd() {
        if (m_nav) m_nav->IsCurrentlyControllerByGroupMovementBehaviour = false;
    }
    TaskStatus OnUpdate() {
        const std::vector<Ref<GameObject> >& agents = m_agents->list;
        float minDistance = selfRadius() * 2.0f;
        for (u32 i = 0; i < agents.size(); ++i) {
            GameObject* g = agents[i].get();
            if (!g) continue;
            Vec2 alignment, cohesion, separation;
            DetermineFlockParameters(i, alignment, cohesion, separation);
            Vec2 sum = alignment * m_align->f + cohesion * m_coh->f + separation * m_sep->f;
            float distance = crab_max(sum.length() * m_look->f, minDistance);
            Vec2 dir = normalized_or_zero(sum);
            Vec2 pos = go_pos(g);
            if (!SetAgentDestination(g, pos + dir * distance)) SetAgentDestination(g, pos - dir * distance);
        }
        return Running;
    }
private:
    static Vec2 normalized_or_zero(const Vec2& v) {
        float l = v.length();
        return l > 1e-5f ? v / l : Vec2();
    }
    void DetermineFlockParameters(u32 index, Vec2& alignment, Vec2& cohesion, Vec2& separation) {
        alignment = cohesion = separation = Vec2();
        const std::vector<Ref<GameObject> >& agents = m_agents->list;
        Vec2 pos = go_pos(agents[index].get());
        int n = 0;
        for (u32 j = 0; j < agents.size(); ++j) {
            GameObject* other = agents[j].get();
            if (j == index || !other) continue;
            Vec2 p = go_pos(other);
            if ((p - pos).length() >= m_neigh->f) continue;
            alignment += go_velocity(other);
            cohesion += p;
            separation += p - pos;
            ++n;
        }
        if (!n) return;
        alignment = normalized_or_zero(alignment / (float)n);
        cohesion = normalized_or_zero(cohesion / (float)n - pos);
        separation = normalized_or_zero(separation / (float)n * -1.0f);
    }
    // AEICNavmeshGroupMovement.SetDestination: the agent's own NavMeshController, only while it is under group
    // movement; a destination it already has counts as set
    bool SetAgentDestination(GameObject* agent, const Vec2& p) {
        NavMeshController* nav = agent->getComponent<NavMeshController>();
        if (!nav || !nav->IsCurrentlyControllerByGroupMovementBehaviour) return false;
        if ((nav->Destination() - p).sqrLength() < 9.9999994e-11f) return true;
        Vec2 q;
        if (!walkable(p, q)) return false;      // C#-ok: NavMeshController.SetDestination fails off the navmesh
        return nav->SetDestination(this, q);
    }
    SharedVar *m_agents, *m_neigh, *m_look, *m_align, *m_coh, *m_sep;
};
BD_DEFINE_TASK(EIC_Flocking, EICMovement, "BehaviorDesigner.Runtime.Tasks.Movement.EIC_Flocking")

// FancyFootwork_Krabaroo: the Krabaroo dances around its target for TimeToRunBeforeReturningControl seconds, heading
// for a point at a random angle (MinMaxAngleOfPositionChange, either sign) and range (MinMaxRangeFromTarget) from it;
// a new point every UpdateTimeFrequency seconds, when the target changes cell, or when the path goes stale or ends.
class FancyFootwork_Krabaroo : public EICMovement {
    BD_TASK(FancyFootwork_Krabaroo, EICMovement)
public:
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

class EIC_WithinDistanceToObject : public Conditional {
    BD_TASK(EIC_WithinDistanceToObject, Conditional)
public:
    void load(TaskLoader& l, const Node& f) {
        m_target = l.var(f, "m_TargetObject", SV_GAMEOBJECT);
        m_dist = l.var(f, "m_Distance", SV_FLOAT);
        m_ownRadius = l.b(f, "m_IncludeAgentOwnRadius");
        m_returned = l.var(f, "m_ReturnedObject", SV_GAMEOBJECT);
    }
    TaskStatus OnUpdate() {
        GameObject* g = m_target->gameObject();
        if (!g || g->isDestroyed()) return Failure;
        float d = (go_pos(g) - transform->position2()).length();
        float lim = m_dist->f;
        if (m_ownRadius) {
            StatCharacter* s = GetComponent<StatCharacter>();
            lim += s ? s->Radius() : 0;
        }
        if (d > lim) return Failure;
        m_returned->go = g;
        return Success;
    }
private:
    SharedVar *m_target, *m_dist, *m_returned;
    bool m_ownRadius;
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
        AIDetectionController* d = GetComponent<AIDetectionController>();
        return d && d->IsAlpha() ? Success : Failure;
    }
};
BD_DEFINE_TASK(IsAlpha_Conditional, Conditional, "World.AI.Custom_BT_Support.IsAlpha_Conditional")

// ======================================================================= attacks
// Decorator over one attack (AttackType = EAttackSlot): claims the attack manager's CurrentAttackInProgress, runs its
// child (MakeAttack) once if the attack can be used, and reports the attack's utility to the UtilitySelector.
class CanUseAttack_Conditional : public Decorator {
    BD_TASK(CanUseAttack_Conditional, Decorator)
public:
    CanUseAttack_Conditional() : AttackType(AttackSlot_Primary), _attackManager(0), _executionStatus(Inactive), _currentChildIndex(0),
                                 _lastUtilityScore(-FLT_MAX), m_childStarted(false) {}
    void load(TaskLoader& l, const Node& f) {
        Decorator::load(l, f);
        AttackType = l.i(f, "AttackType", AttackSlot_Primary);
    }
    void OnAwake() {
        _attackManager = GetComponent<EnemyAttackManager>();
        _executionStatus = Inactive;
    }
    void OnBehaviorRestart() { OnAwake(); }
    void OnStart() {
        m_childStarted = false;
        if (!_attackManager) return;
        if (_attackManager->CurrentAttackInProgress != 0) { _executionStatus = Failure; return; }
        _attackManager->CurrentAttackInProgress = AttackType;
    }
    void OnEnd() { ResetAttackInProgress(); }
    void abort() {
        Decorator::abort();
        // OnConditionalAbort
        _currentChildIndex = 0;
        _executionStatus = Inactive;
        if (_attackManager && _attackManager->CurrentAttackInProgress == AttackType) _attackManager->CurrentAttackInProgress = 0;
    }
    float GetUtility() {
        if (disabled) return -FLT_MAX;
        if (CanReevaluate()) TryCalculateUtilityScore();
        return _lastUtilityScore;
    }
protected:
    TaskStatus tick() {
        if (!m_childStarted) {
            if (!CanExecute() || children.empty()) return OverrideStatus();
            m_childStarted = true;
        }
        TaskStatus s = children[0]->run();
        if (s == Running) return Running;
        // OnChildExecuted
        ++_currentChildIndex;
        _executionStatus = s;
        return OverrideStatus();
    }
private:
    TaskStatus OverrideStatus() { return CanExecute() ? (TaskStatus)_executionStatus : Failure; }
    bool CanExecute() {
        if (_currentChildIndex >= (int)children.size() || _executionStatus == Failure) return false;
        if (!CanUseWeapon()) { _lastUtilityScore = -FLT_MAX; return false; }
        return TryCalculateUtilityScore();
    }
    bool CanUseWeapon() const {
        if (!_attackManager) return false;
        if (_attackManager->CurrentAttackInProgress != 0 && _attackManager->CurrentAttackInProgress != AttackType) return false;
        EICCharacterAttack* a = 0;
        if (!_attackManager->TryGetAttackInSlot(AttackType, a)) return false;
        EICCharacterAttack* active = _attackManager->CurrentActiveAttack();
        if (active && active == a) return true;     // this attack is the one running
        AAttackHandler* h = a->AttackHandler();
        if (!h || !h->AbilityPermitted || !h->AbilityAuthorized()) return false;
        return a->WeaponCurrentlyActive && a->WeaponIsReadyToUse() && _attackManager->CanUseAttackOfType(AttackType);
    }
    bool CanReevaluate() const {
        return _attackManager && _attackManager->CurrentAttackInProgress == 0 && CanUseWeapon() && !_attackManager->CurrentActiveAttack();
    }
    bool TryCalculateUtilityScore() {
        if (!_attackManager) { _lastUtilityScore = -FLT_MAX; return false; }
        EICCharacterAttack* active = _attackManager->CurrentActiveAttack();
        bool ok = false;
        if (!active) ok = _attackManager->TryGetUtilityValueForAttackInSlot(AttackType, _lastUtilityScore);
        EICCharacterAttack* a = 0;
        if (_attackManager->TryGetAttackInSlot(AttackType, a) && a == active) { _lastUtilityScore = FLT_MAX; ok = true; }
        return ok;
    }
    void ResetAttackInProgress() {
        _executionStatus = Inactive;
        _currentChildIndex = 0;
        if (_attackManager && _attackManager->CurrentAttackInProgress == AttackType) _attackManager->CurrentAttackInProgress = 0;
    }
    int AttackType;
    EnemyAttackManager* _attackManager;
    int _executionStatus;
    int _currentChildIndex;
    float _lastUtilityScore;
    bool m_childStarted;
};
BD_DEFINE_TASK(CanUseAttack_Conditional, Decorator, "World.AI.Custom_BT_Support.CanUseAttack_Conditional")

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
        // C#: OnConditionalAbort (the same body; Task::abort ends the task)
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
