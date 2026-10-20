// RVA 0x684fc0


int32_t World_Evolutions_Abilities_Dashes_BasicStartingEvoAbilityDash__get_DashAbilityId
                  (World_Evolutions_Abilities_Dashes_BasicStartingEvoAbilityDash_o *__this,
                  MethodInfo *method)

{
  return 400;
}


// RVA 0x684e80


void World_Evolutions_Abilities_Dashes_BasicStartingEvoAbilityDash__Initialize
               (World_Evolutions_Abilities_Dashes_BasicStartingEvoAbilityDash_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_IReadOnlyDictionary_EAffinity__AffinityGrowth__o
  *additionalAffinityGrowths;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_00;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWVar5;
  code *pcVar6;
  undefined8 uVar7;
  char cVar8;
  int iVar9;
  World_WorldStats_o *pWVar10;
  AK_Wwise_RTPC_o *__this_01;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar11;
  MethodInfo *in_R8;
  bool bVar12;
  
  if (cRam0000000184bde3bd == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<BasicStartingEvoAbilityDashData>_get_CharacterDashAbility__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<BasicStartingEvoAbilityDashData>_AddLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<BasicStartingEvoAbilityDashData>_Initialize__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<BasicStartingEvoAbilityDashData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_TypeInfo);
    cRam0000000184bde3bd = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<BasicStartingEvoAbilityDashData>_Initialize__
             ,in_R8);
  pWVar3 = this->super._characterAbility;
  pWVar11 = (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0;
  if (pWVar3 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
    bVar2 = (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_TypeInfo->_2).
            naturalAligment;
    if (((pWVar3->klass->_2).naturalAligment < bVar2) ||
       (bVar12 = true,
       (pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
       (Il2CppClass *)World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_TypeInfo)) {
      bVar12 = false;
    }
    if (bVar12) {
      pWVar11 = pWVar3;
    }
  }
  pIVar4 = this->super.super._evolutionAbilityData;
  if ((pIVar4 != (Il2CppObject *)0x0) &&
     (pWVar11 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0)) {
    *(undefined4 *)
     ((longlong)&pWVar11[1].fields.super.super.super.super.super.super.m_CachedPtr + 4) =
         *(undefined4 *)&pIVar4[2].monitor;
    pIVar4 = this->super.super._evolutionAbilityData;
    if (pIVar4 != (Il2CppObject *)0x0) {
      *(undefined4 *)&pWVar11[1].fields.super.super.super.m_CancellationTokenSource =
           *(undefined4 *)((longlong)&pIVar4[2].monitor + 4);
      uVar7 = 
      _Method_World_Evolutions_Abilities_AEvolutionAbility<BasicStartingEvoAbilityDashData>_AddLevel__
      ;
      if (this->super.super._CurrentLevel_k__BackingField != 0) {
        return;
      }
      piVar1 = &this->super.super._CurrentLevel_k__BackingField;
      *piVar1 = *piVar1 + 1;
      bVar12 = cRam0000000184be4247 == '\0';
      this->super.super._CurrentRarity_k__BackingField = 0;
      if (bVar12) {
        il2cpp_init_metadata(&
                      System_Collections_Generic_IReadOnlyCollection<KeyValuePair<EAffinity__AffinityGrowth>>_TypeInfo
                      ,0,uVar7);
        cRam0000000184be4247 = '\x01';
      }
      pIVar4 = this->super.super._evolutionAbilityData;
      if (pIVar4 != (Il2CppObject *)0x0) {
        additionalAffinityGrowths =
             (System_Collections_Generic_IReadOnlyDictionary_EAffinity__AffinityGrowth__o *)
             pIVar4[1].monitor;
        if (additionalAffinityGrowths !=
            (System_Collections_Generic_IReadOnlyDictionary_EAffinity__AffinityGrowth__o *)0x0) {
          iVar9 = FUN_180003600(0,
                                System_Collections_Generic_IReadOnlyCollection<KeyValuePair<EAffinity__AffinityGrowth>>_TypeInfo
                               );
          if (iVar9 != 0) {
            pWVar10 = World_WorldStats__get_Instance();
            if ((pWVar10 == (World_WorldStats_o *)0x0) ||
               (__this_00 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
               __this_00 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
            goto code_r0x0001816f3a9b;
            World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScoresRange
                      (__this_00,additionalAffinityGrowths);
          }
        }
        (*(__this->klass->vtable)._19_OnAddedLevel.methodPtr)(__this,0);
        if (this->super.super._CurrentLevel_k__BackingField == 1) {
          pWVar5 = this->super.super._AbilityInformation_k__BackingField;
          if (pWVar5 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
          goto code_r0x0001816f3a9b;
          if ((pWVar5->fields).super._isCarcinisationAbility != false) {
            pWVar10 = World_WorldStats__get_Instance();
            if (pWVar10 == (World_WorldStats_o *)0x0) goto code_r0x0001816f3a9b;
            World_WorldStats__set_CarcinisationLevel
                      (pWVar10,(pWVar10->fields).__carcinisationLevel + 1);
          }
        }
        __this_01 = (AK_Wwise_RTPC_o *)
                    (*(__this->klass->vtable)._13_get_LevelRtpc.methodPtr)
                              (__this,(__this->klass->vtable)._13_get_LevelRtpc.method);
        if (__this_01 != (AK_Wwise_RTPC_o *)0x0) {
          cVar8 = (*(__this_01->klass->vtable)._8_IsValid.methodPtr)
                            (__this_01,(__this_01->klass->vtable)._8_IsValid.method);
          if (cVar8 != '\0') {
            AK_Wwise_RTPC__SetGlobalValue
                      (__this_01,(float)this->super.super._CurrentLevel_k__BackingField);
          }
        }
        return;
      }
code_r0x0001816f3a9b:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x684f80


void World_Evolutions_Abilities_Dashes_BasicStartingEvoAbilityDash___ctor
               (World_Evolutions_Abilities_Dashes_BasicStartingEvoAbilityDash_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde3be == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<BasicStartingEvoAbilityDashData>__ctor__
                 );
    cRam0000000184bde3be = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._linkedDashEventBinder = __this_00;
  func_0x00018044ee10(&this->super._linkedDashEventBinder,__this_00);
  return;
}


