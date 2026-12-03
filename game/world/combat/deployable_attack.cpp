#include "deployable_attack.h"
#include "../characters/stat_character.h"
#include "../ai/ai_detection.h"
#include "../characters/enemies/enemies.h"
#include "../mapgen/map_generator.h"
#include "../../audio/audio_manager.h"
#include <math.h>

namespace crab {

// Random.onUnitSphere projected on the xy plane
static Vec2 random_on_unit_sphere_xy() {
    float z = Random::range(-1.0f, 1.0f);
    float t = Random::range(0.0f, 6.2831853f);
    float r = sqrtf(crab_max(0.0f, 1.0f - z * z));
    return Vec2(r * cosf(t), r * sinf(t));
}

// the AI target of the attack's owner (the AIDetectionController above the owner)
static AIDetectionController* owner_ai(IAttackableEntity* owner) {
    GameObject* go = owner ? owner->EntityGameObject() : 0;
    return go ? go->getComponentInParent<AIDetectionController>() : 0;
}

// ======================================================================= ADeployableAttackController
CRAB_DEFINE_COMPONENT(ADeployableAttackController, Component)

StatCharacter* ADeployableAttackController::CharmedBy() const {
    IAttackableEntity* o = OwnerCharacter();
    return o ? o->CharmedBy() : 0;
}

StatCharacter* ADeployableAttackController::RootCharmedBy() const {
    IAttackableEntity* o = OwnerCharacter();
    return o ? o->RootCharmedBy() : 0;
}

bool ADeployableAttackController::IsCharmed() const { return CharmedBy() != 0; }

bool ADeployableAttackController::IsCharmedByPlayer() const {
    StatCharacter* c = CharmedBy();
    return c && c->IsPlayerCharacter();
}

Health* ADeployableAttackController::GetHealth() const {
    IAttackableEntity* o = OwnerCharacter();
    return o ? o->EntityHealth() : 0;
}

// an enemy owner is attackable through its AIDetectionController
void ADeployableAttackController::InitAttack(Character* owner) {
    IAttackableEntity* e = dynamic_cast<IAttackableEntity*>(owner);
    if (!e) {
        BasicEnemyCharacter* enemy = dynamic_cast<BasicEnemyCharacter*>(owner);
        e = enemy ? enemy->detection() : 0;
    }
    if (!e && owner) CRAB_LOG("[%s] Owner character %s is not IAttackableEntity\n", typeInfo()->name, owner->name());
    m_ownerCharacter = EntityRef(e);
    DoInitAttack(owner);
}

// ======================================================================= ADetermineSpawnPosition
CRAB_DEFINE_COMPONENT(ADetermineSpawnPosition, Component)
CRAB_DEFINE_COMPONENT(ExplicitPosition_DetermineSpawnPosition, ADetermineSpawnPosition)
CRAB_DEFINE_COMPONENT(AIAimAtTarget_DetermineSpawnPosition, ADetermineSpawnPosition)
CRAB_DEFINE_COMPONENT(SpawnInRadiusAroundTarget_DetermineSpawnPosition, ADetermineSpawnPosition)
CRAB_REGISTER_SCRIPT(ExplicitPosition_DetermineSpawnPosition,
                     "World.Evolutions.Abilities.Attacks.DetermineSpawnPosition.ExplicitPosition_DetermineSpawnPosition")
CRAB_REGISTER_SCRIPT(AIAimAtTarget_DetermineSpawnPosition,
                     "World.Evolutions.Abilities.Attacks.DetermineSpawnPosition.AIAimAtTarget_DetermineSpawnPosition")
CRAB_REGISTER_SCRIPT(SpawnInRadiusAroundTarget_DetermineSpawnPosition,
                     "World.Evolutions.Abilities.Attacks.DetermineSpawnPosition.SpawnInRadiusAroundTarget_DetermineSpawnPosition")

void ExplicitPosition_DetermineSpawnPosition::load(LoadContext& ctx, const Node& d) {
    static const Key kPos("_spawnPosition");
    _spawnPosition = ctx.get<Transform>(d[kPos]);
}

Vec2 ExplicitPosition_DetermineSpawnPosition::DetermineSpawnPosition(CharacterDeployableAttack*) {
    if (!_spawnPosition) return Vec2();
    Vec3 p = _spawnPosition->position();
    return Vec2(p.x, p.y);
}

void AIAimAtTarget_DetermineSpawnPosition::load(LoadContext&, const Node& d) {
    static const Key kMax("_maxDistanceToTarget"), kRand("_useRandomOffset"), kOff("_offset"), kRange("_randomOffsetRangeFromTarget");
    _maxDistanceToTarget = d[kMax].asFloat(4);
    _useRandomOffset = d[kRand].asBool();
    _offset = d[kOff].asVec2();
    _randomOffsetRangeFromTarget = d[kRange].asVec2(Vec2(0, 1));
}

Vec2 AIAimAtTarget_DetermineSpawnPosition::CalculateOffset() const {
    if (!_useRandomOffset) return _offset;
    float r = Random::range(_randomOffsetRangeFromTarget.x, _randomOffsetRangeFromTarget.y);
    return random_on_unit_sphere_xy() * r;
}

// (an AI-only component: the game throws when a player attack uses it)
Vec2 AIAimAtTarget_DetermineSpawnPosition::DetermineSpawnPosition(CharacterDeployableAttack* attack) {
    IAttackableEntity* owner = attack ? attack->AttackableEntityOwner() : 0;
    Transform* ot = owner ? owner->EntityTransform() : 0;
    if (!ot) return Vec2();
    Vec3 o3 = ot->position();
    Vec2 own(o3.x, o3.y);
    if (owner->IsPlayer()) {
        CRAB_LOG("[%s] Unable to use this component for a Player Attack\n", typeInfo()->name);
        return own;
    }
    AIDetectionController* det = owner_ai(owner);
    if (!det) return own;
    Vec2 p;
    IAttackableEntity* target = det->CurrentAttackTarget();
    Transform* tt = target ? target->EntityTransform() : 0;
    if (!tt) p = own + Random::insideUnitCircle() * _maxDistanceToTarget;
    else {
        Vec3 t3 = tt->position();
        p = Vec2(t3.x, t3.y);
    }
    if ((p - own).length() < _maxDistanceToTarget) return p;
    return own + (p - own).normalized() * _maxDistanceToTarget + CalculateOffset();
}

void SpawnInRadiusAroundTarget_DetermineSpawnPosition::load(LoadContext&, const Node& d) {
    static const Key kRange("_rangeSurroundingTarget"), kAvoid("_terrainTypesToTryToAvoid");
    _rangeSurroundingTarget = d[kRange].asVec2(Vec2(5, 10));
    Node avoid = d[kAvoid];
    _terrainTypesToTryToAvoid.clear();
    for (u32 i = 0; i < avoid.size(); ++i) _terrainTypesToTryToAvoid.push_back(avoid.i32(i));
}

Vec2 SpawnInRadiusAroundTarget_DetermineSpawnPosition::GetRandomPosition(const Vec2& targetPosition, float radiusOfTarget) const {
    float r = Random::range(_rangeSurroundingTarget.x, _rangeSurroundingTarget.y);
    return targetPosition + random_on_unit_sphere_xy() * (r + radiusOfTarget);
}

// (an AI-only component: the game throws when a player attack uses it)
Vec2 SpawnInRadiusAroundTarget_DetermineSpawnPosition::DetermineSpawnPosition(CharacterDeployableAttack* attack) {
    IAttackableEntity* owner = attack ? attack->AttackableEntityOwner() : 0;
    Transform* ot = owner ? owner->EntityTransform() : 0;
    if (!ot) return Vec2();
    Vec3 o3 = ot->position();
    Vec2 own(o3.x, o3.y);
    if (owner->IsPlayer()) {
        CRAB_LOG("[%s] Unable to use this component for a Player Attack\n", typeInfo()->name);
        return own;
    }
    AIDetectionController* det = owner_ai(owner);
    if (!det) return own;
    Vec2 center = own;
    float radius = 0;
    if (IAttackableEntity* target = det->CurrentAttackTarget()) {
        if (Transform* tt = target->EntityTransform()) {
            Vec3 t3 = tt->position();
            center = Vec2(t3.x, t3.y);
        }
        radius = target->EntityRadius();
    }
    MapGenerator* map = MapGenerator::instance();
    for (int tries = 0; tries < 10; ++tries) {
        Vec2 p = GetRandomPosition(center, radius);
        if (_terrainTypesToTryToAvoid.empty()) return p;
        if (!map) return own;
        int terrain = 0;
        map->TryGetExistingTerrainTypeAtCell(map->GetGridCellIdFromWorldPos(p), terrain, 0);
        bool avoid = false;
        for (u32 i = 0; i < _terrainTypesToTryToAvoid.size() && !avoid; ++i) avoid = _terrainTypesToTryToAvoid[i] == terrain;
        if (!avoid) return p;
    }
    return own;
}

// ======================================================================= CharacterDeployableAttack
CRAB_DEFINE_COMPONENT(CharacterDeployableAttack, EICCharacterAttack)
CRAB_REGISTER_SCRIPT(CharacterDeployableAttack, "World.Evolutions.Abilities.Attacks.CharacterDeployableAttack")

CharacterDeployableAttack::CharacterDeployableAttack()
    : _determineSpawnPoint(0), _attackIntroAnimationTelegraphingDuration(0.4f), _additionalAttackTelegraphingDuration(0),
      _attackDurationAfterDeploying(0.2f), _attackAudioDriver(0), _attackInProgress(false) {}

void CharacterDeployableAttack::load(LoadContext& ctx, const Node& d) {
    EICCharacterAttack::load(ctx, d);
    static const Key kPrefab("_attackPrefab"), kSpawn("_determineSpawnPoint"), kIntro("_attackIntroAnimationTelegraphingDuration"),
        kAdd("_additionalAttackTelegraphingDuration"), kAfter("_attackDurationAfterDeploying"), kStarted("_onAttackStarted"),
        kFinished("_onAttackFinished"), kAudio("_attackAudioDriver");
    _attackPrefab = d[kPrefab].asRef();
    _determineSpawnPoint = ctx.get<ADetermineSpawnPosition>(d[kSpawn]);
    _attackIntroAnimationTelegraphingDuration = d[kIntro].asFloat(0.4f);
    _additionalAttackTelegraphingDuration = d[kAdd].asFloat();
    _attackDurationAfterDeploying = d[kAfter].asFloat(0.2f);
    _onAttackStarted.load(ctx, d[kStarted]);
    _onAttackFinished.load(ctx, d[kFinished]);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
}

// C#: CharacterDeployableAttack.OnDestroy (the bindings go when it is disabled, before it is destroyed)
void CharacterDeployableAttack::onDisable() {
    EICCharacterAttack::onDisable();
    if (!_attackInProgress) return;
    _attackInProgress = false;
    if (_attackAudioDriver) _attackAudioDriver->FinishAttackSfx();
}

void CharacterDeployableAttack::TurnWeaponOff() {
    Weapon::TurnWeaponOff();
    _attackInProgress = false;
    if (_attackAudioDriver) _attackAudioDriver->FinishAttackSfx();
}

// the game stores the range and throws NotImplementedException: deployables take their damage from their own modifiers
void CharacterDeployableAttack::SetDamage(const Vec2& damageRange) {
    _damage = damageRange;
    CRAB_LOG("[%s] SetDamage: Not yet implemented for %s\n", typeInfo()->name, gameObject()->name());
}

void CharacterDeployableAttack::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (listener) _hitHealthDamageableListeners.push_back(listener);
}

