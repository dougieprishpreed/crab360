// RVA 0x698fb0


int32_t World_Evolutions_Abilities_Passive_Vegan_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Vegan_EvoAbility_o *__this,MethodInfo *method)

{
  return 0x310;
}


// RVA 0x698eb0


void World_Evolutions_Abilities_Passive_Vegan_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Vegan_EvoAbility_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_o *pTVar1;
  code *pcVar2;
  
  if (cRam0000000184bde394 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Vegan_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde394 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Vegan_EvoAbilityData>_OnDestroy__)
  ;
  pTVar1 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerBecameVegan;
  if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
    if ((pTVar1->fields).super._IsReady_k__BackingField == false) {
      return;
    }
    pTVar1 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerBecameVegan;
    if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
      (pTVar1->fields).super._IsReady_k__BackingField = false;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x698da0


void World_Evolutions_Abilities_Passive_Vegan_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Vegan_EvoAbility_o *__this,int32_t levelUpRarity,
               MethodInfo *method)

{
  Il2CppObject *pIVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  EvolutionHandler_o *__this_01;
  TriggerWhenReadyEvent_o *__this_02;
  code *pcVar2;
  bool bVar3;
  World_Stats_PlayerStats_o *pWVar4;
  undefined4 in_register_00000014;
  float fVar5;
  
  if (cRam0000000184bde395 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Vegan_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Vegan_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Vegan_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde395 = '\x01';
  }
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    fVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                       pIVar1[2].klass,
                       &this->_veggieFoodContributionMultiplierChangedSoFar,
                       (System_Nullable_ERarity__o)0x0,true,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Vegan_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                      );
    if ((pWVar4 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (pWVar4->fields).VegetationFoodContributionMultiplier,
       __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_00,fVar5 + (__this_00->fields)._currentPercentageValue);
      __this_01 = this->super.super._evolutionHandler;
      if (__this_01 != (EvolutionHandler_o *)0x0) {
        bVar3 = EvolutionHandler__get_IsPlayerCharacter
                          ((MoreMountains_TopDownEngine_CharacterSwap_o *)__this_01);
        if ((bVar3) && (this->super.super._CurrentLevel_k__BackingField == 1)) {
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          __this_02 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerBecameVegan;
          if (__this_02 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x000180698ea7;
          TriggerWhenReadyEvent__MarkReady(__this_02);
        }
        return;
      }
    }
  }
code_r0x000180698ea7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x698d20


void World_Evolutions_Abilities_Passive_Vegan_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Vegan_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde396 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Vegan_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Vegan_EvoAbilityData>_ResetStat__
                 );
    cRam0000000184bde396 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Vegan_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    pfVar1 = &this->_veggieFoodContributionMultiplierChangedSoFar;
    __this_00 = (pWVar4->fields).VegetationFoodContributionMultiplier;
    cVar3 = FUN_18058b250(*pfVar1,0,0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Vegan_EvoAbilityData>_ResetStat__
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


// RVA 0x698f70


void World_Evolutions_Abilities_Passive_Vegan_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Vegan_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde397 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Vegan_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde397 = '\x01';
  }
  return;
}


