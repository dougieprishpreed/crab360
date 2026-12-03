// World.Characters: AStatCharacter<TStats> (as a non-template base), statuses,
// movement controllers and the player character.
#ifndef CRAB_STAT_CHARACTER_H
#define CRAB_STAT_CHARACTER_H

#include "../../tde/tde.h"
#include "../stats/stats.h"
#include "attackable.h"
#include "../stats/world_stats.h"
#include "../../../engine/audio/ak_components.h"

namespace crab {

class CharacterAttackManager;
class WorldMapGridCellTrackable;
class WaterLevelController;
struct TerrainTileMapData;
class ACharmController;
class CharacterDashManager;
class EvolutionHandler;
class StatusController;
class ACharacterThermometer;
class HitReactionController;
class CourtedTargetController;
class StatCharacter;
class AnimationStateChangedEventReceiver;
struct AnimatorStateEventInfo;
class MMFeedbacks;

// World.Statuses.EAppliedStatus (flags)
enum EAppliedStatus {
    Status_None = 0, Status_Shielded = 1, Status_ShellFullProtection = 2, Status_Stunned = 4, Status_Charmed = 8,
    Status_Poisoned = 16, Status_CourtedAttackTarget = 32, Status_Surrender = 64, Status_Hibernation = 128,
    Status_Tracked = 256, Status_PassiveCharmChance = 512
};

enum ETemporaryModifierType { TempMod_None = 0, TempMod_Revenge = 1, TempMod_Poison = 2, TempMod_Sharpen = 3,
    TempMod_CheekPouch = 4, TempMod_Ruminant = 5, TempMod_ScalesBasking = 6 };
enum ESprintMode { Sprint_None = 0, Sprint_Sprinting = 1, Sprint_Recovering = 2 };
// EAttackDamageType: which base damage stat an attack uses (Custom: the attack's own value)
enum EAttackDamageType { AttackDamage_Physical = 0, AttackDamage_Ability = 1, AttackDamage_Higher = 2, AttackDamage_Lower = 3, AttackDamage_Custom = 4 };

class EICCharacterAttack;
// the customDamageValueCallback of CalculateDamageValue (EAttackDamageType Custom)
class ICustomDamageValue {
public:
    virtual ~ICustomDamageValue() {}
    virtual float CustomDamageValue() const = 0;
};
// DamageValueAdjustment: registered on a character, adjusts every damage value it calculates
class IDamageValueAdjustment {
public:
    virtual ~IDamageValueAdjustment() {}
    virtual float AdjustDamageValue(EICCharacterAttack* owningAttack, int damageType, AEntityStats* stats, float originalValue,
                                    float currentValue, int damageMode) = 0;
};

// Status bookkeeping (logic part of World.Statuses.StatusController): each status is active while at least one
// "changer" holds it.  The port keeps it on the character; the StatusController (visuals, pooled) follows it and
// resets it silently when it is reset, as the game's controller does with its own copy.
class StatusSet {
public:
    // C#: StatusController.HasStatus, StatusController.get_CurrentStatus
    StatusSet() : m_flags(0) {}
    void AddStatus(int status, const void* changer);
    void RemoveStatus(int status, const void* changer);
    // drops every changer of the status; false if nobody held it
    bool ClearStatus(int status);
    void ClearAll();
    // StatusController.ResetStatuses: the given statuses lose their changers and every status flag drops, without
    // the removal side effects
    void ResetSilently(const std::vector<int>& statuses);
    bool HasStatus(int status) const { return (m_flags & (u32)status) != 0; }
    bool HasCausedStatus(int status, const void* changer) const;
    u32 flags() const { return m_flags; }
    // owner: the character that owns this StatusSet (the timer is dropped if it is destroyed).  Stuns are refused
    // during attacks that can't be interrupted and shortened by StunReductionPercentage.  False if nothing was added.
    bool AddStatusForTime(int status, const void* changer, float duration, StatCharacter* owner);
    Event1<int> OnStatusAdded;
    Event1<int> OnStatusRemoved;
    // every AddStatus call, even when the status was already on (the controller refreshes its charm tracker)
    Event1<int> OnStatusApplied;
private:
    struct Entry { int status; const void* changer; };
    std::vector<Entry> m_entries;
    u32 m_flags;
    void recompute(int status);
};

// Something that blocks movement while registered (IMovementDisabler)
class AMovementController : public Component {
    CRAB_DECLARE_COMPONENT(AMovementController)
public:
    // every disabler is dropped when the character comes back
    void onEnable();
    void DisableMovement(const void* d);
    // true when this was the last disabler
    bool TryEnableMovement(const void* d);
    bool IsMovementDisabled() const { return !m_disablers.empty(); }
    virtual Vec2 MovementVelocity() const = 0;
    virtual void StopCurrentMovement() = 0;
    virtual void RecalculateMovementSpeed() {}
protected:
    virtual void DoRefreshMovementState(bool isEnabled) = 0;
    std::vector<const void*> m_disablers;
};

class PlayerMovementController : public AMovementController {
    CRAB_DECLARE_COMPONENT(PlayerMovementController)
public:
    PlayerMovementController() : _characterMovement(0), _topDownController(0) {}
    void load(LoadContext& ctx, const Node& d);
    Vec2 MovementVelocity() const;
    void StopCurrentMovement();
    void RecalculateMovementSpeed();
protected:
    void DoRefreshMovementState(bool isEnabled);
    CharacterMovement* _characterMovement;
    TopDownController2D* _topDownController;
};

// World.Characters.MovementSpeedModifiers.MovementSpeedAffectorsData: EMovementModifierElement -> speed multiplier
class MovementSpeedAffectorsData : public ScriptableObject {
    CRAB_DECLARE_SO(MovementSpeedAffectorsData)
public:
    void load(const Node& d);
    // the element's multiplier (1 and false when the data has none)
    bool TryGetModificationSpeed(int element, float& value) const;
private:
    std::map<int, float> _elementMappings;      // ModificationData._speedModifier
};

class MovementSpeedModifier;

// World.Characters.MovementSpeedModifiers.MovementSpeedModificationController: the slowest multiplier of the elements
// (cobwebs) the character stands in
class MovementSpeedModificationController : public Component {
    CRAB_DECLARE_COMPONENT(MovementSpeedModificationController)
public:
    MovementSpeedModificationController() : _affectedByData(0), m_current(1) {}
    void load(LoadContext& ctx, const Node& d);
    void onDisable();
    const std::vector<MovementSpeedModifier*>& Affectors() const { return _affectors; }
    float CurrentModifier() const { return m_current; }
    void RegisterAffector(MovementSpeedModifier* affector);
    void UnregisterAffector(MovementSpeedModifier* affector);
    Event1<float> MovementSpeedChangedEvent;
private:
    void RefreshMultiplier();
    void SetCurrentModifier(float value);
    MovementSpeedAffectorsData* _affectedByData;
    std::vector<MovementSpeedModifier*> _affectors;
    float m_current;
};

// World.Characters.MovementSpeedModifiers.MovementSpeedModifier: an element (a cobweb) that slows whoever walks into it
class MovementSpeedModifier : public Component {
    CRAB_DECLARE_COMPONENT(MovementSpeedModifier)
public:
    MovementSpeedModifier() : _element(0) {}
    void load(LoadContext& ctx, const Node& d);
    int Element() const { return _element; }
    void onTriggerEnter2D(Collider2D* other);
    void onTriggerExit2D(Collider2D* other);
private:
    int _element;       // EMovementModifierElement
};

class HealthAutoRefill : public Component {
    CRAB_DECLARE_COMPONENT(HealthAutoRefill)
public:
    enum RefillModes { Linear = 0, Bursts = 1 };
    HealthAutoRefill();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onHit(float damage, GameObject* inst, Health* h);
    int RefillMode;
    Health* TargetHealth;
    float CooldownAfterHit;
    bool RefillHealth;
    float HealthPerSecond, HealthPerBurst, DurationBetweenBursts;
    Event0 OnHealthRegenerated;
private:
    float _lastHitTime, _healthToGive, _lastBurstTimestamp;
};

// AStatCharacter<TStats>
class StatCharacter : public Character {
    CRAB_DECLARE_COMPONENT(StatCharacter)
public:
    StatCharacter();
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onEnable();
    void onDisable();
    void onDestroy();
    void onCollisionEnter2D(const Collision2D& c);
    void OnDeath();
    // the animator's "Death" state ended (or the port's fallback timer ran out): once per death
    void FinishDeathAnimation();
    // plays the disappear-from-map feedback and announces OnDeathAnimComplete
    virtual void OnDeathAnimFinished();