void CharacterDeployableAttack::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    for (u32 i = 0; i < _hitHealthDamageableListeners.size(); ++i)
        if (_hitHealthDamageableListeners[i] == listener) { _hitHealthDamageableListeners.erase(_hitHealthDamageableListeners.begin() + i); return; }
}

// CharacterDeployableAttack.CoCreateDeployable: deploy, then one frame
class DeployableCreateCo : public Coroutine<CharacterDeployableAttack> {
public:
    explicit DeployableCreateCo(CharacterDeployableAttack* a) : Coroutine<CharacterDeployableAttack>(a) {}
    bool resume(CharacterDeployableAttack* a) {
        if (state != 0) return false;
        if (!a->_determineSpawnPoint) return false;
        a->m_lastDeployedPosition = a->_determineSpawnPoint->DetermineSpawnPosition(a);
        SpawningPoolManager* pool = SpawningPoolManager::instance();
        if (!pool) return false;
        Vec3 pos(a->m_lastDeployedPosition.x, a->m_lastDeployedPosition.y, 0);
        ADeployableAttackController* d = pool->GetInstance<ADeployableAttackController>(a->_attackPrefab, 0, &pos);
        if (!d) return false;
        d->ContextualDeathTip = a->_contextualDeathTip;
        for (u32 i = 0; i < a->_hitHealthDamageableListeners.size(); ++i) d->ListenForHitHealthDamageable(a->_hitHealthDamageableListeners[i]);
        d->InitAttack(a->Owner());
        state = 1;
        waitFrame();
        return true;
    }
};

