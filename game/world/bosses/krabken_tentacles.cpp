#include "krabken_tentacles.h"
#include "../characters/enemies/enemies.h"
#include "../characters/charm.h"
#include "../carcinisation/carcinisation_effects.h"
#include "../items/items.h"
#include "../mapgen/map_generator.h"
#include "../../meta/challenges.h"
#include "../../../engine/anim/animator.h"
#include "../../../engine/physics2d/physics2d.h"

namespace crab {

// ======================================================================= data
CRAB_DEFINE_SO(KrabkenTentacleSpawnerData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(KrabkenTentacleSpawnerData, "World.Characters.Bosses.FinalBoss_Krabken.KrabkenTentacleSpawnerData")
CRAB_DEFINE_SO(TentacleData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(TentacleData, "World.Characters.Bosses.FinalBoss_Krabken.TentacleData")

void KrabkenTentacleSpawnerData::load(const Node& d) {
    static const Key kArch("_tentacleArchetypeToSpawn"), kAlpha("_chanceToSpawnTentacleAsAlpha"), kMax("_maxTentacles"),
        kMaxExtra("_maxTentaclesWithExtraTentaclesEffect"), kTime("_minTimeBetweenTentacleSpawning"),
        kTimeMore("_minTimeBetweenTentacleSpawningWithMoreTentaclesEffect"), kRespawn("_minTimeBetweenRespawningATentacleOnCollision"),
        kBoss("_tentacleMinSpawnDistanceFromBoss"), kRange("_tentacleSpawnRangeFromPlayer");
    _tentacleArchetypeToSpawn = d[kArch].asInt();
    _chanceToSpawnTentacleAsAlpha = d[kAlpha].asFloat();
    _maxTentacles = d[kMax].asInt();
    _maxTentaclesWithExtraTentaclesEffect = d[kMaxExtra].asInt();
    _minTimeBetweenTentacleSpawning = d[kTime].asVec2();
    _minTimeBetweenTentacleSpawningWithMoreTentaclesEffect = d[kTimeMore].asVec2();
    _minTimeBetweenRespawningATentacleOnCollision = d[kRespawn].asFloat();
    _tentacleMinSpawnDistanceFromBoss = d[kBoss].asFloat();
    _tentacleSpawnRangeFromPlayer = d[kRange].asVec2();
}

void TentacleData::load(const Node& d) {
    static const Key kDmg("_damageTakenToReturnToBoss"), kFruit("_numPiecesOfFruitToSpawnWith"), kChance("_chanceToDropFruitOnAttack"),
        kDrop("_foodDropChancesData"), kDist("_distanceFromTentacleToSpawnFruit"), kAuto("_timeBeforeAutoDisappearing");
    _damageTakenToReturnToBoss = d[kDmg].asFloat();
    _numPiecesOfFruitToSpawnWith.load(d[kFruit]);
    _chanceToDropFruitOnAttack = d[kChance].asFloat();
    _foodDropChancesData = load_so<FoodDropChancesData>(d[kDrop]);
    _distanceFromTentacleToSpawnFruit = d[kDist].asVec2();
    _timeBeforeAutoDisappearing = d[kAuto].asFloat();
}

static bool carcinisation_effect_active(int effect) {
    CarcinisationEffectsManager* m = CarcinisationEffectsManager::instance();
    return m && m->IsEffectActive(effect);
}

// ======================================================================= KrabkenTentacleSpawner
CRAB_DEFINE_COMPONENT(KrabkenTentacleSpawner, CharacterAbility)
CRAB_REGISTER_SCRIPT(KrabkenTentacleSpawner, "World.Characters.Bosses.FinalBoss_Krabken.KrabkenTentacleSpawner")

void KrabkenTentacleSpawner::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kData("_krabkenTentacleSpawnerData");
    _krabkenTentacleSpawnerData = load_so<KrabkenTentacleSpawnerData>(d[kData]);
}

void KrabkenTentacleSpawner::awake() {
    CharacterAbility::awake();
    _statCharacterOwner = getComponentInParent<StatCharacter>();
}

// a tentacle every _minTimeBetweenTentacleSpawning, up to _maxTentacles at once (More Tentacles raises both)
void KrabkenTentacleSpawner::update() {
    _timeTillNextTentacleSpawn -= Time::deltaTime;
    if (_timeTillNextTentacleSpawn > 0 || !_krabkenTentacleSpawnerData) return;
    bool moreTentacles = carcinisation_effect_active(CarcinisationEffect_MoreTentacles);
    const Vec2& range = moreTentacles ? _krabkenTentacleSpawnerData->_minTimeBetweenTentacleSpawningWithMoreTentaclesEffect
                                      : _krabkenTentacleSpawnerData->_minTimeBetweenTentacleSpawning;
    _timeTillNextTentacleSpawn += Random::range(range.x, range.y);
    int maxTentacles = moreTentacles ? _krabkenTentacleSpawnerData->_maxTentaclesWithExtraTentaclesEffect : _krabkenTentacleSpawnerData->_maxTentacles;
    int active = 0;
    for (u32 i = 0; i < _activeTentacles.size(); ++i)
        if (_activeTentacles[i].valid()) ++active;
    if (active >= maxTentacles) return;
    TrySpawnTentacle();
}

// its tentacles sink with it
void KrabkenTentacleSpawner::OnDeath() {
    CharacterAbility::OnDeath();
    std::vector<Ref<Tentacle> > tentacles = _activeTentacles;
    for (int i = (int)tentacles.size() - 1; i >= 0; --i) {
        Tentacle* t = tentacles[i].get();
        Health* h = t ? t->getComponentInParent<Health>() : 0;
        if (Character* c = t ? t->character() : 0) h = c->CharacterHealth;
        if (h) h->Kill();
    }
    _activeTentacles.clear();
}

void KrabkenTentacleSpawner::InformTentacleGone(Tentacle* tentacle) {
    for (u32 i = 0; i < _activeTentacles.size(); ++i)
        if (_activeTentacles[i].get() == tentacle) { _activeTentacles.erase(_activeTentacles.begin() + i); return; }
}

// an enemy-tagged tentacle that touches the boss sinks; the next one comes soon after
void KrabkenTentacleSpawner::onTriggerEnter2D(Collider2D* other) {
    if (!other || !other->gameObject() || !other->gameObject()->compareTag("Enemy")) return;
    Tentacle* tentacle = other->gameObject()->getComponentInChildren<Tentacle>();
    if (!tentacle) return;
    Character* c = tentacle->character();
    Health* h = c ? c->CharacterHealth : 0;
    if (!h || !h->IsAlive()) return;
    h->Kill();
    if (_krabkenTentacleSpawnerData)
        _timeTillNextTentacleSpawn = crab_min(_timeTillNextTentacleSpawn, _krabkenTentacleSpawnerData->_minTimeBetweenRespawningATentacleOnCollision);
}

// a tentacle enemy (alpha by _chanceToSpawnTentacleAsAlpha, shiny as any enemy) at a spawn point near the player
void KrabkenTentacleSpawner::TrySpawnTentacle() {
    if (!PlayerCharacter::IsPlayerAlive()) return;
    GridCellId cell;
    if (!TryGetTentacleGridCellSpawnPos(cell)) return;
    if (!_statCharacterOwner || !_statCharacterOwner->health() || !_statCharacterOwner->health()->IsAlive() || !_krabkenTentacleSpawnerData) return;
    // C#: ChanceHelpers.PureRandom.GetNextFloat(0, 1)
    int rank = Random::value() <= _krabkenTentacleSpawnerData->_chanceToSpawnTentacleAsAlpha ? EnemyRank_Alpha : 0;
    EnemyDirector* director = EnemyDirector::instance();
    if (!director) return;
    int shinyState = Shiny_Regular;
    if (!ChallengeRuntimeManager::IsInChallenge(Challenge_ChaosTheory)) {
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        shinyState = Random::value() < ws->_chanceToSpawnShinyEnemy ? Shiny_Shiny : Shiny_Regular;
    }
    BasicEnemyCharacter* enemy = director->CreateEnemy(EnemySpawnInfo(cell, _krabkenTentacleSpawnerData->_tentacleArchetypeToSpawn, rank, shinyState), true);
    if (!enemy) return;
    Tentacle* tentacle = enemy->gameObject()->getComponentInChildren<Tentacle>();
    if (!tentacle) {
        CRAB_LOG("[KrabkenTentacleSpawner] Unable to find Tentacle on %s\n", enemy->gameObject()->name().c_str());
        return;
    }
    bool present = false;
    for (u32 i = 0; i < _activeTentacles.size(); ++i)
        if (_activeTentacles[i].get() == tentacle) present = true;
    if (!present) _activeTentacles.push_back(Ref<Tentacle>(tentacle));
    tentacle->SetKrabkenOwner(this);
}

// up to 10 tries: _tentacleSpawnRangeFromPlayer from the player in a random direction, at least
// _tentacleMinSpawnDistanceFromBoss from the boss, inside the arena's brambles and off their walls
bool KrabkenTentacleSpawner::TryGetTentacleGridCellSpawnPos(GridCellId& spawnPos) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    MapGenerator* map = MapGenerator::instance();
    if (!_krabkenTentacleSpawnerData || !p) return false;
    const Vec2& range = _krabkenTentacleSpawnerData->_tentacleSpawnRangeFromPlayer;
    Vec2 player = p->transform()->position2();
    Vec2 boss = transform()->position2();
    for (int attempt = 0; attempt < 10; ++attempt) {
        float distance = Random::range(range.x, range.y);
        Vec2 dir = Random::insideUnitCircle().normalized();
        Vec2 pos(dir.x * distance + player.x, dir.y * distance + player.y);
        if ((pos - boss).length() < _krabkenTentacleSpawnerData->_tentacleMinSpawnDistanceFromBoss || !map) continue;
        GridCellId cell = map->GetGridCellIdFromWorldPos(pos);
        if (!map->IsBlockingBrambleInPlay() ||
            (map->IsGridCellInBlockingBrambleArea(cell) && !map->IsGridCellOnBlockingBrambleTileWallCell(cell))) {
            spawnPos = cell;
            return true;
        }
    }
    spawnPos = GridCellId();
    return false;
}

// ======================================================================= Tentacle
CRAB_DEFINE_COMPONENT(Tentacle, CharacterAbility)
CRAB_REGISTER_SCRIPT(Tentacle, "World.Characters.Bosses.FinalBoss_Krabken.Tentacle")

static const char* SPAWN_ANIM_HASH = "Spawn";
static const char* SLAM_ATTACK_DIRECTION_ANIM_HASH = "SlamAttackDirection";

void Tentacle::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kNav("_navMeshController"), kAi("_aiDetectionController"), kAm("_attackManager"), kData("_tentacleData"),
        kAxis("_axisDominance"), kAppear("_tentacleAppearSfx"), kDisappear("_tentacleDisappearSfx");
    _navMeshController = ctx.get<NavMeshController>(d[kNav]);
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAi]);
    _attackManager = ctx.get<EnemyAttackManager>(d[kAm]);
    _tentacleData = load_so<TentacleData>(d[kData]);
    _axisDominance = d[kAxis].asFloat(1);
    _tentacleAppearSfx.load(d[kAppear]);
    _tentacleDisappearSfx.load(d[kDisappear]);
}