    virtual AEntityStats* EntityStats() = 0;
    virtual void SetupInitialStats();
    // the permanent resistance to a damage type (0: to all damage, its multiplier kept within 0.1-2)
    void UpdatePermanentDamageTypeResistance(DamageType* damageType, float resistancePercentage);
    virtual bool IsPlayerCharacter() const { return false; }
    virtual float Radius() const;
    virtual void RecalculateMovementSpeed() {}
    // terrain movement penalty (water scaled by depth), reduced by the terrain adaptation stats
    float CalculateAllowedSpeedFromMovementTile(float originalSpeed, int terrainType, const TerrainTileMapData* terrainTypeData) const;
    // base damage of the type x GeneralDamageMultiplier, then the registered DamageValueAdjustments
    virtual float CalculateDamageValue(EICCharacterAttack* owningAttack, int damageType, int damageMode = 0,
                                       const ICustomDamageValue* customDamageValue = 0);
    void AddDamageValueAdjustment(IDamageValueAdjustment* a) { m_damageValueAdjustments.push_back(a); }
    void RemoveDamageValueAdjustment(IDamageValueAdjustment* a);
    float ApplyGeneralDamageModifier(float d) { return d * EntityStats()->GeneralDamageMultiplier.value(); }
    float ApplyPoisonDamageModifier(float d) { return d * EntityStats()->PoisonDamageMultiplier.value(); }
    virtual void OnSizeChanged();
    virtual void OnMaxHpChanged();
    virtual void OnHpRegenerationChanged();
    virtual void OnMaxPlatingChanged();
    virtual void OnAttackAreaChanged();
    void SetSprintMode(int m);
    // AEnemyCharacter.SetSprintMode's own part, after AStatCharacter's (the movement sound switch)
    virtual void OnSprintModeSet(int m) { (void)m; }
    int SprintMode() const { return m_sprintMode; }
    float TimeLastSprinting() const { return m_timeLastSprinting; }
    bool IsVisibleToEnemies() const { return m_visibilityCloakers.empty(); }
    void RegisterVisibilityCloaker(const void* c);
    void UnregisterVisibilityCloaker(const void* c);
    void SetTemporaryModifier(int type, int value) { OnTemporaryModifierChanged.invoke(type, value); }
    void SetTemporaryModifierFill(int type, float value) { OnFillableTemporaryModifierChanged.invoke(type, value); }
    void HideTemporaryModifier(int type) { OnHideTemporaryModifier.invoke(type); }

