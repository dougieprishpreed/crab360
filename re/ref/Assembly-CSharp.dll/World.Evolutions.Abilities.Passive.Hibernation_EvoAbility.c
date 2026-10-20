// RVA 0x67a4c0


int32_t World_Evolutions_Abilities_Passive_Hibernation_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Hibernation_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x5f3;
}


// RVA 0x67a4d0


System_String_o *
World_Evolutions_Abilities_Passive_Hibernation_EvoAbility__get_StatusProviderName
          (World_Evolutions_Abilities_Passive_Hibernation_EvoAbility_o *__this,MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  World_Characters_IStatCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  VirtualInvokeData *pVVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  System_IndexOutOfRangeException_o *pSVar11;
  System_String_o *pSVar12;
  ushort uVar13;
  
  if (cRam0000000184bde2b1 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&Str__Hibernation_EvoAbility);
    cRam0000000184bde2b1 = '\x01';
  }
  pWVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                     );
  if (pWVar6 == (World_Characters_IStatCharacter_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pSVar12 = (System_String_o *)(*pcVar5)();
    return pSVar12;
  }
  pWVar3 = pWVar6->klass;
  uVar1._0_1_ = (pWVar3->_2).rank;
  uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar4 = (pWVar3->_1).interfaceOffsets;
    uVar13 = 0;
    do {
      if (pIVar4[uVar13].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
        pVVar7 = pWVar3->vtable + (pIVar4[uVar13].offset + 3);
        goto code_r0x00018067a575;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar6,IMonoBehaviour_TypeInfo,3);
code_r0x00018067a575:
  pSVar8 = (System_String_o *)(*pVVar7->methodPtr)(pWVar6,pVVar7->method);
  pSVar12 = _Str__Hibernation_EvoAbility;
  if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields)._stringLength == 0)) {
    if ((_Str__Hibernation_EvoAbility != (System_String_o *)0x0) &&
       ((_Str__Hibernation_EvoAbility->fields)._stringLength != 0)) {
      return _Str__Hibernation_EvoAbility;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((_Str__Hibernation_EvoAbility == (System_String_o *)0x0) ||
     ((_Str__Hibernation_EvoAbility->fields)._stringLength == 0)) {
    return pSVar8;
  }
  iVar2 = (pSVar8->fields)._stringLength;
  pSVar9 = (System_String_o *)
           func_0x000180474550((_Str__Hibernation_EvoAbility->fields)._stringLength + iVar2,
                               _Str__Hibernation_EvoAbility,0);
  if (pSVar9 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pSVar12 = (System_String_o *)(*pcVar5)();
    return pSVar12;
  }
  if ((pSVar8->fields)._stringLength <= (pSVar9->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar9->fields)._firstChar,(uint8_t *)&(pSVar8->fields)._firstChar,
               (pSVar8->fields)._stringLength * 2);
    if ((pSVar12->fields)._stringLength <= (pSVar9->fields)._stringLength - iVar2) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar9->fields)._firstChar + iVar2),
                 (uint8_t *)&(pSVar12->fields)._firstChar,(pSVar12->fields)._stringLength * 2);
      return pSVar9;
    }
    uVar10 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar11 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar10);
    System_IndexOutOfRangeException___ctor(pSVar11);
    uVar10 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar11,uVar10);
    pcVar5 = (code *)swi(3);
    pSVar12 = (System_String_o *)(*pcVar5)();
    return pSVar12;
  }
  uVar10 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar11 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar10);
  System_IndexOutOfRangeException___ctor(pSVar11);
  uVar10 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar11,uVar10);
  pcVar5 = (code *)swi(3);
  pSVar12 = (System_String_o *)(*pcVar5)();
  return pSVar12;
}


// RVA 0x67a050


