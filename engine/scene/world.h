// World: owns all GameObjects, drives the Unity-style update loop.
#ifndef CRAB_WORLD_H
#define CRAB_WORLD_H

#include <map>
#include "scene.h"

namespace crab {

// UnityEngine.Application.targetFrameRate and QualitySettings.vSyncCount: the main loop caps its rate to the target
// while vSyncCount is 0 (-1 = unlimited); presentation waits for the display's vertical blank either way
struct Application {
    static int targetFrameRate;
    static int vSyncCount;
};

struct Time {
    static float deltaTime;          // scaled
    static float unscaledDeltaTime;
    static float time;               // scaled time since start
    static float unscaledTime;
    static float timeScale;
    static float fixedDeltaTime;
    static float fixedTime;
    static u32 frameCount;
    static bool inFixedUpdate;
};

// Deferred call (replacement for Invoke / simple coroutines)
class Task {
public:
    virtual ~Task() {}
    // Return true when finished.  dt is scaled (or unscaled if useUnscaled()).
    virtual bool step(float dt) = 0;
    virtual bool useUnscaled() const { return false; }
};

template <class T>
class DelayedCall : public Task {
public:
    typedef void (T::*Fn)();
    DelayedCall(T* obj, Fn fn, float delay, bool unscaled = false) : m_obj(obj), m_fn(fn), m_left(delay), m_unscaled(unscaled) {}
    bool step(float dt) {
        m_left -= dt;
        if (m_left > 0) return false;
        T* o = m_obj.get();
        if (o) (o->*m_fn)();
        return true;
    }
    bool useUnscaled() const { return m_unscaled; }
private:
    Ref<T> m_obj;
    Fn m_fn;
    float m_left;
    bool m_unscaled;
};

class World : NonCopyable {
public:
    World();
    ~World();
    static World& get();

    // Instantiate the GameObject hierarchy rooted at the object 'r' refers to
    // (a GameObject or any of its components).  Returns the new root GameObject.
    GameObject* instantiate(const ObjRef& r, Transform* parent = 0, bool worldPositionStays = false);
    GameObject* instantiateAt(const ObjRef& r, const Vec3& pos, const Quat& rot, Transform* parent = 0);
    // Same, returning the clone of the referenced component (Unity Instantiate(component))
    template <class T> T* instantiateComponent(const ObjRef& r, Transform* parent = 0) {
        Component* c = 0;
        instantiateInternal(r, parent, false, &c, 0, 0);
        return (c && c->typeInfo()->isA(&T::s_type)) ? static_cast<T*>(c) : 0;
    }
    // Loads all root objects of a scene file (e.g. "level7").  additive=false destroys
    // all non-persistent objects first.
    bool loadScene(const char* fileName, bool additive = false);
    const std::string& activeScene() const { return m_activeScene; }

    // transformComponent: the object's transform when not a plain one (a new RectTransform: Unity adds one with the
    // first UI component); owned by the object
    GameObject* createGameObject(const char* name, Transform* parent = 0, Transform* transformComponent = 0);
    void destroy(Object* o, float delay = 0.0f);
    void destroyImmediate(GameObject* go);
    void dontDestroyOnLoad(GameObject* go);

    GameObject* find(const char* name) const;              // active objects only (like GameObject.Find)
    GameObject* findWithTag(const char* tag) const;
    void findAllWithTag(const char* tag, std::vector<GameObject*>& out) const;
    template <class T> T* findObjectOfType(bool includeInactive = false) const {
        return static_cast<T*>(findComponent(&T::s_type, includeInactive));
    }
    template <class T> void findObjectsOfType(std::vector<T*>& out, bool includeInactive = false) const {
        std::vector<Component*> tmp;
        findComponents(&T::s_type, includeInactive, tmp);
        for (u32 i = 0; i < tmp.size(); ++i) out.push_back(static_cast<T*>(tmp[i]));
    }
    Component* findComponent(const TypeInfo* t, bool includeInactive) const;
    void findComponents(const TypeInfo* t, bool includeInactive, std::vector<Component*>& out) const;
    u32 rootCount() const { return (u32)m_roots.size(); }
    GameObject* rootAt(u32 i) const { return m_roots[i]; }

    void addTask(Task* t) { m_tasks.push_back(t); }
    template <class T> void invoke(T* obj, void (T::*fn)(), float delay, bool unscaled = false) {
        addTask(new DelayedCall<T>(obj, fn, delay, unscaled));
    }

    // One frame: fixed updates (accumulated), Update, tasks, LateUpdate, destroy flush
    void tick(float unscaledDt);
    // Hooks called by tick (physics, animation, rendering)
    typedef void (*Hook)(float dt);
    void setPhysicsHook(Hook h) { m_physicsHook = h; }
    // --profile: the tick's phases and each component class's update / fixed update / late update time (ms, summed)
    struct Profile {
        bool enabled;
        double fixedMs, physicsMs, updateMs, tasksMs, animMs, lateMs, startMs;
        std::map<const char*, double> perType;
        Profile() : enabled(false) { reset(); }
        void reset() { fixedMs = physicsMs = updateMs = tasksMs = animMs = lateMs = startMs = 0; perType.clear(); }
    };
    Profile profile;
    void setAnimationHook(Hook h) { m_animHook = h; }

    // internal (component lifecycle)
    void registerUpdates(Component* c);
    void unregisterUpdates(Component* c);
    void activateHierarchy(GameObject* go);
    void onGameObjectActivated(GameObject* go);
    void onGameObjectDeactivated(GameObject* go);
    void addRoot(GameObject* go);
    void removeRoot(GameObject* go);
    void flushDestroyed();
private:
    GameObject* instantiateInternal(const ObjRef& r, Transform* parent, bool wps, Component** outComp,
                                    const Vec3* pos, const Quat* rot);
    void destroyRecursive(GameObject* go);
    void deleteGameObject(GameObject* go);
    void startPending();

    std::vector<GameObject*> m_roots;
    std::vector<Component*> m_updates[3];
    std::vector<Component*> m_startQueue;
    std::vector<Task*> m_tasks;
    struct PendingDestroy { Ref<Object> obj; float time; };
    std::vector<PendingDestroy> m_pendingDestroy;
    std::vector<GameObject*> m_toDelete;
    std::vector<Component*> m_compToDelete;
    std::vector<Ref<GameObject> > m_persistent;
    float m_fixedAccum;
    Hook m_physicsHook;
    Hook m_animHook;
    std::string m_activeScene;
    bool m_inUpdate;
};

inline World& world() { return World::get(); }

} // namespace crab

#endif
