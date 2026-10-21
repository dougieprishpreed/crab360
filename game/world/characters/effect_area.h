// World.Characters.EffectArea: the player's area of effect ring.  Abilities that work around the player register as
// users (the ring shows while at least one is registered); it tracks the enemies and trees inside it.
#ifndef CRAB_EFFECT_AREA_H
#define CRAB_EFFECT_AREA_H

#include "../../core/csharp.h"
#include "attackable.h"
#include <set>
#include "../mapgen/map_elements.h"

namespace crab {

class AMapElement;
class CircleCollider2D;
class SpriteRenderer;

// World.Characters.IAreaOfEffectUser
class IAreaOfEffectUser {
public:
    virtual ~IAreaOfEffectUser() {}
};

class EffectArea : public Component {
    CRAB_DECLARE_COMPONENT(EffectArea)
public:
    EffectArea() : _spriteRenderer(0), _animator(0), _circleCollider(0), m_boundStats(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void onTriggerEnter2D(Collider2D* otherCollider);
    void onTriggerExit2D(Collider2D* otherCollider);

    void GetEnemiesWithinArea(std::vector<IAttackableEntity*>& out) const;
    void GetTreesWithinArea(std::vector<AMapElement*>& out) const;
    void RegisterUser(IAreaOfEffectUser* user);
    void UnregisterUser(IAreaOfEffectUser* user);
    float GetAreaRadius() const;
    // the enemies inside, nearest first
    void GetSortedEnemiesWithinArea(std::vector<IAttackableEntity*>& enemyList) const;

    Event1<IAttackableEntity*> OnEnemyEnteredArea;
    Event1<IAttackableEntity*> OnEnemyExitedArea;
private:
    void BindPlayerStats();
    void UnbindPlayerStats();
    void RefreshVisuals();
    void ChangeEffectAreaSize();
    SpriteRenderer* _spriteRenderer;
    Animator* _animator;
    CircleCollider2D* _circleCollider;
    std::set<IAreaOfEffectUser*> _activeAreaOfEffectUsers;
    std::vector<EntityRef> _enemiesWithinArea;
    std::vector<Ref<AMapElement> > _treesWithinArea;
    bool m_boundStats;
};

} // namespace crab

#endif
