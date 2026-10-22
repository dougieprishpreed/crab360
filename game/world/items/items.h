// World.Items: edible items (BasicFood / HpFood / MutagenPickup / BossFruit), the EdibleManager,
// food spawners (trees, bushes...) and the EdibleItemConsumer character ability.
#ifndef CRAB_ITEMS_H
#define CRAB_ITEMS_H

#include "../../tde/tde.h"
#include "../stats/world_stats.h"
#include "../characters/attackable.h"
#include "../mapgen/map_elements.h"

namespace crab {

class EdibleItemConsumer;
class StatCharacter;
class Region;
class SpriteRenderer;
class TargetCursor;

enum EEdibleState { Edible_Uneaten = 0, Edible_PartiallyEaten = 1, Edible_FullyEaten = 2 };
enum EEdibleType { EdibleType_BasicFood = 0, EdibleType_HpFood = 1, EdibleType_MutagenPoint = 2, EdibleType_BossFruit = 3,
    EdibleType_MimicFruit = 4 };
enum EFoodType { FoodType_None = 0, FoodType_Vegetation = 1, FoodType_Meat = 2, FoodType_Fish = 3 };

// World.Items.FoodData (per rarity, WorldStats._foodDataRarityMappings)
struct FoodData {
    int MinEvolutionLevelBeforeSpawning;
    int BaseEvolutionPointsGivenWithEachBite[2];          // int2 range (x..y)
    int ExtraBaseEvolutionPointsGivenWithFinalBite[2];
    float ChanceToBecomeHp;
    static FoodData ForRarity(int rarity);
};

// ISeeminglyEdibleItem / AItem / EdibleItem
class EdibleItem : public Component, public ISeeminglyEdibleItem {
    CRAB_DECLARE_COMPONENT(EdibleItem)
public:
    EdibleItem();
    // --- ISeeminglyEdibleItem
    Component* EdibleComponent() const { return const_cast<EdibleItem*>(this); }
    int EdibleCurrentState() const { return CurrentState; }
    int EdibleNumBitesRemaining() const { return m_numBitesRemaining; }
    bool CanBeEatenByAi() const { return _canBeEatenByAi; }
    IAttackableEntity* PickedUpBy() const { return m_isPickedUp && m_pickedUpBy.valid() ? m_pickedUpBy.p : 0; }
    bool EdibleTryEat(EdibleItemConsumer* consumer) { return TryEat(consumer); }
    bool TryPickup(IAttackableEntity* entity);
    bool TryPutdown(IAttackableEntity* entity);
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    virtual int EdibleType() const = 0;
    virtual int Rarity() const = 0;
    virtual void Initialize(Region* region);
    virtual bool CanBeEaten(EdibleItemConsumer* consumer) const { (void)consumer; return true; }
    // one bite; returns true when the bite was taken
    bool TryEat(EdibleItemConsumer* consumer);
    virtual bool DoPartialEat(EdibleItemConsumer* consumer) { (void)consumer; return true; }
    virtual void FinishedEating(EdibleItemConsumer* consumer);
    virtual void NumBitesRemainingChanged() {}
    virtual void OnPickedUp() {}
    virtual void OnPutdown() {}
    void TriggerFinishedEatingVFX(EdibleItemConsumer* consumer);
    void ReturnToPool();

