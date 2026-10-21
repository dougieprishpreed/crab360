// SpawningPoolManager: per-prefab pools of reusable instances.  Pooled objects are not deactivated: their root
// component (an ISpawningPoolBehaviour) is told when it is pulled from / returned to its pool.
#ifndef CRAB_SPAWNING_POOL_H
#define CRAB_SPAWNING_POOL_H

#include "csharp.h"
#include <map>

namespace crab {

class ISpawningPoolBehaviour {
public:
    virtual ~ISpawningPoolBehaviour() {}
    virtual void OnReturnedBackToSpawningPool() = 0;
    virtual void OnPulledFromSpawningPool() = 0;
};

// SpawningPool<TComponent> (the component type is only checked when an instance is created)
class SpawningPool {
public:
    SpawningPool(const ObjRef& originalPrefab, Transform* parent);
    Component* GetInstance(Transform* newParentTransform, const Vec3* position);
    void ReturnToPool(Component* instance);
    void Destroy();
private:
    std::vector<Ref<Component> > m_AvailablePool;
    ObjRef m_OriginalPrefab;
    Ref<Transform> m_Parent;
    int _numCreated;
    std::string _prefixName;
};

class SpawningPoolManager : public Singleton<SpawningPoolManager> {
    CRAB_DECLARE_COMPONENT(SpawningPoolManager)
public:
    SpawningPoolManager() : m_DefaultInUseParent(0), m_PooledParent(0) {}
    void load(LoadContext& ctx, const Node& d);
    void continueOnDestroy();
    // prefab: reference to the prefab's component of type T (as serialized); position 0 = keep the prefab position
    template <class T> T* GetInstance(const ObjRef& prefab, Transform* newParentTransform, const Vec3* position = 0) {
        Component* c = getInstance(prefab, newParentTransform, position);
        return c && c->typeInfo()->isA(&T::s_type) ? static_cast<T*>(c) : 0;
    }
    void ReturnToPool(Component* component);
private:
    Component* getInstance(const ObjRef& prefab, Transform* newParentTransform, const Vec3* position);
    SpawningPool* GetOrCreateAssociatedPool(const ObjRef& originalPrefab);
    Transform* m_DefaultInUseParent;
    Transform* m_PooledParent;
    std::map<ObjRef, SpawningPool*> m_AvailablePools;
    std::map<u32, ObjRef> m_InstanceIdsToPrefabTypes;
};

// ISpawningPoolBehaviourExt.ReturnToSpawningPool
void return_to_spawning_pool(Component* behaviour);

} // namespace crab

#endif
