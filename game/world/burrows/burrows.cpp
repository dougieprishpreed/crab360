#include "burrows.h"
#include "../../meta/achievements.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../mapgen/map_generator.h"
#include "../time/time_manager.h"
#include "../world_events.h"
#include "../../ui/health_bars.h"
#include "../../ai/bd/bd.h"
#include "../../core/spawning_pool.h"
#include "../../../engine/anim/animator.h"
#include "../../../engine/physics2d/physics2d.h"
#include "../../../engine/scene/world.h"
#include <algorithm>
#include <cstdlib>

namespace crab {

static const char* DECAY_LEVEL_ANIM = "DecayLevel";
static const char* IS_IN_BURROW_ANIM = "IsInBurrow";
static const char* IS_CREATING_BURROW_ANIM = "IsCreatingBurrow";

// ======================================================================= Burrow
CRAB_DEFINE_COMPONENT(Burrow, AMapElement)
CRAB_REGISTER_SCRIPT(Burrow, "World.Burrows.Burrow")

Burrow::Burrow()
    : _animator(0), _decayLengthAtNormalPlayerSize(5), _decayEntryPenalty(0.05f), _maxDecayToApplyEntryPenalty(0.9f), _progressBar(0),
      _decayPercentage(0), _lvl1DecayMaxPercentage(0.3f), _lvl2DecayMaxPercentage(0.6f), _currentDecayLevel(0), _temperatureChangerData(0),
      _temperatureCloakingPriority(0) {}

void Burrow::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kOutline("_outline"), kLen("_decayLengthAtNormalPlayerSize"), kPen("_decayEntryPenalty"),
        kMaxPen("_maxDecayToApplyEntryPenalty"), kTimer("_decayTimerRoot"), kBar("_progressBar"), kCurve("_decayContributionPerSecondBasedOnPlayerSize"),
        kL1("_lvl1DecayMaxPercentage"), kL2("_lvl2DecayMaxPercentage"), kInter("_interactableRoot"), kTemp("_temperatureChangerData"),
        kPrio("_temperatureCloakingPriority");
    AMapElement::load(ctx, d);
    _animator = ctx.get<Animator>(d[kAnim]);
    _outline = ctx.gameObject(d[kOutline]);
    _decayLengthAtNormalPlayerSize = d[kLen].asFloat(5);
    _decayEntryPenalty = d[kPen].asFloat(0.05f);
    _maxDecayToApplyEntryPenalty = d[kMaxPen].asFloat(0.9f);
    _decayTimerRoot = ctx.gameObject(d[kTimer]);
    _progressBar = ctx.get<MMHealthBar>(d[kBar]);
    _decayContributionPerSecondBasedOnPlayerSize.load(d[kCurve]);
    _lvl1DecayMaxPercentage = d[kL1].asFloat(0.3f);
    _lvl2DecayMaxPercentage = d[kL2].asFloat(0.6f);
    _interactableRoot = ctx.gameObject(d[kInter]);
    _temperatureChangerData = load_so<TemperatureChangerData>(d[kTemp]);
    _temperatureCloakingPriority = d[kPrio].asInt();
}

bool Burrow::IsAvailable() const {
    return !isDestroyed() && isActiveAndEnabled() && !OccupyingCharacter() && _decayPercentage < 1.0f;
}

void Burrow::onEnable() {
    if (_outline.valid()) _outline->setActive(false);
    if (BurrowManager* bm = BurrowManager::instance()) bm->RegisterBurrow(this);
    if (_interactableRoot.valid()) _interactableRoot->setActive(false);
    if (_decayTimerRoot.valid()) _decayTimerRoot->setActive(false);
    SetDecayLevel(0);
    // C#-ok: GetRegionIdFromGridCellId, _associatedMapElements (MapGenerator::AssociateMapElementToRegion)
    if (MapGenerator* map = MapGenerator::instance()) map->AssociateMapElementToRegion(this, transform()->position2());
}

void Burrow::onDisable() {
    if (BurrowManager* bm = BurrowManager::instance()) bm->UnregisterBurrow(this);
    if (MapGenerator* map = MapGenerator::instance()) map->UnassociateMapElementToRegion(this);
}

