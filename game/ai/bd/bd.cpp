#include "bd.h"
#include <limits.h>

namespace crab {

CRAB_DEFINE_COMPONENT(BehaviorTree, Component)
CRAB_REGISTER_SCRIPT(BehaviorTree, "BehaviorDesigner.Runtime.BehaviorTree")

namespace bd {

const TypeInfo Task::s_type = { "Task", 0 };
const TypeInfo ParentTask::s_type = { "ParentTask", &Task::s_type };
const TypeInfo Action::s_type = { "Action", &Task::s_type };
const TypeInfo Conditional::s_type = { "Conditional", &Task::s_type };
const TypeInfo Decorator::s_type = { "Decorator", &ParentTask::s_type };

// ================================================================== variables
int sv_type_from_name(const char* n) {
    const char* dot = strrchr(n, '.');
    const char* s = dot ? dot + 1 : n;
    if (!strcmp(s, "SharedFloat")) return SV_FLOAT;
    if (!strcmp(s, "SharedInt") || !strcmp(s, "SharedMovementState") || !strcmp(s, "SharedUInt")) return SV_INT;
    if (!strcmp(s, "SharedBool")) return SV_BOOL;
    if (!strcmp(s, "SharedString")) return SV_STRING;
    if (!strcmp(s, "SharedVector2") || !strcmp(s, "SharedVector2Int")) return SV_VEC2;
    if (!strcmp(s, "SharedVector3") || !strcmp(s, "SharedVector3Int")) return SV_VEC3;
    if (!strcmp(s, "SharedGameObject")) return SV_GAMEOBJECT;
    if (!strcmp(s, "SharedTransform")) return SV_TRANSFORM;
    if (!strcmp(s, "SharedGameObjectList") || !strcmp(s, "SharedTransformList")) return SV_GOLIST;
    if (!strcmp(s, "SharedObject")) return SV_OBJECT;
    return SV_OTHER;
}

void SharedVar::setFromNode(const Node& n, LoadContext* ctx) {
    (void)ctx;
    if (!n.valid() || n.isNull()) return;
    switch (n.type()) {
    case VT_TRUE: case VT_FALSE: b = n.asBool(); i = b ? 1 : 0; f = (float)i; break;
    case VT_INT: case VT_I64: i = n.asInt(); f = (float)i; b = i != 0; break;
    case VT_FLOAT: case VT_F64: f = n.asFloat(); i = (int)f; break;
    case VT_STR: s = n.asString(); break;
    case VT_OBJ: v = n.asVec3(); break;
    case VT_PPTR: asset = n.asRef(); break;
    }
}

SharedVar* TaskLoader::var(const Node& field, int type) {
    static const Key kSv("$sv"), kName("name"), kValue("value"), kGlobal("IsGlobal");
    if (field.isObject() && field.has(kSv)) {
        const char* nm = field[kName].asString();
        int t = sv_type_from_name(field[kSv].asString());
        if (t == SV_OTHER) t = type;
        if (nm[0]) {
            SharedVar* v = 0;
            if (field[kGlobal].asBool()) v = GlobalVariables::find(nm);
            if (!v) v = scope->find(nm);
            if (!v) v = GlobalVariables::find(nm);
            if (v) return v;
            // unknown named variable: create it in the root scope
            v = inst->newVar();
            v->name = nm;
            v->type = t;
            v->setFromNode(field[kValue], 0);
            inst->rootScope().vars[nm] = v;
            return v;
        }
        SharedVar* v = inst->newVar();
        v->type = t;
        v->setFromNode(field[kValue], 0);
        return v;
    }
    SharedVar* v = inst->newVar();
    v->type = type;
    v->setFromNode(field, 0);
    return v;
}

Scope& GlobalVariables::scope() {
    static Scope s;
    return s;
}

static std::vector<SharedVar*>& global_vars() {
    static std::vector<SharedVar*> v;
    return v;
}

void GlobalVariables::init() {
    static bool done = false;
    if (done) return;
    done = true;
    ObjRef r = assets().resource("behaviordesignerglobalvariables");
    Node d = assets().node(r);
    static const Key kBd("bd"), kVars("variables"), kName("name"), kType("type"), kValue("value");
    Node vars = d[kBd][kVars];
    for (Node::Iter it = vars.iter(); it.valid(); it.next()) {
        SharedVar* v = new SharedVar();
        v->name = it.value()[kName].asString();
        v->type = sv_type_from_name(it.value()[kType].asString());
        v->setFromNode(it.value()[kValue], 0);
        global_vars().push_back(v);
        scope().vars[v->name] = v;
    }
}

SharedVar* GlobalVariables::find(const char* name) {
    init();
    std::map<std::string, SharedVar*>::iterator it = scope().vars.find(name);
    if (it != scope().vars.end()) return it->second;
    return 0;
}

// ================================================================== tasks
Task::Task()
    : id(0), instant(true), disabled(false), parent(0), inst(0), owner(0), gameObject(0), transform(0), m_status(Inactive),
      m_lastStatus(Inactive) {}

TaskStatus Task::run() {
    bool starting = m_status != Running;
    if (starting) {
        m_status = Running;
        if (isParent()) {
            ParentTask* p = static_cast<ParentTask*>(this);
            p->m_index = 0;
            p->m_yield = false;
            const std::vector<std::pair<Task*, int> >& c = p->reevalConditionals();
            for (u32 i = 0; i < c.size(); ++i) c[i].first->m_lastStatus = Inactive;
        }
        OnStart();
    }
    TaskStatus s = tick();
    if (s != Running) {
        m_status = s;
        m_lastStatus = s;
        OnEnd();
    }
    return s;
}

void Task::abort() {
    if (m_status == Running) {
        m_status = Inactive;
        OnEnd();
    }
    m_status = Inactive;
}

void ParentTask::load(TaskLoader& l, const Node& f) {
    (void)l;
    static const Key kAbort("abortType");
    abortType = f[kAbort].asInt();
}

void ParentTask::abort() {
    for (u32 i = 0; i < children.size(); ++i)
        if (children[i]->isRunning()) children[i]->abort();
    Task::abort();
}

static void collect_conds(Task* t, int idx, std::vector<std::pair<Task*, int> >& out, int depth) {
    if (depth > 16) return;
    if (t->isConditional()) {
        out.push_back(std::make_pair(t, idx));
        return;
    }
    if (!t->isParent()) return;
    ParentTask* p = static_cast<ParentTask*>(t);
    bool isDecorator = t->typeInfo()->isA(&Decorator::s_type);
    if (!isDecorator && p->abortType == AbortNone) return;
    for (u32 i = 0; i < p->children.size(); ++i) collect_conds(p->children[i], idx, out, depth + 1);
}

const std::vector<std::pair<Task*, int> >& ParentTask::reevalConditionals() {
    if (!m_condsBuilt) {
        m_condsBuilt = true;
        for (u32 i = 0; i < children.size(); ++i) collect_conds(children[i], (int)i, m_conds, 0);
    }
    return m_conds;
}

int ParentTask::checkConditionalChange(int beforeIndex) {
    const std::vector<std::pair<Task*, int> >& c = reevalConditionals();
    for (u32 i = 0; i < c.size(); ++i) {
        if (c[i].second >= beforeIndex) continue;
        Task* t = c[i].first;
        TaskStatus prev = t->m_lastStatus;
        if (prev == Inactive || t->isRunning()) continue;
        TaskStatus s = t->run();
        if (s != prev && s != Running) return c[i].second;
    }
    return -1;
}

TaskStatus ParentTask::runChildrenSequential(bool isSequence) {
    int n = (int)children.size();
    if (n == 0) return isSequence ? Success : Failure;
    if (m_index > 0 && m_index < n) {
        // conditional abort: Self (our own earlier conditionals)
        if (abortType & AbortSelf) {
            int ch = checkConditionalChange(m_index);
            if (ch >= 0) {
                children[m_index]->abort();
                m_index = ch;
                m_yield = false;
            }
        }
        // conditional abort: LowerPriority (earlier composite children)
        for (int j = 0; j < m_index; ++j) {
            Task* c = children[j];
            if (!c->isParent()) continue;
            ParentTask* pc = static_cast<ParentTask*>(c);
            if (!(pc->abortType & AbortLowerPriority)) continue;
            if (pc->checkConditionalChange(INT_MAX) >= 0) {
                children[m_index]->abort();
                m_index = j;
                m_yield = false;
                break;
            }
        }
    }
    if (m_yield) {
        m_yield = false;
    }
    int guard = 0;
    while (m_index < n && guard++ < 256) {
        Task* c = children[m_index];
        TaskStatus s = c->run();
        if (s == Running) return Running;
        if (isSequence ? s == Failure : s == Success) {
            m_index = 0;
            return s;
        }
        ++m_index;
        if (!c->instant && m_index < n) {
            m_yield = true;
            return Running;
        }
    }
    m_index = 0;
    return isSequence ? Success : Failure;
}

TaskStatus Decorator::tick() {
    if (children.empty()) return Decorate(Success);
    TaskStatus s = children[0]->run();
    if (s == Running) return Running;
    return Decorate(s);
}

// ------------------------------------------------------------------ registry
typedef std::map<std::string, TaskFactory> TaskMap;
static TaskMap& task_map() { static TaskMap m; return m; }
void TaskRegistry::add(const char* n, TaskFactory f) { task_map()[n] = f; }
bool TaskRegistry::has(const char* n) { return task_map().count(n) != 0; }
Task* TaskRegistry::create(const char* n) {
    TaskMap::iterator it = task_map().find(n);
    return it != task_map().end() ? it->second() : 0;
}

// ------------------------------------------------------------------ built-in composites/decorators
class EntryTask : public Decorator {
    BD_TASK(EntryTask, Decorator)
};
BD_DEFINE_TASK(EntryTask, Decorator, "BehaviorDesigner.Runtime.Tasks.EntryTask")

class BehaviorTreeReference : public Decorator {
    BD_TASK(BehaviorTreeReference, Decorator)
};
BD_DEFINE_TASK(BehaviorTreeReference, Decorator, "BehaviorDesigner.Runtime.Tasks.BehaviorTreeReference")

class Sequence : public ParentTask {
    BD_TASK(Sequence, ParentTask)
protected:
    TaskStatus tick() { return runChildrenSequential(true); }
};
BD_DEFINE_TASK(Sequence, ParentTask, "BehaviorDesigner.Runtime.Tasks.Sequence")

class Selector : public ParentTask {
    BD_TASK(Selector, ParentTask)
protected:
    TaskStatus tick() { return runChildrenSequential(false); }
};
BD_DEFINE_TASK(Selector, ParentTask, "BehaviorDesigner.Runtime.Tasks.Selector")

class Parallel : public ParentTask {
    BD_TASK(Parallel, ParentTask)
public:
    void OnStart() { m_done.assign(children.size(), 0); }
protected:
    TaskStatus tick() {
        if (m_done.size() != children.size()) m_done.assign(children.size(), 0);
        bool running = false;
        for (u32 i = 0; i < children.size(); ++i) {
            if (m_done[i]) continue;
            TaskStatus s = children[i]->run();
            if (s == Running) { running = true; continue; }
            m_done[i] = 1;
            if (s == Failure) {
                for (u32 k = 0; k < children.size(); ++k)
                    if (children[k]->isRunning()) children[k]->abort();
                return Failure;
            }
        }
        return running ? Running : Success;
    }
    std::vector<u8> m_done;
};
BD_DEFINE_TASK(Parallel, ParentTask, "BehaviorDesigner.Runtime.Tasks.Parallel")

class ParallelSelector : public ParentTask {
    BD_TASK(ParallelSelector, ParentTask)
public:
    void OnStart() { m_done.assign(children.size(), 0); }
protected:
    TaskStatus tick() {
        if (m_done.size() != children.size()) m_done.assign(children.size(), 0);
        bool running = false;
        for (u32 i = 0; i < children.size(); ++i) {
            if (m_done[i]) continue;
            TaskStatus s = children[i]->run();
            if (s == Running) { running = true; continue; }
            m_done[i] = 1;
            if (s == Success) {
                for (u32 k = 0; k < children.size(); ++k)
                    if (children[k]->isRunning()) children[k]->abort();
                return Success;
            }
        }
        return running ? Running : Failure;
    }
    std::vector<u8> m_done;
};
BD_DEFINE_TASK(ParallelSelector, ParentTask, "BehaviorDesigner.Runtime.Tasks.ParallelSelector")

class RandomSelector : public ParentTask {
    BD_TASK(RandomSelector, ParentTask)
public:
    void OnStart() {
        m_order.clear();
        for (u32 i = 0; i < children.size(); ++i) m_order.push_back((int)i);
        for (u32 i = 0; i + 1 < m_order.size(); ++i) crab_swap(m_order[i], m_order[Random::range((int)i, (int)m_order.size())]);
        m_pos = 0;
    }
protected:
    TaskStatus tick() {
        while (m_pos < m_order.size()) {
            TaskStatus s = children[m_order[m_pos]]->run();
            if (s == Running) return Running;
            if (s == Success) return Success;
            ++m_pos;
        }
        return Failure;
    }
    std::vector<int> m_order;
    u32 m_pos;
};
BD_DEFINE_TASK(RandomSelector, ParentTask, "BehaviorDesigner.Runtime.Tasks.RandomSelector")

// Picks the child with the highest GetUtility(), switching when utilities change
class UtilitySelector : public ParentTask {
    BD_TASK(UtilitySelector, ParentTask)
public:
    void OnStart() {
        m_failed.assign(children.size(), 0);
        m_current = pick();
    }
protected:
    int pick() {
        int best = -1;
        float bu = -1e30f;
        for (u32 i = 0; i < children.size(); ++i) {
            if (m_failed[i]) continue;
            float u = children[i]->GetUtility();
            if (u > bu) { bu = u; best = (int)i; }
        }
        return best;
    }
    TaskStatus tick() {
        if (m_failed.size() != children.size()) m_failed.assign(children.size(), 0);
        if (m_current >= 0 && children[m_current]->isRunning()) {
            int b = pick();
            if (b >= 0 && b != m_current && children[b]->GetUtility() > children[m_current]->GetUtility()) {
                children[m_current]->abort();
                m_current = b;
            }
        }
        int guard = 0;
        while (m_current >= 0 && guard++ < 64) {
            TaskStatus s = children[m_current]->run();
            if (s == Running) return Running;
            if (s == Success) return Success;
            m_failed[m_current] = 1;
            m_current = pick();
        }
        return Failure;
    }
    std::vector<u8> m_failed;
    int m_current;
};
BD_DEFINE_TASK(UtilitySelector, ParentTask, "BehaviorDesigner.Runtime.Tasks.UtilitySelector")

class Inverter : public Decorator {
    BD_TASK(Inverter, Decorator)
public:
    TaskStatus Decorate(TaskStatus s) { return s == Success ? Failure : (s == Failure ? Success : s); }
};
BD_DEFINE_TASK(Inverter, Decorator, "BehaviorDesigner.Runtime.Tasks.Inverter")

class ReturnSuccess : public Decorator {
    BD_TASK(ReturnSuccess, Decorator)
public:
    TaskStatus Decorate(TaskStatus s) { (void)s; return Success; }
};
BD_DEFINE_TASK(ReturnSuccess, Decorator, "BehaviorDesigner.Runtime.Tasks.ReturnSuccess")

class ReturnFailure : public Decorator {
    BD_TASK(ReturnFailure, Decorator)
public:
    TaskStatus Decorate(TaskStatus s) { (void)s; return Failure; }
};
BD_DEFINE_TASK(ReturnFailure, Decorator, "BehaviorDesigner.Runtime.Tasks.ReturnFailure")

class UntilSuccess : public Decorator {
    BD_TASK(UntilSuccess, Decorator)
protected:
    TaskStatus tick() {
        if (children.empty()) return Success;
        TaskStatus s = children[0]->run();
        return s == Success ? Success : Running;
    }
};
BD_DEFINE_TASK(UntilSuccess, Decorator, "BehaviorDesigner.Runtime.Tasks.UntilSuccess")

class UntilFailure : public Decorator {
    BD_TASK(UntilFailure, Decorator)
protected:
    TaskStatus tick() {
        if (children.empty()) return Failure;
        TaskStatus s = children[0]->run();
        return s == Failure ? Failure : Running;
    }
};
BD_DEFINE_TASK(UntilFailure, Decorator, "BehaviorDesigner.Runtime.Tasks.UntilFailure")

class Repeater : public Decorator {
    BD_TASK(Repeater, Decorator)
public:
    SharedVar* count;
    SharedVar* repeatForever;
    SharedVar* endOnFailure;
    int executionCount;
    void load(TaskLoader& l, const Node& f) {
        count = l.var(f, "count", SV_INT);
        repeatForever = l.var(f, "repeatForever", SV_BOOL);
        endOnFailure = l.var(f, "endOnFailure", SV_BOOL);
    }
    void OnStart() { executionCount = 0; }
protected:
    TaskStatus tick() {
        if (children.empty()) return Success;
        TaskStatus s = children[0]->run();
        if (s == Running) return Running;
        ++executionCount;
        bool more = (repeatForever->b || executionCount < count->i) && (!endOnFailure->b || s != Failure);
        return more ? Running : s;
    }
};
BD_DEFINE_TASK(Repeater, Decorator, "BehaviorDesigner.Runtime.Tasks.Repeater")

// ================================================================== tree defs / instances
TreeDef* TreeDef::get(const ObjRef& r) {
    static HashMap<ObjRef, TreeDef*> cache;
    TreeDef** c = cache.find(r);
    if (c) return *c;
    const CobObject* o = assets().object(r);
    TreeDef* d = 0;
    static const Key kBd("bd");
    if (o && o->root[kBd].isObject()) {
        d = new TreeDef();
        d->root = o->root[kBd];
        d->name = o->name;
        d->ref = r;
    }
    cache.insert(r, d);
    return d;
}

Instance::Instance(BehaviorTree* owner) : executionStatus(Inactive), m_owner(owner), m_rootTask(0) {}

Instance::~Instance() {
    for (u32 i = 0; i < m_tasks.size(); ++i) delete m_tasks[i];
    for (u32 i = 0; i < m_vars.size(); ++i) delete m_vars[i];
    for (u32 i = 0; i < m_scopes.size(); ++i) delete m_scopes[i];
}

class UnknownTask : public Action {
public:
    TaskStatus OnUpdate() { return Success; }
};

Task* Instance::buildSubtree(TreeDef* def, Scope* scope, int depth) {
    static const Key kTasks("tasks"), kVars("variables"), kType("type"), kParent("parent"), kId("id"), kName("name"),
        kInstant("instant"), kDisabled("disabled"), kFields("fields"), kValue("value"), kExt("externalBehaviors"),
        kVariables("variables");
    if (!def || depth > 8) return 0;
    // variables: inherit by name from the parent scope, else define here
    for (Node::Iter it = def->root[kVars].iter(); it.valid(); it.next()) {
        std::string nm = it.value()[kName].asString();
        if (nm.empty() || scope->find(nm)) continue;
        SharedVar* v = newVar();
        v->name = nm;
        v->type = sv_type_from_name(it.value()[kType].asString());
        v->setFromNode(it.value()[kValue], 0);
        scope->vars[nm] = v;
    }
    Node tasks = def->root[kTasks];
    u32 n = tasks.size();
    std::vector<Task*> made(n, (Task*)0);
    std::vector<int> parents(n, -1);
    std::vector<bool> skip(n, false);
    TaskLoader L;
    L.inst = this;
    L.scope = scope;
    u32 i = 0;
    Task* root = 0;
    for (Node::Iter it = tasks.iter(); it.valid(); it.next(), ++i) {
        Node t = it.value();
        parents[i] = t[kParent].asInt(-1);
        bool dis = t[kDisabled].asBool() || (parents[i] >= 0 && skip[parents[i]]);
        skip[i] = dis;
        if (dis) continue;
        const char* type = t[kType].asString();
        Task* task = TaskRegistry::create(type);
        if (!task) {
            static std::map<std::string, int> warned;
            if (!warned[type]++) CRAB_LOG("bd: unimplemented task %s (in %s)\n", type, def->name.c_str());
            task = new UnknownTask();
        }
        task->typeName = type;
        task->friendlyName = t[kName].asString();
        task->id = t[kId].asInt();
        task->instant = t[kInstant].asBool(true);
        task->inst = this;
        task->owner = m_owner;
        task->gameObject = m_owner ? m_owner->gameObject() : 0;
        task->transform = task->gameObject ? task->gameObject->transform() : 0;
        Node fields = t[kFields];
        task->load(L, fields);
        m_tasks.push_back(task);
        made[i] = task;
        // behaviour tree references: inline the referenced tree under this task
        if (strstr(type, "BehaviorTreeReference") || strstr(type, "BehaviorReference")) {
            Node ext = fields[kExt];
            if (ext.size() > 0) {
                TreeDef* sub = TreeDef::get(ext.at(0).asRef());
                Scope* child = new Scope();
                child->parent = scope;
                m_scopes.push_back(child);
                // overrides: SharedNamedVariable { value: { name, type, value: {$sv...} } }
                for (Node::Iter vi = fields[kVariables].iter(); vi.valid(); vi.next()) {
                    Node nv = vi.value()[kValue];
                    std::string nm = nv[kName].asString();
                    if (nm.empty()) continue;
                    child->vars[nm] = L.var(nv[kValue], SV_OTHER);
                }
                Task* subRoot = buildSubtree(sub, child, depth + 1);
                if (subRoot) {
                    ParentTask* pt = static_cast<ParentTask*>(task);
                    if (task->isParent()) {
                        pt->children.push_back(subRoot);
                        subRoot->parent = task;
                    }
                }
            }
        }
    }
    for (i = 0; i < n; ++i) {
        if (!made[i]) continue;
        int p = parents[i];
        if (p < 0) {
            if (!root) root = made[i];
            continue;
        }
        if (p < (int)n && made[p] && made[p]->isParent()) {
            static_cast<ParentTask*>(made[p])->children.push_back(made[i]);
            made[i]->parent = made[p];
        }
    }
    // an inlined tree's EntryTask is a pass-through: return its child
    if (root && depth > 0 && root->isParent() && static_cast<ParentTask*>(root)->children.size() == 1 &&
        root->typeName == "BehaviorDesigner.Runtime.Tasks.EntryTask") {
        Task* c = static_cast<ParentTask*>(root)->children[0];
        return c;
    }
    return root;
}

bool Instance::build(TreeDef* def) {
    m_rootTask = buildSubtree(def, &m_root, 0);
    for (u32 i = 0; i < m_tasks.size(); ++i) m_tasks[i]->OnAwake();
    return m_rootTask != 0;
}

TaskStatus Instance::tick() {
    if (!m_rootTask) return Failure;
    executionStatus = m_rootTask->run();
    return executionStatus;
}

void Instance::restart() {
    if (m_rootTask && m_rootTask->isRunning()) m_rootTask->abort();
    for (u32 i = 0; i < m_tasks.size(); ++i) m_tasks[i]->OnBehaviorRestart();
    executionStatus = Inactive;
}

void Instance::stop() {
    if (m_rootTask && m_rootTask->isRunning()) m_rootTask->abort();
    for (u32 i = 0; i < m_tasks.size(); ++i) m_tasks[i]->OnBehaviorComplete();
    executionStatus = Inactive;
}

static void running_leaves(const Task* t, std::string& out) {
    if (!t || !t->isRunning()) return;
    if (t->isParent()) {
        const ParentTask* p = static_cast<const ParentTask*>(t);
        for (u32 i = 0; i < p->children.size(); ++i) running_leaves(p->children[i], out);
        return;
    }
    const std::string& n = t->typeName;
    size_t dot = n.rfind('.');
    if (!out.empty()) out += "+";
    out += dot == std::string::npos ? n : n.substr(dot + 1);
}

std::string Instance::runningLeaves() const {
    std::string s;
    running_leaves(m_rootTask, s);
    return s;
}

void Instance::dispatchTriggerEnter(Collider2D* c) {
    for (u32 i = 0; i < m_tasks.size(); ++i)
        if (m_tasks[i]->isRunning()) m_tasks[i]->OnTriggerEnter2D(c);
}

void Instance::dispatchTriggerExit(Collider2D* c) {
    for (u32 i = 0; i < m_tasks.size(); ++i)
        if (m_tasks[i]->isRunning()) m_tasks[i]->OnTriggerExit2D(c);
}

} // namespace bd

// ================================================================== BehaviorTree
BehaviorTree::BehaviorTree()
    : lastTickTime(-1), startWhenEnabled(true), pauseWhenDisabled(false), restartWhenComplete(false),
      resetValuesOnRestart(false), m_inst(0), m_enabledBehavior(false), m_paused(false) {}

BehaviorTree::~BehaviorTree() { delete m_inst; }

void BehaviorTree::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kSWE("startWhenEnabled"), kPWD("pauseWhenDisabled"), kRWC("restartWhenComplete"),
        kRVR("resetValuesOnRestart"), kExt("externalBehavior"), kBd("bd");
    startWhenEnabled = d[kSWE].asBool(true);
    pauseWhenDisabled = d[kPWD].asBool();
    restartWhenComplete = d[kRWC].asBool();
    resetValuesOnRestart = d[kRVR].asBool();
    m_external = d[kExt].asRef();
    if (d[kBd].isObject()) m_selfSource = sourceRef();
}

