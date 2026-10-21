#include "spider_crabette.h"
#include "boss_entity.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../mapgen/map_generator.h"
#include "../world_events.h"
#include "../../../engine/anim/animator.h"

namespace crab {

// ======================================================================= Cobweb
CRAB_DEFINE_COMPONENT(Cobweb, Component)
CRAB_REGISTER_SCRIPT(Cobweb, "World.Characters.Bosses.SpiderCrabette.Cobweb")

int Cobweb::s_numGlobalCobwebs = 0;
float Cobweb::s_timeLastSpawnedACobweb = 0;

void Cobweb::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kSfx("_spawnSfx");
    _animator = ctx.get<Animator>(d[kAnim]);
    _spawnSfx.load(d[kSfx]);
}

void Cobweb::awake() {
    if (_animator) _startingAnimationHash = _animator->currentState(0).fullPathHash;
}

void Cobweb::onEnable() { ++s_numGlobalCobwebs; }
void Cobweb::onDisable() { --s_numGlobalCobwebs; }

void Cobweb::Init(float maxTimeToExist, OnCobwebReturnedCallback onCobwebReturned, Component* listener) {
    s_timeLastSpawnedACobweb = Time::time;
    m_onCobwebReturned = onCobwebReturned;
    m_onCobwebReturnedListener = listener;
    _timeToDisappear = Time::time + maxTimeToExist;
    if (_animator) _animator->play(_startingAnimationHash);
    if (_spawnSfx.valid()) _spawnSfx.post(gameObject());
    if (ShouldRefreshNavmesh()) WorldEvents::RequestRebuildNavMesh.invoke();
}

// back to the pool once its time is up; the spawner hears about it
void Cobweb::update() {
    if (Time::time < _timeToDisappear) return;
    bool refresh = ShouldRefreshNavmesh();
    OnCobwebReturnedCallback cb = m_onCobwebReturned;
    Ref<Component> listener = m_onCobwebReturnedListener;
    m_onCobwebReturned = 0;
    m_onCobwebReturnedListener = 0;
    return_to_spawning_pool(this);
    if (cb && listener.valid()) cb(listener.get(), this);
    if (refresh) WorldEvents::RequestRebuildNavMesh.invoke();
}

// the navmesh only matters where things move around: the active regions
bool Cobweb::ShouldRefreshNavmesh() const {
    MapGenerator* map = MapGenerator::instance();
    Region* r = map ? map->GetRegionFromWorldPos(transform()->position2()) : 0;
    return r && r->state == RS_Active;
}

