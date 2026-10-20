// RVA 0x6be2e0


float World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttackData__get_TimeBetweenPoisonDamageApplications
                (UnityEngine_UIElements_PanelEventHandler_PointerEvent_o *__this,MethodInfo *method)

{
  return this->_azimuthAngle_k__BackingField;
}


// RVA 0x6c4540


void World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttackData___ctor
               (World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttackData_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityGrowthDictionary_o *__this_00;
  MethodInfo *in_R8;
  
  this->_numTimesToApplyPoisonDamage = 3;
  this->_timeBetweenPoisonDamageApplications = 3.0;
  this->super._globalCooldown = 0.2;
  this->super._howLongAttackAffectsAnimationSpeedFor = 0.5;
  this->super._attackMovementPenaltyPercentage = 1.0;
  __this_00 = (World_Evolutions_Affinities_AffinityGrowthDictionary_o *)
              func_0x00018044fd60(World_Evolutions_Affinities_AffinityGrowthDictionary_TypeInfo);
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EAffinity__AffinityGrowth>__ctor__);
  this->super.super._additionalAffinityGrowths = __this_00;
  func_0x00018044ee10(&this->super.super._additionalAffinityGrowths);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