void World_Evolutions_Abilities_Passive_Hibernation_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Hibernation_EvoAbility_o *__this,
               MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar3;
  code *pcVar4;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_CharacterConditions__c
  *pMVar5;
  bool bVar6;
  System_Delegate_o *pSVar7;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar8;
  longlong lVar9;
  World_Characters_IStatCharacter_o *pWVar10;
  UnityEngine_Object_o *x;
  World_Statuses_StatusController_o *pWVar11;
  
  if (cRam0000000184bde2b2 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Hibernation_EvoAbility_OnStateChanged__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                 );
    cRam0000000184bde2b2 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_OnDestroy__
            );
  pEVar1 = this->super.super._evolutionHandler;
  if (pEVar1 != (EvolutionHandler_o *)0x0) {
    pWVar2 = (pEVar1->fields)._PlayerCharacter_k__BackingField;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pEVar1 = this->super.super._evolutionHandler;
      if ((pEVar1 == (EvolutionHandler_o *)0x0) ||
         (pWVar2 = (pEVar1->fields)._PlayerCharacter_k__BackingField,
         pWVar2 == (World_Characters_PlayerCharacter_o *)0x0)) goto code_r0x00018067a301;
      if ((pWVar2->fields).super.super.ConditionState !=
          (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
        pMVar3 = (pWVar2->fields).super.super.ConditionState;
        pMVar8 = (pMVar3->fields).OnStateChange;
        pSVar7 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                    );
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pSVar7 = System_Delegate__Remove((System_Delegate_o *)pMVar8,pSVar7);
        pMVar5 = 
        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
        ;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          (pMVar3->fields).OnStateChange =
               (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
          lVar9 = 0;
        }
        else {
          pMVar8 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                   func_0x00018044ee30(pSVar7,
                                       MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                      );
          if (pMVar8 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
            FUN_18044ee50(pSVar7,pMVar5);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          (pMVar3->fields).OnStateChange = pMVar8;
          pMVar5 = 
          MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
          ;
          lVar9 = func_0x00018044ee30(pSVar7,
                                      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                     );
          if (lVar9 == 0) {
            FUN_18044ee50(pSVar7,pMVar5);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar3->fields).OnStateChange,lVar9);
      }
    }
    this->_isInBurrow = false;
    pWVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                        );
    if (pWVar10 == (World_Characters_IStatCharacter_o *)0x0) {
      return;
    }
    pWVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                        );
    if (pWVar10 != (World_Characters_IStatCharacter_o *)0x0) {
      x = (UnityEngine_Object_o *)FUN_180003600(3);
      bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar6) {
        return;
      }
      if (cRam0000000184bde2b6 == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                     );
        il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
        cRam0000000184bde2b6 = '\x01';
      }
      if (this->_isInBurrow == false) {
        pWVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                            );
        if ((pWVar10 != (World_Characters_IStatCharacter_o *)0x0) &&
           (pWVar11 = (World_Statuses_StatusController_o *)
                      FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar10),
           pWVar11 != (World_Statuses_StatusController_o *)0x0)) {
          World_Statuses_StatusController__RemoveStatus
                    (pWVar11,0x80,(World_Statuses_IStatusChanger_o *)__this);
          return;
        }
      }
      else {
        pWVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                            );
        if ((pWVar10 != (World_Characters_IStatCharacter_o *)0x0) &&
           (pWVar11 = (World_Statuses_StatusController_o *)
                      FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar10),
           pWVar11 != (World_Statuses_StatusController_o *)0x0)) {
          World_Statuses_StatusController__AddStatus
                    (pWVar11,0x80,(World_Statuses_IStatusChanger_o *)__this);
          return;
        }
      }
    }
  }
code_r0x00018067a301:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67a390