void BehaviorTree::setExternalBehavior(const ObjRef& tree) {
    if (tree == m_external && m_inst) return;
    bool wasRunning = m_enabledBehavior;
    DisableBehavior();
    delete m_inst;
    m_inst = 0;
    m_external = tree;
    if (wasRunning || isActiveAndEnabled()) EnableBehavior();
}

void BehaviorTree::buildInstance() {
    if (m_inst) return;
    bd::TreeDef* def = 0;
    if (!m_external.isNull()) def = bd::TreeDef::get(m_external);
    if (!def && !m_selfSource.isNull()) def = bd::TreeDef::get(m_selfSource);
    if (!def) return;
    m_inst = new bd::Instance(this);
    if (!m_inst->build(def)) {
        delete m_inst;
        m_inst = 0;
        return;
    }
    OnBehaviorStart.invoke(this);
}

void BehaviorTree::EnableBehavior() {
    buildInstance();
    if (!m_inst) return;
    m_enabledBehavior = true;
    m_paused = false;
    BehaviorManager::get().add(this);
}

void BehaviorTree::DisableBehavior(bool pause) {
    if (!m_enabledBehavior) return;
    m_enabledBehavior = false;
    m_paused = pause;
    if (m_inst && !pause) m_inst->stop();
    BehaviorManager::get().remove(this);
}

