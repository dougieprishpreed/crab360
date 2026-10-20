// RVA 0x670600


int32_t World_Evolutions_Abilities_Passive_Alpha_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Alpha_EvoAbility_o *__this,MethodInfo *method)

{
  return 0x388;
}


// RVA 0x670430


void World_Evolutions_Abilities_Passive_Alpha_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Alpha_EvoAbility_o *__this,int32_t levelUpRarity,
               MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  Il2CppObject *pIVar4;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_02;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar5;
  code *pcVar6;
  char cVar7;
  World_Stats_PlayerStats_o *pWVar8;
  undefined4 in_register_00000014;
  float extraout_XMM0_Da;
  float fVar9;
  float fVar10;
  
  if (cRam0000000184bde22d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Alpha_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata();
    cRam0000000184bde22d = '\x01';
  }
  pWVar8 = World_Stats_PlayerStats__get_Instance();
  pIVar4 = this->super.super._evolutionAbilityData;
  if (((pIVar4 != (Il2CppObject *)0x0) &&
      (fVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                          pIVar4[2].klass,&this->_sizeIncreaseChangedSoFar,
                          (System_Nullable_ERarity__o)0x0,true,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Alpha_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                         ), pWVar8 != (World_Stats_PlayerStats_o *)0x0)) &&
     (__this_02 = (pWVar8->fields).super.Size,
     __this_02 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
    World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
              (__this_02,fVar9 + (__this_02->fields)._currentPercentageValue);
    pIVar4 = this->super.super._evolutionAbilityData;
    if (pIVar4 != (Il2CppObject *)0x0) {
      fVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (World_Evolutions_Abilities_Attacks_FloatDataRarityMappings_array *)
                         pIVar4[2].monitor,&this->_socialIncreaseChangedSoFar,
                         (System_Nullable_ERarity__o)0x0,true,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Alpha_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                        );
      pWVar5 = (pWVar8->fields).Social;
      if (pWVar5 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
        World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                  (pWVar5,fVar9 + (pWVar5->fields)._currentFlatValue);
        pIVar4 = this->super.super._evolutionAbilityData;
        if (pIVar4 != (Il2CppObject *)0x0) {
          fVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (World_Evolutions_Abilities_Attacks_FloatDataRarityMappings_array *)
                             pIVar4[3].klass,&this->_maxHpChangedSoFar,
                             (System_Nullable_ERarity__o)0x0,true,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Alpha_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                            );
          pWVar5 = (pWVar8->fields).super.MaxHp;
          if (pWVar5 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
            World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                      (pWVar5,fVar9 + (pWVar5->fields)._currentFlatValue);
            pIVar4 = this->super.super._evolutionAbilityData;
            if (pIVar4 != (Il2CppObject *)0x0) {
              fVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                                ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                 __this,(World_Evolutions_Abilities_Attacks_FloatDataRarityMappings_array
                                         *)pIVar4[3].monitor,
                                 &this->_bpdIncreaseChangedSoFar,
                                 (System_Nullable_ERarity__o)0x0,true,
                                 _Method_World_Evolutions_Abilities_AEvolutionAbility<Alpha_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                                );
              pWVar5 = (pWVar8->fields).super.BasePhysicalDamage;
              if (pWVar5 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
                fVar1 = (pWVar5->fields)._currentFlatValue;
                __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                            (pWVar5->fields).super.super._multiplierModifier;
                fVar9 = (fVar9 + fVar1) - (pWVar5->fields)._currentFlatValue;
                if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
                  World_Stats_StatValueTypes_AStatValue<int>__get_Value
                            (__this_00,
                             _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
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
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x670350


void World_Evolutions_Abilities_Passive_Alpha_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Alpha_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  undefined8 unaff_RDI;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde22e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Alpha_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Alpha_EvoAbilityData>_ResetHybridStat_Flat__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Alpha_EvoAbilityData>_ResetStat__
                 );
    cRam0000000184bde22e = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Alpha_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar4->fields).super.Size,&this->_sizeIncreaseChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Alpha_EvoAbilityData>_ResetStat__
              );
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetHybridStat_Flat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar4->fields).Social,&this->_socialIncreaseChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Alpha_EvoAbilityData>_ResetHybridStat_Flat__
              );
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetHybridStat_Flat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar4->fields).super.MaxHp,&this->_maxHpChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Alpha_EvoAbilityData>_ResetHybridStat_Flat__
              );
    pfVar1 = &this->_bpdIncreaseChangedSoFar;
    __this_00 = (pWVar4->fields).super.BasePhysicalDamage;
    cVar3 = FUN_18058b250(*pfVar1,0,0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Alpha_EvoAbilityData>_ResetHybridStat_Flat__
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


// RVA 0x6705c0


void World_Evolutions_Abilities_Passive_Alpha_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Alpha_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde22f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Alpha_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde22f = '\x01';
  }
  return;
}


