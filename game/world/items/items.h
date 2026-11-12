// World.Items: edible items (BasicFood / HpFood / MutagenPickup / BossFruit), the EdibleManager,
// food spawners (trees, bushes...) and the EdibleItemConsumer character ability.
#ifndef CRAB_ITEMS_H
#define CRAB_ITEMS_H

#include "../../tde/tde.h"
#include "../stats/world_stats.h"
#include "../characters/attackable.h"
#include "../mapgen/map_elements.h"
#include "../../core/spawning_pool.h"
#include "../../../engine/audio/ak_components.h"

namespace crab {

class EdibleItemConsumer;
class TutorialFoodItem;
class StatCharacter;
class Region;
class SpriteRenderer;
class TargetCursor;
class EvolutionHandler;
class CheekPouch_EvoAbility;
class EdibleMushroom;
struct EvolutionUpgradeData;
class MapGenerator;
class Animator;
class Rigidbody2D;
class AnimationStateChangedEventReceiver;
struct AnimatorStateEventInfo;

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

// ISeeminglyEdibleItem / AItem / EdibleItem.  Edible items come from the SpawningPoolManager and go back to it.
class EdibleItem : public Component, public ISeeminglyEdibleItem, public ISpawningPoolBehaviour {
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
    // new in its region: every bite left
    virtual void Initialize(Region* region);
    // one bite, if DoPartialEat takes it
    bool TryEat(EdibleItemConsumer* consumer);
    void SetNumBitesRemaining(int value);
    // --- ISpawningPoolBehaviour
    virtual void OnReturnedBackToSpawningPool();
    virtual void OnPulledFromSpawningPool() {}
    // ISpawningPoolBehaviourExt.ReturnToSpawningPool
    void ReturnToSpawningPool();

