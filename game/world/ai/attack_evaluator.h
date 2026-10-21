// World.CustomTDEAbilities.AttackEvaluator: utility scoring of an enemy attack (CanUseAttack_Conditional picks the
// attack with the best score).  The evaluator sums the scores of its [SerializeReference] conditions; any condition
// can veto the attack (PreventAttackBeingUsed).
#ifndef CRAB_ATTACK_EVALUATOR_H
#define CRAB_ATTACK_EVALUATOR_H

#include "../../core/csharp.h"

namespace crab {

class EnemyAttackManager;
class EICCharacterAttack;

enum EUtilityEvaluatorUseType { Utility_Allow = 0, Utility_PreventAttackBeingUsed = 1 };

class AUtilityEvaluatorCondition {
public:
    AUtilityEvaluatorCondition() : _evaluatorEnabled(true) {}
    virtual ~AUtilityEvaluatorCondition() {}
    virtual void load(const Node& d);
    bool EvaluatorEnabled() const { return _evaluatorEnabled; }
    virtual int EvaluateUtility(EnemyAttackManager* attackManager, EICCharacterAttack* associatedAttack, float& utilityValue) = 0;
    // [SerializeReference] factory (class name without namespace); null for unknown classes
    static AUtilityEvaluatorCondition* Create(const char* cls);
private:
    bool _evaluatorEnabled;
};

class AttackUtilityEvaluator : public Component {
    CRAB_DECLARE_COMPONENT(AttackUtilityEvaluator)
public:
    AttackUtilityEvaluator() : _associatedAttack(0), m_attackManager(0) {}
    ~AttackUtilityEvaluator();
    void load(LoadContext& ctx, const Node& d);
    void Init(EnemyAttackManager* attackManager) { m_attackManager = attackManager; }
    void SetAttackManager(EnemyAttackManager* attackManager) { m_attackManager = attackManager; }
    bool TryGetUtilityValue(float& score);
protected:
    EICCharacterAttack* _associatedAttack;
    std::vector<AUtilityEvaluatorCondition*> _evaluatorConditions;
    EnemyAttackManager* m_attackManager;
};

} // namespace crab

#endif
