// BehaviorDesigner runtime.
//
// Trees come from ExternalBehaviorTree assets / BehaviorTree components whose
// task data the converter decodes into a `bd` node (see tools/crabconv/bd.py):
//   bd.variables[] = {name, type, value}
//   bd.tasks[]     = {type, parent, id, name, instant, disabled, fields{...}}
// Shared variable fields are {"$sv": type, name, value} (name "" = local constant).
//
// Execution is BehaviorDesigner's BehaviorManager: each enabled tree is flattened into a task list with parent,
// children, composite and conditional indexes (AddToTaskList), runs on a set of active task stacks (parallel
// children get their own stack), and is ticked by RunTask / RunParentTask / PushTask / PopTask with the parents'
// CanExecute / CurrentChildIndex / OnChildExecuted / Decorate / OverrideStatus API, conditional aborts
// (ReevaluateConditionalTasks), parent reevaluation (ReevaluateParentTasks, UtilitySelector) and interrupts.
#ifndef CRAB_BD_H
#define CRAB_BD_H

#include "../../core/csharp.h"
#include <map>

namespace crab {

class BehaviorTree;

namespace bd {

enum TaskStatus { Inactive = 0, Failure = 1, Success = 2, Running = 3 };
enum AbortType { AbortNone = 0, AbortSelf = 1, AbortLowerPriority = 2, AbortBoth = 3 };

enum SVType {
    SV_NONE = 0, SV_BOOL, SV_INT, SV_FLOAT, SV_STRING, SV_VEC2, SV_VEC3, SV_GAMEOBJECT, SV_TRANSFORM,
    SV_OBJECT, SV_GOLIST, SV_OTHER
};

int sv_type_from_name(const char* clrTypeName);

// A BehaviorDesigner SharedVariable
class SharedVar {
public:
    SharedVar() : type(SV_NONE), b(false), i(0), f(0) {}
    std::string name;
    int type;
    bool b;
    int i;
    float f;
    Vec3 v;
    std::string s;
    Ref<GameObject> go;
    ObjRef asset;                      // SharedObject / unity asset refs
    std::vector<Ref<GameObject> > list;
    Ref<Component> component;          // SharedVariable<T> of a component type (SharedDashAbility...)
    void setFromNode(const Node& n, LoadContext* ctx);
    // generic accessors (type conversions are lenient like C# casts)
    GameObject* gameObject() const { return go.get(); }
    Transform* transform() const { GameObject* g = go.get(); return g ? g->transform() : 0; }
    Vec2 vec2() const { return Vec2(v.x, v.y); }
    void setGameObject(GameObject* g) { go = g; }
    void setTransform(Transform* t) { go = t ? t->gameObject() : 0; }
};

// Variable scope (one per inlined external tree)
struct Scope {
    Scope* parent;
    std::map<std::string, SharedVar*> vars;
    Scope() : parent(0) {}
    SharedVar* find(const std::string& n) {
        for (Scope* s = this; s; s = s->parent) {
            std::map<std::string, SharedVar*>::iterator it = s->vars.find(n);
            if (it != s->vars.end()) return it->second;
        }
        return 0;
    }
};

class Instance;
class Task;

// Passed to Task::load to resolve shared variables & object references
class TaskLoader {
public:
    Instance* inst;
    Scope* scope;
    // Returns the SharedVar for a shared-variable field (named -> scope, else a
    // local constant).  Never null: missing fields give a default local var.
    SharedVar* var(const Node& field, int type);
    SharedVar* var(const Node& fields, const char* name, int type) { return var(fields[name], type); }
    float f(const Node& fields, const char* name, float def = 0) { Node n = fields[name]; return n.valid() ? n.asFloat(def) : def; }
    int i(const Node& fields, const char* name, int def = 0) { Node n = fields[name]; return n.valid() ? n.asInt(def) : def; }
    bool b(const Node& fields, const char* name, bool def = false) { Node n = fields[name]; return n.valid() ? n.asBool(def) : def; }
};

// BehaviorDesigner.Runtime.NodeData: the runtime fields the manager keeps per task
struct NodeData {
    NodeData() : pushTime(-1), popTime(-1), interruptTime(-1), executionStatus(Inactive), isReevaluating(false) {}
    float pushTime, popTime, interruptTime;
    TaskStatus executionStatus;
    bool isReevaluating;
};

class Task {
public:
    static const TypeInfo s_type;
    virtual const TypeInfo* typeInfo() const { return &s_type; }
    Task();
    virtual ~Task() {}
    // ---- BehaviorDesigner API (Task's virtual methods)
    virtual void load(TaskLoader& l, const Node& fields) { (void)l; (void)fields; }
    virtual void OnAwake() {}
    virtual void OnStart() {}
    virtual TaskStatus OnUpdate() { return Success; }
    virtual void OnEnd() {}
    virtual void OnPause(bool paused) { (void)paused; }
    virtual void OnConditionalAbort() {}
    virtual float GetUtility() { return 0; }
    virtual void OnBehaviorRestart() {}
    virtual void OnBehaviorComplete() {}
    virtual void OnTriggerEnter2D(Collider2D* c) { (void)c; }
    virtual void OnTriggerExit2D(Collider2D* c) { (void)c; }
    // type tests (C# `is Conditional` / `is ParentTask` / `is Composite` / `is Decorator`)
    virtual bool isConditional() const { return false; }
    virtual bool isParent() const { return false; }
    virtual bool isComposite() const { return false; }