void BehaviorTree::onEnable() {
    if (m_paused && m_inst) {
        m_enabledBehavior = true;
        m_paused = false;
        BehaviorManager::get().add(this);
        return;
    }
    if (startWhenEnabled) EnableBehavior();
}

void BehaviorTree::onDisable() { DisableBehavior(pauseWhenDisabled); }
void BehaviorTree::onDestroy() { DisableBehavior(false); }

void BehaviorTree::onTriggerEnter2D(Collider2D* c) { if (m_inst && m_enabledBehavior) m_inst->dispatchTriggerEnter(c); }
void BehaviorTree::onTriggerExit2D(Collider2D* c) { if (m_inst && m_enabledBehavior) m_inst->dispatchTriggerExit(c); }

void BehaviorTree::Tick() {
    if (!m_inst || !m_enabledBehavior) return;
    lastTickTime = Time::time;
    bd::TaskStatus s = m_inst->tick();
    if (s != bd::Running) {
        if (restartWhenComplete) m_inst->restart();
        else DisableBehavior(false);
    }
}

bd::SharedVar* BehaviorTree::GetVariable(const char* name) {
    if (!m_inst) buildInstance();
    return m_inst ? m_inst->variable(name) : 0;
}

// ================================================================== manager
BehaviorManager& BehaviorManager::get() {
    static BehaviorManager m;
    return m;
}

