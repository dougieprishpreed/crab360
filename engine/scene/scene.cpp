#include "world.h"
#include <map>
#include <set>
#include <string>

namespace crab {

// ---------------------------------------------------------------- Object
static u32 g_nextInstanceId = 1;

Object::Object() : m_id(g_nextInstanceId++), m_destroyed(false), m_anchor(0) {}

Object::~Object() {
    if (m_anchor) {
        m_anchor->ptr = 0;
        if (--m_anchor->refs == 0) delete m_anchor;
    }
}

WeakAnchor* Object::anchor() {
    if (!m_anchor) {
        m_anchor = new WeakAnchor();
        m_anchor->ptr = this;
        m_anchor->refs = 1;
    }
    return m_anchor;
}

void Object::markDestroyed() { m_destroyed = true; }

// ---------------------------------------------------------------- Component
const TypeInfo Component::s_type = { "Component", 0 };
CRAB_DEFINE_COMPONENT(ScriptStub, Component)
CRAB_DEFINE_COMPONENT(Transform, Component)

Component::Component() : m_go(0), m_script(""), m_enabled(true), m_awoken(false), m_started(false), m_enabledCalled(false) {
    m_updateSlot[0] = m_updateSlot[1] = m_updateSlot[2] = -1;
}

Component::~Component() {}

const char* Component::name() const { return m_go ? m_go->name().c_str() : ""; }

bool g_defaultTriggerStayCalled = false;
void (*g_colliderStateHook)(GameObject* go) = 0;
unsigned int g_colliderTypeBit = 0;

bool Component::isActiveAndEnabled() const { return m_enabled && m_go && m_go->activeInHierarchy(); }

void Component::setEnabled(bool e) {
    if (m_enabled == e) return;
    m_enabled = e;
    if (!m_go || !m_go->activeInHierarchy() || isDestroyed()) return;
    World& w = world();
    if (e) {
        if (!m_awoken) { m_awoken = true; awake(); }
        if (!m_enabledCalled) {
            m_enabledCalled = true;
            onEnable();
            if (m_enabledCalled) w.registerUpdates(this);   // onEnable may have disabled/deactivated us
        }
    } else if (m_enabledCalled) {
        m_enabledCalled = false;
        w.unregisterUpdates(this);
        onDisable();
    }
}

// ---------------------------------------------------------------- Transform
Transform::Transform() : m_parent(0), m_localScale(1, 1, 1), m_dirty(true), m_version(1) {}

Transform::~Transform() {}

void Transform::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kPos("m_LocalPosition"), kRot("m_LocalRotation"), kScale("m_LocalScale");
    m_localPos = d[kPos].asVec3();
    m_localRot = d[kRot].asQuat();
    m_localScale = d[kScale].asVec3(Vec3(1, 1, 1));
    markDirty();
}

void Transform::markDirty() {
    ++m_version;
    // a dirty transform's children are dirty too (a child's evaluation evaluates its parent first), and their
    // versions changed since anything cached them: nothing more to mark
    if (m_dirty) return;
    m_dirty = true;
    // (a collider's transform dirty means Physics2D already knows: it heard when the transform first went dirty, and
    // reading the collider's shape cleans the transform again)
    GameObject* go = gameObject();
    if (g_colliderStateHook && go && (go->typeMask() & g_colliderTypeBit)) g_colliderStateHook(go);
    for (u32 i = 0; i < m_children.size(); ++i) m_children[i]->markDirty();
}

const Mat4& Transform::localToWorld() const {
    if (m_dirty) {
        Mat4 local = Mat4::trs(m_localPos, m_localRot, m_localScale);
        m_world = m_parent ? m_parent->localToWorld() * local : local;
        m_dirty = false;
    }
    return m_world;
}

Quat Transform::rotation() const {
    Quat q = m_localRot;
    for (Transform* p = m_parent; p; p = p->m_parent) q = p->m_localRot * q;
    return q;
}

