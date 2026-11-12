// World.Characters.Enemies.Mimic: the spineapple mimic, an enemy that hides as a fruit.
//
//   MimicAsFruit     -> hides (with its pack) when nothing threatens it, by chance per pack size; while hidden it is
//                       invisible to enemies, cloaked from temperature damage, still, and looks like food.  Any other
//                       creature touching it, hitting it or its attacks give it away (drawing its attention), as does a
//                       timeout off screen.  A thief can pick it up and throw it (ThrowSpineapple_Attack_Thief).
//   MimicAsFruitData -> hiding chances and timings
#ifndef CRAB_MIMIC_H
#define CRAB_MIMIC_H

#include "../../../tde/tde.h"
#include "../attackable.h"
#include "../passive_charm.h"
#include "../../heat_and_cold/thermometer.h"

namespace crab {

class PackEntity;
class AIDetectionController;
class NavMeshAgent;
class EICCharacterAttack;
class CharacterAttackManager;
class ThrowSpineapple_Attack_Thief;
namespace bd { class SharedVar; }

class MimicAsFruitData : public ScriptableObject {
    CRAB_DECLARE_SO(MimicAsFruitData)
public:
    MimicAsFruitData() : _minTimeBetweenHiding(0.2f), _timeBetweenReevaluatingWhetherToHide(1), _canUnhideSelfAfterTimeout(false), _maxTimeAsAFruit(10) {}
    void load(const Node& d);
    float _minTimeBetweenHiding;
    float _timeBetweenReevaluatingWhetherToHide;
    std::vector<float> _chanceToHideAsFruit;     // per pack size (index = size - 1)
    bool _canUnhideSelfAfterTimeout;
    float _maxTimeAsAFruit;
};

class MimicAsFruit : public CharacterAbility, public ISeeminglyEdibleItem, public ITemperatureDamageCloaker, public IPreventPassiveCharming {
    CRAB_DECLARE_COMPONENT(MimicAsFruit)
public:
    MimicAsFruit();
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onEnable();
    void onDisable();
    void onDestroy();
    void ProcessAbility();
    void onTriggerEnter2D(Collider2D* other);

    bool IsHiding() const;
    IAttackableEntity* PickedUpBy() const { return m_pickedUpBy.get(); }
    bool IsPickedUp() const { return PickedUpBy() != 0; }
    ThrowSpineapple_Attack_Thief* WhoWillThrow() const;
    bool IsReadyToBeThrown() const;
    void PrepareForPickup_Thief(ThrowSpineapple_Attack_Thief* pickerUpper);
    void SetPositionForThrow(const Vec2& currentBodyPos, const Vec2& currentShadowPos);
    Event1<MimicAsFruit*> HideStateChanged;

    // --- ISeeminglyEdibleItem
    Component* EdibleComponent() const { return const_cast<MimicAsFruit*>(this); }
    int EdibleType() const { return 4; }                  // EEdibleType.MimicFruit
    int EdibleCurrentState() const;
    int EdibleNumBitesRemaining() const { return 4; }
    int Rarity() const { return _rarity; }
    bool CanBeEatenByAi() const { return true; }
    bool IsMimicFruit() const { return true; }
    bool EdibleTryEat(EdibleItemConsumer* edibleItemConsumer);
    bool TryPickup(IAttackableEntity* entity);
    bool TryPutdown(IAttackableEntity* entity);
    // --- ITemperatureDamageCloaker
    TemperatureChangerData* GetTemperatureChangerData() const { return _temperatureChangerData; }
    int TemperatureCloakingPriority() const { return _temperatureCloakingPriority; }
private:
    bool HasInitialisedBt() const;
    void OnAiBtReady();
    void OnTerraformed();
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void StartHidingAsAPack();
    void StartHidingAsAnIndividual();
    void StopHidingAsAPack(IAttackableEntity* entityToDrawAttentionTo, float attention = 1);
    void StopHidingAsAnIndividual(IAttackableEntity* entityToDrawAttentionTo, float attention = 1);
    void OnBeforeAttack(EICCharacterAttack* attack);
    void SetPrimaryAttackPermitted(bool permitted);
    void Unbind();

    PackEntity* _packEntity;
    AIDetectionController* _aiDetectionController;
    NavMeshAgent* _navMeshAgent;
    MimicAsFruitData* _mimicAsFruitData;
    Collider2D* _physicalCollider;
    Transform* _shadow;
    Ref<GameObject> _legendaryFruitShimmer;
    Vec3 _defaultShadowOffset;
    float _timeToNextEvaluateHiding;
    bd::SharedVar* _isHidingBT;
    float _timeStartedHiding;
    float _timeToStopHiding;
    EntityRef m_pickedUpBy;
    Ref<ThrowSpineapple_Attack_Thief> m_whoWillThrow;
    int _rarity;
    TemperatureChangerData* _temperatureChangerData;
    int _temperatureCloakingPriority;
    Ref<Health> m_boundHealth;
    Ref<CharacterAttackManager> m_boundAttackManager;
    bool m_readyBound;
    bool m_terraformBound;
};

} // namespace crab

#endif