void Burrow::onDestroy() {
    AMapElement::onDestroy();
    m_occupyingCharacter.reset();
}

// the occupant is moved into the burrow, can't be hurt, seen or chilled; the player's stay starts the decay timer
void Burrow::RegisterOccupyingCharacter(StatCharacter* character) {
    if (OccupyingCharacter()) {
        CRAB_LOG("Burrow: unable to register occupying character %s for %s: already occupied\n", character ? character->gameObject()->name().c_str() : "-",
                 gameObject()->name().c_str());
        return;
    }
    m_occupyingCharacter = character;
    if (!character || !character->health()) return;
    character->health()->Invulnerable = true;
    character->RegisterVisibilityCloaker(this);
    if (ACharacterThermometer* t = character->Thermometer()) t->RegisterTemperatureDamageCloaker(this);
    character->transform()->setPosition(transform()->position());
    if (character->IsPlayerCharacter()) {
        if (PlayerCharacter* p = PlayerCharacter::Instance()) p->SetInBurrow(this);
        if (_decayPercentage + _decayEntryPenalty < _maxDecayToApplyEntryPenalty) _decayPercentage += _decayEntryPenalty;
        if (_decayTimerRoot.valid()) _decayTimerRoot->setActive(true);
    }
    WorldEvents::BurrowOccupied.invoke(this, character);
    m_onInteractStateChanged.invoke(this);
}

void Burrow::UnregisterOccupyingCharacter(StatCharacter* character) {
    if (OccupyingCharacter() != character && OccupyingCharacter()) {
        CRAB_LOG("Burrow: unable to unregister character %s for %s as this burrow is occupied by %s\n",
                 character ? character->gameObject()->name().c_str() : "-", gameObject()->name().c_str(), OccupyingCharacter()->gameObject()->name().c_str());
        return;
    }
    if (!character || !character->health()) return;
    // C#-ok: get_NPCSAreInvincible, get_PlayerIsInvincible (debug options: off)
    character->health()->Invulnerable = false;
    character->UnregisterVisibilityCloaker(this);
    if (!OccupyingCharacter()) return;
    if (ACharacterThermometer* t = character->Thermometer()) t->UnregisterTemperatureDamageCloaker(this);
    if (character->IsPlayerCharacter()) {
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (!p) return;
        p->SetInBurrow(0);
        if (_decayTimerRoot.valid()) _decayTimerRoot->setActive(false);
    }
    m_occupyingCharacter.reset();
    WorldEvents::BurrowUnoccupied.invoke(this);
    m_onInteractStateChanged.invoke(this);
}

void Burrow::SetDecayLevel(int decayLevel) {
    _currentDecayLevel = decayLevel;
    if (_animator) _animator->setInteger(DECAY_LEVEL_ANIM, decayLevel);
}

void Burrow::SetHighlight(bool isHighlighted) {
    if (_outline.valid()) _outline->setActive(isHighlighted);
}

int Burrow::DecayLevelFor(float decay) const {
    if (decay < _lvl1DecayMaxPercentage) return 0;
    if (1.0f <= decay) return 3;
    return (_lvl2DecayMaxPercentage <= decay) + 1;
}

// the player can hide in a free burrow, or leave the one they're in, while standing or walking
bool Burrow::CanInteract() const {
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!IsAvailable() && (!p || OccupyingCharacter() != p)) return false;
    if (!p) return false;
    int state = p->MovementState.CurrentState;
    return state == CharacterStates::Walking || state == CharacterStates::Idle;
}

void Burrow::SetIsFocusedInteractable(bool isFocused) {
    if (_interactableRoot.valid()) _interactableRoot->setActive(isFocused);
}

void Burrow::InteractWithPlayer() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p) return;
    int state = p->MovementState.CurrentState;
    if (state != CharacterStates::Walking && state != CharacterStates::Idle) CRAB_LOG("Burrow: tried to interact without being able to\n");
    if (!IsAvailable() && OccupyingCharacter() == p) {
        UnregisterOccupyingCharacter(p);
        return;
    }
    RegisterOccupyingCharacter(p);
}