void Transform::setRotation(const Quat& q) {
    if (m_parent) setLocalRotation(m_parent->rotation().inverse() * q);
    else setLocalRotation(q);
}

Vec3 Transform::lossyScale() const {
    Vec3 s = m_localScale;
    for (Transform* p = m_parent; p; p = p->m_parent) s = s.mul(p->m_localScale);
    return s;
}

void Transform::setPosition(const Vec3& p) {
    if (m_parent) setLocalPosition(m_parent->worldToLocal().transformPoint(p));
    else setLocalPosition(p);
}

void Transform::setParent(Transform* p, bool worldPositionStays) {
    if (p == m_parent) return;
    Vec3 wp, ws;
    Quat wr;
    if (worldPositionStays) {
        wp = position();
        wr = rotation();
        ws = lossyScale();
    }
    GameObject* go = gameObject();
    if (m_parent) {
        std::vector<Transform*>& c = m_parent->m_children;
        for (u32 i = 0; i < c.size(); ++i)
            if (c[i] == this) { c.erase(c.begin() + i); break; }
    } else if (go) {
        world().removeRoot(go);
    }
    m_parent = p;
    if (p) p->m_children.push_back(this);
    else if (go) world().addRoot(go);
    if (worldPositionStays) {
        if (p) {
            m_localPos = p->worldToLocal().transformPoint(wp);
            m_localRot = p->rotation().inverse() * wr;
            Vec3 ps = p->lossyScale();
            m_localScale = Vec3(ps.x != 0 ? ws.x / ps.x : 0, ps.y != 0 ? ws.y / ps.y : 0, ps.z != 0 ? ws.z / ps.z : 0);
        } else {
            m_localPos = wp;
            m_localRot = wr;
            m_localScale = ws;
        }
    }
    markDirty();
    if (go) {
        go->updateActiveInHierarchy(p ? p->gameObject()->activeInHierarchy() : true);
        for (u32 i = 0; i < go->componentCount(); ++i) go->componentAt(i)->onTransformParentChanged();
    }
}

int Transform::siblingIndex() const {
    if (!m_parent) return 0;
    for (u32 i = 0; i < m_parent->m_children.size(); ++i)
        if (m_parent->m_children[i] == this) return (int)i;
    return 0;
}

void Transform::setSiblingIndex(int idx) {
    if (!m_parent) return;
    std::vector<Transform*>& c = m_parent->m_children;
    int cur = siblingIndex();
    c.erase(c.begin() + cur);
    if (idx < 0) idx = 0;
    if (idx > (int)c.size()) idx = (int)c.size();
    c.insert(c.begin() + idx, this);
}

void Transform::setAsLastSibling() { if (m_parent) setSiblingIndex((int)m_parent->m_children.size()); }
void Transform::setAsFirstSibling() { setSiblingIndex(0); }

Transform* Transform::find(const char* path) const {
    const Transform* cur = this;
    const char* p = path;
    while (*p && cur) {
        const char* slash = strchr(p, '/');
        size_t len = slash ? (size_t)(slash - p) : strlen(p);
        Transform* next = 0;
        for (u32 i = 0; i < cur->m_children.size(); ++i) {
            const std::string& n = cur->m_children[i]->gameObject()->name();
            if (n.size() == len && memcmp(n.c_str(), p, len) == 0) { next = cur->m_children[i]; break; }
        }
        cur = next;
        p = slash ? slash + 1 : p + len;
    }
    return const_cast<Transform*>(cur);
}

Transform* Transform::findDeep(const char* name) const {
    for (u32 i = 0; i < m_children.size(); ++i) {
        if (m_children[i]->gameObject()->name() == name) return m_children[i];
        Transform* t = m_children[i]->findDeep(name);
        if (t) return t;
    }
    return 0;
}

