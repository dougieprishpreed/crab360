// World.Characters.Enemies.Thief / World.AI.Custom_BT_Support.Thief: the food-stealing thief and the stone thrower's
// ammo.
//
//   ThiefEnemyAI            -> picks food by cost (rarity, distance, predators nearby) and decides, against a bravery
//                              score (pack, predators, time focused, time since hit), whether to go for it; carries it
//                              in its hands and drops it when hit, stunned, dying or disabled
//   ThiefBraveryData        -> the curves and costs behind both
//   PickUpOrDropFood_ThiefBTAction / ConsumeFoodInstantly_ThiefBTAction -> the behaviour tree's hands
//   StonerAmmo_AIHandler    -> feeds the stone throw (CharacterChargedRangedAttack) its charge data and damage, counts
//                              the AmmoHandler's stones into the tree and points it at the closest stone on the ground
//   AThrowableObjectAIHandlerData / StonerAmmo_AIHandlerData / ThrowSpineapple_AIHandlerData -> throw data
#ifndef CRAB_THIEF_H
#define CRAB_THIEF_H

#include "../attackable.h"
#include "../../../../engine/audio/ak_components.h"
#include <vector>

namespace crab {

class AIDetectionController;
class PackEntity;
class Health;
class AmmoHandler;
class ThrowableStone;
class CharacterChargedRangedAttack;
class EICCharacterAttack;
class AAttackHandler;
namespace bd { class SharedVar; }

// ------------------------------------------------------------------ data
class ThiefBraveryData : public ScriptableObject {
    CRAB_DECLARE_SO(ThiefBraveryData)
public:
    ThiefBraveryData();
    void load(const Node& d);
    float GetPackSizeScore(int numAlliesInPack) const { return _packSizeCurve.evaluate((float)numAlliesInPack); }
    float GetDistanceToNearestEnemyScore(float distanceToClosestEnemy) const { return _nearestEnemyCurve.evaluate(distanceToClosestEnemy); }
    float GetEnemyApexRankScore(int apexRank) const { return _apexRankCurve.evaluate((float)apexRank); }
    float GetTimeFocusedOnFoodScore(float t) const { return _timeFocusedOnFoodCurve.evaluate(t); }
    float GetTimeSinceLastDamagedScore(float t) const { return _timeSinceLastDamageCurve.evaluate(t); }
    float GetFoodRarityCostValue(int rarity) const { return rarity >= 0 && rarity < 5 ? _foodRarityCosts[rarity] : 0.0f; }

    AnimationCurve _packSizeCurve;
    float _maxDistanceFromSelfToEnemyConsideration;
    AnimationCurve _nearestEnemyCurve, _apexRankCurve, _timeFocusedOnFoodCurve, _timeSinceLastDamageCurve;
    float _foodRarityCosts[5];             // FloatRarityMapping: common, rare, epic, legendary, boss
    float _ownDistanceToFoodModifier;
    AnimationCurve _ownDistanceToFoodModifierCurve;
    float _easyFoodValue;
    float _maxDistanceFromEnemyToFoodConsideration;
    float _enemyDistanceToFoodModifier;
    float _recalculatingBestFoodFrequency;
    float _maxDistanceFromFoodToStronglyPreferKeepingThis;
    float _extraCostWhenOnTopOfFood;
    float _proximityToStartToFleeFromTargetWithFoodInHand;
    float _distanceToDropFoodToPlayerWhenCharmed;
    float m_MinDistanceFromPlayerToIgnoreFood;
};

class AThrowableObjectAIHandlerData : public ScriptableObject {
    CRAB_DECLARE_SO(AThrowableObjectAIHandlerData)
public:
    AThrowableObjectAIHandlerData() : _chargeTime(0) {}
    void load(const Node& d);
    float ChargeTime() const { return _chargeTime; }
    const Vec2& DistanceRange() const { return _distanceRange; }
    const AnimationCurve& DistanceCurve() const { return _distanceCurve; }
    const Vec2& DamageMultiplierRange() const { return _damageMultiplierRange; }
    const AnimationCurve& DamageCurve() const { return _damageCurve; }
private:
    float _chargeTime;
    Vec2 _distanceRange;
    AnimationCurve _distanceCurve;
    Vec2 _damageMultiplierRange;
    AnimationCurve _damageCurve;
};

class StonerAmmo_AIHandlerData : public AThrowableObjectAIHandlerData {
    CRAB_DECLARE_SO(StonerAmmo_AIHandlerData)
public:
    StonerAmmo_AIHandlerData() : _damageType(0), _maxAmmo(1) {}
    void load(const Node& d);
    int DamageType() const { return _damageType; }
    int MaxAmmo() const { return _maxAmmo; }
private:
    int _damageType;
    int _maxAmmo;
};

class ThrowSpineapple_AIHandlerData : public AThrowableObjectAIHandlerData {
    CRAB_DECLARE_SO(ThrowSpineapple_AIHandlerData)
public:
    void load(const Node& d);
    const Vec2& MaxAdDamageMultiplier() const { return _maxAdDamageMultiplier; }
private:
    Vec2 _maxAdDamageMultiplier;
};

// ------------------------------------------------------------------ ThiefEnemyAI
class ThiefEnemyAI : public Component {
    CRAB_DECLARE_COMPONENT(ThiefEnemyAI)
public:
    ThiefEnemyAI();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void onEnable();
    void onDisable();
    int updateFlags() const { return WANT_UPDATE; }
    void update();
    bool IsHoldingFood() const;
    AIDetectionController* AIDetection() const { return _aiDetectionController; }
    bool TryPickupFood();
    bool TryDropFood();
    bool TryConsumeCurrentFood();
    // AIDetectionController.GetCurrentFoodItemOverrideCallbackOverride
    ISeeminglyEdibleItem* PickBestFoodTarget(ISeeminglyEdibleItem* currentTarget, float lookAngleOffset);
private:
    bool HasInitialisedBt() const;
    void OnAiBtReady();
    void OnDeath(Health* affectedHealth);
    void OnStatusAdded(int status);
    bool IsWorthRiskingLifeOverFood(ISeeminglyEdibleItem* food) const;
    void RecalculateWillGoForFood();
    float CalculateBraveryScore() const;
    float CalculateFoodScore(ISeeminglyEdibleItem* food);
    bool TryGetClosestEnemyPredatorToTarget(Transform* target, float maxDistanceToConsiderEnemies, IAttackableEntity*& closestTarget,
                                            float& distanceToTarget, int& numViableEnemies) const;
    void Unbind();