APersistentMapElementData* Burrow::GenerateMapElementData() { return new BurrowMapElement_PersistentData(transform(), _decayPercentage); }

// C#: DoRegenerateMapElement (the same as InitializeFromMapElementData)
void BurrowMapElement_PersistentData::DoRegenerateMapElement(AMapElement* mapElement) {
    if (mapElement && mapElement->typeInfo()->isA(&Burrow::s_type)) static_cast<Burrow*>(mapElement)->InitializeFromMapElementData(DecayPercentage);
}

void Burrow::InitializeFromMapElementData(float decayPercentage) {
    _decayPercentage = decayPercentage;
    if (1.0f <= _decayPercentage) {
        TryUnlockDecayAchievement(false);
        SetDecayLevel(3);
        _decayPercentage = 1.0f;
        if (_outline.valid()) _outline->setActive(false);
        Evict();
    }
    SetDecayLevel(DecayLevelFor(decayPercentage));
}

void Burrow::OnReturnedBackToSpawningPool() {
    if (OccupyingCharacter()) Evict();
    _interestedCharacters.clear();
}

// the player's stay wears the burrow down, faster the bigger the player; a full decay throws them out
void Burrow::update() {
    StatCharacter* occupant = OccupyingCharacter();
    if (!occupant || !occupant->IsPlayerCharacter()) return;
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    float contribution = _decayContributionPerSecondBasedOnPlayerSize.evaluate(ps->Size.value());
    _decayPercentage = Time::deltaTime * (contribution / _decayLengthAtNormalPlayerSize) + _decayPercentage;
    if (_progressBar) _progressBar->SetBar01(clamp01(1.0f - _decayPercentage));
    RefreshVisualDecayLevel(false);
}

void Burrow::RefreshVisualDecayLevel(bool force) {
    if (1.0f <= _decayPercentage) {
        TryUnlockDecayAchievement(false);
        SetDecayLevel(3);
        _decayPercentage = 1.0f;
        if (_outline.valid()) _outline->setActive(false);
        Evict();
    }
    int level = DecayLevelFor(_decayPercentage);
    if (!force && level == _currentDecayLevel) return;
    SetDecayLevel(level);
}

// a burrow decayed with the player inside (or closed with the long beak) counts for an achievement
void Burrow::TryUnlockDecayAchievement(bool closedWithBeakLong) {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm || arm->IsUnlocked(957)) return;
    StatCharacter* occupant = OccupyingCharacter();
    if (closedWithBeakLong || (occupant && occupant->IsPlayerCharacter())) arm->AddProgress(957, 1, false);
}

void Burrow::EvictAndDecay(bool closedWithBeakLong) {
    TryUnlockDecayAchievement(closedWithBeakLong);
    SetDecayLevel(3);
    _decayPercentage = 1.0f;
    if (_outline.valid()) _outline->setActive(false);
    Evict();
}

// an enemy occupant leaves through its BurrowHunter, the player directly
void Burrow::Evict() {
    StatCharacter* occupant = OccupyingCharacter();
    if (!occupant) return;
    if (!occupant->IsPlayerCharacter()) {
        if (BurrowHunter* hunter = occupant->gameObject()->getComponentInChildren<BurrowHunter>()) hunter->TryExitBurrow();
        return;
    }
    UnregisterOccupyingCharacter(occupant);
}

// ======================================================================= BurrowManager
CRAB_DEFINE_COMPONENT(BurrowManager, Component)
CRAB_REGISTER_SCRIPT(BurrowManager, "World.Burrows.BurrowManager")

void BurrowManager::RegisterBurrow(Burrow* burrow) {
    for (u32 i = 0; i < _activeBurrows.size(); ++i)
        if (_activeBurrows[i].get() == burrow) return;
    _activeBurrows.push_back(Ref<Burrow>(burrow));
    WorldEvents::AvailableBurrowsChanged.invoke();
}

void BurrowManager::UnregisterBurrow(Burrow* burrow) {
    for (u32 i = 0; i < _activeBurrows.size(); ++i)
        if (_activeBurrows[i].get() == burrow) {
            _activeBurrows.erase(_activeBurrows.begin() + i);
            WorldEvents::AvailableBurrowsChanged.invoke();
            return;
        }
}

