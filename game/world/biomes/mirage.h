// World.Biomes.Mirage: a map element seen through the heat that isn't there. The prefab is the real element (food
// spawner, tree, oasis...) with a Mirage on it; while the mirage is on, the real element, its collider and its
// navmesh obstacle are off. Coming close (the player, or an enemy in view) or cooling down makes it fade away
// (the MirageFade material), then it goes back to its pool.
#ifndef CRAB_MIRAGE_H
#define CRAB_MIRAGE_H

#include "../mapgen/map_elements.h"

namespace crab {

class Collider2D;
class CircleCollider2D;
class NavMeshModifier;

class Mirage : public AMapElement {
    CRAB_DECLARE_COMPONENT(Mirage)
public:
    Mirage()
        : _realMapElement(0), _physicalcollider(0), _miragePlayerTriggerCollider(0), _mirageEnemyTriggerCollider(0), _navMeshObstacle(0),
          _hasSwappedMaterials(false), m_isMirageEnabled(false), m_hasFadeStartTime(false), _fadeStartTime(0), _lastSetFadeStrength(0),
          m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onObjectMessage(const char* method, Object* arg);

    AMapElement* RealMapElement() const { return _realMapElement; }
    float RadiusOfSpaceToNextObjectNeeded() const;
    bool CanBeRemovedByBramble() const;
    bool IsMirageEnabled() const { return m_isMirageEnabled; }
    void StartMirage();
    void StopMirage();
    void OnTriggerEnter_Mirage(Collider2D* other);
    void OnPulledFromSpawningPool();
    void OnReturnedBackToSpawningPool();
    // the real element's data, wrapped (a mirage isn't regenerated: Mirage_FakePersistentData finds no prefab)
    APersistentMapElementData* GenerateMapElementData();

private:
    void OnPlayerRecoveredFromSeeingMirages();
    void FadeMirageAway();
    void RecalculatePlayerTriggerColliderSize();
    void ResetMirageIfNeeded();
    void SetFadeStrength(float strength);

    AMapElement* _realMapElement;
    Collider2D* _physicalcollider;
    CircleCollider2D* _miragePlayerTriggerCollider;
    Collider2D* _mirageEnemyTriggerCollider;
    NavMeshModifier* _navMeshObstacle;
    std::vector<SpriteRenderer*> _affectedSpriteRenderers;
    bool _hasSwappedMaterials;
    bool m_isMirageEnabled;
    bool m_hasFadeStartTime;
    float _fadeStartTime;
    float _lastSetFadeStrength;
    bool m_bound;
};

// World.Biomes.Mirage_FakePersistentData
class Mirage_FakePersistentData : public APersistentMapElementData {
public:
    Mirage_FakePersistentData(Transform* transform, const char* realMapElementType, APersistentMapElementData* realMapElementPersistentData)
        : APersistentMapElementData(transform), RealMapElementType(realMapElementType), RealMapElementPersistentData(realMapElementPersistentData) {}
    ~Mirage_FakePersistentData() { delete RealMapElementPersistentData; }
    int MapElement() const { return 1; }         // EMapElement.Mirage
    const char* TypeName() const { return "Mirage_FakePersistentData"; }
    const char* RealMapElementType;
    APersistentMapElementData* RealMapElementPersistentData;
protected:
    ObjRef GetAssociatedPrefab() const;
    void DoRegenerateMapElement(AMapElement*) {}
};

} // namespace crab

#endif
