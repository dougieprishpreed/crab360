// RVA 0x6938a0


int32_t World_Evolutions_Abilities_Dashes_SlideEvoAbilityDash__get_DashAbilityId
                  (World_Evolutions_Abilities_Dashes_SlideEvoAbilityDash_o *__this,
                  MethodInfo *method)

{
  return 0x191;
}


// RVA 0x6936a0


void World_Evolutions_Abilities_Dashes_SlideEvoAbilityDash__Initialize
               (World_Evolutions_Abilities_Dashes_SlideEvoAbilityDash_o *__this,MethodInfo *method)

{
  if (cRam0000000184bde3ef == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<SlideEvoAbilityDashData>_Initialize__
                 );
    cRam0000000184bde3ef = '\x01';
  }
  return;
}


// RVA 0x6936e0


void World_Evolutions_Abilities_Dashes_SlideEvoAbilityDash__OnAddedLevel
               (World_Evolutions_Abilities_Dashes_SlideEvoAbilityDash_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  byte bVar1;
  Il2CppObject *pIVar2;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar3;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_Fields WVar5;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar6;
  
  if (cRam0000000184bde3f0 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<SlideEvoAbilityDashData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<SlideEvoAbilityDashData>_get_CharacterDashAbility__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<SlideEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<SlideEvoAbilityDashData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Dashes_SlideDashAbility_TypeInfo);
    cRam0000000184bde3f0 = '\x01';
  }
  World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Dashes_ADashEvolutionAbility_TDashAbilityData__o *)__this,
             levelUpRarity,
             _Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<SlideEvoAbilityDashData>_OnAddedLevel__
            );
  pIVar2 = this->super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    pWVar3 = this->super._characterAbility;
    WVar5.Value = (float)World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                   ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                    __this,(System_Object_array *)pIVar2[2].monitor,
                                    (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                                    (System_Nullable_ERarity__o)0x0,
                                    _Method_World_Evolutions_Abilities_AEvolutionAbility<SlideEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                                   );
    if (pWVar3 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
      bVar1 = (World_Evolutions_Abilities_Dashes_SlideDashAbility_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (pWVar3->klass->_2).naturalAligment) &&
         ((pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)World_Evolutions_Abilities_Dashes_SlideDashAbility_TypeInfo)) {
        ((World_Evolutions_Abilities_Attacks_PercentageDataWrapper_Fields *)
        ((longlong)&pWVar3[1].fields.super.super.super.super.super.super + 4))->Value = WVar5.Value;
        pIVar2 = this->super.super._evolutionAbilityData;
        if (pIVar2 != (Il2CppObject *)0x0) {
          WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar2[3].monitor,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<SlideEvoAbilityDashData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                            );
          *(float *)&pWVar3[1].fields.super._controller2D = (float)WVar6.fields.Value * WVar5.Value;
          pIVar2 = this->super.super._evolutionAbilityData;
          if (pIVar2 != (Il2CppObject *)0x0) {
            WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                               __this,(System_Object_array *)pIVar2[3].klass,
                               (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                               (System_Nullable_ERarity__o)0x0,
                               _Method_World_Evolutions_Abilities_AEvolutionAbility<SlideEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                              );
            *(World_Evolutions_Abilities_Attacks_PercentageDataWrapper_Fields *)
             &pWVar3[1].fields.super.super.super.m_CancellationTokenSource = WVar6.fields.Value;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x693860


void World_Evolutions_Abilities_Dashes_SlideEvoAbilityDash___ctor
               (World_Evolutions_Abilities_Dashes_SlideEvoAbilityDash_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde3f1 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<SlideEvoAbilityDashData>__ctor__
                 );
    cRam0000000184bde3f1 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._linkedDashEventBinder = __this_00;
  func_0x00018044ee10(&this->super._linkedDashEventBinder,__this_00);
  return;
}


