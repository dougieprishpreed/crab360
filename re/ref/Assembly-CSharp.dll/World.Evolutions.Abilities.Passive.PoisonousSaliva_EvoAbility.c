// RVA 0x67fb70


int32_t World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x38e;
}


// RVA 0x67fb80


UnityEngine_Vector2_o
World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility__get_PoisonDamageMultiplier
          (UnityEngine_UIElements_EventBase_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->_originalMousePosition_k__BackingField.fields;
}


// RVA 0x67fbc0


void World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility__set_DurationOfPoisonDamage
               (NavMeshPlus_Components_NavMeshSurface_o *__this,float value,MethodInfo *method)

{
  this->m_MinRegionArea = value;
  return;
}


// RVA 0x67fba0


float World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility__get_TimeBetweenPoisonDamageApplications
                (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *__this,
                MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  float fVar3;
  
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    return *(float *)&pIVar1[3].klass;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x67f9f0


void World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_Object_array *mappings;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  UnityEngine_Vector2_o UVar4;
  undefined4 in_register_00000014;
  float fStackX_c;
  
  if (cRam0000000184bde303 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSaliva_EvoAbilityData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSaliva_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo);
    cRam0000000184bde303 = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    mappings = (System_Object_array *)pIVar1[2].klass;
    if (*(int *)&(World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo);
    }
    UVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       mappings,*(UnityEngine_Vector2_Fields *)
                                 World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo
                                 ->static_fields,(System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSaliva_EvoAbilityData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                      );
    pIVar1 = this->super.super._evolutionAbilityData;
    fStackX_c = UVar4.fields.y;
    this->_PoisonDamageMultiplier_k__BackingField.fields.y = fStackX_c;
    this->_PoisonDamageMultiplier_k__BackingField.fields.x = UVar4.fields.x;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[2].monitor,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSaliva_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      this->_DurationOfPoisonDamage_k__BackingField = (float)WVar3.fields.Value;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67f960


void World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *__this,
               MethodInfo *method)

{
  float fVar1;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde304 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSaliva_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo);
    cRam0000000184bde304 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSaliva_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  if (*(int *)&(World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo);
  }
  fVar1 = (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo->static_fields->
          DEFAULT_DAMAGE).fields.Damage.fields.x;
  this->_PoisonDamageMultiplier_k__BackingField.fields.y =
       (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo->static_fields->
       DEFAULT_DAMAGE).fields.Damage.fields.y;
  this->_PoisonDamageMultiplier_k__BackingField.fields.x = fVar1;
  this->_DurationOfPoisonDamage_k__BackingField = 0.0;
  return;
}


// RVA 0x67fb30


void World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde305 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<PoisonousSaliva_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde305 = '\x01';
  }
  return;
}


// RVA 0x67faf0


void World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility___cctor(MethodInfo *method)

{
  (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo->static_fields->
  DEFAULT_DAMAGE).fields.Damage.fields = (UnityEngine_Vector2_Fields)0x0;
  return;
}


