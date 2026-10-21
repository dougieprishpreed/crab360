// World.AI.PackBehaviour: enemies of the same pack name group up when they see each other, share aggro and
// get bolder (attack apex range, aggressivity) the bigger the pack is.
#ifndef CRAB_PACK_H
#define CRAB_PACK_H

#include "../../tde/tde.h"
#include "../characters/attackable.h"

namespace crab {

class PackEntity;
class BasicEnemyCharacter;
namespace bd { class SharedVar; }

class PackEntityData : public ScriptableObject {
    CRAB_DECLARE_SO(PackEntityData)
public:
    PackEntityData() : _maxPackSize(5), _apexAttackRankIncreasePerAllyInPack(5), _packAttackChanceMultiplierIncreasePerAllyInPack(0.2f),
                       _reduceFleeingChanceIncreasePerAllyInPack(5), _autoAttackWhenTakingDamage(false), _damageTakenAggroMultiplierToAdd(0.5f) {}
    void load(const Node& d);
    float GetSpeedMultiplierByPackSize(int packSize) const;
    std::string _packName;
    int _maxPackSize, _apexAttackRankIncreasePerAllyInPack;
    float _packAttackChanceMultiplierIncreasePerAllyInPack;
    int _reduceFleeingChanceIncreasePerAllyInPack;
    std::vector<float> _speedMultiplierByPackSize;
    bool _autoAttackWhenTakingDamage;
    float _damageTakenAggroMultiplierToAdd;
};

class EntityPackGroup {
public:
    const std::vector<PackEntity*>& EntitiesInPack() const { return _entitiesInPack; }
    bool AddEntity(PackEntity* entity);
    bool RemoveEntity(PackEntity* entity);
    void FocusOnEntity(IAttackableEntity* entity);
    void AddAggroToEntity(IAttackableEntity* entity, float aggro);
    bool IsPartOfThePack(IAttackableEntity* potentialTarget) const;
    Event1<EntityPackGroup*> OnGroupChanged;
private:
    std::vector<PackEntity*> _entitiesInPack;
};

// World.AI.PackBehaviour.EntityPackManager (static)
struct EntityPackManager {
    static bool TryJoinPack(PackEntity* entity, PackEntity* otherEntity);
    static void LeavePack(PackEntity* entity);
    static void Reset();
};

class PackEntity : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(PackEntity)
public:
    PackEntity() : _packEntityData(0), PackGroup(0), m_enemy(0), _packSizeBtVar(0), _packEntitiesBtVar(0), m_tookHitBound(false), m_readyBound(false) {
        AbilityPermitted = true;
    }
    void load(LoadContext& ctx, const Node& d);
    void PreInitialization();
    void Initialization();
    void onEnable();
    void onDisable();
    void onDestroy();
    bool onObjectMessage(const char* fn, Object* arg);

    const std::string& PackName() const;
    int MaxPackSize() const { return _packEntityData ? _packEntityData->_maxPackSize : 0; }
    int ApexAttackIncreaseChance() const;
    float PackAttackChanceMultiplier() const;
    int ReduceFleeingChanceIncreasePerAllyInPack() const;
    float GetSpeedMultiplier() const;
    IAttackableEntity* AttackableEntity() const;
    int CurrentPackSize() const { return PackGroup ? (int)PackGroup->EntitiesInPack().size() : 1; }   // alone: a pack of one
    bool IsPartOfPack() const { return PackGroup && PackGroup->EntitiesInPack().size() > 1; }
    bool CheckIsInPack(IAttackableEntity* potentialTarget) const;
    void OnEnteredLoS(Collider2D* other);
    void AssociateToPack(EntityPackGroup* packGroup);
    PackEntityData* packEntityData() const { return _packEntityData; }
    EntityPackGroup* PackGroup;
    Event1<EntityPackGroup*> OnEntityPackGroupChanged;
private:
    int packCount() const { return PackGroup ? (int)PackGroup->EntitiesInPack().size() : 1; }
    void OnAiBtReady();
    void RefreshBehaviourTreeData();
    void OnGroupChangedCallback(EntityPackGroup* g);
    void OnCharmedByChanged(StatCharacter* charmedBy);
    void OnTookHit(const HitResponseInfo& hit);
    PackEntityData* _packEntityData;
    BasicEnemyCharacter* m_enemy;            // IEnemyCharacter
    bd::SharedVar* _packSizeBtVar;
    bd::SharedVar* _packEntitiesBtVar;
    bool m_tookHitBound, m_readyBound;
};

} // namespace crab

#endif
