// RVA 0x67e180


int32_t World_Evolutions_Abilities_Passive_Outlier_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Outlier_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x5e7;
}


// RVA 0x67e190


void World_Evolutions_Abilities_Passive_Outlier_EvoAbility__set_LegendaryOnlyBiasMultiplier
               (NavMeshPlus_Components_NavMeshSurface_o *__this,float value,MethodInfo *method)

{
  this->m_VoxelSize = value;
  return;
}


// RVA 0x67e0d0


void World_Evolutions_Abilities_Passive_Outlier_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Outlier_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bde2ed == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Outlier_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    cRam0000000184bde2ed = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[2].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Outlier_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    this->_LegendaryOnlyBiasMultiplier_k__BackingField = (float)WVar3.fields.Value;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67e140


void World_Evolutions_Abilities_Passive_Outlier_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Outlier_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde2ee == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Outlier_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde2ee = '\x01';
  }
  return;
}