// ======================================================================= CobwebSpawnerData
CRAB_DEFINE_SO(CobwebSpawnerData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(CobwebSpawnerData, "World.Characters.Bosses.SpiderCrabette.CobwebSpawnerData")

void CobwebSpawnerData::load(const Node& d) {
    static const Key kRate("_timeBetweenSpawns"), kRecheck("_delayToRecheckIfCanDeployAfterFailing"), kDist("_minDistanceBetweenActiveWebs"),
        kMax("_maxNumCobwebsAllowed"), kIn("_cobwebExistDurationInsideOfBramble"), kOut("_cobwebExistDurationOutsideOfBramble");
    _timeBetweenSpawns = d[kRate].asVec2(Vec2(5, 10));
    _delayToRecheckIfCanDeployAfterFailing = d[kRecheck].asFloat(0.5f);
    _minDistanceBetweenActiveWebs = d[kDist].asFloat(3);
    _maxNumCobwebsAllowed = d[kMax].asInt(20);
    _cobwebExistDurationInsideOfBramble = d[kIn].asFloat(60);
    _cobwebExistDurationOutsideOfBramble = d[kOut].asFloat(15);
}

// ======================================================================= CobwebSpawner
CRAB_DEFINE_COMPONENT(CobwebSpawner, Component)
CRAB_REGISTER_SCRIPT(CobwebSpawner, "World.Characters.Bosses.SpiderCrabette.CobwebSpawner")

void CobwebSpawner::load(LoadContext& ctx, const Node& d) {
    static const Key kPrefab("_cobwebPrefab"), kData("_cobwebSpawnerData"), kCell("_worldMapGridCellTrackable");
    _cobwebPrefab = d[kPrefab].asRef();
    _cobwebSpawnerData = load_so<CobwebSpawnerData>(d[kData]);
    _worldMapGridCellTrackable = ctx.get<WorldMapGridCellTrackable>(d[kCell]);
}

void CobwebSpawner::onEnable() { RefreshNextSpawnRate(); }

void CobwebSpawner::RefreshNextSpawnRate() {
    if (_cobwebSpawnerData) _nextSpawnTime = Time::time + Random::range(_cobwebSpawnerData->_timeBetweenSpawns.x, _cobwebSpawnerData->_timeBetweenSpawns.y);
}

// A web where the owner stands, while it is in an active region: not too many (its own and all spawners'), not too
// often across all spawners, and not on top of one of its own webs (then it checks again shortly).
void CobwebSpawner::update() {
    if (Time::time < _nextSpawnTime || !_cobwebSpawnerData) return;
    for (u32 i = 0; i < _activeCobwebs.size();) {
        if (_activeCobwebs[i].valid()) ++i;
        else _activeCobwebs.erase(_activeCobwebs.begin() + i);
    }
    if ((int)_activeCobwebs.size() >= _cobwebSpawnerData->_maxNumCobwebsAllowed || Cobweb::NumGlobalCobwebs() >= MAX_NUM_GLOBAL_COBWEBS) return;
    RefreshNextSpawnRate();
    MapGenerator* map = MapGenerator::instance();
    Region* region = map && _worldMapGridCellTrackable ? map->GetRegionFromRegionId(_worldMapGridCellTrackable->CurrentRegionId(), false) : 0;
    if (!region || region->state != RS_Active) return;
    if (Time::time < Cobweb::TimeLastSpawnedACobweb() + TIME_BETWEEN_GLOBAL_COBWEB_SPAWNING) return;
    Vec3 pos = transform()->position();
    for (u32 i = 0; i < _activeCobwebs.size(); ++i) {
        if ((_activeCobwebs[i]->transform()->position() - pos).length() > _cobwebSpawnerData->_minDistanceBetweenActiveWebs) continue;
        _nextSpawnTime = Time::time + _cobwebSpawnerData->_delayToRecheckIfCanDeployAfterFailing;
        return;
    }
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    Cobweb* web = pool ? pool->GetInstance<Cobweb>(_cobwebPrefab, 0, &pos) : 0;
    if (!web) return;
    _activeCobwebs.push_back(Ref<Cobweb>(web));
    bool inBramble = map->IsPositionInBlockingBrambleArea(Vec2(pos.x, pos.y));
    web->Init(inBramble ? _cobwebSpawnerData->_cobwebExistDurationInsideOfBramble : _cobwebSpawnerData->_cobwebExistDurationOutsideOfBramble,
              &CobwebSpawner::OnCobwebRemoved, this);
}

void CobwebSpawner::OnCobwebRemoved(Component* listener, Cobweb* cobweb) {
    CobwebSpawner* self = static_cast<CobwebSpawner*>(listener);
    if (!cobweb) return;
    for (u32 i = 0; i < self->_activeCobwebs.size(); ++i)
        if (self->_activeCobwebs[i].get() == cobweb) { self->_activeCobwebs.erase(self->_activeCobwebs.begin() + i); break; }
    self->RefreshNextSpawnRate();
}

// ======================================================================= ForceCrawleesToForgetAboutPlayerWhenBossFightEnds
CRAB_DEFINE_COMPONENT(ForceCrawleesToForgetAboutPlayerWhenBossFightEnds, Component)
CRAB_REGISTER_SCRIPT(ForceCrawleesToForgetAboutPlayerWhenBossFightEnds,
                     "World.Characters.Bosses.SpiderCrabette.ForceCrawleesToForgetAboutPlayerWhenBossFightEnds")

enum { EnemyArchetype_Special_Spiderling = 2000, EnemyArchetype_Special_Spiderling_Late = 2002, EnemyArchetype_Boss_SpiderCrabette = 1040,
    EnemyArchetype_Boss_SpiderCrabette_Late = 1042, EnemyArchetype_SpiderCrabette_Baby = 5020 };

void ForceCrawleesToForgetAboutPlayerWhenBossFightEnds::load(LoadContext& ctx, const Node& d) {
    static const Key kBoss("_bossEntity");
    _bossEntity = ctx.get<BossEntity>(d[kBoss]);
}

void ForceCrawleesToForgetAboutPlayerWhenBossFightEnds::awake() {
    if (!_bossEntity || m_bound) return;
    _bossEntity->OnReducedVisibility.add<ForceCrawleesToForgetAboutPlayerWhenBossFightEnds,
                                         &ForceCrawleesToForgetAboutPlayerWhenBossFightEnds::Surrender>(this);
    m_bound = true;
}

void ForceCrawleesToForgetAboutPlayerWhenBossFightEnds::onDestroy() {
    if (m_bound && _bossEntity && !_bossEntity->isDestroyed())
        _bossEntity->OnReducedVisibility.remove<ForceCrawleesToForgetAboutPlayerWhenBossFightEnds,
                                                &ForceCrawleesToForgetAboutPlayerWhenBossFightEnds::Surrender>(this);
    m_bound = false;
}

// the boss gave up on the player: every living spiderling (and non-boss spider crab) forgets the player and
// surrenders for a moment
void ForceCrawleesToForgetAboutPlayerWhenBossFightEnds::Surrender(BossEntity* bossEntity) {
    if (bossEntity != _bossEntity || !PlayerCharacter::IsPlayerAlive()) return;
    PlayerCharacter* player = PlayerCharacter::Instance();
    EnemyDirector* dir = EnemyDirector::instance();
    if (!dir) return;
    const std::vector<Ref<BasicEnemyCharacter> >& enemies = dir->ActiveEnemies();
    for (u32 i = 0; i < enemies.size(); ++i) {
        BasicEnemyCharacter* e = enemies[i].get();
        if (!e || !e->health() || !e->health()->IsAlive()) continue;
        AIDetectionController* ai = e->detection();
        if (!ai) continue;
        int a = ai->EnemyArchetype();
        bool crawlee = (a >= EnemyArchetype_Special_Spiderling && a <= EnemyArchetype_Special_Spiderling_Late) ||
                       (a >= EnemyArchetype_Boss_SpiderCrabette && a <= EnemyArchetype_Boss_SpiderCrabette_Late) || a == EnemyArchetype_SpiderCrabette_Baby;
        if (!crawlee || ai->IsBossOrBabyBoss()) continue;
        ai->ForgetAboutCharacter(player);
        e->Status().AddStatusForTime(Status_Surrender, this, 5.0f, e);
    }
}

} // namespace crab
