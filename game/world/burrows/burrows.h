// World.Burrows: burrows on the map that the player and burrowing enemies hide in.  A burrow hides and protects its
// occupant (no damage, no temperature, unseen) and decays while the player sits in it; full decay closes it.
//   Burrow        -> the map element (IPlayerInteractable: the player enters and leaves it with Interact)
//   BurrowManager -> the active burrows (the closest available one)
//   BurrowHunter  -> a burrowing enemy: keeps track of the closest burrow, enters, leaves and digs burrows (its tree's
//                    CreateBurrow / EnterBurrow / ExitBurrow tasks)
#ifndef CRAB_BURROWS_H
#define CRAB_BURROWS_H

#include "../mapgen/map_elements.h"
#include "../interactable.h"
#include "../heat_and_cold/thermometer.h"
#include "../mapgen/map_generator.h"
#include <set>

namespace crab {

class StatCharacter;
class Animator;
class MMHealthBar;
class AIDetectionController;
class NavMeshController;
class TopDownController2D;
class WorldMapGridCellTrackable;
class Collider2D;
struct GridCellId;
namespace bd { class SharedVar; }

class Burrow : public AMapElement, public IPlayerInteractable, public ITemperatureDamageCloaker {
    CRAB_DECLARE_COMPONENT(Burrow)
public:
    enum { MAX_DECAY_LEVEL_TO_CRUMBLE = 3 };
    Burrow();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool IsOccupied() const { return OccupyingCharacter() != 0; }
    bool IsAvailable() const;
    StatCharacter* OccupyingCharacter() const { return m_occupyingCharacter.get(); }
    int NumInterestedCharacters() const { return (int)_interestedCharacters.size(); }
    float RadiusOfSpaceToNextObjectNeeded() const { return 3.0f; }
    bool CanBeRemovedByBramble() const { return true; }
    void RegisterOccupyingCharacter(StatCharacter* character);
    void UnregisterOccupyingCharacter(StatCharacter* character);
    void RegisterInterest(StatCharacter* character) { _interestedCharacters.insert(character); }
    void UnregisterInterest(StatCharacter* character) { _interestedCharacters.erase(character); }
    void SetHighlight(bool isHighlighted);
    // a Long beak scooping it (closedWithBeakLong) or full decay: it closes and its occupant leaves
    void EvictAndDecay(bool closedWithBeakLong);
    void TryUnlockDecayAchievement(bool closedWithBeakLong);
    void RefreshVisualDecayLevel(bool force);
    float DecayPercentage() const { return _decayPercentage; }
    // the decay is kept (BurrowMapElement_PersistentData)
    APersistentMapElementData* GenerateMapElementData();
    void InitializeFromMapElementData(float decayPercentage);
    void OnReturnedBackToSpawningPool();
    void OnPulledFromSpawningPool() {}
    // IPlayerInteractable
    bool CanInteract() const;
    Event1<IPlayerInteractable*>& OnInteractStateChanged() { return m_onInteractStateChanged; }
    void SetIsFocusedInteractable(bool isFocused);
    void InteractWithPlayer();
    Component* InteractableComponent() { return this; }
    // ITemperatureDamageCloaker
    TemperatureChangerData* GetTemperatureChangerData() const { return _temperatureChangerData; }
    int TemperatureCloakingPriority() const { return _temperatureCloakingPriority; }
private:
    void SetDecayLevel(int decayLevel);
    int DecayLevelFor(float decayPercentage) const;
    void Evict();
    Ref<StatCharacter> m_occupyingCharacter;
    std::set<StatCharacter*> _interestedCharacters;
    Animator* _animator;
    Ref<GameObject> _outline;
    float _decayLengthAtNormalPlayerSize, _decayEntryPenalty, _maxDecayToApplyEntryPenalty;
    Ref<GameObject> _decayTimerRoot;
    MMHealthBar* _progressBar;
    float _decayPercentage;
    AnimationCurve _decayContributionPerSecondBasedOnPlayerSize;
    float _lvl1DecayMaxPercentage, _lvl2DecayMaxPercentage;
    int _currentDecayLevel;
    Ref<GameObject> _interactableRoot;
    Event1<IPlayerInteractable*> m_onInteractStateChanged;
    TemperatureChangerData* _temperatureChangerData;
    int _temperatureCloakingPriority;
};

// World.Burrows.BurrowMapElement_PersistentData
class BurrowMapElement_PersistentData : public APersistentMapElementData {
public:
    BurrowMapElement_PersistentData(Transform* transform, float decayPercentage) : APersistentMapElementData(transform), DecayPercentage(decayPercentage) {}
    int MapElement() const { return 150; }       // EMapElement.Burrow
    const char* TypeName() const { return "BurrowMapElement_PersistentData"; }
    float DecayPercentage;
protected:
    void DoRegenerateMapElement(AMapElement* mapElement);
};

class BurrowManager : public Singleton<BurrowManager> {
    CRAB_DECLARE_COMPONENT(BurrowManager)
public:
    void RegisterBurrow(Burrow* burrow);
    void UnregisterBurrow(Burrow* burrow);
    Burrow* GetClosestBurrow(StatCharacter* character, bool onlyAvailableBurrows = true, float maxDistance = 3.4028235e38f) const;
    Burrow* GetClosestBurrow(const Vec3& position, bool onlyAvailableBurrows = true, float maxDistance = 3.4028235e38f) const;
private:
    std::vector<Ref<Burrow> > _activeBurrows;
};

class BurrowHunter : public Component {
    CRAB_DECLARE_COMPONENT(BurrowHunter)
public:
    BurrowHunter();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onEnable();
    void onDisable();
    Burrow* ClosestBurrow() const { return m_closestBurrow.get(); }
    bool IsInBurrow() const;
    bool TryEnterBurrow();
    bool TryExitBurrow();
    bool CanCreateBurrow() const;
    bool TryCreateBurrow();
    void TriggerCreateBurrowAnimation();
    // IAdditionalMapElementsSpawner: when the enemy spawns without a free burrow nearby (or the nearest is crowded), it digs
    // one on the nearest suitable cell around it; returns that burrow
    Burrow* AddAdditionalMapElements(BasicEnemyCharacter* associatedCharacter);
private:
    bool HasInitialisedBt() const;
    bool IsDaytime() const;
    float MaxDistToSearchForBurrow() const { return IsDaytime() ? _maxDistToSearchForBurrowDaytime : _maxDistToSearchForBurrowNighttime; }
    void RefreshMaxDistanceAllowedFromClosestBurrow();
    void OnTimeOfDayChanged(int) { RefreshMaxDistanceAllowedFromClosestBurrow(); }
    void OnBurrowOccupied(Burrow* burrow, StatCharacter* character);
    void OnBurrowUnoccupied(Burrow*) { ReevaluateCurrentBurrow(); }
    void OnAvailableBurrowsChanged() { ReevaluateCurrentBurrow(); }
    void OnCurrentTilePosChanged(WorldMapGridCellTrackable*, GridCellId, GridCellId) { ReevaluateCurrentBurrow(); }
    void ReevaluateCurrentBurrow();
    void OnStatusAdded(int status);
    void OnAiBtReady();
    bool CanCreateBurrowAt(GridCellId& cell) const;
    void unbind();
    WorldMapGridCellTrackable* _worldMapGridCellTrackable;
    Animator* _animator;
    AIDetectionController* _aiDetectionController;
    Collider2D* _interactionCollider;
    NavMeshController* _navMeshController;
    TopDownController2D* _topDownController;
    bool _createNearbyBurrowOnSpawn;
    ObjRef _burrowPrefab;
    bool _canCreateBurrow;
    Ref<Burrow> m_closestBurrow;
    bd::SharedVar *_closestBurrowBTVar, *_isInBurrowBTVar;
    bool _mustStayNearBurrow;
    float _maxDistanceAllowedFromClosestBurrowDaytime, _maxDistToSearchForBurrowDaytime,
        _minDistanceAllowedFromClosestBurrowInDaytimeBeforeResumingBehaviour, _maxDistanceAllowedFromClosestBurrowNighttime,
        _maxDistToSearchForBurrowNighttime, _minDistanceAllowedFromClosestBurrowInNighttimeBeforeResumingBehaviour;
    bd::SharedVar *_maxDistanceAllowedFromClosestBurrowBTVar, *_minDistanceAllowedFromClosestBurrowBeforeResumingBehaviourBTVar;
    StatCharacter* _statCharacter;
    AkEventRef _enterBurrowSfx, _exitBurrowSfx, _createBurrowSfx;
    bool m_bound, m_readyBound;
    GridCellId _mostRecentGridCellIdBeforeSorting;
};

} // namespace crab

#endif
