// Scene graph: GameObject / Transform / Component (Unity semantics subset)
#ifndef CRAB_SCENE_H
#define CRAB_SCENE_H

#include "object.h"
#include "../core/math.h"
#include "../data/assets.h"
#include <vector>
#include <string>

namespace crab {

class GameObject;
class Transform;
class Component;
class LoadContext;
class Collider2D;
struct Collision2D;

// ---------------------------------------------------------------- type info
struct TypeInfo {
    const char* name;
    const TypeInfo* base;
    bool isA(const TypeInfo* t) const {
        for (const TypeInfo* p = this; p; p = p->base)
            if (p == t) return true;
        return false;
    }
    // a bit standing for the type in GameObject::m_typeMask (types share bits: a set bit means "maybe")
    u32 maskBit() const { return 1u << ((u32)(((size_t)this >> 3) * 2654435761u) >> 27); }
    // whether the type's onTriggerStay2D does anything: 0 not known yet, 1 Component's (nothing), 2 its own (physics
    // sends stays only to these: every trigger pair touching sent one to every component of both objects)
    mutable unsigned char triggerStayKind;
};

// set by Component::onTriggerStay2D (the default): Physics2D learns which types keep it
extern bool g_defaultTriggerStayCalled;

class GameObject;
// Physics2D's: called with an object whose colliders' world shape or layer may have changed (a transform of it or
// above it moved, its layer changed), when the object ever had a component of g_colliderTypeBit's type
extern void (*g_colliderStateHook)(GameObject* go);
extern unsigned int g_colliderTypeBit;

#define CRAB_DECLARE_COMPONENT(Class)                                   \
public:                                                                 \
    static const ::crab::TypeInfo s_type;                               \
    virtual const ::crab::TypeInfo* typeInfo() const { return &s_type; }

#define CRAB_DEFINE_COMPONENT(Class, Base) \
    const ::crab::TypeInfo Class::s_type = { #Class, &Base::s_type };

// ---------------------------------------------------------------- Component
class Component : public Object {
public:
    static const TypeInfo s_type;
    virtual const TypeInfo* typeInfo() const { return &s_type; }

    Component();
    virtual ~Component();

    GameObject* gameObject() const { return m_go; }
    Transform* transform() const;
    const char* name() const;
    template <class T> T* getComponent() const;
    template <class T> T* getComponentInChildren(bool includeInactive = false) const;
    template <class T> T* getComponentInParent() const;

    // Behaviour enable state (Unity "enabled").  Plain components are always enabled.
    bool enabled() const { return m_enabled; }
    void setEnabled(bool e);
    bool isActiveAndEnabled() const;

    // Unity messages
    // Unnamed parameters: VS2010 rejects (void)x on a reference to the still-incomplete LoadContext
    virtual void load(LoadContext&, const Node&) {}
    virtual void awake() {}
    virtual void onEnable() {}
    virtual void start() {}
    virtual void update() {}
    virtual void lateUpdate() {}
    virtual void fixedUpdate() {}
    virtual void onDisable() {}
    virtual void onDestroy() {}
    virtual void onTriggerEnter2D(Collider2D* other) { (void)other; }
    virtual void onTriggerStay2D(Collider2D* other) { (void)other; g_defaultTriggerStayCalled = true; }
    virtual void onTriggerExit2D(Collider2D* other) { (void)other; }
    virtual void onCollisionEnter2D(const Collision2D&) {}
    virtual void onCollisionExit2D(const Collision2D&) {}
    virtual void onTransformParentChanged() {}
    // Called when an animation event fires on this GameObject (Unity SendMessage)
    virtual bool onMessage(const char* fn, const Node& param) { (void)fn; (void)param; return false; }
    // A UnityEvent<T> persistent call with the event's dynamic argument (EventDefined mode), e.g. a Collider2D
    virtual bool onObjectMessage(const char* fn, Object* arg) { (void)fn; (void)arg; return false; }
    // ... and a UnityEvent<Collision2D> one
    virtual bool onCollisionMessage(const char* fn, const Collision2D&) { (void)fn; return false; }
    // Animator property hooks: called for animated fields of this component
    // (attr is the Unity property path, e.g. "m_Color.a" or a script field name).
    // Return false if the property is unknown.
    virtual bool setAnimatedFloat(const char* attr, float v) { (void)attr; (void)v; return false; }
    virtual bool getAnimatedFloat(const char* attr, float& v) const { (void)attr; (void)v; return false; }
    virtual bool setAnimatedRef(const char* attr, const ObjRef& r) { (void)attr; (void)r; return false; }
    virtual bool getAnimatedRef(const char* attr, ObjRef& r) const { (void)attr; (void)r; return false; }

    // Flags telling the World which per-frame callbacks this component wants.
    enum { WANT_UPDATE = 1, WANT_LATE_UPDATE = 2, WANT_FIXED_UPDATE = 4 };
    virtual int updateFlags() const { return 0; }

    // Source info (prefab/scene object this was created from)
    ObjRef sourceRef() const { return m_source; }
    const char* scriptClass() const { return m_script; }

private:
    friend class GameObject;
    friend class World;
    friend class LoadContext;
    friend struct WorldBuild;
    GameObject* m_go;
    ObjRef m_source;
    const char* m_script;
    bool m_enabled;
    bool m_awoken;
    bool m_started;
    bool m_enabledCalled;      // OnEnable has been called and OnDisable not yet
    int m_updateSlot[3];       // index into World update lists (-1 if not registered)
};

// Placeholder for MonoBehaviours without a C++ implementation: keeps the data.
class ScriptStub : public Component {
    CRAB_DECLARE_COMPONENT(ScriptStub)
public:
    Node data;
    void load(LoadContext&, const Node& d) { data = d; }
};

// ---------------------------------------------------------------- Transform
class Transform : public Component {
    CRAB_DECLARE_COMPONENT(Transform)
public:
    Transform();
    virtual ~Transform();
    void load(LoadContext& ctx, const Node& data);

    Transform* parent() const { return m_parent; }
    void setParent(Transform* p, bool worldPositionStays = true);
    u32 childCount() const { return (u32)m_children.size(); }
    Transform* child(u32 i) const { return m_children[i]; }
    int siblingIndex() const;
    void setSiblingIndex(int i);
    void setAsLastSibling();
    void setAsFirstSibling();
    Transform* find(const char* path) const;          // "a/b/c" relative path
    Transform* findDeep(const char* name) const;
    bool isChildOf(const Transform* t) const;
    Transform* root() const;

    const Vec3& localPosition() const { return m_localPos; }
    const Quat& localRotation() const { return m_localRot; }
    const Vec3& localScale() const { return m_localScale; }
    void setLocalPosition(const Vec3& p) { m_localPos = p; markDirty(); }
    void setLocalRotation(const Quat& q) { m_localRot = q; markDirty(); }
    void setLocalScale(const Vec3& s) { m_localScale = s; markDirty(); }
    void setLocalEulerZ(float deg) { setLocalRotation(Quat::fromZDeg(deg)); }
    Vec3 localEulerAngles() const { return m_localRot.toEulerDeg(); }
    void setLocalEulerAngles(const Vec3& e) { setLocalRotation(Quat::fromEulerDeg(e.x, e.y, e.z)); }

    Vec3 position() const { return localToWorld().getTranslation(); }
    Vec2 position2() const { const Mat4& m = localToWorld(); return Vec2(m.m[12], m.m[13]); }
    void setPosition(const Vec3& p);
    void setPosition2(const Vec2& p) { Vec3 c = position(); setPosition(Vec3(p.x, p.y, c.z)); }
    Quat rotation() const;
    void setRotation(const Quat& q);
    Vec3 lossyScale() const;
    float eulerZ() const { return rotation().zAngleDeg(); }
    Vec3 right() const { return rotation().rotate(Vec3(1, 0, 0)); }
    Vec3 up() const { return rotation().rotate(Vec3(0, 1, 0)); }
    void translate(const Vec3& d) { setPosition(position() + d); }

    const Mat4& localToWorld() const;
    Mat4 worldToLocal() const { return localToWorld().inverse(); }
    Vec3 transformPoint(const Vec3& p) const { return localToWorld().transformPoint(p); }
    Vec3 inverseTransformPoint(const Vec3& p) const { return worldToLocal().transformPoint(p); }
    Vec3 transformDirection(const Vec3& d) const { return rotation().rotate(d); }
    u32 version() const { return m_version; }    // increments when the world matrix may have changed

    virtual bool isRectTransform() const { return false; }
protected:
    friend class GameObject;
    friend class World;
    friend struct WorldBuild;
    void markDirty();
    Transform* m_parent;
    std::vector<Transform*> m_children;
    Vec3 m_localPos;
    Quat m_localRot;
    Vec3 m_localScale;
    mutable Mat4 m_world;
    mutable bool m_dirty;
    u32 m_version;
};

// ---------------------------------------------------------------- GameObject
class GameObject : public Object {
public:
    GameObject(const char* name = "GameObject");
    virtual ~GameObject();

    const std::string& name() const { return m_name; }
    void setName(const char* n) { m_name = n; }
    Transform* transform() const { return m_transform; }
    int layer() const { return m_layer; }
    void setLayer(int l) {
        if (l == m_layer) return;
        m_layer = l;
        if (g_colliderStateHook && (m_typeMask & g_colliderTypeBit)) g_colliderStateHook(this);
    }
    const std::string& tag() const { return m_tag; }
    void setTag(const char* t) { m_tag = t; }
    bool compareTag(const char* t) const { return m_tag == t; }

    bool activeSelf() const { return m_activeSelf; }
    bool activeInHierarchy() const { return m_activeInHierarchy; }
    void setActive(bool a);

    u32 componentCount() const { return (u32)m_components.size(); }
    u32 typeMask() const { return m_typeMask; }
    Component* componentAt(u32 i) const { return m_components[i]; }
    Component* addComponent(Component* c);          // takes ownership
    template <class T> T* addComponent() { return static_cast<T*>(addComponent(new T())); }
    Component* getComponent(const TypeInfo* t) const;
    Component* getComponentByScript(const char* scriptClass) const;
    template <class T> T* getComponent() const { return static_cast<T*>(getComponent(&T::s_type)); }
    template <class T> void getComponents(std::vector<T*>& out) const {
        for (u32 i = 0; i < m_components.size(); ++i)
            if (m_components[i]->typeInfo()->isA(&T::s_type)) out.push_back(static_cast<T*>(m_components[i]));
    }
    // Interface query (uses dynamic_cast)
    template <class I> I* getInterface() const {
        for (u32 i = 0; i < m_components.size(); ++i) {
            I* p = dynamic_cast<I*>(m_components[i]);
            if (p) return p;
        }
        return 0;
    }
    Component* getComponentInChildren(const TypeInfo* t, bool includeInactive) const;
    template <class T> T* getComponentInChildren(bool includeInactive = false) const {
        return static_cast<T*>(getComponentInChildren(&T::s_type, includeInactive));
    }
    template <class T> void getComponentsInChildren(std::vector<T*>& out, bool includeInactive = false) const {
        std::vector<Component*> tmp;
        collectInChildren(&T::s_type, includeInactive, tmp);
        for (u32 i = 0; i < tmp.size(); ++i) out.push_back(static_cast<T*>(tmp[i]));
    }
    template <class I> void getInterfacesInChildren(std::vector<I*>& out, bool includeInactive = false) const {
        std::vector<Component*> all;
        collectInChildren(&Component::s_type, includeInactive, all);
        for (u32 i = 0; i < all.size(); ++i) { I* p = dynamic_cast<I*>(all[i]); if (p) out.push_back(p); }
    }
    Component* getComponentInParent(const TypeInfo* t) const;
    template <class T> T* getComponentInParent() const { return static_cast<T*>(getComponentInParent(&T::s_type)); }

    void sendMessage(const char* fn, const Node& param = Node());
    ObjRef sourceRef() const { return m_source; }
    class World* world() const { return m_world; }

    void collectInChildren(const TypeInfo* t, bool includeInactive, std::vector<Component*>& out) const;
private:
    friend class World;
    friend class Transform;
    friend class LoadContext;
    friend struct WorldBuild;
    void updateActiveInHierarchy(bool parentActive);
    void collectActiveChanges(bool parentActive, std::vector<GameObject*>& changed);
    std::string m_name;
    std::string m_tag;
    int m_layer;
    bool m_activeSelf;
    bool m_activeInHierarchy;
    Transform* m_transform;
    std::vector<Component*> m_components;
    u32 m_typeMask;           // the maskBit of every type (and base type) a component ever had here: a clear bit = none
public:
    // Physics2D's note of whether a component here handles onTriggerStay2D, for the components it was taken with
    mutable u32 m_stayMask, m_stayCount;
    mutable signed char m_hasTriggerStay;   // -1 not known
private:
    ObjRef m_source;
    class World* m_world;
};

inline Transform* Component::transform() const { return m_go ? m_go->transform() : 0; }
template <class T> T* Component::getComponent() const { return m_go->getComponent<T>(); }
template <class T> T* Component::getComponentInChildren(bool inc) const { return m_go->getComponentInChildren<T>(inc); }
template <class T> T* Component::getComponentInParent() const { return m_go->getComponentInParent<T>(); }

// ---------------------------------------------------------------- registry
typedef Component* (*ComponentFactory)();

class ComponentRegistry {
public:
    static void add(const char* scriptClass, ComponentFactory f);
    // used only when no class registers the name with add (generated stand-ins that a full port replaces)
    static void addFallback(const char* scriptClass, ComponentFactory f);
    static void addBuiltin(int classId, ComponentFactory f);
    static Component* create(int classId, const char* scriptClass);
    static bool has(const char* scriptClass);
};

template <class T> Component* component_factory() { return new T(); }

// Registers a C++ component for a Unity script class (full name, e.g. "World.Items.BasicFood")
struct ComponentRegistrar {
    ComponentRegistrar(const char* scriptClass, ComponentFactory f) { ComponentRegistry::add(scriptClass, f); }
    ComponentRegistrar(int classId, ComponentFactory f) { ComponentRegistry::addBuiltin(classId, f); }
};

#define CRAB_REGISTER_SCRIPT(Class, UnityName) \
    static ::crab::ComponentRegistrar s_reg_##Class(UnityName, &::crab::component_factory<Class>);
#define CRAB_REGISTER_BUILTIN(Class, ClassId) \
    static ::crab::ComponentRegistrar s_regb_##Class(ClassId, &::crab::component_factory<Class>);

// ---------------------------------------------------------------- loading
// Resolves serialized references while instantiating a prefab or scene.
class LoadContext {
public:
    LoadContext() : m_file(0) {}
    // Object created from (file, pathId) in this instantiation, or 0
    Object* instance(const ObjRef& r) const;
    GameObject* gameObject(const Node& pptr) const;
    Component* component(const Node& pptr) const;
    template <class T> T* get(const Node& pptr) const {
        Component* c = component(pptr);
        return (c && c->typeInfo()->isA(&T::s_type)) ? static_cast<T*>(c) : 0;
    }
    // Asset references (sprites, materials, ScriptableObjects...)
    template <class T> T* asset(const Node& pptr) const { return assets().load<T>(pptr.asRef()); }
    Transform* transform(const Node& pptr) const;
    u32 file() const { return m_file; }
    // internal
    u32 m_file;
    HashMap<s64, Object*> m_map;   // pathId -> instance (same file only)
};

} // namespace crab

#endif
