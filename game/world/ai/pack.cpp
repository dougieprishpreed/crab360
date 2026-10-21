#include "pack.h"
#include "ai_detection.h"
#include "../characters/charm.h"
#include "../characters/enemies/enemies.h"
#include "../../ai/bd/bd.h"
#include <algorithm>
#include <map>

namespace crab {

CRAB_DEFINE_SO(PackEntityData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(PackEntityData, "World.AI.PackBehaviour.PackEntityData")
CRAB_DEFINE_COMPONENT(PackEntity, CharacterAbility)
CRAB_REGISTER_SCRIPT(PackEntity, "World.AI.PackBehaviour.PackEntity")

// ---------------------------------------------------------------- PackEntityData
void PackEntityData::load(const Node& d) {
    static const Key kN("_packName"), kMax("_maxPackSize"), kApex("_apexAttackRankIncreasePerAllyInPack"),
        kChance("_packAttackChanceMultiplierIncreasePerAllyInPack"), kFlee("_reduceFleeingChanceIncreasePerAllyInPack"),
        kSpeed("_speedMultiplierByPackSize"), kAuto("_autoAttackWhenTakingDamage"), kAggro("_damageTakenAggroMultiplierToAdd");
    _packName = d[kN].asString();
    _maxPackSize = d[kMax].asInt(5);
    _apexAttackRankIncreasePerAllyInPack = d[kApex].asInt(5);
    _packAttackChanceMultiplierIncreasePerAllyInPack = d[kChance].asFloat(0.2f);
    _reduceFleeingChanceIncreasePerAllyInPack = d[kFlee].asInt(5);
    Node sp = d[kSpeed];
    for (u32 i = 0; i < sp.size(); ++i) _speedMultiplierByPackSize.push_back(sp.f32(i));
    _autoAttackWhenTakingDamage = d[kAuto].asBool();
    _damageTakenAggroMultiplierToAdd = d[kAggro].asFloat(0.5f);
}

float PackEntityData::GetSpeedMultiplierByPackSize(int packSize) const {
    if (_speedMultiplierByPackSize.empty()) return 1.0f;
    int i = crab_clamp(packSize - 1, 0, (int)_speedMultiplierByPackSize.size() - 1);
    return _speedMultiplierByPackSize[i];
}

// ---------------------------------------------------------------- EntityPackGroup
bool EntityPackGroup::AddEntity(PackEntity* entity) {
    if (!entity || std::find(_entitiesInPack.begin(), _entitiesInPack.end(), entity) != _entitiesInPack.end()) return false;
    _entitiesInPack.push_back(entity);
    OnGroupChanged.invoke(this);
    return true;
}

bool EntityPackGroup::RemoveEntity(PackEntity* entity) {
    std::vector<PackEntity*>::iterator it = std::find(_entitiesInPack.begin(), _entitiesInPack.end(), entity);
    if (!entity || it == _entitiesInPack.end()) return false;
    _entitiesInPack.erase(it);
    OnGroupChanged.invoke(this);
    return true;
}

static AIDetectionController* pack_member_ai(PackEntity* p) {
    BasicEnemyCharacter* e = p && !p->isDestroyed() ? p->gameObject()->getComponentInParent<BasicEnemyCharacter>() : 0;
    return e ? e->detection() : 0;
}

void EntityPackGroup::FocusOnEntity(IAttackableEntity* entity) {
    if (!entity) return;
    for (u32 i = 0; i < _entitiesInPack.size(); ++i) {
        PackEntity* p = _entitiesInPack[i];
        if (p->AttackableEntity() == entity) continue;
        if (AIDetectionController* ai = pack_member_ai(p)) ai->FocusAggroOnCharacter(entity);
    }
}

void EntityPackGroup::AddAggroToEntity(IAttackableEntity* entity, float aggro) {
    if (!entity) return;
    for (u32 i = 0; i < _entitiesInPack.size(); ++i)
        if (AIDetectionController* ai = pack_member_ai(_entitiesInPack[i])) ai->AddAggro(entity, aggro);
}

bool EntityPackGroup::IsPartOfThePack(IAttackableEntity* potentialTarget) const {
    if (!potentialTarget) return false;
    for (u32 i = 0; i < _entitiesInPack.size(); ++i)
        if (_entitiesInPack[i] && !_entitiesInPack[i]->isDestroyed() && _entitiesInPack[i]->AttackableEntity() == potentialTarget) return true;
    return false;
}

// ---------------------------------------------------------------- EntityPackManager
namespace {
std::map<PackEntity*, EntityPackGroup*>& registered_groups() {
    static std::map<PackEntity*, EntityPackGroup*> m;
    return m;
}
std::vector<EntityPackGroup*>& empty_groups() {
    static std::vector<EntityPackGroup*> v;
    return v;
}
EntityPackGroup* rent_group() {
    std::vector<EntityPackGroup*>& e = empty_groups();
    if (e.empty()) return new EntityPackGroup();
    EntityPackGroup* g = e.front();
    e.erase(e.begin());
    return g;
}
} // namespace

bool EntityPackManager::TryJoinPack(PackEntity* entity, PackEntity* other) {
    if (!entity || !other || !entity->packEntityData() || !other->packEntityData()) return false;
    if (entity->packEntityData()->_packName != other->packEntityData()->_packName) return false;
    std::map<PackEntity*, EntityPackGroup*>& reg = registered_groups();
    std::map<PackEntity*, EntityPackGroup*>::iterator it = reg.find(other);
    if (it != reg.end()) {
        EntityPackGroup* g = it->second;
        if ((int)g->EntitiesInPack().size() >= entity->packEntityData()->_maxPackSize) return false;
        g->AddEntity(entity);
        reg[entity] = g;
        entity->AssociateToPack(g);
        return true;
    }
    EntityPackGroup* g = rent_group();
    if (!g->AddEntity(entity)) return false;
    reg[entity] = g;
    entity->AssociateToPack(g);
    if (!g->AddEntity(other)) return false;
    reg[other] = g;
    other->AssociateToPack(g);
    return true;
}

void EntityPackManager::LeavePack(PackEntity* entity) {
    std::map<PackEntity*, EntityPackGroup*>& reg = registered_groups();
    std::map<PackEntity*, EntityPackGroup*>::iterator it = reg.find(entity);
    if (it != reg.end()) {
        EntityPackGroup* g = it->second;
        g->RemoveEntity(entity);
        reg.erase(it);
        if (g->EntitiesInPack().empty()) empty_groups().push_back(g);
    }
    if (entity) entity->AssociateToPack(0);
}

void EntityPackManager::Reset() { registered_groups().clear(); }

// ---------------------------------------------------------------- PackEntity
void PackEntity::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kData("_packEntityData");
    _packEntityData = load_so<PackEntityData>(d[kData]);
}

void PackEntity::PreInitialization() {
    CharacterAbility::PreInitialization();
    m_enemy = _character ? _character->getComponent<BasicEnemyCharacter>() : 0;
}

void PackEntity::Initialization() {
    CharacterAbility::Initialization();
    if (!m_enemy) return;
    if (EnemyCharmController* cc = m_enemy->detection() ? m_enemy->detection()->enemyCharmController() : 0)
        cc->OnCharmedByChanged.add<PackEntity, &PackEntity::OnCharmedByChanged>(this);
    if (_packEntityData && _packEntityData->_autoAttackWhenTakingDamage && _character && _character->CharacterHealth && !m_tookHitBound) {
        _character->CharacterHealth->OnTookHitInfo.add<PackEntity, &PackEntity::OnTookHit>(this);
        m_tookHitBound = true;
    }
}

void PackEntity::onDestroy() {
    if (m_tookHitBound && _character && _character->CharacterHealth) _character->CharacterHealth->OnTookHitInfo.remove<PackEntity, &PackEntity::OnTookHit>(this);
    m_tookHitBound = false;
    if (m_enemy && m_enemy->detection()) {
        if (EnemyCharmController* cc = m_enemy->detection()->enemyCharmController())
            cc->OnCharmedByChanged.remove<PackEntity, &PackEntity::OnCharmedByChanged>(this);
        if (m_readyBound) m_enemy->detection()->OnBehaviourTreeReady.remove<PackEntity, &PackEntity::OnAiBtReady>(this);
    }
    if (PackGroup) PackGroup->OnGroupChanged.remove<PackEntity, &PackEntity::OnGroupChangedCallback>(this);
}

// TriggerWhenBehaviourTreeReady: now if ready, else once it is
void PackEntity::onEnable() {
    AIDetectionController* ai = m_enemy ? m_enemy->detection() : 0;
    if (!ai) return;
    if (ai->HasInitializedBt()) OnAiBtReady();
    else if (!m_readyBound) {
        ai->OnBehaviourTreeReady.add<PackEntity, &PackEntity::OnAiBtReady>(this);
        m_readyBound = true;
    }
}

void PackEntity::onDisable() {
    EntityPackManager::LeavePack(this);
    AIDetectionController* ai = m_enemy ? m_enemy->detection() : 0;
    if (!ai) return;
    if (!ai->HasInitializedBt()) {
        _packSizeBtVar = 0;
        return;
    }
    if (_packSizeBtVar) _packSizeBtVar->i = 0;
    if (_packEntitiesBtVar) _packEntitiesBtVar->list.clear();
}

void PackEntity::OnAiBtReady() {
    AIDetectionController* ai = m_enemy ? m_enemy->detection() : 0;
    BehaviorTree* bt = ai ? ai->behaviourTree() : 0;
    if (!bt) return;
    _packSizeBtVar = bt->GetVariable("PackSize");
    _packEntitiesBtVar = bt->GetVariable("SurroundingPack");
    if (_packEntitiesBtVar) _packEntitiesBtVar->list.clear();
}

bool PackEntity::onObjectMessage(const char* fn, Object* arg) {
    if (strcmp(fn, "OnEnteredLoS") != 0) return false;
    OnEnteredLoS(dynamic_cast<Collider2D*>(arg));
    return true;
}

// another pack member of the same pack name came into view: group up (unless charmed)
void PackEntity::OnEnteredLoS(Collider2D* other) {
    if (PackGroup || !other) return;
    AIDetectionController* otherAi = other->gameObject()->getComponent<AIDetectionController>();
    PackEntity* otherEntity = otherAi ? otherAi->packEntity() : 0;
    if (!otherEntity || !otherEntity->_packEntityData || !_packEntityData) return;
    if (otherEntity->_packEntityData->_packName != _packEntityData->_packName) return;
    AIDetectionController* ai = m_enemy ? m_enemy->detection() : 0;
    EnemyCharmController* cc = ai ? ai->enemyCharmController() : 0;
    if (!cc || cc->IsCharmed()) return;
    EntityPackManager::TryJoinPack(this, otherEntity);
}

void PackEntity::AssociateToPack(EntityPackGroup* g) {
    if (g == PackGroup) return;
    if (PackGroup) PackGroup->OnGroupChanged.remove<PackEntity, &PackEntity::OnGroupChangedCallback>(this);
    PackGroup = g;
    if (PackGroup) PackGroup->OnGroupChanged.add<PackEntity, &PackEntity::OnGroupChangedCallback>(this);
    RefreshBehaviourTreeData();
    OnEntityPackGroupChanged.invoke(PackGroup);
}

// PackSize / SurroundingPack BT variables: the members' game objects
void PackEntity::RefreshBehaviourTreeData() {
    if (!_packEntitiesBtVar) return;
    _packEntitiesBtVar->list.clear();
    if (!PackGroup) {
        if (_packSizeBtVar) _packSizeBtVar->i = 0;
        return;
    }
    const std::vector<PackEntity*>& m = PackGroup->EntitiesInPack();
    for (u32 i = 0; i < m.size(); ++i)
        if (m[i] && !m[i]->isDestroyed()) _packEntitiesBtVar->list.push_back(Ref<GameObject>(m[i]->gameObject()));
    if (_packSizeBtVar) _packSizeBtVar->i = (int)_packEntitiesBtVar->list.size();
}

void PackEntity::OnGroupChangedCallback(EntityPackGroup*) {
    RefreshBehaviourTreeData();
    OnEntityPackGroupChanged.invoke(PackGroup);
}

void PackEntity::OnCharmedByChanged(StatCharacter* charmedBy) {
    if (PackGroup && PackGroup->EntitiesInPack().size() > 1 && charmedBy) EntityPackManager::LeavePack(this);
}

// the whole pack turns on whoever hurt a member
void PackEntity::OnTookHit(const HitResponseInfo& hit) {
    if (!PackGroup) return;
    IAttackableEntity* attacker = try_get_attackable(hit.Instigator);
    AIDetectionController* ai = m_enemy ? m_enemy->detection() : 0;
    if (!attacker || !ai || ai->IsAlly(attacker) || !_packEntityData) return;
    float dmg = hit.DamageActuallyTaken <= hit.RequestedDamage ? hit.RequestedDamage : hit.DamageActuallyTaken;
    PackGroup->AddAggroToEntity(attacker, _packEntityData->_damageTakenAggroMultiplierToAdd * dmg);
}

const std::string& PackEntity::PackName() const {
    static const std::string none;
    return _packEntityData ? _packEntityData->_packName : none;
}

int PackEntity::ApexAttackIncreaseChance() const {
    return _packEntityData ? (packCount() - 1) * _packEntityData->_apexAttackRankIncreasePerAllyInPack : 0;
}

float PackEntity::PackAttackChanceMultiplier() const {
    return _packEntityData ? (float)(packCount() - 1) * _packEntityData->_packAttackChanceMultiplierIncreasePerAllyInPack + 1.0f : 1.0f;
}

int PackEntity::ReduceFleeingChanceIncreasePerAllyInPack() const {
    return _packEntityData ? (packCount() - 1) * _packEntityData->_reduceFleeingChanceIncreasePerAllyInPack : 0;
}

float PackEntity::GetSpeedMultiplier() const { return _packEntityData ? _packEntityData->GetSpeedMultiplierByPackSize(packCount()) : 1.0f; }

IAttackableEntity* PackEntity::AttackableEntity() const { return m_enemy ? m_enemy->detection() : 0; }

bool PackEntity::CheckIsInPack(IAttackableEntity* potentialTarget) const {
    return PackGroup && PackGroup->EntitiesInPack().size() >= 2 && PackGroup->IsPartOfThePack(potentialTarget);
}

} // namespace crab
