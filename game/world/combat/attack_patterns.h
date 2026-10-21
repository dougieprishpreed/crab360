// World.Evolutions.Abilities.Attacks.AttackPatterns: data-driven attacks made of a list of steps (modifiers) run
// one after another on a user's numbered attack areas.
//
//   RegularAttackPatternDataContainer -> weighted list of RegularAttackPatterns, one picked per attack
//   RegularAttackPattern              -> the [SerializeReference] list of ARegularAttackPatternModifiers
//   modifiers                         -> show warning / enable damage / disable on listed areas, wait, comment
//   CharacterAttackPatternAttack      -> the attack that runs a picked pattern (Pantther's spin)
#ifndef CRAB_ATTACK_PATTERNS_H
#define CRAB_ATTACK_PATTERNS_H

#include "combat.h"
#include "attack_helpers.h"

namespace crab {

// IRegularAttackPatternUser
class IRegularAttackPatternUser {
public:
    virtual ~IRegularAttackPatternUser() {}
    virtual int MaxNumberOfAttackArea() const = 0;
    virtual AttackArea* GetAttackArea(int index) const = 0;
    virtual const char* PatternUserName() const = 0;
};

// ------------------------------------------------------------------ modifiers
class ARegularAttackPatternModifier {
public:
    virtual ~ARegularAttackPatternModifier() {}
    virtual void load(const Node& d) { (void)d; }
    // the step's coroutine; 0 when it finishes at once
    virtual Task* CoRun(IRegularAttackPatternUser* user) = 0;
    static ARegularAttackPatternModifier* Create(const char* cls);
};

// runs CoRunOnAttackArea on each listed area in turn
class ARegularAlterAttackArea_AttackPatternModifier : public ARegularAttackPatternModifier {
public:
    void load(const Node& d);
    Task* CoRun(IRegularAttackPatternUser* user);
protected:
    virtual void CoRunOnAttackArea(IRegularAttackPatternUser* user, int index, AttackArea* attackArea) = 0;
    std::vector<int> _attackAreaIndices;
};

class CommentRegular_AttackPatternModifier : public ARegularAttackPatternModifier {
public:
    Task* CoRun(IRegularAttackPatternUser* user) { (void)user; return 0; }
};

class DisableAttackArea_AttackPatternModifier : public ARegularAlterAttackArea_AttackPatternModifier {
protected:
    void CoRunOnAttackArea(IRegularAttackPatternUser* user, int index, AttackArea* attackArea);
};

class EnableDamageArea_AttackPatternModifier : public ARegularAlterAttackArea_AttackPatternModifier {
protected:
    void CoRunOnAttackArea(IRegularAttackPatternUser* user, int index, AttackArea* attackArea);
};

class ShowWarningArea_AttackPatternModifier : public ARegularAlterAttackArea_AttackPatternModifier {
protected:
    void CoRunOnAttackArea(IRegularAttackPatternUser* user, int index, AttackArea* attackArea);
};

class WaitForFixedTime_AttackPatternModifier : public ARegularAttackPatternModifier {
public:
    WaitForFixedTime_AttackPatternModifier() : _durationToWait(0) {}
    void load(const Node& d);
    Task* CoRun(IRegularAttackPatternUser* user);
private:
    float _durationToWait;
};

// ------------------------------------------------------------------ patterns
class RegularAttackPattern : public ScriptableObject {
    CRAB_DECLARE_SO(RegularAttackPattern)
public:
    ~RegularAttackPattern();
    void load(const Node& d);
    const std::vector<ARegularAttackPatternModifier*>& Attacks() const { return _attacks; }
private:
    std::vector<ARegularAttackPatternModifier*> _attacks;
};

class RegularAttackPatternDataContainer : public ScriptableObject {
    CRAB_DECLARE_SO(RegularAttackPatternDataContainer)
public:
    void load(const Node& d);
    RegularAttackPattern* GetRandomAttackPattern() const;
private:
    // AttackPatternDataEntry: a disabled entry weighs nothing
    struct AttackPatternDataEntry {
        bool _isEnabled;
        float _weightedChance;
        RegularAttackPattern* _regularAttackPattern;
        float GetWeightedChance() const { return _isEnabled ? _weightedChance : 0.0f; }
    };
    std::vector<AttackPatternDataEntry> _attackPatterns;
};

// ------------------------------------------------------------------ CharacterAttackPatternAttack
class CharacterAttackPatternAttack : public EICCharacterAttack, public IRegularAttackPatternUser {
    CRAB_DECLARE_COMPONENT(CharacterAttackPatternAttack)
public:
    CharacterAttackPatternAttack();
    void load(LoadContext& ctx, const Node& d);
    void onDisable();
    void Initialization();
    void TurnWeaponOff();
    void SetDamage(const Vec2& damageRange);
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
    int MaxNumberOfAttackArea() const { return (int)_attackAreas.size(); }
    AttackArea* GetAttackArea(int index) const { return index >= 0 && index < (int)_attackAreas.size() ? _attackAreas[index] : 0; }
    const char* PatternUserName() const { return name(); }
protected:
    friend class PatternLaunchAttackCo;
    Task* CoLaunchAttack();
    void CleanupAttack();
    RegularAttackPatternDataContainer* _attackPatternDataContainer;
    std::vector<AttackArea*> _attackAreas;
    float _initialDelay;
    float _movementSpeedMultiplier;
    bool _attackInProgress;
    AttackAudioDriver* _attackAudioDriver;
    UnityEvent _onAttackStarted, _onAttackFinished;
};

} // namespace crab

#endif
