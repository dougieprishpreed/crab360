// RVA 0x641300


void Unlockables_Genetics_Minimalist_GeneticRuntimeLogic__OnDestroy
               (World_Characters_Enemies_Spitfish_ASwapAnimator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d9b40


void Unlockables_Genetics_Minimalist_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Minimalist_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  Helpers_Events_EventBinder_o *pHVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar8;
  TriggerWhenReadyEvent_o *pTVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  System_Action_T0__T1__T2__T3__o *pSVar13;
  System_Action_o *pSVar14;
  System_Action_o **ppSVar15;
  uint uVar16;
  undefined8 unaff_RDI;
  ulonglong uVar17;
  longlong lVar18;
  bool bVar19;
  
  if (cRam0000000184bde6a8 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Minimalist_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&System_Action<PlayerCharacter>_TypeInfo);
    il2cpp_init_metadata(&System_Action<PlayerCharacter__EDashAbilityId__ADashCharacterAbility>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Action<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<PlayerCharacter__EDashAbilityId__ADashCharacterAbility>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Minimalist_GeneticRuntimeLogic_OnPlayerAttackChanged__
                 );
    il2cpp_init_metadata(&Method_Unlockables_Genetics_Minimalist_GeneticRuntimeLogic_OnPlayerDashChanged__)
    ;
    il2cpp_init_metadata(&Method_Unlockables_Genetics_Minimalist_GeneticRuntimeLogic_OnPlayerSwapped__);
    il2cpp_init_metadata(&Method_Unlockables_Genetics_Minimalist_GeneticRuntimeLogic_PlayerSpawned__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde6a8 = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Minimalist_GeneticData>_TriggerOnGameReady__
            );
  pHVar7 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerAttackAbilityChanged;
  pSVar13 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(
                               System_Action<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>_TypeInfo
                               );
  System_Action<object__Int32Enum__Int32Enum__object>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x0001806d9dab:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar8,pSVar13,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>__
            );
  pHVar7 = this->_eventBinder;
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerDashAbilityChanged;
  pSVar13 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(
                               System_Action<PlayerCharacter__EDashAbilityId__ADashCharacterAbility>_TypeInfo
                               );
  System_Action<object__int__long>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806d9dab;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar8,pSVar13,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter__EDashAbilityId__ADashCharacterAbility>__
            );
  pHVar7 = this->_eventBinder;
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerSwapped;
  pSVar13 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(System_Action<PlayerCharacter>_TypeInfo);
  System_Action<object>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806d9dab;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar8,pSVar13,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
  pTVar9 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar9 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x0001806d9dab;
  lVar18 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar9->fields).super._IsReady_k__BackingField != false) {
    if (pSVar14 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar14->fields).super.super.invoke_impl)
                ((pSVar14->fields).super.super.method_code,(pSVar14->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar9->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar14;
    ppSVar15 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar16 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar16) {
    if (pSVar6->max_length == 0) {
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x78);
      uVar11 = 4;
LAB_180e9f72f:
      uVar12 = uVar11;
    }
    else {
      uVar11 = (int)pSVar6->max_length * 2;
      uVar12 = 0x7fefffff;
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x78);
      if (uVar11 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar16 <= (int)uVar12) {
      uVar16 = uVar12;
    }
    func_0x0001800324b0(pSVar5,uVar16,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0xf0),
                        lVar18,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar14;
  ppSVar15 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar17 = (ulonglong)((uint)((ulonglong)ppSVar15 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar17 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar17 * 8 + 0x184c42760);
      LOCK();
      bVar19 = uVar4 == *puVar2;
      if (bVar19) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar15 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar19);
  }
  return;
}


// RVA 0x6d9ab0


