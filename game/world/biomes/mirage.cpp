#include "mirage.h"
#include "weather.h"
#include "../camera/combat_camera.h"
#include "../characters/stat_character.h"
#include "../stats/stats.h"
#include "../world_events.h"
#include "../navigation/nav_grid.h"
#include "../../../engine/physics2d/physics2d.h"
#include "../../../engine/render/renderer2d.h"

namespace crab {

CRAB_DEFINE_COMPONENT(Mirage, AMapElement)
CRAB_REGISTER_SCRIPT(Mirage, "World.Biomes.Mirage")

void Mirage::load(LoadContext& ctx, const Node& d) {
    AMapElement::load(ctx, d);
    static const Key kReal("_realMapElement"), kPhys("_physicalcollider"), kPlayer("_miragePlayerTriggerCollider"),
        kEnemy("_mirageEnemyTriggerCollider"), kNav("_navMeshObstacle"), kSr("_affectedSpriteRenderers");
    _realMapElement = ctx.get<AMapElement>(d[kReal]);
    _physicalcollider = ctx.get<Collider2D>(d[kPhys]);
    _miragePlayerTriggerCollider = ctx.get<CircleCollider2D>(d[kPlayer]);
    _mirageEnemyTriggerCollider = ctx.get<Collider2D>(d[kEnemy]);
    _navMeshObstacle = ctx.get<NavMeshModifier>(d[kNav]);
    _affectedSpriteRenderers.clear();
    for (Node::Iter it = d[kSr].iter(); it.valid(); it.next())
        if (SpriteRenderer* sr = ctx.get<SpriteRenderer>(it.value())) _affectedSpriteRenderers.push_back(sr);
}

void Mirage::awake() {
    if (_miragePlayerTriggerCollider) _miragePlayerTriggerCollider->setEnabled(false);
    if (_mirageEnemyTriggerCollider) _mirageEnemyTriggerCollider->setEnabled(false);
    WorldEvents::PlayerRecoveredFromSeeingMirages.add<Mirage, &Mirage::OnPlayerRecoveredFromSeeingMirages>(this);
    m_bound = true;
}

void Mirage::onDestroy() {
    if (m_bound) WorldEvents::PlayerRecoveredFromSeeingMirages.remove<Mirage, &Mirage::OnPlayerRecoveredFromSeeingMirages>(this);
    m_bound = false;
}

float Mirage::RadiusOfSpaceToNextObjectNeeded() const { return _realMapElement ? _realMapElement->RadiusOfSpaceToNextObjectNeeded() : 0.0f; }
bool Mirage::CanBeRemovedByBramble() const { return _realMapElement ? _realMapElement->CanBeRemovedByBramble() : true; }

void Mirage::onDisable() {
    if (!m_isMirageEnabled) return;
    if (WeatherController* w = WeatherController::instance()) w->UnregisterMirage(this);
    ResetMirageIfNeeded();
    m_isMirageEnabled = false;
}

// the real element, its collider and its navmesh obstacle go quiet; the trigger colliders listen
void Mirage::StartMirage() {
    if (_physicalcollider) _physicalcollider->setEnabled(false);
    if (_navMeshObstacle) _navMeshObstacle->setEnabled(false);
    if (_realMapElement) _realMapElement->setEnabled(false);
    if (_miragePlayerTriggerCollider) _miragePlayerTriggerCollider->setEnabled(true);
    if (_mirageEnemyTriggerCollider) _mirageEnemyTriggerCollider->setEnabled(true);
    m_isMirageEnabled = true;
    ResetMirageIfNeeded();
    if (WeatherController* w = WeatherController::instance()) w->RegisterMirage(this);
}

void Mirage::StopMirage() {
    if (_physicalcollider) _physicalcollider->setEnabled(true);
    if (_navMeshObstacle) _navMeshObstacle->setEnabled(true);
    if (_realMapElement) _realMapElement->setEnabled(true);
    if (_miragePlayerTriggerCollider) _miragePlayerTriggerCollider->setEnabled(false);
    if (_mirageEnemyTriggerCollider) _mirageEnemyTriggerCollider->setEnabled(false);
    ResetMirageIfNeeded();
    if (!m_isMirageEnabled) return;
    if (WeatherController* w = WeatherController::instance()) w->UnregisterMirage(this);
    m_isMirageEnabled = false;
}

// the player no longer hot enough to see mirages: every mirage fades
void Mirage::OnPlayerRecoveredFromSeeingMirages() {
    if (!m_isMirageEnabled || !isActiveAndEnabled()) return;
    FadeMirageAway();
}

// the mirage leaves its region (nothing will be saved for it) and starts fading
void Mirage::FadeMirageAway() {
    if (m_hasFadeStartTime) return;
    if (MapGenerator* mg = MapGenerator::instance()) {
        Vec2 p = transform()->position2();
        GridCellId cell = mg->GetGridCellIdFromWorldPos(p);
        if (mg->GetRegionFromGridCellId(cell, false)) mg->UnassociateMapElementToRegion(this);
        else CRAB_LOG("[Mirage] Unable to find valid Region for %s at GridCell (%d, %d)\n", gameObject()->name().c_str(), cell.X, cell.Y);
    }
    _fadeStartTime = Time::time;
    m_hasFadeStartTime = true;
}

void Mirage::update() {
    if (!m_hasFadeStartTime || !m_isMirageEnabled) return;
    WeatherController* w = WeatherController::instance();
    float duration = w ? w->HeatwaveMirageFadeDuration() : 0.1f;
    float now = Time::time;
    if (_fadeStartTime + duration <= now) {
        StopMirage();
        return_to_spawning_pool(this);
        return;
    }
    SetFadeStrength(clamp01((now - _fadeStartTime) / duration));
}

void Mirage::OnReturnedBackToSpawningPool() {
    StopMirage();
    if (_realMapElement && _realMapElement != this) _realMapElement->OnReturnedBackToSpawningPool();
}

void Mirage::OnPulledFromSpawningPool() {
    StartMirage();
    if (_realMapElement && _realMapElement != this) _realMapElement->OnPulledFromSpawningPool();
    RecalculatePlayerTriggerColliderSize();
}

APersistentMapElementData* Mirage::GenerateMapElementData() {
    if (!_realMapElement) return 0;
    APersistentMapElementData* real = _realMapElement->GenerateMapElementData();
    if (!real) return 0;
    return new Mirage_FakePersistentData(transform(), real->TypeName(), real);
}

ObjRef Mirage_FakePersistentData::GetAssociatedPrefab() const {
    WeatherController* w = WeatherController::instance();
    return w ? w->FetchMirageUnderlyingPrefab(RealMapElementType) : ObjRef();
}

bool Mirage::onObjectMessage(const char* method, Object* arg) {
    if (strcmp(method, "OnTriggerEnter_Mirage") != 0) return AMapElement::onObjectMessage(method, arg);
    OnTriggerEnter_Mirage(dynamic_cast<Collider2D*>(arg));
    return true;
}

// the player walking into it, or an enemy while the mirage is in view, makes it fade
void Mirage::OnTriggerEnter_Mirage(Collider2D* other) {
    if (!enabled() || !m_isMirageEnabled || m_hasFadeStartTime || !other) return;
    StatCharacter* character = other->gameObject()->getComponent<StatCharacter>();
    if (!character) return;
    if (character->IsPlayerCharacter()) {
        FadeMirageAway();
        return;
    }
    CombatCamera* cc = CombatCamera::instance();
    if (cc && cc->CameraBounds().Contains(transform()->position())) FadeMirageAway();
}

// how near the player has to come: the base distance, more with senses, less with heat adaptation (their curves)
void Mirage::RecalculatePlayerTriggerColliderSize() {
    if (!_miragePlayerTriggerCollider) return;
    WeatherController* w = WeatherController::instance();
    PlayerStats* ps = PlayerStats::Instance();
    float radius = 0;
    if (PlayerCharacter::IsPlayerAlive() && w && ps) radius = w->MirageRevealDistance(ps->Senses.value(), ps->HeatAdaptation.value());
    _miragePlayerTriggerCollider->radius = radius;
    _miragePlayerTriggerCollider->markShapeDirty();
}

void Mirage::ResetMirageIfNeeded() {
    if (_hasSwappedMaterials && 0.0f < _lastSetFadeStrength) SetFadeStrength(0);
    m_hasFadeStartTime = false;
}

// _Fade on the renderers' own copies of the MirageFade material (C#-ok: Instantiate, the copies are the renderers'
// own fade values here)
void Mirage::SetFadeStrength(float strength) {
    _lastSetFadeStrength = strength;
    _hasSwappedMaterials = true;
    for (u32 i = 0; i < _affectedSpriteRenderers.size(); ++i) {
        SpriteRenderer* sr = _affectedSpriteRenderers[i];
        if (!sr) break;
        sr->setMirageFade(strength);
    }
}

} // namespace crab
