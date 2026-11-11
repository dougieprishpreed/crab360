#include "spider_crabette_attacks.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../mapgen/map_generator.h"
#include "../navigation/nav_grid.h"
#include "../world_events.h"
#include "../bosses/boss_entity.h"
#include "../../audio/audio_manager.h"
#include "../../../engine/anim/animator.h"
#include "../../../engine/scene/world.h"

namespace crab {

// ======================================================================= SpiderNestData
CRAB_DEFINE_SO(SpiderNestData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(SpiderNestData, "World.Evolutions.Abilities.Attacks.Unique.SpiderNestData")

void SpiderNestData::load(const Node& d) {
    static const Key kEnemy("_enemyToSpawn"), kTime("_maxTimeToExist"), kNum("_numSpidersToSpawn"), kRate("_timeBetweenSpawns"), kX("x"), kY("y");
    _enemyToSpawn = d[kEnemy].asInt();
    _maxTimeToExist = d[kTime].asVec2(Vec2(10, 15));
    _numSpidersToSpawnMin = d[kNum][kX].asInt(3);
    _numSpidersToSpawnMax = d[kNum][kY].asInt(7);
    _timeBetweenSpawns = d[kRate].asVec2(Vec2(3, 7));
}

// ======================================================================= SpiderNestDeployable
CRAB_DEFINE_COMPONENT(SpiderNestDeployable, ADeployableAttackController)
CRAB_REGISTER_SCRIPT(SpiderNestDeployable, "World.Evolutions.Abilities.Attacks.Unique.SpiderNestDeployable")

int SpiderNestDeployable::s_activeSpiderNests = 0;

static u32 release_spider_param_hash() { static const u32 h = crc32_str("ReleaseSpider"); return h; }

void SpiderNestDeployable::load(LoadContext& ctx, const Node& d) {
    static const Key kHealth("_health"), kData("_spiderNestData"), kSpawn("_nestSpawnSfx"), kDamaged("_damagedSfx"), kDestroyed("_destroyedSfx"),
        kRelease("_releaseSpiderSfx");
    _health = ctx.get<Health>(d[kHealth]);
    _spiderNestData = load_so<SpiderNestData>(d[kData]);
    _nestSpawnSfx.load(d[kSpawn]);
    _damagedSfx.load(d[kDamaged]);
    _destroyedSfx.load(d[kDestroyed]);
    _releaseSpiderSfx.load(d[kRelease]);
}

void SpiderNestDeployable::awake() {
    _lazyCDTs.push_back(ContextualDeathTip);
    if (!_health) return;
    if (_health->TargetAnimator) _initialAnimationHash = _health->TargetAnimator->currentState(0).fullPathHash;
    if (!m_bound) {
        _health->OnDeath.add<SpiderNestDeployable, &SpiderNestDeployable::OnDeath>(this);
        _health->OnHit.add<SpiderNestDeployable, &SpiderNestDeployable::OnHit>(this);
        m_bound = true;
    }
    _health->CanPlayVisualFeedbacks = true;
}

void SpiderNestDeployable::onDestroy() {
    if (m_bound && _health && !_health->isDestroyed()) {
        _health->OnDeath.remove<SpiderNestDeployable, &SpiderNestDeployable::OnDeath>(this);
        _health->OnHit.remove<SpiderNestDeployable, &SpiderNestDeployable::OnHit>(this);
    }
    m_bound = false;
}

// the nest blocks the navmesh while it stands
void SpiderNestDeployable::onEnable() {
    ++s_activeSpiderNests;
    if (!_health || !_health->TargetAnimator) return;
    _health->TargetAnimator->play(_initialAnimationHash);
    WorldEvents::RequestRebuildNavMesh.invoke();
    if (_nestSpawnSfx.valid()) _nestSpawnSfx.post(gameObject());
}

void SpiderNestDeployable::onDisable() {
    --s_activeSpiderNests;
    WorldEvents::RequestRebuildNavMesh.invoke();
}

void SpiderNestDeployable::OnDeath(Health*) {
    if (_destroyedSfx.valid()) _destroyedSfx.post(gameObject());
    world().invoke(this, &SpiderNestDeployable::ReturnToSpawningPoolAfterDelay, 1.0f);
}

void SpiderNestDeployable::OnHit(float, GameObject*, Health*) {
    if (_damagedSfx.valid()) _damagedSfx.post(gameObject());
}

void SpiderNestDeployable::ReturnToSpawningPoolAfterDelay() { return_to_spawning_pool(this); }

// a fresh nest: how many spiderlings, when the first comes out and when it crumbles on its own
void SpiderNestDeployable::DoInitAttack(Character* owner) {
    if (!owner) return;
    _ownerDetectionController = owner->getComponent<AIDetectionController>();
    float now = Time::time;
    if (!_spiderNestData) return;
    _numSpidersToSpawn = Random::range(_spiderNestData->_numSpidersToSpawnMin, _spiderNestData->_numSpidersToSpawnMax + 1);
    _timeToSpawnToNextSpider = now + Random::range(_spiderNestData->_timeBetweenSpawns.x, _spiderNestData->_timeBetweenSpawns.y);
    _timeToTriggerDying = now + Random::range(_spiderNestData->_maxTimeToExist.x, _spiderNestData->_maxTimeToExist.y);
    if (Health* h = GetHealth()) h->ResetHealthToMaxHealth();
}

void SpiderNestDeployable::update() {
    Health* h = GetHealth();
    if (!h || !h->IsAlive()) return;
    if (Time::time >= _timeToTriggerDying) {
        if (_health) _health->Kill();
        return;
    }
    if (Time::time >= _timeToSpawnToNextSpider) SpawnSpider();
}

// Hatching is only queued while the nest is in an active region; a boss's nest hatches past the enemy cap.
void SpiderNestDeployable::SpawnSpider() {
    if (_numSpidersToSpawn < 1 || !_spiderNestData) return;
    _timeToSpawnToNextSpider = Time::time + Random::range(_spiderNestData->_timeBetweenSpawns.x, _spiderNestData->_timeBetweenSpawns.y);
    MapGenerator* map = MapGenerator::instance();
    EnemyDirector* dir = EnemyDirector::instance();
    if (!map || !dir) return;
    EnemySpawnInfo info;
    info.cell = map->GetGridCellIdFromWorldPos(transform()->position2());
    Region* region = map->GetRegionFromRegionId(map->GetRegionIdFromGridCellId(info.cell), false);
    if (!region || region->state != RS_Active) return;
    info.archetype = _spiderNestData->_enemyToSpawn;
    info.rank = EnemyRank_Basic;
    info.shiny = dir->GetRandomShinyState();
    GameObject* ownerGo = OwnerCharacter() ? OwnerCharacter()->EntityGameObject() : 0;
    bool ignoreEnemyCap = ownerGo && ownerGo->getComponent<BossEntity>() != 0;
    dir->RequestEnqueueSpawning(info, ignoreEnemyCap, true, &SpiderNestDeployable::OnSpawnedSpiderling, this);
}

// the spiderling goes for whatever the nest's owner is fighting (and keeps an eye on the player); the nest crumbles
// after its last one
void SpiderNestDeployable::OnSpawnedSpiderling(Component* listener, BasicEnemyCharacter* spiderling) {
    SpiderNestDeployable* self = static_cast<SpiderNestDeployable*>(listener);
    if (!spiderling) return;
    if (self->_releaseSpiderSfx.valid()) self->_releaseSpiderSfx.post(self->gameObject());
    if (self->_health && self->_health->TargetAnimator) self->_health->TargetAnimator->play(release_spider_param_hash());
    --self->_numSpidersToSpawn;
    if (self->_spiderNestData)
        self->_timeToSpawnToNextSpider = Time::time + Random::range(self->_spiderNestData->_timeBetweenSpawns.x, self->_spiderNestData->_timeBetweenSpawns.y);
    AIDetectionController* owner = self->_ownerDetectionController;
    AIDetectionController* ai = spiderling->detection();
    if (!owner || !ai) return;
    IAttackableEntity* target = owner->CurrentAttackTarget();
    if (target) ai->DrawAttention(target, owner->GetCurrentAggro(target));
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (PlayerCharacter::IsPlayerAlive() && target != static_cast<IAttackableEntity*>(player)) ai->DrawAttention(player, 1.0f);
    if (self->_numSpidersToSpawn < 1 && self->_health) self->_health->Kill();
}

int SpiderNestDeployable::ApexRank() const { IAttackableEntity* o = OwnerCharacter(); return o ? o->ApexRank() : 0; }
int SpiderNestDeployable::EntityCharacterType() const { IAttackableEntity* o = OwnerCharacter(); return o ? o->EntityCharacterType() : 0; }
bool SpiderNestDeployable::IsPlayer() const { IAttackableEntity* o = OwnerCharacter(); return o && o->IsPlayer(); }
StatCharacter* SpiderNestDeployable::EntityStatCharacter() const { IAttackableEntity* o = OwnerCharacter(); return o ? o->EntityStatCharacter() : 0; }
int SpiderNestDeployable::EnemyArchetype() const { IAttackableEntity* o = OwnerCharacter(); return o ? o->EnemyArchetype() : 0; }
int SpiderNestDeployable::EnemyRank() const { IAttackableEntity* o = OwnerCharacter(); return o ? o->EnemyRank() : 0; }
float SpiderNestDeployable::EntityRadius() const { IAttackableEntity* o = OwnerCharacter(); return o ? o->EntityRadius() : 0.0f; }
WorldMapGridCellTrackable* SpiderNestDeployable::EntityGridCellTrackable() const {
    IAttackableEntity* o = OwnerCharacter();
    return o ? o->EntityGridCellTrackable() : 0;
}

// ======================================================================= SpiderCrabette_CreateNestEggDeployableAttack
CRAB_DEFINE_COMPONENT(SpiderCrabette_CreateNestEggDeployableAttack, CharacterDeployableAttack)
CRAB_REGISTER_SCRIPT(SpiderCrabette_CreateNestEggDeployableAttack,
                     "World.Evolutions.Abilities.Attacks.Unique.SpiderCrabette_CreateNestEggDeployableAttack")

void SpiderCrabette_CreateNestEggDeployableAttack::load(LoadContext& ctx, const Node& d) {
    CharacterDeployableAttack::load(ctx, d);
    static const Key kNum("_numEggsToCreate"), kDelay("_timeDelayBetweenLayingEggs"), kMove("_distanceToMoveBeforeLayingEggs"),
        kPlayer("_distanceFromPlayerAllowed"), kGiveUp("_maxTimeToReachDestinationBeforeGivingUp"), kWeb("_chanceToSpawnSpiderwebUnderNestEgg"),
        kX("x"), kY("y");
    _numEggsToCreateMin = d[kNum][kX].asInt(1);
    _numEggsToCreateMax = d[kNum][kY].asInt(1);
    _timeDelayBetweenLayingEggs = d[kDelay].asFloat(0.5f);
    _distanceToMoveBeforeLayingEggs = d[kMove].asVec2(Vec2(5, 30));
    _distanceFromPlayerAllowed = d[kPlayer].asVec2(Vec2(8, 15));
    _maxTimeToReachDestinationBeforeGivingUp = d[kGiveUp].asFloat(4);
    _chanceToSpawnSpiderwebUnderNestEgg = d[kWeb].asFloat(0.5f);
}

void SpiderCrabette_CreateNestEggDeployableAttack::TurnWeaponOff() {
    CharacterDeployableAttack::TurnWeaponOff();
    if (BasicEnemyCharacter* e = dynamic_cast<BasicEnemyCharacter*>(StatCharacterOwner())) e->SetSprintMode(Sprint_None);
}

// MapGenerator.GetWorldPosFromGridCellId without getCenterOfGridCell: the cell's corner
static Vec2 cell_corner(MapGenerator* map, const GridCellId& c) {
    float half = map->GridCellSize() * 0.5f;
    return map->GetWorldPosFromGridCellId(c) - Vec2(half, half);
}

// The cells within _distanceToMoveBeforeLayingEggs of the owner that are within _distanceFromPlayerAllowed of its
// target, tried in random order until one is on the navmesh.  With an arena up, owner and target must be on the same
// side of its wall, and so must the spot (never on the wall itself).
bool SpiderCrabette_CreateNestEggDeployableAttack::TryGetEggLayingSpot(Vec2& spawnPosition) {
    spawnPosition = Vec2();
    NavMeshController* nav = navMeshController();
    AIDetectionController* det = nav ? nav->getComponent<AIDetectionController>() : 0;
    IAttackableEntity* target = det ? det->CurrentAttackTarget() : 0;
    Transform* targetTransform = target ? target->EntityTransform() : 0;
    MapGenerator* map = MapGenerator::instance();
    if (!targetTransform || !Owner() || !map) return false;
    Vec2 ownerPos = Owner()->transform()->position2();
    Vec2 targetPos = targetTransform->position2();
    float range = _distanceToMoveBeforeLayingEggs.y;
    GridCellId from = map->GetGridCellIdFromWorldPos(Vec2(ownerPos.x - range, ownerPos.y + range));
    GridCellId to = map->GetGridCellIdFromWorldPos(Vec2(ownerPos.x + range, ownerPos.y - range));
    bool brambleInPlay = map->IsBlockingBrambleInPlay();
    bool ownerInBramble = false;
    if (brambleInPlay) {
        ownerInBramble = map->IsPositionInBlockingBrambleArea(ownerPos);
        if (map->IsPositionInBlockingBrambleArea(targetPos) != ownerInBramble) return false;
    }
    std::vector<GridCellId> cells;
    for (int x = from.X; x <= to.X; ++x) {
        for (int y = to.Y; y <= from.Y; ++y) {
            GridCellId c(x, y);
            Vec2 p = cell_corner(map, c);
            float d = (p - ownerPos).length();
            if (d < _distanceToMoveBeforeLayingEggs.x || d > _distanceToMoveBeforeLayingEggs.y) continue;
            d = (p - targetPos).length();
            if (d < _distanceFromPlayerAllowed.x || d > _distanceFromPlayerAllowed.y) continue;
            if (brambleInPlay && (map->IsPositionInBlockingBrambleArea(p) != ownerInBramble || map->IsGridCellOnBlockingBrambleTileWallCell(c))) continue;
            cells.push_back(c);
        }
    }
    // ListExtensions.Shuffle
    for (int i = (int)cells.size() - 1; i > 0; --i) {
        int j = Random::range(0, i + 1);
        GridCellId t = cells[i];
        cells[i] = cells[j];
        cells[j] = t;
    }
    for (u32 i = 0; i < cells.size(); ++i) {
        // NavMeshController.SamplePosition: within twice the agent's height, on its areas
        NavHit hit;
        if (!NavGrid::get().samplePosition(cell_corner(map, cells[i]), nav->Height() * 2.0f, nav->AreaMask(), hit)) continue;
        if (brambleInPlay) {
            GridCellId hitCell = map->GetGridCellIdFromWorldPos(hit.position);
            if (hitCell != cells[i] &&
                (map->IsPositionInBlockingBrambleArea(hit.position) != ownerInBramble || map->IsGridCellOnBlockingBrambleTileWallCell(hitCell)))
                continue;
        }
        spawnPosition = hit.position;
        return true;
    }
    return false;
}

// SpiderCrabette_CreateNestEggDeployableAttack.CoLaunchAttack: telegraph, then sprint from spot to spot laying a nest
// at each (where it stands if it can't get there in time); no spot or no path ends the run of eggs
class NestEggLaunchAttackCo : public AttackCoroutine<SpiderCrabette_CreateNestEggDeployableAttack> {
public:
    typedef SpiderCrabette_CreateNestEggDeployableAttack A;
    explicit NestEggLaunchAttackCo(A* a)
        : AttackCoroutine<A>(a), m_numEggsToCreate(0), m_i(0), m_stoppingDistance(0), m_maxTimeBeforeGivingUp(0) {}
    bool run(A* a) {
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
        case 1: {
            BasicEnemyCharacter* e = dynamic_cast<BasicEnemyCharacter*>(a->StatCharacterOwner());
            if (!e) return finish(a);
            e->SetSprintMode(Sprint_Sprinting);
            m_navMeshController = e->navigation();
            if (NavMeshController* nav = m_navMeshController.get()) nav->SetMovementType(Move_Chase);
            m_numEggsToCreate = Random::range(a->_numEggsToCreateMin, a->_numEggsToCreateMax + 1);
            m_i = 0;
            return nextEgg(a);
        }
        case 2:         // after the pause between eggs
            return layEgg(a);
        case 3: {       // on the way to the spot
            if (Time::time >= m_maxTimeBeforeGivingUp) {
                CRAB_LOG("%s: Unable to reach destination within %g seconds. Giving up\n", a->typeInfo()->name,
                         a->_maxTimeToReachDestinationBeforeGivingUp);
                a->_attackInProgress = false;
                return createDeployable(a);
            }
            NavMeshController* nav = m_navMeshController.get();
            if (nav && nav->RequiresPathReplan()) {
                NavMeshController* own = a->navMeshController();
                if (!own || !own->SetDestination(a, m_eggPosition, m_stoppingDistance)) {
                    a->_attackInProgress = false;
                    return createDeployable(a);
                }
            }
            return walk(a);
        }
        case 4:
            if (m_create.step(Time::deltaTime)) { waitFrame(); return true; }
            return deployed(a);
        case 5:
            return finish(a);
        }
        return false;
    }
private:
    bool nextEgg(A* a) {
        if (m_i >= m_numEggsToCreate) return afterEggs(a);
        if (m_i > 0) {
            state = 2;
            waitForSeconds(a->_timeDelayBetweenLayingEggs);
            return true;
        }
        return layEgg(a);
    }
    bool layEgg(A* a) {
        if (!a->_attackInProgress) { ++m_i; return nextEgg(a); }
        NavMeshController* nav = a->navMeshController();
        if (!nav || !a->TryGetEggLayingSpot(m_eggPosition)) { a->_attackInProgress = false; return afterEggs(a); }
        m_stoppingDistance = nav->Radius() + 0.25f;
        if (!nav->SetDestination(a, m_eggPosition, m_stoppingDistance)) { a->_attackInProgress = false; return afterEggs(a); }
        m_maxTimeBeforeGivingUp = Time::time + a->_maxTimeToReachDestinationBeforeGivingUp;
        return walk(a);
    }
    bool walk(A* a) {
        NavMeshController* nav = a->navMeshController();
        if (nav && (nav->RemainingDistance() > m_stoppingDistance || nav->PathPending())) {
            state = 3;
            waitFrame();
            return true;
        }
        return createDeployable(a);
    }
    bool createDeployable(A* a) {
        state = 4;
        if (m_create.start(a->CoCreateDeployable())) { waitFrame(); return true; }
        return deployed(a);
    }
    bool deployed(A* a) {
        if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackDamageAreaEnabledSfx();
        m_eggPosition = Vec2();
        ++m_i;
        return nextEgg(a);
    }
    bool afterEggs(A* a) {
        if (!a->_attackInProgress) return finish(a);
        state = 5;
        waitForSeconds(a->_attackDurationAfterDeploying);
        return true;
    }
    bool finish(A* a) {
        a->_attackInProgress = false;
        if (a->_attackAudioDriver) a->_attackAudioDriver->FinishAttackSfx();
        a->_onAttackFinished.invoke();
        a->MarkAttackFinished();
        return false;
    }
    Ref<NavMeshController> m_navMeshController;
    int m_numEggsToCreate, m_i;
    Vec2 m_eggPosition;
    float m_stoppingDistance, m_maxTimeBeforeGivingUp;
    NestedCoroutine m_create;
};

Task* SpiderCrabette_CreateNestEggDeployableAttack::CoLaunchAttack() { return new NestEggLaunchAttackCo(this); }

} // namespace crab
