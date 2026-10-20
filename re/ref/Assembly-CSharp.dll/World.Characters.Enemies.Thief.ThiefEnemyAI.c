// RVA 0x734730


bool World_Characters_Enemies_Thief_ThiefEnemyAI__get_IsHoldingFood
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar3;
  System_Func_T__o *pSVar4;
  code *pcVar5;
  undefined1 uVar6;
  
  pWVar1 = this->_aiDetectionController;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar2 = (pWVar1->fields).TriggerWhenBehaviourTreeReady,
     pTVar2 != (TriggerWhenReadyEvent_o *)0x0)) {
    if ((pTVar2->fields).super._IsReady_k__BackingField == false) {
      return false;
    }
    pBVar3 = this->_hasFoodInHandBtVar;
    if (pBVar3 != (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
      if ((pBVar3->fields).super.mGetter == (System_Func_T__o *)0x0) {
        return (pBVar3->fields).super.mValue;
      }
      pSVar4 = (pBVar3->fields).super.mGetter;
      uVar6 = (*(code *)(pSVar4->fields).super.super.invoke_impl)
                        ((pSVar4->fields).super.super.method_code,
                         (pSVar4->fields).super.super.method);
      return (bool)uVar6;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x734700


bool World_Characters_Enemies_Thief_ThiefEnemyAI__get_HasInitialisedBt
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  pWVar1 = this->_aiDetectionController;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar2 = (pWVar1->fields).TriggerWhenBehaviourTreeReady,
     pTVar2 != (TriggerWhenReadyEvent_o *)0x0)) {
    return (pTVar2->fields).super._IsReady_k__BackingField;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x733610


void World_Characters_Enemies_Thief_ThiefEnemyAI__Start
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  AK_Wwise_Switch_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar2;
  World_AI_AIDetectionController_GetCurrentFoodItemOverrideCallbackDelegate_o *pWVar3;
  UnityEngine_GameObject_o *gameObject;
  Il2CppObject *pIVar4;
  longlong lVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_02;
  
  if (cRam0000000184bde945 == '\0') {
    il2cpp_init_metadata(&System_Action<EAppliedStatus>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
    il2cpp_init_metadata(&
                  World_AI_AIDetectionController_GetCurrentFoodItemOverrideCallbackDelegate_TypeInfo
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Characters_Enemies_Thief_ThiefEnemyAI_OnDeath__);
    il2cpp_init_metadata(&Method_World_Characters_Enemies_Thief_ThiefEnemyAI_OnStatusAdded__);
    il2cpp_init_metadata(&Method_World_Characters_Enemies_Thief_ThiefEnemyAI_PickBestFoodTarget__);
    cRam0000000184bde945 = '\x01';
  }
  pWVar1 = this->_aiDetectionController;
  pWVar3 = (World_AI_AIDetectionController_GetCurrentFoodItemOverrideCallbackDelegate_o *)
           func_0x00018044fd60(
                              World_AI_AIDetectionController_GetCurrentFoodItemOverrideCallbackDelegate_TypeInfo
                              );
  World_AI_AIDetectionController_GetCurrentFoodItemOverrideCallbackDelegate___ctor();
  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
    (pWVar1->fields).GetCurrentFoodItemOverrideCallbackOverride = pWVar3;
    func_0x00018044ee10(&(pWVar1->fields).GetCurrentFoodItemOverrideCallbackOverride);
    __this_00 = this->_emptyHandsAudioState;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_00 != (AK_Wwise_Switch_o *)0x0) {
      AK_Wwise_Switch__SetValue(__this_00,gameObject);
      pWVar1 = this->_aiDetectionController;
      if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
        if ((pWVar1->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
        {
          pIVar4 = UnityEngine_Component__GetComponent<object>
                             ((UnityEngine_Component_o *)pWVar1,
                              _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
          (pWVar1->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar4;
          func_0x00018044ee10(&(pWVar1->fields).__enemyCharacter,pIVar4);
        }
        if ((pWVar1->fields).__enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
        {
          lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
          if (lVar5 != 0) {
            pSVar7 = *(System_Delegate_o **)(lVar5 + 0x168);
            pSVar6 = (System_Delegate_o *)
                     func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo
                                        );
            System_Threading_ParameterizedThreadStart___ctor();
            pSVar7 = System_Delegate__Combine(pSVar7,pSVar6);
            if (pSVar7 == (System_Delegate_o *)0x0) {
              *(undefined8 *)(lVar5 + 0x168) = 0;
            }
            else {
              pSVar6 = (System_Delegate_o *)0x0;
              if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar7->klass ==
                  MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
                pSVar6 = pSVar7;
              }
              if (pSVar6 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar7,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              *(System_Delegate_o **)(lVar5 + 0x168) = pSVar6;
              pSVar6 = (System_Delegate_o *)0x0;
              if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar7->klass ==
                  MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
                pSVar6 = pSVar7;
              }
              if (pSVar6 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar7,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
            }
            func_0x00018044ee10(lVar5 + 0x168);
            pWVar1 = this->_aiDetectionController;
            if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
              __this_01 = this->_eventBinder;
              if ((pWVar1->fields).__enemyCharacter ==
                  (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                pIVar4 = UnityEngine_Component__GetComponent<object>
                                   ((UnityEngine_Component_o *)pWVar1,
                                    _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
                (pWVar1->fields).__enemyCharacter =
                     (World_Characters_Enemies_IEnemyCharacter_o *)pIVar4;
                func_0x00018044ee10(&(pWVar1->fields).__enemyCharacter,pIVar4);
              }
              if ((pWVar1->fields).__enemyCharacter !=
                  (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                lVar5 = FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
                if (lVar5 != 0) {
                  source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar5 + 0x78);
                  __this_02 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                               *)func_0x00018044fd60(System_Action<EAppliedStatus>_TypeInfo);
                  System_Action<int>___ctor
                            (__this_02,(Il2CppObject *)__this,
                             _Method_World_Characters_Enemies_Thief_ThiefEnemyAI_OnStatusAdded__);
                  if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (__this_01,source,(System_Action_T0__T1__T2__T3__o *)__this_02,false,
                               1000,_Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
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


// RVA 0x732d00


void World_Characters_Enemies_Thief_ThiefEnemyAI__OnDestroy
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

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


// RVA 0x732e50


void World_Characters_Enemies_Thief_ThiefEnemyAI__OnEnable
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  World_AI_AIDetectionController_o *pWVar7;
  TriggerWhenReadyEvent_o *pTVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  System_Action_o *pSVar12;
  System_Action_o **ppSVar13;
  uint uVar14;
  undefined8 unaff_RDI;
  ulonglong uVar15;
  longlong lVar16;
  bool bVar17;
  
  pWVar7 = this->_aiDetectionController;
  if (pWVar7 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x000180732ede:
    /*NullRef*/ THROW();
    return;
  }
  pTVar8 = (pWVar7->fields).TriggerWhenBehaviourTreeReady;
  pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar8 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x000180732ede;
  lVar16 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar8->fields).super._IsReady_k__BackingField != false) {
    if (pSVar12 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar12->fields).super.super.invoke_impl)
                ((pSVar12->fields).super.super.method_code,(pSVar12->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar8->fields)._callbacks;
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
    pSVar6->m_Items[(int)uVar3] = pSVar12;
    ppSVar13 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar14 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar14) {
    if (pSVar6->max_length == 0) {
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      uVar10 = 4;
LAB_180e9f72f:
      uVar11 = uVar10;
    }
    else {
      uVar10 = (int)pSVar6->max_length * 2;
      uVar11 = 0x7fefffff;
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      if (uVar10 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar14 <= (int)uVar11) {
      uVar14 = uVar11;
    }
    func_0x0001800324b0(pSVar5,uVar14,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0xf0),
                        lVar16,unaff_RDI);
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
  pSVar6->m_Items[(int)uVar3] = pSVar12;
  ppSVar13 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar15 = (ulonglong)((uint)((ulonglong)ppSVar13 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar15 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar15 * 8 + 0x184c42760);
      LOCK();
      bVar17 = uVar4 == *puVar2;
      if (bVar17) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar13 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar17);
  }
  return;
}


// RVA 0x732d30


void World_Characters_Enemies_Thief_ThiefEnemyAI__OnDisable
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_AI_AIDetectionController_o *pWVar4;
  TriggerWhenReadyEvent_o *pTVar5;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar6;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar7;
  ulonglong uVar8;
  bool bVar9;
  
  World_Characters_Enemies_Thief_ThiefEnemyAI__TryDropFood(__this);
  pWVar4 = this->_aiDetectionController;
  if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
    (pWVar4->fields)._CanSwitchFoodTargets_k__BackingField = true;
    pWVar4 = this->_aiDetectionController;
    if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
       (pTVar5 = (pWVar4->fields).TriggerWhenBehaviourTreeReady,
       pTVar5 != (TriggerWhenReadyEvent_o *)0x0)) {
      if ((pTVar5->fields).super._IsReady_k__BackingField == false) {
SUB_18044ee10:
        ppBVar1 = &this->_isBraveEnoughToGoForFoodBtVar;
        this->_isBraveEnoughToGoForFoodBtVar =
             (BehaviorDesigner_Runtime_SharedBool_o *)0x0;
        if (_DAT_184bfa5b8 != 0) {
          uVar8 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
          do {
            uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
            puVar2 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
            LOCK();
            bVar9 = uVar3 == *puVar2;
            if (bVar9) {
              *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
            }
            UNLOCK();
          } while (!bVar9);
        }
        return;
      }
      pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
               this->_isBraveEnoughToGoForFoodBtVar;
      if (pBVar6 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                  (pBVar6,false,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
        pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                 this->_hasFoodInHandBtVar;
        if (pBVar6 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                    (pBVar6,false,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__)
          ;
          __this_00 = this->_closestPredatorBtVar;
          if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
            BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)0x0
                       ,_Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
            goto SUB_18044ee10;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x732b50


void World_Characters_Enemies_Thief_ThiefEnemyAI__OnAiBtReady
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  float fVar1;
  World_AI_AIDetectionController_o *pWVar2;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *__this_00;
  World_Characters_Enemies_Thief_ThiefBraveryData_o *pWVar3;
  System_Action_T__o *pSVar4;
  code *pcVar5;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar6;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar7;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar8;
  
  if (cRam0000000184bde948 == '\0') {
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__)
    ;
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                 );
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObject>__
                 );
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
    il2cpp_init_metadata(&Str_HasFoodInHand);
    il2cpp_init_metadata(&Str_DistanceToDropFoodToPlayerWhenCharmed);
    il2cpp_init_metadata(&Str_ClosestPredator);
    il2cpp_init_metadata(&Str_IsBraveEnoughToGoForFood);
    il2cpp_init_metadata(&Str_ProximityToFleeFromTargetWithFoodInHand);
    cRam0000000184bde948 = '\x01';
  }
  pWVar2 = this->_aiDetectionController;
  if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_00 = (pWVar2->fields)._behaviourTreeWrapper,
     __this_00 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
    pBVar6 = (BehaviorDesigner_Runtime_SharedBool_o *)
             AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                       (__this_00,_Str_IsBraveEnoughToGoForFood,
                        _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__
                       );
    this->_isBraveEnoughToGoForFoodBtVar = pBVar6;
    func_0x00018044ee10(&this->_isBraveEnoughToGoForFoodBtVar,pBVar6);
    pBVar6 = (BehaviorDesigner_Runtime_SharedBool_o *)
             AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                       (__this_00,_Str_HasFoodInHand,
                        _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__
                       );
    this->_hasFoodInHandBtVar = pBVar6;
    func_0x00018044ee10(&this->_hasFoodInHandBtVar,pBVar6);
    pBVar7 = (BehaviorDesigner_Runtime_SharedGameObject_o *)
             AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                       (__this_00,_Str_ClosestPredator,
                        _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObject>__
                       );
    this->_closestPredatorBtVar = pBVar7;
    func_0x00018044ee10(&this->_closestPredatorBtVar,pBVar7);
    pBVar8 = (BehaviorDesigner_Runtime_SharedFloat_o *)
             AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                       (__this_00,_Str_ProximityToFleeFromTargetWithFoodInHand,
                        _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                       );
    this->_proximityToFleeFromTargetWithFoodInHandBtVar = pBVar8;
    func_0x00018044ee10(&this->_proximityToFleeFromTargetWithFoodInHandBtVar,pBVar8);
    pBVar8 = (BehaviorDesigner_Runtime_SharedFloat_o *)
             AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                       (__this_00,_Str_DistanceToDropFoodToPlayerWhenCharmed,
                        _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                       );
    this->_distanceToDropFoodToPlayerWhenCharmedBtVar = pBVar8;
    func_0x00018044ee10(&this->_distanceToDropFoodToPlayerWhenCharmedBtVar,pBVar8);
    pWVar3 = this->_braveryData;
    if ((pWVar3 != (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) &&
       (pBVar8 = this->_distanceToDropFoodToPlayerWhenCharmedBtVar,
       pBVar8 != (BehaviorDesigner_Runtime_SharedFloat_o *)0x0)) {
      fVar1 = (pWVar3->fields)._distanceToDropFoodToPlayerWhenCharmed;
      if ((pBVar8->fields).super.mSetter == (System_Action_T__o *)0x0) {
        (pBVar8->fields).super.mValue = fVar1;
        return;
      }
      pSVar4 = (pBVar8->fields).super.mSetter;
      if (pSVar4 != (System_Action_T__o *)0x0) {
                                                (*(code *)(pSVar4->fields).super.super.invoke_impl)
                  ((pSVar4->fields).super.super.method_code,fVar1,
                   (pSVar4->fields).super.super.method);
        return;
      }
      FUN_18044fdc0(pBVar8,fVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__)
      ;
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x734340


void World_Characters_Enemies_Thief_ThiefEnemyAI__Update
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  World_Characters_Enemies_Thief_ThiefBraveryData_o *pWVar3;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  World_Items_ISeeminglyEdibleItem_o *pWVar4;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  UnityEngine_Transform_o *pUVar9;
  Il2CppObject *value;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  float fVar12;
  int32_t aiStackX_8 [2];
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pWVar1 = this->_aiDetectionController;
  aiStackX_8[0] = 0;
  if ((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
     (pTVar2 = (pWVar1->fields).TriggerWhenBehaviourTreeReady,
     pTVar2 == (TriggerWhenReadyEvent_o *)0x0)) goto code_r0x00018073467b;
  if ((pTVar2->fields).super._IsReady_k__BackingField == false) {
    return;
  }
  pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  pWVar3 = this->_braveryData;
  if (pWVar3 == (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) goto code_r0x00018073467b;
  bVar7 = World_Characters_Enemies_Thief_ThiefEnemyAI__TryGetClosestEnemyPredatorToTarget
                    (__this,pUVar9,(pWVar3->fields)._maxDistanceFromSelfToEnemyConsideration,
                     &this->_closestPredatorToUs,
                     &this->_closestPredatorDistanceToUs,aiStackX_8);
  __this_00 = this->_closestPredatorBtVar;
  if (bVar7) {
    if ((this->_closestPredatorToUs == (World_Characters_IAttackableEntity_o *)0x0) ||
       (value = (Il2CppObject *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
       __this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)) goto code_r0x00018073467b;
  }
  else {
    if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x00018073467b;
    value = (Il2CppObject *)0x0;
  }
  BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,value,
             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018073467b;
  pWVar4 = (pWVar1->fields)._CurrentFoodTarget_k__BackingField;
  if (pWVar4 != this->_currentFoodTarget) {
    this->_currentFoodTarget = pWVar4;
    func_0x00018044ee10(&this->_currentFoodTarget);
    this->_timeSinceFocusingOnCurrentFood = 0.0;
  }
  pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->_hasFoodInHandBtVar;
  if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) goto code_r0x00018073467b;
  bVar7 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                    (pBVar5,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018073467b;
  pWVar4 = (pWVar1->fields)._CurrentFoodTarget_k__BackingField;
  if (bVar7) {
    if (pWVar4 != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
      __this_01 = (UnityEngine_GameObject_o *)FUN_180003600(1);
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018073467b;
      bVar8 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
      if (bVar8) goto code_r0x00018073451b;
    }
    World_Characters_Enemies_Thief_ThiefEnemyAI__TryDropFood(__this);
  }
  else {
code_r0x00018073451b:
    if (pWVar4 == (World_Items_ISeeminglyEdibleItem_o *)0x0 || bVar7) {
      if (pWVar4 != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
        pWVar1 = this->_aiDetectionController;
        if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
           ((pWVar1->fields)._CurrentFoodTarget_k__BackingField !=
            (World_Items_ISeeminglyEdibleItem_o *)0x0)) {
          __this_02 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
          pUVar9 = this->_holdingFoodTarget;
          if ((pUVar9 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar10 = UnityEngine_Transform__get_position(aUStack_28,pUVar9),
             __this_02 != (UnityEngine_Transform_o *)0x0)) {
            UStack_38.x = (pUVar10->fields).x;
            UStack_38.y = (pUVar10->fields).y;
            UStack_38.z = (pUVar10->fields).z;
            UnityEngine_Transform__set_position
                      (__this_02,(UnityEngine_Vector3_o *)&UStack_38);
            return;
          }
        }
code_r0x00018073467b:
        /*NullRef*/ THROW();
        return;
      }
    }
    else {
      fVar12 = this->_timeSinceFocusingOnCurrentFood;
      fVar11 = UnityEngine_Time__get_deltaTime();
      this->_timeSinceFocusingOnCurrentFood = fVar11 + fVar12;
      if ((this->_isBraveryStateDirty != false) ||
         (fVar12 = UnityEngine_Time__get_time(),
         this->_timeToNextRecalculateBravery <= fVar12)) {
        fVar12 = UnityEngine_Time__get_time();
        this->_isBraveryStateDirty = false;
        this->_timeToNextRecalculateBravery =
             fVar12 + this->_recalculateBraveryScorePeriod;
        fVar12 = World_Characters_Enemies_Thief_ThiefEnemyAI__CalculateBraveryScore
                           (__this);
        pWVar1 = this->_aiDetectionController;
        this->_lastBraveryScore = fVar12;
        if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
          fVar12 = World_Characters_Enemies_Thief_ThiefEnemyAI__CalculateFoodScore
                             (__this,(pWVar1->fields)._CurrentFoodTarget_k__BackingField);
          pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                   this->_isBraveEnoughToGoForFoodBtVar;
          this->_lastFoodCostToGoFor = fVar12;
          if (pBVar5 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
            BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                      (pBVar5,fVar12 < this->_lastBraveryScore,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
            return;
          }
        }
        goto code_r0x00018073467b;
      }
    }
  }
  return;
}


// RVA 0x732cf0


void World_Characters_Enemies_Thief_ThiefEnemyAI__OnDeath
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,
               MoreMountains_TopDownEngine_Health_o *affectedHealth,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  World_AI_AIDetectionController_o *pWVar4;
  TriggerWhenReadyEvent_o *pTVar5;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar6;
  World_Items_ISeeminglyEdibleItem_o *pWVar7;
  UnityEngine_Transform_o *__this_00;
  AK_Wwise_Switch_o *__this_01;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  UnityEngine_Object_o *exists;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  World_Characters_IStatCharacter_o *pWVar13;
  UnityEngine_GameObject_o *gameObject;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  bVar9 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (bVar9) {
    return;
  }
  pWVar4 = this->_aiDetectionController;
  if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar5 = (pWVar4->fields).TriggerWhenBehaviourTreeReady,
     pTVar5 != (TriggerWhenReadyEvent_o *)0x0)) {
    if ((pTVar5->fields).super._IsReady_k__BackingField == false) {
      return;
    }
    pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->_hasFoodInHandBtVar
    ;
    if (pBVar6 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      bVar9 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (pBVar6,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
      if (!bVar9) {
        return;
      }
      pWVar4 = this->_aiDetectionController;
      if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
        pWVar7 = (pWVar4->fields)._CurrentFoodTarget_k__BackingField;
        if (pWVar7 != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
          cVar10 = FUN_1800043c0(9,World_Items_ISeeminglyEdibleItem_TypeInfo,pWVar7,
                                 this->_aiDetectionController);
          if (cVar10 == '\0') {
            return;
          }
          exists = (UnityEngine_Object_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo,pWVar7);
          bVar9 = UnityEngine_Object__op_Implicit(exists);
          if (bVar9) {
            pUVar11 = this->_holdingFoodTarget;
            bVar9 = UnityEngine_Object__op_Implicit
                              ((UnityEngine_Object_o *)pUVar11);
            if (bVar9) {
              pUVar11 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
              if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_180733dc2;
              pUVar12 = UnityEngine_Transform__get_position(&UStack_58,pUVar11);
              __this_00 = this->_holdingFoodTarget;
              if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_180733dc2;
              fVar1 = (pUVar12->fields).x;
              fVar2 = (pUVar12->fields).y;
              fVar3 = (pUVar12->fields).z;
              pUVar12 = UnityEngine_Transform__get_localPosition
                                  (aUStack_48,__this_00);
              UStack_58.fields.x = fVar1 - (pUVar12->fields).x;
              UStack_58.fields.y = fVar2 - (pUVar12->fields).y;
              UStack_58.fields.z = fVar3 - (pUVar12->fields).z;
              UnityEngine_Transform__set_position(pUVar11,&UStack_58);
            }
          }
        }
        pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                 this->_hasFoodInHandBtVar;
        if (pBVar6 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                    (pBVar6,false,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__)
          ;
          pWVar4 = this->_aiDetectionController;
          if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
             (pWVar13 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar4)
             , pWVar13 != (World_Characters_IStatCharacter_o *)0x0)) {
            FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar13,0);
            this->_previousFoodParentTransform = (UnityEngine_Transform_o *)0x0;
            func_0x00018044ee10(&this->_previousFoodParentTransform);
            pWVar4 = this->_aiDetectionController;
            this->_isBraveryStateDirty = true;
            if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
              (pWVar4->fields)._CanSwitchFoodTargets_k__BackingField = true;
              __this_01 = this->_emptyHandsAudioState;
              gameObject = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this);
              if (__this_01 != (AK_Wwise_Switch_o *)0x0) {
                AK_Wwise_Switch__SetValue(__this_01,gameObject);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180733dc2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x732ad0


bool World_Characters_Enemies_Thief_ThiefEnemyAI__IsWorthRiskingLifeOverFood
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,
               World_Items_ISeeminglyEdibleItem_o *food,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  
  if (food != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
    iVar3 = FUN_180003600(2,World_Items_ISeeminglyEdibleItem_TypeInfo,food);
    if (1 < iVar3) {
      return true;
    }
    iVar3 = FUN_180003600(3,World_Items_ISeeminglyEdibleItem_TypeInfo,food);
    return 1 < iVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x734180


bool World_Characters_Enemies_Thief_ThiefEnemyAI__TryPickupFood
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  World_Items_ISeeminglyEdibleItem_o *pWVar3;
  World_Characters_Enemies_Thief_ThiefBraveryData_o *pWVar4;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  AK_Wwise_Switch_o *__this_02;
  code *pcVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  World_Characters_IStatCharacter_o *pWVar9;
  UnityEngine_GameObject_o *gameObject;
  
  pWVar1 = this->_aiDetectionController;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar2 = (pWVar1->fields).TriggerWhenBehaviourTreeReady,
     pTVar2 != (TriggerWhenReadyEvent_o *)0x0)) {
    if ((pTVar2->fields).super._IsReady_k__BackingField == false) {
      return false;
    }
    pWVar3 = (pWVar1->fields)._CurrentFoodTarget_k__BackingField;
    if (pWVar3 != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
      iVar8 = FUN_180003600(2,World_Items_ISeeminglyEdibleItem_TypeInfo,pWVar3);
      if ((iVar8 < 2) &&
         (iVar8 = FUN_180003600(3,World_Items_ISeeminglyEdibleItem_TypeInfo,pWVar3), iVar8 < 2)) {
        return false;
      }
      cVar6 = FUN_1800043c0(8,World_Items_ISeeminglyEdibleItem_TypeInfo,pWVar3,
                            this->_aiDetectionController);
      if (cVar6 == '\0') {
        return false;
      }
      pWVar4 = this->_braveryData;
      if ((pWVar4 != (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) &&
         (__this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                      this->_proximityToFleeFromTargetWithFoodInHandBtVar,
         __this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)) {
        BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                  (__this_00,(pWVar4->fields)._proximityToStartToFleeFromTargetWithFoodInHand,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
        __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                    this->_hasFoodInHandBtVar;
        if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                    (__this_01,true,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
          pWVar1 = this->_aiDetectionController;
          if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
             (pWVar9 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar1),
             pWVar9 != (World_Characters_IStatCharacter_o *)0x0)) {
            FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar9,1);
            __this_02 = this->_holdingItemInHandsAudioState;
            gameObject = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this);
            if (__this_02 != (AK_Wwise_Switch_o *)0x0) {
              AK_Wwise_Switch__SetValue(__this_02,gameObject);
              pWVar1 = this->_aiDetectionController;
              if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
                (pWVar1->fields)._CanSwitchFoodTargets_k__BackingField = false;
                return true;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x733b00


bool World_Characters_Enemies_Thief_ThiefEnemyAI__TryDropFood
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  World_AI_AIDetectionController_o *pWVar4;
  TriggerWhenReadyEvent_o *pTVar5;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar6;
  World_Items_ISeeminglyEdibleItem_o *pWVar7;
  UnityEngine_Transform_o *__this_00;
  AK_Wwise_Switch_o *__this_01;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  undefined1 uVar11;
  UnityEngine_Object_o *exists;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  World_Characters_IStatCharacter_o *pWVar14;
  UnityEngine_GameObject_o *gameObject;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  bVar9 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (bVar9) {
    return false;
  }
  pWVar4 = this->_aiDetectionController;
  if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar5 = (pWVar4->fields).TriggerWhenBehaviourTreeReady,
     pTVar5 != (TriggerWhenReadyEvent_o *)0x0)) {
    if ((pTVar5->fields).super._IsReady_k__BackingField == false) {
      return false;
    }
    pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->_hasFoodInHandBtVar
    ;
    if (pBVar6 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      bVar9 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (pBVar6,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
      if (!bVar9) {
        return false;
      }
      pWVar4 = this->_aiDetectionController;
      if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
        pWVar7 = (pWVar4->fields)._CurrentFoodTarget_k__BackingField;
        if (pWVar7 != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
          cVar10 = FUN_1800043c0(9,World_Items_ISeeminglyEdibleItem_TypeInfo,pWVar7,
                                 this->_aiDetectionController);
          if (cVar10 == '\0') {
            return false;
          }
          exists = (UnityEngine_Object_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo,pWVar7);
          bVar9 = UnityEngine_Object__op_Implicit(exists);
          if (bVar9) {
            pUVar12 = this->_holdingFoodTarget;
            bVar9 = UnityEngine_Object__op_Implicit
                              ((UnityEngine_Object_o *)pUVar12);
            if (bVar9) {
              pUVar12 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
              if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_180733dc2;
              pUVar13 = UnityEngine_Transform__get_position(&UStack_58,pUVar12);
              __this_00 = this->_holdingFoodTarget;
              if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_180733dc2;
              fVar1 = (pUVar13->fields).x;
              fVar2 = (pUVar13->fields).y;
              fVar3 = (pUVar13->fields).z;
              pUVar13 = UnityEngine_Transform__get_localPosition
                                  (aUStack_48,__this_00);
              UStack_58.fields.x = fVar1 - (pUVar13->fields).x;
              UStack_58.fields.y = fVar2 - (pUVar13->fields).y;
              UStack_58.fields.z = fVar3 - (pUVar13->fields).z;
              UnityEngine_Transform__set_position(pUVar12,&UStack_58);
            }
          }
        }
        pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                 this->_hasFoodInHandBtVar;
        if (pBVar6 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                    (pBVar6,false,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__)
          ;
          pWVar4 = this->_aiDetectionController;
          if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
             (pWVar14 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar4)
             , pWVar14 != (World_Characters_IStatCharacter_o *)0x0)) {
            FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar14,0);
            this->_previousFoodParentTransform = (UnityEngine_Transform_o *)0x0;
            func_0x00018044ee10(&this->_previousFoodParentTransform);
            pWVar4 = this->_aiDetectionController;
            this->_isBraveryStateDirty = true;
            if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
              (pWVar4->fields)._CanSwitchFoodTargets_k__BackingField = true;
              __this_01 = this->_emptyHandsAudioState;
              gameObject = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this);
              if (__this_01 != (AK_Wwise_Switch_o *)0x0) {
                AK_Wwise_Switch__SetValue(__this_01,gameObject);
                return true;
              }
            }
          }
        }
      }
    }
  }
LAB_180733dc2:
  /*NullRef*/ THROW();
  return (bool)uVar11;
}


// RVA 0x733920


bool World_Characters_Enemies_Thief_ThiefEnemyAI__TryConsumeCurrentFood
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  World_AI_AIDetectionController_o *pWVar1;
  World_Items_ISeeminglyEdibleItem_o *pWVar2;
  World_Items_ISeeminglyEdibleItem_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  ushort uVar8;
  ushort uVar13;
  int iVar9;
  Il2CppObject *pIVar10;
  VirtualInvokeData *pVVar11;
  undefined8 *puVar12;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
              this->_hasFoodInHandBtVar;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    bVar6 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (!bVar6) {
      return false;
    }
    pWVar1 = this->_aiDetectionController;
    if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
      pWVar2 = (pWVar1->fields)._CurrentFoodTarget_k__BackingField;
      World_Characters_Enemies_Thief_ThiefEnemyAI__TryDropFood(__this);
      if (pWVar2 != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
        pWVar1 = this->_aiDetectionController;
        if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180733aef;
        pIVar10 = UnityEngine_Component__GetComponentInChildren<object>
                            ((UnityEngine_Component_o *)pWVar1,
                             _Method_UnityEngine_Component_GetComponentInChildren<EdibleItemConsumer>__
                            );
code_r0x0001807339d0:
        pWVar3 = pWVar2->klass;
        uVar13 = 0;
        uVar8._0_1_ = (pWVar3->_2).rank;
        uVar8._1_1_ = (pWVar3->_2).minimumAlignment;
        if (uVar8 != 0) {
          pIVar4 = (pWVar3->_1).interfaceOffsets;
          do {
            if (pIVar4[uVar13].interfaceType ==
                (Il2CppClass *)World_Items_ISeeminglyEdibleItem_TypeInfo) {
              pVVar11 = pWVar3->vtable + (pIVar4[uVar13].offset + 1);
              goto code_r0x000180733a19;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar8);
        }
        pVVar11 = (VirtualInvokeData *)
                  FUN_18044cf50(pWVar2,World_Items_ISeeminglyEdibleItem_TypeInfo,1);
code_r0x000180733a19:
        iVar9 = (*pVVar11->methodPtr)(pWVar2,pVVar11->method);
        if (iVar9 != 2) {
          pWVar3 = pWVar2->klass;
          uVar8 = 0;
          uVar13._0_1_ = (pWVar3->_2).rank;
          uVar13._1_1_ = (pWVar3->_2).minimumAlignment;
          if (uVar13 != 0) {
            pIVar4 = (pWVar3->_1).interfaceOffsets;
            do {
              if (pIVar4[uVar8].interfaceType ==
                  (Il2CppClass *)World_Items_ISeeminglyEdibleItem_TypeInfo) {
                (*pWVar3->vtable[pIVar4[uVar8].offset + 5].methodPtr)
                          (pWVar2,pIVar10,pWVar3->vtable[pIVar4[uVar8].offset + 5].method);
                goto code_r0x0001807339d0;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar13);
          }
          puVar12 = (undefined8 *)FUN_18044cf50(pWVar2,World_Items_ISeeminglyEdibleItem_TypeInfo,5);
          (*(code *)*puVar12)(pWVar2,pIVar10,puVar12[1]);
          goto code_r0x0001807339d0;
        }
      }
      return true;
    }
  }
code_r0x000180733aef:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x733570


void World_Characters_Enemies_Thief_ThiefEnemyAI__RecalculateWillGoForFood
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar2;
  System_Action_T__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  float fVar6;
  
  fVar6 = UnityEngine_Time__get_time();
  this->_isBraveryStateDirty = false;
  this->_timeToNextRecalculateBravery =
       fVar6 + this->_recalculateBraveryScorePeriod;
  fVar6 = World_Characters_Enemies_Thief_ThiefEnemyAI__CalculateBraveryScore
                    (__this);
  pWVar1 = this->_aiDetectionController;
  this->_lastBraveryScore = fVar6;
  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
    fVar6 = World_Characters_Enemies_Thief_ThiefEnemyAI__CalculateFoodScore
                      (__this,(pWVar1->fields)._CurrentFoodTarget_k__BackingField)
    ;
    pBVar2 = this->_isBraveEnoughToGoForFoodBtVar;
    this->_lastFoodCostToGoFor = fVar6;
    if (pBVar2 != (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
      bVar5 = fVar6 < this->_lastBraveryScore;
      if ((pBVar2->fields).super.mSetter == (System_Action_T__o *)0x0) {
        (pBVar2->fields).super.mValue = bVar5;
        return;
      }
      pSVar3 = (pBVar2->fields).super.mSetter;
      if (pSVar3 != (System_Action_T__o *)0x0) {
                                                (*(code *)(pSVar3->fields).super.super.invoke_impl)
                  ((pSVar3->fields).super.super.method_code,bVar5,
                   (pSVar3->fields).super.super.method);
        return;
      }
      FUN_18044fdc0(pBVar2,bVar5,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x732660


float World_Characters_Enemies_Thief_ThiefEnemyAI__CalculateBraveryScore
                (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  World_AI_PackBehaviour_PackEntity_o *__this_00;
  World_Characters_Enemies_Thief_ThiefBraveryData_o *pWVar1;
  UnityEngine_AnimationCurve_o *pUVar2;
  World_AI_AIDetectionController_o *pWVar3;
  World_Stats_AIStats_GeneralAiEntityStatsData_o *__this_01;
  code *pcVar4;
  int32_t iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  __this_00 = this->_packEntity;
  if (__this_00 != (World_AI_PackBehaviour_PackEntity_o *)0x0) {
    iVar5 = World_AI_PackBehaviour_PackEntity__get_CurrentPackSize(__this_00);
    pWVar1 = this->_braveryData;
    if ((pWVar1 != (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) &&
       (pUVar2 = (pWVar1->fields)._packSizeCurve, pUVar2 != (UnityEngine_AnimationCurve_o *)0x0)) {
      fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar2,(float)iVar5);
      if (this->_closestPredatorToUs == (World_Characters_IAttackableEntity_o *)0x0) {
        fVar9 = 0.0;
      }
      else {
        pWVar1 = this->_braveryData;
        if ((pWVar1 == (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) ||
           (pUVar2 = (pWVar1->fields)._nearestEnemyCurve,
           pUVar2 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x00018073282c;
        fVar8 = UnityEngine_AnimationCurve__Evaluate
                          (pUVar2,this->_closestPredatorDistanceToUs);
        if (this->_closestPredatorToUs == (World_Characters_IAttackableEntity_o *)0x0)
        goto code_r0x00018073282c;
        iVar6 = FUN_180003600(0);
        pWVar3 = this->_aiDetectionController;
        if ((pWVar3 == (World_AI_AIDetectionController_o *)0x0) ||
           (__this_01 = (pWVar3->fields)._generalStats,
           __this_01 == (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0))
        goto code_r0x00018073282c;
        iVar5 = World_Stats_AIStats_BasicAiFleeingStatsData__get_CowardlyApex
                          (__this_01);
        pWVar1 = this->_braveryData;
        if ((pWVar1 == (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) ||
           (pUVar2 = (pWVar1->fields)._apexRankCurve, pUVar2 == (UnityEngine_AnimationCurve_o *)0x0)
           ) goto code_r0x00018073282c;
        fVar9 = UnityEngine_AnimationCurve__Evaluate
                          (pUVar2,(float)((iVar6 - (pWVar3->fields)._additionalApexRankFromEndless)
                                         - iVar5));
        fVar9 = fVar9 * fVar8;
      }
      pWVar1 = this->_braveryData;
      if ((pWVar1 != (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) &&
         (pUVar2 = (pWVar1->fields)._timeFocusedOnFoodCurve,
         pUVar2 != (UnityEngine_AnimationCurve_o *)0x0)) {
        fVar8 = UnityEngine_AnimationCurve__Evaluate
                          (pUVar2,this->_timeSinceFocusingOnCurrentFood,(MethodInfo *)0x0
                          );
        fVar10 = UnityEngine_Time__get_time();
        pWVar3 = this->_aiDetectionController;
        if ((pWVar3 != (World_AI_AIDetectionController_o *)0x0) &&
           ((pWVar1 = this->_braveryData,
            pWVar1 != (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0 &&
            (pUVar2 = (pWVar1->fields)._timeSinceLastDamageCurve,
            pUVar2 != (UnityEngine_AnimationCurve_o *)0x0)))) {
          fVar10 = UnityEngine_AnimationCurve__Evaluate
                             (pUVar2,fVar10 - (pWVar3->fields).
                                              _TimeLastDamagedByEnemy_k__BackingField);
          if (fVar8 <= fVar10) {
            fVar10 = fVar8;
          }
          return fVar7 + fVar9 + fVar10;
        }
      }
    }
  }
code_r0x00018073282c:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  fVar7 = (float)(*pcVar4)();
  return fVar7;
}


// RVA 0x732840


float World_Characters_Enemies_Thief_ThiefEnemyAI__CalculateCurrentFoodCostToGoFor
                (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  World_Items_ISeeminglyEdibleItem_o *pWVar2;
  World_Characters_Enemies_Thief_ThiefBraveryData_o *pWVar3;
  General_FloatRarityMapping_o *__this_00;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  int32_t rarity;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  int32_t aiStackX_8 [2];
  float afStackX_10 [2];
  World_Characters_IAttackableEntity_o *pWStackX_20;
  UnityEngine_Vector3_o aUStack_58 [3];
  undefined *puStack_30;
  
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) {
    puStack_30 = &UNK_180732865;
    FUN_18044fdc0();
    pcVar4 = (code *)swi(3);
    fVar9 = (float)(*pcVar4)();
    return fVar9;
  }
  pWVar2 = (pWVar1->fields)._CurrentFoodTarget_k__BackingField;
  pWStackX_20 = (World_Characters_IAttackableEntity_o *)0x0;
  afStackX_10[0] = 0.0;
  aiStackX_8[0] = 0;
  if (pWVar2 != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
    pWVar3 = this->_braveryData;
    rarity = FUN_180003600(3,World_Items_ISeeminglyEdibleItem_TypeInfo,pWVar2);
    if (pWVar3 != (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) {
      __this_00 = (pWVar3->fields)._foodRarityCosts;
      if (__this_00 != (General_FloatRarityMapping_o *)0x0) {
        fVar9 = General_RarityMapping<float>__GetForRarity
                          ((General_RarityMapping_float__o *)__this_00,rarity,
                           _Method_General_RarityMapping<float>_GetForRarity__);
        __this_02 = (UnityEngine_Transform_o *)FUN_180003600(0);
        __this_03 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if (__this_03 != (UnityEngine_Transform_o *)0x0) {
          pUVar8 = UnityEngine_Transform__get_position(aUStack_58,__this_03);
          if (__this_02 != (UnityEngine_Transform_o *)0x0) {
            uVar6._0_4_ = (pUVar8->fields).x;
            uVar6._4_4_ = (pUVar8->fields).y;
            pUVar8 = UnityEngine_Transform__get_position(aUStack_58,__this_02);
            uVar5._0_4_ = (pUVar8->fields).x;
            uVar5._4_4_ = (pUVar8->fields).y;
            fVar10 = (float)FUN_1805a3020(uVar6,uVar5);
            pWVar3 = this->_braveryData;
            this->_distanceFromSelfToFood = fVar10;
            if ((pWVar3 != (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) &&
               (__this_01 = (pWVar3->fields)._ownDistanceToFoodModifierCurve,
               __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
              fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar10);
              pWVar3 = this->_braveryData;
              if (pWVar3 != (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) {
                if (this->_distanceFromSelfToFood <=
                    (pWVar3->fields)._maxDistanceFromFoodToStronglyPreferKeepingThis) {
                  fVar10 = fVar10 + (pWVar3->fields)._extraCostWhenOnTopOfFood;
                }
                bVar7 = World_Characters_Enemies_Thief_ThiefEnemyAI__TryGetClosestEnemyPredatorToTarget
                                  (__this,__this_02,
                                   (pWVar3->fields)._maxDistanceFromEnemyToFoodConsideration,
                                   &pWStackX_20,afStackX_10,aiStackX_8);
                pWVar3 = this->_braveryData;
                if (pWVar3 != (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) {
                  if (bVar7) {
                    afStackX_10[0] =
                         ((pWVar3->fields)._enemyDistanceToFoodModifier / (float)aiStackX_8[0]) *
                         afStackX_10[0];
                  }
                  else {
                    afStackX_10[0] = (pWVar3->fields)._easyFoodValue;
                  }
                  return fVar9 + fVar10 + afStackX_10[0];
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  fVar9 = (float)(*pcVar4)();
  return fVar9;
}


// RVA 0x732f00


World_Items_ISeeminglyEdibleItem_o *
World_Characters_Enemies_Thief_ThiefEnemyAI__PickBestFoodTarget
          (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,
          World_Items_ISeeminglyEdibleItem_o *currentTarget,float lookAngleOffset,MethodInfo *method
          )

{
  byte bVar1;
  ushort uVar2;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  World_Characters_Enemies_Thief_ThiefBraveryData_o *pWVar3;
  World_Characters_Enemies_EnemyCharmController_o *pWVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar6;
  System_Collections_Generic_List_ISeeminglyEdibleItem__c *pSVar7;
  Il2CppRuntimeInterfaceOffsetPair *pIVar8;
  World_Items_ISeeminglyEdibleItem_c *pWVar9;
  code *pcVar10;
  undefined8 uVar11;
  ushort uVar23;
  ushort uVar24;
  bool bVar12;
  bool bVar13;
  char cVar14;
  char cVar15;
  int iVar16;
  UnityEngine_GameObject_o *__this_01;
  longlong lVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Vector3_o *pUVar19;
  VirtualInvokeData *pVVar20;
  World_Items_ISeeminglyEdibleItem_o *food;
  World_AI_AIDetectionController_o *pWVar21;
  World_Items_ISeeminglyEdibleItem_o *pWVar22;
  uint uVar25;
  ulonglong uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 auStackX_8 [2];
  UnityEngine_Vector3_Fields aUStack_68 [5];
  
  auStackX_8[0] = 0;
  fVar27 = UnityEngine_Time__get_time();
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
              this->_hasFoodInHandBtVar;
  if (__this_00 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
  goto code_r0x00018073355f;
  bVar12 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                     (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
  if (bVar12) {
    this->_timeLastRecalculatedBestFood = fVar27;
    return currentTarget;
  }
  fVar30 = this->_timeLastRecalculatedBestFood;
  fVar28 = UnityEngine_Time__get_deltaTime();
  this->_timeLastRecalculatedBestFood = fVar28 + fVar30;
  if (currentTarget != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
    __this_01 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo,currentTarget);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018073355f;
    bVar12 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
    if (bVar12) {
      pWVar3 = this->_braveryData;
      if (pWVar3 == (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0)
      goto code_r0x00018073355f;
      if (fVar27 < (pWVar3->fields)._recalculatingBestFoodFrequency +
                   this->_timeLastRecalculatedBestFood) {
        return currentTarget;
      }
    }
  }
  pWVar21 = this->_aiDetectionController;
  if ((pWVar21 == (World_AI_AIDetectionController_o *)0x0) ||
     (pWVar4 = (pWVar21->fields)._enemyCharmController,
     pWVar4 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)) goto code_r0x00018073355f;
  bVar12 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed(pWVar4);
  if (bVar12) {
    pWVar21 = this->_aiDetectionController;
    if ((pWVar21 == (World_AI_AIDetectionController_o *)0x0) ||
       (pWVar4 = (pWVar21->fields)._enemyCharmController,
       pWVar4 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)) goto code_r0x00018073355f;
    bVar13 = World_Characters_Enemies_EnemyCharmController__get_IsCharmedByPlayer
                       (pWVar4);
    if (!bVar13) goto code_r0x000180733181;
    bVar13 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
    if (bVar13) {
      pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if ((pWVar5 == (World_Characters_PlayerCharacter_o *)0x0) ||
         (lVar17 = (*(pWVar5->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                             (pWVar5,(pWVar5->klass->vtable)._105_get_EvolutionHandler.method),
         lVar17 == 0)) goto code_r0x00018073355f;
      cVar14 = FUN_180004d50(7,World_Evolutions_IEvolutionHandler_TypeInfo,lVar17,0x310,auStackX_8);
    }
    else {
      cVar14 = '\0';
    }
code_r0x000180733189:
    pWVar21 = this->_aiDetectionController;
    if ((((pWVar21 == (World_AI_AIDetectionController_o *)0x0) ||
         (pWVar4 = (pWVar21->fields)._enemyCharmController,
         pWVar4 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)) ||
        (lVar17 = (*(pWVar4->klass->vtable)._5_get_CharmedBy.methodPtr)
                            (pWVar4,(pWVar4->klass->vtable)._5_get_CharmedBy.method), lVar17 == 0))
       || (pUVar18 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
          pUVar18 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018073355f;
    pUVar19 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_68,pUVar18);
    fVar27 = (pUVar19->fields).x;
    fVar30 = (pUVar19->fields).y;
  }
  else {
code_r0x000180733181:
    cVar14 = '\0';
    if (bVar12) goto code_r0x000180733189;
    fVar27 = 0.0;
    aUStack_68[0].x = 0.0;
    aUStack_68[0].y = 0.0;
    uVar11 = aUStack_68[0]._0_8_;
    aUStack_68[0].y = 0.0;
    aUStack_68[0].z = 0.0;
    fVar30 = aUStack_68[0].y;
    aUStack_68[0]._0_8_ = uVar11;
  }
  pWVar21 = this->_aiDetectionController;
  if ((pWVar21 != (World_AI_AIDetectionController_o *)0x0) &&
     (pSVar6 = (pWVar21->fields)._potentialFoodTargets,
     pSVar6 != (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0)) {
    fVar28 = 3.4028235e+38;
    pWVar22 = (World_Items_ISeeminglyEdibleItem_o *)0x0;
    uVar26 = 0;
    uVar25 = 0;
    do {
      pSVar7 = pSVar6->klass;
      uVar24._0_1_ = (pSVar7->_2).rank;
      uVar24._1_1_ = (pSVar7->_2).minimumAlignment;
      if (uVar24 != 0) {
        pIVar8 = (pSVar7->_1).interfaceOffsets;
        uVar23 = 0;
        do {
          if (pIVar8[uVar23].interfaceType ==
              (Il2CppClass *)
              System_Collections_Generic_IReadOnlyCollection<ISeeminglyEdibleItem>_TypeInfo) {
            pVVar20 = &(pSVar7->vtable)._0_Equals + pIVar8[uVar23].offset;
            goto code_r0x000180733286;
          }
          uVar23 = uVar23 + 1;
        } while (uVar23 < uVar24);
      }
      pVVar20 = (VirtualInvokeData *)
                FUN_18044cf50(pSVar6,
                              System_Collections_Generic_IReadOnlyCollection<ISeeminglyEdibleItem>_TypeInfo
                              ,0);
code_r0x000180733286:
      iVar16 = (*pVVar20->methodPtr)(pSVar6,pVVar20->method);
      if (iVar16 <= (int)uVar25) {
        return pWVar22;
      }
      pSVar7 = pSVar6->klass;
      uVar23._0_1_ = (pSVar7->_2).rank;
      uVar23._1_1_ = (pSVar7->_2).minimumAlignment;
      if (uVar23 != 0) {
        pIVar8 = (pSVar7->_1).interfaceOffsets;
        uVar24 = 0;
        do {
          if (pIVar8[uVar24].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IReadOnlyList<ISeeminglyEdibleItem>_TypeInfo
             ) {
            pVVar20 = &(pSVar7->vtable)._0_Equals + pIVar8[uVar24].offset;
            goto code_r0x0001807332e6;
          }
          uVar24 = uVar24 + 1;
        } while (uVar24 < uVar23);
      }
      pVVar20 = (VirtualInvokeData *)
                FUN_18044cf50(pSVar6,
                              System_Collections_Generic_IReadOnlyList<ISeeminglyEdibleItem>_TypeInfo
                              ,0);
code_r0x0001807332e6:
      food = (World_Items_ISeeminglyEdibleItem_o *)
             (*pVVar20->methodPtr)(pSVar6,uVar26,pVVar20->method);
      if (food == (World_Items_ISeeminglyEdibleItem_o *)0x0) break;
      pWVar9 = food->klass;
      uVar2._0_1_ = (pWVar9->_2).rank;
      uVar2._1_1_ = (pWVar9->_2).minimumAlignment;
      if (uVar2 != 0) {
        pIVar8 = (pWVar9->_1).interfaceOffsets;
        uVar24 = 0;
        do {
          if (pIVar8[uVar24].interfaceType ==
              (Il2CppClass *)World_Items_ISeeminglyEdibleItem_TypeInfo) {
            pVVar20 = pWVar9->vtable + (pIVar8[uVar24].offset + 4);
            goto code_r0x000180733349;
          }
          uVar24 = uVar24 + 1;
        } while (uVar24 < uVar2);
      }
      pVVar20 = (VirtualInvokeData *)FUN_18044cf50(food,World_Items_ISeeminglyEdibleItem_TypeInfo,4)
      ;
code_r0x000180733349:
      cVar15 = (*pVVar20->methodPtr)(food,pVVar20->method);
      if ((((cVar15 != '\0') &&
           (iVar16 = FUN_180003600(1,World_Items_ISeeminglyEdibleItem_TypeInfo), iVar16 != 2)) &&
          ((lVar17 = FUN_180003600(6,World_Items_ISeeminglyEdibleItem_TypeInfo,food), lVar17 == 0 ||
           (pWVar21 = (World_AI_AIDetectionController_o *)
                      FUN_180003600(6,World_Items_ISeeminglyEdibleItem_TypeInfo),
           pWVar21 == this->_aiDetectionController)))) &&
         (cVar15 = FUN_180003600(2,IMonoBehaviour_TypeInfo), cVar15 != '\0')) {
        if (cVar14 != '\0') {
          bVar1 = (World_Items_BasicFood_TypeInfo->_2).naturalAligment;
          if (((bVar1 <= (food->klass->_2).naturalAligment) &&
              ((food->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
               (Il2CppClass *)World_Items_BasicFood_TypeInfo)) &&
             (*(int *)((longlong)&food[8].monitor + 4) != 1)) goto code_r0x0001807334ae;
        }
        bVar13 = World_Characters_Enemies_Thief_ThiefEnemyAI__IsWorthRiskingLifeOverFood
                           (__this,food);
        if ((bVar13) ||
           (this->_closestPredatorToUs == (World_Characters_IAttackableEntity_o *)0x0)) {
          if (bVar12) {
            pUVar18 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
            if (pUVar18 == (UnityEngine_Transform_o *)0x0) break;
            pUVar19 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)aUStack_68,pUVar18);
            uVar11._0_4_ = (pUVar19->fields).x;
            uVar11._4_4_ = (pUVar19->fields).y;
            fVar29 = (float)FUN_1805a3020(uVar11,CONCAT44(fVar30,fVar27));
            pWVar3 = this->_braveryData;
            if (pWVar3 == (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) break;
            if (fVar29 < (pWVar3->fields).m_MinDistanceFromPlayerToIgnoreFood)
            goto code_r0x0001807334ae;
          }
          fVar29 = World_Characters_Enemies_Thief_ThiefEnemyAI__CalculateFoodScore
                             (__this,food);
          if (fVar29 < fVar28) {
            pWVar22 = food;
            fVar28 = fVar29;
          }
        }
      }
code_r0x0001807334ae:
      uVar25 = (int)uVar26 + 1;
      uVar26 = (ulonglong)uVar25;
    } while( true );
  }
code_r0x00018073355f:
  FUN_18044fdc0();
  pcVar10 = (code *)swi(3);
  pWVar22 = (World_Items_ISeeminglyEdibleItem_o *)(*pcVar10)();
  return pWVar22;
}


// RVA 0x732870


float World_Characters_Enemies_Thief_ThiefEnemyAI__CalculateFoodScore
                (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,
                World_Items_ISeeminglyEdibleItem_o *food,MethodInfo *method)

{
  World_Characters_Enemies_Thief_ThiefBraveryData_o *pWVar1;
  General_FloatRarityMapping_o *__this_00;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  int32_t rarity;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  int32_t aiStackX_8 [2];
  float afStackX_10 [2];
  World_Characters_IAttackableEntity_o *pWStackX_20;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  pWStackX_20 = (World_Characters_IAttackableEntity_o *)0x0;
  afStackX_10[0] = 0.0;
  aiStackX_8[0] = 0;
  if (food != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
    pWVar1 = this->_braveryData;
    rarity = FUN_180003600(3,World_Items_ISeeminglyEdibleItem_TypeInfo,food);
    if (pWVar1 != (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) {
      __this_00 = (pWVar1->fields)._foodRarityCosts;
      if (__this_00 != (General_FloatRarityMapping_o *)0x0) {
        fVar7 = General_RarityMapping<float>__GetForRarity
                          ((General_RarityMapping_float__o *)__this_00,rarity,
                           _Method_General_RarityMapping<float>_GetForRarity__);
        __this_02 = (UnityEngine_Transform_o *)FUN_180003600(0);
        __this_03 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if (__this_03 != (UnityEngine_Transform_o *)0x0) {
          pUVar6 = UnityEngine_Transform__get_position(aUStack_58,__this_03);
          if (__this_02 != (UnityEngine_Transform_o *)0x0) {
            uVar4._0_4_ = (pUVar6->fields).x;
            uVar4._4_4_ = (pUVar6->fields).y;
            pUVar6 = UnityEngine_Transform__get_position(aUStack_58,__this_02);
            uVar3._0_4_ = (pUVar6->fields).x;
            uVar3._4_4_ = (pUVar6->fields).y;
            fVar8 = (float)FUN_1805a3020(uVar4,uVar3);
            pWVar1 = this->_braveryData;
            this->_distanceFromSelfToFood = fVar8;
            if ((pWVar1 != (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) &&
               (__this_01 = (pWVar1->fields)._ownDistanceToFoodModifierCurve,
               __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
              fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar8);
              pWVar1 = this->_braveryData;
              if (pWVar1 != (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) {
                if (this->_distanceFromSelfToFood <=
                    (pWVar1->fields)._maxDistanceFromFoodToStronglyPreferKeepingThis) {
                  fVar8 = fVar8 + (pWVar1->fields)._extraCostWhenOnTopOfFood;
                }
                bVar5 = World_Characters_Enemies_Thief_ThiefEnemyAI__TryGetClosestEnemyPredatorToTarget
                                  (__this,__this_02,
                                   (pWVar1->fields)._maxDistanceFromEnemyToFoodConsideration,
                                   &pWStackX_20,afStackX_10,aiStackX_8);
                pWVar1 = this->_braveryData;
                if (pWVar1 != (World_Characters_Enemies_Thief_ThiefBraveryData_o *)0x0) {
                  if (bVar5) {
                    afStackX_10[0] =
                         ((pWVar1->fields)._enemyDistanceToFoodModifier / (float)aiStackX_8[0]) *
                         afStackX_10[0];
                  }
                  else {
                    afStackX_10[0] = (pWVar1->fields)._easyFoodValue;
                  }
                  return fVar7 + fVar8 + afStackX_10[0];
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar7 = (float)(*pcVar2)();
  return fVar7;
}


// RVA 0x733dd0


bool World_Characters_Enemies_Thief_ThiefEnemyAI__TryGetClosestEnemyPredatorToTarget
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,
               UnityEngine_Transform_o *target,float maxDistanceToConsiderEnemies,
               World_Characters_IAttackableEntity_o **closestTarget,float *distanceToTarget,
               int32_t *numViableEnemies,MethodInfo *method)

{
  ushort uVar1;
  World_AI_AIDetectionController_o *pWVar2;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar3;
  System_Collections_Generic_List_IAttackableEntity__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  char cVar10;
  undefined1 uVar11;
  int iVar12;
  UnityEngine_Vector3_o *pUVar13;
  VirtualInvokeData *pVVar14;
  World_Characters_IAttackableEntity_o *pWVar15;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  longlong lVar16;
  UnityEngine_Transform_o *__this_02;
  ushort uVar17;
  uint uVar18;
  ulonglong uVar19;
  float fVar20;
  UnityEngine_Vector3_o aUStack_78 [6];
  
  if (target != (UnityEngine_Transform_o *)0x0) {
    pUVar13 = UnityEngine_Transform__get_position(aUStack_78,target);
    pWVar2 = this->_aiDetectionController;
    if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
      pSVar3 = (pWVar2->fields)._potentialFleeInfos;
      uVar7._0_4_ = (pUVar13->fields).x;
      uVar7._4_4_ = (pUVar13->fields).y;
      *closestTarget = (World_Characters_IAttackableEntity_o *)0x0;
      func_0x00018044ee10(closestTarget,0);
      *distanceToTarget = 3.4028235e+38;
      *numViableEnemies = 0;
      if (pSVar3 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
        uVar19 = 0;
        iVar12 = FUN_180003600(0,
                               System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo
                               ,pSVar3);
        if (0 < iVar12) {
          do {
            pSVar4 = pSVar3->klass;
            uVar1._0_1_ = (pSVar4->_2).rank;
            uVar1._1_1_ = (pSVar4->_2).minimumAlignment;
            if (uVar1 != 0) {
              pIVar5 = (pSVar4->_1).interfaceOffsets;
              uVar17 = 0;
              do {
                if (pIVar5[uVar17].interfaceType ==
                    (Il2CppClass *)
                    System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo) {
                  pVVar14 = &(pSVar4->vtable)._0_Equals + pIVar5[uVar17].offset;
                  goto code_r0x000180733f66;
                }
                uVar17 = uVar17 + 1;
              } while (uVar17 < uVar1);
            }
            pVVar14 = (VirtualInvokeData *)
                      FUN_18044cf50(pSVar3,
                                    System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo
                                    ,0);
code_r0x000180733f66:
            pWVar15 = (World_Characters_IAttackableEntity_o *)(*pVVar14->methodPtr)(pSVar3,uVar19);
            if (pWVar15 != (World_Characters_IAttackableEntity_o *)0x0) {
              x = (UnityEngine_Object_o *)FUN_180003600(0xb);
              bVar9 = UnityEngine_Object__op_Equality
                                (x,(UnityEngine_Object_o *)0x0);
              if (!bVar9) {
                __this_00 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(0xb);
                if (__this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0)
                goto code_r0x000180734175;
                bVar9 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00)
                ;
                if (bVar9) {
                  __this_01 = (UnityEngine_GameObject_o *)FUN_180003600(1);
                  if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180734175;
                  bVar9 = UnityEngine_GameObject__get_activeInHierarchy(__this_01)
                  ;
                  if (bVar9) {
                    lVar16 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,pWVar15);
                    if (lVar16 != 0) {
                      cVar10 = FUN_180003600(0xd,World_Characters_IStatCharacter_TypeInfo);
                      if (cVar10 == '\0') goto code_r0x000180734102;
                      cVar10 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
                      if (cVar10 != '\0') {
                        bVar9 = DebugGameOptions__get_PlayerIsIgnoredByEnemies();
                        if (bVar9) goto code_r0x000180734102;
                      }
                    }
                    __this_02 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
                    if (__this_02 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180734175;
                    pUVar13 = UnityEngine_Transform__get_position
                                        (aUStack_78,__this_02);
                    uVar8._0_4_ = (pUVar13->fields).x;
                    uVar8._4_4_ = (pUVar13->fields).y;
                    fVar20 = (float)FUN_1805a3020(uVar8,uVar7);
                    if (fVar20 <= maxDistanceToConsiderEnemies) {
                      *numViableEnemies = *numViableEnemies + 1;
                      if (fVar20 < *distanceToTarget) {
                        *closestTarget = pWVar15;
                        func_0x00018044ee10(closestTarget,pWVar15);
                        *distanceToTarget = fVar20;
                      }
                    }
                  }
                }
              }
            }
code_r0x000180734102:
            uVar18 = (int)uVar19 + 1;
            uVar19 = (ulonglong)uVar18;
          } while ((int)uVar18 < iVar12);
        }
        return *closestTarget != (World_Characters_IAttackableEntity_o *)0x0;
      }
    }
  }
code_r0x000180734175:
  /*NullRef*/ THROW();
  return (bool)uVar11;
}


// RVA 0x732ef0


void World_Characters_Enemies_Thief_ThiefEnemyAI__OnStatusAdded
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,int32_t status,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  World_AI_AIDetectionController_o *pWVar4;
  TriggerWhenReadyEvent_o *pTVar5;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar6;
  World_Items_ISeeminglyEdibleItem_o *pWVar7;
  UnityEngine_Transform_o *__this_00;
  AK_Wwise_Switch_o *__this_01;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  UnityEngine_Object_o *exists;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  World_Characters_IStatCharacter_o *pWVar13;
  UnityEngine_GameObject_o *gameObject;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (status != 4) {
    return;
  }
  bVar9 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (bVar9) {
    return;
  }
  pWVar4 = this->_aiDetectionController;
  if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar5 = (pWVar4->fields).TriggerWhenBehaviourTreeReady,
     pTVar5 != (TriggerWhenReadyEvent_o *)0x0)) {
    if ((pTVar5->fields).super._IsReady_k__BackingField == false) {
      return;
    }
    pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->_hasFoodInHandBtVar
    ;
    if (pBVar6 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      bVar9 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (pBVar6,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
      if (!bVar9) {
        return;
      }
      pWVar4 = this->_aiDetectionController;
      if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
        pWVar7 = (pWVar4->fields)._CurrentFoodTarget_k__BackingField;
        if (pWVar7 != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
          cVar10 = FUN_1800043c0(9,World_Items_ISeeminglyEdibleItem_TypeInfo,pWVar7,
                                 this->_aiDetectionController);
          if (cVar10 == '\0') {
            return;
          }
          exists = (UnityEngine_Object_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo,pWVar7);
          bVar9 = UnityEngine_Object__op_Implicit(exists);
          if (bVar9) {
            pUVar11 = this->_holdingFoodTarget;
            bVar9 = UnityEngine_Object__op_Implicit
                              ((UnityEngine_Object_o *)pUVar11);
            if (bVar9) {
              pUVar11 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
              if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_180733dc2;
              pUVar12 = UnityEngine_Transform__get_position(&UStack_58,pUVar11);
              __this_00 = this->_holdingFoodTarget;
              if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_180733dc2;
              fVar1 = (pUVar12->fields).x;
              fVar2 = (pUVar12->fields).y;
              fVar3 = (pUVar12->fields).z;
              pUVar12 = UnityEngine_Transform__get_localPosition
                                  (aUStack_48,__this_00);
              UStack_58.fields.x = fVar1 - (pUVar12->fields).x;
              UStack_58.fields.y = fVar2 - (pUVar12->fields).y;
              UStack_58.fields.z = fVar3 - (pUVar12->fields).z;
              UnityEngine_Transform__set_position(pUVar11,&UStack_58);
            }
          }
        }
        pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                 this->_hasFoodInHandBtVar;
        if (pBVar6 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                    (pBVar6,false,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__)
          ;
          pWVar4 = this->_aiDetectionController;
          if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
             (pWVar13 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar4)
             , pWVar13 != (World_Characters_IStatCharacter_o *)0x0)) {
            FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar13,0);
            this->_previousFoodParentTransform = (UnityEngine_Transform_o *)0x0;
            func_0x00018044ee10(&this->_previousFoodParentTransform);
            pWVar4 = this->_aiDetectionController;
            this->_isBraveryStateDirty = true;
            if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
              (pWVar4->fields)._CanSwitchFoodTargets_k__BackingField = true;
              __this_01 = this->_emptyHandsAudioState;
              gameObject = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this);
              if (__this_01 != (AK_Wwise_Switch_o *)0x0) {
                AK_Wwise_Switch__SetValue(__this_01,gameObject);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180733dc2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x734690


void World_Characters_Enemies_Thief_ThiefEnemyAI___ctor
               (World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


