#include "final_boss_cataclysm.h"
#include "../../meta/achievements.h"
#include "../characters/stat_character.h"
#include "../characters/attackable.h"
#include "../characters/enemies/enemies.h"
#include "../combat/krabken_attacks.h"
#include "../evolutions/evolution.h"
#include "../mapgen/map_generator.h"
#include "../../core/spawning_pool.h"

namespace crab {

static void load_int_range(const Node& n, int& lo, int& hi) {
    static const Key kX("x"), kY("y");
    lo = n[kX].asInt(lo);
    hi = n[kY].asInt(hi);
}

// ChanceHelpers.PureRandom.GetRandomIsEven
static bool random_is_even() { return (Random::next() & 1) == 0; }

// ======================================================================= FinalBossCataclysmData
CRAB_DEFINE_SO(FinalBossCataclysmData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(FinalBossCataclysmData, "World.Characters.Bosses.FinalBoss_Krabken.FinalBossCataclysmData")

const float FinalBossCataclysmData::MIN_TIME_ALLOWED_BETWEEN_METEORS = 0.05f;

void FinalBossCataclysmData::load(const Node& d) {
    static const Key kTime("_timeBetweenMeteorsAnimCurve"), kTimeToMin("_timeToReachMinTimeBetweenMeteors"), kSize("_normalisedSizeOfMeteorsAnimCurve"),
        kDistance("_distanceForMeteorToTravel"), kX("_xRangeToSpawnMeteorAroundTarget"), kY("_yRangeToSpawnMeteorAroundTarget");
    _timeBetweenMeteorsAnimCurve.load(d[kTime]);
    _timeToReachMinTimeBetweenMeteors = d[kTimeToMin].asFloat(100);
    _normalisedSizeOfMeteorsAnimCurve.load(d[kSize]);
    _distanceForMeteorToTravel = d[kDistance].asFloat(20);
    load_int_range(d[kX], _xRangeToSpawnMeteorAroundTargetMin, _xRangeToSpawnMeteorAroundTargetMax);
    load_int_range(d[kY], _yRangeToSpawnMeteorAroundTargetMin, _yRangeToSpawnMeteorAroundTargetMax);
}

// ======================================================================= CataclysmManager
CRAB_DEFINE_COMPONENT(CataclysmManager, Component)
CRAB_REGISTER_SCRIPT(CataclysmManager, "World.Characters.Bosses.FinalBoss_Krabken.CataclysmManager")

CataclysmManager::CataclysmManager()
    : _bossCataclysmData(0), _meteorFallingDirection(-0.75f, -1.0f), _startEndlessCataclysmData(0), _isCataclysmActive(false),
      _timePassedSinceStartingCataclysm(0), _timeUntilNextMeteorFalls(0), _isEndlessStart(false) {}

void CataclysmManager::load(LoadContext&, const Node& d) {
    static const Key kData("_bossCataclysmData"), kPrefab("_meteorProjectilePrefab"), kDirection("_meteorFallingDirection"),
        kKilledBy("_killedByLocKey"), kEndlessData("_startEndlessCataclysmData");
    _bossCataclysmData = load_so<FinalBossCataclysmData>(d[kData]);
    _meteorProjectilePrefab = d[kPrefab].asRef();
    _meteorFallingDirection = d[kDirection].asVec2(Vec2(-0.75f, -1.0f));
    _killedByLocKey.load(d[kKilledBy]);
    _startEndlessCataclysmData = load_so<FinalBossCataclysmData>(d[kEndlessData]);
}

void CataclysmManager::StartCataclysm(StatCharacter* statCharacter) {
    if (_isCataclysmActive) return;
    _ownerStatCharacter = statCharacter;
    _isCataclysmActive = true;
    _timePassedSinceStartingCataclysm = 0;
    SpawnMeteor();
}

// the shower of an endless start runs its course
void CataclysmManager::StopCataclysm() {
    if (_isEndlessStart) return;
    _isCataclysmActive = false;
    _timePassedSinceStartingCataclysm = 0;
}

void CataclysmManager::update() {
    if (!_isCataclysmActive) return;
    float dt = Time::deltaTime;
    _timePassedSinceStartingCataclysm += dt;
    _timeUntilNextMeteorFalls -= dt;
    if (_timeUntilNextMeteorFalls <= 0) SpawnMeteor();
    // PENDING endless: in an endless start, CoEndlessFlow takes over once _endlessCataclysmDuration has passed
}

// The data's curves give the wait until the next meteor (never under 0.05 s) and this meteor's size, both read at the
// time since the shower started over the time it takes to reach its fastest pace.
void CataclysmManager::SpawnMeteor() {
    FinalBossCataclysmData* data = CurrentData();
    if (!data) return;
    float t = 1.0f;
    if (_timePassedSinceStartingCataclysm < data->_timeToReachMinTimeBetweenMeteors)
        t = _timePassedSinceStartingCataclysm / data->_timeToReachMinTimeBetweenMeteors;
    _timeUntilNextMeteorFalls = crab_max(data->_timeBetweenMeteorsAnimCurve.evaluate(t), FinalBossCataclysmData::MIN_TIME_ALLOWED_BETWEEN_METEORS);
    float size = data->_normalisedSizeOfMeteorsAnimCurve.evaluate(t);
    Vec2 landingPosition;
    if (!GeneratePositionForMeteor(landingPosition)) return;
    StatCharacter* owner = _ownerStatCharacter.get();
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!owner || !pool) return;
    Cataclysm_MeteorProjectile* meteor = pool->GetInstance<Cataclysm_MeteorProjectile>(_meteorProjectilePrefab, 0);
    if (!meteor) return;
    meteor->Initialize(get_attackable(owner->gameObject()), landingPosition, _meteorFallingDirection.normalized(), 0, size,
                       data->_distanceForMeteorToTravel);
}

bool CataclysmManager::GeneratePositionForMeteor(Vec2& position) const {
    WorldMapGridCellTrackable* target = 0;
    if (PlayerCharacter::IsPlayerAlive()) target = PlayerCharacter::Instance()->GridCellTrackable();
    else if (StatCharacter* owner = _ownerStatCharacter.get()) target = owner->GridCellTrackable();
    FinalBossCataclysmData* data = CurrentData();
    MapGenerator* map = MapGenerator::instance();
    if (!target || !data || !map) return false;
    int x = Random::range(data->_xRangeToSpawnMeteorAroundTargetMin, data->_xRangeToSpawnMeteorAroundTargetMax + 1);
    if (random_is_even()) x = -x;
    int y = Random::range(data->_yRangeToSpawnMeteorAroundTargetMin, data->_yRangeToSpawnMeteorAroundTargetMax + 1);
    if (random_is_even()) y = -y;
    const GridCellId& cell = target->CurrentGridCellId();
    position = map->GetWorldPosFromGridCellId(GridCellId(cell.X + x, cell.Y + y), false);
    return true;
}

// ======================================================================= FinalBossCataclysm
CRAB_DEFINE_COMPONENT(FinalBossCataclysm, CharacterAbility)
CRAB_REGISTER_SCRIPT(FinalBossCataclysm, "World.Characters.Bosses.FinalBoss_Krabken.FinalBossCataclysm")

void FinalBossCataclysm::Initialization() {
    CharacterAbility::Initialization();
    _ownerStatCharacter = gameObject()->getComponentInParent<StatCharacter>();
}

// a permitted cataclysm is what makes this the final boss fight
void FinalBossCataclysm::onEnable() {
    CharacterAbility::onEnable();
    if (!AbilityPermitted) return;
    if (EnemyDirector* dir = EnemyDirector::instance()) dir->IsInFinalBossFight = true;
}

void FinalBossCataclysm::onDisable() {
    CharacterAbility::onDisable();
    if (AbilityPermitted)
        if (EnemyDirector* dir = EnemyDirector::instance()) dir->IsInFinalBossFight = false;
    if (CataclysmManager* manager = CataclysmManager::instance()) manager->StopCataclysm();
}

void FinalBossCataclysm::StartCataclysm() {
    if (CataclysmManager* manager = CataclysmManager::instance()) manager->StartCataclysm(_ownerStatCharacter.get());
}

// Krabken died: the player can no longer be hurt or gain evolution points.  The EnemyDirector learns whether a meteor
// dealt the killing blow (the CataclysmManager is the meteors' damage owner): the run is then won by surviving.
void FinalBossCataclysm::OnDeath() {
    CharacterAbility::OnDeath();
    if (PlayerCharacter::IsPlayerAlive()) {
        PlayerCharacter* player = PlayerCharacter::Instance();
        if (player->health()) player->health()->Invulnerable = true;
        if (EvolutionHandler* h = player->evolutionHandler()) h->CanAddEvoPoints = false;
    }
    if (!_health) return;
    GameObject* instigator = _health->LastDamageInstigator.get();
    CataclysmManager* manager = CataclysmManager::instance();
    bool byMeteor = instigator && manager && instigator == manager->gameObject();
    // TryUnlockAchievement: a meteor kill while the player lives
    if (byMeteor && PlayerCharacter::IsPlayerAlive())
        if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) arm->AddProgress(703, 1, false);
    if (EnemyDirector* dir = EnemyDirector::instance()) dir->MarkFinalBossDeathWasCausedByMeteor(byMeteor);
}

} // namespace crab
