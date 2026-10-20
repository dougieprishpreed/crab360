// RVA 0x670170


int32_t World_Evolutions_Abilities_Passive_Aggressive_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Aggressive_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x398;
}


// RVA 0x670070


void World_Evolutions_Abilities_Passive_Aggressive_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Aggressive_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  float fVar1;
  Il2CppObject *pIVar2;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar3;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  World_Stats_PlayerStats_o *pWVar6;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bde227 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Aggressive_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    cRam0000000184bde227 = '\x01';
  }
  pWVar6 = World_Stats_PlayerStats__get_Instance();
  pIVar2 = this->super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar2[2].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Aggressive_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    if ((pWVar6 != (World_Stats_PlayerStats_o *)0x0) &&
       (pWVar3 = (pWVar6->fields).super.BasePhysicalDamage,
       pWVar3 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
      fVar1 = (pWVar3->fields)._currentFlatValue;
      World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                (pWVar3,(float)WVar5.fields.Value + fVar1);
      pWVar3 = (pWVar6->fields).super.BasePhysicalDamage;
      if (pWVar3 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
        this->_bpdChangedSoFar =
             ((pWVar3->fields)._currentFlatValue - fVar1) + this->_bpdChangedSoFar;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x670000


void World_Evolutions_Abilities_Passive_Aggressive_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Aggressive_EvoAbility_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde228 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Aggressive_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Aggressive_EvoAbilityData>_ResetHybridStat_Flat__
                 );
    cRam0000000184bde228 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Aggressive_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    pfVar1 = &this->_bpdChangedSoFar;
    __this_00 = (pWVar4->fields).super.BasePhysicalDamage;
    cVar3 = FUN_18058b250(*pfVar1,0,0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Aggressive_EvoAbilityData>_ResetHybridStat_Flat__
                         );
    if (cVar3 == '\0') {
      if (__this_00 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                (__this_00,(__this_00->fields)._currentFlatValue - *pfVar1);
      *pfVar1 = 0.0;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x670130


void World_Evolutions_Abilities_Passive_Aggressive_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Aggressive_EvoAbility_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde229 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Aggressive_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde229 = '\x01';
  }
  return;
}