    ThiefBraveryData* _braveryData;
    AIDetectionController* _aiDetectionController;
    PackEntity* _packEntity;
    Transform* _holdingFoodTarget;
    bd::SharedVar* _isBraveEnoughToGoForFoodBtVar;
    bd::SharedVar* _hasFoodInHandBtVar;
    bd::SharedVar* _closestPredatorBtVar;
    bd::SharedVar* _proximityToFleeFromTargetWithFoodInHandBtVar;
    bd::SharedVar* _distanceToDropFoodToPlayerWhenCharmedBtVar;
    float _recalculateBraveryScorePeriod;
    bool _isBraveryStateDirty;
    float _timeToNextRecalculateBravery;
    AkStateRef _emptyHandsAudioState, _holdingItemInHandsAudioState;
    EntityRef _closestPredatorToUs;
    float _closestPredatorDistanceToUs;
    float _lastBraveryScore;
    float _lastFoodCostToGoFor;
    ISeeminglyEdibleItem* _currentFoodTarget;      // identity only (compared, never dereferenced)
    float _distanceFromSelfToFood;
    float _timeSinceFocusingOnCurrentFood;
    float _timeLastRecalculatedBestFood;
    Ref<Health> m_boundHealth;
    Ref<StatCharacter> m_boundStatus;
    bool m_readyBound;
};

// ------------------------------------------------------------------ StonerAmmo_AIHandler
class StonerAmmo_AIHandler : public Component {
    CRAB_DECLARE_COMPONENT(StonerAmmo_AIHandler)
public:
    StonerAmmo_AIHandler();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onEnable();
    void onDisable();
    void onDestroy();
    void onTriggerEnter2D(Collider2D* other);
    void onTriggerExit2D(Collider2D* other);
private:
    bool HasInitialisedBt() const;
    void OnAiBtReady();
    void TryInitialize();
    void OnChangedAttack(EICCharacterAttack* attack);
    void OnChargeStateChange(int state);
    void OnAmmoChanged(AmmoHandler* ammoHandler);
    void RecalculateClosestStone();
    void Unbind();

    AIDetectionController* _aiDetectionController;
    AmmoHandler* _ammoHandler;
    StonerAmmo_AIHandlerData* _data;
    int _linkedAttackSlot;
    Ref<CharacterChargedRangedAttack> _stonerAttack;
    bd::SharedVar* _ammoCountBTVar;
    bd::SharedVar* _closestStoneBTVar;
    std::vector<Ref<ThrowableStone> > _nearbyStones;
    Ref<AAttackHandler> m_boundHandler;
    bool m_ammoBound;
};

} // namespace crab

#endif
