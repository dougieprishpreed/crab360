// RVA 0x676c10


int32_t World_Evolutions_Abilities_Passive_Exoskeleton_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Exoskeleton_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x3ef;
}


// RVA 0x676af0


void World_Evolutions_Abilities_Passive_Exoskeleton_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Exoskeleton_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  Il2CppObject *pIVar4;
  World_Stats_StatValueTypes_FlatStatValue_o *__this_02;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar5;
  code *pcVar6;
  char cVar7;
  World_Stats_PlayerStats_o *pWVar8;
  undefined4 in_register_00000014;
  float extraout_XMM0_Da;
  float fVar9;
  float fVar10;
  
  if (cRam0000000184bde286 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Exoskeleton_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    cRam0000000184bde286 = '\x01';
  }
  pWVar8 = World_Stats_PlayerStats__get_Instance();
  pIVar4 = this->super.super._evolutionAbilityData;
  if (((pIVar4 != (Il2CppObject *)0x0) &&
      (fVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          (World_Evolutions_Abilities_Attacks_FloatDataRarityMappings_array *)
                          pIVar4[2].klass,&this->_platingChangedSoFar,
                          (System_Nullable_ERarity__o)0x0,true,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Exoskeleton_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                         ), pWVar8 != (World_Stats_PlayerStats_o *)0x0)) &&
     (__this_02 = (pWVar8->fields).super.MaxPlating,
     __this_02 != (World_Stats_StatValueTypes_FlatStatValue_o *)0x0)) {
    World_Stats_StatValueTypes_FlatStatValue__set_FlatValue
              (__this_02,fVar9 + (__this_02->fields)._currentFlatValue);
    pIVar4 = this->super.super._evolutionAbilityData;
    if (pIVar4 != (Il2CppObject *)0x0) {
      fVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (World_Evolutions_Abilities_Attacks_FloatDataRarityMappings_array *)
                         pIVar4[2].monitor,&this->_socialIncreaseChangedSoFar,
                         (System_Nullable_ERarity__o)0x0,true,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Exoskeleton_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                        );
      pWVar5 = (pWVar8->fields).Social;
      if (pWVar5 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
        fVar1 = (pWVar5->fields)._currentFlatValue;
        __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                    (pWVar5->fields).super.super._multiplierModifier;
        fVar9 = (fVar9 + fVar1) - (pWVar5->fields)._currentFlatValue;
        if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          fVar9 = extraout_XMM0_Da * fVar9;
        }
        bVar2 = (pWVar5->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
        fVar1 = (pWVar5->fields)._currentFlatValue;
        fVar9 = fVar9 + fVar1;
        (pWVar5->fields)._currentFlatValue = fVar9;
        if (bVar2 != false) {
          pSVar3 = (pWVar5->fields)._minMaxRange;
          if (pSVar3 == (SafeVector2_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          fVar10 = (pSVar3->fields).x;
          if ((fVar10 <= fVar9) && (fVar10 = (pSVar3->fields).y, fVar9 <= fVar10)) {
            fVar10 = fVar9;
          }
          (pWVar5->fields)._currentFlatValue = fVar10;
        }
        cVar7 = FUN_18058b250(fVar1,(pWVar5->fields)._currentFlatValue,0);
        if ((cVar7 == '\0') &&
           (__this_01 = (pWVar5->fields).super.super.OnChanged,
           __this_01 != (Helpers_Events_Event_o *)0x0)) {
          Helpers_Events_Event__Invoke(__this_01);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x676a40


void World_Evolutions_Abilities_Passive_Exoskeleton_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Exoskeleton_EvoAbility_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  undefined8 unaff_RDI;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde287 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Exoskeleton_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Exoskeleton_EvoAbilityData>_ResetHybridStat_Flat__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Exoskeleton_EvoAbilityData>_ResetStat__
                 );
    cRam0000000184bde287 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Exoskeleton_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar4->fields).super.MaxPlating,&this->_platingChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Exoskeleton_EvoAbilityData>_ResetStat__
              );
    pfVar1 = &this->_socialIncreaseChangedSoFar;
    __this_00 = (pWVar4->fields).Social;
    cVar3 = FUN_18058b250(*pfVar1,0,0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Exoskeleton_EvoAbilityData>_ResetHybridStat_Flat__
                          ,unaff_RDI);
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


// RVA 0x676bd0


void World_Evolutions_Abilities_Passive_Exoskeleton_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Exoskeleton_EvoAbility_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde288 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Exoskeleton_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde288 = '\x01';
  }
  return;
}