void Unlockables_Genetics_Minimalist_GeneticRuntimeLogic__PlayerSpawned
               (Unlockables_Genetics_Minimalist_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  Unlockables_Genetics_Minimalist_GeneticData_o *pUVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_01;
  World_Characters_PlayerCharacter_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  longlong *plVar9;
  World_Stats_PlayerStats_o *pWVar10;
  byte bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (DAT_184bde6aa == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Minimalist_GeneticData>_get_Data__
                  ,pWVar2,0);
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    DAT_184bde6aa = '\x01';
  }
  if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
    plVar9 = (longlong *)
             (*(pWVar2->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (pWVar2,(pWVar2->klass->vtable)._105_get_EvolutionHandler.method);
    if (plVar9 != (longlong *)0x0) {
      bVar11 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
      if (((bVar11 <= *(byte *)(*plVar9 + 0x130)) &&
          (*(EvolutionHandler_c **)(*(longlong *)(*plVar9 + 200) + -8 + (ulonglong)bVar11 * 8) ==
           EvolutionHandler_TypeInfo)) &&
         ((World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)plVar9[0x24] !=
          (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)) {
        __this_00 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)plVar9[0x23];
        bVar4 = World_Evolutions_Abilities_Dashes_CharacterDashManager__HasValidDashEquipped
                          ((World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)plVar9[0x24]);
        if (__this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
          bVar5 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                            (__this_00,1);
          bVar6 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                            (__this_00,2);
          bVar7 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                            (__this_00,3);
          bVar11 = !bVar4 + !bVar5 + !bVar6 + !bVar7;
          pWVar10 = World_Stats_PlayerStats__get_Instance();
          pUVar1 = this->super._data;
          if (pUVar1 != (Unlockables_Genetics_Minimalist_GeneticData_o *)0x0) {
            fVar16 = (float)bVar11 * (pUVar1->fields)._progressMultiplierPerEmptySlot;
            fVar15 = fVar16 - this->_currentProgressModifier;
            fVar13 = ABS(fVar15);
            if (ABS(fVar15) <= 0.0) {
              fVar13 = 0.0;
            }
            fVar12 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
            fVar14 = fVar13 * 1e-06;
            if (fVar13 * 1e-06 <= fVar12) {
              fVar14 = fVar12;
            }
            if (fVar14 <= ABS(0.0 - fVar15)) {
              this->_currentProgressModifier = fVar16;
              if ((pWVar10 == (World_Stats_PlayerStats_o *)0x0) ||
                 (__this_01 = (pWVar10->fields).ProgressGainMultiplier,
                 __this_01 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
              goto LAB_1806d9a8b;
              World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                        (__this_01,fVar15 + (__this_01->fields)._currentPercentageValue);
            }
            pUVar1 = this->super._data;
            if (pUVar1 != (Unlockables_Genetics_Minimalist_GeneticData_o *)0x0) {
              fVar16 = (float)bVar11 * (pUVar1->fields)._damageMultiplierPerEmptySlot;
              fVar15 = fVar16 - this->_currentDamageModifier;
              cVar8 = FUN_18058b250(fVar15);
              if (cVar8 == '\0') {
                this->_currentDamageModifier = fVar16;
                (__this_00->fields)._GlobalAttackDamageMultiplier_k__BackingField =
                     fVar15 + (__this_00->fields)._GlobalAttackDamageMultiplier_k__BackingField;
                World_Evolutions_Abilities_Attacks_CharacterAttackManager__RecalculateDamage
                          (__this_00);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_1806d9a8b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d9aa0


void Unlockables_Genetics_Minimalist_GeneticRuntimeLogic__OnPlayerAttackChanged
               (Unlockables_Genetics_Minimalist_GeneticRuntimeLogic_o *__this,
               World_Characters_PlayerCharacter_o *playerCharacter,int32_t dashAbilityId,
               World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *dashCharacterAbility,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  Unlockables_Genetics_Minimalist_GeneticData_o *pUVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_01;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  longlong *plVar8;
  World_Stats_PlayerStats_o *pWVar9;
  byte bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (DAT_184bde6aa == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Minimalist_GeneticData>_get_Data__
                  ,playerCharacter,0);
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    DAT_184bde6aa = '\x01';
  }
  if (playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) {
    plVar8 = (longlong *)
             (*(playerCharacter->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (playerCharacter,
                        (playerCharacter->klass->vtable)._105_get_EvolutionHandler.method);
    if (plVar8 != (longlong *)0x0) {
      bVar10 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
      if (((bVar10 <= *(byte *)(*plVar8 + 0x130)) &&
          (*(EvolutionHandler_c **)(*(longlong *)(*plVar8 + 200) + -8 + (ulonglong)bVar10 * 8) ==
           EvolutionHandler_TypeInfo)) &&
         ((World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)plVar8[0x24] !=
          (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)) {
        __this_00 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)plVar8[0x23];
        bVar3 = World_Evolutions_Abilities_Dashes_CharacterDashManager__HasValidDashEquipped
                          ((World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)plVar8[0x24]);
        if (__this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
          bVar4 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                            (__this_00,1);
          bVar5 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                            (__this_00,2);
          bVar6 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                            (__this_00,3);
          bVar10 = !bVar3 + !bVar4 + !bVar5 + !bVar6;
          pWVar9 = World_Stats_PlayerStats__get_Instance();
          pUVar1 = this->super._data;
          if (pUVar1 != (Unlockables_Genetics_Minimalist_GeneticData_o *)0x0) {
            fVar15 = (float)bVar10 * (pUVar1->fields)._progressMultiplierPerEmptySlot;
            fVar14 = fVar15 - this->_currentProgressModifier;
            fVar12 = ABS(fVar14);
            if (ABS(fVar14) <= 0.0) {
              fVar12 = 0.0;
            }
            fVar11 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
            fVar13 = fVar12 * 1e-06;
            if (fVar12 * 1e-06 <= fVar11) {
              fVar13 = fVar11;
            }
            if (fVar13 <= ABS(0.0 - fVar14)) {
              this->_currentProgressModifier = fVar15;
              if ((pWVar9 == (World_Stats_PlayerStats_o *)0x0) ||
                 (__this_01 = (pWVar9->fields).ProgressGainMultiplier,
                 __this_01 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
              goto LAB_1806d9a8b;
              World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                        (__this_01,fVar14 + (__this_01->fields)._currentPercentageValue);
            }
            pUVar1 = this->super._data;
            if (pUVar1 != (Unlockables_Genetics_Minimalist_GeneticData_o *)0x0) {
              fVar15 = (float)bVar10 * (pUVar1->fields)._damageMultiplierPerEmptySlot;
              fVar14 = fVar15 - this->_currentDamageModifier;
              cVar7 = FUN_18058b250(fVar14);
              if (cVar7 == '\0') {
                this->_currentDamageModifier = fVar15;
                (__this_00->fields)._GlobalAttackDamageMultiplier_k__BackingField =
                     fVar14 + (__this_00->fields)._GlobalAttackDamageMultiplier_k__BackingField;
                World_Evolutions_Abilities_Attacks_CharacterAttackManager__RecalculateDamage
                          (__this_00);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_1806d9a8b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d9850


void Unlockables_Genetics_Minimalist_GeneticRuntimeLogic__AdjustEmptySlotsMultipliers
               (Unlockables_Genetics_Minimalist_GeneticRuntimeLogic_o *__this,
               World_Characters_PlayerCharacter_o *playerCharacter,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  Unlockables_Genetics_Minimalist_GeneticData_o *pUVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_01;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  longlong *plVar8;
  World_Stats_PlayerStats_o *pWVar9;
  byte bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (DAT_184bde6aa == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Minimalist_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    DAT_184bde6aa = '\x01';
  }
  if (playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) {
    plVar8 = (longlong *)
             (*(playerCharacter->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (playerCharacter,
                        (playerCharacter->klass->vtable)._105_get_EvolutionHandler.method);
    if (plVar8 != (longlong *)0x0) {
      bVar10 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
      if (((bVar10 <= *(byte *)(*plVar8 + 0x130)) &&
          (*(EvolutionHandler_c **)(*(longlong *)(*plVar8 + 200) + -8 + (ulonglong)bVar10 * 8) ==
           EvolutionHandler_TypeInfo)) &&
         ((World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)plVar8[0x24] !=
          (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)) {
        __this_00 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)plVar8[0x23];
        bVar3 = World_Evolutions_Abilities_Dashes_CharacterDashManager__HasValidDashEquipped
                          ((World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)plVar8[0x24]);
        if (__this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
          bVar4 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                            (__this_00,1);
          bVar5 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                            (__this_00,2);
          bVar6 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                            (__this_00,3);
          bVar10 = !bVar3 + !bVar4 + !bVar5 + !bVar6;
          pWVar9 = World_Stats_PlayerStats__get_Instance();
          pUVar1 = this->super._data;
          if (pUVar1 != (Unlockables_Genetics_Minimalist_GeneticData_o *)0x0) {
            fVar15 = (float)bVar10 * (pUVar1->fields)._progressMultiplierPerEmptySlot;
            fVar14 = fVar15 - this->_currentProgressModifier;
            fVar12 = ABS(fVar14);
            if (ABS(fVar14) <= 0.0) {
              fVar12 = 0.0;
            }
            fVar11 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
            fVar13 = fVar12 * 1e-06;
            if (fVar12 * 1e-06 <= fVar11) {
              fVar13 = fVar11;
            }
            if (fVar13 <= ABS(0.0 - fVar14)) {
              this->_currentProgressModifier = fVar15;
              if ((pWVar9 == (World_Stats_PlayerStats_o *)0x0) ||
                 (__this_01 = (pWVar9->fields).ProgressGainMultiplier,
                 __this_01 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
              goto LAB_1806d9a8b;
              World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                        (__this_01,fVar14 + (__this_01->fields)._currentPercentageValue);
            }
            pUVar1 = this->super._data;
            if (pUVar1 != (Unlockables_Genetics_Minimalist_GeneticData_o *)0x0) {
              fVar15 = (float)bVar10 * (pUVar1->fields)._damageMultiplierPerEmptySlot;
              fVar14 = fVar15 - this->_currentDamageModifier;
              cVar7 = FUN_18058b250(fVar14);
              if (cVar7 == '\0') {
                this->_currentDamageModifier = fVar15;
                (__this_00->fields)._GlobalAttackDamageMultiplier_k__BackingField =
                     fVar14 + (__this_00->fields)._GlobalAttackDamageMultiplier_k__BackingField;
                World_Evolutions_Abilities_Attacks_CharacterAttackManager__RecalculateDamage
                          (__this_00);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_1806d9a8b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d9dc0


void Unlockables_Genetics_Minimalist_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Minimalist_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde6ab == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Minimalist_GeneticData>__ctor__)
    ;
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde6ab = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