Burrow* BurrowManager::GetClosestBurrow(StatCharacter* character, bool onlyAvailableBurrows, float maxDistance) const {
    return character ? GetClosestBurrow(character->transform()->position(), onlyAvailableBurrows, maxDistance) : 0;
}

Burrow* BurrowManager::GetClosestBurrow(const Vec3& position, bool onlyAvailableBurrows, float maxDistance) const {
    Burrow* best = 0;
    float bestDistance = 3.4028235e38f;
    for (u32 i = 0; i < _activeBurrows.size(); ++i) {
        Burrow* b = _activeBurrows[i].get();
        if (!b || (onlyAvailableBurrows && !b->IsAvailable())) continue;
        float d = (b->transform()->position() - position).length();
        if (d < bestDistance && d <= maxDistance) {
            best = b;
            bestDistance = d;
        }
    }
    return best;
}

// ======================================================================= BurrowHunter
CRAB_DEFINE_COMPONENT(BurrowHunter, Component)
CRAB_REGISTER_SCRIPT(BurrowHunter, "World.Burrows.BurrowHunter")

BurrowHunter::BurrowHunter()
    : _worldMapGridCellTrackable(0), _animator(0), _aiDetectionController(0), _interactionCollider(0), _navMeshController(0), _topDownController(0),
      _createNearbyBurrowOnSpawn(false), _canCreateBurrow(false), _closestBurrowBTVar(0), _isInBurrowBTVar(0), _mustStayNearBurrow(false),
      _maxDistanceAllowedFromClosestBurrowDaytime(30), _maxDistToSearchForBurrowDaytime(40),
      _minDistanceAllowedFromClosestBurrowInDaytimeBeforeResumingBehaviour(7), _maxDistanceAllowedFromClosestBurrowNighttime(15),
      _maxDistToSearchForBurrowNighttime(40), _minDistanceAllowedFromClosestBurrowInNighttimeBeforeResumingBehaviour(4),
      _maxDistanceAllowedFromClosestBurrowBTVar(0), _minDistanceAllowedFromClosestBurrowBeforeResumingBehaviourBTVar(0), _statCharacter(0),
      m_bound(false), m_readyBound(false) {}

void BurrowHunter::load(LoadContext& ctx, const Node& d) {
    static const Key kTrack("_worldMapGridCellTrackable"), kAnim("_animator"), kAI("_aiDetectionController"), kCol("_interactionCollider"),
        kNav("_navMeshController"), kTD("_topDownController"), kNear("_createNearbyBurrowOnSpawn"), kPrefab("_burrowPrefab"),
        kCan("_canCreateBurrow"), kStay("_mustStayNearBurrow"), kD1("_maxDistanceAllowedFromClosestBurrowDaytime"),
        kD2("_maxDistToSearchForBurrowDaytime"), kD3("_minDistanceAllowedFromClosestBurrowInDaytimeBeforeResumingBehaviour"),
        kN1("_maxDistanceAllowedFromClosestBurrowNighttime"), kN2("_maxDistToSearchForBurrowNighttime"),
        kN3("_minDistanceAllowedFromClosestBurrowInNighttimeBeforeResumingBehaviour"), kEnter("_enterBurrowSfx"), kExit("_exitBurrowSfx"),
        kCreate("_createBurrowSfx");
    _worldMapGridCellTrackable = ctx.get<WorldMapGridCellTrackable>(d[kTrack]);
    _animator = ctx.get<Animator>(d[kAnim]);
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAI]);
    _interactionCollider = ctx.get<Collider2D>(d[kCol]);
    _navMeshController = ctx.get<NavMeshController>(d[kNav]);
    _topDownController = ctx.get<TopDownController2D>(d[kTD]);
    _createNearbyBurrowOnSpawn = d[kNear].asBool();
    _burrowPrefab = d[kPrefab].asRef();
    _canCreateBurrow = d[kCan].asBool();
    _mustStayNearBurrow = d[kStay].asBool();
    _maxDistanceAllowedFromClosestBurrowDaytime = d[kD1].asFloat(30);
    _maxDistToSearchForBurrowDaytime = d[kD2].asFloat(40);
    _minDistanceAllowedFromClosestBurrowInDaytimeBeforeResumingBehaviour = d[kD3].asFloat(7);
    _maxDistanceAllowedFromClosestBurrowNighttime = d[kN1].asFloat(15);
    _maxDistToSearchForBurrowNighttime = d[kN2].asFloat(40);
    _minDistanceAllowedFromClosestBurrowInNighttimeBeforeResumingBehaviour = d[kN3].asFloat(4);
    _enterBurrowSfx.load(d[kEnter]);
    _exitBurrowSfx.load(d[kExit]);
    _createBurrowSfx.load(d[kCreate]);
}

