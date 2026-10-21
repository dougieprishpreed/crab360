// BehaviorDesigner runtime replacement.
//
// Trees come from ExternalBehaviorTree assets / BehaviorTree components whose
// task data the converter decodes into a `bd` node (see tools/crabconv/bd.py):
//   bd.variables[] = {name, type, value}
//   bd.tasks[]     = {type, parent, id, name, instant, disabled, fields{...}}
// Shared variable fields are {"$sv": type, name, value} (name "" = local constant).
//
// Execution follows BehaviorDesigner semantics: tasks have OnAwake/OnStart/
// OnUpdate/OnEnd, parents drive children, non-instant tasks yield a tick after
// finishing, and composites support conditional aborts (Self / LowerPriority).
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

class Task {
public:
    static const TypeInfo s_type;
    virtual const TypeInfo* typeInfo() const { return &s_type; }
    Task();
    virtual ~Task() {}
    // ---- BehaviorDesigner API
    virtual void load(TaskLoader& l, const Node& fields) { (void)l; (void)fields; }
    virtual void OnAwake() {}
    virtual void OnStart() {}
    virtual TaskStatus OnUpdate() { return Success; }
    virtual void OnEnd() {}
    virtual void OnBehaviorRestart() {}
    virtual void OnBehaviorComplete() {}
    virtual float GetUtility() { return 0; }
    virtual void OnTriggerEnter2D(Collider2D* c) { (void)c; }
    virtual void OnTriggerExit2D(Collider2D* c) { (void)c; }
    virtual bool isConditional() const { return false; }
    virtual bool isParent() const { return false; }

    // ---- runtime
    TaskStatus run();                  // start if needed, update, end when finished
    virtual void abort();              // stop a running task (and its running children)
    TaskStatus status() const { return m_status; }
    TaskStatus lastStatus() const { return m_lastStatus; }
    bool isRunning() const { return m_status == Running; }

    // context
    std::string typeName;
    std::string friendlyName;
    int id;
    bool instant;
    bool disabled;
    Task* parent;
    Instance* inst;
    BehaviorTree* owner;
    GameObject* gameObject;
    Transform* transform;
    template <class T> T* GetComponent() const { return gameObject ? gameObject->getComponent<T>() : 0; }
protected:
    friend class Instance;
    friend class ParentTask;
    virtual TaskStatus tick() { return OnUpdate(); }
    TaskStatus m_status;
    TaskStatus m_lastStatus;
};

class ParentTask : public Task {
public:
    static const TypeInfo s_type;
    const TypeInfo* typeInfo() const { return &s_type; }
    ParentTask() : abortType(AbortNone), m_index(0), m_yield(false), m_condsBuilt(false) {}
    void load(TaskLoader& l, const Node& f);
    bool isParent() const { return true; }
    void abort();
    std::vector<Task*> children;
    int abortType;
    // Conditionals this composite re-evaluates for conditional aborts
    const std::vector<std::pair<Task*, int> >& reevalConditionals();
    // returns index of the first child whose conditional changed status, or -1
    int checkConditionalChange(int beforeIndex);
protected:
    friend class Task;
    TaskStatus runChildrenSequential(bool isSequence);
    int m_index;
    bool m_yield;
    bool m_condsBuilt;
    std::vector<std::pair<Task*, int> > m_conds;   // (conditional, top-level child index)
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
    virtual TaskStatus Decorate(TaskStatus s) { return s; }
protected:
    TaskStatus tick();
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

// Runtime instance of a tree for one BehaviorTree owner
class Instance : NonCopyable {
public:
    Instance(BehaviorTree* owner);
    ~Instance();
    bool build(TreeDef* def);
    TaskStatus tick();
    void restart();
    void stop();
    SharedVar* variable(const std::string& name) { return m_root.find(name); }
    Scope& rootScope() { return m_root; }
    SharedVar* newVar() { SharedVar* v = new SharedVar(); m_vars.push_back(v); return v; }
    BehaviorTree* owner() const { return m_owner; }
    Task* rootTask() const { return m_rootTask; }
    const std::vector<Task*>& tasks() const { return m_tasks; }
    LoadContext* loadContext() { return 0; }
    void dispatchTriggerEnter(Collider2D* c);
    void dispatchTriggerExit(Collider2D* c);
    // debug: type names of the running leaf tasks ("EIC_Wander", "EIC_PursueDynamicTarget+MakeAttack" ...)
    std::string runningLeaves() const;
    TaskStatus executionStatus;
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

// BehaviorDesigner.Runtime.BehaviorTree component
class BehaviorTree : public Component {
    CRAB_DECLARE_COMPONENT(BehaviorTree)
public:
    BehaviorTree();
    ~BehaviorTree();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void onDestroy();
    void onTriggerEnter2D(Collider2D* c);
    void onTriggerExit2D(Collider2D* c);

    // assign the external tree to run (BehaviorTree.ExternalBehavior = ...)
    void setExternalBehavior(const ObjRef& tree);
    ObjRef externalBehavior() const { return m_external; }
    void EnableBehavior();
    void DisableBehavior(bool pause = false);
    bool isRunning() const { return m_inst != 0 && m_enabledBehavior; }
    // Tick the tree (BehaviorManager.Tick for manual update mode)
    void Tick();
    float lastTickTime;

    // SharedVariable access by name (GetVariable / SetVariableValue)
    bd::SharedVar* GetVariable(const char* name);
    void SetFloat(const char* name, float v) { bd::SharedVar* s = GetVariable(name); if (s) s->f = v; }
    void SetInt(const char* name, int v) { bd::SharedVar* s = GetVariable(name); if (s) s->i = v; }
    void SetBool(const char* name, bool v) { bd::SharedVar* s = GetVariable(name); if (s) s->b = v; }
    void SetVec3(const char* name, const Vec3& v) { bd::SharedVar* s = GetVariable(name); if (s) s->v = v; }
    void SetGameObject(const char* name, GameObject* g) { bd::SharedVar* s = GetVariable(name); if (s) s->go = g; }
    bd::Instance* instance() const { return m_inst; }

    bool startWhenEnabled, pauseWhenDisabled, restartWhenComplete, resetValuesOnRestart;
    // Called after the tree instance is built (lets owners bind variables)
    Event1<BehaviorTree*> OnBehaviorStart;
private:
    void buildInstance();
    ObjRef m_external;
    ObjRef m_selfSource;          // tree stored inline on this component
    bd::Instance* m_inst;
    bool m_enabledBehavior;
    bool m_paused;
};

// Simple manager: ticks registered manual trees (BehaviorManager with updateInterval Manual)
class BehaviorManager {
public:
    static BehaviorManager& get();
    void add(BehaviorTree* t);
    void remove(BehaviorTree* t);
    // tick all trees due (interval seconds), at most maxPerFrame (0 = unlimited)
    void update(float interval, int maxPerFrame);
    u32 count() const { return (u32)m_trees.size(); }
    bool autoTick;        // tick from World update hook (true unless a director ticks)
private:
    BehaviorManager() : autoTick(true), m_cursor(0) {}
    std::vector<Ref<BehaviorTree> > m_trees;
    u32 m_cursor;
};

void register_bd_components();

} // namespace crab

#endif