void BehaviorManager::add(BehaviorTree* t) {
    for (u32 i = 0; i < m_trees.size(); ++i)
        if (m_trees[i].get() == t) return;
    m_trees.push_back(Ref<BehaviorTree>(t));
}

void BehaviorManager::remove(BehaviorTree* t) {
    for (u32 i = 0; i < m_trees.size(); ++i)
        if (m_trees[i].get() == t) { m_trees.erase(m_trees.begin() + i); return; }
}

void BehaviorManager::update(float interval, int maxPerFrame) {
    // drop destroyed trees
    for (u32 i = 0; i < m_trees.size();) {
        if (!m_trees[i].valid()) m_trees.erase(m_trees.begin() + i);
        else ++i;
    }
    u32 n = (u32)m_trees.size();
    if (!n) return;
    int done = 0;
    for (u32 k = 0; k < n; ++k) {
        if (m_cursor >= m_trees.size()) m_cursor = 0;
        BehaviorTree* t = m_trees[m_cursor].get();
        ++m_cursor;
        if (!t) continue;
        if (t->lastTickTime >= 0 && Time::time - t->lastTickTime < interval) continue;
        t->Tick();
        if (maxPerFrame > 0 && ++done >= maxPerFrame) break;
        if (m_cursor >= m_trees.size()) m_cursor = 0;
    }
}

void register_bd_components() { bd::GlobalVariables::init(); }

} // namespace crab