bool BurrowHunter::IsInBurrow() const {
    Burrow* b = ClosestBurrow();
    return b && b->OccupyingCharacter() && b->OccupyingCharacter() == _statCharacter;
}

bool BurrowHunter::HasInitialisedBt() const { return _aiDetectionController && _aiDetectionController->HasInitializedBt(); }

bool BurrowHunter::IsDaytime() const {
    DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
    return dn && dn->IsDaytime();
}

void BurrowHunter::awake() {
    // C#-ok: _eventBinder (Bind priority 1000; removed in unbind)
    _statCharacter = gameObject()->getComponentInParent<StatCharacter>();
    WorldEvents::AvailableBurrowsChanged.add<BurrowHunter, &BurrowHunter::OnAvailableBurrowsChanged>(this);
    WorldEvents::BurrowOccupied.add<BurrowHunter, &BurrowHunter::OnBurrowOccupied>(this);
    WorldEvents::BurrowUnoccupied.add<BurrowHunter, &BurrowHunter::OnBurrowUnoccupied>(this);
    if (DayAndNightCycleManager* dn = DayAndNightCycleManager::instance()) dn->TimeOfDayChanged.add<BurrowHunter, &BurrowHunter::OnTimeOfDayChanged>(this);
    if (_worldMapGridCellTrackable)
        _worldMapGridCellTrackable->OnCurrentTilePosChanged.add<BurrowHunter, &BurrowHunter::OnCurrentTilePosChanged>(this);
    if (_statCharacter) _statCharacter->Status().OnStatusAdded.add<BurrowHunter, &BurrowHunter::OnStatusAdded>(this);
    m_bound = true;
}

void BurrowHunter::unbind() {
    if (!m_bound) return;
    m_bound = false;
    WorldEvents::AvailableBurrowsChanged.remove<BurrowHunter, &BurrowHunter::OnAvailableBurrowsChanged>(this);
    WorldEvents::BurrowOccupied.remove<BurrowHunter, &BurrowHunter::OnBurrowOccupied>(this);
    WorldEvents::BurrowUnoccupied.remove<BurrowHunter, &BurrowHunter::OnBurrowUnoccupied>(this);
    if (DayAndNightCycleManager* dn = DayAndNightCycleManager::instance()) dn->TimeOfDayChanged.remove<BurrowHunter, &BurrowHunter::OnTimeOfDayChanged>(this);
    if (_worldMapGridCellTrackable && !_worldMapGridCellTrackable->isDestroyed())
        _worldMapGridCellTrackable->OnCurrentTilePosChanged.remove<BurrowHunter, &BurrowHunter::OnCurrentTilePosChanged>(this);
    if (_statCharacter && !_statCharacter->isDestroyed()) _statCharacter->Status().OnStatusAdded.remove<BurrowHunter, &BurrowHunter::OnStatusAdded>(this);
}

void BurrowHunter::onDestroy() { unbind(); }

void BurrowHunter::onEnable() {
    if (_canCreateBurrow && _animator) _animator->resetTrigger(IS_CREATING_BURROW_ANIM);
    if (!_aiDetectionController) return;
    m_readyBound = true;
    _aiDetectionController->TriggerWhenBehaviourTreeReady.TriggerWhenReady<BurrowHunter, &BurrowHunter::OnAiBtReady>(this);
}

