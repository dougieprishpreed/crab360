#include "crabby_bramble.h"
#include "../characters/stat_character.h"
#include "../ai/ai_detection.h"
#include "../carcinisation/carcinisation_effects.h"
#include "attack_helpers.h"
#include "../characters/enemies/enemies.h"
#include "../../helpers/animation_events.h"
#include "../../audio/audio_manager.h"
#include "../../../engine/anim/animator.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"

namespace crab {

static const char* IDLE_STATE_ANIM_HASH = "Idle";
static const char* IS_WARNING_ANIM_HASH = "IsWarning";
static const char* IS_ATTACKING_ANIM_HASH = "IsAttacking";

// ======================================================================= CrabbyBrambleAttack_Deployable
CRAB_DEFINE_COMPONENT(CrabbyBrambleAttack_Deployable, ADeployableAttackController)
CRAB_REGISTER_SCRIPT(CrabbyBrambleAttack_Deployable, "World.Evolutions.Abilities.Attacks.CrabbyBrambleAttack_Deployable")

CrabbyBrambleAttack_Deployable::CrabbyBrambleAttack_Deployable()
    : _durationToShowWarningArea(0), _hasReachedEndOfWarningAnim(false), _damageArea(0), _damageCollider(0), _damageAreaVisualTemplate(0),
      _damageModifier(0), _animator(0), _animationStateChangedEventReceiver(0), _attackAudioDriver(0), _timePassed(0), _attackState(State_Idle),
      m_bound(false) {}

void CrabbyBrambleAttack_Deployable::load(LoadContext& ctx, const Node& d) {
    static const Key kWarn("_durationToShowWarningArea"), kArea("_damageArea"), kCol("_damageCollider"), kVis("_damageAreaVisualTemplate"),
        kMod("_damageModifier"), kAnim("_animator"), kRecv("_animationStateChangedEventReceiver"), kAudio("_attackAudioDriver");
    _durationToShowWarningArea = d[kWarn].asFloat();
    _damageArea = ctx.get<DamageOnTouch>(d[kArea]);
    _damageCollider = ctx.get<Collider2D>(d[kCol]);
    _damageAreaVisualTemplate = ctx.get<SpriteRenderer>(d[kVis]);
    _damageModifier = ctx.get<DamageOnTouchDamageModifier>(d[kMod]);
    _animator = ctx.get<Animator>(d[kAnim]);
    _animationStateChangedEventReceiver = ctx.get<AnimationStateChangedEventReceiver>(d[kRecv]);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
}

void CrabbyBrambleAttack_Deployable::awake() {
    // C#-ok: _eventBinder (Bind priority 1000)
    if (!_animationStateChangedEventReceiver || m_bound) return;
    _animationStateChangedEventReceiver->OnStateReachedEndEvent
        .add<CrabbyBrambleAttack_Deployable, &CrabbyBrambleAttack_Deployable::OnStateReachedEndEvent>(this);
    m_bound = true;
}

void CrabbyBrambleAttack_Deployable::onDestroy() {
    if (m_bound && _animationStateChangedEventReceiver && !_animationStateChangedEventReceiver->isDestroyed())
        _animationStateChangedEventReceiver->OnStateReachedEndEvent
            .remove<CrabbyBrambleAttack_Deployable, &CrabbyBrambleAttack_Deployable::OnStateReachedEndEvent>(this);
    m_bound = false;
}

void CrabbyBrambleAttack_Deployable::onDisable() { SetIdle(); }

// the pincer hits as its owner (never the owner itself), with the owner's damage
void CrabbyBrambleAttack_Deployable::DoInitAttack(Character* owner) {
    StatCharacter* sc = owner && owner->typeInfo()->isA(&StatCharacter::s_type) ? static_cast<StatCharacter*>(owner) : 0;
    if (_attackAudioDriver) _attackAudioDriver->SetOwner(sc, gameObject());
    _timePassed = 0;
    if (_damageArea && owner) {
        _damageArea->Owner = owner->gameObject();
        _damageArea->ContextualDeathTip = ContextualDeathTip;
        if (owner->CharacterHealth) _damageArea->IgnoreGameObject(owner->CharacterHealth->gameObject());
        _damageArea->onDisable();      // fresh per-hit bookkeeping
    }
    if (_damageModifier && sc) _damageModifier->SetDamage(sc);
}

void CrabbyBrambleAttack_Deployable::StartAttack(IAttackableEntity* currentTarget) {
    Transform* t = currentTarget ? currentTarget->EntityTransform() : 0;
    if (t) {
        Vec2 dir = (t->position2() - transform()->position2()).normalized();
        transform()->setRotation(Quat::fromZDeg(atan2f(dir.y, dir.x) * RAD2DEG));      // C#: transform.right = dir
    }
    if (_attackAudioDriver) _attackAudioDriver->StartAttackAnimationSfx();
    _attackState = State_Warning;
    _timePassed = 0;
    _hasReachedEndOfWarningAnim = false;
    if (_damageAreaVisualTemplate) {
        _damageAreaVisualTemplate->setColor(GlobalGameData::field("warningDamageAreaColour").asColor());
        _damageAreaVisualTemplate->setEnabled(true);
    }
    if (_damageCollider) _damageCollider->setEnabled(false);
    if (_damageArea) _damageArea->setEnabled(false);
    if (_animator) {
        _animator->play(IDLE_STATE_ANIM_HASH);
        _animator->setBool(IS_ATTACKING_ANIM_HASH, false);
        _animator->setBool(IS_WARNING_ANIM_HASH, true);
    }
}

// once the warning animation has played, the warning lasts _durationToShowWarningArea more, then it strikes
void CrabbyBrambleAttack_Deployable::update() {
    if (!_hasReachedEndOfWarningAnim || _attackState != State_Warning) return;
    _timePassed += Time::deltaTime;
    if (_durationToShowWarningArea <= _timePassed) StartAttackDamage();
}

void CrabbyBrambleAttack_Deployable::OnStateReachedEndEvent(const AnimatorStateEventInfo& state) {
    if (_attackState == State_Attacking && state.is("Attack")) {
        RetractAttack();
        return;
    }
    if (_attackState == State_Warning && state.is("Warning")) _hasReachedEndOfWarningAnim = true;
    if (_attackState == State_Retracting && state.is("Retract")) FinishAttack();
}

void CrabbyBrambleAttack_Deployable::SetIdle() {
    _attackState = State_Idle;
    _timePassed = 0;
    if (_animator) {
        _animator->play(IDLE_STATE_ANIM_HASH);
        _animator->setBool(IS_WARNING_ANIM_HASH, false);
        _animator->setBool(IS_ATTACKING_ANIM_HASH, false);
    }
    if (_damageAreaVisualTemplate) _damageAreaVisualTemplate->setEnabled(false);
    if (_damageArea) _damageArea->setEnabled(false);
    _hasReachedEndOfWarningAnim = false;
}

void CrabbyBrambleAttack_Deployable::StartAttackDamage() {
    _attackState = State_Attacking;
    _timePassed = 0;
    if (_damageAreaVisualTemplate) {
        _damageAreaVisualTemplate->setEnabled(true);
        _damageAreaVisualTemplate->setColor(GlobalGameData::field("deadlyDamageAreaColour").asColor());
    }
    if (_animator) {
        _animator->setBool(IS_ATTACKING_ANIM_HASH, true);
        _animator->setBool(IS_WARNING_ANIM_HASH, false);
    }
    if (_damageArea) _damageArea->setEnabled(true);
    if (_damageCollider) _damageCollider->setEnabled(true);
}

void CrabbyBrambleAttack_Deployable::RetractAttack() {
    _attackState = State_Retracting;
    if (_animator) {
        _animator->setBool(IS_ATTACKING_ANIM_HASH, false);
        _animator->setBool(IS_WARNING_ANIM_HASH, false);
    }
    if (_damageAreaVisualTemplate) _damageAreaVisualTemplate->setEnabled(false);
    if (_damageArea) _damageArea->setEnabled(false);
    if (_damageCollider) _damageCollider->setEnabled(false);
}

void CrabbyBrambleAttack_Deployable::FinishAttack() {
    if (_attackAudioDriver) _attackAudioDriver->FinishAttackSfx();
    return_to_spawning_pool(this);
}

void CrabbyBrambleAttack_Deployable::OnReturnedBackToSpawningPool() {}

void CrabbyBrambleAttack_Deployable::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (!_damageArea || !listener) return;
    _damageArea->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
    _damageArea->HitDamageableEvent.add<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

void CrabbyBrambleAttack_Deployable::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (_damageArea && listener) _damageArea->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

// ======================================================================= CrabbyBrambleAttack_WallSpawner
CRAB_DEFINE_COMPONENT(CrabbyBrambleAttack_WallSpawner, Component)
CRAB_REGISTER_SCRIPT(CrabbyBrambleAttack_WallSpawner, "World.Evolutions.Abilities.Attacks.CrabbyBrambleAttack_WallSpawner")

void CrabbyBrambleAttack_WallSpawner::load(LoadContext& ctx, const Node& d) {
    static const Key kPrefab("_deployablePrefab"), kCol("_collider"), kBuf("_colliderBufferSize");
    _deployablePrefab = d[kPrefab].asRef();
    _collider = ctx.get<BoxCollider2D>(d[kCol]);
    _colliderBufferSize = d[kBuf].asFloat(1);
}

// the trigger box covers the wall's cells (plus _colliderBufferSize) around their centre
void CrabbyBrambleAttack_WallSpawner::Init(AIDetectionController* ownerAi, const BrambleWallBounds& coverageArea) {
    _ownerAi = ownerAi;
    if (!_ownerAi) return;
    BasicEnemyCharacter* enemy = _ownerAi->EnemyCharacter();
    _rawCharacter = enemy;
    DetermineCells(coverageArea);
    MapGenerator* mg = MapGenerator::instance();
    if (!mg) return;
    Vec2 center = mg->GetWorldPosFromGridCellId(coverageArea.Center(), true);
    transform()->setPosition(Vec3(center.x, center.y, 0));
    float cellSize = mg->GridCellSize();
    Vec2 topLeft = mg->GetWorldPosFromGridCellId(GridCellId(coverageArea.BottomLeft.X, coverageArea.TopRight.Y), true);
    Vec2 bottomRight = mg->GetWorldPosFromGridCellId(GridCellId(coverageArea.TopRight.X, coverageArea.BottomLeft.Y), true);
    if (_collider) {
        _collider->size = Vec2(fabsf(bottomRight.x - topLeft.x) + cellSize + _colliderBufferSize,
                               fabsf(topLeft.y - bottomRight.y) + cellSize + _colliderBufferSize);
        _collider->offset = Vec2();
        _collider->markShapeDirty();
    }
}

void CrabbyBrambleAttack_WallSpawner::DetermineCells(const BrambleWallBounds& coverageArea) {
    _coverageArea = coverageArea;
    _containedCells.clear();
    for (int x = coverageArea.BottomLeft.X; x <= coverageArea.TopRight.X; ++x)
        for (int y = coverageArea.BottomLeft.Y; y <= coverageArea.TopRight.Y; ++y) _containedCells.push_back(GridCellId(x, y));
}

void CrabbyBrambleAttack_WallSpawner::onTriggerEnter2D(Collider2D* other) {
    IAttackableEntity* target = 0;
    if (!TryGetValidAttackableEntityForConsideration(other, target)) return;
    if (!_ownerAi || !_ownerAi->EntityHealth() || !_ownerAi->EntityHealth()->IsAlive()) return;
    if (!IsValidAttackTarget(target)) return;
    TriggerAttackOnTarget(target);
}

// a pincer rises from the wall cell nearest to the target (cells counted along both axes) and turns to it
void CrabbyBrambleAttack_WallSpawner::TriggerAttackOnTarget(IAttackableEntity* target) {
    WorldMapGridCellTrackable* trackable = target ? target->EntityGridCellTrackable() : 0;
    if (!trackable) return;
    GridCellId targetCell = trackable->CurrentGridCellId();
    GridCellId nearest;
    int nearestDistance = 0x7fffffff;
    for (u32 i = 0; i < _containedCells.size(); ++i) {
        int dist = abs(targetCell.X - _containedCells[i].X) + abs(targetCell.Y - _containedCells[i].Y);
        if (dist < nearestDistance) {
            nearestDistance = dist;
            nearest = _containedCells[i];
        }
    }
    MapGenerator* mg = MapGenerator::instance();
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!mg || !pool) return;
    Vec2 p = mg->GetWorldPosFromGridCellId(nearest, true);
    Vec3 pos(p.x, p.y, 0);
    CrabbyBrambleAttack_Deployable* pincer = pool->GetInstance<CrabbyBrambleAttack_Deployable>(_deployablePrefab, 0, &pos);
    if (!pincer) return;
    pincer->InitAttack(_rawCharacter);
    pincer->StartAttack(target);
}

