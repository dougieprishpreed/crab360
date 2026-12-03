#include "krabken_attacks.h"
#include "../characters/stat_character.h"
#include "../characters/charm.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../mapgen/map_generator.h"
#include "../mapgen/seeds.h"
#include "../mapgen/throwable_stone.h"
#include "../mushrooms/mushrooms.h"
#include "../carcinisation/carcinisation_effects.h"
#include "../bosses/final_boss_cataclysm.h"
#include "../../audio/audio_manager.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"

namespace crab {

static void load_int_range(const Node& n, int& lo, int& hi) {
    static const Key kX("x"), kY("y");
    lo = n[kX].asInt(lo);
    hi = n[kY].asInt(hi);
}

// Vector3.normalized
static Vec3 normalized3(const Vec3& v) {
    float l = v.length();
    return l > 1e-5f ? v / l : Vec3(0, 0, 0);
}

// ChanceHelpers.PureRandom
struct PureRandomFloats : public IRandomFloatProvider {
    float nextFloat() { return Random::value(); }
};

// ======================================================================= EggSpit_EnemySpawnChances
CRAB_DEFINE_SO(EggSpit_EnemySpawnChances, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(EggSpit_EnemySpawnChances, "World.Evolutions.Abilities.Attacks.EggSpit_EnemySpawnChances")

void EggSpit_EnemySpawnChances::load(const Node& d) {
    static const Key kChances("_enemySpawnChances");
    SerializedDict dict;
    dict.load(d[kChances]);
    _enemySpawnArchetypes.clear();
    _enemySpawnChances.clear();
    for (u32 i = 0; i < dict.size() && i < dict.values.size(); ++i) {
        _enemySpawnArchetypes.push_back(dict.keys.i32(i));
        _enemySpawnChances.push_back(dict.values.f32(i));
    }
}

// ======================================================================= EggSpitProjectile_Krabken
CRAB_DEFINE_COMPONENT(EggSpitProjectile_Krabken, SplineBasedProjectile)
CRAB_REGISTER_SCRIPT(EggSpitProjectile_Krabken, "World.Evolutions.Abilities.Attacks.EggSpitProjectile_Krabken")

float EggSpitProjectile_Krabken::_timeSinceLastSpawningABoss = 0;

void EggSpitProjectile_Krabken::load(LoadContext& ctx, const Node& d) {
    SplineBasedProjectile::load(ctx, d);
    static const Key kChances("_eggSpitEnemySpawnChances"), kEnemies("_numEnemiesToSpawnRange"), kRocks("_numRocksToSpawnRange"),
        kRockRange("_rockSpawningRange");
    _eggSpitEnemySpawnChances = load_so<EggSpit_EnemySpawnChances>(d[kChances]);
    load_int_range(d[kEnemies], _numEnemiesToSpawnMin, _numEnemiesToSpawnMax);
    load_int_range(d[kRocks], _numRocksToSpawnMin, _numRocksToSpawnMax);
    _rockSpawningRange = d[kRockRange].asVec2(Vec2(0.2f, 4));
}

// C#: EggSpitProjectile_Krabken.CharmAfterInitialising (on the CoroutineRunner, so it outlives the egg): two frames after
// hatching, Krabken charms the hatchling and sets it on the player
class EggSpitCharmAfterInitialising : public Task {
public:
    EggSpitCharmAfterInitialising(AIDetectionController* finalBoss, BasicEnemyCharacter* ally) : m_finalBoss(finalBoss), m_ally(ally), m_frames(0) {}
    bool step(float) {
        if (m_frames < 2) { ++m_frames; return false; }
        AIDetectionController* boss = m_finalBoss.get();
        Health* bossHealth = boss ? boss->EntityHealth() : 0;
        if (!bossHealth || !bossHealth->IsAlive()) return true;
        BasicEnemyCharacter* ally = m_ally.get();
        Health* allyHealth = ally ? ally->health() : 0;
        if (!allyHealth || !allyHealth->IsAlive()) return true;
        AIDetectionController* allyAi = ally->detection();
        if (!allyAi) return true;
        // a hatched (baby) boss is a wild boss
        if (allyAi->IsBossOrBabyBoss()) {
            BossEntity* bossEntity = ally->gameObject()->getComponentInChildren<BossEntity>();
            if (!bossEntity) return true;
            bossEntity->InitializeBoss(true);
        }
        EnemyCharmController* charm = boss->enemyCharmController();
        if (!charm) return true;
        charm->TryCharmIgnoringChances(allyAi, true, true);
        if (!PlayerCharacter::IsPlayerAlive()) return true;
        allyAi->FocusAggroOnCharacter(PlayerCharacter::Instance());
        return true;
    }
private:
    Ref<AIDetectionController> m_finalBoss;
    Ref<BasicEnemyCharacter> m_ally;
    int m_frames;
};

// the egg hatches where it lands
void EggSpitProjectile_Krabken::TriggerImpact() {
    AEICProjectile::TriggerImpact();
    MapGenerator* map = MapGenerator::instance();
    int numEnemies = Random::range(_numEnemiesToSpawnMin, _numEnemiesToSpawnMax + 1);
    Vec3 pos = transform()->position();
    if (!map) return;
    GridCellId cell = map->GetGridCellIdFromWorldPos(Vec2(pos.x, pos.y));
    EnemyDirector* director = EnemyDirector::instance();
    IAttackableEntity* owner = AttackableEntityOwner();
    Component* ownerComponent = owner ? owner->EntityComponent() : 0;
    if (!ownerComponent) return;
    AIDetectionController* finalBoss = ownerComponent->getComponentInParent<AIDetectionController>();
    // carcinisation: with EggsHaveBoss the first hatchling of an egg is an alpha boss once per cooldown (shared by all
    // eggs), with EggsHaveAlphas the others become alphas by the effect's chance
    CarcinisationEffectsManager* carcinisation = CarcinisationEffectsManager::instance();
    const EggsHaveBoss_CarcinisationEffectData* bossEggs = 0;
    bool spawnBoss = false;
    if (carcinisation && carcinisation->IsEffectActive(CarcinisationEffect_EggsHaveBoss)) {
        bossEggs = carcinisation->GetData<EggsHaveBoss_CarcinisationEffectData>(CarcinisationEffect_EggsHaveBoss);
        spawnBoss = bossEggs && _timeSinceLastSpawningABoss + bossEggs->MinTimeBetweenBossSpawns() <= Time::time;
    }
    bool alphaEggs = carcinisation && carcinisation->IsEffectActive(CarcinisationEffect_EggsHaveAlphas);
    const EggsHaveAlphas_CarcinisationEffectData* alphaData =
        alphaEggs ? carcinisation->GetData<EggsHaveAlphas_CarcinisationEffectData>(CarcinisationEffect_EggsHaveAlphas) : 0;
    float chanceToSpawnAlpha = alphaData ? alphaData->ChanceToSpawnAlpha() : 0.0f;
    PureRandomFloats rnd;
    for (int i = 0; i < numEnemies; ++i) {
        if (!director) return;
        EnemySpawnInfo info;
        info.cell = cell;
        info.shiny = director->GetRandomShinyState();
        if (spawnBoss) {
            const std::vector<float>& weights = bossEggs->BossSpawnChanceWeights();
            int k = weights.empty() ? -1 : pick_weighted(&weights[0], (int)weights.size(), rnd);
            spawnBoss = false;
            _timeSinceLastSpawningABoss = Time::time;
            if (k < 0) continue;
            info.archetype = bossEggs->BossSpawnChanceBosses()[k];
            info.rank = EnemyRank_Alpha;
        } else {
            if (!_eggSpitEnemySpawnChances) return;
            const std::vector<float>& chances = _eggSpitEnemySpawnChances->_enemySpawnChances;
            int k = chances.empty() ? -1 : pick_weighted(&chances[0], (int)chances.size(), rnd);
            if (k < 0) continue;
            info.archetype = _eggSpitEnemySpawnChances->_enemySpawnArchetypes[k];
            info.rank = EnemyRank_Basic;
            if (alphaEggs && Random::range(0.0f, 1.0f) < chanceToSpawnAlpha) info.rank = EnemyRank_Alpha;
        }
        BasicEnemyCharacter* ally = director->CreateEnemy(info, true);
        if (ally) start_coroutine(new EggSpitCharmAfterInitialising(finalBoss, ally));
    }
    // and a few throwable stones around the impact (Random.onUnitSphere: the 2D spread is uneven, as in the game)
    int numRocks = Random::range(_numRocksToSpawnMin, _numRocksToSpawnMax + 1);
    for (int i = 0; i < numRocks; ++i) {
        float dist = Random::range(_rockSpawningRange.x, _rockSpawningRange.y);
        float z = Random::range(-1.0f, 1.0f), a = Random::range(0.0f, 6.2831853f), r = sqrtf(crab_max(0.0f, 1.0f - z * z));
        Vec3 dir(r * cosf(a), r * sinf(a), z);
        ThrowableStone* stone = 0;
        throwable_stone_try_generate(Vec3(pos.x + dir.x * dist, pos.y + dir.y * dist, pos.z + dir.z * dist), stone);
    }
}

// ======================================================================= EggSpitAttack_Krabken
CRAB_DEFINE_COMPONENT(EggSpitAttack_Krabken, CharacterRangedAttack)
CRAB_REGISTER_SCRIPT(EggSpitAttack_Krabken, "World.Evolutions.Abilities.Attacks.Krabken.EggSpitAttack_Krabken")

void EggSpitAttack_Krabken::load(LoadContext& ctx, const Node& d) {
    CharacterRangedAttack::load(ctx, d);
    static const Key kMin("_minDistanceToShootProjectile"), kOffset("_randomisedOffsetForLandingSpotFromTarget"),
        kSpawn("_spawnOffsetFromCharacter");
    _minDistanceToShootProjectile = d[kMin].asFloat(10);
    _randomisedOffsetForLandingSpotFromTarget = d[kOffset].asVec2(Vec2(0.5f, 2));
    _spawnOffsetFromCharacter = d[kSpawn].asVec2();
}

void EggSpitAttack_Krabken::Initialization() {
    CharacterRangedAttack::Initialization();
    _aiDetectionController = Owner() ? Owner()->getComponent<AIDetectionController>() : 0;
}

// the egg itself flies on: forget it and let Krabken walk again
void EggSpitAttack_Krabken::CleanupThrow() {
    _currentProjectileInstance.reset();
    if (NavMeshController* nav = navMeshController()) nav->TryEnableMovement(this);
}

void EggSpitAttack_Krabken::onDisable() {
    CharacterRangedAttack::onDisable();
    CleanupThrow();
}

void EggSpitAttack_Krabken::TurnWeaponOff() {
    CharacterRangedAttack::TurnWeaponOff();
    CleanupThrow();
}

// near the target, a random offset from it; a target too close is overshot out to the minimum throw distance (unless
// that spot would leave the bramble arena)
bool EggSpitAttack_Krabken::TryGetBestPositionForThrowing(Vec3& targetPos) {
    if (!_aiDetectionController) return false;
    IAttackableEntity* target = _aiDetectionController->CurrentAttackTarget();
    if (!target) {
        targetPos = Vec3(0, 0, 0);
        return false;
    }
    Transform* tt = target->EntityTransform();
    if (!tt) return false;
    Vec3 p = tt->position();
    targetPos = Vec3(p.x, p.y, 0);
    float offset = Random::range(_randomisedOffsetForLandingSpotFromTarget.x, _randomisedOffsetForLandingSpotFromTarget.y);
    Vec2 dir = Random::insideUnitCircle();
    float len = dir.length();
    dir = len > 1e-5f ? dir / len : Vec2(0, 0);
    targetPos.x += dir.x * offset;
    targetPos.y += dir.y * offset;
    if (!Owner()) return false;
    Vec3 o = Owner()->transform()->position();
    if ((Vec2(o.x, o.y) - Vec2(targetPos.x, targetPos.y)).length() >= _minDistanceToShootProjectile) return true;
    Vec3 n = normalized3(targetPos - o);
    Vec3 pushedOut(o.x + n.x * _minDistanceToShootProjectile, o.y + n.y * _minDistanceToShootProjectile, o.z);
    MapGenerator* map = MapGenerator::instance();
    if (!map) return true;
    if (!map->IsBlockingBrambleInPlay() || map->IsPositionInBlockingBrambleArea(Vec2(pushedOut.x, pushedOut.y))) targetPos = pushedOut;
    return true;
}

void EggSpitAttack_Krabken::ThrowCurrentProjectile() {
    Vec3 landing;
    if (TryGetBestPositionForThrowing(landing)) _landingPosition = landing;
    if (!Owner()) return;
    Vec3 o = Owner()->transform()->position();
    SplineBasedProjectile* egg = dynamic_cast<SplineBasedProjectile*>(_currentProjectileInstance.get());
    if (!egg) return;
    egg->InitializeSpline(Vec3(o.x + _spawnOffsetFromCharacter.x, o.y + _spawnOffsetFromCharacter.y, o.z), _landingPosition);
}

// EggSpitAttack_Krabken.CoFireProjectile: stands still while the base spawns the egg, then lobs it
class EggSpitFireProjectileCo : public Coroutine<EggSpitAttack_Krabken> {
public:
    EggSpitFireProjectileCo(EggSpitAttack_Krabken* a, const Vec2& direction) : Coroutine<EggSpitAttack_Krabken>(a), m_direction(direction) {}
    bool resume(EggSpitAttack_Krabken* a) {
        if (state == 0) {
            state = 1;
            NavMeshController* nav = a->navMeshController();
            if (!nav) return false;
            nav->DisableMovement(a);
            if (m_shot.start(a->BaseCoFireProjectile(m_direction))) { waitFrame(); return true; }
        } else if (m_shot.step(Time::deltaTime)) {
            waitFrame();
            return true;
        }
        a->ThrowCurrentProjectile();
        return false;
    }
private:
    Vec2 m_direction;
    NestedCoroutine m_shot;
};

Task* EggSpitAttack_Krabken::CoFireProjectile(const Vec2& direction) { return new EggSpitFireProjectileCo(this, direction); }

// EggSpitAttack_Krabken.CoLaunchAttack: no target, no throw; otherwise turn to the landing spot and run the ranged attack
class EggSpitLaunchAttackCo : public AttackCoroutine<EggSpitAttack_Krabken> {
public:
    explicit EggSpitLaunchAttackCo(EggSpitAttack_Krabken* a) : AttackCoroutine<EggSpitAttack_Krabken>(a) {}
    bool run(EggSpitAttack_Krabken* a) {
        if (state == 0) {
            if (a->_attackInProgress) return false;
            if (!a->TryGetBestPositionForThrowing(a->_landingPosition)) {
                a->CleanupThrow();
                a->MarkAttackFinished();
                return false;
            }
            NavMeshController* nav = a->navMeshController();
            if (!nav) return false;
            nav->StopCurrentMovement();
            Vec3 d = a->_landingPosition - a->transform()->position();
            d.z = 0;
            if (!a->_weaponAim) return false;
            a->_weaponAim->SetCurrentAim(normalized3(d), false);
            a->RefreshAttackDirection();
            a->FaceAITowardsTarget();
            state = 1;
            if (m_attack.start(a->BaseCoLaunchAttack())) { waitFrame(); return true; }
        } else if (m_attack.step(Time::deltaTime)) {
            waitFrame();
            return true;
        }
        a->CleanupThrow();
        return false;
    }
private:
    NestedCoroutine m_attack;
};

Task* EggSpitAttack_Krabken::CoLaunchAttack() { return new EggSpitLaunchAttackCo(this); }

// ======================================================================= FungalBreath_Krabken
CRAB_DEFINE_COMPONENT(FungalBreath_Krabken, EICCharacterAttack)
CRAB_REGISTER_SCRIPT(FungalBreath_Krabken, "World.Evolutions.Abilities.Attacks.FungalBreath_Krabken")

FungalBreath_Krabken::FungalBreath_Krabken()
    : _attackInProgress(false), _damageAreaVisualTemplate(0), _attackAudioDriver(0), _aiDetectionController(0), _existingDamageArea(0),
      _damageOnTouch(0), _animationChargeDuration(0.4f), _additionalChargeDurationBeforeAttacking(0.3f), _attackDuration(2, 4),
      _damageAreaCollider2D(0), _maxOffsetAngle(0, 20), _numMushroomsToSpawnMin(2), _numMushroomsToSpawnMax(4),
      _mushroomSpawningMaxAngleFromEpicenter(35), _mushroomSpawningDistanceRangeEpicenter(1, 5), _maxAllowedActiveMushroomsOnMap(50) {}

void FungalBreath_Krabken::load(LoadContext& ctx, const Node& d) {
    EICCharacterAttack::load(ctx, d);
    static const Key kArea("_existingDamageArea"), kVis("_damageAreaVisualTemplate"), kVfx("_activeVfx"), kCharge("_animationChargeDuration"),
        kHold("_additionalChargeDurationBeforeAttacking"), kDur("_attackDuration"), kWarn("_warningColour"), kAtk("_attackColour"),
        kCol("_damageAreaCollider2D"), kAngle("_maxOffsetAngle"), kNum("_numMushroomsToSpawnRange"),
        kMushAngle("_mushroomSpawningMaxAngleFromEpicenter"), kMushDist("_mushroomSpawningDistanceRangeEpicenter"),
        kMushMax("_maxAllowedActiveMushroomsOnMap"), kAudio("_attackAudioDriver"), kStarted("_onAttackStarted"), kFinished("_onAttackFinished");
    _existingDamageArea = ctx.get<DamageOnTouch>(d[kArea]);
    _damageAreaVisualTemplate = ctx.get<SpriteRenderer>(d[kVis]);
    _activeVfx = ctx.gameObject(d[kVfx]);
    _animationChargeDuration = d[kCharge].asFloat(0.4f);
    _additionalChargeDurationBeforeAttacking = d[kHold].asFloat(0.3f);
    _attackDuration = d[kDur].asVec2(Vec2(2, 4));
    _warningColour = d[kWarn].asColor();
    _attackColour = d[kAtk].asColor();
    _damageAreaCollider2D = ctx.get<Collider2D>(d[kCol]);
    _maxOffsetAngle = d[kAngle].asVec2(Vec2(0, 20));
    load_int_range(d[kNum], _numMushroomsToSpawnMin, _numMushroomsToSpawnMax);
    _mushroomSpawningMaxAngleFromEpicenter = d[kMushAngle].asFloat(35);
    _mushroomSpawningDistanceRangeEpicenter = d[kMushDist].asVec2(Vec2(1, 5));
    _maxAllowedActiveMushroomsOnMap = d[kMushMax].asInt(50);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
    _onAttackStarted.load(ctx, d[kStarted]);
    _onAttackFinished.load(ctx, d[kFinished]);
}

void FungalBreath_Krabken::Initialization() {
    EICCharacterAttack::Initialization();
    BasicEnemyCharacter* enemy = dynamic_cast<BasicEnemyCharacter*>(StatCharacterOwner());
    if (!enemy) return;
    _aiDetectionController = enemy->detection();
    if (!_damageArea.valid()) CreateDamageArea();
    DisableDamageArea();
    if (Owner() && _damageOnTouch) _damageOnTouch->Owner = Owner()->gameObject();
    if (!_damageAreaVisualTemplate) return;
    _damageAreaVisualTemplate->setColor(_warningColour);
    _damageAreaVisualTemplate->setEnabled(false);
    if (_damageAreaCollider2D) _damageAreaCollider2D->setEnabled(false);
}

void FungalBreath_Krabken::CreateDamageArea() {
    if (!_existingDamageArea) return;
    _damageArea = _existingDamageArea->gameObject();
    _damageOnTouch = _existingDamageArea;
    _damageOnTouch->ContextualDeathTip = _contextualDeathTip;
    if (CanDamageOwner || !Owner()) return;
    // the owner's Health object (Character.CharacterHealth)
    if (Owner()->CharacterHealth) _damageOnTouch->IgnoreGameObject(Owner()->CharacterHealth->gameObject());
}

void FungalBreath_Krabken::EnableDamageArea() {
    if (!_damageOnTouch) return;
    _damageOnTouch->onDisable();        // resets the per-hit bookkeeping before the cone can hit again
    if (!_damageAreaCollider2D) return;
    _damageAreaCollider2D->setEnabled(true);
    if (!_damageAreaVisualTemplate) return;
    _damageAreaVisualTemplate->setEnabled(true);
    _damageAreaVisualTemplate->setColor(_attackColour);
    if (_activeVfx.valid()) _activeVfx->setActive(true);
}

void FungalBreath_Krabken::DisableDamageArea() {
    if (!_activeVfx.valid()) return;
    _activeVfx->setActive(false);
    if (!_damageAreaCollider2D) return;
    _damageAreaCollider2D->setEnabled(false);
    if (_damageAreaVisualTemplate) _damageAreaVisualTemplate->setEnabled(false);
}

AMovementController* FungalBreath_Krabken::OwnerMovementController() const {
    BasicEnemyCharacter* enemy = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    return enemy ? enemy->MovementController() : 0;
}

// C#: FungalBreath_Krabken.OnDestroy (the bindings go when it is disabled, before it is destroyed)
void FungalBreath_Krabken::onDisable() {
    EICCharacterAttack::onDisable();
    if (!_attackInProgress) return;
    _attackInProgress = false;
    DisableDamageArea();
}

void FungalBreath_Krabken::TurnWeaponOff() {
    Weapon::TurnWeaponOff();
    DisableDamageArea();
    _attackInProgress = false;
    if (!_weaponAim) return;
    _weaponAim->AimControlActive = true;
    if (AMovementController* mc = OwnerMovementController()) mc->TryEnableMovement(this);
}

// while fewer than _maxAllowedActiveMushroomsOnMap mushrooms are out, each of Random(_numMushroomsToSpawnRange) tries
// to grow a mushroom
void FungalBreath_Krabken::SpawnMushrooms() {
    MushroomManager* mm = MushroomManager::instance();
    int numToSpawn = Random::range(_numMushroomsToSpawnMin, _numMushroomsToSpawnMax + 1);
    for (int i = 0; i < numToSpawn; ++i) {
        if (!mm) return;
        if ((int)mm->ActiveMushrooms().size() < _maxAllowedActiveMushroomsOnMap) TrySpawnMushroom();
    }
}

// a random mushroom _mushroomSpawningDistanceRangeEpicenter away, up to _mushroomSpawningMaxAngleFromEpicenter off the
// aim; it can't be identified
void FungalBreath_Krabken::TrySpawnMushroom() {
    float angle = Random::range(-_mushroomSpawningMaxAngleFromEpicenter, _mushroomSpawningMaxAngleFromEpicenter);
    float distance = Random::range(_mushroomSpawningDistanceRangeEpicenter.x, _mushroomSpawningDistanceRangeEpicenter.y);
    if (!_weaponAim) return;
    const Vec3& aim = _weaponAim->CurrentAim();
    // C#: Vector2Extensions.RotateByDegrees
    float rad = angle * 0.017453292f, cs = cosf(rad), sn = sinf(rad);
    Vec2 dir(aim.x * cs - aim.y * sn, aim.x * sn + aim.y * cs);
    Vec3 pos = transform()->position();
    MushroomManager* mm = MushroomManager::instance();
    if (!mm) return;
    EdibleMushroom* mushroom = 0;
    if (mm->TryCreateRandomMushroom(Vec2(dir.x * distance + pos.x, dir.y * distance + pos.y), mushroom) && mushroom) mushroom->PreventIdentification();
}

void FungalBreath_Krabken::SetDamage(const Vec2& damageRange) {
    if (!_damageOnTouch) return;
    _damageOnTouch->MinDamageCaused = damageRange.x;
    _damageOnTouch->MaxDamageCaused = damageRange.y;
}

void FungalBreath_Krabken::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (!_damageOnTouch || !listener) return;
    _damageOnTouch->HitDamageableEvent.add<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

void FungalBreath_Krabken::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (!_damageOnTouch || !listener) return;
    _damageOnTouch->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

// FungalBreath_Krabken.CoLaunchAttack: turn the cone a random angle off the aim (alternating sides by frame), breathe
// in while it shows as a warning, breathe out for the attack duration, then seed mushrooms
class FungalBreathLaunchAttackCo : public AttackCoroutine<FungalBreath_Krabken> {
public:
    explicit FungalBreathLaunchAttackCo(FungalBreath_Krabken* a) : AttackCoroutine<FungalBreath_Krabken>(a) {}
    bool run(FungalBreath_Krabken* a) {
        switch (state) {
        case 0: {
            if (a->_attackInProgress) return false;
            float angle = Random::range(a->_maxOffsetAngle.x, a->_maxOffsetAngle.y);
            if ((Time::frameCount & 1) == 0) angle = -angle;
            if (!a->_weaponAim) return false;
            const Vec3& aim = a->_weaponAim->CurrentAim();
            Vec3 n = normalized3(aim);
            Vec2 right = Vec2(n.x, n.y).rotatedDeg(angle);
            a->transform()->setRotation(Quat::fromZDeg(right.angleDeg()));     // transform.right = direction
            AMovementController* mc = a->OwnerMovementController();
            if (!mc) return false;
            mc->DisableMovement(a);
            if (!a->_damageAreaVisualTemplate) return false;
            a->_damageAreaVisualTemplate->setColor(a->_warningColour);
            a->_damageAreaVisualTemplate->setEnabled(true);
            if (!a->_damageAreaCollider2D) return false;
            a->_damageAreaCollider2D->setEnabled(false);
            a->_attackInProgress = true;
            a->_onAttackStarted.invoke();
            if (a->_attackAudioDriver) a->_attackAudioDriver->StartAttackAnimationSfx();
            state = 1;
            waitForSeconds(a->_animationChargeDuration + a->_additionalChargeDurationBeforeAttacking);
            return true;
        }
        case 1:
            a->StartAttackMainLoop();
            a->EnableDamageArea();
            state = 2;
            waitForSeconds(Random::range(a->_attackDuration.x, a->_attackDuration.y));
            return true;
        case 2:
            a->SpawnMushrooms();
            a->DisableDamageArea();
            a->_attackInProgress = false;
            if (a->_attackAudioDriver) a->_attackAudioDriver->FinishAttackSfx();
            a->ClearAttackReady();
            a->_onAttackFinished.invoke();
            a->MarkAttackFinished();
            return false;
        }
        return false;
    }
};

Task* FungalBreath_Krabken::CoLaunchAttack() { return new FungalBreathLaunchAttackCo(this); }

// ======================================================================= Cataclysm_MeteorProjectile
CRAB_DEFINE_COMPONENT(Cataclysm_MeteorProjectile, SpitProjectile)
CRAB_REGISTER_SCRIPT(Cataclysm_MeteorProjectile, "World.Evolutions.Abilities.Attacks.Cataclysm_MeteorProjectile")

void Cataclysm_MeteorProjectile::load(LoadContext& ctx, const Node& d) {
    SpitProjectile::load(ctx, d);
    static const Key kSfx("_appearSfx"), kAlpha("_dropletTransparency"), kPoison("_showPoisonousVisuals"), kRoot("_warningAreaTransformRoot"),
        kWarn("_warningAreaVisuals"), kDanger("_dangerAreaVisuals"), kScale("_warningAreaScale"), kEnable("_progressToEnableDamageArea");
    _appearSfx.load(d[kSfx]);
    if (d[kAlpha].valid()) _dropletTransparency.load(d[kAlpha]);
    else _dropletTransparency = AnimationCurve::linear(0, 0, 1, 1);
    _showPoisonousVisuals = d[kPoison].asBool();
    _warningAreaTransformRoot = ctx.get<Transform>(d[kRoot]);
    _warningAreaVisuals = ctx.get<SpriteRenderer>(d[kWarn]);
    _dangerAreaVisuals = ctx.get<SpriteRenderer>(d[kDanger]);
    if (d[kScale].valid()) _warningAreaScale.load(d[kScale]);
    else _warningAreaScale = AnimationCurve::linear(0, 0, 1, 1);
    _progressToEnableDamageArea = d[kEnable].asFloat(0.8f);
}

bool Cataclysm_MeteorProjectile::ShowPoisonState(IAttackableEntity*) { return _showPoisonousVisuals; }

// The meteor starts maxDistance back along its falling direction and comes down onto landingPosition, where its
// warning area waits.  It belongs to nobody: it hurts every character under it, the final boss included, and the
// damage comes from the CataclysmManager (so the final boss knows when a meteor killed it).
void Cataclysm_MeteorProjectile::DoInitialize(IAttackableEntity* owner, const Vec2& landingPosition, const Vec2& direction, const Vec2* damage,
                                              float sizeModifier, float maxDistance) {
    SpitProjectile::DoInitialize(owner, landingPosition, direction, damage, sizeModifier, maxDistance);
    if (!_damageOnTouch) return;
    _damageOnTouch->ClearIgnoreList();
    ClearAttackableEntityOwner();
    _remainingDistance = maxDistance;
    if (!_warningAreaVisuals || !_dangerAreaVisuals) return;
    _warningAreaVisuals->setEnabled(true);
    _dangerAreaVisuals->setEnabled(false);
    _landingSpot = Vec3(landingPosition.x, landingPosition.y, 0);
    Vec2 start = landingPosition - direction.normalized() * _remainingDistance;
    transform()->setPosition(Vec3(start.x, start.y, 0));
    _timeFallenSoFar = 0;
    _timeToLand = _remainingDistance / _projectileSpeed;
    if (!_collider) return;
    _collider->setEnabled(false);
    _hasEnabledDamageArea = false;
    CataclysmManager* manager = CataclysmManager::instance();
    if (!manager) return;
    _damageOnTouch->SetDamageOwner(manager->gameObject());
    _damageOnTouch->setEnabled(false);
    if (_appearSfx.valid()) _appearSfx.post(gameObject());
}

// the damage turns on at the very end of the fall; the meteor fades in and its warning area grows on the landing spot
void Cataclysm_MeteorProjectile::fixedUpdate() {
    if (!_isMoving) return;
    SpitProjectile::fixedUpdate();
    _timeFallenSoFar += Time::fixedDeltaTime;
    float t = clamp01(_timeFallenSoFar / _timeToLand);
    if (!_hasEnabledDamageArea && _progressToEnableDamageArea <= t) {
        if (!_damageOnTouch || !_collider) return;
        _damageOnTouch->setEnabled(true);
        _collider->setEnabled(true);
        _hasEnabledDamageArea = true;
        if (!_dangerAreaVisuals || !_warningAreaVisuals) return;
        _dangerAreaVisuals->setEnabled(true);
        _warningAreaVisuals->setEnabled(false);
    }
    if (!_visualsRegular) return;
    Color c = _visualsRegular->color();
    c.a = _dropletTransparency.evaluate(t);
    _visualsRegular->setColor(c);
    if (!_visualsPoison) return;
    _visualsPoison->setColor(c);
    if (!_warningAreaTransformRoot) return;
    _warningAreaTransformRoot->setPosition(_landingSpot);
    float s = _warningAreaScale.evaluate(t);
    _warningAreaTransformRoot->setLocalScale(Vec3(s, s, s));
}

void Cataclysm_MeteorProjectile::TriggerImpact() {
    AEICProjectile::TriggerImpact();
    if (_dangerAreaVisuals) _dangerAreaVisuals->setEnabled(false);
    if (_warningAreaVisuals) _warningAreaVisuals->setEnabled(false);
}

} // namespace crab
