// World.Characters.IAttackableEntity and friends: what the AI can see, attack, flee from or eat.
#ifndef CRAB_ATTACKABLE_H
#define CRAB_ATTACKABLE_H

#include "../../core/csharp.h"

namespace crab {

class StatCharacter;
class Health;
class WorldMapGridCellTrackable;
class AIDetectionController;
class APreventBeingAttackedOnSight;
class EdibleItemConsumer;

enum ECharacterType { CharacterType_None = 0, CharacterType_Player = 1, CharacterType_AI_NormalEnemy = 2, CharacterType_AI_RegularBoss = 3,
                      CharacterType_AI_FinalBoss = 4 };

// IAttackableEntity (and the IMonoBehaviour members the AI uses through it)
class IAttackableEntity {
public:
    virtual ~IAttackableEntity() {}
    virtual Component* EntityComponent() const = 0;          // the MonoBehaviour implementing the interface
    GameObject* EntityGameObject() const { Component* c = EntityComponent(); return c ? c->gameObject() : 0; }
    Transform* EntityTransform() const { Component* c = EntityComponent(); return c ? c->transform() : 0; }
    bool EntityIsActiveAndEnabled() const { Component* c = EntityComponent(); return c && !c->isDestroyed() && c->isActiveAndEnabled(); }
    virtual int ApexRank() const = 0;
    virtual bool ShouldConsiderFleeingFrom() const { return true; }
    virtual int EntityCharacterType() const = 0;              // CharacterType (TDE Character already has that field)
    virtual bool IsPlayer() const { return false; }
    virtual StatCharacter* CharmedBy() const = 0;
    virtual StatCharacter* RootCharmedBy() const = 0;
    virtual bool IsCharmed() const = 0;
    virtual bool IsCharmedByPlayer() const = 0;
    virtual StatCharacter* EntityStatCharacter() const = 0;
    virtual int EnemyArchetype() const = 0;
    virtual int EnemyRank() const = 0;
    virtual Health* EntityHealth() const = 0;
    virtual float EntityRadius() const = 0;
    virtual WorldMapGridCellTrackable* EntityGridCellTrackable() const = 0;
    // EContextualDeathTips the death screen may show when this entity killed the player (0: none)
    virtual const std::vector<int>* ContextualDeathTips() const { return 0; }
    virtual const std::vector<APreventBeingAttackedOnSight*>& PreventBeingAttackedOnSight() const;
};

// IOwnedByAttackableEntity: projectiles, deployables... whose hits count as their owner's
class IOwnedByAttackableEntity {
public:
    virtual ~IOwnedByAttackableEntity() {}
    virtual IAttackableEntity* OwnerAttackableEntity() const = 0;
    virtual bool IsConsideredAPhysicalContactAttack() const = 0;
};

// C#: GameObjectExtensions.TryGetIAttackableEntity: the entity on this object or a parent, else an owned object's owner
IAttackableEntity* try_get_attackable(GameObject* go);
// NonAllocExtensions.GetComponentNonAlloc<IAttackableEntity>: only this object
IAttackableEntity* get_attackable(GameObject* go);

// A weak handle: the entity pointer plus a reference that notices when its object is destroyed
struct EntityRef {
    IAttackableEntity* p;
    Ref<GameObject> go;
    EntityRef() : p(0) {}
    explicit EntityRef(IAttackableEntity* e) : p(e), go(e ? e->EntityGameObject() : 0) {}
    bool valid() const { return p && go.valid(); }
    IAttackableEntity* get() const { return valid() ? p : 0; }
};

// World.Items.ISeeminglyEdibleItem (EdibleItem, mimic fruit)
class ISeeminglyEdibleItem {
public:
    virtual ~ISeeminglyEdibleItem() {}
    virtual Component* EdibleComponent() const = 0;
    GameObject* EdibleGameObject() const { Component* c = EdibleComponent(); return c ? c->gameObject() : 0; }
    bool EdibleIsActiveAndEnabled() const { Component* c = EdibleComponent(); return c && !c->isDestroyed() && c->isActiveAndEnabled(); }
    virtual int EdibleType() const = 0;
    virtual int EdibleCurrentState() const = 0;
    virtual int EdibleNumBitesRemaining() const = 0;
    virtual int Rarity() const = 0;
    virtual bool CanBeEatenByAi() const = 0;
    virtual IAttackableEntity* PickedUpBy() const = 0;
    bool IsOnGround() const { return PickedUpBy() == 0; }
    virtual bool IsMimicFruit() const { return false; }
    // TryEat / TryPickup / TryPutdown
    virtual bool EdibleTryEat(EdibleItemConsumer* consumer) = 0;
    virtual bool TryPickup(IAttackableEntity* entity) = 0;
    virtual bool TryPutdown(IAttackableEntity* entity) = 0;
};
ISeeminglyEdibleItem* get_edible(GameObject* go);

// World.AI.PreventBeingAttackedOnSight.APreventBeingAttackedOnSight: stops AIs from attacking on first sight
class APreventBeingAttackedOnSight : public Component {
    CRAB_DECLARE_COMPONENT(APreventBeingAttackedOnSight)
public:
    APreventBeingAttackedOnSight() : _owner(0) {}
    void awake();
    virtual bool ShouldPreventBeingAttackedOnSight(AIDetectionController* attacker) = 0;
protected:
    StatCharacter* _owner;
};

class PoisonousSkin_PreventBeingAttackedOnSight : public APreventBeingAttackedOnSight {
    CRAB_DECLARE_COMPONENT(PoisonousSkin_PreventBeingAttackedOnSight)
public:
    PoisonousSkin_PreventBeingAttackedOnSight() : _minPoisonResistanceNeededToAttackOnSight(0.5f) {}
    void load(LoadContext& ctx, const Node& d);
    bool ShouldPreventBeingAttackedOnSight(AIDetectionController* attacker);
private:
    float _minPoisonResistanceNeededToAttackOnSight;
};

} // namespace crab

#endif