    // context
    std::string typeName;
    std::string friendlyName;
    int id;
    bool instant;                      // IsInstant
    bool disabled;                     // Disabled
    int referenceID;                   // the task's index in the tree's task list
    NodeData nodeData;
    Instance* inst;
    BehaviorTree* owner;
    GameObject* gameObject;
    Transform* transform;
    template <class T> T* GetComponent() const { return gameObject ? gameObject->getComponent<T>() : 0; }
};

class ParentTask : public Task {
public:
    static const TypeInfo s_type;
    const TypeInfo* typeInfo() const { return &s_type; }
    bool isParent() const { return true; }
    std::vector<Task*> children;
    // ParentTask's virtual API, with BehaviorDesigner's defaults
    virtual int MaxChildren() { return 0x7fffffff; }
    virtual bool CanRunParallelChildren() { return false; }
    virtual int CurrentChildIndex() { return 0; }
    virtual bool CanExecute() { return true; }
    virtual TaskStatus Decorate(TaskStatus status) { return status; }
    virtual bool CanReevaluate() { return false; }
    virtual void OnChildExecuted(TaskStatus childStatus) { (void)childStatus; }
    virtual void OnChildExecuted(int childIndex, TaskStatus childStatus) { (void)childIndex; (void)childStatus; }
    virtual void OnChildStarted() {}
    virtual void OnChildStarted(int childIndex) { (void)childIndex; }
    virtual TaskStatus OverrideStatus(TaskStatus status) { return status; }
    virtual TaskStatus OverrideStatus() { return Running; }
    virtual void OnConditionalAbort(int childIndex) { (void)childIndex; }
    float GetUtility();
    using Task::OnConditionalAbort;
};

class Composite : public ParentTask {
public:
    static const TypeInfo s_type;
    const TypeInfo* typeInfo() const { return &s_type; }
    Composite() : abortType(AbortNone) {}
    void load(TaskLoader& l, const Node& f);
    bool isComposite() const { return true; }
    virtual bool OnReevaluationStarted() { return false; }
    virtual void OnReevaluationEnded(TaskStatus status) { (void)status; }
    int abortType;                     // AbortType
};

class Action : public Task {
public:
    static const TypeInfo s_type;
    const TypeInfo* typeInfo() const { return &s_type; }
};

class Conditional : public Task {
public:
    static const TypeInfo s_type;
    const TypeInfo* typeInfo() const { return &s_type; }
    bool isConditional() const { return true; }
};

class Decorator : public ParentTask {
public:
    static const TypeInfo s_type;
    const TypeInfo* typeInfo() const { return &s_type; }
    int MaxChildren() { return 1; }
};

typedef Task* (*TaskFactory)();
class TaskRegistry {
public:
    static void add(const char* typeName, TaskFactory f);
    static Task* create(const char* typeName);
    static bool has(const char* typeName);
};
template <class T> Task* task_factory() { return new T(); }
struct TaskRegistrar {
    TaskRegistrar(const char* n, TaskFactory f) { TaskRegistry::add(n, f); }
};
#define BD_TASK(Class, Base)                                   \
    public:                                                     \
    static const ::crab::TypeInfo s_type;                       \
    const ::crab::TypeInfo* typeInfo() const { return &s_type; }
#define BD_DEFINE_TASK(Class, Base, FullName)                                  \
    const ::crab::TypeInfo Class::s_type = { #Class, &Base::s_type };          \
    static ::crab::bd::TaskRegistrar s_bdreg_##Class(FullName, &::crab::bd::task_factory<Class>);

// Parsed tree definition (ExternalBehaviorTree asset or inline source)
class TreeDef {
public:
    Node root;      // the `bd` node
    std::string name;
    ObjRef ref;
    static TreeDef* get(const ObjRef& r);   // cached per asset
};

// BehaviorManager.BehaviorTree.ConditionalReevaluate
struct ConditionalReevaluate {
    int index;
    TaskStatus taskStatus;
    int compositeIndex;
    int stackIndex;
};

// One BehaviorTree component's tasks (built once per external tree) and its BehaviorManager.BehaviorTree state (the
// lists LoadBehavior fills each time the behaviour is enabled)
class Instance : NonCopyable {
public:
    Instance(BehaviorTree* owner);
    ~Instance();
    bool build(TreeDef* def);
    SharedVar* variable(const std::string& name) { return m_root.find(name); }
    Scope& rootScope() { return m_root; }
    SharedVar* newVar() { SharedVar* v = new SharedVar(); m_vars.push_back(v); return v; }
    BehaviorTree* owner() const { return m_owner; }
    Task* rootTask() const { return m_rootTask; }
    const std::vector<Task*>& tasks() const { return m_tasks; }
    LoadContext* loadContext() { return 0; }
    // debug: type names of the tasks on top of the active stacks ("EIC_Wander", "EIC_PursueDynamicTarget+MakeAttack" ...)
    std::string runningLeaves() const;

    // ---- BehaviorManager.BehaviorTree
    void clearRuntime();
    std::vector<Task*> taskList;
    std::vector<int> parentIndex;
    std::vector<std::vector<int> > childrenIndex;          // empty for tasks that aren't parents (C# null)
    std::vector<int> relativeChildIndex;
    std::vector<std::vector<int> > activeStack;            // Stack<int>: back() is the top
    std::vector<TaskStatus> nonInstantTaskStatus;
    std::vector<int> interruptionIndex;
    std::vector<TaskStatus> interruptionTaskStatus;
    std::vector<ConditionalReevaluate*> conditionalReevaluate;
    std::map<int, ConditionalReevaluate*> conditionalReevaluateMap;
    std::vector<int> parentReevaluate;
    std::vector<int> parentCompositeIndex;
    std::vector<std::vector<int> > childConditionalIndex;
    int executionCount;
    bool destroyBehavior;
private:
    Task* buildSubtree(TreeDef* def, Scope* scope, int depth);
    BehaviorTree* m_owner;
    Scope m_root;
    std::vector<Scope*> m_scopes;
    std::vector<SharedVar*> m_vars;
    std::vector<Task*> m_tasks;
    Task* m_rootTask;
};

// Global variables (BehaviorDesigner.Runtime.GlobalVariables resource)
class GlobalVariables {
public:
    static Scope& scope();
    static SharedVar* find(const char* name);
    static void init();
};

} // namespace bd

// BehaviorDesigner.Runtime.BehaviorTree component (Behavior)
class BehaviorTree : public Component {
    CRAB_DECLARE_COMPONENT(BehaviorTree)
public:
    BehaviorTree();
    ~BehaviorTree();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onEnable();
    void onDisable();
    void onDestroy();
    void onTriggerEnter2D(Collider2D* c);
    void onTriggerExit2D(Collider2D* c);