    Health* health() const { return CharacterHealth; }
    // IStatCharacter.AttackableEntity: the player itself; an enemy's AIDetectionController
    virtual IAttackableEntity* AttackableEntity() { return dynamic_cast<IAttackableEntity*>(this); }
    StatusSet& Status() { return m_status; }
    CharacterAttackManager* AttackManager() const { return _attackManager; }
    CharacterDashManager* DashManager() const { return _dashManager; }
    AMovementController* MovementController() const { return _movementController; }
    MovementSpeedModificationController* SpeedModifiers() const { return _movementSpeedModificationController; }
    CircleCollider2D* PhysicalCollider() const { return _physicalCollider; }
    HealthAutoRefill* HpRegenerator() const { return _hpRegenerator; }
    WorldMapGridCellTrackable* GridCellTrackable() const { return _gridCellTrackable; }
    // pooled per-character visuals (EnemyDirector), taken in OnEnable and returned in OnDisable
    StatusController* GetStatusController() const;
    HitReactionController* GetHitReactionController() const;
    CourtedTargetController* GetCourtedTargetController() const;
    CourtedTargetController* RequestCourtedTargetController();
    void CleanupCourtedTargetController();
    // IStatCharacter.CharmController (the charm controller on this character)
    virtual ACharmController* CharmController() const { return m_charmController; }
    float CooldownMultiplierDueToSoak() const { return m_soakCooldown; }
    // IStatCharacter.Thermometer and RecalculateSoakCooldownEffect (soak slows cooldowns, see WeatherController)
    ACharacterThermometer* Thermometer() const { return _thermometer; }
    void RecalculateSoakCooldownEffect();