void Tentacle::Initialization() {
    CharacterAbility::Initialization();
    if (m_bound) return;
    if (_health) _health->OnTookHitInfo.add<Tentacle, &Tentacle::OnTookHit>(this);
    // C#-ok: _eventBinder (Bind priority 1000)
    if (_attackManager) _attackManager->OnAfterAttack.add<Tentacle, &Tentacle::OnAfterAttack>(this);
    m_bound = true;
}

void Tentacle::onDestroy() {
    if (m_bound) {
        if (_health) _health->OnTookHitInfo.remove<Tentacle, &Tentacle::OnTookHit>(this);
        if (_attackManager) _attackManager->OnAfterAttack.remove<Tentacle, &Tentacle::OnAfterAttack>(this);
    }
    m_bound = false;
}

void Tentacle::onEnable() {
    CharacterAbility::onEnable();
    _tentacleAppearSfx.post(gameObject());
    if (_tentacleData) {
        _remainingPiecesOfFruit = _tentacleData->_numPiecesOfFruitToSpawnWith.random();
        _timeWhenShouldAutoDisappear = Time::time + _tentacleData->_timeBeforeAutoDisappearing;
    }
}

void Tentacle::onDisable() {
    if (KrabkenTentacleSpawner* spawner = _krabkenTentacleSpawner.get()) spawner->InformTentacleGone(this);
    if (_navMeshController) _navMeshController->TryEnableMovement(this);
    _tentacleDisappearSfx.post(gameObject());
}