    // C#: set_ExternalBehavior
    void setExternalBehavior(const ObjRef& tree);
    ObjRef externalBehavior() const { return m_external; }
    void EnableBehavior();
    void DisableBehavior();                // pauseWhenDisabled
    void DisableBehavior(bool pause);
    bool isRunning() const { return executionStatus == bd::Running; }

    // SharedVariable access by name (GetVariable / SetVariableValue)
    bd::SharedVar* GetVariable(const char* name);
    void SetFloat(const char* name, float v) { bd::SharedVar* s = GetVariable(name); if (s) s->f = v; }
    void SetInt(const char* name, int v) { bd::SharedVar* s = GetVariable(name); if (s) s->i = v; }
    void SetBool(const char* name, bool v) { bd::SharedVar* s = GetVariable(name); if (s) s->b = v; }
    void SetVec3(const char* name, const Vec3& v) { bd::SharedVar* s = GetVariable(name); if (s) s->v = v; }
    void SetGameObject(const char* name, GameObject* g) { bd::SharedVar* s = GetVariable(name); if (s) s->go = g; }
    bd::Instance* instance() const { return m_inst; }
    // builds the tasks for the current external tree (C#: CheckForSerialization)
    bd::Instance* buildInstance();

    bool startWhenEnabled, pauseWhenDisabled, restartWhenComplete, resetValuesOnRestart;
    // when the director last ticked the tree (the game keeps it on the enemy)
    float lastTickTime;
    bd::TaskStatus executionStatus;
    bool isPaused;
    bool initialized;
    // C#: OnBehaviorStart (invoked each time the behaviour loads)
    Event1<BehaviorTree*> OnBehaviorStart;
private:
    ObjRef m_external;
    ObjRef m_selfSource;          // tree stored inline on this component
    bd::Instance* m_inst;
};

// BehaviorDesigner.Runtime.BehaviorManager (UpdateIntervalType.Manual in this game: the EnemyDirector ticks trees)
class BehaviorManager {
public:
    static BehaviorManager& get();
    void EnableBehavior(BehaviorTree* behavior);
    void DisableBehavior(BehaviorTree* behavior, bool paused = false, bd::TaskStatus executionStatus = bd::Success);
    void DestroyBehavior(BehaviorTree* behavior, bd::TaskStatus executionStatus = bd::Success);
    void RestartBehavior(BehaviorTree* behavior);
    bool IsBehaviorEnabled(BehaviorTree* behavior) const;
    void Tick(BehaviorTree* behavior);
    void Interrupt(BehaviorTree* behavior, bd::Task* task, bd::TaskStatus interruptTaskStatus = bd::Success);
    void Interrupt(BehaviorTree* behavior, bd::Task* task, bd::Task* interruptionTask, bd::TaskStatus interruptTaskStatus);
    void BehaviorOnTriggerEnter2D(Collider2D* other, BehaviorTree* behavior);
    void BehaviorOnTriggerExit2D(Collider2D* other, BehaviorTree* behavior);

