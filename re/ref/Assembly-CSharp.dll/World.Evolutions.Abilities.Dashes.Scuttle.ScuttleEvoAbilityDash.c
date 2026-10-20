// RVA 0x693000


int32_t World_Evolutions_Abilities_Dashes_Scuttle_ScuttleEvoAbilityDash__get_DashAbilityId
                  (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleEvoAbilityDash_o *__this,
                  MethodInfo *method)

{
  return 0x195;
}


// RVA 0x692e60


void World_Evolutions_Abilities_Dashes_Scuttle_ScuttleEvoAbilityDash__OnAddedLevel
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleEvoAbilityDash_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  byte bVar1;
  World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *pWVar2;
  Il2CppObject *pIVar3;
  code *pcVar4;
  bool bVar5;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar6;
  World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *__this_00;
  
  if (cRam0000000184bde3ff == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<ScuttleEvoAbilityDashData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<ScuttleEvoAbilityDashData>_get_CharacterDashAbility__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<ScuttleEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<ScuttleEvoAbilityDashData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_TypeInfo);
    cRam0000000184bde3ff = '\x01';
  }
  World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Dashes_ADashEvolutionAbility_TDashAbilityData__o *)__this,
             levelUpRarity,
             _Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<ScuttleEvoAbilityDashData>_OnAddedLevel__
            );
  pWVar2 = (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *)
           this->super._characterAbility;
  if (pWVar2 == (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *)0x0) {
    __this_00 = (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *)0x0;
  }
  else {
    bVar1 = (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_TypeInfo->_2).
            naturalAligment;
    if (((pWVar2->klass->_2).naturalAligment < bVar1) ||
       ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    __this_00 = (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *)0x0;
    if (bVar5) {
      __this_00 = pWVar2;
    }
  }
  pIVar3 = this->super.super._evolutionAbilityData;
  if (pIVar3 != (Il2CppObject *)0x0) {
    WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar3[2].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<ScuttleEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    if (__this_00 != (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *)0x0) {
      (__this_00->fields).super.DashDistance = (float)WVar6.fields.Value;
      pIVar3 = this->super.super._evolutionAbilityData;
      if (pIVar3 != (Il2CppObject *)0x0) {
        WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar3[3].klass,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<ScuttleEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        (__this_00->fields).super.DashDuration = (float)WVar6.fields.Value;
        if (this->super.super._CurrentLevel_k__BackingField == 1) {
          pIVar3 = this->super.super._evolutionAbilityData;
          if (pIVar3 == (Il2CppObject *)0x0) goto code_r0x000180692fb6;
          World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility__InitializeAbility
                    (__this_00,*(float *)&pIVar3[3].monitor);
        }
        return;
      }
    }
  }
code_r0x000180692fb6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x692fc0


void World_Evolutions_Abilities_Dashes_Scuttle_ScuttleEvoAbilityDash___ctor
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleEvoAbilityDash_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde400 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<ScuttleEvoAbilityDashData>__ctor__
                 );
    cRam0000000184bde400 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._linkedDashEventBinder = __this_00;
  func_0x00018044ee10(&this->super._linkedDashEventBinder,__this_00);
  return;
}


