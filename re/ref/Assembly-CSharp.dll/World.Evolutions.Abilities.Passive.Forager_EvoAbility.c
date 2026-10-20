// RVA 0x677510


int32_t World_Evolutions_Abilities_Passive_Forager_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Forager_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x302;
}


// RVA 0x6773e0


void World_Evolutions_Abilities_Passive_Forager_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Forager_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  Il2CppObject *pIVar4;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar5;
  code *pcVar6;
  char cVar7;
  World_WorldStats_o *pWVar8;
  World_Stats_PlayerStats_o *pWVar9;
  undefined4 in_register_00000014;
  float extraout_XMM0_Da;
  float fVar10;
  float fVar11;
  
  if (cRam0000000184bde293 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Forager_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    cRam0000000184bde293 = '\x01';
  }
  pWVar8 = World_WorldStats__get_Instance();
  pIVar4 = this->super.super._evolutionAbilityData;
  if (((pIVar4 != (Il2CppObject *)0x0) &&
      (fVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                           pIVar4[2].klass,
                           &this->_foodChanceToBecomeHpModifierChangedSoFar,
                           (System_Nullable_ERarity__o)0x0,true,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Forager_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                          ), pWVar8 != (World_WorldStats_o *)0x0)) &&
     (pWVar5 = (pWVar8->fields).FoodChanceToBecomeHpModifier,
     pWVar5 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
    World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
              (pWVar5,fVar10 + (pWVar5->fields)._currentPercentageValue);
    pWVar9 = World_Stats_PlayerStats__get_Instance();
    pIVar4 = this->super.super._evolutionAbilityData;
    if (((pIVar4 != (Il2CppObject *)0x0) &&
        (fVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array
                              *)pIVar4[2].monitor,&this->_poisonResistanceChangedSoFar,
                             (System_Nullable_ERarity__o)0x0,true,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Forager_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                            ), pWVar9 != (World_Stats_PlayerStats_o *)0x0)) &&
       (pWVar5 = (pWVar9->fields).super.PoisonReductionPercentage,
       pWVar5 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      fVar1 = (pWVar5->fields)._currentPercentageValue;
      __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                  (pWVar5->fields).super.super._multiplierModifier;
      fVar10 = (fVar10 + fVar1) - (pWVar5->fields)._currentPercentageValue;
      if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        fVar10 = extraout_XMM0_Da * fVar10;
      }
      bVar2 = (pWVar5->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
      fVar1 = (pWVar5->fields)._currentPercentageValue;
      fVar10 = fVar10 + fVar1;
      (pWVar5->fields)._currentPercentageValue = fVar10;
      if (bVar2 != false) {
        pSVar3 = (pWVar5->fields)._minMaxRange;
        if (pSVar3 == (SafeVector2_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        fVar11 = (pSVar3->fields).x;
        if ((fVar11 <= fVar10) && (fVar11 = (pSVar3->fields).y, fVar10 <= fVar11)) {
          fVar11 = fVar10;
        }
        (pWVar5->fields)._currentPercentageValue = fVar11;
      }
      cVar7 = FUN_18058b250(fVar1,(pWVar5->fields)._currentPercentageValue,0);
      if ((cVar7 == '\0') &&
         (__this_01 = (pWVar5->fields).super.super.OnChanged,
         __this_01 != (Helpers_Events_Event_o *)0x0)) {
        Helpers_Events_Event__Invoke(__this_01);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x677340


void World_Evolutions_Abilities_Passive_Forager_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Forager_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_WorldStats_o *pWVar4;
  World_Stats_PlayerStats_o *pWVar5;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde294 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Forager_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Forager_EvoAbilityData>_ResetStat__
                 );
    cRam0000000184bde294 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Forager_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar4 = World_WorldStats__get_Instance();
  if (pWVar4 != (World_WorldStats_o *)0x0) {
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar4->fields).FoodChanceToBecomeHpModifier,
               &this->_foodChanceToBecomeHpModifierChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Forager_EvoAbilityData>_ResetStat__
              );
    pWVar5 = World_Stats_PlayerStats__get_Instance();
    if (pWVar5 != (World_Stats_PlayerStats_o *)0x0) {
      pfVar1 = &this->_poisonResistanceChangedSoFar;
      __this_00 = (pWVar5->fields).super.PoisonReductionPercentage;
      cVar3 = FUN_18058b250(*pfVar1,0,0,
                            _Method_World_Evolutions_Abilities_AEvolutionAbility<Forager_EvoAbilityData>_ResetStat__
                           );
      if (cVar3 == '\0') {
        if (__this_00 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (__this_00,(__this_00->fields)._currentPercentageValue - *pfVar1,(MethodInfo *)0x0
                  );
        *pfVar1 = 0.0;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6774d0


void World_Evolutions_Abilities_Passive_Forager_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Forager_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde295 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Forager_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde295 = '\x01';
  }
  return;
}