Task* CharacterDeployableAttack::CoCreateDeployable() { return new DeployableCreateCo(this); }

// CharacterDeployableAttack.CoLaunchAttack: telegraph, deploy, recover
class DeployableLaunchAttackCo : public AttackCoroutine<CharacterDeployableAttack> {
public:
    explicit DeployableLaunchAttackCo(CharacterDeployableAttack* a) : AttackCoroutine<CharacterDeployableAttack>(a) {}
    bool run(CharacterDeployableAttack* a) {
        switch (state) {
        case 0:
            if (a->_attackInProgress) return false;
            a->_attackInProgress = true;
            a->_onAttackStarted.invoke();
            if (a->_attackAudioDriver) {
                a->_attackAudioDriver->SetOwner(a->StatCharacterOwner(), 0);
                a->_attackAudioDriver->StartAttackAnimationSfx();
            }
            state = 1;
            waitForSeconds(a->_additionalAttackTelegraphingDuration + a->_attackIntroAnimationTelegraphingDuration);
            return true;
        case 1:
            if (!a->_attackInProgress) return finish(a);
            a->StartAttackMainLoop();
            state = 2;
            if (m_create.start(a->CoCreateDeployable())) { waitFrame(); return true; }
            return deployed(a);
        case 2:
            if (m_create.step(Time::deltaTime)) { waitFrame(); return true; }
            return deployed(a);
        case 3:
            return finish(a);
        }
        return false;
    }
private:
    bool deployed(CharacterDeployableAttack* a) {
        if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackDamageAreaEnabledSfx();
        state = 3;
        waitForSeconds(a->_attackDurationAfterDeploying);
        return true;
    }
    bool finish(CharacterDeployableAttack* a) {
        a->_attackInProgress = false;
        if (a->_attackAudioDriver) a->_attackAudioDriver->FinishAttackSfx();
        a->_onAttackFinished.invoke();
        a->MarkAttackFinished();
        return false;
    }
    NestedCoroutine m_create;
};

Task* CharacterDeployableAttack::CoLaunchAttack() { return new DeployableLaunchAttackCo(this); }

} // namespace crab