void BurrowHunter::onDisable() {
    if (m_readyBound && _aiDetectionController) _aiDetectionController->TriggerWhenBehaviourTreeReady.Unsubscribe<BurrowHunter, &BurrowHunter::OnAiBtReady>(this);
    m_readyBound = false;
    if (Burrow* b = ClosestBurrow()) {
        if (IsInBurrow()) TryExitBurrow();
        b->UnregisterInterest(_statCharacter);
        m_closestBurrow.reset();
    } else if (_closestBurrowBTVar) {
        _closestBurrowBTVar->setGameObject(0);
    }
}

// by day the burrower roams further from its burrow
void BurrowHunter::RefreshMaxDistanceAllowedFromClosestBurrow() {
    if (!_mustStayNearBurrow || !HasInitialisedBt()) return;
    bool day = IsDaytime();
    if (_maxDistanceAllowedFromClosestBurrowBTVar)
        _maxDistanceAllowedFromClosestBurrowBTVar->f = day ? _maxDistanceAllowedFromClosestBurrowDaytime : _maxDistanceAllowedFromClosestBurrowNighttime;
    if (_minDistanceAllowedFromClosestBurrowBeforeResumingBehaviourBTVar)
        _minDistanceAllowedFromClosestBurrowBeforeResumingBehaviourBTVar->f =
            day ? _minDistanceAllowedFromClosestBurrowInDaytimeBeforeResumingBehaviour : _minDistanceAllowedFromClosestBurrowInNighttimeBeforeResumingBehaviour;
}

// someone else took the burrow it was heading for: find another
void BurrowHunter::OnBurrowOccupied(Burrow* burrow, StatCharacter* character) {
    if (!HasInitialisedBt() || !burrow || !_closestBurrowBTVar) return;
    if (burrow->gameObject() != _closestBurrowBTVar->go || character == _statCharacter) return;
    ReevaluateCurrentBurrow();
}

// the closest available burrow within reach becomes its burrow (the tree's ClosestBurrow)
void BurrowHunter::ReevaluateCurrentBurrow() {
    if (!gameObject()->activeInHierarchy() || !BurrowManager::exists() || !HasInitialisedBt()) return;
    Burrow* old = ClosestBurrow();
    if (old && old->OccupyingCharacter() == _statCharacter) return;
    Burrow* closest = BurrowManager::instance()->GetClosestBurrow(_statCharacter, true, MaxDistToSearchForBurrow());
    m_closestBurrow = closest;
    GameObject* current = _closestBurrowBTVar ? _closestBurrowBTVar->go : 0;
    if (closest != old) {
        if (old) old->UnregisterInterest(_statCharacter);
        if (closest) closest->RegisterInterest(_statCharacter);
    }
    if (closest) {
        if (closest->gameObject() != current && _closestBurrowBTVar) _closestBurrowBTVar->setGameObject(closest->gameObject());
    } else if (current && _closestBurrowBTVar) {
        _closestBurrowBTVar->setGameObject(0);
    }
}

bool BurrowHunter::TryEnterBurrow() {
    Burrow* b = ClosestBurrow();
    if (!b || !b->IsAvailable()) return false;
    b->RegisterOccupyingCharacter(_statCharacter);
    if (b->OccupyingCharacter() != _statCharacter) return false;
    if (_isInBurrowBTVar) _isInBurrowBTVar->b = true;
    if (_animator) _animator->setBool(IS_IN_BURROW_ANIM, true);
    if (_interactionCollider) {
        _interactionCollider->setEnabled(false);
        _interactionCollider->isTrigger = true;
    }
    if (_navMeshController) _navMeshController->DisableMovement(this);
    if (_topDownController) _topDownController->ClearKnockbackImpact();
    if (_enterBurrowSfx.valid()) _enterBurrowSfx.post(gameObject());
    return true;
}