    // the port's stand-in for the EnemyDirector's PriorityUpdateManager slot: ticks the enabled trees not ticked for
    // `interval` seconds, at most maxPerFrame of them (0 = all)
    void update(float interval, int maxPerFrame);
    u32 count() const { return (u32)behaviorTrees.size(); }

    int executionsPerTick;        // ExecutionsPerTickType: 0 NoDuplicates, 1 Count
    int maxTaskExecutionsPerTick;
private:
    BehaviorManager();
    bool LoadBehavior(BehaviorTree* behavior, bd::Instance* bt);
    void LoadBehaviorComplete(BehaviorTree* behavior, bd::Instance* bt);
    void Tick(bd::Instance* bt);
    void ReevaluateParentTasks(bd::Instance* bt);
    void ReevaluateConditionalTasks(bd::Instance* bt);
    bd::TaskStatus RunTask(bd::Instance* bt, int taskIndex, int stackIndex, bd::TaskStatus previousStatus);
    bd::TaskStatus RunParentTask(bd::Instance* bt, int taskIndex, int& stackIndex, bd::TaskStatus status);
    void PushTask(bd::Instance* bt, int taskIndex, int stackIndex);
    void PopTask(bd::Instance* bt, int taskIndex, int stackIndex, bd::TaskStatus& status, bool popChildren,
                 bool notifyOnEmptyStack = true);
    void RemoveStack(bd::Instance* bt, int stackIndex);
    void RemoveChildConditionalReevaluate(bd::Instance* bt, int compositeIndex);
    void Restart(bd::Instance* bt);
    int FindLCA(bd::Instance* bt, int taskIndex1, int taskIndex2);
    bool IsChild(bd::Instance* bt, int taskIndex1, int taskIndex2);
    bool IsParentTask(bd::Instance* bt, int possibleParent, int possibleChild);
    bd::Instance* treeOf(BehaviorTree* behavior) const;
public:
    // drops every reference to a BehaviorTree being deleted
    void Forget(BehaviorTree* behavior);
private:
    std::vector<bd::Instance*> behaviorTrees;
    std::map<BehaviorTree*, bd::Instance*> pausedBehaviorTrees;
    std::map<BehaviorTree*, bd::Instance*> behaviorTreeMap;
    std::vector<int> conditionalParentIndexes;
    u32 m_cursor;
};

void register_bd_components();

} // namespace crab

#endif
