// Support layer for gameplay code ported from the game's C# scripts.
//
// Conventions for ported classes (see docs/PORTING.md):
//  * one C++ class per C# class, same name; serialized fields keep their C# names
//    and are read in load() with static Keys
//  * MonoBehaviours derive from crab::Component (or a ported base) and are registered
//    with CRAB_REGISTER_SCRIPT(Class, "Namespace.Class")
//  * ScriptableObjects derive from crab::ScriptableObject and are registered with
//    CRAB_REGISTER_SCRIPTABLE(Class, "Namespace.Class"); fetch with load_so<T>(node)
//  * C# events -> crab::Event0 / Event1<A> / Event2<A,B> / Event3<A,B,C> ; coroutines -> crab::Task / state machines
//  * references to other scene objects: Ref<T> (null once destroyed)
#ifndef CRAB_CSHARP_H
#define CRAB_CSHARP_H

#include "../../engine/scene/world.h"
#include "../../engine/physics2d/physics2d.h"
#include <vector>
#include <string>
#include <map>

namespace crab {

// ------------------------------------------------------------------ events
// Multicast delegate with member-function or free-function listeners.
//
// Helpers.Events.BaseEvent (EventBinder.Bind / AddListener): listeners run by ascending priority, equal priorities in
// the order they were added (AddCachedEntry: a listener goes after the last one of no higher priority); the default
// priority is 1000, and C# delegates / UnityEvents, which have none, keep their order that way.  A listener added while
// the event is being invoked is not called until the next invoke (the game's cached listener list, a delegate's
// invocation list).
enum { EVENT_DEFAULT_PRIORITY = 1000 };
// C#: BaseEvent..ctor, BaseEvent.AddCachedEntry, BaseEvent.UpdateCachedListeners, BaseEvent.Invoke, BaseEvent.RemoveAllListeners
// C#: Event.Invoke, Event.InvokeImpl (Event0..Event3 below)

// Event with no arguments
class Event0 {
public:
    Event0() : m_depth(0), m_dirty(false) {}
    template <class T, void (T::*M)()> void add(T* obj, int priority = EVENT_DEFAULT_PRIORITY) {
        addSlot(obj, &thunk<T, M>, 0, objref(obj), priority);
    }
    template <class T, void (T::*M)()> void remove(T* obj) { removeSlot(obj, &thunk<T, M>); }
    void addFn(void (*f)(), int priority = EVENT_DEFAULT_PRIORITY) { addSlot(0, &fnthunk, (void*)f, 0, priority); }
    void removeFn(void (*f)()) { removeSlot(0, &fnthunk, (void*)f); }
    void invoke() {
        ++m_depth;
        for (u32 i = 0; i < m_slots.size(); ++i) {
            Slot& s = m_slots[i];
            if (!s.thunk) continue;
            if (s.tracked && !s.ref.valid()) { s.thunk = 0; m_dirty = true; continue; }
            s.thunk(s.obj, s.fn);
        }
        if (--m_depth == 0) settle();
    }
    void clear() { m_slots.clear(); m_pending.clear(); }
    bool empty() const { return m_slots.empty() && m_pending.empty(); }
private:
    typedef void (*Thunk)(void*, void*);
    template <class T, void (T::*M)()> static void thunk(void* o, void*) { (static_cast<T*>(o)->*M)(); }
    static void fnthunk(void*, void* f) { ((void (*)())f)(); }
    template <class T> static Object* objref(T* o) { return dynamic_cast<Object*>(o); }
    struct Slot { void* obj; Ref<Object> ref; bool tracked; Thunk thunk; void* fn; int priority; };
    void addSlot(void* obj, Thunk t, void* fn, Object* ref, int priority) {
        Slot s; s.obj = obj; s.thunk = t; s.fn = fn; s.tracked = ref != 0; s.ref = ref; s.priority = priority;
        if (m_depth) m_pending.push_back(s);
        else insertSlot(s);
    }
    void insertSlot(const Slot& s) {
        u32 i = (u32)m_slots.size();
        while (i > 0 && m_slots[i - 1].priority > s.priority) --i;
        m_slots.insert(m_slots.begin() + i, s);
    }
    void removeSlot(void* obj, Thunk t, void* fn = 0) {
        for (u32 i = 0; i < m_pending.size(); ++i)
            if (m_pending[i].obj == obj && m_pending[i].thunk == t && m_pending[i].fn == fn) {
                m_pending.erase(m_pending.begin() + i);
                return;
            }
        for (u32 i = 0; i < m_slots.size(); ++i)
            if (m_slots[i].obj == obj && m_slots[i].thunk == t && m_slots[i].fn == fn) {
                m_slots[i].thunk = 0; m_dirty = true;
                if (!m_depth) compact();
                return;
            }
    }
    void compact() {
        u32 w = 0;
        for (u32 i = 0; i < m_slots.size(); ++i) if (m_slots[i].thunk) m_slots[w++] = m_slots[i];
        m_slots.resize(w);
        m_dirty = false;
    }
    // the outermost invoke is over: removed listeners go, listeners added meanwhile join
    void settle() {
        if (m_dirty) compact();
        if (m_pending.empty()) return;
        std::vector<Slot> pending;
        pending.swap(m_pending);
        for (u32 i = 0; i < pending.size(); ++i) insertSlot(pending[i]);
    }
    std::vector<Slot> m_slots, m_pending;
    int m_depth;
    bool m_dirty;
};

#define CRAB_DEFINE_EVENT_N(NAME, TPL, PARAMS, ARGS, MEMSIG)                                           \
template <TPL> class NAME {                                                                            \
public:                                                                                                \
    NAME() : m_depth(0), m_dirty(false) {}                                                            \
    template <class T, void (T::*M)(MEMSIG)> void add(T* obj, int priority = EVENT_DEFAULT_PRIORITY) {  \
        addSlot(obj, &thunk<T, M>, 0, objref(obj), priority);                                          \
    }                                                                                                  \
    template <class T, void (T::*M)(MEMSIG)> void remove(T* obj) { removeSlot(obj, &thunk<T, M>); } \
    void addFn(void (*f)(MEMSIG), int priority = EVENT_DEFAULT_PRIORITY) { addSlot(0, &fnthunk, (void*)f, 0, priority); } \
    void removeFn(void (*f)(MEMSIG)) { removeSlot(0, &fnthunk, (void*)f); }                     \
    void invoke(PARAMS) {                                                                              \
        ++m_depth;                                                                                     \
        for (u32 i = 0; i < m_slots.size(); ++i) {                                                     \
            Slot& s = m_slots[i];                                                                      \
            if (!s.thunk) continue;                                                                    \
            if (s.tracked && !s.ref.valid()) { s.thunk = 0; m_dirty = true; continue; }                \
            s.thunk(s.obj, s.fn, ARGS);                                                                \
        }                                                                                              \
        if (--m_depth == 0) settle();                                                                  \
    }                                                                                                  \
    void clear() { m_slots.clear(); m_pending.clear(); }                                               \
    bool empty() const { return m_slots.empty() && m_pending.empty(); }                                \
private:                                                                                               \
    typedef void (*Thunk)(void*, void*, PARAMS);                                                       \
    template <class T, void (T::*M)(MEMSIG)> static void thunk(void* o, void*, PARAMS) { (static_cast<T*>(o)->*M)(ARGS); } \
    static void fnthunk(void*, void* f, PARAMS) { ((void (*)(MEMSIG))f)(ARGS); }                       \
    template <class T> static Object* objref(T* o) { return dynamic_cast<Object*>(o); }                \
    struct Slot { void* obj; Ref<Object> ref; bool tracked; Thunk thunk; void* fn; int priority; };    \
    void addSlot(void* obj, Thunk t, void* fn, Object* ref, int priority) {                            \
        Slot s; s.obj = obj; s.thunk = t; s.fn = fn; s.tracked = ref != 0; s.ref = ref;                \
        s.priority = priority;                                                                         \
        if (m_depth) m_pending.push_back(s);                                                           \
        else insertSlot(s);                                                                            \
    }                                                                                                  \
    void insertSlot(const Slot& s) {                                                                   \
        u32 i = (u32)m_slots.size();                                                                   \
        while (i > 0 && m_slots[i - 1].priority > s.priority) --i;                                     \
        m_slots.insert(m_slots.begin() + i, s);                                                        \
    }                                                                                                  \
    void removeSlot(void* obj, Thunk t, void* fn = 0) {                                                \
        for (u32 i = 0; i < m_pending.size(); ++i)                                                     \
            if (m_pending[i].obj == obj && m_pending[i].thunk == t && m_pending[i].fn == fn) {         \
                m_pending.erase(m_pending.begin() + i);                                                \
                return;                                                                                \
            }                                                                                          \
        for (u32 i = 0; i < m_slots.size(); ++i)                                                       \
            if (m_slots[i].obj == obj && m_slots[i].thunk == t && m_slots[i].fn == fn) {        \
                m_slots[i].thunk = 0; m_dirty = true;                                                  \
                if (!m_depth) compact();                                                               \
                return;                                                                                \
            }                                                                                          \
    }                                                                                                  \
    void compact() {                                                                                   \
        u32 w = 0;                                                                                     \
        for (u32 i = 0; i < m_slots.size(); ++i) if (m_slots[i].thunk) m_slots[w++] = m_slots[i];      \
        m_slots.resize(w);                                                                             \
        m_dirty = false;                                                                               \
    }                                                                                                  \
    void settle() {                                                                                    \
        if (m_dirty) compact();                                                                        \
        if (m_pending.empty()) return;                                                                 \
        std::vector<Slot> pending;                                                                     \
        pending.swap(m_pending);                                                                       \
        for (u32 i = 0; i < pending.size(); ++i) insertSlot(pending[i]);                               \
    }                                                                                                  \
    std::vector<Slot> m_slots, m_pending;                                                              \
    int m_depth;                                                                                       \
    bool m_dirty;                                                                                      \
};

#define CRAB_COMMA ,
CRAB_DEFINE_EVENT_N(Event1, class A1, A1 a1, a1, A1)
CRAB_DEFINE_EVENT_N(Event2, class A1 CRAB_COMMA class A2, A1 a1 CRAB_COMMA A2 a2, a1 CRAB_COMMA a2, A1 CRAB_COMMA A2)
CRAB_DEFINE_EVENT_N(Event3, class A1 CRAB_COMMA class A2 CRAB_COMMA class A3, A1 a1 CRAB_COMMA A2 a2 CRAB_COMMA A3 a3, a1 CRAB_COMMA a2 CRAB_COMMA a3, A1 CRAB_COMMA A2 CRAB_COMMA A3)

// ------------------------------------------------------------------ UnityEvent
// TriggerWhenReadyEvent: callbacks registered before MarkReady run once when it is marked ready, later ones run at once.
class TriggerWhenReadyEvent {
public:
    TriggerWhenReadyEvent() : m_ready(false) {}
    bool IsReady() const { return m_ready; }
    template <class T, void (T::*M)()> void TriggerWhenReady(T* obj) {
        if (m_ready) (obj->*M)();
        else m_callbacks.add<T, M>(obj);
    }
    template <class T, void (T::*M)()> void Unsubscribe(T* obj) {
        if (!m_ready) m_callbacks.remove<T, M>(obj);
    }
    void MarkReady() {
        if (m_ready) return;
        m_ready = true;
        m_callbacks.invoke();
        m_callbacks.clear();
    }
    // C#: ATriggerWhenReadyEvent.ResetIsReady, ATriggerWhenReadyEvent.FullReset
    void ResetIsReady() { m_ready = false; }
    // C#: ATriggerWhenReadyEvent.FullCleanse, TriggerWhenReadyEvent.FullCleanse
    void FullCleanse() { m_callbacks.clear(); m_ready = false; }
private:
    bool m_ready;
    Event0 m_callbacks;
};

// UnityEvent / UnityEvent<T> with an object argument: runtime listeners (Event1) plus the serialized persistent calls.
// Persistent calls go to target->onObjectMessage(method, arg) (EventDefined mode) or target->onMessage(method, call)
// (static argument modes; call has m_Arguments); GameObject targets support SetActive(bool).
class UnityEvent {
public:
    void load(LoadContext& ctx, const Node& n);
    void invoke(Object* arg = 0) { listeners.invoke(arg); dispatch(arg, 0); }
    void invoke(const Collision2D& c) { dispatch(0, &c); }        // UnityEvent<Collision2D>
    u32 persistentCount() const { return m_calls.size(); }
    const char* persistentMethod(u32 i) const;
    Event1<Object*> listeners;
private:
    void dispatch(Object* arg, const Collision2D* col);
    Node m_calls;
    std::vector<Ref<Object> > m_targets;
};

// ------------------------------------------------------------------ coroutines
// MonoBehaviour coroutine support.  A component that runs coroutines derives from CoroutineHost; each coroutine is
// a Coroutine<Owner> subclass whose resume() runs the code up to the next yield (call waitForSeconds() / waitFrame()
// and return true) or to the end (return false).  Like Unity, coroutines die with their GameObject's deactivation,
// with the owner, or on StopAllCoroutines().
class CoroutineHost {
public:
    CoroutineHost() : m_coroutineGen(0) {}
    void StopAllCoroutines() { ++m_coroutineGen; }
    u32 coroutineGen() const { return m_coroutineGen; }
private:
    u32 m_coroutineGen;
};

template <class T>
class Coroutine : public Task {
public:
    explicit Coroutine(T* owner, bool unscaled = false) : m_owner(owner), m_gen(owner->coroutineGen()), m_wait(0), m_unscaled(unscaled), state(0) {}
    bool step(float dt) {
        T* o = m_owner.get();
        if (!o || o->coroutineGen() != m_gen || !o->gameObject()->activeInHierarchy()) return true;
        if (m_wait > 0) {
            m_wait -= dt;
            if (m_wait > 0) return false;
        }
        return !resume(o);
    }
    bool useUnscaled() const { return m_unscaled; }
    virtual bool resume(T* owner) = 0;
protected:
    void waitForSeconds(float s) { m_wait = s > 0 ? s : 1e-6f; }
    void waitFrame() { m_wait = 0; }
    Ref<T> m_owner;
    u32 m_gen;
    float m_wait;
    bool m_unscaled;
    int state;
};

// StartCoroutine: runs the coroutine up to its first yield now, then schedules it
inline void start_coroutine(Task* t) {
    if (t->step(0)) delete t;
    else World::get().addTask(t);
}

// ------------------------------------------------------------------ singletons
// AMonoBehaviourSingleton<T>: instance assigned in awake(), cleared in onDestroy()
template <class T, class Base = Component>
class Singleton : public Base {
public:
    // C#: AMonoBehaviourSingleton.get_Instance, AMonoBehaviourSingleton.get_Transform (the instance's transform())
    static T* instance() { return s_instance.get(); }
    static bool exists() { return s_instance.valid(); }
    void awake() {
        if (s_instance.valid() && s_instance.get() != static_cast<T*>(this)) {
            CRAB_LOG("singleton %s: duplicate instance on %s\n", this->typeInfo()->name, this->name());
        }
        s_instance = static_cast<T*>(this);
        continueAwake();
    }
    void onDestroy() {
        continueOnDestroy();
        if (s_instance.get() == static_cast<T*>(this)) s_instance.reset();
    }
    virtual void continueAwake() {}
    virtual void continueOnDestroy() {}
private:
    static Ref<T> s_instance;
};
template <class T, class Base> Ref<T> Singleton<T, Base>::s_instance;

// ------------------------------------------------------------------ ScriptableObjects
class ScriptableObject : public Asset {
public:
    enum { TYPE = AT_OTHER + 100 };
    ScriptableObject() : Asset(TYPE) {}
    virtual ~ScriptableObject() {}
    bool init() { load(data()); return true; }
    virtual void load(const Node& d) { (void)d; }
    const char* scriptClass() const { return object() ? object()->script : ""; }
    virtual const TypeInfo* typeInfo() const { return &s_type; }
    static const TypeInfo s_type;
};

#define CRAB_DECLARE_SO(Class) CRAB_DECLARE_COMPONENT(Class)
#define CRAB_DEFINE_SO(Class, Base) CRAB_DEFINE_COMPONENT(Class, Base)

typedef ScriptableObject* (*SOFactory)();
class SORegistry {
public:
    static void add(const char* scriptClass, SOFactory f);
    static ScriptableObject* load(const ObjRef& r);     // cached
};
template <class T> ScriptableObject* so_factory() { return new T(); }
struct SORegistrar {
    SORegistrar(const char* sc, SOFactory f) { SORegistry::add(sc, f); }
};
#define CRAB_REGISTER_SCRIPTABLE(Class, UnityName) \
    static ::crab::SORegistrar s_soreg_##Class(UnityName, &::crab::so_factory<Class>);

template <class T> T* load_so(const ObjRef& r) {
    ScriptableObject* so = SORegistry::load(r);
    return (so && so->typeInfo()->isA(&T::s_type)) ? static_cast<T*>(so) : 0;
}
template <class T> T* load_so(const Node& n) { return load_so<T>(n.asRef()); }

// ------------------------------------------------------------------ math helpers
struct Random {
    static void initState(u32 seed);
    static float value();                         // [0,1]
    static float range(float lo, float hi);       // [lo,hi]
    static int range(int lo, int hiExclusive);    // [lo,hi)
    static Vec2 insideUnitCircle();
    static Vec2 onUnitCircle();
    static u32 next();
};

// System.HashCode (xxHash32).  Its seed is random per process, so the values change from one launch to the next
struct HashCode {
    static int Combine(int value1, int value2);
};

// Helpers.RoundingHelpers
struct RoundingHelpers {
    // rounds up by the chance of the fraction
    static int RoundWithChanceToInt(float value);
    static float RoundWithChance(float value);
};

// Deterministic PRNG (System.Random replacement - not bit-identical to .NET)
class SeededRandom {
public:
    explicit SeededRandom(u32 seed = 1) { setSeed(seed); }
    void setSeed(u32 seed);
    u32 next();
    int nextInt(int lo, int hiExclusive);
    int nextInt(int hiExclusive) { return nextInt(0, hiExclusive); }
    float nextFloat();                            // [0,1)
    float range(float lo, float hi) { return lo + (hi - lo) * nextFloat(); }
    double nextDouble() { return (double)nextFloat(); }
private:
    u32 m_s[4];
};

// UnityEngine.AnimationCurve
class AnimationCurve {
public:
    struct KeyFrame { float time, value, inSlope, outSlope, inWeight, outWeight; int weightedMode; };
    AnimationCurve() : m_pre(2), m_post(2) {}
    void load(const Node& n);
    float evaluate(float t) const;
    bool empty() const { return m_keys.empty(); }
    u32 keyCount() const { return (u32)m_keys.size(); }
    const KeyFrame& key(u32 i) const { return m_keys[i]; }
    static AnimationCurve constant(float v);
    static AnimationCurve linear(float t0, float v0, float t1, float v1);
    std::vector<KeyFrame> m_keys;
    int m_pre, m_post;    // WrapMode: 2 = clamp (default), 1 = loop, 4 = pingpong
};

// UnityEngine.Gradient
class Gradient {
public:
    void load(const Node& n);
    Color evaluate(float t) const;
private:
    struct CK { float t; Color c; };
    struct AK { float t; float a; };
    std::vector<CK> m_colors;
    std::vector<AK> m_alphas;
    int m_mode;
};

// LayerMask helpers
inline u32 layer_mask(const Node& n) { static const Key kBits("m_Bits"); return (u32)n[kBits].asInt64(0); }
inline bool in_mask(u32 mask, int layer) { return (mask & (1u << layer)) != 0; }

// MoreMountains MMTweenType / MinMax helpers used by many scripts
struct MinMaxFloat { float min, max; MinMaxFloat() : min(0), max(0) {}
    void load(const Node& n, const char* a = "x", const char* b = "y") { min = n[a].asFloat(); max = n[b].asFloat(); }
    float random() const { return Random::range(min, max); } };
// Vector2Int range (inclusive); random() is UnityRandomExtensions.GetRandomValueInRange
struct MinMaxInt { int min, max; MinMaxInt() : min(0), max(0) {}
    void load(const Node& n, const char* a = "x", const char* b = "y") { min = n[a].asInt(); max = n[b].asInt(); }
    int random() const { return Random::range(min, max + 1); } };

// Odin / Unity serialized dictionary helper: { m_keys: [...], m_values: [...] }
struct SerializedDict {
    Node keys, values;
    void load(const Node& n) { static const Key kK("m_keys"), kV("m_values"); keys = n[kK]; values = n[kV]; }
    u32 size() const { return keys.size(); }
    Node findInt(int key) const {
        for (u32 i = 0; i < keys.size(); ++i) if (keys.i32(i) == key) return values.at(i);
        return Node();
    }
};

// [SerializeReference] field: { rid } pointing into the owning object's references.RefIds list
struct ManagedRef {
    const char* cls;     // C# class name without namespace ("" if null)
    const char* ns;
    Node data;
    // an object made in code (C#: new EvolutionReward(id)): its int fields in declaration order, no serialized data
    bool synthetic;
    int ids[2];
    ManagedRef() : cls(""), ns(""), synthetic(false) { ids[0] = ids[1] = 0; }
    bool valid() const { return synthetic || data.valid(); }
    static ManagedRef Make(const char* cls, int id0, int id1 = 0) {
        ManagedRef r;
        r.cls = cls;
        r.synthetic = true;
        r.ids[0] = id0;
        r.ids[1] = id1;
        return r;
    }
};
ManagedRef resolve_managed_ref(const Node& objectRoot, const Node& field);

// Read a list of PPtrs to components inside the same prefab/scene
template <class T> void load_component_list(LoadContext& ctx, const Node& list, std::vector<T*>& out) {
    out.clear();
    for (Node::Iter it = list.iter(); it.valid(); it.next()) {
        T* c = ctx.get<T>(it.value());
        if (c) out.push_back(c);
    }
}

inline Vec3 v3(const Vec2& v, float z = 0) { return Vec3(v.x, v.y, z); }
inline float sqr(float x) { return x * x; }

// float.ToString("0.#") style: at most maxDecimals decimals, halves away from zero, no trailing zeros
std::string csharp_format_number(float value, int maxDecimals);

// UnityEngine.Mathf
struct Mathf {
    static float lerp(float a, float b, float t) { return a + (b - a) * clamp01(t); }
    static float lerpUnclamped(float a, float b, float t) { return a + (b - a) * t; }
    static float clamp(float v, float lo, float hi) { return crab_clamp(v, lo, hi); }
    static float clamp01(float v) { return crab::clamp01(v); }
    // Math.Round: halves go to the even neighbour
    static int roundToInt(float v) {
        double f = floor((double)v), r = (double)v - f;
        if (r > 0.5 || (r == 0.5 && fmod(f, 2.0) != 0.0)) f += 1.0;
        return (int)f;
    }
    static int floorToInt(float v) { return (int)floorf(v); }
    static int ceilToInt(float v) { return (int)ceilf(v); }
    // Unity: |b - a| < max(1e-6 * max(|a|, |b|), Epsilon * 8)
    static bool approximately(float a, float b) { return fabsf(b - a) < crab_max(1e-6f * crab_max(fabsf(a), fabsf(b)), 1.121039e-44f); }
    static float pingPong(float t, float len) { t = repeatf(t, len * 2); return len - fabsf(t - len); }
};

} // namespace crab

#endif
