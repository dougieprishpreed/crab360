// World.Evolutions.Abilities.Attacks: the Crabby Bramble carcinisation effect.  The walls of the bramble rings
// (boss arenas) snap at whoever comes close: a pincer rises from the wall cell nearest to them, warns, strikes and
// sinks again.
//
//   CrabbyBrambleAttack_CharacterAbility -> on the Krabken: while the effect is active, a wall spawner per wall of
//                                           every bramble ring (rebuilt when an effect is added or a ring appears)
//   CrabbyBrambleAttack_WallSpawner      -> a trigger box over one wall; an attackable entering it gets a pincer
//   CrabbyBrambleAttack_Deployable       -> the pincer: warning area, then its damage area, then back to the pool
#ifndef CRAB_CRABBY_BRAMBLE_H
#define CRAB_CRABBY_BRAMBLE_H

#include "deployable_attack.h"
#include "../mapgen/map_generator.h"
#include <vector>

namespace crab {

class AIDetectionController;
class Animator;
class AnimationStateChangedEventReceiver;
class AttackAudioDriver;
class BoxCollider2D;
class DamageOnTouch;
class DamageOnTouchDamageModifier;
class SpriteRenderer;
struct AnimatorStateEventInfo;

// GridCellBounds: an inclusive box of cells
struct BrambleWallBounds {
    GridCellId BottomLeft, TopRight;
    BrambleWallBounds() {}
    BrambleWallBounds(const GridCellId& bl, const GridCellId& tr) : BottomLeft(bl), TopRight(tr) {}
    GridCellId Center() const { return GridCellId((BottomLeft.X + TopRight.X) / 2, (BottomLeft.Y + TopRight.Y) / 2); }
};

class CrabbyBrambleAttack_Deployable : public ADeployableAttackController {
    CRAB_DECLARE_COMPONENT(CrabbyBrambleAttack_Deployable)
public:
    enum EAttackState { State_Idle = 0, State_Warning = 1, State_Attacking = 2, State_Retracting = 3 };
    CrabbyBrambleAttack_Deployable();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool IsConsideredAPhysicalContactAttack() const { return true; }
    void OnReturnedBackToSpawningPool();
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
    // turns to the target and warns
    void StartAttack(IAttackableEntity* currentTarget);
protected:
    void DoInitAttack(Character* owner);
private:
    void OnStateReachedEndEvent(const AnimatorStateEventInfo& state);
    void SetIdle();
    void StartAttackDamage();
    void RetractAttack();
    void FinishAttack();
    float _durationToShowWarningArea;
    bool _hasReachedEndOfWarningAnim;
    DamageOnTouch* _damageArea;
    Collider2D* _damageCollider;
    SpriteRenderer* _damageAreaVisualTemplate;
    DamageOnTouchDamageModifier* _damageModifier;
    Animator* _animator;
    AnimationStateChangedEventReceiver* _animationStateChangedEventReceiver;
    AttackAudioDriver* _attackAudioDriver;
    float _timePassed;
    int _attackState;
    bool m_bound;
};

class CrabbyBrambleAttack_WallSpawner : public Component, public ISpawningPoolBehaviour {
    CRAB_DECLARE_COMPONENT(CrabbyBrambleAttack_WallSpawner)
public:
    CrabbyBrambleAttack_WallSpawner() : _deployablePrefab(), _collider(0), _colliderBufferSize(1), _ownerAi(0), _rawCharacter(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Init(AIDetectionController* ownerAi, const BrambleWallBounds& coverageArea);
    void onTriggerEnter2D(Collider2D* other);
    void OnReturnedBackToSpawningPool() {}
    void OnPulledFromSpawningPool() {}
private:
    void DetermineCells(const BrambleWallBounds& coverageArea);
    void TriggerAttackOnTarget(IAttackableEntity* target);
    bool IsValidAttackTarget(IAttackableEntity* potentialTarget) const;
    bool TryGetValidAttackableEntityForConsideration(Collider2D* potentialTarget, IAttackableEntity*& character) const;
    ObjRef _deployablePrefab;
    BoxCollider2D* _collider;
    float _colliderBufferSize;
    AIDetectionController* _ownerAi;
    Character* _rawCharacter;
    BrambleWallBounds _coverageArea;
    std::vector<GridCellId> _containedCells;
};

class CrabbyBrambleAttack_CharacterAbility : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(CrabbyBrambleAttack_CharacterAbility)
public:
    CrabbyBrambleAttack_CharacterAbility() : _isEnabled(false), _aiOwner(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onEnable();
    void onDisable();
private:
    void OnEffectAdded(int effect) { (void)effect; EvaluateSystemEnabled(); }
    void OnBlockingBrambleCreated(u32 id) { (void)id; EvaluateSystemEnabled(); }
    void EvaluateSystemEnabled();
    void CleanseWalls();
    void CreateWall(const BrambleWallBounds& wall);
    void unbind();
    bool _isEnabled;
    ObjRef _wallSpawnerPrefab;
    std::vector<Ref<CrabbyBrambleAttack_WallSpawner> > _wallSpawners;
    AIDetectionController* _aiOwner;
    bool m_bound;
};

} // namespace crab

#endif