    Event2<int, int> OnTemporaryModifierChanged;
    Event2<int, float> OnFillableTemporaryModifierChanged;
    Event1<int> OnHideTemporaryModifier;
    Event1<const Collision2D*> OnCollidedWithObject;
    Event1<StatCharacter*> OnDeathAnimComplete;
protected:
    void bindStats();
    void unbindStats();
    virtual void onStatusAdded(int s);
    virtual void onStatusRemoved(int s);
    virtual void OnCurrentTerrainTypeDataChanged(WorldMapGridCellTrackable* gridPos, int terrainType);
    void OnStateMachineEventExited(const AnimatorStateEventInfo& stateEventInfo);
    bool m_terrainBound;
    AnimationStateChangedEventReceiver* _animationStateChangedEventReceiver;
    MMFeedbacks* _disappearFromMapFeedback;
    bool m_animationEventsBound, m_deathAnimFinished;
    CharacterAttackManager* _attackManager;
    CharacterDashManager* _dashManager;
    AMovementController* _movementController;
    MovementSpeedModificationController* _movementSpeedModificationController;
    CircleCollider2D* _physicalCollider;
    HealthAutoRefill* _hpRegenerator;
    Transform* _reachParentTransform;
    Rigidbody2D* _rigidbody;
    WorldMapGridCellTrackable* _gridCellTrackable;
    WaterLevelController* _waterLevelController;
    ACharacterThermometer* _thermometer;
    Transform* _statusControllerParent;
    Transform* _hitReactionControllerParent;
    float _hitReactionControllerScaleMultiplier;
    Transform* _courtedTargetControllerParent;
    float _courtedTargetControllerScaleMultiplier;
    Ref<Component> m_statusController;          // StatusController
    Ref<Component> m_hitReactionController;     // HitReactionController
    Ref<Component> m_courtedTargetController;   // CourtedTargetController
    ACharmController* m_charmController;
    StatusSet m_status;
    std::vector<IDamageValueAdjustment*> m_damageValueAdjustments;
    std::vector<const void*> m_visibilityCloakers;
    int m_sprintMode;
    float m_timeLastSprinting;
    float m_soakCooldown;
    bool m_statsBound;
    float m_baseRadius;
};

class PlayerCharacter : public StatCharacter, public IHitAvoider, public IAttackableEntity {
    CRAB_DECLARE_COMPONENT(PlayerCharacter)
public:
    // --- IAttackableEntity
    Component* EntityComponent() const { return const_cast<PlayerCharacter*>(this); }
    int ApexRank() const;
    int EntityCharacterType() const { return CharacterType_Player; }
    bool IsPlayer() const { return true; }
    StatCharacter* CharmedBy() const { return 0; }
    StatCharacter* RootCharmedBy() const;
    bool IsCharmed() const { return false; }
    bool IsCharmedByPlayer() const { return false; }
    StatCharacter* EntityStatCharacter() const { return const_cast<PlayerCharacter*>(this); }
    int EnemyArchetype() const { return 0; }
    int EnemyRank() const { return 0; }
    Health* EntityHealth() const { return health(); }
    float EntityRadius() const { return Radius(); }
    WorldMapGridCellTrackable* EntityGridCellTrackable() const { return GridCellTrackable(); }
    const std::vector<APreventBeingAttackedOnSight*>& PreventBeingAttackedOnSight() const;
    PlayerCharacter();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onEnable();
    void onDisable();
    void onDestroy();
    void Initialization();
    AEntityStats* EntityStats() { return PlayerStats::Instance(); }
    PlayerStats* Stats() { return PlayerStats::Instance(); }
    bool IsPlayerCharacter() const { return true; }
    void SetupInitialStats();
    void OnSizeChanged();
    void OnGeneralPermanentResistanceChanged();
    void OnTemporaryDamageResistanceChanged(DamageType* damageType, float damageMultiplier);
    void RecalculateMovementSpeed();
    float CalculateBaseMovementSpeed() const;
    float CalculateScaleCompensationFactor() const;
    bool OnTryAvoidHitCheck(float damage, GameObject* instigator, const std::vector<TypedDamage>* typed, int damageMode);
    void OnDeath();
    void OnDeathAnimFinished();
    void onTookHit(float damage, GameObject* instigator);
    // C#: OnTookHit(HitResponseInfo): poison taken counts for an achievement; a lethal hit may leave 1-2 HP (last stand)
    void OnTookHitInfo(const HitResponseInfo& hitResponseInfo);
    void TryUnlockResistant(float damage);
    float _timeLastActivatedLastStand;
    void onHealthDeath(Health* h);
    EvolutionHandler* evolutionHandler() const { return _evolutionHandler; }
    Component* EdibleItemConsumer() const { return _edibleItemConsumer; }
    int EvolutionLevel() const;
    // PlayerCharacter.CurrentBurrow (set by the burrows while the player hides in one)
    Component* CurrentBurrow() const { return m_currentBurrow.get(); }
    // hidden in a burrow: only the eyes show, no body collider, no movement (CharacterConditions.HidingInBurrow)
    void SetInBurrow(Component* burrow);
    bool IsInBurrow() const { return m_currentBurrow.valid(); }

