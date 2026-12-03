#include "../platform/platform.h"
#include "world.h"
#include <algorithm>

namespace crab {

int Application::targetFrameRate = -1;
int Application::vSyncCount = 0;
float Time::deltaTime = 0;
float Time::unscaledDeltaTime = 0;
float Time::time = 0;
float Time::unscaledTime = 0;
float Time::timeScale = 1.0f;
float Time::fixedDeltaTime = 0.02f;
float Time::fixedTime = 0;
u32 Time::frameCount = 0;
bool Time::inFixedUpdate = false;

World& World::get() {
    static World w;
    return w;
}

World::World() : m_fixedAccum(0), m_physicsHook(0), m_animHook(0), m_inUpdate(false) {}
World::~World() {}

// ------------------------------------------------------------------ tags
static const char* tag_name(int tag) {
    static std::vector<std::string> s_tags;
    static bool s_init = false;
    if (!s_init) {
        s_init = true;
        int gi = assets().fileIndex("globalgamemanagers");
        CobFile* f = gi >= 0 ? assets().file((u32)gi) : 0;
        static const Key kTags("tags");
        for (u32 i = 0; f && i < f->objectCount(); ++i) {
            const CobObject& o = f->objectAt(i);
            if (o.classId != CID_TagManager) continue;
            Node t = o.root[kTags];
            for (u32 k = 0; k < t.size(); ++k) s_tags.push_back(t.at(k).asString());
        }
    }
    switch (tag) {
    case 0: return "Untagged";
    case 1: return "Respawn";
    case 2: return "Finish";
    case 3: return "EditorOnly";
    case 5: return "MainCamera";
    case 6: return "Player";
    case 7: return "GameController";
    }
    if (tag >= 20000 && tag - 20000 < (int)s_tags.size()) return s_tags[tag - 20000].c_str();
    return "Untagged";
}

// ------------------------------------------------------------------ instantiate
struct GoRecord {
    const CobObject* go;
    const CobObject* tr;
};

static const CobObject* find_transform(CobFile* f, const CobObject* go) {
    static const Key kComps("m_Component"), kComp("component");
    Node comps = go->root[kComps];
    for (Node::Iter it = comps.iter(); it.valid(); it.next()) {
        const CobObject* c = f->find(it.value()[kComp].asRef().pathId);
        if (c && (c->classId == CID_Transform || c->classId == CID_RectTransform)) return c;
    }
    return 0;
}

static void gather(CobFile* f, const CobObject* tr, std::vector<GoRecord>& out) {
    static const Key kGo("m_GameObject"), kChildren("m_Children");
    GoRecord r;
    r.tr = tr;
    r.go = f->find(tr->root[kGo].asRef().pathId);
    if (!r.go) return;
    out.push_back(r);
    Node ch = tr->root[kChildren];
    for (Node::Iter it = ch.iter(); it.valid(); it.next()) {
        const CobObject* c = f->find(it.value().asRef().pathId);
        if (c) gather(f, c, out);
    }
}

struct WorldBuild {
static GameObject* build(World& w, CobFile* f, std::vector<GoRecord>& recs, LoadContext& ctx,
                         std::vector<GameObject*>& gos) {
    static const Key kName("m_Name"), kLayer("m_Layer"), kTag("m_Tag"), kActive("m_IsActive"), kComps("m_Component"),
        kComp("component"), kEnabled("m_Enabled"), kFather("m_Father");
    std::vector<std::pair<Component*, const CobObject*> > comps;
    ctx.m_file = f->index();
    for (u32 i = 0; i < recs.size(); ++i) {
        const CobObject* g = recs[i].go;
        GameObject* go = new GameObject(g->root[kName].asString());
        go->m_layer = g->root[kLayer].asInt();
        go->m_tag = tag_name(g->root[kTag].asInt());
        go->m_activeSelf = g->root[kActive].asBool(true);
        go->m_source = ObjRef(f->index(), g->pathId);
        ctx.m_map.insert(g->pathId, go);
        gos.push_back(go);
        Node cl = g->root[kComps];
        for (Node::Iter it = cl.iter(); it.valid(); it.next()) {
            const CobObject* co = f->find(it.value()[kComp].asRef().pathId);
            if (!co) continue;
            Component* c = ComponentRegistry::create(co->classId, co->script);
            if (!c) continue;
            c->m_source = ObjRef(f->index(), co->pathId);
            c->m_script = co->script;
            c->m_enabled = co->root[kEnabled].asBool(true);
            go->addComponent(c);
            ctx.m_map.insert(co->pathId, c);
            comps.push_back(std::make_pair(c, co));
        }
        if (!go->m_transform) go->addComponent(new Transform());
    }
    // load serialized data
    for (u32 i = 0; i < comps.size(); ++i) comps[i].first->load(ctx, comps[i].second->root);
    // link hierarchy (children order follows m_Children)
    for (u32 i = 0; i < recs.size(); ++i) {
        Transform* t = gos[i]->transform();
        Object** po = ctx.m_map.find(recs[i].tr->root[kFather].asRef().pathId);
        Transform* parent = 0;
        if (po && recs[i].tr->root[kFather].asRef().pathId != 0) {
            Component* pc = dynamic_cast<Component*>(*po);
            if (pc) parent = static_cast<Transform*>(pc);
        }
        if (parent && i > 0) {
            t->m_parent = parent;
            parent->m_children.push_back(t);
        }
        gos[i]->m_world = &w;
    }
    return gos.empty() ? 0 : gos[0];
}
};

GameObject* World::instantiateInternal(const ObjRef& r, Transform* parent, bool wps, Component** outComp,
                                       const Vec3* pos, const Quat* rot) {
    static const Key kGo("m_GameObject");
    CobFile* f = assets().file(r.file);
    if (!f) return 0;
    const CobObject* o = f->find(r.pathId);
    if (!o) return 0;
    const CobObject* goObj = o;
    if (o->classId != CID_GameObject) goObj = f->find(o->root[kGo].asRef().pathId);
    if (!goObj) return 0;
    const CobObject* tr = find_transform(f, goObj);
    if (!tr) return 0;
    std::vector<GoRecord> recs;
    gather(f, tr, recs);
    LoadContext ctx;
    std::vector<GameObject*> gos;
    GameObject* root = WorldBuild::build(*this, f, recs, ctx, gos);
    if (!root) return 0;
    Transform* rt = root->transform();
    // Unity Instantiate keeps the prefab's local TRS (relative to the new parent)
    if (parent) {
        rt->m_parent = parent;
        parent->m_children.push_back(rt);
        if (wps) { /* prefab root has no world transform of its own: nothing to preserve */ }
    } else {
        m_roots.push_back(root);
    }
    if (pos) rt->setPosition(*pos);
    if (rot) rt->setRotation(*rot);
    rt->markDirty();
    if (outComp) {
        Object** oc = ctx.m_map.find(r.pathId);
        *outComp = oc ? dynamic_cast<Component*>(*oc) : 0;
    }
    activateHierarchy(root);
    return root;
}

GameObject* World::instantiate(const ObjRef& r, Transform* parent, bool wps) {
    return instantiateInternal(r, parent, wps, 0, 0, 0);
}

GameObject* World::instantiateAt(const ObjRef& r, const Vec3& pos, const Quat& rot, Transform* parent) {
    return instantiateInternal(r, parent, false, 0, &pos, &rot);
}

void World::activateHierarchy(GameObject* root) {
    Transform* p = root->transform()->parent();
    bool parentActive = p ? p->gameObject()->activeInHierarchy() : true;
    root->m_activeInHierarchy = false;
    root->updateActiveInHierarchy(parentActive);
}

bool World::loadScene(const char* fileName, bool additive) {
    static const Key kFather("m_Father");
    int fi = assets().fileIndex(fileName);
    if (fi < 0) {
        CRAB_LOG("world: scene %s not found\n", fileName);
        return false;
    }
    CobFile* f = assets().file((u32)fi);
    if (!f) return false;
    if (!additive) {
        // destroy everything not marked DontDestroyOnLoad
        std::vector<GameObject*> roots = m_roots;
        for (u32 i = 0; i < roots.size(); ++i) {
            bool keep = false;
            for (u32 k = 0; k < m_persistent.size(); ++k)
                if (m_persistent[k].get() == roots[i]) keep = true;
            if (!keep) destroy(roots[i]);
        }
        flushDestroyed();
        m_activeScene = fileName;
    }
    // all root transforms of the scene, in file order
    std::vector<GoRecord> recs;
    std::vector<size_t> rootStarts;
    for (u32 i = 0; i < f->objectCount(); ++i) {
        const CobObject& o = f->objectAt(i);
        if ((o.classId == CID_Transform || o.classId == CID_RectTransform) && o.root[kFather].asRef().isNull()) {
            rootStarts.push_back(recs.size());
            gather(f, &o, recs);
        }
    }
    LoadContext ctx;
    std::vector<GameObject*> gos;
    WorldBuild::build(*this, f, recs, ctx, gos);
    std::vector<GameObject*> roots;
    for (u32 i = 0; i < rootStarts.size(); ++i) {
        GameObject* r = gos[rootStarts[i]];
        r->transform()->m_parent = 0;
        m_roots.push_back(r);
        roots.push_back(r);
    }
    for (u32 i = 0; i < roots.size(); ++i) activateHierarchy(roots[i]);
    CRAB_LOG("world: loaded scene %s (%u objects)\n", fileName, (u32)gos.size());
    return true;
}

GameObject* World::createGameObject(const char* name, Transform* parent, Transform* transformComponent) {
    GameObject* go = new GameObject(name);
    go->addComponent(transformComponent ? transformComponent : new Transform());
    go->m_world = this;
    if (parent) {
        go->m_transform->m_parent = parent;
        parent->m_children.push_back(go->m_transform);
    } else {
        m_roots.push_back(go);
    }
    activateHierarchy(go);
    return go;
}

// ------------------------------------------------------------------ lifecycle
void World::onGameObjectActivated(GameObject* go) {
    // Awake for all components first (even disabled ones), then OnEnable
    for (u32 i = 0; i < go->m_components.size(); ++i) {
        Component* c = go->m_components[i];
        if (!c->m_awoken && !c->isDestroyed()) {
            c->m_awoken = true;
            c->awake();
            if (!go->m_activeInHierarchy) return;   // awake deactivated us
        }
        if (c->m_enabled && !c->m_enabledCalled && !c->isDestroyed()) {
            c->m_enabledCalled = true;
            c->onEnable();
            if (!go->m_activeInHierarchy) return;   // onEnable deactivated us (already disabled again)
            if (c->m_enabledCalled) registerUpdates(c);
        }
    }
}

void World::onGameObjectDeactivated(GameObject* go) {
    for (u32 i = 0; i < go->m_components.size(); ++i) {
        Component* c = go->m_components[i];
        if (c->m_enabledCalled) {
            c->m_enabledCalled = false;
            unregisterUpdates(c);
            c->onDisable();
        }
    }
}

void World::registerUpdates(Component* c) {
    int fl = c->updateFlags();
    for (int k = 0; k < 3; ++k) {
        if ((fl & (1 << k)) && c->m_updateSlot[k] < 0) {
            c->m_updateSlot[k] = (int)m_updates[k].size();
            m_updates[k].push_back(c);
        }
    }
    if (!c->m_started) m_startQueue.push_back(c);
}

void World::unregisterUpdates(Component* c) {
    for (int k = 0; k < 3; ++k) {
        int s = c->m_updateSlot[k];
        if (s >= 0) {
            m_updates[k][s] = 0;     // compacted lazily
            c->m_updateSlot[k] = -1;
        }
    }
}

void World::addRoot(GameObject* go) {
    for (u32 i = 0; i < m_roots.size(); ++i)
        if (m_roots[i] == go) return;
    m_roots.push_back(go);
}

void World::removeRoot(GameObject* go) {
    for (u32 i = 0; i < m_roots.size(); ++i)
        if (m_roots[i] == go) { m_roots.erase(m_roots.begin() + i); return; }
}

void World::dontDestroyOnLoad(GameObject* go) {
    m_persistent.push_back(Ref<GameObject>(go->transform()->root()->gameObject()));
}

void World::destroy(Object* o, float delay) {
    if (!o || o->isDestroyed()) return;
    if (delay > 0) {
        PendingDestroy p;
        p.obj = o;
        p.time = Time::time + delay;
        m_pendingDestroy.push_back(p);
        return;
    }
    GameObject* go = dynamic_cast<GameObject*>(o);
    if (go) {
        if (go->m_activeSelf || go->m_activeInHierarchy) {
            // OnDisable before OnDestroy
            go->m_activeSelf = false;
            go->updateActiveInHierarchy(false);
        }
        destroyRecursive(go);
        Transform* t = go->transform();
        if (t && t->m_parent) {
            std::vector<Transform*>& c = t->m_parent->m_children;
            for (u32 i = 0; i < c.size(); ++i)
                if (c[i] == t) { c.erase(c.begin() + i); break; }
            t->m_parent = 0;
        } else {
            removeRoot(go);
        }
        m_toDelete.push_back(go);
        return;
    }
    Component* c = static_cast<Component*>(o);
    if (c->m_enabledCalled) {
        c->m_enabledCalled = false;
        unregisterUpdates(c);
        c->onDisable();
    }
    c->onDestroy();
    c->markDestroyed();
    m_compToDelete.push_back(c);
}

void World::destroyRecursive(GameObject* go) {
    if (go->isDestroyed()) return;
    Transform* t = go->transform();
    for (u32 i = 0; t && i < t->childCount(); ++i) destroyRecursive(t->child(i)->gameObject());
    for (u32 i = 0; i < go->m_components.size(); ++i) {
        Component* c = go->m_components[i];
        if (c->m_enabledCalled) {
            c->m_enabledCalled = false;
            unregisterUpdates(c);
            c->onDisable();
        }
        if (c->m_awoken) c->onDestroy();
        c->markDestroyed();
    }
    go->markDestroyed();
}

void World::destroyImmediate(GameObject* go) {
    destroy(go);
    flushDestroyed();
}

void World::deleteGameObject(GameObject* go) {
    Transform* t = go->transform();
    if (t) {
        for (u32 i = 0; i < t->childCount(); ++i) {
            t->child(i)->m_parent = 0;
            deleteGameObject(t->child(i)->gameObject());
        }
        t->m_children.clear();
    }
    for (u32 i = 0; i < m_startQueue.size(); ++i)
        for (u32 k = 0; k < go->m_components.size(); ++k)
            if (m_startQueue[i] == go->m_components[k]) m_startQueue[i] = 0;
    delete go;
}

void World::flushDestroyed() {
    while (!m_toDelete.empty() || !m_compToDelete.empty()) {
        std::vector<GameObject*> gos;
        gos.swap(m_toDelete);
        std::vector<Component*> comps;
        comps.swap(m_compToDelete);
        for (u32 i = 0; i < comps.size(); ++i) {
            Component* c = comps[i];
            GameObject* go = c->gameObject();
            if (go && !go->isDestroyed()) {
                std::vector<Component*>& v = go->m_components;
                for (u32 k = 0; k < v.size(); ++k)
                    if (v[k] == c) { v.erase(v.begin() + k); break; }
                for (u32 k = 0; k < m_startQueue.size(); ++k)
                    if (m_startQueue[k] == c) m_startQueue[k] = 0;
                delete c;
            }
        }
        for (u32 i = 0; i < gos.size(); ++i) deleteGameObject(gos[i]);
    }
    for (int k = 0; k < 3; ++k) {
        std::vector<Component*>& v = m_updates[k];
        u32 w = 0;
        for (u32 i = 0; i < v.size(); ++i) {
            if (v[i]) {
                v[i]->m_updateSlot[k] = (int)w;
                v[w++] = v[i];
            }
        }
        v.resize(w);
    }
}

void World::startPending() {
    // Start may enable more components: loop until stable
    while (!m_startQueue.empty()) {
        std::vector<Component*> q;
        q.swap(m_startQueue);
        for (u32 i = 0; i < q.size(); ++i) {
            Component* c = q[i];
            if (!c || c->m_started || c->isDestroyed() || !c->m_enabledCalled) {
                if (c && !c->m_started && !c->isDestroyed() && !c->m_enabledCalled) { /* will be queued on enable */ }
                continue;
            }
            c->m_started = true;
            c->start();
        }
    }
}

// ------------------------------------------------------------------ queries
static GameObject* find_rec(GameObject* go, const char* name) {
    if (!go->activeInHierarchy()) return 0;
    if (go->name() == name) return go;
    Transform* t = go->transform();
    for (u32 i = 0; i < t->childCount(); ++i) {
        GameObject* r = find_rec(t->child(i)->gameObject(), name);
        if (r) return r;
    }
    return 0;
}

GameObject* World::find(const char* name) const {
    for (u32 i = 0; i < m_roots.size(); ++i) {
        GameObject* r = find_rec(m_roots[i], name);
        if (r) return r;
    }
    return 0;
}

static void tag_rec(GameObject* go, const char* tag, std::vector<GameObject*>& out, bool first) {
    if (!go->activeInHierarchy()) return;
    if (go->compareTag(tag)) {
        out.push_back(go);
        if (first) return;
    }
    Transform* t = go->transform();
    for (u32 i = 0; i < t->childCount(); ++i) tag_rec(t->child(i)->gameObject(), tag, out, first);
}

GameObject* World::findWithTag(const char* tag) const {
    std::vector<GameObject*> out;
    for (u32 i = 0; i < m_roots.size() && out.empty(); ++i) tag_rec(m_roots[i], tag, out, true);
    return out.empty() ? 0 : out[0];
}

void World::findAllWithTag(const char* tag, std::vector<GameObject*>& out) const {
    for (u32 i = 0; i < m_roots.size(); ++i) tag_rec(m_roots[i], tag, out, false);
}

Component* World::findComponent(const TypeInfo* t, bool inc) const {
    for (u32 i = 0; i < m_roots.size(); ++i) {
        Component* c = m_roots[i]->getComponentInChildren(t, inc);
        if (c) return c;
    }
    return 0;
}

void World::findComponents(const TypeInfo* t, bool inc, std::vector<Component*>& out) const {
    for (u32 i = 0; i < m_roots.size(); ++i) m_roots[i]->collectInChildren(t, inc, out);
}

// ------------------------------------------------------------------ frame
void World::tick(float unscaledDt) {
    if (unscaledDt > 0.1f) unscaledDt = 0.1f;   // avoid spiral of death after hitches
    Time::unscaledDeltaTime = unscaledDt;
    Time::deltaTime = unscaledDt * Time::timeScale;
    Time::unscaledTime += unscaledDt;
    ++Time::frameCount;

    const bool prof = profile.enabled;
    double t0 = prof ? platform_time() : 0, t1 = 0;
    startPending();
    if (prof) profile.startMs += (platform_time() - t0) * 1000.0;
    // fixed update
    m_fixedAccum += Time::deltaTime;
    int steps = 0;
    const float frameDeltaTime = Time::deltaTime;
    while (m_fixedAccum >= Time::fixedDeltaTime && steps < 4) {
        m_fixedAccum -= Time::fixedDeltaTime;
        Time::fixedTime += Time::fixedDeltaTime;
        Time::inFixedUpdate = true;
        // Unity: inside FixedUpdate (and the step's physics callbacks) Time.deltaTime is the fixed step
        Time::deltaTime = Time::fixedDeltaTime;
        std::vector<Component*>& fu = m_updates[2];
        if (prof) t0 = platform_time();
        for (u32 i = 0; i < fu.size(); ++i) {
            if (!fu[i]) continue;
            if (!prof) {
                fu[i]->fixedUpdate();
                continue;
            }
            const char* type = fu[i]->typeInfo()->name;
            double c0 = platform_time();
            fu[i]->fixedUpdate();
            profile.perType[type] += (platform_time() - c0) * 1000.0;
        }
        if (prof) {
            t1 = platform_time();
            profile.fixedMs += (t1 - t0) * 1000.0;
        }
        if (m_physicsHook) m_physicsHook(Time::fixedDeltaTime);
        if (prof) profile.physicsMs += (platform_time() - t1) * 1000.0;
        Time::inFixedUpdate = false;
        Time::deltaTime = frameDeltaTime;
        ++steps;
    }
    if (steps == 4) m_fixedAccum = 0;
    Time::time += Time::deltaTime;

    if (prof) t0 = platform_time();
    startPending();
    if (prof) {
        t1 = platform_time();
        profile.startMs += (t1 - t0) * 1000.0;
    }
    std::vector<Component*>& up = m_updates[0];
    for (u32 i = 0; i < up.size(); ++i) {
        if (!up[i]) continue;
        if (!prof) {
            up[i]->update();
            continue;
        }
        const char* type = up[i]->typeInfo()->name;
        double c0 = platform_time();
        up[i]->update();
        profile.perType[type] += (platform_time() - c0) * 1000.0;
    }
    if (prof) {
        t0 = platform_time();
        profile.updateMs += (t0 - t1) * 1000.0;
    }

    // tasks / delayed calls
    if (!m_tasks.empty()) {
        std::vector<Task*> tasks;
        tasks.swap(m_tasks);
        for (u32 i = 0; i < tasks.size(); ++i) {
            if (tasks[i]->step(tasks[i]->useUnscaled() ? Time::unscaledDeltaTime : Time::deltaTime)) delete tasks[i];
            else m_tasks.push_back(tasks[i]);
        }
    }
    for (u32 i = 0; i < m_pendingDestroy.size();) {
        if (!m_pendingDestroy[i].obj.valid()) { m_pendingDestroy.erase(m_pendingDestroy.begin() + i); continue; }
        if (Time::time >= m_pendingDestroy[i].time) {
            Object* o = m_pendingDestroy[i].obj.get();
            m_pendingDestroy.erase(m_pendingDestroy.begin() + i);
            destroy(o);
            continue;
        }
        ++i;
    }
    if (prof) {
        t1 = platform_time();
        profile.tasksMs += (t1 - t0) * 1000.0;
    }
    if (m_animHook) m_animHook(Time::deltaTime);
    if (prof) {
        t0 = platform_time();
        profile.animMs += (t0 - t1) * 1000.0;
    }
    // objects made during Update or a coroutine start before their first LateUpdate (Unity never runs one before Start)
    startPending();
    if (prof) {
        t1 = platform_time();
        profile.startMs += (t1 - t0) * 1000.0;
    }
    std::vector<Component*>& lu = m_updates[1];
    for (u32 i = 0; i < lu.size(); ++i) {
        if (!lu[i]) continue;
        if (!prof) {
            lu[i]->lateUpdate();
            continue;
        }
        const char* type = lu[i]->typeInfo()->name;
        double c0 = platform_time();
        lu[i]->lateUpdate();
        profile.perType[type] += (platform_time() - c0) * 1000.0;
    }
    if (prof) profile.lateMs += (platform_time() - t1) * 1000.0;
    flushDestroyed();
}

} // namespace crab
