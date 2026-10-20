// RVA 0x694fd0


int32_t World_Evolutions_Abilities_Passive_Spines_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Spines_EvoAbility_o *__this,MethodInfo *method
                  )

{
  return 0x3ed;
}


// RVA 0x694d30


void World_Evolutions_Abilities_Passive_Spines_EvoAbility__Initialize
               (World_Evolutions_Abilities_Passive_Spines_EvoAbility_o *__this,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  code *pcVar2;
  World_CustomTDEAbilities_AutoRetaliate_o *pWVar3;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde36a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_Initialize__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<AutoRetaliate>__);
    cRam0000000184bde36a = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_Initialize__
             ,in_R8);
  pEVar1 = this->super.super._evolutionHandler;
  if ((pEVar1 != (EvolutionHandler_o *)0x0) &&
     (__this_00 = (pEVar1->fields).super._character,
     __this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0)) {
    pWVar3 = (World_CustomTDEAbilities_AutoRetaliate_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       (__this_00,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<AutoRetaliate>__);
    this->_autoRetaliate = pWVar3;
    func_0x00018044ee10(&this->_autoRetaliate,pWVar3);
    pWVar3 = this->_autoRetaliate;
    if (pWVar3 != (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) {
                                              (*(pWVar3->klass->vtable)._22_PermitAbility.methodPtr)
                (pWVar3,0,(pWVar3->klass->vtable)._22_PermitAbility.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x694de0


void World_Evolutions_Abilities_Passive_Spines_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Spines_EvoAbility_o *__this,int32_t levelUpRarity
               ,MethodInfo *method)

{
  World_CustomTDEAbilities_AutoRetaliate_o *pWVar1;
  Il2CppObject *pIVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar4;
  undefined4 in_register_00000014;
  undefined8 uVar5;
  float fVar6;
  
  uVar5 = CONCAT44(in_register_00000014,levelUpRarity);
  if (cRam0000000184bde36b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,uVar5);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_get_CurrentLevel__
                 );
    cRam0000000184bde36b = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    pWVar1 = this->_autoRetaliate;
    if (pWVar1 == (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) goto code_r0x000180694ec6;
    (*(pWVar1->klass->vtable)._22_PermitAbility.methodPtr)
              (pWVar1,CONCAT71((int7)((ulonglong)uVar5 >> 8),1),
               (pWVar1->klass->vtable)._22_PermitAbility.method);
    pWVar1 = this->_autoRetaliate;
    if (pWVar1 == (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) goto code_r0x000180694ec6;
    World_CustomTDEAbilities_AutoRetaliate__InitializeAbility(pWVar1);
    pIVar2 = this->super.super._evolutionAbilityData;
    if ((pIVar2 == (Il2CppObject *)0x0) ||
       (pWVar1 = this->_autoRetaliate,
       pWVar1 == (World_CustomTDEAbilities_AutoRetaliate_o *)0x0)) goto code_r0x000180694ec6;
    (pWVar1->fields).TimeBetweenPoisonDamageApplications = *(float *)&pIVar2[3].monitor;
  }
  pIVar2 = this->super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    fVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                       pIVar2[2].klass,&this->_damageReturnedChangedSoFar,
                       (System_Nullable_ERarity__o)0x0,true,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                      );
    pWVar1 = this->_autoRetaliate;
    if ((pWVar1 != (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) &&
       (__this_00 = (pWVar1->fields).DamageReturnedPercentage,
       __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_00,fVar6 + (__this_00->fields)._currentPercentageValue);
      if (cRam0000000184bde36d == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      ,0);
        cRam0000000184bde36d = '\x01';
      }
      pIVar2 = this->super.super._evolutionAbilityData;
      if (pIVar2 != (Il2CppObject *)0x0) {
        pWVar1 = this->_autoRetaliate;
        WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar2[2].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        if (pWVar1 != (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) {
          (pWVar1->fields).PoisonDamageMultiplier = (float)WVar4.fields.Value;
          pIVar2 = this->super.super._evolutionAbilityData;
          if (pIVar2 != (Il2CppObject *)0x0) {
            pWVar1 = this->_autoRetaliate;
            WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                               __this,(System_Object_array *)pIVar2[3].klass,
                               (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                               (System_Nullable_ERarity__o)0x0,
                               _Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                              );
            if (pWVar1 != (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) {
              (pWVar1->fields).DurationOfPoisonDamage = (float)WVar4.fields.Value;
              return;
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x000180694ec6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x694c90


void World_Evolutions_Abilities_Passive_Spines_EvoAbility__DoSetSpecialization
               (World_Evolutions_Abilities_Passive_Spines_EvoAbility_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  World_CustomTDEAbilities_AutoRetaliate_o *pWVar1;
  Il2CppObject *pIVar2;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar4;
  
  if (cRam0000000184bde36c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_DoSetSpecialization__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    cRam0000000184bde36c = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_DoSetSpecialization__
            );
  pWVar1 = this->_autoRetaliate;
  if (pWVar1 != (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) {
    (pWVar1->fields).IsPoisonous =
         this->super.super._SpecializationAbilityId_k__BackingField == 0x32;
    pWVar1 = this->_autoRetaliate;
    if (pWVar1 != (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) {
      if (this->super.super._SpecializationAbilityId_k__BackingField == 0x33) {
        World_CustomTDEAbilities_AutoRetaliate__InitializeDetachableAbility
                  (pWVar1);
      }
      else {
        World_CustomTDEAbilities_AutoRetaliate__UninitializeDetachableAbility
                  (pWVar1);
      }
      if (cRam0000000184bde36d == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      ,0);
        cRam0000000184bde36d = '\x01';
      }
      pIVar2 = this->super.super._evolutionAbilityData;
      if (pIVar2 != (Il2CppObject *)0x0) {
        pWVar1 = this->_autoRetaliate;
        WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar2[2].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        if (pWVar1 != (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) {
          (pWVar1->fields).PoisonDamageMultiplier = (float)WVar4.fields.Value;
          pIVar2 = this->super.super._evolutionAbilityData;
          if (pIVar2 != (Il2CppObject *)0x0) {
            pWVar1 = this->_autoRetaliate;
            WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                               __this,(System_Object_array *)pIVar2[3].klass,
                               (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                               (System_Nullable_ERarity__o)0x0,
                               _Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                              );
            if (pWVar1 != (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) {
              (pWVar1->fields).DurationOfPoisonDamage = (float)WVar4.fields.Value;
              return;
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x694ed0


void World_Evolutions_Abilities_Passive_Spines_EvoAbility__RefreshSpecializationData
               (World_Evolutions_Abilities_Passive_Spines_EvoAbility_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  World_CustomTDEAbilities_AutoRetaliate_o *pWVar2;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar4;
  
  if (cRam0000000184bde36d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    cRam0000000184bde36d = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    pWVar2 = this->_autoRetaliate;
    WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[2].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    if (pWVar2 != (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) {
      (pWVar2->fields).PoisonDamageMultiplier = (float)WVar4.fields.Value;
      pIVar1 = this->super.super._evolutionAbilityData;
      if (pIVar1 != (Il2CppObject *)0x0) {
        pWVar2 = this->_autoRetaliate;
        WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[3].klass,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        if (pWVar2 != (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) {
          (pWVar2->fields).DurationOfPoisonDamage = (float)WVar4.fields.Value;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x694c20


void World_Evolutions_Abilities_Passive_Spines_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Spines_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  World_CustomTDEAbilities_AutoRetaliate_o *pWVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar3;
  char cVar4;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde36e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_ResetStat__
                 );
    cRam0000000184bde36e = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar2 = this->_autoRetaliate;
  if (pWVar2 != (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) {
    pfVar1 = &this->_damageReturnedChangedSoFar;
    __this_00 = (pWVar2->fields).DamageReturnedPercentage;
    cVar4 = FUN_18058b250(*pfVar1,0,0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Spines_EvoAbilityData>_ResetStat__
                         );
    if (cVar4 == '\0') {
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


// RVA 0x694f90


void World_Evolutions_Abilities_Passive_Spines_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Spines_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde36f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Spines_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde36f = '\x01';
  }
  return;
}


