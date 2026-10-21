// World.Evolutions.Abilities.Attacks.Unique.Sandshark.PincerChase: the sandshark rolls after its target like the
// shellephant (RollAttack_Shellephant) while pincers burst out of the sand around its targets every so often.
//
//   PincerChaseAttack_Sandshark            -> the roll, plus a pincer near the best valid target on a random delay
//   PincerChaseAttack_Projectile_Sandshark -> one pincer: intro, snaps for a random while, outro, back to its pool
#ifndef CRAB_SANDSHARK_ATTACKS_H
#define CRAB_SANDSHARK_ATTACKS_H

#include "shellephant_attacks.h"
#include "ranged_attack.h"

namespace crab {

// ------------------------------------------------------------------ PincerChaseAttack_Projectile_Sandshark
class PincerChaseAttack_Projectile_Sandshark : public AEICProjectile, public CoroutineHost {
    CRAB_DECLARE_COMPONENT(PincerChaseAttack_Projectile_Sandshark)
public:
    PincerChaseAttack_Projectile_Sandshark()
        : _introDurationBeforeAttack(0.5f), _attackDurationRange(2, 4), _outroDurationBeforeDisappearing(0.5f), _isAttacking(false) {}
    void load(LoadContext& ctx, const Node& d);
    void StopAttack() { _isAttacking = false; }
protected:
    void DoInitialize(IAttackableEntity* owner, const Vec2& spawnPosition, const Vec2& direction, const Vec2* damage, float sizeModifier,
                      float maxDistance);
private:
    friend class PincerInitializeAttackCo;
    float _introDurationBeforeAttack;
    Vec2 _attackDurationRange;
    float _outroDurationBeforeDisappearing;
    bool _isAttacking;
};

// ------------------------------------------------------------------ PincerChaseAttack_Sandshark
class PincerChaseAttack_Sandshark : public RollAttack_Shellephant {
    CRAB_DECLARE_COMPONENT(PincerChaseAttack_Sandshark)
public:
    PincerChaseAttack_Sandshark();
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onDisable();
    void onDestroy();
    void SetDamage(const Vec2& damageRange);
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
protected:
    friend class PincerChaseLaunchAttackCo;
    Task* CoLaunchAttack();
    Task* BaseCoLaunchAttack() { return RollAttack_Shellephant::CoLaunchAttack(); }
private:
    void OnOwnerDied(Health* affectedHealth);
    void EndActivePincers();
    void TryTriggerAttack();
    bool IsValidAttackTarget(IAttackableEntity* target) const;
    void SpawnProjectile(const Vec2& position);
    void OnProjectileReturnedToPool(AEICProjectile* projectile);
    void OnDealtDamage(Health* health);
    ObjRef _pincerProjectilePrefab;
    Vec2 _pincerRandRadiusOffset;
    int _maxSimultaneousPincersAllowed;
    Vec2 _initialAttackDelayRange, _delayBetweenAttacksRange;
    float _minDistanceBetweenActiveAttacks;
    float _maxDistanceFromSandsharkToPincer;
    std::vector<Ref<AEICProjectile> > _activeProjectiles;
    float _sizeModifier;
    bool m_hasDamageRangeOverride;
    Vec2 _lastSetDamageRangeOverride;
    std::vector<CharacterHandleWeapon*> _onDamaged;
    Ref<Health> m_boundOwnerHealth;
};

} // namespace crab

#endif
