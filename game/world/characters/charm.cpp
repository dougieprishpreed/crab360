#include "charm.h"
#include "stat_character.h"
#include "enemies/enemies.h"
#include "passive_charm.h"
#include "../ai/ai_detection.h"
#include "../ai/pack.h"
#include "../../meta/challenges.h"
#include <algorithm>
#include <float.h>

namespace crab {

CRAB_DEFINE_COMPONENT(ACharmController, Component)
CRAB_DEFINE_COMPONENT(EnemyCharmController, ACharmController)
CRAB_REGISTER_SCRIPT(EnemyCharmController, "World.Characters.Enemies.EnemyCharmController")

static ACharmController* charm_controller_of(StatCharacter* c) { return c ? c->CharmController() : 0; }

// ======================================================================= ACharmController
// CharmedBy, else the owner, followed up the chain of charmers (at most 6 links)
StatCharacter* ACharmController::RootCharmedBy() const {
    StatCharacter* root = CharmedBy() ? CharmedBy() : Owner();
    for (int i = 5; root && i >= 0; --i) {
        ACharmController* cc = charm_controller_of(root);
        StatCharacter* next = cc ? cc->CharmedBy() : 0;
        if (!next) break;
        root = next;
    }
    return root;
}

void ACharmController::start() {
    StatCharacter* owner = Owner();
    Health* h = owner ? owner->health() : 0;
    if (!h) return;
    h->CanIgnoreDamageFromTargetCallback = &ACharmController::CanIgnoreDamageFromTargetCallback;
    h->CanIgnoreDamageFromTargetContext = this;
    h->OnTookHitInfo.add<ACharmController, &ACharmController::OnTookHit>(this);
    m_ownerHealth = h;
    m_bound = true;
}

void ACharmController::onDestroy() {
    CharmedEnemy.clear();
    UncharmedEnemy.clear();
    if (m_bound && m_ownerHealth.valid()) {
        m_ownerHealth->OnTookHitInfo.remove<ACharmController, &ACharmController::OnTookHit>(this);
        if (m_ownerHealth->CanIgnoreDamageFromTargetContext == this) {
            m_ownerHealth->CanIgnoreDamageFromTargetCallback = 0;
            m_ownerHealth->CanIgnoreDamageFromTargetContext = 0;
        }
    }
    m_bound = false;
}

void ACharmController::onDisable() {
    CurrentFocusedAttackableEntity = 0;
    for (int i = (int)_currentCharmedAllies.size() - 1; i >= 0; --i) {
        AIDetectionController* ally = _currentCharmedAllies[i];
        if (!ally || ally->isDestroyed()) continue;
        EnemyCharmController* cc = ally->enemyCharmController();
        if (cc && cc->CharmedBy() == Owner()) cc->ForceCharmedByCharacter(0);
        OnLostCharmedAlly(ally);
        UncharmedEnemy.invoke(ally);
    }
    _currentCharmedAllies.clear();
    _charmedAllyGameObjects.clear();
}

bool ACharmController::CanIgnoreDamageFromTargetCallback(void* ctx, GameObject* target) {
    ACharmController* self = static_cast<ACharmController*>(ctx);
    if (!self->IsWorthCheckingToAvoidDamageFromEntity() || !target) return false;
    IAttackableEntity* e = try_get_attackable(target);
    return e && self->CanIgnoreDamageFromIAttackableEntity(e);
}

// allies don't hurt each other
bool ACharmController::CanIgnoreDamageFromIAttackableEntity(IAttackableEntity* e) const {
    GameObject* go = e ? e->EntityGameObject() : 0;
    if (!go) return false;
    for (u32 i = 0; i < _charmedAllyGameObjects.size(); ++i)
        if (_charmedAllyGameObjects[i].get() == go) return true;
    return false;
}

bool ACharmController::TryCharmIgnoringChances(AIDetectionController* enemy, bool ignoreCap, bool allowBosses) {
    return IsEnemyCharmable(enemy, ignoreCap, allowBosses) && DoCharmEnemy(enemy);
}

bool ACharmController::IsEnemyCharmable(AIDetectionController* enemy, bool ignoreCap, bool allowBosses) {
    EnemyCharmController* cc = enemy ? enemy->enemyCharmController() : 0;
    if (!cc || cc->CharmedBy() == Owner()) return false;
    if (!enemy->EntityHealth() || !enemy->EntityHealth()->IsAlive() || !enemy->EnemyCharacter()) return false;
    if (enemy->IsBossOrBabyBoss()) {
        // bosses only in the Wild Wild World challenge (or when explicitly allowed), and only wild ones
        if (!allowBosses && !ChallengeRuntimeManager::IsInChallenge(Challenge_WildWildWorld)) return false;
        if (enemy->bossEntity() && !enemy->bossEntityIsWild()) return false;
    }
    if (!ignoreCap && GetMaxNumCharmableEnemies() <= CurrentNumCharmedEnemies()) return false;
    return true;
}

void ACharmController::removeAlly(AIDetectionController* enemy) {
    std::vector<AIDetectionController*>::iterator it = std::find(_currentCharmedAllies.begin(), _currentCharmedAllies.end(), enemy);
    if (it != _currentCharmedAllies.end()) _currentCharmedAllies.erase(it);
    GameObject* go = enemy ? enemy->gameObject() : 0;
    for (u32 i = 0; i < _charmedAllyGameObjects.size(); ++i)
        if (_charmedAllyGameObjects[i].get() == go || !_charmedAllyGameObjects[i].valid()) {
            _charmedAllyGameObjects.erase(_charmedAllyGameObjects.begin() + i);
            break;
        }
}

void ACharmController::StopCharming(AIDetectionController* enemy) {
    if (!enemy || enemy->isDestroyed()) return;
    EnemyCharmController* cc = enemy->enemyCharmController();
    if (!cc) return;
    if (cc->CharmedBy() == Owner()) cc->ForceCharmedByCharacter(0);
    removeAlly(enemy);
    OnLostCharmedAlly(enemy);
    UncharmedEnemy.invoke(enemy);
}

bool ACharmController::DoCharmEnemy(AIDetectionController* enemy) {
    EnemyCharmController* cc = enemy ? enemy->enemyCharmController() : 0;
    if (!cc || !cc->TrySetCharmedByCharacter(Owner())) return false;
    _currentCharmedAllies.push_back(enemy);
    _charmedAllyGameObjects.push_back(Ref<GameObject>(enemy->gameObject()));
    if (Health* h = enemy->EntityHealth()) {
        h->OnDeath.remove<ACharmController, &ACharmController::OnCharmedEnemyDied>(this);
        h->OnDeath.add<ACharmController, &ACharmController::OnCharmedEnemyDied>(this);
    }
    ForceSetAggroStateForCharmedAllyToNearestEnemy(enemy);
    CharmedEnemy.invoke(enemy);
    return true;
}

// a new ally immediately goes for the nearest enemy that is attacking the owner
void ACharmController::ForceSetAggroStateForCharmedAllyToNearestEnemy(AIDetectionController* ally) {
    StatCharacter* owner = Owner();
    EnemyDirector* dir = EnemyDirector::instance();
    if (!owner || !dir) return;
    Vec2 ownerPos = owner->transform()->position2();
    AIDetectionController* nearest = 0;
    float best = FLT_MAX;
    const std::vector<Ref<BasicEnemyCharacter> >& es = dir->ActiveEnemies();
    for (u32 i = 0; i < es.size(); ++i) {
        BasicEnemyCharacter* e = es[i].get();
        AIDetectionController* d = e ? e->detection() : 0;
        if (!d) continue;
        EnemyCharmController* cc = d->enemyCharmController();
        if (!cc || cc->CharmedBy() == owner) continue;
        IAttackableEntity* target = d->CurrentAttackTarget();
        if (!target || target->EntityStatCharacter() != owner) continue;
        float dist = (d->transform()->position2() - ownerPos).length();
        if (dist < best) { best = dist; nearest = d; }
    }
    if (!nearest || !ally || ally->isDestroyed() || !ally->CanAttack() || !ally->EntityHealth() || !ally->EntityHealth()->IsAlive()) return;
    float apex = (float)nearest->ApexRank();
    float aggro = ally->GetCurrentAggro(nearest);
    if (aggro < apex) ally->AddAggro(nearest, crab_max(3.0f, apex - aggro));
}

void ACharmController::GuaranteeMinimumAggroTowardsTarget(AIDetectionController* ally, IAttackableEntity* target, float minAggro) {
    if (!ally || ally->isDestroyed() || !ally->CanAttack() || !ally->EntityHealth() || !ally->EntityHealth()->IsAlive() || !target) return;
    float apex = (float)target->ApexRank();
    float aggro = ally->GetCurrentAggro(target);
    if (aggro < apex) ally->AddAggro(target, crab_max(minAggro, apex - aggro));
}

void ACharmController::OnCharmedEnemyDied(Health* health) {
    for (int i = (int)_currentCharmedAllies.size() - 1; i >= 0; --i) {
        AIDetectionController* a = _currentCharmedAllies[i];
        if (!a || a->isDestroyed()) {
            _currentCharmedAllies.erase(_currentCharmedAllies.begin() + i);
            continue;
        }
        if (a->EntityHealth() != health) continue;
        removeAlly(a);
        OnLostCharmedAlly(a);
        UncharmedEnemy.invoke(a);
    }
}

void ACharmController::OnLostCharmedAlly(AIDetectionController* enemy) {
    if (enemy && !enemy->isDestroyed() && enemy->EntityHealth())
        enemy->EntityHealth()->OnDeath.remove<ACharmController, &ACharmController::OnCharmedEnemyDied>(this);
}

void ACharmController::OnTookHit(const HitResponseInfo& hit) {
    if (CurrentNumCharmedEnemies() == 0 || !hit.Instigator) return;
    IAttackableEntity* attacker = try_get_attackable(hit.Instigator);
    if (attacker) RespondToBeingHit(attacker, hit);
}

float ACharmController::CalculateAggroToAlliesAddOnBeingHit(const HitResponseInfo& hit) {
    return crab_max(crab_max(hit.DamageActuallyTaken, hit.RequestedDamage), 1.0f);
}

// the owner's allies turn on whoever hit it and stop fleeing from them
void ACharmController::RespondToBeingHit(IAttackableEntity* attacker, const HitResponseInfo& hit) {
    float aggro = CalculateAggroToAlliesAddOnBeingHit(hit);
    for (u32 i = 0; i < _currentCharmedAllies.size(); ++i) {
        AIDetectionController* a = _currentCharmedAllies[i];
        if (!a || a->isDestroyed()) continue;
        a->AddAggro(attacker, aggro);
        a->PreventFleeingFromTarget(attacker);
    }
}

// ======================================================================= EnemyCharmController
void EnemyCharmController::load(LoadContext& ctx, const Node& d) {
    static const Key kP("_passiveCharmController"), kA("_aiDetectionController"), kM("_maxNumCharmedEnemies");
    _passiveCharmController = ctx.get<EnemyPassiveCharmController>(d[kP]);
    _aiDetectionController = ctx.get<AIDetectionController>(d[kA]);
    _maxNumCharmedEnemies = d[kM].asInt();
}

StatCharacter* EnemyCharmController::Owner() const { return _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0; }

bool EnemyCharmController::IsCharmedByPlayer() const { return CharmedBy() && CharmedBy()->IsPlayerCharacter(); }

void EnemyCharmController::onDestroy() {
    ACharmController::onDestroy();
    OnCharmedByChanged.clear();
    ACharmController::SetCharmedBy(0);
}

// the Charmed status follows CharmedBy
void EnemyCharmController::SetCharmedBy(StatCharacter* c) {
    if (CharmedBy() == c) return;
    ACharmController::SetCharmedBy(c);
    StatCharacter* own = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    if (!own) return;
    if (!c) own->Status().RemoveStatus(Status_Charmed, this);
    else own->Status().AddStatus(Status_Charmed, this);
}

void EnemyCharmController::stopCharmerCharming() {
    StatCharacter* prev = CharmedBy();
    SetCharmedBy(0);
    if (ACharmController* cc = charm_controller_of(prev)) cc->StopCharming(_aiDetectionController);
}

bool EnemyCharmController::TrySetCharmedByCharacter(StatCharacter* charmer) {
    if (!charmer) return false;
    if (charmer == CharmedBy()) return true;
    stopCharmerCharming();
    SetCharmedBy(charmer);
    OnCharmedByChanged.invoke(charmer);
    return charmer == CharmedBy();
}

void EnemyCharmController::ForceCharmedByCharacter(StatCharacter* charmer) {
    if (charmer == CharmedBy()) return;
    stopCharmerCharming();
    SetCharmedBy(charmer);
    OnCharmedByChanged.invoke(charmer);
}

bool EnemyCharmController::IsWorthCheckingToAvoidDamageFromEntity() const {
    if (ACharmController::IsWorthCheckingToAvoidDamageFromEntity()) return true;
    if (CharmedBy()) return true;
    PackEntity* pack = _aiDetectionController ? _aiDetectionController->packEntity() : 0;
    return pack && pack->IsPartOfPack();
}

// no damage from the charmer (unless it's the player) nor from allies
bool EnemyCharmController::CanIgnoreDamageFromIAttackableEntity(IAttackableEntity* e) const {
    if (ACharmController::CanIgnoreDamageFromIAttackableEntity(e)) return true;
    if (CharmedBy()) {
        StatCharacter* root = RootCharmedBy();
        if (root && e && e->EntityGameObject() == root->gameObject()) return !root->IsPlayerCharacter();
    }
    return _aiDetectionController && _aiDetectionController->IsAlly(e);
}

} // namespace crab