    int CurrentState;
    bool _canBeEatenByAi;
    MMFeedbacks* _onPartiallyEatenFeedback;
    MMFeedbacks* _onFullyEatenFeedback;
    int _numBitesRequired;
    int NumBitesRemaining() const { return m_numBitesRemaining; }
    Region* region() const { return m_region; }
    // the port frees regions with their map
    void ForgetRegion(Region* r) { if (m_region == r) m_region = 0; }
    bool IsPickedUp() const { return m_isPickedUp; }
protected:
    // the bite: true when it was taken
    virtual bool DoPartialEat(EdibleItemConsumer* consumer) = 0;
    // the last bite: the fully eaten feedback and effect, then back to the pool
    virtual void FinishedEating(EdibleItemConsumer* consumer);
    virtual void NumBitesRemainingChanged() = 0;
    virtual void OnPickedUp() {}
    virtual void OnPutdown() {}
    // the region keeps track of it (to clean it up when unloaded)
    virtual bool CanBeAssociatedToRegion() const { return true; }
    // the player's "finished eating" effect: the all-food one when it was the last thing being eaten
    void TriggerFinishedEatingVFX(EdibleItemConsumer* consumer);
    // OnReturnedBackToSpawningPool's common part: out of its region, put down, back to the origin
    void LeaveRegionAndReset();
    ObjRef _onPlayerFinishedEatingCurrentFoodVfxPrefab, _onPlayerFinishedEatingAllFoodVfxPrefab;
    int m_numBitesRemaining;
    Region* m_region;
    bool m_isPickedUp;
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
    void onDestroy();
    int EdibleType() const { return EdibleType_BasicFood; }
    int Rarity() const { return _rarity; }
    int FoodType() const { return _foodType; }
    GameObject* VisibilitySpritesGo() const { return _visibilitySpritesGo.get(); }
    void Initialize(Region* region);
    void OnReturnedBackToSpawningPool();
    void OnPulledFromSpawningPool();
    // the cheek pouch carries it: it no longer collides
    void MarkPickedUpByPlayerCheekPouch();
    // the evolution points a bite of numPoints is worth to a player (with the food type and carrion bonuses)
    float CalculateNumPointsGiven(int numPoints, int foodType, bool isPlayerCharacter) const;
    int KilledByCharacterType;
    Event1<BasicFood*> OnFoodFullyConsumed;
    static int FoodExisting;
protected:
    bool DoPartialEat(EdibleItemConsumer* consumer);
    void FinishedEating(EdibleItemConsumer* consumer);
    void NumBitesRemainingChanged();
    void OnPickedUp();
    void OnPutdown();
    void AwardPoints(EdibleItemConsumer* consumer, const int numPointsRange[2]);
    void ResetCollidersState();
    Animator* _animator;
    Rigidbody2D* _rigidbody;
    Collider2D* _collider;
private:
    // the eaten animation is over: the fully eaten food leaves
    void OnStateMachineEventExited(const AnimatorStateEventInfo& stateEventInfo);
    // vegan players see meat and fish faded out
    void ShowFoodAsNonEdible();
    void ShowFoodAsEdible();
    void CheckIfIsStuckOnBramble();
    void OnBlockingBrambleCreated(u32) { CheckIfIsStuckOnBramble(); }
    AnimationStateChangedEventReceiver* _animationStateChangedEventReceiver;
    float _nonEdibleOpacity;
    int _foodType;
    int _rarity;
    std::vector<SpriteRenderer*> _eatenStatesSpriteRenderers;
    Ref<GameObject> _visibilitySpritesGo;
    Ref<MapGenerator> m_brambleSource;
    bool m_bound;
};

class HpFood : public BasicFood {
    CRAB_DECLARE_COMPONENT(HpFood)
public:
    HpFood();
    void load(LoadContext& ctx, const Node& d);
    // (HpFood's own counter: these hide BasicFood's)
    void onEnable();
    void onDisable();
    int EdibleType() const { return EdibleType_HpFood; }
    static int HpFoodExisting;
protected:
    bool DoPartialEat(EdibleItemConsumer* consumer);
    void FinishedEating(EdibleItemConsumer* consumer);
private:
    void AwardHp(EdibleItemConsumer* consumer, float flatAmount, float deltaPercentage);
    float _percentageOfMaxHpToHealWithEachBite, _flatHpToHealWithEachBite;
    float _extraPercentageOfMaxHpToHealWithFinalBite, _flatHpToHealWithFinalBite;
};

// Mutagen points (meta currency) dropped by bosses and alphas: each bite awards some
class MutagenPickup : public EdibleItem {
    CRAB_DECLARE_COMPONENT(MutagenPickup)
public:
    MutagenPickup() : _pointsGainedMin(1), _pointsGainedMax(1), _animator(0), _animationStateChangedEventReceiver(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onEnable();
    void onDisable();
    void onDestroy();
    int EdibleType() const { return EdibleType_MutagenPoint; }
    int Rarity() const { return ERarity_Common; }
    void OnReturnedBackToSpawningPool();
    void OnPulledFromSpawningPool();
    static int MutagenPointsExisting;
protected:
    bool DoPartialEat(EdibleItemConsumer* consumer);
    void FinishedEating(EdibleItemConsumer* consumer);
    void NumBitesRemainingChanged() {}
private:
    void OnStateMachineEventExited(const AnimatorStateEventInfo& stateEventInfo);
    int _pointsGainedMin, _pointsGainedMax;    // Vector2Int (inclusive)
    AkEventRef _onCollectedSfx;
    Animator* _animator;
    AnimationStateChangedEventReceiver* _animationStateChangedEventReceiver;
    bool m_bound;
};

// Boss fruit: a bite heals and offers the boss evolutions (EvolutionHandler.TryApplyBossFruitEaten); a target cursor
// points at it while it lies around; an endless start clears it
class BossFruit : public EdibleItem {
    CRAB_DECLARE_COMPONENT(BossFruit)
public:
    BossFruit() : _percentageOfMaxHpToHeal(0), _targetCursor(0), m_endlessBound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    int EdibleType() const { return EdibleType_BossFruit; }
    int Rarity() const { return ERarity_Boss; }
protected:
    bool DoPartialEat(EdibleItemConsumer* consumer);
    void NumBitesRemainingChanged() {}
    bool CanBeAssociatedToRegion() const { return false; }
private:
    void AwardHp(EdibleItemConsumer* consumer, float deltaPercentage);
    void ClearBossFruitOnEndless();
    float _percentageOfMaxHpToHeal;
    TargetCursor* _targetCursor;
    bool m_endlessBound;
};

// The food the AIs can go for (basic and HP food), and how much of each exists
class EdibleManager : public Singleton<EdibleManager> {
    CRAB_DECLARE_COMPONENT(EdibleManager)
public:
    EdibleManager() : BasicFoodStillExisting(0), HpFoodStillExisting(0) {}
    void RegisterEdibleItem(EdibleItem* edibleItem);
    void UnregisterEdibleItem(EdibleItem* edibleItem);
    // the closest uneaten edible within maxRadius (of that type when edibleTypeFilter >= 0)
    bool TryFindClosestEdibleItem(const Vec2& startingPosition, EdibleItem*& edibleItem, float maxRadius = 3.4028235e38f,
                                  int edibleTypeFilter = -1) const;
    const std::vector<Ref<EdibleItem> >& ValidEdibles() const { return _validEdibles; }
    int BasicFoodStillExisting, HpFoodStillExisting;
private:
    std::vector<Ref<EdibleItem> > _validEdibles;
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

// World.Items.FoodSpawningHelpers.  Everything comes from the SpawningPoolManager under the "Food" object.
struct FoodSpawningHelpers {
    // a random spot within dropRadius (x..y) that the navmesh can reach, optionally in the same region and passing
    // onCheckIsValidPos; 4 tries
    static bool TryCalculateDropPoint(const Vec2& currentPosition, const Vec2& dropRadius, Vec2& dropPoint, bool ensureItStaysInSameRegion,
                                      bool (*onCheckIsValidPos)(const Vec2& worldPos) = 0);
    static BasicFood* CreateRandomFood(const FoodDropChancesData* dropChancesData, const Vec2& worldPos, bool allowHpFood);
    static BasicFood* CreateBasicFood(const Vec2& worldPos, int foodType, int rarity);
    static HpFood* CreateHpFood(const Vec2& worldPos, int foodType);
    // the BossFruit / MutagenPickup prefabs of the ItemMappings (GlobalGameDataHolder._itemMappings)
    static BossFruit* CreateBossFruit(const Vec2& worldPos);
    static MutagenPickup* CreateMutagenPickup(const Vec2& worldPos);
    // the ItemMappings' TutorialFood prefab (EItem.TutorialFood), its food associated with the region at worldPos
    static TutorialFoodItem* CreateTutorialFood(const Vec2& worldPos);
    // the variant's prefab of the MapElementsMappings, in the region at worldPos
    static EdibleMushroom* CreateMushroom(int mushroomVariant, const Vec2& worldPos);
    // endless levels scale the drops (WorldStats._endlessLevelFoodDropAmountMultiplier), never under min
    static int CalculateNumFoodItemsToDrop(int originalAmount, int min);
    static void ResetHpFoodPityTimer() { _numUnsuccesfulHpSpawns = 0; }
    static int _numUnsuccesfulHpSpawns;
};

// A food provider (tree, bush, ...): drops food around it while its region is simulated, with a lifetime supply
class FoodSpawner_PersistentData;

class FoodSpawner : public AMapElement {
    CRAB_DECLARE_COMPONENT(FoodSpawner)
public:
    FoodSpawner();
    void load(LoadContext& ctx, const Node& d);
    float RadiusOfSpaceToNextObjectNeeded() const { return _dropRadius.y * 1.2f; }
    bool CanBeRemovedByBramble() const { return true; }
    bool IsAttackableToReduceFood() const { return !_providesUnlimitedFood && _canSpawnFood && FoodRemainingToSpawn > 0; }
    void onEnable();
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void OnReturnedBackToSpawningPool();
    void OnPulledFromSpawningPool();
    bool TrySpawnFood();
    bool SpawnFood();
    // attacks shake food loose sooner
    bool TryReduceFoodCooldown(float timeToReduceBy);
    void RefreshRemainingVisualIndicators();
    void OnFoodFullyConsumed(BasicFood* food);
    int RegionState() const;
    // a region coming back keeps its trees' food
    APersistentMapElementData* GenerateMapElementData();
    void InitializeFromMapElementData(const FoodSpawner_PersistentData& data);
    int FoodRemainingToSpawn;
    int NumFoodItemsAssociated() const { return (int)_spawnedFood.size(); }
    bool _providesUnlimitedFood, _canSpawnFood;
    const FoodDropChancesData* dropTypesData() const { return _dropTypesData; }
private:
    void TriggerSpawnFoodAnimation();
    void UnbindSpawnedFood();
    Animator* _animator;
    FoodDropChancesData* _dropTypesData;
    int _foodSpawnerType;
    Ref<GameObject> _atLeast1LeftVisualParent, _atLeast33PercentLeftVisualParent, _atLeast66PercentLeftVisualParent;
    Vec2 _dropRadius, _dropOffset;
    float _foodSpawningTime, _maxPossibleChargeTime, _timePassedSinceLastSpawningFood;
    int _numFoodToSpawnConcurrently, _foodThatTreeCanSpawnInLifetime;
    std::vector<Ref<BasicFood> > _spawnedFood;
};

// World.Items.FoodSpawner_PersistentData: what is left of the tree's food
class FoodSpawner_PersistentData : public APersistentMapElementData {
public:
    explicit FoodSpawner_PersistentData(Transform* transform) : APersistentMapElementData(transform), FoodSpawnerType(0), FoodRemainingToSpawn(0),
        NumFoodToSpawnConcurrently(0), FoodThatTreeCanSpawnInLifetime(0), FoodSpawningTime(0), MaxPossibleChargeTime(0) {}
    int MapElement() const { return FoodSpawnerType; }
    const char* TypeName() const { return "FoodSpawner_PersistentData"; }
    int FoodSpawnerType, FoodRemainingToSpawn, NumFoodToSpawnConcurrently, FoodThatTreeCanSpawnInLifetime;
    float FoodSpawningTime, MaxPossibleChargeTime;
protected:
    void DoRegenerateMapElement(AMapElement* mapElement);
};

// World.Items.EdibleItemConsumer: eats the edibles touching the feeding collider, one bite per consumption
// interval (WorldStats first/subsequent bite times / FeedingSpeed).  The player eats while the game runs and it is
// out of burrows; enemies only while their Eat_BTAction turns CanCurrentlyEat on, and not in inactive regions.
class EdibleItemConsumer : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(EdibleItemConsumer)
public:
    EdibleItemConsumer();
    void load(LoadContext& ctx, const Node& d);
    void PreInitialization();
    void Initialization();
    void onDestroy();
    void onEnable();
    void onDisable();
    void OnDeath();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onTriggerEnter2D(Collider2D* other);
    void onTriggerExit2D(Collider2D* other);
    bool TryStartConsumingEdible(ISeeminglyEdibleItem* edible);
    bool CanConsumeTypeOfFood(ISeeminglyEdibleItem* edible) const;
    bool TryGetCheekPouchAbility(CheekPouch_EvoAbility*& cheekPouchAbility) const;
    float GetConsumptionTime(ISeeminglyEdibleItem* edible) const;
    void StopConsumingEdibleItem(ISeeminglyEdibleItem* edible, bool removedFromCoyoteEdibles);
    void OnFeedingDistanceChanged();
    void OnPlayerSizeChanged();
    // C#: get_CanCurrentlyEat, set_CanCurrentlyEat
    bool CanCurrentlyEat() const { return _canCurrentlyEat; }
    void SetCanCurrentlyEat(bool value);
    // C#: get_StatCharacter
    StatCharacter* statCharacter() const { return m_statCharacter; }
    // C#: get_RemainingFoodBeingConsumed (the edibles being eaten, and the coyote ones when allowed)
    int RemainingFoodBeingConsumed() const;
    // a mushroom eaten with Interact: its bites come one after another, each worth evolution points
    void StartConsumingMushroom(int mushroomVariant);
    int CalculateDynamicMushroomXpPerBite() const;
    Event1<ISeeminglyEdibleItem*> OnEdibleEaten;
private:
    // an edible being tracked (null once its component is destroyed)
    struct EdibleRef {
        ISeeminglyEdibleItem* p;
        Ref<Component> c;
        float t;
        EdibleRef() : p(0), t(0) {}
        EdibleRef(ISeeminglyEdibleItem* e, float time) : p(e), c(e ? e->EdibleComponent() : 0), t(time) {}
        ISeeminglyEdibleItem* get() const { return c.valid() ? p : 0; }
    };
    static int find(const std::vector<EdibleRef>& v, ISeeminglyEdibleItem* e);
    static bool remove(std::vector<EdibleRef>& v, ISeeminglyEdibleItem* e);
    void UpdateConsumptionTimes();
    void UpdateConsumptionTimeForEdible(ISeeminglyEdibleItem* currentEdible, float currentTime, bool isCoyoteEdible);
    void TryConsumeEdible(ISeeminglyEdibleItem* edible, bool isCoyoteEdible);
    bool RemoveFromCoyoteEdibles(ISeeminglyEdibleItem* edible);
    void TryStopEatingSfx();
    void SetIsPlayingEatingSFX(bool isEating);
    void OnPaused();
    void OnEvolutionScreenShown(const std::vector<EvolutionUpgradeData>*);
    void OnMMEvent(int eventType, Character* originCharacter);
    void SetConsumptionTime(ISeeminglyEdibleItem* edible, float time);
    EvolutionHandler* evolutionHandler() const;
    // World.Mushrooms.MushroomConsumptionData
    struct MushroomConsumptionData {
        int Variant, BitesRemaining;
        float TimeOfNextBite;
        int DynamicXpToAwardEachTime;
    };
    float GetMushroomConsumptionTime() const;
    void UpdateMushroomConsumptionTimes();
    void GrantMushroomXp(const MushroomConsumptionData& data);
    float CalculateMushroomXp(int baseXp, bool shouldApplyFoodMultiplier, bool shouldApplyVegetationMultiplier, bool shouldApplyDiminishingReturns,
                              bool shouldApplyGlobalFoodMultiplier) const;
    CircleCollider2D* _feedingCollider;
    bool _canConsumeSpecialEdibles, _canCurrentlyEat;
    AkEventRef _startEatingSfx, _stopEatingSfx;
    bool _isPlayingEatingSfx;
    bool _allowCoyoteEatingEffect;
    float _coyoteEatingEffectDuration;
    std::vector<EdibleRef> _coyoteEffectEdiblesBeingConsumed;      // (edible, time the coyote bite window ends)
    StatCharacter* m_statCharacter;
    std::vector<EdibleRef> _ediblesBeingConsumed;
    std::vector<EdibleRef> _ediblesBeingStoredInCheekPouch;
    std::vector<EdibleRef> _edibleConsumptionTimes;                // (edible, time of its next bite)
    bool _canConsumeMushrooms;
    std::vector<MushroomConsumptionData> _remainingMushroomsToConsume;
    bool m_bound;
};

} // namespace crab

#endif