// alive and not on its owner's side
bool CrabbyBrambleAttack_WallSpawner::IsValidAttackTarget(IAttackableEntity* potentialTarget) const {
    if (!potentialTarget || !potentialTarget->EntityHealth() || !potentialTarget->EntityHealth()->IsAlive() || !_ownerAi) return false;
    return _ownerAi->RootCharmedBy() != potentialTarget->RootCharmedBy();
}

bool CrabbyBrambleAttack_WallSpawner::TryGetValidAttackableEntityForConsideration(Collider2D* potentialTarget, IAttackableEntity*& character) const {
    character = 0;
    if (!potentialTarget || !potentialTarget->gameObject()) return false;
    // C#: GetComponentInParent<IAttackableEntity>
    for (Transform* t = potentialTarget->transform(); t && !character; t = t->parent()) character = get_attackable(t->gameObject());
    return character && character->EntityHealth();
}

// ======================================================================= CrabbyBrambleAttack_CharacterAbility
CRAB_DEFINE_COMPONENT(CrabbyBrambleAttack_CharacterAbility, CharacterAbility)
CRAB_REGISTER_SCRIPT(CrabbyBrambleAttack_CharacterAbility, "World.Evolutions.Abilities.Attacks.CrabbyBrambleAttack_CharacterAbility")

