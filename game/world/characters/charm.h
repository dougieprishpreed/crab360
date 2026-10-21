// World.Characters.ACharmController / EnemyCharmController: charming enemies into allies.  A charm controller
// belongs to a character (its Owner); CharmedBy is who charmed that character (enemies only).
#ifndef CRAB_CHARM_H
#define CRAB_CHARM_H

#include "attackable.h"
#include "../../tde/tde.h"

namespace crab {

class AIDetectionController;
class EnemyPassiveCharmController;

class ACharmController : public Component {
    CRAB_DECLARE_COMPONENT(ACharmController)
public:
    ACharmController() : m_charmedBy(0), CurrentFocusedAttackableEntity(0), m_bound(false) {}
    void start();
    void onDestroy();
    void onDisable();

    const std::vector<AIDetectionController*>& CurrentCharmedAllies() const { return _currentCharmedAllies; }
    virtual int CurrentNumCharmedEnemies() const { return (int)_currentCharmedAllies.size(); }
    virtual StatCharacter* CharmedBy() const { return m_charmedBy; }
    StatCharacter* RootCharmedBy() const;
    virtual StatCharacter* Owner() const = 0;
    virtual int GetMaxNumCharmableEnemies() const = 0;
    bool IsAtCharmLimit() const { return GetMaxNumCharmableEnemies() <= CurrentNumCharmedEnemies(); }

    bool TryCharmIgnoringChances(AIDetectionController* enemy, bool ignoreCurrentCharmCapLimit, bool allowCharmingBossesOutsideOfWildWildWorld = false);
    bool IsEnemyCharmable(AIDetectionController* enemy, bool ignoreCurrentCharmCapLimit = false, bool allowCharmingBossesOutsideOfWildWildWorld = false);
    void StopCharming(AIDetectionController* enemy);

    Event1<AIDetectionController*> CharmedEnemy;
    Event1<AIDetectionController*> UncharmedEnemy;
    IAttackableEntity* CurrentFocusedAttackableEntity;
protected:
    virtual void SetCharmedBy(StatCharacter* c) { m_charmedBy = c; }
    virtual bool IsWorthCheckingToAvoidDamageFromEntity() const { return CurrentNumCharmedEnemies() > 0; }
    virtual bool CanIgnoreDamageFromIAttackableEntity(IAttackableEntity* e) const;
    virtual bool DoCharmEnemy(AIDetectionController* enemy);
    virtual void OnLostCharmedAlly(AIDetectionController* enemy);
    virtual void RespondToBeingHit(IAttackableEntity* attacker, const HitResponseInfo& hit);
    void GuaranteeMinimumAggroTowardsTarget(AIDetectionController* ally, IAttackableEntity* target, float minAggro);
    static float CalculateAggroToAlliesAddOnBeingHit(const HitResponseInfo& hit);
    void removeAlly(AIDetectionController* enemy);
    std::vector<AIDetectionController*> _currentCharmedAllies;
    std::vector<Ref<GameObject> > _charmedAllyGameObjects;
private:
    void ForceSetAggroStateForCharmedAllyToNearestEnemy(AIDetectionController* ally);
    void OnCharmedEnemyDied(Health* health);
    void OnTookHit(const HitResponseInfo& hit);
    static bool CanIgnoreDamageFromTargetCallback(void* ctx, GameObject* target);
    StatCharacter* m_charmedBy;
    Ref<Health> m_ownerHealth;
    bool m_bound;
};

class EnemyCharmController : public ACharmController {
    CRAB_DECLARE_COMPONENT(EnemyCharmController)
public:
    EnemyCharmController() : _passiveCharmController(0), _aiDetectionController(0), _maxNumCharmedEnemies(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onDestroy();
    EnemyPassiveCharmController* PassiveCharmController() const { return _passiveCharmController; }
    AIDetectionController* aiDetectionController() const { return _aiDetectionController; }
    StatCharacter* Owner() const;
    bool IsCharmed() const { return CharmedBy() != 0; }
    bool IsCharmedByPlayer() const;
    bool TrySetCharmedByCharacter(StatCharacter* charmer);
    void ForceCharmedByCharacter(StatCharacter* charmer);
    int GetMaxNumCharmableEnemies() const { return _maxNumCharmedEnemies; }
    Event1<StatCharacter*> OnCharmedByChanged;
protected:
    void SetCharmedBy(StatCharacter* c);
    bool IsWorthCheckingToAvoidDamageFromEntity() const;
    bool CanIgnoreDamageFromIAttackableEntity(IAttackableEntity* e) const;
private:
    void stopCharmerCharming();
    EnemyPassiveCharmController* _passiveCharmController;
    AIDetectionController* _aiDetectionController;
    int _maxNumCharmedEnemies;
};

} // namespace crab

#endif
