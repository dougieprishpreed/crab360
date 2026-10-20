// RVA 0x68cf20


int32_t World_Evolutions_Abilities_Dashes_HideEvoAbilityDash__get_DashAbilityId
                  (World_Evolutions_Abilities_Dashes_HideEvoAbilityDash_o *__this,MethodInfo *method
                  )

{
  return 0x193;
}


// RVA 0x68cbc0


void World_Evolutions_Abilities_Dashes_HideEvoAbilityDash__Initialize
               (World_Evolutions_Abilities_Dashes_HideEvoAbilityDash_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o **ppWVar1;
  ulonglong *puVar2;
  byte bVar3;
  ulonglong uVar4;
  World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *pWVar5;
  World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *pWVar6;
  ulonglong uVar7;
  MethodInfo *in_R8;
  bool bVar8;
  
  if (cRam0000000184bde3e2 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<HideEvoAbilityDashData>_get_CharacterDashAbility__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_Initialize__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<AutoRetaliate>__);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TypeInfo);
    cRam0000000184bde3e2 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_Initialize__
             ,in_R8);
  pWVar5 = (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *)
           this->super._characterAbility;
  if (pWVar5 == (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *)0x0) {
    this->_hideAbility =
         (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *)0x0;
  }
  else {
    bVar3 = (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TypeInfo->_2).
            naturalAligment;
    if (((pWVar5->klass->_2).naturalAligment < bVar3) ||
       (bVar8 = true,
       (pWVar5->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
       (Il2CppClass *)World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TypeInfo)) {
      bVar8 = false;
    }
    pWVar6 = (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *)0x0;
    if (bVar8) {
      pWVar6 = pWVar5;
    }
    this->_hideAbility = pWVar6;
  }
  ppWVar1 = &this->_hideAbility;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar4 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x68cd00


void World_Evolutions_Abilities_Dashes_HideEvoAbilityDash__OnAddedLevel
               (World_Evolutions_Abilities_Dashes_HideEvoAbilityDash_o *__this,int32_t levelUpRarity
               ,MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *pWVar1;
  Il2CppObject *pIVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o recoveryTime;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o stunDuration;
  longlong lVar5;
  
  if (cRam0000000184bde3e3 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<HideEvoAbilityDashData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde3e3 = '\x01';
  }
  World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Dashes_ADashEvolutionAbility_TDashAbilityData__o *)__this,
             levelUpRarity,
             _Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<HideEvoAbilityDashData>_OnAddedLevel__
            );
  pWVar1 = this->_hideAbility;
  if ((pWVar1 != (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *)0x0) &&
     ((pWVar1->fields).super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0)) {
    lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    pIVar2 = this->super.super._evolutionAbilityData;
    if (pIVar2 != (Il2CppObject *)0x0) {
      WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar2[3].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      if ((lVar5 != 0) &&
         (__this_00 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar5 + 0x98),
         __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (__this_00,
                   ((float)WVar4.fields.Value - this->_lastShieldValue) +
                   (__this_00->fields)._currentPercentageValue);
        pIVar2 = this->super.super._evolutionAbilityData;
        this->_lastShieldValue = (float)WVar4.fields.Value;
        if (pIVar2 != (Il2CppObject *)0x0) {
          WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar2[2].monitor,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                            );
          pIVar2 = this->super.super._evolutionAbilityData;
          if (pIVar2 != (Il2CppObject *)0x0) {
            recoveryTime = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o
                                       *)__this,(System_Object_array *)pIVar2[2].klass,
                                      (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)
                                      0x0,(System_Nullable_ERarity__o)0x0,
                                      _Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                                     );
            pIVar2 = this->super.super._evolutionAbilityData;
            if (pIVar2 != (Il2CppObject *)0x0) {
              stunDuration = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o
                                         *)__this,(System_Object_array *)pIVar2[3].monitor,
                                        (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)
                                        0x0,(System_Nullable_ERarity__o)0x0,
                                        _Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                                       );
              pWVar1 = this->_hideAbility;
              if (pWVar1 != (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *)0x0) {
                World_Evolutions_Abilities_Dashes_HideDashCharacterAbility__SetData
                          (pWVar1,(float)WVar4.fields.Value,(float)recoveryTime.fields.Value,
                           (float)stunDuration.fields.Value);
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


// RVA 0x68ca10


void World_Evolutions_Abilities_Dashes_HideEvoAbilityDash__DoSetSpecialization
               (World_Evolutions_Abilities_Dashes_HideEvoAbilityDash_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar3;
  World_CustomTDEAbilities_AutoRetaliate_o *pWVar4;
  Il2CppObject *pIVar5;
  code *pcVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  longlong *plVar8;
  
  if (cRam0000000184bde3e4 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_DoSetSpecialization__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Stats_PlayerStats_TypeInfo);
    cRam0000000184bde3e4 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_DoSetSpecialization__
            );
  pWVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_get_StatCharacter__
                     );
  if (pWVar7 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x00018068cbb6;
  plVar8 = (longlong *)FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pWVar7);
  if (plVar8 == (longlong *)0x0) {
    return;
  }
  bVar2 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
  if (*(byte *)(*plVar8 + 0x130) < bVar2) {
    return;
  }
  if (*(World_Stats_PlayerStats_c **)(*(longlong *)(*plVar8 + 200) + -8 + (ulonglong)bVar2 * 8) !=
      World_Stats_PlayerStats_TypeInfo) {
    return;
  }
  if (this->super.super._SpecializationAbilityId_k__BackingField == 0x5a) {
    pIVar5 = this->super.super._evolutionAbilityData;
    if (pIVar5 == (Il2CppObject *)0x0) goto code_r0x00018068cbb6;
    fVar1 = *(float *)&pIVar5[4].klass;
    this->_hideStunsMultiplierInEffect = fVar1;
    pWVar3 = (World_Stats_StatValueTypes_HybridStatValue_o *)plVar8[0x18];
    if (pWVar3 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) goto code_r0x00018068cbb6;
    World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
              (pWVar3,fVar1 + (pWVar3->fields)._percentageMultiplier);
  }
  else {
    pWVar3 = (World_Stats_StatValueTypes_HybridStatValue_o *)plVar8[0x18];
    if (pWVar3 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) goto code_r0x00018068cbb6;
    World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
              (pWVar3,(pWVar3->fields)._percentageMultiplier -
                      this->_hideStunsMultiplierInEffect);
    this->_hideStunsMultiplierInEffect = 0.0;
  }
  if (this->super.super._SpecializationAbilityId_k__BackingField == 0x5b) {
    pIVar5 = this->super.super._evolutionAbilityData;
    if (pIVar5 != (Il2CppObject *)0x0) {
      fVar1 = *(float *)((longlong)&pIVar5[4].klass + 4);
      pWVar4 = this->_autoRetaliate;
      this->_spikedMultiplierInEffect = fVar1;
      if (pWVar4 != (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) {
        (pWVar4->fields).HideSpikedEffectsMultiplier =
             fVar1 + (pWVar4->fields).HideSpikedEffectsMultiplier;
        return;
      }
    }
  }
  else {
    pWVar4 = this->_autoRetaliate;
    if (pWVar4 != (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) {
      (pWVar4->fields).HideSpikedEffectsMultiplier =
           (pWVar4->fields).HideSpikedEffectsMultiplier - this->_spikedMultiplierInEffect
      ;
      this->_spikedMultiplierInEffect = 0.0;
      return;
    }
  }
code_r0x00018068cbb6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68c970


void World_Evolutions_Abilities_Dashes_HideEvoAbilityDash__DoResetToInitialLevel
               (World_Evolutions_Abilities_Dashes_HideEvoAbilityDash_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *pWVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde3e5 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde3e5 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<HideEvoAbilityDashData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar1 = this->_hideAbility;
  if ((pWVar1 != (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *)0x0) &&
     ((pWVar1->fields).super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0)) {
    lVar3 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    if ((lVar3 != 0) &&
       (__this_00 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar3 + 0x98),
       __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_00,
                 (__this_00->fields)._currentPercentageValue - this->_lastShieldValue);
      this->_lastShieldValue = 0.0;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68cee0


void World_Evolutions_Abilities_Dashes_HideEvoAbilityDash___ctor
               (World_Evolutions_Abilities_Dashes_HideEvoAbilityDash_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde3e6 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<HideEvoAbilityDashData>__ctor__
                 );
    cRam0000000184bde3e6 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._linkedDashEventBinder = __this_00;
  func_0x00018044ee10(&this->super._linkedDashEventBinder,__this_00);
  return;
}