void CrabbyBrambleAttack_CharacterAbility::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kPrefab("_wallSpawnerPrefab");
    _wallSpawnerPrefab = d[kPrefab].asRef();
}

void CrabbyBrambleAttack_CharacterAbility::awake() {
    CharacterAbility::awake();
    _aiOwner = getComponentInParent<AIDetectionController>();
}

void CrabbyBrambleAttack_CharacterAbility::onDestroy() {
    unbind();
    _aiOwner = 0;
}

// rebuilt whenever a carcinisation effect is added or a bramble ring appears
void CrabbyBrambleAttack_CharacterAbility::onEnable() {
    CharacterAbility::onEnable();
    // C#-ok: _eventBinder (Bind priority 1000)
    if (!m_bound) {
        if (CarcinisationEffectsManager* cm = CarcinisationEffectsManager::instance())
            cm->OnEffectAdded.add<CrabbyBrambleAttack_CharacterAbility, &CrabbyBrambleAttack_CharacterAbility::OnEffectAdded>(this);
        if (MapGenerator* mg = MapGenerator::instance())
            mg->BlockingBrambleCreated.add<CrabbyBrambleAttack_CharacterAbility, &CrabbyBrambleAttack_CharacterAbility::OnBlockingBrambleCreated>(this);
        m_bound = true;
    }
    EvaluateSystemEnabled();
}