// it sinks after _timeBeforeAutoDisappearing
void Tentacle::update() {
    UpdateFacingDirection();
    if (_health && _health->IsAlive() && _timeWhenShouldAutoDisappear <= Time::time) _health->Kill();
}

// rises rooted; Protected Tentacles shields it, Poisonous Tentacles poisons its slam, and it fights for whoever
// charmed the Krabken
void Tentacle::SetKrabkenOwner(KrabkenTentacleSpawner* krabkenTentacleSpawner) {
    _krabkenTentacleSpawner = krabkenTentacleSpawner;
    if (!_character) return;
    if (Animator* a = _character->animator()) a->play(SPAWN_ANIM_HASH);
    if (!_navMeshController) return;
    _navMeshController->DisableMovement(this);
    if (!CarcinisationEffectsManager::instance()) return;
    BasicEnemyCharacter* enemy = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    if (!enemy) return;
    if (carcinisation_effect_active(CarcinisationEffect_ProtectedTentacles)) enemy->Status().AddStatus(Status_Shielded, this);
    bool poisonous = carcinisation_effect_active(CarcinisationEffect_PoisonousTentacles);
    CharacterAttackManager* attacks = enemy->AttackManager();
    AAttackHandler* slam = attacks ? attacks->GetAttackHandlerForSlot(AttackSlot_Primary) : 0;
    EICCharacterAttack* attack = slam ? slam->CurrentAttack() : 0;
    DamageOnTouch* damage = attack ? attack->getComponentInChildren<DamageOnTouch>() : 0;
    if (!damage) return;
    damage->SetPoisonAttackDamageActive(poisonous);
    StatCharacter* krabken = krabkenTentacleSpawner ? krabkenTentacleSpawner->StatCharacterOwner() : 0;
    if (!krabken) return;
    if (ACharmController* charm = krabken->CharmController()) charm->TryCharmIgnoringChances(_aiDetectionController, true, true);
}