void World_Evolutions_Abilities_Passive_Hibernation_EvoAbility__Update
               (World_Evolutions_Abilities_Passive_Hibernation_EvoAbility_o *__this,
               MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  int32_t iVar3;
  World_WorldStats_o *__this_00;
  bool bVar4;
  float fVar5;
  float fVar6;
  
  if (((0 < this->super.super._CurrentLevel_k__BackingField) &&
      (this->_isInBurrow != false)) &&
     (fVar5 = UnityEngine_Time__get_time(),
     this->_timeUntilProgressIncrease <= fVar5)) {
    bVar4 = cRam0000000184bde2b7 == '\0';
    this->_timeUntilProgressIncrease =
         fVar5 + this->_timeInBurrowBetweenProgressIncrease;
    if (bVar4) {
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_EvolutionHandler__
                   );
      cRam0000000184bde2b7 = '\x01';
    }
    if (this->_isInBurrow != false) {
      pEVar1 = this->super.super._evolutionHandler;
      if (pEVar1 != (EvolutionHandler_o *)0x0) {
        fVar5 = this->_evoPointsPercentage;
        iVar3 = EvolutionHandler__get_NumPointsTillNextLevel(pEVar1);
        fVar5 = (float)iVar3 * fVar5;
        if (fVar5 <= 0.0) {
          return;
        }
        __this_00 = World_WorldStats__get_Instance();
        if (__this_00 != (World_WorldStats_o *)0x0) {
          fVar6 = World_WorldStats__CalculatePercentageBasedXPGainMultiplier
                            (__this_00);
          pEVar1 = this->super.super._evolutionHandler;
          if (pEVar1 != (EvolutionHandler_o *)0x0) {
            EvolutionHandler__AddEvolutionPoints(pEVar1,fVar6 * fVar5,true);
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x679e80


void World_Evolutions_Abilities_Passive_Hibernation_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Hibernation_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar3;
  Il2CppObject *pIVar4;
  code *pcVar5;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_CharacterConditions__c
  *pMVar6;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar7;
  System_Delegate_o *pSVar8;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar9;
  longlong lVar10;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bde2b4 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Hibernation_EvoAbility_OnStateChanged__
                 );
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                 );
    cRam0000000184bde2b4 = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    pEVar1 = this->super.super._evolutionHandler;
    if (((pEVar1 == (EvolutionHandler_o *)0x0) ||
        (pWVar2 = (pEVar1->fields)._PlayerCharacter_k__BackingField,
        pWVar2 == (World_Characters_PlayerCharacter_o *)0x0)) ||
       (pMVar3 = (pWVar2->fields).super.super.ConditionState,
       pMVar3 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0))
    goto code_r0x00018067a02a;
    pMVar9 = (pMVar3->fields).OnStateChange;
    pSVar8 = (System_Delegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pSVar8 = System_Delegate__Combine((System_Delegate_o *)pMVar9,pSVar8);
    pMVar6 = 
    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
    ;
    if (pSVar8 == (System_Delegate_o *)0x0) {
      (pMVar3->fields).OnStateChange =
           (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
      lVar10 = 0;
    }
    else {
      pMVar9 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
               func_0x00018044ee30(pSVar8,
                                   MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                  );
      if (pMVar9 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
        FUN_18044ee50(pSVar8,pMVar6);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pMVar3->fields).OnStateChange = pMVar9;
      pMVar6 = 
      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
      ;
      lVar10 = func_0x00018044ee30(pSVar8,
                                   MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                  );
      if (lVar10 == 0) {
        FUN_18044ee50(pSVar8,pMVar6);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar3->fields).OnStateChange,lVar10);
  }
  pIVar4 = this->super.super._evolutionAbilityData;
  if (pIVar4 != (Il2CppObject *)0x0) {
    WVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar4[2].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                      );
    pIVar4 = this->super.super._evolutionAbilityData;
    this->_evoPointsPercentage = (float)WVar7.fields.Value;
    if (pIVar4 != (Il2CppObject *)0x0) {
      WVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar4[2].monitor,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      this->_timeInBurrowBetweenProgressIncrease = (float)WVar7.fields.Value;
      return;
    }
  }
code_r0x00018067a02a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67a320


void World_Evolutions_Abilities_Passive_Hibernation_EvoAbility__OnStateChanged
               (World_Evolutions_Abilities_Passive_Hibernation_EvoAbility_o *__this,
               MethodInfo *method)

{
  uint uVar1;
  Helpers_Events_Event_uint__o *__this_00;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *pSVar2;
  EvolutionHandler_o *pEVar3;
  World_Characters_PlayerCharacter_o *__this_01;
  code *pcVar4;
  bool bVar5;
  uint uVar6;
  System_Collections_Generic_HashSet_object__o *pSVar7;
  World_Characters_IStatCharacter_o *pWVar8;
  World_Statuses_StatusController_o *pWVar9;
  float fVar10;
  System_Collections_Generic_HashSet_object__o *apSStackX_8 [4];
  
  if (cRam0000000184bde2b5 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_EvolutionHandler__
                 );
    cRam0000000184bde2b5 = '\x01';
  }
  pEVar3 = this->super.super._evolutionHandler;
  if ((pEVar3 == (EvolutionHandler_o *)0x0) ||
     (__this_01 = (pEVar3->fields)._PlayerCharacter_k__BackingField,
     __this_01 == (World_Characters_PlayerCharacter_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  bVar5 = World_Characters_PlayerCharacter__get_IsInBurrow(__this_01);
  this->_isInBurrow = bVar5;
  fVar10 = UnityEngine_Time__get_time();
  this->_timeUntilProgressIncrease =
       fVar10 + this->_timeInBurrowBetweenProgressIncrease;
  if (cRam0000000184bde2b6 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                  ,0);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde2b6 = '\x01';
  }
  if (this->_isInBurrow == false) {
    pWVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                       );
    if ((pWVar8 != (World_Characters_IStatCharacter_o *)0x0) &&
       (pWVar9 = (World_Statuses_StatusController_o *)
                 FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar8),
       pWVar9 != (World_Statuses_StatusController_o *)0x0)) {
      if (DAT_184bddd67 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                      ,0x80,__this,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_get_Count__);
        il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
        DAT_184bddd67 = '\x01';
      }
      apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
      pSVar7 = (System_Collections_Generic_HashSet_object__o *)
               func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
      System_Collections_Generic_HashSet<object>___ctor
                (pSVar7,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
      pSVar2 = (pWVar9->fields)._appliedStatusChanges;
      apSStackX_8[0] = pSVar7;
      if (pSVar2 == (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                     *)0x0) {
LAB_1805ef30b:
        /*NullRef*/ THROW();
        return;
      }
      bVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,0x80,
                         (Il2CppObject **)apSStackX_8,
                         _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                        );
      if (bVar5) {
        if ((apSStackX_8[0] == (System_Collections_Generic_HashSet_object__o *)0x0) ||
           (System_Collections_Generic_HashSet<object>__Remove
                      (apSStackX_8[0],(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__),
           apSStackX_8[0] == (System_Collections_Generic_HashSet_object__o *)0x0))
        goto LAB_1805ef30b;
        if ((apSStackX_8[0]->fields)._count < 1) {
          World_Statuses_StatusController__DoRemoveStatus(pWVar9,0x80);
        }
      }
      return;
    }
  }
  else {
    pWVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                       );
    if ((pWVar8 != (World_Characters_IStatCharacter_o *)0x0) &&
       (pWVar9 = (World_Statuses_StatusController_o *)
                 FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar8),
       pWVar9 != (World_Statuses_StatusController_o *)0x0)) {
      if (DAT_184bddd66 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__,
                      0x80,__this,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                     );
        il2cpp_init_metadata(&Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
        il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
        il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        il2cpp_init_metadata(&World_Statuses_StatusController_TypeInfo);
        DAT_184bddd66 = '\x01';
      }
      apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
      pSVar7 = (System_Collections_Generic_HashSet_object__o *)
               func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
      System_Collections_Generic_HashSet<object>___ctor
                (pSVar7,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
      pSVar2 = (pWVar9->fields)._appliedStatusChanges;
      apSStackX_8[0] = pSVar7;
      if (pSVar2 != (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                     *)0x0) {
        bVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,0x80,
                           (Il2CppObject **)apSStackX_8,
                           _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                          );
        if (!bVar5) {
          pSVar7 = (System_Collections_Generic_HashSet_object__o *)
                   func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
          System_Collections_Generic_HashSet<object>___ctor
                    (pSVar7,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
          pSVar2 = (pWVar9->fields)._appliedStatusChanges;
          apSStackX_8[0] = pSVar7;
          if (pSVar2 == (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                         *)0x0) goto LAB_1805ee9fb;
          System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,0x80,
                     (Il2CppObject *)pSVar7,
                     _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                    );
        }
        if (apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0) {
          System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                    (apSStackX_8[0],(Il2CppObject *)__this,
                     _Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
          uVar1 = (pWVar9->fields)._CurrentStatus_k__BackingField;
          uVar6 = uVar1 | 0x80;
          (pWVar9->fields)._CurrentStatus_k__BackingField = uVar6;
          if (uVar1 != uVar6) {
            World_Statuses_StatusController__UpdateStatus(pWVar9,0x80);
            __this_00 = (Helpers_Events_Event_uint__o *)(pWVar9->fields).OnStatusAdded;
            if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
              Helpers_Events_Event<int>__Invoke
                        (__this_00,0x80,_Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
            }
          }
          return;
        }
      }
LAB_1805ee9fb:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x679a30


void World_Evolutions_Abilities_Passive_Hibernation_EvoAbility__ChangeStatusEffect
               (World_Evolutions_Abilities_Passive_Hibernation_EvoAbility_o *__this,
               MethodInfo *method)

{
  uint uVar1;
  Helpers_Events_Event_uint__o *__this_00;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *pSVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  System_Collections_Generic_HashSet_object__o *pSVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  World_Statuses_StatusController_o *pWVar8;
  System_Collections_Generic_HashSet_object__o *apSStackX_8 [4];
  
  if (cRam0000000184bde2b6 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde2b6 = '\x01';
  }
  if (this->_isInBurrow == false) {
    pWVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                       );
    if ((pWVar7 != (World_Characters_IStatCharacter_o *)0x0) &&
       (pWVar8 = (World_Statuses_StatusController_o *)
                 FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar7),
       pWVar8 != (World_Statuses_StatusController_o *)0x0)) {
      if (DAT_184bddd67 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                      ,0x80,__this,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_get_Count__);
        il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
        DAT_184bddd67 = '\x01';
      }
      apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
      pSVar6 = (System_Collections_Generic_HashSet_object__o *)
               func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
      System_Collections_Generic_HashSet<object>___ctor
                (pSVar6,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
      pSVar2 = (pWVar8->fields)._appliedStatusChanges;
      apSStackX_8[0] = pSVar6;
      if (pSVar2 == (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                     *)0x0) {
LAB_1805ef30b:
        /*NullRef*/ THROW();
        return;
      }
      bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,0x80,
                         (Il2CppObject **)apSStackX_8,
                         _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                        );
      if (bVar4) {
        if ((apSStackX_8[0] == (System_Collections_Generic_HashSet_object__o *)0x0) ||
           (System_Collections_Generic_HashSet<object>__Remove
                      (apSStackX_8[0],(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__),
           apSStackX_8[0] == (System_Collections_Generic_HashSet_object__o *)0x0))
        goto LAB_1805ef30b;
        if ((apSStackX_8[0]->fields)._count < 1) {
          World_Statuses_StatusController__DoRemoveStatus(pWVar8,0x80);
        }
      }
      return;
    }
  }
  else {
    pWVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                       );
    if ((pWVar7 != (World_Characters_IStatCharacter_o *)0x0) &&
       (pWVar8 = (World_Statuses_StatusController_o *)
                 FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar7),
       pWVar8 != (World_Statuses_StatusController_o *)0x0)) {
      if (DAT_184bddd66 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__,
                      0x80,__this,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                     );
        il2cpp_init_metadata(&Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
        il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
        il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        il2cpp_init_metadata(&World_Statuses_StatusController_TypeInfo);
        DAT_184bddd66 = '\x01';
      }
      apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
      pSVar6 = (System_Collections_Generic_HashSet_object__o *)
               func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
      System_Collections_Generic_HashSet<object>___ctor
                (pSVar6,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
      pSVar2 = (pWVar8->fields)._appliedStatusChanges;
      apSStackX_8[0] = pSVar6;
      if (pSVar2 != (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                     *)0x0) {
        bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,0x80,
                           (Il2CppObject **)apSStackX_8,
                           _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                          );
        if (!bVar4) {
          pSVar6 = (System_Collections_Generic_HashSet_object__o *)
                   func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
          System_Collections_Generic_HashSet<object>___ctor
                    (pSVar6,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
          pSVar2 = (pWVar8->fields)._appliedStatusChanges;
          apSStackX_8[0] = pSVar6;
          if (pSVar2 == (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                         *)0x0) goto LAB_1805ee9fb;
          System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,0x80,
                     (Il2CppObject *)pSVar6,
                     _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                    );
        }
        if (apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0) {
          System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                    (apSStackX_8[0],(Il2CppObject *)__this,
                     _Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
          uVar1 = (pWVar8->fields)._CurrentStatus_k__BackingField;
          uVar5 = uVar1 | 0x80;
          (pWVar8->fields)._CurrentStatus_k__BackingField = uVar5;
          if (uVar1 != uVar5) {
            World_Statuses_StatusController__UpdateStatus(pWVar8,0x80);
            __this_00 = (Helpers_Events_Event_uint__o *)(pWVar8->fields).OnStatusAdded;
            if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
              Helpers_Events_Event<int>__Invoke
                        (__this_00,0x80,_Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
            }
          }
          return;
        }
      }
LAB_1805ee9fb:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x679dd0


void World_Evolutions_Abilities_Passive_Hibernation_EvoAbility__GainProgress
               (World_Evolutions_Abilities_Passive_Hibernation_EvoAbility_o *__this,
               MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  int32_t iVar3;
  World_WorldStats_o *__this_00;
  float fVar4;
  float fVar5;
  
  if (cRam0000000184bde2b7 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_EvolutionHandler__
                 );
    cRam0000000184bde2b7 = '\x01';
  }
  if (this->_isInBurrow != false) {
    pEVar1 = this->super.super._evolutionHandler;
    if (pEVar1 != (EvolutionHandler_o *)0x0) {
      fVar5 = this->_evoPointsPercentage;
      iVar3 = EvolutionHandler__get_NumPointsTillNextLevel(pEVar1);
      fVar5 = (float)iVar3 * fVar5;
      if (fVar5 <= 0.0) {
        return;
      }
      __this_00 = World_WorldStats__get_Instance();
      if (__this_00 != (World_WorldStats_o *)0x0) {
        fVar4 = World_WorldStats__CalculatePercentageBasedXPGainMultiplier
                          (__this_00);
        pEVar1 = this->super.super._evolutionHandler;
        if (pEVar1 != (EvolutionHandler_o *)0x0) {
          EvolutionHandler__AddEvolutionPoints(pEVar1,fVar4 * fVar5,true);
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x679af0


void World_Evolutions_Abilities_Passive_Hibernation_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Hibernation_EvoAbility_o *__this,
               MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar3;
  code *pcVar4;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_CharacterConditions__c
  *pMVar5;
  bool bVar6;
  System_Delegate_o *pSVar7;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar8;
  longlong lVar9;
  World_Characters_IStatCharacter_o *pWVar10;
  UnityEngine_Object_o *x;
  World_Statuses_StatusController_o *pWVar11;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde2b8 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Hibernation_EvoAbility_OnStateChanged__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                 );
    cRam0000000184bde2b8 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pEVar1 = this->super.super._evolutionHandler;
  if (pEVar1 != (EvolutionHandler_o *)0x0) {
    pWVar2 = (pEVar1->fields)._PlayerCharacter_k__BackingField;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pEVar1 = this->super.super._evolutionHandler;
      if ((pEVar1 == (EvolutionHandler_o *)0x0) ||
         (pWVar2 = (pEVar1->fields)._PlayerCharacter_k__BackingField,
         pWVar2 == (World_Characters_PlayerCharacter_o *)0x0)) goto code_r0x000180679db0;
      if ((pWVar2->fields).super.super.ConditionState !=
          (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
        pMVar3 = (pWVar2->fields).super.super.ConditionState;
        pMVar8 = (pMVar3->fields).OnStateChange;
        pSVar7 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                    );
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pSVar7 = System_Delegate__Remove((System_Delegate_o *)pMVar8,pSVar7);
        pMVar5 = 
        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
        ;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          (pMVar3->fields).OnStateChange =
               (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
          lVar9 = 0;
        }
        else {
          pMVar8 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                   func_0x00018044ee30(pSVar7,
                                       MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                      );
          if (pMVar8 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
            FUN_18044ee50(pSVar7,pMVar5);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          (pMVar3->fields).OnStateChange = pMVar8;
          pMVar5 = 
          MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
          ;
          lVar9 = func_0x00018044ee30(pSVar7,
                                      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                     );
          if (lVar9 == 0) {
            FUN_18044ee50(pSVar7,pMVar5);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar3->fields).OnStateChange,lVar9);
      }
    }
    this->_isInBurrow = false;
    pWVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                        );
    if (pWVar10 == (World_Characters_IStatCharacter_o *)0x0) {
code_r0x000180679d94:
      this->_evoPointsPercentage = 0.0;
      return;
    }
    pWVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                        );
    if (pWVar10 != (World_Characters_IStatCharacter_o *)0x0) {
      x = (UnityEngine_Object_o *)FUN_180003600(3);
      bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar6) goto code_r0x000180679d94;
      if (cRam0000000184bde2b6 == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                     );
        il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
        cRam0000000184bde2b6 = '\x01';
      }
      if (this->_isInBurrow == false) {
        pWVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                            );
        if (pWVar10 != (World_Characters_IStatCharacter_o *)0x0) {
          pWVar11 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar10);
          if (pWVar11 != (World_Statuses_StatusController_o *)0x0) {
            World_Statuses_StatusController__RemoveStatus
                      (pWVar11,0x80,(World_Statuses_IStatusChanger_o *)__this);
            goto code_r0x000180679d94;
          }
        }
      }
      else {
        pWVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Hibernation_EvoAbilityData>_get_StatCharacter__
                            );
        if (pWVar10 != (World_Characters_IStatCharacter_o *)0x0) {
          pWVar11 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar10);
          if (pWVar11 != (World_Statuses_StatusController_o *)0x0) {
            World_Statuses_StatusController__AddStatus
                      (pWVar11,0x80,(World_Statuses_IStatusChanger_o *)__this);
            goto code_r0x000180679d94;
          }
        }
      }
    }
  }
code_r0x000180679db0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67a480


void World_Evolutions_Abilities_Passive_Hibernation_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Hibernation_EvoAbility_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde2b9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Hibernation_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde2b9 = '\x01';
  }
  return;
}


