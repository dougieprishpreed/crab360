// RVA 0x6b2b40


void World_Evolutions_Abilities_Attacks_BasicStarting_EvoAbilityAttack__Initialize
               (World_Evolutions_Abilities_Attacks_BasicStarting_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  Il2CppObject *pIVar2;
  System_Collections_Generic_IReadOnlyDictionary_EAffinity__AffinityGrowth__o
  *additionalAffinityGrowths;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_00;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWVar3;
  code *pcVar4;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  World_WorldStats_o *pWVar8;
  AK_Wwise_RTPC_o *__this_01;
  MethodInfo *in_R8;
  bool bVar9;
  
  if (cRam0000000184bde50b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<BasicStarting_EvoAbilityAttackData>_AddLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<BasicStarting_EvoAbilityAttackData>_Initialize__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<BasicStarting_EvoAbilityAttackData>_get_CurrentLevel__
                 );
    cRam0000000184bde50b = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<BasicStarting_EvoAbilityAttackData>_Initialize__
             ,in_R8);
  uVar5 = 
  _Method_World_Evolutions_Abilities_AEvolutionAbility<BasicStarting_EvoAbilityAttackData>_AddLevel__
  ;
  if (this->super.super._CurrentLevel_k__BackingField != 0) {
    return;
  }
  piVar1 = &this->super.super._CurrentLevel_k__BackingField;
  *piVar1 = *piVar1 + 1;
  bVar9 = cRam0000000184be4247 == '\0';
  this->super.super._CurrentRarity_k__BackingField = 0;
  if (bVar9) {
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<KeyValuePair<EAffinity__AffinityGrowth>>_TypeInfo
                  ,0,uVar5);
    cRam0000000184be4247 = '\x01';
  }
  pIVar2 = this->super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    additionalAffinityGrowths =
         (System_Collections_Generic_IReadOnlyDictionary_EAffinity__AffinityGrowth__o *)
         pIVar2[1].monitor;
    if (additionalAffinityGrowths !=
        (System_Collections_Generic_IReadOnlyDictionary_EAffinity__AffinityGrowth__o *)0x0) {
      iVar7 = FUN_180003600(0,
                            System_Collections_Generic_IReadOnlyCollection<KeyValuePair<EAffinity__AffinityGrowth>>_TypeInfo
                           );
      if (iVar7 != 0) {
        pWVar8 = World_WorldStats__get_Instance();
        if ((pWVar8 == (World_WorldStats_o *)0x0) ||
           (__this_00 = (pWVar8->fields)._CurrentAffinityPoints_k__BackingField,
           __this_00 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
        goto code_r0x0001816f3a9b;
        World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScoresRange
                  (__this_00,additionalAffinityGrowths);
      }
    }
    (*(__this->klass->vtable)._19_OnAddedLevel.methodPtr)(__this,0);
    if (this->super.super._CurrentLevel_k__BackingField == 1) {
      pWVar3 = this->super.super._AbilityInformation_k__BackingField;
      if (pWVar3 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
      goto code_r0x0001816f3a9b;
      if ((pWVar3->fields).super._isCarcinisationAbility != false) {
        pWVar8 = World_WorldStats__get_Instance();
        if (pWVar8 == (World_WorldStats_o *)0x0) goto code_r0x0001816f3a9b;
        World_WorldStats__set_CarcinisationLevel
                  (pWVar8,(pWVar8->fields).__carcinisationLevel + 1);
      }
    }
    __this_01 = (AK_Wwise_RTPC_o *)
                (*(__this->klass->vtable)._13_get_LevelRtpc.methodPtr)
                          (__this,(__this->klass->vtable)._13_get_LevelRtpc.method);
    if (__this_01 != (AK_Wwise_RTPC_o *)0x0) {
      cVar6 = (*(__this_01->klass->vtable)._8_IsValid.methodPtr)
                        (__this_01,(__this_01->klass->vtable)._8_IsValid.method);
      if (cVar6 != '\0') {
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


// RVA 0x6b2bb0


void World_Evolutions_Abilities_Attacks_BasicStarting_EvoAbilityAttack___ctor
               (World_Evolutions_Abilities_Attacks_BasicStarting_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde50c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BasicStarting_EvoAbilityAttackData>__ctor__
                 );
    cRam0000000184bde50c = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._linkedWeaponEventBinder = __this_00;
  func_0x00018044ee10(&this->super._linkedWeaponEventBinder,__this_00);
  return;
}


