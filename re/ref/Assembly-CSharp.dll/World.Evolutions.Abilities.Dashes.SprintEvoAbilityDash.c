// RVA 0x695d00


int32_t World_Evolutions_Abilities_Dashes_SprintEvoAbilityDash__get_DashAbilityId
                  (World_Evolutions_Abilities_Dashes_SprintEvoAbilityDash_o *__this,
                  MethodInfo *method)

{
  return 0x192;
}


// RVA 0x6959a0


void World_Evolutions_Abilities_Dashes_SprintEvoAbilityDash__Initialize
               (World_Evolutions_Abilities_Dashes_SprintEvoAbilityDash_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  byte bVar2;
  ulonglong uVar3;
  World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *pWVar4;
  World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *pWVar5;
  World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o **ppWVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (cRam0000000184bde3f8 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<SprintEvoAbilityDashData>_get_CharacterDashAbility__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_TypeInfo);
    cRam0000000184bde3f8 = '\x01';
  }
  pWVar4 = (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *)
           this->super._characterAbility;
  if (pWVar4 == (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *)0x0) {
    this->_sprintAbility =
         (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *)0x0;
  }
  else {
    bVar2 = (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_TypeInfo->_2).
            naturalAligment;
    if (((((World_Evolutions_Abilities_Dashes_ADashCharacterAbility_c *)pWVar4->klass)->_2).
         naturalAligment < bVar2) ||
       (bVar8 = true,
       (((World_Evolutions_Abilities_Dashes_ADashCharacterAbility_c *)pWVar4->klass)->_2).
       typeHierarchy[(ulonglong)bVar2 - 1] !=
       (Il2CppClass *)World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_TypeInfo)) {
      bVar8 = false;
    }
    pWVar5 = (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *)0x0;
    if (bVar8) {
      pWVar5 = pWVar4;
    }
    this->_sprintAbility = pWVar5;
  }
  ppWVar6 = &this->_sprintAbility;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppWVar6 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar1;
      if (bVar8) {
        *puVar1 = uVar3 | 1L << ((uint)((ulonglong)ppWVar6 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x695a80


void World_Evolutions_Abilities_Dashes_SprintEvoAbilityDash__OnAddedLevel
               (World_Evolutions_Abilities_Dashes_SprintEvoAbilityDash_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *pWVar1;
  Il2CppObject *pIVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar3;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o recoveryTime;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o cooldown;
  longlong lVar6;
  
  if (cRam0000000184bde3f9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<SprintEvoAbilityDashData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<SprintEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<SprintEvoAbilityDashData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde3f9 = '\x01';
  }
  World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Dashes_ADashEvolutionAbility_TDashAbilityData__o *)__this,
             levelUpRarity,
             _Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<SprintEvoAbilityDashData>_OnAddedLevel__
            );
  pWVar1 = this->_sprintAbility;
  if ((pWVar1 != (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *)0x0) &&
     ((pWVar1->fields).super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0)) {
    lVar6 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    pIVar2 = this->super.super._evolutionAbilityData;
    if (pIVar2 != (Il2CppObject *)0x0) {
      WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar2[3].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<SprintEvoAbilityDashData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      if ((lVar6 != 0) &&
         (pWVar3 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar6 + 0x38),
         pWVar3 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (pWVar3,((float)WVar5.fields.Value - this->_lastSprintIncreaseValue) +
                          (pWVar3->fields)._currentPercentageValue);
        pIVar2 = this->super.super._evolutionAbilityData;
        this->_lastSprintIncreaseValue = (float)WVar5.fields.Value;
        if (pIVar2 != (Il2CppObject *)0x0) {
          WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar2[4].klass,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<SprintEvoAbilityDashData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                            );
          pWVar3 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar6 + 0x40);
          if (pWVar3 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
            World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                      (pWVar3,((float)WVar5.fields.Value - this->_lastRecoveryImpactValue
                              ) + (pWVar3->fields)._currentPercentageValue);
            pIVar2 = this->super.super._evolutionAbilityData;
            this->_lastRecoveryImpactValue = (float)WVar5.fields.Value;
            if (pIVar2 != (Il2CppObject *)0x0) {
              WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                 __this,(System_Object_array *)pIVar2[2].monitor,
                                 (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                                 (System_Nullable_ERarity__o)0x0,
                                 _Method_World_Evolutions_Abilities_AEvolutionAbility<SprintEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                                );
              pIVar2 = this->super.super._evolutionAbilityData;
              if (pIVar2 != (Il2CppObject *)0x0) {
                recoveryTime = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o
                                           *)__this,(System_Object_array *)pIVar2[3].monitor,
                                          (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o
                                           )0x0,(System_Nullable_ERarity__o)0x0,
                                          _Method_World_Evolutions_Abilities_AEvolutionAbility<SprintEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                                         );
                pIVar2 = this->super.super._evolutionAbilityData;
                if (pIVar2 != (Il2CppObject *)0x0) {
                  cooldown = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o
                                         *)__this,(System_Object_array *)pIVar2[2].klass,
                                        (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)
                                        0x0,(System_Nullable_ERarity__o)0x0,
                                        _Method_World_Evolutions_Abilities_AEvolutionAbility<SprintEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                                       );
                  pWVar1 = this->_sprintAbility;
                  if (pWVar1 != (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *)
                                0x0) {
                    World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility__SetData
                              (pWVar1,(float)WVar5.fields.Value,(float)recoveryTime.fields.Value,
                               (float)cooldown.fields.Value);
                    return;
                  }
                }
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


// RVA 0x6958d0


void World_Evolutions_Abilities_Dashes_SprintEvoAbilityDash__DoResetToInitialLevel
               (World_Evolutions_Abilities_Dashes_SprintEvoAbilityDash_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *pWVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar2;
  code *pcVar3;
  longlong lVar4;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde3fa == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<SprintEvoAbilityDashData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde3fa = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<SprintEvoAbilityDashData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar1 = this->_sprintAbility;
  if ((pWVar1 != (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *)0x0) &&
     ((pWVar1->fields).super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0)) {
    lVar4 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    if ((lVar4 != 0) &&
       (pWVar2 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar4 + 0x38),
       pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (pWVar2,(pWVar2->fields)._currentPercentageValue -
                        this->_lastSprintIncreaseValue);
      this->_lastSprintIncreaseValue = 0.0;
      pWVar2 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar4 + 0x40);
      if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (pWVar2,(pWVar2->fields)._currentPercentageValue -
                          this->_lastRecoveryImpactValue);
        this->_lastRecoveryImpactValue = 0.0;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x695cc0


void World_Evolutions_Abilities_Dashes_SprintEvoAbilityDash___ctor
               (World_Evolutions_Abilities_Dashes_SprintEvoAbilityDash_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde3fb == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<SprintEvoAbilityDashData>__ctor__
                 );
    cRam0000000184bde3fb = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._linkedDashEventBinder = __this_00;
  func_0x00018044ee10(&this->super._linkedDashEventBinder,__this_00);
  return;
}


