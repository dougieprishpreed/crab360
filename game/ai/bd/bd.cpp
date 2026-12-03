#include "bd.h"
#include <float.h>

namespace crab {

CRAB_DEFINE_COMPONENT(BehaviorTree, Component)
CRAB_REGISTER_SCRIPT(BehaviorTree, "BehaviorDesigner.Runtime.BehaviorTree")

namespace bd {

const TypeInfo Task::s_type = { "Task", 0 };
const TypeInfo ParentTask::s_type = { "ParentTask", &Task::s_type };
const TypeInfo Composite::s_type = { "Composite", &ParentTask::s_type };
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
    // C#: GlobalVariables.get_Instance, GlobalVariables.CheckForSerialization, GlobalVariables.UpdateVariablesIndex
    // C#: GlobalVariables.SetVariable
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
    // C#: GlobalVariables.GetVariable, GlobalVariables.SetVariableValue
    init();
    std::map<std::string, SharedVar*>::iterator it = scope().vars.find(name);
    if (it != scope().vars.end()) return it->second;
    return 0;
}

// ================================================================== tasks
Task::Task()
    : id(-1), instant(true), disabled(false), referenceID(-1), inst(0), owner(0), gameObject(0), transform(0) {}

float ParentTask::GetUtility() {
    // C#: ParentTask.GetUtility
    float utility = 0;
    for (u32 i = 0; i < children.size(); ++i)
        if (!children[i]->disabled) utility += children[i]->GetUtility();
    return utility;
}

void Composite::load(TaskLoader& l, const Node& f) {
    (void)l;
    static const Key kAbort("abortType");
    abortType = f[kAbort].asInt();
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

// ------------------------------------------------------------------ the game's composites and decorators
// the editor's entry node: its one child is the tree's root task (the runtime never adds it to the task list)
class EntryTask : public ParentTask {
    BD_TASK(EntryTask, ParentTask)
public:
    int MaxChildren() { return 1; }
};
BD_DEFINE_TASK(EntryTask, ParentTask, "BehaviorDesigner.Runtime.Tasks.EntryTask")

// BehaviorReference: replaced by the referenced trees' root tasks when the tree loads (AddToTaskList)
class BehaviorTreeReference : public Action {
    BD_TASK(BehaviorTreeReference, Action)
};
BD_DEFINE_TASK(BehaviorTreeReference, Action, "BehaviorDesigner.Runtime.Tasks.BehaviorTreeReference")

class Sequence : public Composite {
    BD_TASK(Sequence, Composite)
public:
    Sequence() : currentChildIndex(0), executionStatus(Inactive) {}
    int CurrentChildIndex() { return currentChildIndex; }
    bool CanExecute() { return currentChildIndex < (int)children.size() && executionStatus != Failure; }
    void OnChildExecuted(TaskStatus childStatus) {
        ++currentChildIndex;
        executionStatus = childStatus;
    }
    void OnConditionalAbort(int childIndex) {
        currentChildIndex = childIndex;
        executionStatus = Inactive;
    }
    void OnEnd() {
        executionStatus = Inactive;
        currentChildIndex = 0;
    }
    float GetUtility() { return disabled ? -FLT_MAX : ParentTask::GetUtility(); }
    using ParentTask::OnChildExecuted;
    using ParentTask::OnConditionalAbort;
private:
    int currentChildIndex;
    TaskStatus executionStatus;
};
BD_DEFINE_TASK(Sequence, Composite, "BehaviorDesigner.Runtime.Tasks.Sequence")

class Selector : public Composite {
    BD_TASK(Selector, Composite)
public:
    Selector() : currentChildIndex(0), executionStatus(Inactive) {}
    int CurrentChildIndex() { return currentChildIndex; }
    bool CanExecute() { return currentChildIndex < (int)children.size() && executionStatus != Success; }
    void OnChildExecuted(TaskStatus childStatus) {
        ++currentChildIndex;
        executionStatus = childStatus;
    }
    void OnConditionalAbort(int childIndex) {
        currentChildIndex = childIndex;
        executionStatus = Inactive;
    }
    void OnEnd() {
        executionStatus = Inactive;
        currentChildIndex = 0;
    }
    using ParentTask::OnChildExecuted;
    using ParentTask::OnConditionalAbort;
private:
    int currentChildIndex;
    TaskStatus executionStatus;
};
BD_DEFINE_TASK(Selector, Composite, "BehaviorDesigner.Runtime.Tasks.Selector")

// every child runs on its own stack; fails as soon as one child fails, succeeds when all have
class Parallel : public Composite {
    BD_TASK(Parallel, Composite)
public:
    Parallel() : currentChildIndex(0) {}
    void OnAwake() { executionStatus.assign(children.size(), Inactive); }
    void OnChildStarted(int childIndex) {
        ++currentChildIndex;
        executionStatus[childIndex] = Running;
    }
    bool CanRunParallelChildren() { return true; }
    int CurrentChildIndex() { return currentChildIndex; }
    bool CanExecute() { return currentChildIndex < (int)children.size(); }
    void OnChildExecuted(int childIndex, TaskStatus childStatus) { executionStatus[childIndex] = childStatus; }
    TaskStatus OverrideStatus(TaskStatus status) {
        (void)status;
        bool childrenComplete = true;
        for (u32 i = 0; i < executionStatus.size(); ++i) {
            if (executionStatus[i] == Running) childrenComplete = false;
            else if (executionStatus[i] == Failure) return Failure;
        }
        return childrenComplete ? Success : Running;
    }
    void OnConditionalAbort(int childIndex) {
        (void)childIndex;
        currentChildIndex = 0;
        for (u32 i = 0; i < executionStatus.size(); ++i) executionStatus[i] = Inactive;
    }
    void OnEnd() {
        for (u32 i = 0; i < executionStatus.size(); ++i) executionStatus[i] = Inactive;
        currentChildIndex = 0;
    }
    using ParentTask::OnChildStarted;
    using ParentTask::OnChildExecuted;
    using ParentTask::OverrideStatus;
    using ParentTask::OnConditionalAbort;
private:
    int currentChildIndex;
    std::vector<TaskStatus> executionStatus;
};
BD_DEFINE_TASK(Parallel, Composite, "BehaviorDesigner.Runtime.Tasks.Parallel")

// runs the child with the highest utility on its own stack; each tick ReevaluateParentTasks compares the utilities
// again and interrupts the running child when another one scores higher
class UtilitySelector : public Composite {
    BD_TASK(UtilitySelector, Composite)
public:
    UtilitySelector() : currentChildIndex(0), highestUtility(0), executionStatus(Inactive), reevaluating(false) {}
    void OnStart() {
        highestUtility = -FLT_MAX;
        availableChildren.clear();
        for (u32 i = 0; i < children.size(); ++i) {
            float utility = children[i]->GetUtility();
            if (utility > highestUtility) {
                highestUtility = utility;
                currentChildIndex = (int)i;
            }
            availableChildren.push_back((int)i);
        }
    }
    int CurrentChildIndex() { return currentChildIndex; }
    void OnChildStarted(int childIndex) {
        (void)childIndex;
        executionStatus = Running;
    }
    bool CanExecute() {
        if (executionStatus == Success || executionStatus == Running || reevaluating) return false;
        return !availableChildren.empty();
    }
    void OnChildExecuted(int childIndex, TaskStatus childStatus) {
        if (childStatus == Inactive || childStatus == Running) return;
        executionStatus = childStatus;
        if (childStatus != Failure) return;
        for (u32 i = 0; i < availableChildren.size(); ++i)
            if (availableChildren[i] == childIndex) { availableChildren.erase(availableChildren.begin() + i); break; }
        highestUtility = -FLT_MAX;
        for (u32 i = 0; i < availableChildren.size(); ++i) {
            float utility = children[availableChildren[i]]->GetUtility();
            if (utility > highestUtility) {
                highestUtility = utility;
                currentChildIndex = availableChildren[i];
            }
        }
    }
    void OnConditionalAbort(int childIndex) {
        currentChildIndex = childIndex;
        executionStatus = Inactive;
    }
    void OnEnd() {
        executionStatus = Inactive;
        currentChildIndex = 0;
    }
    TaskStatus OverrideStatus(TaskStatus status) {
        (void)status;
        return executionStatus;
    }
    bool CanRunParallelChildren() { return true; }
    bool CanReevaluate() { return true; }
    bool OnReevaluationStarted() {
        if (executionStatus == Inactive) return false;
        reevaluating = true;
        return true;
    }
    void OnReevaluationEnded(TaskStatus status) {
        (void)status;
        reevaluating = false;
        int prevChildIndex = currentChildIndex;
        highestUtility = -FLT_MAX;
        for (u32 i = 0; i < availableChildren.size(); ++i) {
            float utility = children[availableChildren[i]]->GetUtility();
            if (utility > highestUtility) {
                highestUtility = utility;
                currentChildIndex = availableChildren[i];
            }
        }
        if (prevChildIndex == currentChildIndex) return;
        BehaviorManager::get().Interrupt(owner, children[prevChildIndex], this, Failure);
        executionStatus = Inactive;
    }
    using ParentTask::OnChildStarted;
    using ParentTask::OnChildExecuted;
    using ParentTask::OverrideStatus;
    using ParentTask::OnConditionalAbort;
private:
    int currentChildIndex;
    float highestUtility;
    TaskStatus executionStatus;
    bool reevaluating;
    std::vector<int> availableChildren;
};
BD_DEFINE_TASK(UtilitySelector, Composite, "BehaviorDesigner.Runtime.Tasks.UtilitySelector")

class Inverter : public Decorator {
    BD_TASK(Inverter, Decorator)
public:
    Inverter() : executionStatus(Inactive) {}
    bool CanExecute() { return executionStatus == Inactive || executionStatus == Running; }
    void OnChildExecuted(TaskStatus childStatus) { executionStatus = childStatus; }
    TaskStatus Decorate(TaskStatus status) {
        if (status == Success) return Failure;
        if (status == Failure) return Success;
        return status;
    }
    void OnEnd() { executionStatus = Inactive; }
    using ParentTask::OnChildExecuted;
private:
    TaskStatus executionStatus;
};
BD_DEFINE_TASK(Inverter, Decorator, "BehaviorDesigner.Runtime.Tasks.Inverter")

class Repeater : public Decorator {
    BD_TASK(Repeater, Decorator)
public:
    Repeater() : count(0), repeatForever(0), endOnFailure(0), executionCount(0), executionStatus(Inactive) {}
    void load(TaskLoader& l, const Node& f) {
        count = l.var(f, "count", SV_INT);
        repeatForever = l.var(f, "repeatForever", SV_BOOL);
        endOnFailure = l.var(f, "endOnFailure", SV_BOOL);
    }
    bool CanExecute() {
        return (repeatForever->b || executionCount < count->i) &&
               (!endOnFailure->b || (endOnFailure->b && executionStatus != Failure));
    }
    void OnChildExecuted(TaskStatus childStatus) {
        ++executionCount;
        executionStatus = childStatus;
    }
    void OnEnd() {
        executionCount = 0;
        executionStatus = Inactive;
    }
    using ParentTask::OnChildExecuted;
private:
    SharedVar* count;
    SharedVar* repeatForever;
    SharedVar* endOnFailure;
    int executionCount;
    TaskStatus executionStatus;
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

Instance::Instance(BehaviorTree* owner) : executionCount(0), destroyBehavior(false), m_owner(owner), m_rootTask(0) {}

Instance::~Instance() {
    clearRuntime();
    for (u32 i = 0; i < m_tasks.size(); ++i) delete m_tasks[i];
    for (u32 i = 0; i < m_vars.size(); ++i) delete m_vars[i];
    for (u32 i = 0; i < m_scopes.size(); ++i) delete m_scopes[i];
}

void Instance::clearRuntime() {
    // C#: BehaviorManager.BehaviorTree.Initialize
    taskList.clear();
    parentIndex.clear();
    childrenIndex.clear();
    relativeChildIndex.clear();
    activeStack.clear();
    nonInstantTaskStatus.clear();
    interruptionIndex.clear();
    interruptionTaskStatus.clear();
    for (u32 i = 0; i < conditionalReevaluate.size(); ++i) delete conditionalReevaluate[i];
    conditionalReevaluate.clear();
    conditionalReevaluateMap.clear();
    parentReevaluate.clear();
    parentCompositeIndex.clear();
    childConditionalIndex.clear();
    executionCount = 0;
    destroyBehavior = false;
}

class UnknownTask : public Action {
public:
    TaskStatus OnUpdate() { return Success; }
};

static bool is_reference(const char* type) {
    return strstr(type, "BehaviorTreeReference") != 0 || strstr(type, "BehaviorReference") != 0;
}

// C#: BinaryDeserialization (the source's tasks) + AddToTaskList's BehaviorReference handling: a reference is
// replaced in its parent by the root tasks of the trees it references, which take its Disabled flag
Task* Instance::buildSubtree(TreeDef* def, Scope* scope, int depth) {
    static const Key kTasks("tasks"), kVars("variables"), kType("type"), kParent("parent"), kId("id"), kName("name"),
        kInstant("instant"), kDisabled("disabled"), kFields("fields"), kValue("value"), kExt("externalBehaviors"),
        kVariables("variables");
    if (!def || depth > 8) return 0;
    // C#: BehaviorSource.CheckForSerialization, BehaviorSource.SetVariable, BehaviorSource.UpdateVariablesIndex
    // C#: BehaviorSource.GetAllVariables, BehaviorSource.SetAllVariables, BehaviorSource.Initialize
    // C#: BehaviorSource.set_Variables, BehaviorSource.set_DetachedTasks, BehaviorSource.get_Owner, BehaviorSource.set_Owner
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
    std::vector<std::vector<Task*> > refRoots(n);
    TaskLoader L;
    L.inst = this;
    L.scope = scope;
    u32 i = 0;
    for (Node::Iter it = tasks.iter(); it.valid(); it.next(), ++i) {
        Node t = it.value();
        parents[i] = t[kParent].asInt(-1);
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
        task->disabled = t[kDisabled].asBool();
        task->inst = this;
        task->owner = m_owner;
        task->gameObject = m_owner ? m_owner->gameObject() : 0;
        task->transform = task->gameObject ? task->gameObject->transform() : 0;
        Node fields = t[kFields];
        task->load(L, fields);
        m_tasks.push_back(task);
        made[i] = task;
        if (is_reference(type)) {
            // C#: BehaviorManager.OverrideFields, BehaviorManager.OverrideSharedVariable, ExternalBehavior.Init
            // the reference's variables override the referenced trees' fields of the same name: they are looked up
            // first, in the scope the referenced tasks load from
            // overrides: SharedNamedVariable { value: { name, type, value: {$sv...} } }
            Scope* child = new Scope();
            child->parent = scope;
            m_scopes.push_back(child);
            for (Node::Iter vi = fields[kVariables].iter(); vi.valid(); vi.next()) {
                Node nv = vi.value()[kValue];
                std::string nm = nv[kName].asString();
                if (nm.empty()) continue;
                child->vars[nm] = L.var(nv[kValue], SV_OTHER);
            }
            Node ext = fields[kExt];
            for (u32 e = 0; e < ext.size(); ++e) {
                Task* subRoot = buildSubtree(TreeDef::get(ext.at(e).asRef()), child, depth + 1);
                if (!subRoot) continue;
                subRoot->disabled = task->disabled;
                refRoots[i].push_back(subRoot);
            }
        }
    }
    // C#: ParentTask.AddChild, ParentTask.ReplaceAddChild, BehaviorManager.TaskAddData.Destroy
    // children in serialized order; a reference's first tree takes its slot, more trees go after the children
    std::vector<std::vector<Task*> > extra(n);
    for (i = 0; i < n; ++i) {
        int p = parents[i];
        if (p < 0 || p >= (int)n || !made[p]->isParent()) continue;
        ParentTask* pt = static_cast<ParentTask*>(made[p]);
        if (is_reference(made[i]->typeName.c_str())) {
            for (u32 e = 0; e < refRoots[i].size(); ++e) {
                if (e == 0) pt->children.push_back(refRoots[i][e]);
                else extra[p].push_back(refRoots[i][e]);
            }
            continue;
        }
        pt->children.push_back(made[i]);
    }
    for (i = 0; i < n; ++i)
        for (u32 e = 0; e < extra[i].size(); ++e) static_cast<ParentTask*>(made[i])->children.push_back(extra[i][e]);
    if (!n) return 0;
    // the source's RootTask: the entry task's child (tasks after it with no parent are detached and never run)
    Task* root = made[0];
    if (root->typeName == "BehaviorDesigner.Runtime.Tasks.EntryTask") {
        ParentTask* entry = static_cast<ParentTask*>(root);
        root = entry->children.empty() ? 0 : entry->children[0];
    } else if (is_reference(root->typeName.c_str())) {
        root = refRoots[0].empty() ? 0 : refRoots[0][0];
    }
    return root;
}

bool Instance::build(TreeDef* def) {
    m_rootTask = buildSubtree(def, &m_root, 0);
    return m_rootTask != 0;
}

std::string Instance::runningLeaves() const {
    std::string s;
    for (u32 i = 0; i < activeStack.size(); ++i) {
        if (activeStack[i].empty()) continue;
        const std::string& n = taskList[activeStack[i].back()]->typeName;
        size_t dot = n.rfind('.');
        if (!s.empty()) s += "+";
        s += dot == std::string::npos ? n : n.substr(dot + 1);
    }
    return s;
}

} // namespace bd

using namespace bd;

// ================================================================== BehaviorTree (Behavior)
BehaviorTree::BehaviorTree()
    : startWhenEnabled(true), pauseWhenDisabled(false), restartWhenComplete(false), resetValuesOnRestart(false),
      lastTickTime(-1), executionStatus(Inactive), isPaused(false), initialized(false), m_inst(0) {}

BehaviorTree::~BehaviorTree() {
    BehaviorManager::get().Forget(this);
    delete m_inst;
}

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
    // C#: Behavior.set_ExternalBehavior, Behavior.set_HasInheritedVariables
    if (tree == m_external) return;
    BehaviorManager::get().DisableBehavior(this, false, Success);
    BehaviorManager::get().Forget(this);
    delete m_inst;
    m_inst = 0;
    initialized = false;
    m_external = tree;
    if (startWhenEnabled) EnableBehavior();
}

// the tasks are made once per external tree and reused each time the behaviour loads
Instance* BehaviorTree::buildInstance() {
    // C#: Behavior.CheckForSerialization, Behavior.GetObject, ExternalBehavior.GetObject, ExternalBehavior.get_Initialized
    if (m_inst) return m_inst;
    TreeDef* def = 0;
    if (!m_external.isNull()) def = TreeDef::get(m_external);
    if (!def && !m_selfSource.isNull()) def = TreeDef::get(m_selfSource);
    if (!def) return 0;
    m_inst = new Instance(this);
    if (!m_inst->build(def)) {
        delete m_inst;
        m_inst = 0;
    }
    return m_inst;
}

void BehaviorTree::start() {
    if (startWhenEnabled) BehaviorManager::get().EnableBehavior(this);
}

void BehaviorTree::EnableBehavior() { BehaviorManager::get().EnableBehavior(this); }

void BehaviorTree::DisableBehavior() {
    BehaviorManager::get().DisableBehavior(this, pauseWhenDisabled, Success);
    isPaused = pauseWhenDisabled;
}

void BehaviorTree::DisableBehavior(bool pause) {
    BehaviorManager::get().DisableBehavior(this, pause, Success);
    isPaused = pause;
}

void BehaviorTree::onEnable() {
    if (isPaused) {
        BehaviorManager::get().EnableBehavior(this);
        isPaused = false;
    } else if (startWhenEnabled && initialized) {
        EnableBehavior();
    }
}

void BehaviorTree::onDisable() { DisableBehavior(); }

void BehaviorTree::onDestroy() { BehaviorManager::get().DestroyBehavior(this, Success); }

void BehaviorTree::onTriggerEnter2D(Collider2D* c) { BehaviorManager::get().BehaviorOnTriggerEnter2D(c, this); }
void BehaviorTree::onTriggerExit2D(Collider2D* c) { BehaviorManager::get().BehaviorOnTriggerExit2D(c, this); }

SharedVar* BehaviorTree::GetVariable(const char* name) {
    // C#: Behavior.GetVariable, Behavior.SetVariable, Behavior.SetVariableValue (callers set the returned variable)
    Instance* inst = buildInstance();
    return inst ? inst->variable(name) : 0;
}

// ================================================================== BehaviorManager
BehaviorManager& BehaviorManager::get() {
    static BehaviorManager m;
    return m;
}

// the scene's BehaviorManager: Manual updates, NoDuplicates, at most 100 task executions per tick
BehaviorManager::BehaviorManager() : executionsPerTick(0), maxTaskExecutionsPerTick(100), m_cursor(0) {}

Instance* BehaviorManager::treeOf(BehaviorTree* behavior) const {
    std::map<BehaviorTree*, Instance*>::const_iterator it = behaviorTreeMap.find(behavior);
    return it != behaviorTreeMap.end() ? it->second : 0;
}

void BehaviorManager::Forget(BehaviorTree* behavior) {
    Instance* bt = treeOf(behavior);
    behaviorTreeMap.erase(behavior);
    pausedBehaviorTrees.erase(behavior);
    for (u32 i = 0; i < behaviorTrees.size(); ++i)
        if (behaviorTrees[i] == bt || (behaviorTrees[i] && behaviorTrees[i]->owner() == behavior)) {
            behaviorTrees.erase(behaviorTrees.begin() + i);
            --i;
        }
}

bool BehaviorManager::IsBehaviorEnabled(BehaviorTree* behavior) const {
    return !behaviorTreeMap.empty() && behavior && behavior->executionStatus == Running;
}

void BehaviorManager::EnableBehavior(BehaviorTree* behavior) {
    if (IsBehaviorEnabled(behavior)) return;
    std::map<BehaviorTree*, Instance*>::iterator it = pausedBehaviorTrees.find(behavior);
    if (it != pausedBehaviorTrees.end()) {
        Instance* bt = it->second;
        behaviorTrees.push_back(bt);
        pausedBehaviorTrees.erase(it);
        behavior->executionStatus = Running;
        for (u32 i = 0; i < bt->taskList.size(); ++i) bt->taskList[i]->OnPause(false);
        return;
    }
    if (!behavior) return;
    Instance* bt = behavior->buildInstance();
    if (!bt) return;
    if (!LoadBehavior(behavior, bt)) return;
    LoadBehaviorComplete(behavior, bt);
}

// C#: AddToTaskList: the task's entries were added by its parent (the root's by LoadBehavior); a parent adds each
// child's parent / relative child / composite parent indexes before adding the child
static void add_to_task_list(Instance* bt, bd::Task* task, int& compositeParentIndex) {
    task->referenceID = (int)bt->taskList.size();
    bt->taskList.push_back(task);
    int index = (int)bt->taskList.size() - 1;
    bt->childrenIndex.push_back(std::vector<int>());
    bt->childConditionalIndex.push_back(std::vector<int>());
    if (!task->isParent()) {
        if (task->isConditional()) {
            int parentCompositeIndex = bt->parentCompositeIndex[index];
            if (parentCompositeIndex != -1) bt->childConditionalIndex[parentCompositeIndex].push_back(index);
        }
        return;
    }
    ParentTask* parentTask = static_cast<ParentTask*>(task);
    for (u32 i = 0; i < parentTask->children.size(); ++i) {
        bt->parentIndex.push_back(index);
        bt->relativeChildIndex.push_back((int)i);
        if (task->isComposite()) compositeParentIndex = index;
        bt->parentCompositeIndex.push_back(compositeParentIndex);
        bt->childrenIndex[index].push_back((int)bt->taskList.size());
        add_to_task_list(bt, parentTask->children[i], compositeParentIndex);
    }
}

bool BehaviorManager::LoadBehavior(BehaviorTree* behavior, Instance* bt) {
    // C#: BehaviorManager.AddToTaskList (add_to_task_list)
    bt->clearRuntime();
    bd::Task* root = bt->rootTask();
    if (!root || root->disabled) return false;
    bt->parentIndex.push_back(-1);
    bt->relativeChildIndex.push_back(-1);
    bt->parentCompositeIndex.push_back(-1);
    int compositeParentIndex = -1;
    add_to_task_list(bt, root, compositeParentIndex);
    // a parent task without children is an error: the behaviour doesn't load
    for (u32 i = 0; i < bt->taskList.size(); ++i) {
        if (bt->taskList[i]->isParent() && static_cast<ParentTask*>(bt->taskList[i])->children.empty()) {
            CRAB_LOG("bd: %s has a parent task (%s) without children\n", behavior->gameObject()->name().c_str(),
                     bt->taskList[i]->typeName.c_str());
            bt->clearRuntime();
            return false;
        }
    }
    return true;
}

void BehaviorManager::LoadBehaviorComplete(BehaviorTree* behavior, Instance* bt) {
    bt->activeStack.push_back(std::vector<int>());
    bt->interruptionIndex.push_back(-1);
    bt->interruptionTaskStatus.push_back(Failure);
    bt->nonInstantTaskStatus.push_back(Inactive);
    for (u32 i = 0; i < bt->taskList.size(); ++i) bt->taskList[i]->OnAwake();
    behaviorTrees.push_back(bt);
    behaviorTreeMap[behavior] = bt;
    behavior->initialized = true;
    behavior->OnBehaviorStart.invoke(behavior);
    behavior->executionStatus = Running;
    PushTask(bt, 0, 0);
}

void BehaviorManager::DisableBehavior(BehaviorTree* behavior, bool paused, TaskStatus executionStatus) {
    if (!IsBehaviorEnabled(behavior)) {
        // a paused behaviour is unpaused so it can be destroyed
        if (pausedBehaviorTrees.count(behavior) && !paused) EnableBehavior(behavior);
        else return;
    }
    if (!paused) {
        DestroyBehavior(behavior, executionStatus);
        return;
    }
    Instance* bt = treeOf(behavior);
    if (!bt || pausedBehaviorTrees.count(behavior)) return;
    pausedBehaviorTrees[behavior] = bt;
    behavior->executionStatus = Inactive;
    for (u32 i = 0; i < bt->taskList.size(); ++i) bt->taskList[i]->OnPause(true);
    for (u32 i = 0; i < behaviorTrees.size(); ++i)
        if (behaviorTrees[i] == bt) { behaviorTrees.erase(behaviorTrees.begin() + i); break; }
}

void BehaviorManager::DestroyBehavior(BehaviorTree* behavior, TaskStatus executionStatus) {
    Instance* bt = treeOf(behavior);
    if (!bt || bt->destroyBehavior) return;
    bt->destroyBehavior = true;
    std::map<BehaviorTree*, Instance*>::iterator pit = pausedBehaviorTrees.find(behavior);
    if (pit != pausedBehaviorTrees.end()) {
        pausedBehaviorTrees.erase(pit);
        for (u32 i = 0; i < bt->taskList.size(); ++i) bt->taskList[i]->OnPause(false);
        behavior->executionStatus = Running;
    }
    TaskStatus status = executionStatus;
    for (int i = (int)bt->activeStack.size() - 1; i > -1; --i) {
        while (i < (int)bt->activeStack.size() && !bt->activeStack[i].empty()) {
            int stackCount = (int)bt->activeStack[i].size();
            PopTask(bt, bt->activeStack[i].back(), i, status, true, false);
            if (stackCount == 1) break;
            if (i < (int)bt->activeStack.size() && (int)bt->activeStack[i].size() == stackCount) break;   // nothing popped
        }
    }
    RemoveChildConditionalReevaluate(bt, -1);
    for (u32 i = 0; i < bt->taskList.size(); ++i) bt->taskList[i]->OnBehaviorComplete();
    behaviorTreeMap.erase(behavior);
    for (u32 i = 0; i < behaviorTrees.size(); ++i)
        if (behaviorTrees[i] == bt) { behaviorTrees.erase(behaviorTrees.begin() + i); break; }
    bt->destroyBehavior = false;
    behavior->executionStatus = status;
}

void BehaviorManager::RestartBehavior(BehaviorTree* behavior) {
    if (!IsBehaviorEnabled(behavior)) return;
    Instance* bt = treeOf(behavior);
    TaskStatus status = Success;
    for (int i = (int)bt->activeStack.size() - 1; i > -1; --i) {
        while (i < (int)bt->activeStack.size() && !bt->activeStack[i].empty()) {
            int stackCount = (int)bt->activeStack[i].size();
            PopTask(bt, bt->activeStack[i].back(), i, status, true, false);
            if (stackCount == 1) break;
            if (i < (int)bt->activeStack.size() && (int)bt->activeStack[i].size() == stackCount) break;
        }
    }
    Restart(bt);
}

void BehaviorManager::Restart(Instance* bt) {
    RemoveChildConditionalReevaluate(bt, -1);
    for (u32 i = 0; i < bt->taskList.size(); ++i) bt->taskList[i]->OnBehaviorRestart();
    PushTask(bt, 0, 0);
}

void BehaviorManager::Tick(BehaviorTree* behavior) {
    if (!behavior || !IsBehaviorEnabled(behavior)) return;
    Tick(treeOf(behavior));
}

void BehaviorManager::Tick(Instance* bt) {
    if (!bt) return;
    bt->executionCount = 0;
    ReevaluateParentTasks(bt);
    ReevaluateConditionalTasks(bt);
    int count = (int)bt->activeStack.size();
    for (int j = 0; j < count; ++j) {
        TaskStatus status = Running;
        if (j < (int)bt->interruptionTaskStatus.size()) status = bt->interruptionTaskStatus[j];
        int interruptIndex;
        if (j < (int)bt->interruptionIndex.size() && (interruptIndex = bt->interruptionIndex[j]) != -1) {
            bt->interruptionIndex[j] = -1;
            // pop the tasks above the interrupted one
            while (j < (int)bt->activeStack.size() && !bt->activeStack[j].empty() &&
                   bt->activeStack[j].back() != interruptIndex) {
                int stackCount = (int)bt->activeStack[j].size();
                PopTask(bt, bt->activeStack[j].back(), j, status, true);
                if (stackCount == 1) break;
            }
            if (j < (int)bt->activeStack.size() && !bt->activeStack[j].empty() &&
                bt->taskList[interruptIndex] == bt->taskList[bt->activeStack[j].back()]) {
                if (bt->taskList[interruptIndex]->isParent())
                    status = static_cast<ParentTask*>(bt->taskList[interruptIndex])->OverrideStatus();
                PopTask(bt, interruptIndex, j, status, true);
            }
        }
        int startIndex = -1;
        while (status != Running) {
            if (j >= (int)bt->activeStack.size() || bt->activeStack[j].empty()) break;
            int taskIndex = bt->activeStack[j].back();
            if (startIndex == taskIndex || !IsBehaviorEnabled(bt->owner())) break;
            startIndex = taskIndex;
            status = RunTask(bt, taskIndex, j, status);
        }
    }
}

void BehaviorManager::ReevaluateParentTasks(Instance* bt) {
    for (int i = (int)bt->parentReevaluate.size() - 1; i > -1; --i) {
        if (i >= (int)bt->parentReevaluate.size()) continue;
        int taskIndex = bt->parentReevaluate[i];
        bd::Task* task = bt->taskList[taskIndex];
        if (task->typeInfo()->isA(&Decorator::s_type)) {
            if (task->OnUpdate() == Failure) Interrupt(bt->owner(), task, task, Inactive);
        } else if (task->isComposite()) {
            Composite* composite = static_cast<Composite*>(task);
            if (composite->OnReevaluationStarted()) {
                int stackIndex = 0;
                TaskStatus status = RunParentTask(bt, taskIndex, stackIndex, Inactive);
                composite->OnReevaluationEnded(status);
            }
        }
    }
}

void BehaviorManager::ReevaluateConditionalTasks(Instance* bt) {
    for (int i = 0; i < (int)bt->conditionalReevaluate.size(); ++i) {
        ConditionalReevaluate* cr = bt->conditionalReevaluate[i];
        if (cr->compositeIndex == -1) continue;
        int conditionalIndex = cr->index;
        TaskStatus conditionalStatus = bt->taskList[conditionalIndex]->OnUpdate();
        cr = bt->conditionalReevaluate[i];
        if (conditionalStatus == cr->taskStatus) continue;
        int compositeIndex = cr->compositeIndex;
        // pop the tasks of every stack whose lowest common ancestor with the conditional is under the composite
        for (int j = (int)bt->activeStack.size() - 1; j > -1; --j) {
            if (j >= (int)bt->activeStack.size() || bt->activeStack[j].empty()) continue;
            int taskIndex = bt->activeStack[j].back();
            int lcaIndex = FindLCA(bt, conditionalIndex, taskIndex);
            if (!IsChild(bt, lcaIndex, compositeIndex)) continue;
            int stackCount = (int)bt->activeStack.size();
            while (taskIndex != -1 && taskIndex != lcaIndex && (int)bt->activeStack.size() == stackCount) {
                TaskStatus status = Failure;
                bt->taskList[taskIndex]->OnConditionalAbort();
                PopTask(bt, taskIndex, j, status, false);
                taskIndex = bt->parentIndex[taskIndex];
            }
        }
        // drop the conditional reevaluates under the composite
        for (int j = (int)bt->conditionalReevaluate.size() - 1; j > i - 1; --j) {
            ConditionalReevaluate* jcr = bt->conditionalReevaluate[j];
            if (FindLCA(bt, compositeIndex, jcr->index) == compositeIndex) {
                bt->taskList[jcr->index]->nodeData.isReevaluating = false;
                bt->conditionalReevaluateMap.erase(jcr->index);
                bt->conditionalReevaluate.erase(bt->conditionalReevaluate.begin() + j);
                delete jcr;
            }
        }
        // the earlier conditionals of the same composite: a lower priority abort stops reevaluating them, others
        // now reevaluate for the composite under the aborting one that holds them
        Composite* compositeTask = static_cast<Composite*>(bt->taskList[bt->parentCompositeIndex[conditionalIndex]]);
        for (int j = i - 1; j > -1; --j) {
            if (j >= (int)bt->conditionalReevaluate.size()) continue;
            ConditionalReevaluate* jcr = bt->conditionalReevaluate[j];
            if (compositeTask->abortType == AbortLowerPriority) {
                if (bt->parentCompositeIndex[jcr->index] == bt->parentCompositeIndex[conditionalIndex]) {
                    bt->taskList[jcr->index]->nodeData.isReevaluating = false;
                    jcr->compositeIndex = -1;
                }
            } else if (bt->parentCompositeIndex[jcr->index] == bt->parentCompositeIndex[conditionalIndex]) {
                const std::vector<int>& kids = bt->childrenIndex[compositeIndex];
                for (u32 k = 0; k < kids.size(); ++k) {
                    if (!IsParentTask(bt, kids[k], jcr->index)) continue;
                    int childIndex = kids[k];
                    while (!bt->taskList[childIndex]->isComposite()) {
                        if (bt->childrenIndex[childIndex].empty()) break;
                        childIndex = bt->childrenIndex[childIndex][0];
                    }
                    if (bt->taskList[childIndex]->isComposite()) jcr->compositeIndex = childIndex;
                    break;
                }
            }
        }
        // the parents between the conditional and the composite restart from the branch holding the conditional
        conditionalParentIndexes.clear();
        int parentIndex = bt->parentIndex[conditionalIndex];
        while (parentIndex != compositeIndex) {
            conditionalParentIndexes.push_back(parentIndex);
            parentIndex = bt->parentIndex[parentIndex];
        }
        if (conditionalParentIndexes.empty()) conditionalParentIndexes.push_back(bt->parentIndex[conditionalIndex]);
        ParentTask* parentTask = static_cast<ParentTask*>(bt->taskList[compositeIndex]);
        parentTask->OnConditionalAbort(bt->relativeChildIndex[conditionalParentIndexes.back()]);
        for (int j = (int)conditionalParentIndexes.size() - 1; j > -1; --j) {
            parentTask = static_cast<ParentTask*>(bt->taskList[conditionalParentIndexes[j]]);
            if (j == 0) parentTask->OnConditionalAbort(bt->relativeChildIndex[conditionalIndex]);
            else parentTask->OnConditionalAbort(bt->relativeChildIndex[conditionalParentIndexes[j - 1]]);
        }
        bt->taskList[conditionalIndex]->nodeData.interruptTime = Time::unscaledTime;
    }
}

TaskStatus BehaviorManager::RunTask(Instance* bt, int taskIndex, int stackIndex, TaskStatus previousStatus) {
    bd::Task* task = bt->taskList[taskIndex];
    if (!task) return previousStatus;
    if (task->disabled) {
        int parentIndex = bt->parentIndex[taskIndex];
        if (parentIndex != -1) {
            ParentTask* parentTask = static_cast<ParentTask*>(bt->taskList[parentIndex]);
            if (!parentTask->CanRunParallelChildren()) {
                parentTask->OnChildExecuted(Inactive);
            } else {
                parentTask->OnChildExecuted(bt->relativeChildIndex[taskIndex], Inactive);
                RemoveStack(bt, stackIndex);
            }
        }
        return previousStatus;
    }
    TaskStatus status = previousStatus;
    // a task that isn't instant ends the tick after the one it finished in
    if (!task->instant && (bt->nonInstantTaskStatus[stackIndex] == Failure || bt->nonInstantTaskStatus[stackIndex] == Success)) {
        status = bt->nonInstantTaskStatus[stackIndex];
        PopTask(bt, taskIndex, stackIndex, status, true);
        return status;
    }
    PushTask(bt, taskIndex, stackIndex);
    if (task->isParent()) {
        ParentTask* parentTask = static_cast<ParentTask*>(task);
        status = RunParentTask(bt, taskIndex, stackIndex, status);
        status = parentTask->OverrideStatus(status);
    } else {
        status = task->OnUpdate();
    }
    if (status != Running) {
        if (task->instant) PopTask(bt, taskIndex, stackIndex, status, true);
        else if (stackIndex < (int)bt->nonInstantTaskStatus.size()) bt->nonInstantTaskStatus[stackIndex] = status;
    }
    return status;
}

TaskStatus BehaviorManager::RunParentTask(Instance* bt, int taskIndex, int& stackIndex, TaskStatus status) {
    ParentTask* parentTask = static_cast<ParentTask*>(bt->taskList[taskIndex]);
    if (!parentTask->CanRunParallelChildren() || parentTask->OverrideStatus(Running) != Running) {
        TaskStatus childStatus = Inactive;
        int parentStack = stackIndex;
        int prevChildIndex = -1;
        BehaviorTree* behavior = bt->owner();
        while (parentTask->CanExecute() && (childStatus != Running || parentTask->CanRunParallelChildren()) &&
               IsBehaviorEnabled(behavior)) {
            int childIndex = parentTask->CurrentChildIndex();
            if (childIndex == -1) {
                childStatus = Running;
                status = Running;
                continue;
            }
            if ((executionsPerTick == 0 && childIndex == prevChildIndex) ||
                (executionsPerTick == 1 && bt->executionCount >= maxTaskExecutionsPerTick)) {
                if (executionsPerTick == 1)
                    CRAB_LOG("bd: %s: more than %d task executions in one tick\n", behavior->gameObject()->name().c_str(),
                             maxTaskExecutionsPerTick);
                status = Running;
                break;
            }
            prevChildIndex = childIndex;
            if (parentTask->CanRunParallelChildren()) {
                bt->activeStack.push_back(std::vector<int>());
                bt->interruptionIndex.push_back(-1);
                bt->interruptionTaskStatus.push_back(Failure);
                bt->nonInstantTaskStatus.push_back(Inactive);
                stackIndex = (int)bt->activeStack.size() - 1;
                parentTask->OnChildStarted(childIndex);
            } else {
                parentTask->OnChildStarted();
            }
            status = childStatus = RunTask(bt, bt->childrenIndex[taskIndex][childIndex], stackIndex, status);
        }
        stackIndex = parentStack;
    }
    return status;
}

void BehaviorManager::PushTask(Instance* bt, int taskIndex, int stackIndex) {
    if (!IsBehaviorEnabled(bt->owner()) || stackIndex >= (int)bt->activeStack.size()) return;
    std::vector<int>& stack = bt->activeStack[stackIndex];
    if (!stack.empty() && stack.back() == taskIndex) return;
    stack.push_back(taskIndex);
    bt->nonInstantTaskStatus[stackIndex] = Running;
    ++bt->executionCount;
    bd::Task* task = bt->taskList[taskIndex];
    task->nodeData.pushTime = Time::unscaledTime;
    task->nodeData.executionStatus = Running;
    task->OnStart();
    if (task->isParent() && static_cast<ParentTask*>(task)->CanReevaluate()) bt->parentReevaluate.push_back(taskIndex);
}

void BehaviorManager::PopTask(Instance* bt, int taskIndex, int stackIndex, TaskStatus& status, bool popChildren,
                              bool notifyOnEmptyStack) {
    if (!IsBehaviorEnabled(bt->owner()) || stackIndex >= (int)bt->activeStack.size() ||
        bt->activeStack[stackIndex].empty() || taskIndex != bt->activeStack[stackIndex].back())
        return;
    bt->activeStack[stackIndex].pop_back();
    bt->nonInstantTaskStatus[stackIndex] = Inactive;
    bd::Task* task = bt->taskList[taskIndex];
    task->OnEnd();
    int parentIndex = bt->parentIndex[taskIndex];
    task->nodeData.pushTime = -1;
    task->nodeData.popTime = Time::unscaledTime;
    task->nodeData.executionStatus = status;
    if (parentIndex != -1) {
        // a conditional under a composite with a conditional abort is reevaluated from now on
        if (task->isConditional()) {
            int compositeParentIndex = bt->parentCompositeIndex[taskIndex];
            if (compositeParentIndex != -1) {
                Composite* composite = static_cast<Composite*>(bt->taskList[compositeParentIndex]);
                if (composite->abortType != AbortNone) {
                    std::map<int, ConditionalReevaluate*>::iterator it = bt->conditionalReevaluateMap.find(taskIndex);
                    if (it != bt->conditionalReevaluateMap.end()) {
                        ConditionalReevaluate* cr = it->second;
                        cr->compositeIndex = composite->abortType != AbortLowerPriority ? compositeParentIndex : -1;
                        cr->taskStatus = status;
                        task->nodeData.isReevaluating = composite->abortType != AbortLowerPriority;
                    } else {
                        ConditionalReevaluate* cr = new ConditionalReevaluate();
                        cr->index = taskIndex;
                        cr->taskStatus = status;
                        cr->stackIndex = stackIndex;
                        cr->compositeIndex = composite->abortType != AbortLowerPriority ? compositeParentIndex : -1;
                        bt->conditionalReevaluate.push_back(cr);
                        bt->conditionalReevaluateMap[taskIndex] = cr;
                        task->nodeData.isReevaluating = composite->abortType == AbortSelf || composite->abortType == AbortBoth;
                    }
                }
            }
        }
        ParentTask* parentTask = static_cast<ParentTask*>(bt->taskList[parentIndex]);
        if (!parentTask->CanRunParallelChildren()) {
            parentTask->OnChildExecuted(status);
            status = parentTask->Decorate(status);
        } else {
            parentTask->OnChildExecuted(bt->relativeChildIndex[taskIndex], status);
        }
    }
    if (task->isParent()) {
        ParentTask* parentTask = static_cast<ParentTask*>(task);
        if (parentTask->CanReevaluate()) {
            for (int i = (int)bt->parentReevaluate.size() - 1; i > -1; --i)
                if (bt->parentReevaluate[i] == taskIndex) {
                    bt->parentReevaluate.erase(bt->parentReevaluate.begin() + i);
                    break;
                }
        }
        if (task->isComposite()) {
            Composite* composite = static_cast<Composite*>(task);
            if (composite->abortType == AbortSelf || composite->abortType == AbortNone ||
                bt->activeStack[stackIndex].empty()) {
                RemoveChildConditionalReevaluate(bt, taskIndex);
            } else if (composite->abortType == AbortLowerPriority || composite->abortType == AbortBoth) {
                // the composite's conditionals now reevaluate for its parent composite (lower priority abort)
                int parentCompositeIndex = bt->parentCompositeIndex[taskIndex];
                if (parentCompositeIndex != -1) {
                    if (!static_cast<ParentTask*>(bt->taskList[parentCompositeIndex])->CanRunParallelChildren()) {
                        for (int i = 0; i < (int)bt->childConditionalIndex[taskIndex].size(); ++i) {
                            int childConditionalIndex = bt->childConditionalIndex[taskIndex][i];
                            std::map<int, ConditionalReevaluate*>::iterator it =
                                bt->conditionalReevaluateMap.find(childConditionalIndex);
                            if (it == bt->conditionalReevaluateMap.end()) continue;
                            if (!static_cast<ParentTask*>(bt->taskList[parentCompositeIndex])->CanRunParallelChildren()) {
                                it->second->compositeIndex = bt->parentCompositeIndex[taskIndex];
                                bt->taskList[childConditionalIndex]->nodeData.isReevaluating = true;
                            } else {
                                for (int j = (int)bt->conditionalReevaluate.size() - 1; j > i - 1; --j) {
                                    ConditionalReevaluate* jcr = bt->conditionalReevaluate[j];
                                    if (FindLCA(bt, parentCompositeIndex, jcr->index) == parentCompositeIndex) {
                                        bt->taskList[jcr->index]->nodeData.isReevaluating = false;
                                        bt->conditionalReevaluateMap.erase(jcr->index);
                                        bt->conditionalReevaluate.erase(bt->conditionalReevaluate.begin() + j);
                                        delete jcr;
                                    }
                                }
                            }
                        }
                    } else {
                        RemoveChildConditionalReevaluate(bt, taskIndex);
                    }
                }
                for (u32 i = 0; i < bt->conditionalReevaluate.size(); ++i)
                    if (bt->conditionalReevaluate[i]->compositeIndex == taskIndex)
                        bt->conditionalReevaluate[i]->compositeIndex = bt->parentCompositeIndex[taskIndex];
            }
        }
    }
    if (popChildren) {
        // pop the stacks running this task's children
        for (int i = (int)bt->activeStack.size() - 1; i > stackIndex; --i) {
            if (i >= (int)bt->activeStack.size() || bt->activeStack[i].empty()) continue;
            if (!IsParentTask(bt, taskIndex, bt->activeStack[i].back())) continue;
            TaskStatus childStatus = Failure;
            for (int j = (int)bt->activeStack[i].size(); j > 0; --j) {
                if (i >= (int)bt->activeStack.size() || bt->activeStack[i].empty()) break;
                PopTask(bt, bt->activeStack[i].back(), i, childStatus, false, notifyOnEmptyStack);
            }
        }
    }
    if (stackIndex < (int)bt->activeStack.size() && bt->activeStack[stackIndex].empty()) {
        if (stackIndex == 0) {
            if (notifyOnEmptyStack) {
                BehaviorTree* behavior = bt->owner();
                if (behavior->restartWhenComplete) {
                    Restart(bt);
                } else {
                    DisableBehavior(behavior, false, status);
                }
            }
            status = Inactive;
        } else {
            RemoveStack(bt, stackIndex);
            status = Running;
        }
    }
}

void BehaviorManager::RemoveStack(Instance* bt, int stackIndex) {
    if (stackIndex < 0 || stackIndex >= (int)bt->activeStack.size()) return;
    bt->activeStack.erase(bt->activeStack.begin() + stackIndex);
    bt->interruptionIndex.erase(bt->interruptionIndex.begin() + stackIndex);
    bt->nonInstantTaskStatus.erase(bt->nonInstantTaskStatus.begin() + stackIndex);
    // C#-ok: interruptionTaskStatus keeps its entry (the game's RemoveStack leaves that list alone)
}

void BehaviorManager::RemoveChildConditionalReevaluate(Instance* bt, int compositeIndex) {
    for (int i = (int)bt->conditionalReevaluate.size() - 1; i > -1; --i) {
        ConditionalReevaluate* cr = bt->conditionalReevaluate[i];
        if (cr->compositeIndex != compositeIndex) continue;
        int index = cr->index;
        bt->conditionalReevaluateMap.erase(index);
        bt->conditionalReevaluate.erase(bt->conditionalReevaluate.begin() + i);
        delete cr;
        bt->taskList[index]->nodeData.isReevaluating = false;
    }
}

int BehaviorManager::FindLCA(Instance* bt, int taskIndex1, int taskIndex2) {
    std::vector<int> parents;
    for (int t = taskIndex1; t != -1; t = bt->parentIndex[t]) parents.push_back(t);
    for (int t = taskIndex2; t != -1; t = bt->parentIndex[t])
        for (u32 k = 0; k < parents.size(); ++k)
            if (parents[k] == t) return t;
    return -1;
}

bool BehaviorManager::IsChild(Instance* bt, int taskIndex1, int taskIndex2) {
    for (int t = taskIndex1; t != -1; t = bt->parentIndex[t])
        if (t == taskIndex2) return true;
    return false;
}

bool BehaviorManager::IsParentTask(Instance* bt, int possibleParent, int possibleChild) {
    int childIndex = possibleChild;
    while (childIndex != -1) {
        int parentIndex = bt->parentIndex[childIndex];
        if (parentIndex == possibleParent) return true;
        childIndex = parentIndex;
    }
    return false;
}

void BehaviorManager::Interrupt(BehaviorTree* behavior, bd::Task* task, TaskStatus interruptTaskStatus) {
    Interrupt(behavior, task, task, interruptTaskStatus);
}

void BehaviorManager::Interrupt(BehaviorTree* behavior, bd::Task* task, bd::Task* interruptionTask, TaskStatus interruptTaskStatus) {
    if (!IsBehaviorEnabled(behavior) || !task) return;
    Instance* bt = treeOf(behavior);
    if (!bt) return;
    int taskIndex = -1;
    for (u32 i = 0; i < bt->taskList.size(); ++i)
        if (bt->taskList[i]->referenceID == task->referenceID) { taskIndex = (int)i; break; }
    if (taskIndex < 0) return;
    for (u32 i = 0; i < bt->activeStack.size(); ++i) {
        if (bt->activeStack[i].empty()) continue;
        for (int index = bt->activeStack[i].back(); index != -1; index = bt->parentIndex[index]) {
            if (index != taskIndex) continue;
            bt->interruptionIndex[i] = taskIndex;
            bt->interruptionTaskStatus[i] = interruptTaskStatus;
            if (interruptionTask) interruptionTask->nodeData.interruptTime = Time::unscaledTime;
            break;
        }
    }
}

void BehaviorManager::BehaviorOnTriggerEnter2D(Collider2D* other, BehaviorTree* behavior) {
    if (!IsBehaviorEnabled(behavior)) return;
    Instance* bt = treeOf(behavior);
    if (!bt) return;
    for (u32 i = 0; i < bt->activeStack.size(); ++i) {
        if (bt->activeStack[i].empty()) continue;
        for (int index = bt->activeStack[i].back(); index != -1; index = bt->parentIndex[index]) {
            if (bt->taskList[index]->disabled) break;
            bt->taskList[index]->OnTriggerEnter2D(other);
        }
    }
}

void BehaviorManager::BehaviorOnTriggerExit2D(Collider2D* other, BehaviorTree* behavior) {
    if (!IsBehaviorEnabled(behavior)) return;
    Instance* bt = treeOf(behavior);
    if (!bt) return;
    for (u32 i = 0; i < bt->activeStack.size(); ++i) {
        if (bt->activeStack[i].empty()) continue;
        for (int index = bt->activeStack[i].back(); index != -1; index = bt->parentIndex[index]) {
            if (bt->taskList[index]->disabled) break;
            bt->taskList[index]->OnTriggerExit2D(other);
        }
    }
}

void BehaviorManager::update(float interval, int maxPerFrame) {
    std::vector<Ref<BehaviorTree> > trees;
    for (u32 i = 0; i < behaviorTrees.size(); ++i) trees.push_back(Ref<BehaviorTree>(behaviorTrees[i]->owner()));
    u32 n = (u32)trees.size();
    if (!n) return;
    int done = 0;
    for (u32 k = 0; k < n; ++k) {
        if (m_cursor >= n) m_cursor = 0;
        BehaviorTree* t = trees[m_cursor].get();
        ++m_cursor;
        if (!t) continue;
        if (t->lastTickTime >= 0 && Time::time - t->lastTickTime < interval) continue;
        t->lastTickTime = Time::time;
        Tick(t);
        if (maxPerFrame > 0 && ++done >= maxPerFrame) break;
    }
}

void register_bd_components() { GlobalVariables::init(); }

} // namespace crab