// a share of the damage it takes goes to the Krabken
void Tentacle::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    KrabkenTentacleSpawner* spawner = _krabkenTentacleSpawner.get();
    if (!spawner || !_tentacleData) return;
    Character* krabken = spawner->character();
    Health* h = krabken ? krabken->CharacterHealth : 0;
    if (!h) return;
    h->Damage(_tentacleData->_damageTakenToReturnToBoss * hitResponseInfo.DamageActuallyTaken, 0, 0, 0, Vec3());
}

// each slam may drop one of its pieces of fruit ahead of it
void Tentacle::OnAfterAttack(EICCharacterAttack* attack) {
    if (_remainingPiecesOfFruit < 1 || !_tentacleData || !attack) return;
    // C#: ChanceHelpers.PureRandom.GetNextFloat01
    if (_tentacleData->_chanceToDropFruitOnAttack < Random::value()) return;
    Vec3 aim = attack->AimDirectionAtStartOfAttack();
    float len = aim.length();
    Vec2 dir = len > 1e-05f ? Vec2(aim.x / len, aim.y / len) : Vec2();
    float distance = Random::range(_tentacleData->_distanceFromTentacleToSpawnFruit.x, _tentacleData->_distanceFromTentacleToSpawnFruit.y);
    Vec2 pos = transform()->position2();
    if (FoodSpawningHelpers::CreateRandomFood(_tentacleData->_foodDropChancesData, Vec2(dir.x * distance + pos.x, dir.y * distance + pos.y), true))
        --_remainingPiecesOfFruit;
}

// the slam animation faces its target: 0 up, 4 down, 2 sideways, 1/3 diagonally up/down
void Tentacle::UpdateFacingDirection() {
    if (!_aiDetectionController || !_aiDetectionController->CurrentAttackTarget()) return;
    if (_attackManager && _attackManager->IsCurrentlyAttacking()) return;
    Transform* t = _aiDetectionController->CurrentAttackTarget()->EntityTransform();
    if (!t) return;
    Vec2 d = (t->position2() - transform()->position2()).normalized();
    float ax = fabsf(d.x), ay = fabsf(d.y);
    int value;
    if (ay + ax < 0.01f) value = 0;
    else if (ax * _axisDominance <= ay) value = d.y >= 0 ? 0 : 4;
    else if (ay * _axisDominance <= ax) value = 2;
    else value = d.y >= 0 ? 1 : 3;
    if (_character)
        if (Animator* a = _character->animator()) a->setInteger(SLAM_ATTACK_DIRECTION_ANIM_HASH, value);
}

} // namespace crab
