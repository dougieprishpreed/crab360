// RVA 0x681b30


int32_t World_Evolutions_Abilities_Passive_Resourceful_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Resourceful_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x5e9;
}


// RVA 0x6819f0


void World_Evolutions_Abilities_Passive_Resourceful_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Resourceful_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  MoreMountains_InventoryEngine_Inventory_o *pMVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar4;
  World_Stats_PlayerStats_o *pWVar5;
  undefined4 in_register_00000014;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  
  if (cRam0000000184bde329 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Resourceful_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata();
    cRam0000000184bde329 = '\x01';
  }
  pWVar5 = World_Stats_PlayerStats__get_Instance();
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[2].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Resourceful_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                      );
    if ((pWVar5 != (World_Stats_PlayerStats_o *)0x0) &&
       (pMVar2 = (MoreMountains_InventoryEngine_Inventory_o *)
                 (pWVar5->fields).FoodContributionMultiplier,
       pMVar2 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar2,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      __this_00 = (pWVar5->fields).FoodContributionMultiplier;
      if (__this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (__this_00,(float)WVar4.fields.Value + (__this_00->fields)._currentPercentageValue
                   );
        pMVar2 = (MoreMountains_InventoryEngine_Inventory_o *)
                 (pWVar5->fields).FoodContributionMultiplier;
        if (pMVar2 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (pMVar2,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          this->_foodContributionChangedSoFar =
               (extraout_XMM0_Da_00 - extraout_XMM0_Da) +
               this->_foodContributionChangedSoFar;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x681970


void World_Evolutions_Abilities_Passive_Resourceful_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Resourceful_EvoAbility_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde32a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Resourceful_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Resourceful_EvoAbilityData>_ResetStat__
                 );
    cRam0000000184bde32a = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Resourceful_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    pfVar1 = &this->_foodContributionChangedSoFar;
    __this_00 = (pWVar4->fields).FoodContributionMultiplier;
    cVar3 = FUN_18058b250(*pfVar1,0,0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Resourceful_EvoAbilityData>_ResetStat__
                         );
    if (cVar3 == '\0') {
      if (__this_00 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_00,(__this_00->fields)._currentPercentageValue - *pfVar1);
      *pfVar1 = 0.0;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x681af0


void World_Evolutions_Abilities_Passive_Resourceful_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Resourceful_EvoAbility_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde32b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Resourceful_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde32b = '\x01';
  }
  return;
}