bool BurrowHunter::TryExitBurrow() {
    Burrow* b = ClosestBurrow();
    if (!b || b->OccupyingCharacter() != _statCharacter) return false;
    b->UnregisterOccupyingCharacter(_statCharacter);
    if (b->OccupyingCharacter()) {
        CRAB_LOG("BurrowHunter: unable to exit from burrow for %s\n", gameObject()->name().c_str());
        return false;
    }
    if (_isInBurrowBTVar) _isInBurrowBTVar->b = false;
    if (_animator) _animator->setBool(IS_IN_BURROW_ANIM, false);
    if (_interactionCollider) {
        _interactionCollider->setEnabled(true);
        _interactionCollider->isTrigger = false;
    }
    if (_navMeshController) _navMeshController->TryEnableMovement(this);
    if (_exitBurrowSfx.valid()) _exitBurrowSfx.post(gameObject());
    return true;
}

// a burrow can be dug on sand or grass (terrain types 1 and 2) with the burrow's room of the same around it
bool BurrowHunter::CanCreateBurrowAt(GridCellId& cell) const {
    if (!_canCreateBurrow || _burrowPrefab.isNull() || !_statCharacter) return false;
    float radius = AMapElement::PrefabRadiusOfSpaceToNextObjectNeeded(_burrowPrefab);
    WorldMapGridCellTrackable* t = _statCharacter->GridCellTrackable();
    MapGenerator* map = MapGenerator::instance();
    if (!t || !map) return false;
    cell = t->CurrentGridCellId();
    int terrain = map->GetTerrainTypeAtGridCell(cell);
    if (terrain != 1 && terrain != 2) return false;
    return map->IsSurroundedByCorrectTerrainTypes(cell, radius);
}

bool BurrowHunter::CanCreateBurrow() const {
    GridCellId cell;
    return CanCreateBurrowAt(cell);
}

// C#: _burrowParent (Lazy<Transform>: a "Burrows" object made on first use)
static Transform* burrow_parent() {
    static Ref<GameObject> s_parent;
    if (!s_parent.valid()) s_parent = world().createGameObject("Burrows");
    return s_parent.valid() ? s_parent->transform() : 0;
}

bool BurrowHunter::TryCreateBurrow() {
    GridCellId cell;
    if (!CanCreateBurrowAt(cell)) return false;
    SpawningPoolManager* pools = SpawningPoolManager::instance();
    if (!pools) return false;
    Vec3 position = _statCharacter->transform()->position();
    Burrow* burrow = pools->GetInstance<Burrow>(_burrowPrefab, burrow_parent(), &position);
    m_closestBurrow = burrow;
    if (_closestBurrowBTVar) _closestBurrowBTVar->setGameObject(burrow ? burrow->gameObject() : 0);
    if (_createBurrowSfx.valid()) _createBurrowSfx.post(gameObject());
    return burrow != 0;
}

void BurrowHunter::TriggerCreateBurrowAnimation() {
    if (!_canCreateBurrow) {
        CRAB_LOG("BurrowHunter: _canCreateBurrow not enabled on %s\n", gameObject()->name().c_str());
        return;
    }
    if (_animator) _animator->setTrigger(IS_CREATING_BURROW_ANIM);
}

// C#: SortByDistanceToOwner (cells counted on both axes to the enemy's cell)
struct SortByDistanceToOwner {
    GridCellId origin;
    explicit SortByDistanceToOwner(const GridCellId& o) : origin(o) {}
    static int NumCellsToGridCellId(const GridCellId& a, const GridCellId& b) { return std::abs(b.X - a.X) + std::abs(b.Y - a.Y); }
    bool operator()(const GridCellId& a, const GridCellId& b) const { return NumCellsToGridCellId(a, origin) < NumCellsToGridCellId(b, origin); }
};