    static PlayerCharacter* Instance() { return s_instance.get(); }
    static bool IsPlayerAlive();
    // C#: get_IsSpawned
    static bool IsSpawned() { return s_instance.valid(); }
    static Event1<PlayerCharacter*> OnPlayerSpawned;
    static Event1<PlayerCharacter*> OnPlayerDied;
    Component* VisualControllerComponent() const { return _visualController; }
private:
    static Ref<PlayerCharacter> s_instance;
    EvolutionHandler* _evolutionHandler;
    Component* _edibleItemConsumer;
    Animator* _deathAnimator;
    Ref<GameObject> _deathVisualsRoot, _regularDeathVisuals, _toastedDeathVisuals, _frozenDeathVisuals, _eyesInBurrowRoot;
    Component* _visualController;
    AkEventRef _enteredBurrowEvent, _exitedBurrowEvent;
    AnimationCurve _sizeToMassCurve, _playerSizeToAreaModifier;
    Ref<Component> m_currentBurrow;
    Vec2 _minMaxVisualSizeRange;
    AkRtpcRef _playerSizeRtpc;
    int _numUnsuccessfulConsecutiveDodges;
    float _timeToMakeInvisibleToEnemiesAtStartOfRun, _timeToMakeInvisibleToEnemiesAtStartOfExtinction;
    AkEventRef _playerSpawnSfx;
    // the player's speed as a global RTPC; the music / ambience state of the terrain the player is on
    AkRtpcRef _playerSpeedRtpc;
    AkStateRef _terrainChangedGrassAudioState, _terrainChangedSandAudioState, _terrainChangedWaterAudioState, _terrainChangedSnowAudioState;
    void OnBiomeChanged();
    void OnTerrainChangedForAudio(WorldMapGridCellTrackable*, int) { OnBiomeChanged(); }
    bool m_biomeAudioBound;
    std::vector<Ref<CharacterAbility> > _endscreenDeactivatedAbilities;
    bool m_gameStartedBound;
    // C#: CoMakeInvisibleToEnemiesAtStartOfRun: enemies don't see the player for a while
    void MakeInvisibleToEnemiesFor(float duration);
    void EndStartInvisibility();
public:
    // the game is ready: the spawn animation and sound, a while invisible to enemies
    void OnGameStarted();
    // the end screen: the abilities, movement and collider off, no more evolution points, invulnerable
    void DisablePlayerOnEndScreen();
    // the next extinction level: all of it back (the final boss evolutions reset), a while invisible to enemies
    void ReenablePlayerOnEndless();
private:
    bool m_dead;
    mutable std::vector<APreventBeingAttackedOnSight*> m_preventers;
};

} // namespace crab

#endif