void CrabbyBrambleAttack_CharacterAbility::onDisable() { unbind(); }

void CrabbyBrambleAttack_CharacterAbility::unbind() {
    if (!m_bound) return;
    if (CarcinisationEffectsManager* cm = CarcinisationEffectsManager::instance())
        cm->OnEffectAdded.remove<CrabbyBrambleAttack_CharacterAbility, &CrabbyBrambleAttack_CharacterAbility::OnEffectAdded>(this);
    if (MapGenerator* mg = MapGenerator::instance())
        mg->BlockingBrambleCreated.remove<CrabbyBrambleAttack_CharacterAbility, &CrabbyBrambleAttack_CharacterAbility::OnBlockingBrambleCreated>(this);
    m_bound = false;
}

// with the Crabby Bramble effect: a spawner on each of the four walls of every bramble ring
void CrabbyBrambleAttack_CharacterAbility::EvaluateSystemEnabled() {
    CarcinisationEffectsManager* cm = CarcinisationEffectsManager::instance();
    if (!cm) return;
    _isEnabled = cm->IsEffectActive(CarcinisationEffect_CrabbyBramble);
    CleanseWalls();
    if (!_isEnabled) return;
    MapGenerator* mg = MapGenerator::instance();
    if (!mg) return;
    std::vector<MapGenerator::BrambleWalls> walls;
    mg->GetBrambleAffectedCells(walls);
    for (u32 i = 0; i < walls.size(); ++i) {
        CreateWall(BrambleWallBounds(walls[i].TopWallBottomLeft, walls[i].TopWallTopRight));
        CreateWall(BrambleWallBounds(walls[i].BottomWallBottomLeft, walls[i].BottomWallTopRight));
        CreateWall(BrambleWallBounds(walls[i].LeftWallBottomLeft, walls[i].LeftWallTopRight));
        CreateWall(BrambleWallBounds(walls[i].RightWallBottomLeft, walls[i].RightWallTopRight));
    }
}

void CrabbyBrambleAttack_CharacterAbility::CleanseWalls() {
    for (u32 i = 0; i < _wallSpawners.size(); ++i)
        if (CrabbyBrambleAttack_WallSpawner* s = _wallSpawners[i].get()) return_to_spawning_pool(s);
    _wallSpawners.clear();
}

void CrabbyBrambleAttack_CharacterAbility::CreateWall(const BrambleWallBounds& wall) {
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    CrabbyBrambleAttack_WallSpawner* spawner = pool ? pool->GetInstance<CrabbyBrambleAttack_WallSpawner>(_wallSpawnerPrefab, 0) : 0;
    if (!spawner) return;
    spawner->Init(_aiOwner, wall);
    _wallSpawners.push_back(Ref<CrabbyBrambleAttack_WallSpawner>(spawner));
}

} // namespace crab
