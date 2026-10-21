// World.AI.Custom_BT_Support.UseCharacterAbility / World.Characters.Enemies: how enemies sprint.
//
//   AInjectAiCharacterAbilityIntoBT -> once the AI's behaviour tree is ready, puts a character ability into one of
//                                      its variables and configures the ability
//   InjectSprintAbilityDataIntoBT   -> the sprint dash, as "SprintAbility", with the enemy's sprint timings
//   AutoActivateSprinting           -> sprints while chasing or fleeing (within range), never while attacking
#ifndef CRAB_SPRINT_AI_H
#define CRAB_SPRINT_AI_H

#include "../../core/csharp.h"

namespace crab {

class AIDetectionController;
class EnemyAttackManager;
class IAttackableEntity;
class SprintDashCharacterAbility;

class AInjectAiCharacterAbilityIntoBT : public Component {
    CRAB_DECLARE_COMPONENT(AInjectAiCharacterAbilityIntoBT)
public:
    AInjectAiCharacterAbilityIntoBT() : _aiDetectionController(0), _characterAbility(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
protected:
    virtual const char* GetAbilityNameForBt() const = 0;
    virtual void SetData() = 0;
    void OnAiBtReady();
    AIDetectionController* _aiDetectionController;
    Component* _characterAbility;
};

class InjectSprintAbilityDataIntoBT : public AInjectAiCharacterAbilityIntoBT {
    CRAB_DECLARE_COMPONENT(InjectSprintAbilityDataIntoBT)
public:
    InjectSprintAbilityDataIntoBT() : _sprintDuration(0), _recoveryDuration(0), _cooldownAfterRecovery(0.1f) {}
    void load(LoadContext& ctx, const Node& d);
protected:
    const char* GetAbilityNameForBt() const { return "SprintAbility"; }
    void SetData();
private:
    float _sprintDuration, _recoveryDuration, _cooldownAfterRecovery;
};

class AutoActivateSprinting : public Component {
    CRAB_DECLARE_COMPONENT(AutoActivateSprinting)
public:
    AutoActivateSprinting()
        : _aIDetectionController(0), _attackManager(0), _affectChasingAttackTarget(false), _affectFleeingTarget(false),
          _requiresMinDistanceToActivate(false), _minDistanceToActivate(3) {}
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return WANT_LATE_UPDATE; }
    void lateUpdate();
private:
    bool IsWithinMinDistanceToActivate(IAttackableEntity* entity) const;
    void SetSprintMode(bool isSprinting);
    AIDetectionController* _aIDetectionController;
    EnemyAttackManager* _attackManager;
    bool _affectChasingAttackTarget, _affectFleeingTarget, _requiresMinDistanceToActivate;
    float _minDistanceToActivate;
};

} // namespace crab

#endif
