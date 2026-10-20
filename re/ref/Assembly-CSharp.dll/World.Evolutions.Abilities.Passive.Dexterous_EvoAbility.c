// RVA 0x675f70


int32_t World_Evolutions_Abilities_Passive_Dexterous_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Dexterous_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x3f3;
}


// RVA 0x675df0


void World_Evolutions_Abilities_Passive_Dexterous_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Dexterous_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  Il2CppObject *pIVar4;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar5;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar6;
  code *pcVar7;
  char cVar8;
  World_Stats_PlayerStats_o *pWVar9;
  undefined4 in_register_00000014;
  float extraout_XMM0_Da;
  float fVar10;
  float fVar11;
  
  if (cRam0000000184bde27b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Dexterous_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata();
    cRam0000000184bde27b = '\x01';
  }
  pWVar9 = World_Stats_PlayerStats__get_Instance();
  pIVar4 = this->super.super._evolutionAbilityData;
  if (((pIVar4 != (Il2CppObject *)0x0) &&
      (fVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                           pIVar4[2].klass,
                           &this->_movementAttackPenaltyReductionChangedSoFar,
                           (System_Nullable_ERarity__o)0x0,false,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Dexterous_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                          ), pWVar9 != (World_Stats_PlayerStats_o *)0x0)) &&
     (pWVar5 = (pWVar9->fields).MovementAttackPenaltyReduction,
     pWVar5 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
    World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
              (pWVar5,fVar10 + (pWVar5->fields)._currentPercentageValue);
    pIVar4 = this->super.super._evolutionAbilityData;
    if (pIVar4 != (Il2CppObject *)0x0) {
      fVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                          pIVar4[2].monitor,&this->_cooldownReductionChangedSoFar,
                          (System_Nullable_ERarity__o)0x0,false,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Dexterous_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                         );
      pWVar5 = (pWVar9->fields).super.CooldownModifier;
      if (pWVar5 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (pWVar5,fVar10 + (pWVar5->fields)._currentPercentageValue);
        pIVar4 = this->super.super._evolutionAbilityData;
        if (pIVar4 != (Il2CppObject *)0x0) {
          fVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                             ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this
                              ,(World_Evolutions_Abilities_Attacks_FloatDataRarityMappings_array *)
                               pIVar4[3].klass,&this->_badChangedSoFar,
                              (System_Nullable_ERarity__o)0x0,true,
                              _Method_World_Evolutions_Abilities_AEvolutionAbility<Dexterous_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                             );
          pWVar6 = (pWVar9->fields).super.BaseAbilityDamage;
          if (pWVar6 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
            fVar1 = (pWVar6->fields)._currentFlatValue;
            __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                        (pWVar6->fields).super.super._multiplierModifier;
            fVar10 = (fVar10 + fVar1) - (pWVar6->fields)._currentFlatValue;
            if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
              World_Stats_StatValueTypes_AStatValue<int>__get_Value
                        (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__)
              ;
              fVar10 = extraout_XMM0_Da * fVar10;
            }
            bVar2 = (pWVar6->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
            fVar1 = (pWVar6->fields)._currentFlatValue;
            fVar10 = fVar10 + fVar1;
            (pWVar6->fields)._currentFlatValue = fVar10;
            if (bVar2 != false) {
              pSVar3 = (pWVar6->fields)._minMaxRange;
              if (pSVar3 == (SafeVector2_o *)0x0) {
                /*NullRef*/ THROW();
                return;
              }
              fVar11 = (pSVar3->fields).x;
              if ((fVar11 <= fVar10) && (fVar11 = (pSVar3->fields).y, fVar10 <= fVar11)) {
                fVar11 = fVar10;
              }
              (pWVar6->fields)._currentFlatValue = fVar11;
            }
            cVar8 = FUN_18058b250(fVar1,(pWVar6->fields)._currentFlatValue,0);
            if ((cVar8 == '\0') &&
               (__this_01 = (pWVar6->fields).super.super.OnChanged,
               __this_01 != (Helpers_Events_Event_o *)0x0)) {
              Helpers_Events_Event__Invoke(__this_01);
            }
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x675d30


void World_Evolutions_Abilities_Passive_Dexterous_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Dexterous_EvoAbility_o *__this,MethodInfo *method
               )

{
  float *pfVar1;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  undefined8 unaff_RDI;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde27c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Dexterous_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Dexterous_EvoAbilityData>_ResetHybridStat_Flat__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Dexterous_EvoAbilityData>_ResetStat__
                 );
    cRam0000000184bde27c = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Dexterous_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar4->fields).MovementAttackPenaltyReduction,
               &this->_movementAttackPenaltyReductionChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Dexterous_EvoAbilityData>_ResetStat__
              );
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar4->fields).super.CooldownModifier,
               &this->_cooldownReductionChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Dexterous_EvoAbilityData>_ResetStat__
              );
    pfVar1 = &this->_badChangedSoFar;
    __this_00 = (pWVar4->fields).super.BaseAbilityDamage;
    cVar3 = FUN_18058b250(*pfVar1,0,0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Dexterous_EvoAbilityData>_ResetHybridStat_Flat__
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


// RVA 0x675f30


void World_Evolutions_Abilities_Passive_Dexterous_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Dexterous_EvoAbility_o *__this,MethodInfo *method
               )

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde27d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Dexterous_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde27d = '\x01';
  }
  return;
}


