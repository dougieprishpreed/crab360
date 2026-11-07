// World.Characters.PlayerCharmController: the player's allies.  How many the Social stat allows, the chance to charm
// an enemy, the stats each ally lends the player while it lives, the courted ally (Courting) and its orders.
// World.Characters.CourtedGoToLocationMarker: the marker where the courted ally was sent.
#ifndef CRAB_PLAYER_CHARM_H
#define CRAB_PLAYER_CHARM_H

#include "charm.h"
#include "../stats/stats.h"
#include "../../../engine/ui/localization.h"

namespace crab {

class PlayerCharacter;
class CourtedGoToLocationMarker;
struct MMDamageTakenEvent;

class PlayerCharmController : public ACharmController {
    CRAB_DECLARE_COMPONENT(PlayerCharmController)
public:
    PlayerCharmController();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onDestroy();
    void onDisable();
    void update();
    StatCharacter* Owner() const;
    AIDetectionController* CourtedAlly() const { return __courtedAlly.get(); }
    void SetCourtedAlly(AIDetectionController* value);
    bool HasCourtedAlly() const;
    int AdditionalCharmLimit() const { return __additionalCharmLimit; }
    void SetAdditionalCharmLimit(int value);
    Event1<int> AdditionalCharmLimitChanged;
    int GetMaxNumCharmableEnemies() const;
    bool TryCharm(AIDetectionController* enemy, float charmChanceMultiplier = 1, bool ignoreCurrentCharmCapLimit = false);
    float GetCharmChance(bool enemyIsAlpha, bool isBoss, bool isTracked, float charmChanceMultiplier = 1,
                         float additionalEnemyResistanceModifier = 0) const;
    float GetRegularEnemyCharmChance() const { return GetCharmChance(false, false, false, 1, 0); }
    float GetAlphaEnemyCharmChance() const { return GetCharmChance(true, false, false, 1, 0); }
    void OnMMEvent(const MMDamageTakenEvent& eventData);
    void ForceCourtedAllyToMoveToLocation(const Vec2& posOfMoveToLocation);
    void ClearCourtedAllyForceToMoveToLocation();
    void ForceCourtedAllyToAttackCharacterUntilDeath(IAttackableEntity* attackableEntity);
    void RefreshAlliesAttackTarget();
    CourtedGoToLocationMarker* CourtedGoToLocationMarkerInstance();
protected:
    bool DoCharmEnemy(AIDetectionController* enemy);
    void OnLostCharmedAlly(AIDetectionController* enemy);
    bool IsWorthCheckingToAvoidDamageFromEntity() const;
    bool CanIgnoreDamageFromIAttackableEntity(IAttackableEntity* attackableEntity) const;
    void RespondToBeingHit(IAttackableEntity* attacker, const HitResponseInfo& hitResponseInfo);
private:
    enum { OPPORTUNISTIC = 20, OPPORTUNISTIC_MULTIPLIER = 2 };
    void TryUnlockAchievements();
    void ApplyStatChanges(AIDetectionController* enemy);
    void RemoveStatChanges(AIDetectionController* enemy);
    void OnEnemyStartedTargettingPlayer(AIDetectionController* enemy);
    void ApplyMinimumAggroForAllCharmedAllies(IAttackableEntity* enemy, float minAggro);
    void OnBlockingBrambleCreated(u32 blockingBrambleId);
    void TeleportIntoBrambleIfPossible(AIDetectionController* ally, const Vec2& targetPosition);
    void unbindEvents();
    PlayerCharacter* _playerCharacter;
    LocalizedStringRef _charmedAllyCount;
    ObjRef _courtedGoToLocationMarkerPrefab;
    Ref<CourtedGoToLocationMarker> __courtedGoToLocationMarkerInstance;
    Ref<AIDetectionController> __courtedAlly;
    float _alphaCharmStatGainMultiplier;
    std::map<AIDetectionController*, std::vector<StatChangedResult> > _enemyStatChanges;
    int __additionalCharmLimit;
    float _delayUntilShowingNumAlliesChange;
    float _timeRemainingUntilShowingNumAlliesUpdate;
    bool m_targetingBound, m_brambleBound, m_damageListening;
};

// PlayerCharacter._playerCharmController
PlayerCharmController* player_charm_controller();

class CourtedGoToLocationMarker : public Component {
    CRAB_DECLARE_COMPONENT(CourtedGoToLocationMarker)
public:
    void SetPosition(const Vec2& position);
    void Hide() { gameObject()->setActive(false); }
    void onTriggerEnter2D(Collider2D* other);
};

} // namespace crab

#endif