    int CurrentState;
    bool _canBeEatenByAi;
    MMFeedbacks* _onPartiallyEatenFeedback;
    MMFeedbacks* _onFullyEatenFeedback;
    int _numBitesRequired;
    int NumBitesRemaining() const { return m_numBitesRemaining; }
    void SetNumBitesRemaining(int n) { m_numBitesRemaining = n; NumBitesRemainingChanged(); }
    Region* region() const { return m_region; }
    // the port frees regions with their map
    void ForgetRegion(Region* r) { if (m_region == r) m_region = 0; }
    bool IsPickedUp() const { return m_isPickedUp; }
protected:
    // the region keeps track of it (to clean it up when unloaded)
    virtual bool CanBeAssociatedToRegion() const { return true; }
    // OnReturnedBackToSpawningPool: it leaves its region
    void LeaveRegion();
    ObjRef _onPlayerFinishedEatingCurrentFoodVfxPrefab, _onPlayerFinishedEatingAllFoodVfxPrefab;
    int m_numBitesRemaining;
    Region* m_region;
    bool m_isPickedUp;
    bool m_returned;
    EntityRef m_pickedUpBy;
};

class BasicFood : public EdibleItem {
    CRAB_DECLARE_COMPONENT(BasicFood)
public:
    BasicFood();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onEnable();
    void onDisable();
    int EdibleType() const { return EdibleType_BasicFood; }
    int Rarity() const { return _rarity; }
    int FoodType() const { return _foodType; }
    void Initialize(Region* region);
    void NumBitesRemainingChanged();
    bool DoPartialEat(EdibleItemConsumer* consumer);
    void FinishedEating(EdibleItemConsumer* consumer);
    void AwardPoints(EdibleItemConsumer* consumer, const int range[2]);
    void OnPickedUp();
    void OnPutdown();
    int KilledByCharacterType;
    Event1<BasicFood*> OnFoodFullyConsumed;
    static int FoodExisting;
protected:
    Animator* _animator;
    Rigidbody2D* _rigidbody;
    Collider2D* _collider;
    float _nonEdibleOpacity;
    int _foodType;
    int _rarity;
    std::vector<SpriteRenderer*> _eatenStatesSpriteRenderers;
    Ref<GameObject> _visibilitySpritesGo;
};

class HpFood : public BasicFood {
    CRAB_DECLARE_COMPONENT(HpFood)
public:
    HpFood();
    void load(LoadContext& ctx, const Node& d);
    int EdibleType() const { return EdibleType_HpFood; }
    bool DoPartialEat(EdibleItemConsumer* consumer);
    void FinishedEating(EdibleItemConsumer* consumer);
    void AwardHp(EdibleItemConsumer* consumer, float flat, float pctOfMax);
    static int HpFoodExisting;
private:
    float _percentageOfMaxHpToHealWithEachBite, _flatHpToHealWithEachBite;
    float _extraPercentageOfMaxHpToHealWithFinalBite, _flatHpToHealWithFinalBite;
};

// Mutagen points (meta currency) dropped by bosses/alphas
class MutagenPickup : public EdibleItem {
    CRAB_DECLARE_COMPONENT(MutagenPickup)
public:
    MutagenPickup() : _numMutagenPoints(1) {}
    void load(LoadContext& ctx, const Node& d);
    int EdibleType() const { return EdibleType_MutagenPoint; }
    int Rarity() const { return ERarity_Common; }
    void FinishedEating(EdibleItemConsumer* consumer);
    int _numMutagenPoints;
};

// Boss fruit: a bite heals and offers the boss evolutions (EvolutionHandler.TryApplyBossFruitEaten); a target cursor
// points at it while it lies around
class BossFruit : public EdibleItem {
    CRAB_DECLARE_COMPONENT(BossFruit)
public:
    BossFruit() : _percentageOfMaxHpToHeal(0), _targetCursor(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    int EdibleType() const { return EdibleType_BossFruit; }
    int Rarity() const { return ERarity_Boss; }
    bool DoPartialEat(EdibleItemConsumer* consumer);
protected:
    bool CanBeAssociatedToRegion() const { return false; }
private:
    float _percentageOfMaxHpToHeal;
    TargetCursor* _targetCursor;
};

class EdibleManager : public Singleton<EdibleManager> {
    CRAB_DECLARE_COMPONENT(EdibleManager)
public:
    EdibleManager() : BasicFoodStillExisting(0), HpFoodStillExisting(0) {}
    void RegisterEdibleItem(EdibleItem* e);
    void UnregisterEdibleItem(EdibleItem* e);
    int NumValidEdibles() const { return (int)m_valid.size(); }
    const std::vector<Ref<EdibleItem> >& ValidEdibles() const { return m_valid; }
    int BasicFoodStillExisting, HpFoodStillExisting;
private:
    std::vector<Ref<EdibleItem> > m_valid;
};

// World.Items.FoodDropChancesData (ScriptableObject)
class FoodDropChancesData : public ScriptableObject {
    CRAB_DECLARE_SO(FoodDropChancesData)
public:
    void load(const Node& d);
    struct Entry { float weight; ObjRef prefab; bool canBecomeHp; };
    Entry _foodRarityDropMappings[5];
    ObjRef _hpFoodPrefab;
    SerializedDict _howMuchFoodToDropWeights, _howManyMutagenToDropWeights;
    bool _canDropBossFruit;
    int NumFoodItemsToDrop() const;
    int NumMutagenToDrop() const;
    // (rarity, weight) for the current time bracket / player level
    void PopulateRarityDropChances(float weights[5]) const;
};

// World.Items.FoodSpawningHelpers
struct FoodSpawningHelpers {
    static bool TryCalculateDropPoint(const Vec2& pos, const Vec2& dropRadius, Vec2& out, bool sameRegion);
    static BasicFood* CreateRandomFood(const FoodDropChancesData* data, const Vec2& worldPos, bool allowHpFood);
    // the BossFruit prefab of the ItemMappings (GlobalGameDataHolder._itemMappings)
    static BossFruit* CreateBossFruit(const Vec2& worldPos);
    static MutagenPickup* CreateMutagenPickup(const Vec2& worldPos);
    // endless levels scale the drops (WorldStats._endlessLevelFoodDropAmountMultiplier), never under min
    static int CalculateNumFoodItemsToDrop(int originalAmount, int min);
    static int s_numUnsuccessfulHpSpawns;
};

class FoodSpawner : public AMapElement {
    CRAB_DECLARE_COMPONENT(FoodSpawner)
public:
    FoodSpawner();
    void load(LoadContext& ctx, const Node& d);
    float RadiusOfSpaceToNextObjectNeeded() const { return _dropRadius.y * 1.2f; }
    bool CanBeRemovedByBramble() const { return true; }
    void onEnable();
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool TrySpawnFood();
    bool SpawnFood();
    void RefreshRemainingVisualIndicators();
    void OnFoodFullyConsumed(BasicFood* f);
    int RegionState() const;
    int FoodRemainingToSpawn;
    int NumFoodItemsAssociated() const { return (int)m_spawnedFood.size(); }
    bool _providesUnlimitedFood, _canSpawnFood;
    const FoodDropChancesData* dropTypesData() const { return _dropTypesData; }
private:
    Animator* _animator;
    FoodDropChancesData* _dropTypesData;
    int _foodSpawnerType;
    Ref<GameObject> _atLeast1LeftVisualParent, _atLeast33PercentLeftVisualParent, _atLeast66PercentLeftVisualParent;
    Vec2 _dropRadius, _dropOffset;
    float _foodSpawningTime, _maxPossibleChargeTime, _timePassedSinceLastSpawningFood;
    int _numFoodToSpawnConcurrently, _foodThatTreeCanSpawnInLifetime;
    std::vector<Ref<BasicFood> > m_spawnedFood;
};

// World.Items.EdibleItemConsumer: eats edibles touching the feeding collider, one bite per
// consumption interval (WorldStats first/subsequent bite times / FeedingSpeed).
class EdibleItemConsumer : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(EdibleItemConsumer)
public:
    EdibleItemConsumer();
    void load(LoadContext& ctx, const Node& d);
    void PreInitialization();
    void Initialization();
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onTriggerEnter2D(Collider2D* other);
    void onTriggerExit2D(Collider2D* other);
    bool TryStartConsumingEdible(EdibleItem* e);
    bool CanConsumeTypeOfFood(EdibleItem* e) const;
    float GetConsumptionTime(EdibleItem* e) const;
    void StopConsumingEdibleItem(EdibleItem* e, bool removedFromCoyote);
    void OnFeedingDistanceChanged();
    void OnPlayerSizeChanged();
    StatCharacter* statCharacter() const { return m_statCharacter; }
    int RemainingFoodBeingConsumed() const { return (int)m_consuming.size(); }
    bool CanCurrentlyEat;
    Event1<EdibleItem*> OnEdibleEaten;
private:
    void UpdateConsumptionTimes();
    void UpdateConsumptionTimeForEdible(EdibleItem* e, float now, bool coyote);
    void TryConsumeEdible(EdibleItem* e, bool coyote);
    void RemoveFromCoyoteEdibles(EdibleItem* e);
    void SetEatingAnim(bool b);
    CircleCollider2D* _feedingCollider;
    bool _canConsumeSpecialEdibles, _allowCoyoteEatingEffect, _canConsumeMushrooms;
    float _coyoteEatingEffectDuration;
    StatCharacter* m_statCharacter;
    struct Timed { Ref<EdibleItem> e; float t; };
    std::vector<Ref<EdibleItem> > m_consuming;
    std::vector<Timed> m_times;          // next bite time per edible
    std::vector<Timed> m_coyote;
    bool m_bound;
    float* findTime(EdibleItem* e);
};

} // namespace crab

#endif
