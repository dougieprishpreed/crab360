// RVA 0x6be270


void World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbilityData___ctor
               (World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbilityData_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityGrowthDictionary_o *__this_00;
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  this->_minCooldownReduction = 1.0;
  this->_maxCooldownReduction = 5.0;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,2.0,1.0);
  this->_feedingSpeedCooldownReductionWhenDamagedCurve = pUVar1;
  func_0x00018044ee10(&this->_feedingSpeedCooldownReductionWhenDamagedCurve,pUVar1);
  this->super.super._globalCooldown = 0.2;
  this->super.super._howLongAttackAffectsAnimationSpeedFor = 0.5;
  this->super.super._attackMovementPenaltyPercentage = 1.0;
  __this_00 = (World_Evolutions_Affinities_AffinityGrowthDictionary_o *)
              func_0x00018044fd60(World_Evolutions_Affinities_AffinityGrowthDictionary_TypeInfo);
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EAffinity__AffinityGrowth>__ctor__);
  this->super.super.super._additionalAffinityGrowths = __this_00;
  func_0x00018044ee10(&this->super.super.super._additionalAffinityGrowths);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