Burrow* BurrowHunter::AddAdditionalMapElements(BasicEnemyCharacter* associatedCharacter) {
    if (!_createNearbyBurrowOnSpawn) return 0;
    Vec2 pos = transform()->position2();
    Burrow* closest = m_closestBurrow.get();
    // a free burrow close enough with fewer than 3 interested burrowers will do
    if (closest && closest->IsAvailable() && (closest->transform()->position2() - pos).length() <= MaxDistToSearchForBurrow() &&
        closest->NumInterestedCharacters() < 3)
        return 0;
    MapGenerator* map = MapGenerator::instance();
    if (!map) return 0;
    bool spawnedInBramble = map->IsBlockingBrambleInPlay();
    if (spawnedInBramble) spawnedInBramble = map->IsPositionInBlockingBrambleArea(pos);
    WorldMapGridCellTrackable* t = associatedCharacter ? associatedCharacter->GridCellTrackable() : 0;
    if (!t) return 0;
    // C#: ListBasedSpawningPool lists (reused, returned at the end)
    std::vector<Ref<AMapElement> > clearRadii;
    std::vector<GridCellId> cells;
    map->PopulateSurroundingAreasAndNearbyEmptyGridCells(t->CurrentRegionId(), cells, clearRadii);
    _mostRecentGridCellIdBeforeSorting = t->CurrentGridCellId();
    std::sort(cells.begin(), cells.end(), SortByDistanceToOwner(_mostRecentGridCellIdBeforeSorting));
    if (_burrowPrefab.isNull()) return 0;
    float radius = AMapElement::PrefabRadiusOfSpaceToNextObjectNeeded(_burrowPrefab);
    EnemyDirector* dir = EnemyDirector::instance();
    if (!dir) return 0;
    bool checkCamera = dir->HasSpawnedInitialWaveOfEnemies;
    Vec2 camCenter, camExtents;
    if (checkCamera) dir->GetCameraBounds(camCenter, camExtents);
    for (u32 i = 0; i < cells.size(); ++i) {
        const GridCellId& c = cells[i];
        // on the same side of a blocking bramble as the enemy, never on its wall
        if (map->IsBlockingBrambleInPlay() &&
            (map->IsGridCellOnBlockingBrambleTileWallCell(c) || map->IsGridCellInBlockingBrambleArea(c) != spawnedInBramble))
            continue;
        int terrain = map->GetTerrainTypeAtGridCell(c);
        if (terrain != 1 && terrain != 2) continue;
        if (!map->IsSurroundedByCorrectTerrainTypes(c, radius)) continue;
        Region* region = map->GetRegionFromGridCellId(c, false);
        if (!region) continue;
        Vec2 cellPos = map->GetWorldPosFromGridCellId(c, false);
        // after the first wave, never dug in view of the player
        if (checkCamera && region->state == RS_Active && EnemyDirector::CheckAreaIsInsideBounds(cellPos, radius, camCenter, camExtents))
            continue;
        // the cells are sorted by distance: the first one too far ends the search
        if ((cellPos - pos).length() > MaxDistToSearchForBurrow()) return 0;
        if (!MapGenerator::IsFarEnoughAwayFromOtherSpawnedElementsInRegion(c, clearRadii, radius)) continue;
        SpawningPoolManager* pools = SpawningPoolManager::instance();
        if (!pools) return 0;
        Vec3 at(cellPos.x, cellPos.y, 0.0f);
        Burrow* burrow = pools->GetInstance<Burrow>(_burrowPrefab, burrow_parent(), &at);
        m_closestBurrow = burrow;
        if (!burrow) return 0;
        if (_closestBurrowBTVar) _closestBurrowBTVar->setGameObject(burrow->gameObject());
        return burrow;
    }
    return 0;
}

// charmed, it comes out
void BurrowHunter::OnStatusAdded(int status) {
    if (status == Status_Charmed && IsInBurrow()) TryExitBurrow();
}

void BurrowHunter::OnAiBtReady() {
    m_readyBound = false;
    BehaviorTree* bt = _aiDetectionController ? _aiDetectionController->behaviourTree() : 0;
    if (!bt) return;
    _closestBurrowBTVar = bt->GetVariable("ClosestBurrow");
    _isInBurrowBTVar = bt->GetVariable("IsInBurrow");
    if (_mustStayNearBurrow) {
        _maxDistanceAllowedFromClosestBurrowBTVar = bt->GetVariable("MaxDistanceAllowedFromClosestBurrow");
        _minDistanceAllowedFromClosestBurrowBeforeResumingBehaviourBTVar = bt->GetVariable("MinDistanceAllowedFromClosestBurrowBeforeResumingBehaviour");
    }
    RefreshMaxDistanceAllowedFromClosestBurrow();
    ReevaluateCurrentBurrow();
}

} // namespace crab