bool Transform::isChildOf(const Transform* t) const {
    for (const Transform* p = this; p; p = p->m_parent)
        if (p == t) return true;
    return false;
}

Transform* Transform::root() const {
    const Transform* t = this;
    while (t->m_parent) t = t->m_parent;
    return const_cast<Transform*>(t);
}

// ---------------------------------------------------------------- GameObject
GameObject::GameObject(const char* name)
    : m_name(name), m_tag("Untagged"), m_layer(0), m_activeSelf(true), m_activeInHierarchy(false), m_transform(0), m_typeMask(0), m_stayMask(0), m_stayCount(0), m_hasTriggerStay(-1), m_world(0) {}

GameObject::~GameObject() {
    for (u32 i = 0; i < m_components.size(); ++i) delete m_components[i];
}

Component* GameObject::addComponent(Component* c) {
    c->m_go = this;
    m_components.push_back(c);
    for (const TypeInfo* t = c->typeInfo(); t; t = t->base) m_typeMask |= t->maskBit();
    if (!m_transform && c->typeInfo()->isA(&Transform::s_type)) m_transform = static_cast<Transform*>(c);
    if (m_activeInHierarchy && m_world) {
        c->m_awoken = true;
        c->awake();
        if (c->m_enabled && !c->m_enabledCalled && !c->isDestroyed()) {
            c->m_enabledCalled = true;
            c->onEnable();
            if (c->m_enabledCalled) m_world->registerUpdates(c);
        }
    }
    return c;
}

Component* GameObject::getComponent(const TypeInfo* t) const {
    if (!(m_typeMask & t->maskBit())) return 0;
    for (u32 i = 0; i < m_components.size(); ++i)
        if (!m_components[i]->isDestroyed() && m_components[i]->typeInfo()->isA(t)) return m_components[i];
    return 0;
}

Component* GameObject::getComponentByScript(const char* sc) const {
    for (u32 i = 0; i < m_components.size(); ++i)
        if (strcmp(m_components[i]->scriptClass(), sc) == 0) return m_components[i];
    return 0;
}

void GameObject::collectInChildren(const TypeInfo* t, bool inc, std::vector<Component*>& out) const {
    if (!inc && !m_activeInHierarchy) return;
    for (u32 i = 0; i < m_components.size(); ++i)
        if (!m_components[i]->isDestroyed() && m_components[i]->typeInfo()->isA(t)) out.push_back(m_components[i]);
    if (!m_transform) return;
    for (u32 i = 0; i < m_transform->childCount(); ++i)
        m_transform->child(i)->gameObject()->collectInChildren(t, inc, out);
}

Component* GameObject::getComponentInChildren(const TypeInfo* t, bool inc) const {
    if (!inc && !m_activeInHierarchy) return 0;
    Component* c = getComponent(t);
    if (c) return c;
    if (!m_transform) return 0;
    for (u32 i = 0; i < m_transform->childCount(); ++i) {
        c = m_transform->child(i)->gameObject()->getComponentInChildren(t, inc);
        if (c) return c;
    }
    return 0;
}

Component* GameObject::getComponentInParent(const TypeInfo* t) const {
    for (Transform* p = m_transform; p; p = p->parent()) {
        Component* c = p->gameObject()->getComponent(t);
        if (c) return c;
    }
    return 0;
}

void GameObject::setActive(bool a) {
    if (m_activeSelf == a) return;
    m_activeSelf = a;
    Transform* p = m_transform ? m_transform->parent() : 0;
    updateActiveInHierarchy(p ? p->gameObject()->activeInHierarchy() : true);
}

