#include "spawning_pool.h"
#include "../../engine/scene/world.h"

namespace crab {

CRAB_DEFINE_COMPONENT(SpawningPoolManager, Component)
CRAB_REGISTER_SCRIPT(SpawningPoolManager, "SpawningPoolManager")

static void notify_pulled(Component* c) {
    if (ISpawningPoolBehaviour* b = dynamic_cast<ISpawningPoolBehaviour*>(c)) b->OnPulledFromSpawningPool();
}
static void notify_returned(Component* c) {
    if (ISpawningPoolBehaviour* b = dynamic_cast<ISpawningPoolBehaviour*>(c)) b->OnReturnedBackToSpawningPool();
}

// ======================================================================= SpawningPool
SpawningPool::SpawningPool(const ObjRef& originalPrefab, Transform* parent)
    : m_OriginalPrefab(originalPrefab), m_Parent(parent), _numCreated(0) {}

// reuses the first live pooled instance, otherwise instantiates the prefab (named "<prefab> #<n>")
Component* SpawningPool::GetInstance(Transform* newParentTransform, const Vec3* position) {
    Component* instance = 0;
    for (u32 i = 0; i < m_AvailablePool.size(); ++i) {
        if (Component* c = m_AvailablePool[i].get()) {
            instance = c;
            m_AvailablePool.erase(m_AvailablePool.begin() + i);
            break;
        }
    }
    if (!instance) {
        instance = world().instantiateComponent<Component>(m_OriginalPrefab, m_Parent.get());
        if (!instance) {
            CRAB_LOG("[SpawningPool] Unable to find component from original prefab (file %u, id %lld)\n", m_OriginalPrefab.file,
                     (long long)m_OriginalPrefab.pathId);
            return 0;
        }
        if (_prefixName.empty()) _prefixName = instance->gameObject()->name() + " #";
        ++_numCreated;
        char n[16];
        crab_snprintf(n, sizeof(n), "%d", _numCreated);
        instance->gameObject()->setName((_prefixName + n).c_str());
    }
    Transform* t = instance->transform();
    if (position) t->setPosition(*position);
    t->setParent(newParentTransform, true);
    notify_pulled(instance);
    return instance;
}

void SpawningPool::ReturnToPool(Component* instance) {
    notify_returned(instance);
    instance->transform()->setParent(m_Parent.get());
    for (u32 i = 0; i < m_AvailablePool.size(); ++i)
        if (m_AvailablePool[i].get() == instance) return;
    m_AvailablePool.push_back(Ref<Component>(instance));
}

void SpawningPool::Destroy() {
    for (u32 i = 0; i < m_AvailablePool.size(); ++i)
        if (Component* c = m_AvailablePool[i].get()) world().destroy(c->gameObject());
    m_AvailablePool.clear();
}

// ======================================================================= SpawningPoolManager
void SpawningPoolManager::load(LoadContext& ctx, const Node& d) {
    static const Key kInUse("m_DefaultInUseParent"), kPooled("m_PooledParent");
    m_DefaultInUseParent = ctx.transform(d[kInUse]);
    m_PooledParent = ctx.transform(d[kPooled]);
}

void SpawningPoolManager::continueOnDestroy() {
    for (std::map<ObjRef, SpawningPool*>::iterator it = m_AvailablePools.begin(); it != m_AvailablePools.end(); ++it) delete it->second;
    m_AvailablePools.clear();
    m_InstanceIdsToPrefabTypes.clear();
}

SpawningPool* SpawningPoolManager::GetOrCreateAssociatedPool(const ObjRef& originalPrefab) {
    std::map<ObjRef, SpawningPool*>::iterator it = m_AvailablePools.find(originalPrefab);
    if (it != m_AvailablePools.end()) return it->second;
    SpawningPool* pool = new SpawningPool(originalPrefab, m_PooledParent);
    m_AvailablePools[originalPrefab] = pool;
    return pool;
}

Component* SpawningPoolManager::getInstance(const ObjRef& prefab, Transform* newParentTransform, const Vec3* position) {
    if (prefab.isNull()) return 0;
    SpawningPool* pool = GetOrCreateAssociatedPool(prefab);
    Component* instance = pool->GetInstance(newParentTransform ? newParentTransform : m_DefaultInUseParent, position);
    if (instance) m_InstanceIdsToPrefabTypes[instance->instanceId()] = prefab;
    return instance;
}

// instances that didn't come from a pool are destroyed
void SpawningPoolManager::ReturnToPool(Component* component) {
    if (!component) return;
    std::map<u32, ObjRef>::iterator it = m_InstanceIdsToPrefabTypes.find(component->instanceId());
    std::map<ObjRef, SpawningPool*>::iterator pool = it != m_InstanceIdsToPrefabTypes.end() ? m_AvailablePools.find(it->second) : m_AvailablePools.end();
    if (pool == m_AvailablePools.end()) {
        world().destroy(component->gameObject());
        return;
    }
    pool->second->ReturnToPool(component);
}

void return_to_spawning_pool(Component* behaviour) {
    if (!behaviour || behaviour->isDestroyed() || !behaviour->gameObject()) return;
    if (SpawningPoolManager* m = SpawningPoolManager::instance()) m->ReturnToPool(behaviour);
    else world().destroy(behaviour->gameObject());
}

} // namespace crab
