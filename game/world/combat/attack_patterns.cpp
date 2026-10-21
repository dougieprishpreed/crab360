#include "attack_patterns.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../mapgen/seeds.h"
#include "../../audio/audio_manager.h"
#include <string.h>

namespace crab {

namespace {
// ChanceHelpers.PureRandom
struct PureRandomFloats : public IRandomFloatProvider {
    float nextFloat() { return Random::value(); }
};

// WaitForSeconds as a nested step
class WaitForSecondsTask : public Task {
public:
    explicit WaitForSecondsTask(float seconds) : m_left(seconds > 0 ? seconds : 1e-6f), m_started(false) {}
    bool step(float dt) {
        if (!m_started) { m_started = true; return false; }
        m_left -= dt;
        return m_left <= 0;
    }
private:
    float m_left;
    bool m_started;
};
}

// ======================================================================= modifiers
ARegularAttackPatternModifier* ARegularAttackPatternModifier::Create(const char* cls) {
    if (!cls) return 0;
    if (!strcmp(cls, "ShowWarningArea_AttackPatternModifier")) return new ShowWarningArea_AttackPatternModifier();
    if (!strcmp(cls, "EnableDamageArea_AttackPatternModifier")) return new EnableDamageArea_AttackPatternModifier();
    if (!strcmp(cls, "DisableAttackArea_AttackPatternModifier")) return new DisableAttackArea_AttackPatternModifier();
    if (!strcmp(cls, "WaitForFixedTime_AttackPatternModifier")) return new WaitForFixedTime_AttackPatternModifier();
    if (!strcmp(cls, "CommentRegular_AttackPatternModifier")) return new CommentRegular_AttackPatternModifier();
    return 0;
}

void ARegularAlterAttackArea_AttackPatternModifier::load(const Node& d) {
    static const Key kIdx("_attackAreaIndices");
    Node idx = d[kIdx];
    _attackAreaIndices.clear();
    for (u32 i = 0; i < idx.size(); ++i) _attackAreaIndices.push_back(idx.i32(i));
}

// each area's step finishes at once, so the whole list is applied in one go
Task* ARegularAlterAttackArea_AttackPatternModifier::CoRun(IRegularAttackPatternUser* user) {
    if (!user) return 0;
    int maxAttackArea = user->MaxNumberOfAttackArea();
    for (u32 i = 0; i < _attackAreaIndices.size(); ++i) {
        int index = _attackAreaIndices[i];
        AttackArea* area = index < maxAttackArea ? user->GetAttackArea(index) : 0;
        if (area) CoRunOnAttackArea(user, (int)i, area);
        else CRAB_LOG("attack pattern: no attack area %d on %s\n", index, user->PatternUserName());
    }
    return 0;
}

void DisableAttackArea_AttackPatternModifier::CoRunOnAttackArea(IRegularAttackPatternUser*, int, AttackArea* attackArea) {
    attackArea->SetCurrentState(AttackArea::Disabled);
}

void EnableDamageArea_AttackPatternModifier::CoRunOnAttackArea(IRegularAttackPatternUser*, int, AttackArea* attackArea) {
    attackArea->SetCurrentState(AttackArea::Damaging);
}

void ShowWarningArea_AttackPatternModifier::CoRunOnAttackArea(IRegularAttackPatternUser*, int, AttackArea* attackArea) {
    attackArea->SetCurrentState(AttackArea::Warning);
}

void WaitForFixedTime_AttackPatternModifier::load(const Node& d) {
    static const Key kD("_durationToWait");
    _durationToWait = d[kD].asFloat();
}

Task* WaitForFixedTime_AttackPatternModifier::CoRun(IRegularAttackPatternUser*) { return new WaitForSecondsTask(_durationToWait); }

// ======================================================================= RegularAttackPattern
CRAB_DEFINE_SO(RegularAttackPattern, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(RegularAttackPattern, "World.Evolutions.Abilities.Attacks.AttackPatterns.RegularAttackPattern")

RegularAttackPattern::~RegularAttackPattern() {
    for (u32 i = 0; i < _attacks.size(); ++i) delete _attacks[i];
}

void RegularAttackPattern::load(const Node& d) {
    static const Key kAttacks("_attacks");
    for (u32 i = 0; i < _attacks.size(); ++i) delete _attacks[i];
    _attacks.clear();
    Node list = d[kAttacks];
    for (u32 i = 0; i < list.size(); ++i) {
        ManagedRef r = resolve_managed_ref(d, list.at(i));
        if (!r.valid()) continue;
        ARegularAttackPatternModifier* m = ARegularAttackPatternModifier::Create(r.cls);
        if (!m) { CRAB_LOG("RegularAttackPattern: unknown modifier %s\n", r.cls); continue; }
        m->load(r.data);
        _attacks.push_back(m);
    }
}

// ======================================================================= RegularAttackPatternDataContainer
CRAB_DEFINE_SO(RegularAttackPatternDataContainer, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(RegularAttackPatternDataContainer, "World.Evolutions.Abilities.Attacks.AttackPatterns.RegularAttackPatternDataContainer")

void RegularAttackPatternDataContainer::load(const Node& d) {
    static const Key kList("_attackPatterns"), kEn("_isEnabled"), kW("_weightedChance"), kP("_regularAttackPattern");
    _attackPatterns.clear();
    Node list = d[kList];
    for (u32 i = 0; i < list.size(); ++i) {
        Node e = list.at(i);
        AttackPatternDataEntry entry;
        entry._isEnabled = e[kEn].asBool();
        entry._weightedChance = e[kW].asFloat();
        entry._regularAttackPattern = load_so<RegularAttackPattern>(e[kP]);
        _attackPatterns.push_back(entry);
    }
}

RegularAttackPattern* RegularAttackPatternDataContainer::GetRandomAttackPattern() const {
    if (_attackPatterns.empty()) return 0;
    std::vector<float> w;
    for (u32 i = 0; i < _attackPatterns.size(); ++i) w.push_back(_attackPatterns[i].GetWeightedChance());
    PureRandomFloats rnd;
    int k = pick_weighted(&w[0], (int)w.size(), rnd);
    return k >= 0 ? _attackPatterns[k]._regularAttackPattern : 0;
}

// ======================================================================= CharacterAttackPatternAttack
CRAB_DEFINE_COMPONENT(CharacterAttackPatternAttack, EICCharacterAttack)
CRAB_REGISTER_SCRIPT(CharacterAttackPatternAttack, "World.Evolutions.Abilities.Attacks.CharacterAttackPatternAttack")

CharacterAttackPatternAttack::CharacterAttackPatternAttack()
    : _attackPatternDataContainer(0), _initialDelay(0), _movementSpeedMultiplier(1), _attackInProgress(false), _attackAudioDriver(0) {}

void CharacterAttackPatternAttack::load(LoadContext& ctx, const Node& d) {
    EICCharacterAttack::load(ctx, d);
    static const Key kCont("_attackPatternDataContainer"), kAreas("_attackAreas"), kDelay("_initialDelay"), kMove("_movementSpeedMultiplier"),
        kAudio("_attackAudioDriver"), kStarted("_onAttackStarted"), kFinished("_onAttackFinished");
    _attackPatternDataContainer = load_so<RegularAttackPatternDataContainer>(d[kCont]);
    load_component_list(ctx, d[kAreas], _attackAreas);
    _initialDelay = d[kDelay].asFloat();
    _movementSpeedMultiplier = d[kMove].asFloat(1);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
    _onAttackStarted.load(ctx, d[kStarted]);
    _onAttackFinished.load(ctx, d[kFinished]);
}

// the areas hit for the owner, never the owner itself
void CharacterAttackPatternAttack::Initialization() {
    EICCharacterAttack::Initialization();
    Character* o = Owner();
    GameObject* healthGo = o && o->CharacterHealth ? o->CharacterHealth->gameObject() : 0;
    for (u32 i = 0; i < _attackAreas.size(); ++i) {
        AttackArea* a = _attackAreas[i];
        if (healthGo) a->IgnoreGameObject(healthGo);
        a->SetContextualDeathTip(_contextualDeathTip);
        a->SetDamage(StatCharacterOwner());
    }
}

void CharacterAttackPatternAttack::onDisable() {
    EICCharacterAttack::onDisable();
    CleanupAttack();
}

void CharacterAttackPatternAttack::TurnWeaponOff() {
    Weapon::TurnWeaponOff();
    CleanupAttack();
}

// back to normal speed; an attack still running stops with all its areas off
void CharacterAttackPatternAttack::CleanupAttack() {
    if (NavMeshController* nav = navMeshController()) nav->UnregisterMovementSpeedModifier(this);
    if (!_attackInProgress) return;
    _attackInProgress = false;
    if (_attackAudioDriver) _attackAudioDriver->FinishAttackSfx();
    for (u32 i = 0; i < _attackAreas.size(); ++i) _attackAreas[i]->SetCurrentState(AttackArea::Disabled);
    _onAttackFinished.invoke();
}

void CharacterAttackPatternAttack::SetDamage(const Vec2& damageRange) {
    for (u32 i = 0; i < _attackAreas.size(); ++i) _attackAreas[i]->SetDamage(damageRange);
}

void CharacterAttackPatternAttack::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    for (u32 i = 0; i < _attackAreas.size(); ++i) _attackAreas[i]->ListenForHitHealthDamageable(listener);
}

void CharacterAttackPatternAttack::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    for (u32 i = 0; i < _attackAreas.size(); ++i) _attackAreas[i]->UnlistenForHitHealthDamageable(listener);
}

// After _initialDelay, runs the steps of a randomly picked pattern one by one (moving at _movementSpeedMultiplier
// meanwhile).  A cleanup (weapon off, disable) stops it.
class PatternLaunchAttackCo : public AttackCoroutine<CharacterAttackPatternAttack> {
public:
    explicit PatternLaunchAttackCo(CharacterAttackPatternAttack* a)
        : AttackCoroutine<CharacterAttackPatternAttack>(a), m_pattern(0), m_nextIndexToRun(0) {}
    bool run(CharacterAttackPatternAttack* a) {
        switch (state) {
        case 0:
            if (a->_attackInProgress) return false;
            a->_attackInProgress = true;
            a->_onAttackStarted.invoke();
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackAnimationSfx();
            if (NavMeshController* nav = a->navMeshController()) {
                if (StatCharacter* o = a->StatCharacterOwner()) o->SetSprintMode(Sprint_None);
                nav->RegisterMovementSpeedModifier(a, a->_movementSpeedMultiplier);
            }
            state = 1;
            waitForSeconds(a->_initialDelay);
            return true;
        case 1:
            if (!a->_attackInProgress) return false;
            a->StartAttackMainLoop();
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackDamageAreaEnabledSfx();
            m_pattern = a->_attackPatternDataContainer ? a->_attackPatternDataContainer->GetRandomAttackPattern() : 0;
            if (!m_pattern) return false;
            m_nextIndexToRun = 0;
            return runSteps(a);
        case 2:
            if (!a->_attackInProgress) return false;
            if (m_current.step(Time::deltaTime)) { waitFrame(); return true; }
            ++m_nextIndexToRun;
            return runSteps(a);
        }
        return false;
    }
private:
    bool runSteps(CharacterAttackPatternAttack* a) {
        const std::vector<ARegularAttackPatternModifier*>& steps = m_pattern->Attacks();
        while (m_nextIndexToRun < (int)steps.size()) {
            if (!a->_attackInProgress) return false;
            Task* t = steps[m_nextIndexToRun]->CoRun(a);
            if (t && m_current.start(t)) {
                state = 2;
                waitFrame();
                return true;
            }
            ++m_nextIndexToRun;
        }
        a->CleanupAttack();
        a->MarkAttackFinished();
        return false;
    }
    RegularAttackPattern* m_pattern;
    int m_nextIndexToRun;
    NestedCoroutine m_current;
};

Task* CharacterAttackPatternAttack::CoLaunchAttack() { return new PatternLaunchAttackCo(this); }

} // namespace crab