// Like Unity, the whole subtree changes state before any Awake / OnEnable / OnDisable runs (a parent's Awake sees
// its children active), then the callbacks run in hierarchy order on the objects still in the new state
void GameObject::updateActiveInHierarchy(bool parentActive) {
    std::vector<GameObject*> changed;
    collectActiveChanges(parentActive, changed);
    if (changed.empty() || !m_world) return;
    bool activated = changed[0]->m_activeInHierarchy;
    for (u32 i = 0; i < changed.size(); ++i) {
        GameObject* go = changed[i];
        if (go->m_activeInHierarchy != activated) continue;     // a callback changed it back meanwhile
        if (activated) m_world->onGameObjectActivated(go);
        else m_world->onGameObjectDeactivated(go);
    }
}

void GameObject::collectActiveChanges(bool parentActive, std::vector<GameObject*>& changed) {
    bool now = parentActive && m_activeSelf && !isDestroyed();
    if (now == m_activeInHierarchy) return;
    m_activeInHierarchy = now;
    changed.push_back(this);
    if (!m_transform) return;
    for (u32 i = 0; i < m_transform->childCount(); ++i)
        m_transform->child(i)->gameObject()->collectActiveChanges(now, changed);
}

void GameObject::sendMessage(const char* fn, const Node& param) {
    for (u32 i = 0; i < m_components.size(); ++i)
        if (m_components[i]->isActiveAndEnabled()) m_components[i]->onMessage(fn, param);
}

// ---------------------------------------------------------------- registry
typedef std::map<std::string, ComponentFactory> ScriptMap;
static ScriptMap& script_map() { static ScriptMap m; return m; }
static std::map<int, ComponentFactory>& builtin_map() { static std::map<int, ComponentFactory> m; return m; }

static ScriptMap& fallback_map() { static ScriptMap m; return m; }

void ComponentRegistry::add(const char* sc, ComponentFactory f) { script_map()[sc] = f; }
void ComponentRegistry::addFallback(const char* sc, ComponentFactory f) { fallback_map()[sc] = f; }
void ComponentRegistry::addBuiltin(int cid, ComponentFactory f) { builtin_map()[cid] = f; }
bool ComponentRegistry::has(const char* sc) { return script_map().count(sc) != 0 || fallback_map().count(sc) != 0; }

Component* ComponentRegistry::create(int classId, const char* sc) {
    if (classId == CID_MonoBehaviour) {
        ScriptMap::iterator it = script_map().find(sc);
        if (it != script_map().end()) return it->second();
        it = fallback_map().find(sc);
        if (it != fallback_map().end()) return it->second();
        // content that uses a script the port doesn't implement: say so once per script (tools/dev/audit.py lists them all)
        static std::set<std::string> reported;
        if (sc && reported.insert(sc).second) CRAB_LOG("[unported] script %s (loaded as a stub)\n", sc);
        return new ScriptStub();
    }
    std::map<int, ComponentFactory>::iterator it = builtin_map().find(classId);
    if (it != builtin_map().end()) return it->second();
    if (classId == CID_Transform || classId == CID_RectTransform) return new Transform();   // RectTransform: UI module registers a real one
    return 0;
}

// ---------------------------------------------------------------- LoadContext
Object* LoadContext::instance(const ObjRef& r) const {
    if (r.isNull() || r.file != m_file) return 0;
    Object* const* o = m_map.find(r.pathId);
    return o ? *o : 0;
}

GameObject* LoadContext::gameObject(const Node& pptr) const {
    Object* o = instance(pptr.asRef());
    if (!o) return 0;
    GameObject* g = dynamic_cast<GameObject*>(o);
    if (g) return g;
    Component* c = static_cast<Component*>(o);
    return c->gameObject();
}

Component* LoadContext::component(const Node& pptr) const {
    Object* o = instance(pptr.asRef());
    if (!o) return 0;
    return dynamic_cast<Component*>(o);
}

Transform* LoadContext::transform(const Node& pptr) const {
    Object* o = instance(pptr.asRef());
    if (!o) return 0;
    GameObject* g = dynamic_cast<GameObject*>(o);
    if (g) return g->transform();
    Component* c = static_cast<Component*>(o);
    return c->transform();
}

} // namespace crab
