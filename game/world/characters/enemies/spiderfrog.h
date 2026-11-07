// World.Characters.Enemies.Spiderfrog: the spiderfrog's camouflage.  Idling (or moving, if its data allows) and with
// nobody to attack, it may blend into the ground now and then, more likely on grass or in foliage; hidden it can't be
// seen or passively charmed, stays put and waits for prey to come close, then strikes.  A hit or the end of its time
// reveals it.
#ifndef CRAB_SPIDERFROG_H
#define CRAB_SPIDERFROG_H

#include "../../../core/csharp.h"
#include "../passive_charm.h"
#include "../attackable.h"
#include <vector>

namespace crab {

class Animator;
class AIDetectionController;
class BasicEnemyCharacter;
class Collider2D;
struct HitResponseInfo;
namespace bd { class SharedVar; }

class CamouflageData_Spiderfrog : public ScriptableObject {
    CRAB_DECLARE_SO(CamouflageData_Spiderfrog)
public:
    CamouflageData_Spiderfrog();
    void load(const Node& d);
    Vec2 _timeToRemainCamouflagedRange;
    float _timeBeforeInitiatingAnAttack;
    float _maxDistanceInZoneAllowedToInitiateAnAttack;
    Vec2 _timeNeededIdlingBeforeStartingCheckToCamouflageRange;
    Vec2 _cooldownUntilNextCamouflagedRange;
    Vec2 _cooldownBeforeNextIdleCamouflageAttempt;
    float _chanceToCamouflageWhenOnGrass, _chanceToCamouflageWhenOnOtherTerrain;
    float _chanceToCamouflageMultiplierWhenOnFoliage;
    bool _canMoveWhileCamouflaged;
    bool _canCamouflageWhileFleeing;
    float _chanceToCamouflageWhileFleeingMultiplier;
    bool _canCamouflageWhileMovingTowardsFood;
    float _chanceToCamouflageWhileMovingTowardsFood;
    float _minDistanceToFoodToAllowCamouflage;
};

class Camouflage_Spiderfrog : public Component, public IPreventPassiveCharming {
    CRAB_DECLARE_COMPONENT(Camouflage_Spiderfrog)
public:
    Camouflage_Spiderfrog();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void onEnable();
    void onDisable();
    void lateUpdate();
    int updateFlags() const { return WANT_LATE_UPDATE; }
    void onTriggerEnter2D(Collider2D* other);
    void onTriggerExit2D(Collider2D* other);
    bool IsHiding() const;
private:
    bool HasInitialisedBt() const;
    void OnAiBtReady();
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    bool TryGetValidAttackTarget(EntityRef& attackableEntity);
    bool IsValidHiddenAttackTarget(IAttackableEntity* attackableEntity);
    void SetIsHiding(bool value);

    CamouflageData_Spiderfrog* _data;
    Animator* _animator;
    AIDetectionController* _aIDetectionController;
    bd::SharedVar* _canWanderBtVar;
    BasicEnemyCharacter* _statCharacter;
    float _timeEnteredCamouflage;
    float _timeToUncamouflage;
    float _timeWhenCanNextCamouflage;
    float _timeToAllowCamouflagingAfterLastStartedBeingIdle;
    EntityRef _attackableEntityToAttack;
    float _timeToAttackPotentialTarget;
    std::vector<Ref<Collider2D> > _touchingFoliage;
    Ref<Health> m_boundHealth;
    bool m_btReadyBound;
};

} // namespace crab

#endif
