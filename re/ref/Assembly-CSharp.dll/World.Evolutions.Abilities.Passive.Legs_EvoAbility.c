// RVA 0x67c5e0


int32_t World_Evolutions_Abilities_Passive_Legs_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Legs_EvoAbility_o *__this,MethodInfo *method)

{
  return 0x2c1;
}


// RVA 0x67c4a0


void World_Evolutions_Abilities_Passive_Legs_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Legs_EvoAbility_o *__this,int32_t levelUpRarity,
               MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  Il2CppObject *pIVar4;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar5;
  code *pcVar6;
  char cVar7;
  World_Stats_PlayerStats_o *pWVar8;
  undefined4 in_register_00000014;
  float extraout_XMM0_Da;
  float fVar9;
  float fVar10;
  
  if (cRam0000000184bde2cc == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    cRam0000000184bde2cc = '\x01';
  }
  pWVar8 = World_Stats_PlayerStats__get_Instance();
  pIVar4 = this->super.super._evolutionAbilityData;
  if (((pIVar4 != (Il2CppObject *)0x0) &&
      (fVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          (World_Evolutions_Abilities_Attacks_FloatDataRarityMappings_array *)
                          pIVar4[2].klass,&this->_speedChangedSoFar,
                          (System_Nullable_ERarity__o)0x0,true,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                         ), pWVar8 != (World_Stats_PlayerStats_o *)0x0)) &&
     (pWVar5 = (pWVar8->fields).super.MovementSpeed,
     pWVar5 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
    fVar1 = (pWVar5->fields)._currentFlatValue;
    __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                (pWVar5->fields).super.super._multiplierModifier;
    fVar9 = (fVar9 + fVar1) - (pWVar5->fields)._currentFlatValue;
    if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67c300


void World_Evolutions_Abilities_Passive_Legs_EvoAbility__DoSetSpecialization
               (World_Evolutions_Abilities_Passive_Legs_EvoAbility_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar2;
  EvolutionHandler_o *__this_00;
  AK_Wwise_RTPC_o *pAVar3;
  code *pcVar4;
  char cVar5;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar6;
  longlong lVar7;
  World_Stats_PlayerStats_o *pWVar8;
  uint32_t in_rtpcID;
  float fVar9;
  Il2CppClass *pIStack_18;
  int32_t iStack_10;
  
  if (cRam0000000184bde2cd == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_DoSetSpecialization__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    cRam0000000184bde2cd = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_DoSetSpecialization__
            );
  pWVar8 = World_Stats_PlayerStats__get_Instance();
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 == (Il2CppObject *)0x0) goto code_r0x00018067c49a;
  WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                    ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                     (System_Object_array *)pIVar1[2].monitor,
                     (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                     (System_Nullable_ERarity__o)0x0,
                     _Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                    );
  if (this->super.super._SpecializationAbilityId_k__BackingField == 0x3d) {
    this->_bipedalSpeedDecreaseInEffect = (float)WVar6.fields.Value;
    if ((pWVar8 == (World_Stats_PlayerStats_o *)0x0) ||
       (pWVar2 = (pWVar8->fields).super.MovementSpeed,
       pWVar2 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) goto code_r0x00018067c49a;
    World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
              (pWVar2,(pWVar2->fields)._currentFlatValue - (float)WVar6.fields.Value);
    pIVar1 = this->super.super._evolutionAbilityData;
    if ((pIVar1 == (Il2CppObject *)0x0) ||
       (__this_00 = this->super.super._evolutionHandler,
       __this_00 == (EvolutionHandler_o *)0x0)) goto code_r0x00018067c49a;
    pIStack_18 = pIVar1[3].klass;
    iStack_10 = *(int32_t *)&pIVar1[3].monitor;
    EvolutionHandler__ApplyEvolution
              (__this_00,(World_Evolutions_EvolutionUpgradeData_o *)&pIStack_18,false);
    if (this->_bipedalRtpc == (AK_Wwise_RTPC_o *)0x0) goto code_r0x00018067c49a;
    fVar9 = 1.0;
  }
  else {
    if ((pWVar8 == (World_Stats_PlayerStats_o *)0x0) ||
       (pWVar2 = (pWVar8->fields).super.MovementSpeed,
       pWVar2 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) goto code_r0x00018067c49a;
    World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
              (pWVar2,(pWVar2->fields)._currentFlatValue +
                      this->_bipedalSpeedDecreaseInEffect);
    this->_bipedalSpeedDecreaseInEffect = 0.0;
    if (this->_bipedalRtpc == (AK_Wwise_RTPC_o *)0x0) goto code_r0x00018067c49a;
    fVar9 = 0.0;
  }
  AK_Wwise_RTPC__SetGlobalValue(this->_bipedalRtpc,fVar9);
  pAVar3 = this->_arthropodRtpc;
  if (pAVar3 != (AK_Wwise_RTPC_o *)0x0) {
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0x3c) {
      fVar9 = 1.0;
    }
    else {
      fVar9 = 0.0;
    }
    cVar5 = (*(pAVar3->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar3,(pAVar3->klass->vtable)._8_IsValid.method);
    if (cVar5 != '\0') {
      cVar5 = (*(pAVar3->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar3,(pAVar3->klass->vtable)._8_IsValid.method);
      if (cVar5 == '\0') {
        in_rtpcID = 0;
      }
      else {
        lVar7 = (*(pAVar3->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (pAVar3,(pAVar3->klass->vtable)._4_get_ObjectReference.method);
        if (lVar7 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_rtpcID = *(uint32_t *)(lVar7 + 0x20);
      }
      AkSoundEngine__SetRTPCValue(in_rtpcID,fVar9);
    }
    return;
  }
code_r0x00018067c49a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67c530


void World_Evolutions_Abilities_Passive_Legs_EvoAbility__ResetRtpcs
               (World_Evolutions_Abilities_Passive_Legs_EvoAbility_o *__this,MethodInfo *method)

{
  AK_Wwise_RTPC_o *pAVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  uint32_t in_rtpcID;
  
  if (cRam0000000184bde2ce == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_ResetRtpcs__
                 );
    cRam0000000184bde2ce = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__ResetRtpcs
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_ResetRtpcs__)
  ;
  pAVar1 = this->_bipedalRtpc;
  if (pAVar1 != (AK_Wwise_RTPC_o *)0x0) {
    AK_Wwise_RTPC__SetGlobalValue(pAVar1,0.0);
    pAVar1 = this->_arthropodRtpc;
    if (pAVar1 != (AK_Wwise_RTPC_o *)0x0) {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 != '\0') {
        cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                          (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
        if (cVar3 == '\0') {
          in_rtpcID = 0;
        }
        else {
          lVar4 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                            (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
          if (lVar4 == 0) {
            /*NullRef*/ THROW();
            return;
          }
          in_rtpcID = *(uint32_t *)(lVar4 + 0x20);
        }
        AkSoundEngine__SetRTPCValue(in_rtpcID,0.0);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67c290


void World_Evolutions_Abilities_Passive_Legs_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Legs_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde2cf == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_ResetHybridStat_Flat__
                 );
    cRam0000000184bde2cf = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    pfVar1 = &this->_speedChangedSoFar;
    __this_00 = (pWVar4->fields).super.MovementSpeed;
    cVar3 = FUN_18058b250(*pfVar1,0,0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Legs_EvoAbilityData>_ResetHybridStat_Flat__
                         );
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


// RVA 0x67c5a0


void World_Evolutions_Abilities_Passive_Legs_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Legs_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde2d0 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Legs_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde2d0 = '\x01';
  }
  return;
}


