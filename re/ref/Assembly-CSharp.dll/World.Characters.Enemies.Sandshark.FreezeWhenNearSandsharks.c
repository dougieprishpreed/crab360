// RVA 0x72a5f0


void World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks__set_IsFrozenFromFear
               (World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_o *__this,bool value,
               MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar3;
  World_AI_AIDetectionController_o *pWVar4;
  TriggerWhenReadyEvent_o *pTVar5;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar6;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar7;
  Il2CppRuntimeInterfaceOffsetPair *pIVar8;
  AK_Wwise_Event_o *pAVar9;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar10;
  code *pcVar11;
  bool bVar12;
  Il2CppObject *pIVar13;
  Il2CppMethodPointer *ppIVar14;
  UnityEngine_Animator_o *__this_02;
  UnityEngine_GameObject_o *pUVar15;
  ushort uVar16;
  
  if (this->__isFrozenFromFear == value) {
    return;
  }
  pWVar4 = this->_aiDetectionController;
  if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar5 = (pWVar4->fields).TriggerWhenBehaviourTreeReady,
     pTVar5 != (TriggerWhenReadyEvent_o *)0x0)) {
    if ((pTVar5->fields).super._IsReady_k__BackingField == false) {
      return;
    }
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                this->_canFreezeToAvoidNearbySandsharksBtParam;
    this->__isFrozenFromFear = value;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                (__this_01,value,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
      pWVar4 = this->_aiDetectionController;
      if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
        if ((pWVar4->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
        {
          pIVar13 = UnityEngine_Component__GetComponent<object>
                              ((UnityEngine_Component_o *)pWVar4,
                               _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
          (pWVar4->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar13;
          func_0x00018044ee10(&(pWVar4->fields).__enemyCharacter,pIVar13);
        }
        pWVar6 = (pWVar4->fields).__enemyCharacter;
        if (pWVar6 != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
          pWVar7 = pWVar6->klass;
          uVar1._0_1_ = (pWVar7->_2).rank;
          uVar1._1_1_ = (pWVar7->_2).minimumAlignment;
          if (uVar1 != 0) {
            pIVar8 = (pWVar7->_1).interfaceOffsets;
            uVar16 = 0;
            do {
              if (pIVar8[uVar16].interfaceType ==
                  (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
                ppIVar14 = &pWVar7->vtable[pIVar8[uVar16].offset + 2].methodPtr;
                goto LAB_18072a739;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar1);
          }
          ppIVar14 = (Il2CppMethodPointer *)
                     FUN_18044cf50(pWVar6,World_Characters_IStatCharacter_TypeInfo,2);
LAB_18072a739:
          __this_02 = (UnityEngine_Animator_o *)(**ppIVar14)(pWVar6,(MethodInfo *)ppIVar14[1]);
          if (*(int *)&(World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_TypeInfo->_2).
                       field_0x1c == 0) {
            func_0x00018044fe60(World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_TypeInfo
                               );
          }
          if (__this_02 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__SetBool
                      (__this_02,
                       World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_TypeInfo->
                       static_fields->IS_HIDING_FROM_SANDSHARKS_ANIMATOR_HASH,value);
            pWVar4 = this->_aiDetectionController;
            if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
              if (value) {
                pAVar9 = this->_startShakingSfx;
                pUVar15 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pWVar4);
                if (pAVar9 != (AK_Wwise_Event_o *)0x0) {
                  AK_Wwise_Event__Post(pAVar9,pUVar15);
                  pWVar10 = this->_navMeshController;
                  if (pWVar10 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                    if (DAT_184bde7cd == '\0') {
                      il2cpp_init_metadata(&
                                    Method_System_Collections_Generic_HashSet<IMovementDisabler>_Add__
                                    ,__this,0);
                      il2cpp_init_metadata(&
                                    Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__
                                   );
                      DAT_184bde7cd = '\x01';
                    }
                    if (__this != (World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_o *)
                                  0x0) {
                      __this_00 = (System_Collections_Generic_HashSet_object__o *)
                                  (pWVar10->fields).super._currentMovementDisablers;
                      if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
LAB_1806e7c27:
                        /*NullRef*/ THROW();
                        return;
                      }
                      bVar12 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                                         (__this_00,(Il2CppObject *)__this,
                                          _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Add__
                                         );
                      if (bVar12) {
                        pSVar3 = (pWVar10->fields).super._currentMovementDisablers;
                        if (pSVar3 == (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0
                           ) goto LAB_1806e7c27;
                        if ((pSVar3->fields)._count == 1) {
                          if (DAT_184bde7cf == '\0') {
                            il2cpp_init_metadata(&
                                          Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__
                                         );
                            DAT_184bde7cf = '\x01';
                          }
                          pSVar3 = (pWVar10->fields).super._currentMovementDisablers;
                          if (pSVar3 == (System_Collections_Generic_HashSet_IMovementDisabler__o *)
                                        0x0) goto LAB_1806e7c27;
                          iVar2 = (pSVar3->fields)._count;
                          if (iVar2 != 0) {
                            (*(pWVar10->klass->vtable)._5_StopCurrentMovement.methodPtr)
                                      (pWVar10,(pWVar10->klass->vtable)._5_StopCurrentMovement.
                                               method);
                          }
                          (*(pWVar10->klass->vtable)._6_DoRefreshMovementState.methodPtr)
                                    (pWVar10,(ulonglong)(iVar2 == 0),
                                     (pWVar10->klass->vtable)._6_DoRefreshMovementState.method);
                        }
                      }
                    }
                    return;
                  }
                }
              }
              else {
                pAVar9 = this->_stopShakingSfx;
                pUVar15 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pWVar4);
                if (pAVar9 != (AK_Wwise_Event_o *)0x0) {
                  AK_Wwise_Event__Post(pAVar9,pUVar15);
                  pWVar10 = this->_navMeshController;
                  if (pWVar10 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                    World_Characters_AMovementController__TryEnableMovement
                              ((World_Characters_AMovementController_o *)pWVar10,
                               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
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


// RVA 0x72a3a0


void World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks__Start
               (World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark_o *pWVar4;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  code *pcVar6;
  System_Action_T0__T1__T2__T3__o *listener;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar7;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar8;
  ulonglong uVar9;
  bool bVar10;
  
  if (cRam0000000184bde968 == '\0') {
    il2cpp_init_metadata(&System_Action<RespondToBeingNearASandshark__int>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<RespondToBeingNearASandshark__int>__);
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_OnNumNearbySandSharkChanged__
                 );
    il2cpp_init_metadata(&Method_World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_OnTookHit__);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde968 = '\x01';
  }
  pWVar4 = this->_respondToBeingNearASandshark;
  if (pWVar4 != (World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark_o *)0x0) {
    __this_00 = this->_eventBinder;
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar4->fields).OnNumNearbySandSharkChanged;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<RespondToBeingNearASandshark__int>_TypeInfo);
    System_Action<object__int>___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (__this_00,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<RespondToBeingNearASandshark__int>__);
      pMVar5 = this->_health;
      if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        pMVar7 = (pMVar5->fields).OnTookHit;
        b = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
        pMVar7 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
                 System_Delegate__Combine((System_Delegate_o *)pMVar7,b);
        if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
          (pMVar5->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0
          ;
        }
        else {
          pMVar8 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
          if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
            pMVar8 = pMVar7;
          }
          if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
            FUN_18044ee50(pMVar7,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          (pMVar5->fields).OnTookHit = pMVar8;
          pMVar8 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
          if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
            pMVar8 = pMVar7;
          }
          if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
            FUN_18044ee50(pMVar7,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
        }
        ppMVar1 = &(pMVar5->fields).OnTookHit;
        if (_DAT_184bfa5b8 != 0) {
          uVar9 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
          do {
            uVar3 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
            puVar2 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
            LOCK();
            bVar10 = uVar3 == *puVar2;
            if (bVar10) {
              *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
            }
            UNLOCK();
          } while (!bVar10);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x729f00


void World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks__OnDestroy
               (World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar4;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar5;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pMVar1 = this->_health;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pMVar1 = this->_health;
      if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x00018072a035;
      pMVar4 = (pMVar1->fields).OnTookHit;
      value = (System_Delegate_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pMVar4 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
               System_Delegate__Remove((System_Delegate_o *)pMVar4,value);
      if (pMVar4 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        (pMVar1->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      }
      else {
        pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
        if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pMVar5 = pMVar4;
        }
        if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
          FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (pMVar1->fields).OnTookHit = pMVar5;
        pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
        if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pMVar5 = pMVar4;
        }
        if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
          FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar1->fields).OnTookHit);
    }
    return;
  }
code_r0x00018072a035:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72a0c0


void World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks__OnEnable
               (World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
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
  
  if (cRam0000000184bde96a == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_OnAiBtReady__)
    ;
    cRam0000000184bde96a = '\x01';
  }
  __this_00 = this->_navMeshController;
  if (__this_00 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
code_r0x00018072a162:
    /*NullRef*/ THROW();
    return;
  }
  World_Characters_AMovementController__TryEnableMovement
            ((World_Characters_AMovementController_o *)__this_00,
             (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
  pWVar7 = this->_aiDetectionController;
  if (pWVar7 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018072a162;
  pTVar8 = (pWVar7->fields).TriggerWhenBehaviourTreeReady;
  pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar8 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x00018072a162;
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


// RVA 0x72a060


void World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks__OnDisable
               (World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (this->_canFreezeToAvoidNearbySandsharksBtParam ==
      (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
    return;
  }
  BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
            ((BehaviorDesigner_Runtime_SharedVariable_bool__o *)
             this->_canFreezeToAvoidNearbySandsharksBtParam,false,
             _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
  ppBVar1 = &this->_canFreezeToAvoidNearbySandsharksBtParam;
  this->_canFreezeToAvoidNearbySandsharksBtParam =
       (BehaviorDesigner_Runtime_SharedBool_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x729e40


void World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks__OnAiBtReady
               (World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  World_AI_AIDetectionController_o *pWVar4;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *__this_00;
  World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark_o *pWVar5;
  System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *pSVar6;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  int iVar9;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  bool value;
  bool bVar13;
  float fVar14;
  
  if (cRam0000000184bde96c == '\0') {
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__)
    ;
    il2cpp_init_metadata(&Str_CanFreezeToAvoidNearbySandsharks);
    cRam0000000184bde96c = '\x01';
  }
  pWVar4 = this->_aiDetectionController;
  if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_00 = (pWVar4->fields)._behaviourTreeWrapper,
     __this_00 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
    pBVar10 = (BehaviorDesigner_Runtime_SharedBool_o *)
              AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                        (__this_00,_Str_CanFreezeToAvoidNearbySandsharks,
                         _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__
                        );
    this->_canFreezeToAvoidNearbySandsharksBtParam = pBVar10;
    func_0x00018044ee10(&this->_canFreezeToAvoidNearbySandsharksBtParam,pBVar10);
    pWVar5 = this->_respondToBeingNearASandshark;
    if (pWVar5 != (World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark_o *)0x0) {
      if (cRam0000000184bde970 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_get_Count__
                     );
        cRam0000000184bde970 = '\x01';
      }
      pSVar6 = (pWVar5->fields)._nearbySandsharks;
      if (pSVar6 != (System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *)0x0) {
        iVar3 = (pSVar6->fields)._count;
        pWVar4 = this->_aiDetectionController;
        if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
           (pTVar7 = (pWVar4->fields).TriggerWhenBehaviourTreeReady,
           pTVar7 != (TriggerWhenReadyEvent_o *)0x0)) {
          if ((pTVar7->fields).super._IsReady_k__BackingField == false) {
            return;
          }
          fVar14 = UnityEngine_Time__get_time();
          pWVar4 = this->_aiDetectionController;
          fVar1 = this->_timeLastDamaged;
          fVar2 = this->_minTimeNeededSinceLastHitToAllowFreezing;
          if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
            if ((pWVar4->fields)._CurrentFleeTarget_k__BackingField ==
                (World_Characters_IAttackableEntity_o *)0x0) {
              bVar13 = true;
            }
            else {
              iVar9 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo);
              bVar13 = iVar9 == 0x50;
            }
            pWVar4 = this->_aiDetectionController;
            if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
              if ((pWVar4->fields).__enemyCharacter ==
                  (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                pIVar11 = UnityEngine_Component__GetComponent<object>
                                    ((UnityEngine_Component_o *)pWVar4,
                                     _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
                (pWVar4->fields).__enemyCharacter =
                     (World_Characters_Enemies_IEnemyCharacter_o *)pIVar11;
                func_0x00018044ee10(&(pWVar4->fields).__enemyCharacter,pIVar11);
              }
              if (((pWVar4->fields).__enemyCharacter !=
                   (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
                 (lVar12 = FUN_180003600(0x19), lVar12 != 0)) {
                if (fVar14 < fVar1 + fVar2) {
                  bVar13 = false;
                }
                value = false;
                if (0 < iVar3) {
                  value = (bool)(*(int *)(lVar12 + 0x38) == 2 & bVar13);
                }
                World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks__set_IsFrozenFromFear
                          (__this,value);
                return;
              }
            }
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72a180


void World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks__OnTookHit
               (World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark_o *pWVar3;
  System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *pSVar4;
  code *pcVar5;
  float fVar6;
  
  pWVar1 = this->_aiDetectionController;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar2 = (pWVar1->fields).TriggerWhenBehaviourTreeReady,
     pTVar2 != (TriggerWhenReadyEvent_o *)0x0)) {
    if (((pTVar2->fields).super._IsReady_k__BackingField == false) ||
       (((hitResponseInfo->fields).ActualDamageTaken <= 0.0 ||
        ((hitResponseInfo->fields).DamageMode == 1)))) {
      return;
    }
    fVar6 = UnityEngine_Time__get_time();
    pWVar3 = this->_respondToBeingNearASandshark;
    this->_timeLastDamaged = fVar6;
    if (pWVar3 != (World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark_o *)0x0) {
      if (cRam0000000184bde970 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_get_Count__
                     );
        cRam0000000184bde970 = '\x01';
      }
      pSVar4 = (pWVar3->fields)._nearbySandsharks;
      if (pSVar4 != (System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *)0x0) {
        World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks__ReevaluateFreezing
                  (__this,(pSVar4->fields)._count);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72a170


void World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks__OnNumNearbySandSharkChanged
               (World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_o *__this,
               World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark_o *responder,
               int32_t numNearbySandsharks,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  World_AI_AIDetectionController_o *pWVar3;
  TriggerWhenReadyEvent_o *pTVar4;
  code *pcVar5;
  int iVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  bool value;
  bool bVar9;
  float fVar10;
  
  pWVar3 = this->_aiDetectionController;
  if ((pWVar3 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar4 = (pWVar3->fields).TriggerWhenBehaviourTreeReady,
     pTVar4 != (TriggerWhenReadyEvent_o *)0x0)) {
    if ((pTVar4->fields).super._IsReady_k__BackingField == false) {
      return;
    }
    fVar10 = UnityEngine_Time__get_time();
    pWVar3 = this->_aiDetectionController;
    fVar1 = this->_timeLastDamaged;
    fVar2 = this->_minTimeNeededSinceLastHitToAllowFreezing;
    if (pWVar3 != (World_AI_AIDetectionController_o *)0x0) {
      if ((pWVar3->fields)._CurrentFleeTarget_k__BackingField ==
          (World_Characters_IAttackableEntity_o *)0x0) {
        bVar9 = true;
      }
      else {
        iVar6 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo);
        bVar9 = iVar6 == 0x50;
      }
      pWVar3 = this->_aiDetectionController;
      if (pWVar3 != (World_AI_AIDetectionController_o *)0x0) {
        if ((pWVar3->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
        {
          pIVar7 = UnityEngine_Component__GetComponent<object>
                             ((UnityEngine_Component_o *)pWVar3,
                              _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
          (pWVar3->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar7;
          func_0x00018044ee10(&(pWVar3->fields).__enemyCharacter,pIVar7);
        }
        if (((pWVar3->fields).__enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
           && (lVar8 = FUN_180003600(0x19), lVar8 != 0)) {
          if (fVar10 < fVar1 + fVar2) {
            bVar9 = false;
          }
          value = false;
          if (0 < numNearbySandsharks) {
            value = (bool)(*(int *)(lVar8 + 0x38) == 2 & bVar9);
          }
          World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks__set_IsFrozenFromFear
                    (__this,value);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72a220


void World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks__ReevaluateFreezing
               (World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_o *__this,
               int32_t numNearbySandsharks,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  World_AI_AIDetectionController_o *pWVar3;
  TriggerWhenReadyEvent_o *pTVar4;
  code *pcVar5;
  int iVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  bool value;
  bool bVar9;
  float fVar10;
  
  pWVar3 = this->_aiDetectionController;
  if ((pWVar3 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar4 = (pWVar3->fields).TriggerWhenBehaviourTreeReady,
     pTVar4 != (TriggerWhenReadyEvent_o *)0x0)) {
    if ((pTVar4->fields).super._IsReady_k__BackingField == false) {
      return;
    }
    fVar10 = UnityEngine_Time__get_time();
    pWVar3 = this->_aiDetectionController;
    fVar1 = this->_timeLastDamaged;
    fVar2 = this->_minTimeNeededSinceLastHitToAllowFreezing;
    if (pWVar3 != (World_AI_AIDetectionController_o *)0x0) {
      if ((pWVar3->fields)._CurrentFleeTarget_k__BackingField ==
          (World_Characters_IAttackableEntity_o *)0x0) {
        bVar9 = true;
      }
      else {
        iVar6 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo);
        bVar9 = iVar6 == 0x50;
      }
      pWVar3 = this->_aiDetectionController;
      if (pWVar3 != (World_AI_AIDetectionController_o *)0x0) {
        if ((pWVar3->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
        {
          pIVar7 = UnityEngine_Component__GetComponent<object>
                             ((UnityEngine_Component_o *)pWVar3,
                              _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
          (pWVar3->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar7;
          func_0x00018044ee10(&(pWVar3->fields).__enemyCharacter,pIVar7);
        }
        if (((pWVar3->fields).__enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
           && (lVar8 = FUN_180003600(0x19), lVar8 != 0)) {
          if (fVar10 < fVar1 + fVar2) {
            bVar9 = false;
          }
          value = false;
          if (0 < numNearbySandsharks) {
            value = (bool)(*(int *)(lVar8 + 0x38) == 2 & bVar9);
          }
          World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks__set_IsFrozenFromFear
                    (__this,value);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72a580


void World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks___ctor
               (World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_minTimeNeededSinceLastHitToAllowFreezing = 1.0;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


// RVA 0x72a530


void World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsHiding);
  World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_TypeInfo->static_fields->
  IS_HIDING_FROM_SANDSHARKS_ANIMATOR_HASH = iVar1;
  return;
}


