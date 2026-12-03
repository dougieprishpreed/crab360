#include "force_face_target.h"
#include "enemies.h"
#include "../../ai/ai_detection.h"
#include "../attackable.h"
#include "../../biomes/weather_cover.h"
#include "../../mapgen/map_generator.h"
#include "../../../tde/tde.h"

namespace crab {

CRAB_DEFINE_COMPONENT(ForceFaceTarget, Component)
CRAB_REGISTER_SCRIPT(ForceFaceTarget, "World.Characters.Enemies.ForceFaceTarget")
CRAB_DEFINE_COMPONENT(DynamicWeatherCover, Component)
CRAB_REGISTER_SCRIPT(DynamicWeatherCover, "World.Biomes.DynamicWeatherCover")

// ======================================================================= ForceFaceTarget
void ForceFaceTarget::load(LoadContext& ctx, const Node& d) {
    static const Key kAi("_aIDetectionController"), kAtk("_attackManager"), kOri("_orientation"), kTowards("_faceTowardsTarget"),
        kChase("_affectChasingAttackTarget"), kFlee("_affectFleeingTarget");
    _aIDetectionController = ctx.get<AIDetectionController>(d[kAi]);
    _attackManager = ctx.get<EnemyAttackManager>(d[kAtk]);
    _orientation = ctx.get<CharacterOrientation2D>(d[kOri]);
    _faceTowardsTarget = d[kTowards].asBool(true);
    _affectChasingAttackTarget = d[kChase].asBool(true);
    _affectFleeingTarget = d[kFlee].asBool(true);
}

void ForceFaceTarget::lateUpdate() {
    if (!_attackManager || !_aIDetectionController || _attackManager->IsCurrentlyAttacking()) return;
    if (_affectFleeingTarget)
        if (IAttackableEntity* flee = _aIDetectionController->CurrentFleeTarget()) {
            FaceTarget(flee->EntityTransform());
            return;
        }
    if (_affectChasingAttackTarget)
        if (IAttackableEntity* target = _aIDetectionController->CurrentAttackTarget()) FaceTarget(target->EntityTransform());
}

// east when the target is to the right (or level), west otherwise; the other way when facing away
void ForceFaceTarget::FaceTarget(Transform* target) {
    if (!target || !_orientation) return;
    bool east = (transform()->position().x <= target->position().x) == _faceTowardsTarget;
    _orientation->Face(east ? Character::East : Character::West);
}

// ======================================================================= DynamicWeatherCover
void DynamicWeatherCover::load(LoadContext& ctx, const Node& d) {
    static const Key kCover("_weatherCover"), kTrack("_gridCellTrackable");
    _weatherCover = ctx.get<WeatherCover>(d[kCover]);
    _gridCellTrackable = ctx.get<WorldMapGridCellTrackable>(d[kTrack]);
}

void DynamicWeatherCover::start() {
    if (!_gridCellTrackable) return;
    _gridCellTrackable->OnCurrentTerrainChanged.add<DynamicWeatherCover, &DynamicWeatherCover::OnTerrainChanged>(this);
    m_bound = true;
}

void DynamicWeatherCover::onDestroy() {
    if (m_bound && _gridCellTrackable) _gridCellTrackable->OnCurrentTerrainChanged.remove<DynamicWeatherCover, &DynamicWeatherCover::OnTerrainChanged>(this);
    m_bound = false;
}

// C#: DynamicWeatherCover.OnCurrentCustomRuleTileChanged (WeatherCover.ReEvaluateState inlined there)
void DynamicWeatherCover::OnTerrainChanged(WorldMapGridCellTrackable*, int) {
    if (_weatherCover) _weatherCover->ReEvaluateState();
}

// ======================================================================= PreventDamageFromSpiders
CRAB_DEFINE_COMPONENT(PreventDamageFromSpiders, Component)
CRAB_REGISTER_SCRIPT(PreventDamageFromSpiders, "World.Characters.Enemies.PreventDamageFromSpiders")

void PreventDamageFromSpiders::load(LoadContext& ctx, const Node& d) {
    static const Key kHealth("_health");
    _health = ctx.get<Health>(d[kHealth]);
}

void PreventDamageFromSpiders::start() {
    // C#: GetComponentInParent<IAttackableEntity>
    for (Transform* t = transform(); t && !_attackableEntity; t = t->parent())
        _attackableEntity = t->gameObject()->getInterface<IAttackableEntity>();
    if (!_health) return;
    _health->RegisterPreHit(this, 0);
    m_registered = _health;
}

// (the game never unregisters: the health dies with the same object)
void PreventDamageFromSpiders::onDestroy() {
    if (Health* h = m_registered.get()) h->UnregisterPreHit(this);
    m_registered.reset();
}

// a hit by an uncharmed spider (Spiderling, the SpiderCrabette bosses, the SpiderCrabette baby boss) does nothing,
// unless this creature is charmed
float PreventDamageFromSpiders::ModifyPreHit(float, float currentDamage, GameObject* instigator) {
    if (!instigator) return currentDamage;
    IAttackableEntity* attacker = try_get_attackable(instigator);
    if (!attacker || !_attackableEntity) return currentDamage;
    if (_attackableEntity->IsCharmed()) return currentDamage;
    GameObject* attackerGo = attacker->EntityGameObject();
    AIDetectionController* ai = attackerGo ? attackerGo->getComponentInParent<AIDetectionController>() : 0;
    if (!ai || ai->IsCharmed()) return currentDamage;
    int a = ai->EnemyArchetype();
    // C#: (uint)(a - 2000) > 2 && (uint)(a - 1040) > 2 && a != 5020
    if ((u32)(a - 2000) > 2u && (u32)(a - 1040) > 2u && a != 5020) return currentDamage;
    return 0.0f;
}

} // namespace crab
