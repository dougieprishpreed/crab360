// RVA 0x612310


bool World_Burrows_BurrowHunter__get_IsInBurrow
               (World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  World_Burrows_Burrow_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  
  pWVar1 = this->_ClosestBurrow_k__BackingField;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_ClosestBurrow_k__BackingField;
    if (pWVar1 == (World_Burrows_Burrow_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    if ((pWVar1->fields)._OccupyingCharacter_k__BackingField !=
        (World_Characters_IStatCharacter_o *)0x0) {
      return (pWVar1->fields)._OccupyingCharacter_k__BackingField == this->_statCharacter
      ;
    }
  }
  return false;
}


// RVA 0x612260


bool World_Burrows_BurrowHunter__get_HasInitialisedBt
               (World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  pTVar2 = (pWVar1->fields).TriggerWhenBehaviourTreeReady;
  if (pTVar2 != (TriggerWhenReadyEvent_o *)0x0) {
    return (pTVar2->fields).super._IsReady_k__BackingField;
  }
  FUN_18044fdc0(pWVar1,0);
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}


// RVA 0x612280


bool World_Burrows_BurrowHunter__get_IsDaytime
               (World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if (**(longlong **)(lVar3 + 0xb8) != 0) {
    return *(float *)(**(longlong **)(lVar3 + 0xb8) + 0x30) <= 0.5;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x6123b0


float World_Burrows_BurrowHunter__get_MaxDistToSearchForBurrow
                (World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Burrows_BurrowHunter__get_IsDaytime(__this);
  if (bVar1) {
    return this->_maxDistToSearchForBurrowDaytime;
  }
  return this->_maxDistToSearchForBurrowNighttime;
}


// RVA 0x6106d0


void World_Burrows_BurrowHunter__Awake(World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_o *source;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  World_Characters_IStatCharacter_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  Il2CppObject *pIVar8;
  System_Action_o *pSVar9;
  System_Action_T0__T1__T2__T3__o *pSVar10;
  VirtualInvokeData *pVVar11;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar12;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  ushort uVar13;
  
  if (cRam0000000184bddf73 == '\0') {
    il2cpp_init_metadata(&System_Action<Burrow>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EAppliedStatus>_TypeInfo);
    il2cpp_init_metadata(&System_Action<Burrow__IStatCharacter>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_World_Burrows_BurrowHunter_OnBurrowOccupied__);
    il2cpp_init_metadata(&Method_World_Burrows_BurrowHunter_OnBurrowUnoccupied__);
    il2cpp_init_metadata(&Method_World_Burrows_BurrowHunter_OnStatusAdded__);
    il2cpp_init_metadata(&Method_World_Burrows_BurrowHunter_ReevaluateCurrentBurrow__);
    il2cpp_init_metadata(&Method_World_Burrows_BurrowHunter_RefreshMaxDistanceAllowedFromClosestBurrow__);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<Burrow__IStatCharacter>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<Burrow>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ETimeOfDay>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__GridCellId__GridCellId>__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bddf73 = '\x01';
  }
  pIVar8 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  this->_statCharacter = (World_Characters_IStatCharacter_o *)pIVar8;
  func_0x00018044ee10(&this->_statCharacter,pIVar8);
  pHVar2 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = World_WorldEvents_TypeInfo->static_fields->AvailableBurrowsChanged;
  pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind(pHVar2,source,pSVar9,false,1000);
    pHVar2 = this->_eventBinder;
    pHVar12 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              World_WorldEvents_TypeInfo->static_fields->BurrowOccupied;
    pSVar10 = (System_Action_T0__T1__T2__T3__o *)
              func_0x00018044fd60(System_Action<Burrow__IStatCharacter>_TypeInfo);
    System_Action<object__long>___ctor();
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar2,pHVar12,pSVar10,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<Burrow__IStatCharacter>__);
      pHVar2 = this->_eventBinder;
      pHVar12 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                World_WorldEvents_TypeInfo->static_fields->BurrowUnoccupied;
      pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                func_0x00018044fd60(System_Action<Burrow>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar2,pHVar12,pSVar10,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<Burrow>__);
        pHVar2 = this->_eventBinder;
        pHVar12 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                  World_WorldEvents_TypeInfo->static_fields->TimeOfDayChanged;
        pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<int>
                    (pHVar2,pHVar12,pSVar9,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<ETimeOfDay>__);
          pWVar3 = this->_worldMapGridCellTrackable;
          if (pWVar3 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
            pHVar2 = this->_eventBinder;
            pHVar12 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                      (pWVar3->fields).OnCurrentTilePosChanged;
            pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<int>
                        (pHVar2,pHVar12,pSVar9,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__GridCellId__GridCellId>__
                        );
              pWVar4 = this->_statCharacter;
              if (pWVar4 != (World_Characters_IStatCharacter_o *)0x0) {
                pWVar5 = pWVar4->klass;
                pHVar2 = this->_eventBinder;
                uVar1._0_1_ = (pWVar5->_2).rank;
                uVar1._1_1_ = (pWVar5->_2).minimumAlignment;
                if (uVar1 != 0) {
                  pIVar6 = (pWVar5->_1).interfaceOffsets;
                  uVar13 = 0;
                  do {
                    if (pIVar6[uVar13].interfaceType ==
                        (Il2CppClass *)World_Characters_IVisualStatCharacter_TypeInfo) {
                      pVVar11 = pWVar5->vtable + (pIVar6[uVar13].offset + 4);
                      goto code_r0x000180610a76;
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < uVar1);
                }
                pVVar11 = (VirtualInvokeData *)
                          FUN_18044cf50(pWVar4,World_Characters_IVisualStatCharacter_TypeInfo,4);
code_r0x000180610a76:
                pHVar12 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                          (*pVVar11->methodPtr)(pWVar4,pVVar11->method);
                __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                             *)func_0x00018044fd60(System_Action<EAppliedStatus>_TypeInfo);
                System_Action<int>___ctor
                          (__this_00,(Il2CppObject *)__this,
                           _Method_World_Burrows_BurrowHunter_OnStatusAdded__);
                if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                            (pHVar2,pHVar12,(System_Action_T0__T1__T2__T3__o *)__this_00,false,1000,
                             _Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
                  return;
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


// RVA 0x610f70


void World_Burrows_BurrowHunter__OnDestroy(World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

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


// RVA 0x611120


void World_Burrows_BurrowHunter__OnEnable(World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  UnityEngine_Animator_o *__this_00;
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
  
  if (this->_canCreateBurrow != false) {
    __this_00 = this->_animator;
    if (*(int *)&(World_Burrows_BurrowHunter_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Burrows_BurrowHunter_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806111fd;
    UnityEngine_Animator__ResetTrigger
              (__this_00,
               World_Burrows_BurrowHunter_TypeInfo->static_fields->IS_CREATING_BURROW_ANIM_HASH);
  }
  pWVar7 = this->_aiDetectionController;
  if (pWVar7 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x0001806111fd:
    /*NullRef*/ THROW();
    return;
  }
  pTVar8 = (pWVar7->fields).TriggerWhenBehaviourTreeReady;
  pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar8 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x0001806111fd;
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


// RVA 0x610fa0


void World_Burrows_BurrowHunter__OnDisable(World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Burrows_Burrow_o *pWVar3;
  Il2CppObject *item;
  System_Collections_Generic_HashSet_object__o *__this_00;
  code *pcVar4;
  bool bVar5;
  World_Burrows_Burrow_o **ppWVar6;
  ulonglong uVar7;
  
  pWVar3 = this->_ClosestBurrow_k__BackingField;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    bVar5 = World_Burrows_BurrowHunter__get_IsInBurrow(__this);
    if (bVar5) {
      World_Burrows_BurrowHunter__TryExitBurrow(__this);
    }
    pWVar3 = this->_ClosestBurrow_k__BackingField;
    if (pWVar3 == (World_Burrows_Burrow_o *)0x0) {
code_r0x00018061110b:
      /*NullRef*/ THROW();
      return;
    }
    item = (Il2CppObject *)this->_statCharacter;
    if (item != (Il2CppObject *)0x0) {
      __this_00 = (System_Collections_Generic_HashSet_object__o *)
                  (pWVar3->fields)._interestedCharacters;
      if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0)
      goto code_r0x00018061110b;
      System_Collections_Generic_HashSet<object>__Remove
                (__this_00,item,_Method_System_Collections_Generic_HashSet<IStatCharacter>_Remove__)
      ;
    }
    ppWVar6 = &this->_ClosestBurrow_k__BackingField;
    this->_ClosestBurrow_k__BackingField = (World_Burrows_Burrow_o *)0x0;
  }
  else {
    if (this->_closestBurrowBTVar != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
    {
      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)
                 this->_closestBurrowBTVar,(Il2CppObject *)0x0,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    }
    ppWVar6 = (World_Burrows_Burrow_o **)&this->_closestBurrowBTVar;
    this->_closestBurrowBTVar = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppWVar6 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppWVar6 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6115d0


void World_Burrows_BurrowHunter__RefreshMaxDistanceAllowedFromClosestBurrow
               (World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  
  if (this->_mustStayNearBurrow == false) {
    return;
  }
  __this_00 = this->_aiDetectionController;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    bVar3 = World_AI_AIDetectionController__get_HasInitializedBt(__this_00);
    if (!bVar3) {
      return;
    }
    bVar3 = World_Burrows_BurrowHunter__get_IsDaytime(__this);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
             this->_maxDistanceAllowedFromClosestBurrowBTVar;
    lVar4 = 0x84;
    if (!bVar3) {
      lVar4 = 0x90;
    }
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                (pBVar1,*(float *)((longlong)&__this->klass + lVar4),
                 _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
               this->_minDistanceAllowedFromClosestBurrowBeforeResumingBehaviourBTVar;
      lVar4 = 0x8c;
      if (!bVar3) {
        lVar4 = 0x98;
      }
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                  (pBVar1,*(float *)((longlong)&__this->klass + lVar4),
                   _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x610e80


void World_Burrows_BurrowHunter__OnBurrowOccupied
               (World_Burrows_BurrowHunter_o *__this,World_Burrows_Burrow_o *burrow,
               World_Characters_IStatCharacter_o *character,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_01;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *y;
  
  __this_00 = this->_aiDetectionController;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    bVar2 = World_AI_AIDetectionController__get_HasInitializedBt(__this_00);
    if (!bVar2) {
      return;
    }
    if (burrow != (World_Burrows_Burrow_o *)0x0) {
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)burrow)
      ;
      __this_01 = this->_closestBurrowBTVar;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        y = (UnityEngine_Object_o *)
            BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
        bVar2 = UnityEngine_Object__op_Equality(x,y);
        if (!bVar2) {
          return;
        }
        if (character == this->_statCharacter) {
          return;
        }
        World_Burrows_BurrowHunter__ReevaluateCurrentBurrow(__this);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x610f60


void World_Burrows_BurrowHunter__OnBurrowUnoccupied
               (World_Burrows_BurrowHunter_o *__this,World_Burrows_Burrow_o *burrow,
               MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  World_Burrows_Burrow_o *pWVar1;
  World_Characters_IStatCharacter_o *character;
  Il2CppObject *pIVar2;
  System_Collections_Generic_HashSet_object__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *pUVar6;
  World_Burrows_BurrowManager_o *__this_01;
  World_Burrows_Burrow_o *pWVar7;
  UnityEngine_Object_o *y;
  UnityEngine_Object_o *x;
  longlong lVar8;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar9;
  
  pUVar6 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
    if ((!bVar5) ||
       (bVar5 = AMonoBehaviourSingleton<object>__get_IsSpawned
                          (_Method_AMonoBehaviourSingleton<BurrowManager>_get_IsSpawned__), !bVar5))
    {
      return;
    }
    __this_00 = this->_aiDetectionController;
    if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
      bVar5 = World_AI_AIDetectionController__get_HasInitializedBt(__this_00);
      if (!bVar5) {
        return;
      }
      pWVar1 = this->_ClosestBurrow_k__BackingField;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pWVar1 = this->_ClosestBurrow_k__BackingField;
        if (pWVar1 == (World_Burrows_Burrow_o *)0x0) goto LAB_1806115c4;
        if ((pWVar1->fields)._OccupyingCharacter_k__BackingField == this->_statCharacter)
        {
          return;
        }
      }
      pWVar1 = this->_ClosestBurrow_k__BackingField;
      __this_01 = (World_Burrows_BurrowManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<BurrowManager>_get_Instance__);
      character = this->_statCharacter;
      bVar5 = World_Burrows_BurrowHunter__get_IsDaytime(__this);
      lVar8 = 0x88;
      if (!bVar5) {
        lVar8 = 0x94;
      }
      if (__this_01 != (World_Burrows_BurrowManager_o *)0x0) {
        pWVar7 = World_Burrows_BurrowManager__GetClosestBurrow
                           (__this_01,character,true,*(float *)((longlong)&__this->klass + lVar8));
        this->_ClosestBurrow_k__BackingField = pWVar7;
        func_0x00018044ee10(&this->_ClosestBurrow_k__BackingField,pWVar7);
        pBVar9 = this->_closestBurrowBTVar;
        if (pBVar9 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
          y = (UnityEngine_Object_o *)
              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar9,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
          pWVar7 = this->_ClosestBurrow_k__BackingField;
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)pWVar1);
          if (bVar5) {
            bVar5 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
            if (bVar5) {
              if (pWVar1 == (World_Burrows_Burrow_o *)0x0) goto LAB_1806115c4;
              pIVar2 = (Il2CppObject *)this->_statCharacter;
              if (pIVar2 != (Il2CppObject *)0x0) {
                pSVar3 = (System_Collections_Generic_HashSet_object__o *)
                         (pWVar1->fields)._interestedCharacters;
                if (pSVar3 == (System_Collections_Generic_HashSet_object__o *)0x0)
                goto LAB_1806115c4;
                System_Collections_Generic_HashSet<object>__Remove
                          (pSVar3,pIVar2,
                           _Method_System_Collections_Generic_HashSet<IStatCharacter>_Remove__);
              }
            }
            pWVar1 = this->_ClosestBurrow_k__BackingField;
            bVar5 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
            if (bVar5) {
              pWVar1 = this->_ClosestBurrow_k__BackingField;
              if (pWVar1 == (World_Burrows_Burrow_o *)0x0) goto LAB_1806115c4;
              pIVar2 = (Il2CppObject *)this->_statCharacter;
              if (pIVar2 != (Il2CppObject *)0x0) {
                pSVar3 = (System_Collections_Generic_HashSet_object__o *)
                         (pWVar1->fields)._interestedCharacters;
                if (pSVar3 == (System_Collections_Generic_HashSet_object__o *)0x0)
                goto LAB_1806115c4;
                System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                          (pSVar3,pIVar2,
                           _Method_System_Collections_Generic_HashSet<IStatCharacter>_Add__);
              }
            }
          }
          pWVar1 = this->_ClosestBurrow_k__BackingField;
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
          if (bVar5) {
            pWVar1 = this->_ClosestBurrow_k__BackingField;
            if (pWVar1 != (World_Burrows_Burrow_o *)0x0) {
              x = (UnityEngine_Object_o *)
                  UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pWVar1);
              bVar5 = UnityEngine_Object__op_Inequality(x,y);
              if (!bVar5) {
                return;
              }
              pWVar1 = this->_ClosestBurrow_k__BackingField;
              if (pWVar1 != (World_Burrows_Burrow_o *)0x0) {
                pBVar9 = this->_closestBurrowBTVar;
                pUVar6 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pWVar1);
                if (pBVar9 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
                goto LAB_180611548;
              }
            }
          }
          else {
            bVar5 = UnityEngine_Object__op_Inequality
                              (y,(UnityEngine_Object_o *)0x0);
            if (!bVar5) {
              return;
            }
            pBVar9 = this->_closestBurrowBTVar;
            if (pBVar9 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
              pUVar6 = (UnityEngine_GameObject_o *)0x0;
LAB_180611548:
              BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar9,
                         (Il2CppObject *)pUVar6,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
              return;
            }
          }
        }
      }
    }
  }
LAB_1806115c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x611240


void World_Burrows_BurrowHunter__ReevaluateCurrentBurrow
               (World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  World_Burrows_Burrow_o *pWVar1;
  World_Characters_IStatCharacter_o *character;
  Il2CppObject *pIVar2;
  System_Collections_Generic_HashSet_object__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *pUVar6;
  World_Burrows_BurrowManager_o *__this_01;
  World_Burrows_Burrow_o *pWVar7;
  UnityEngine_Object_o *y;
  UnityEngine_Object_o *x;
  longlong lVar8;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar9;
  
  pUVar6 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
    if ((!bVar5) ||
       (bVar5 = AMonoBehaviourSingleton<object>__get_IsSpawned
                          (_Method_AMonoBehaviourSingleton<BurrowManager>_get_IsSpawned__), !bVar5))
    {
      return;
    }
    __this_00 = this->_aiDetectionController;
    if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
      bVar5 = World_AI_AIDetectionController__get_HasInitializedBt(__this_00);
      if (!bVar5) {
        return;
      }
      pWVar1 = this->_ClosestBurrow_k__BackingField;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pWVar1 = this->_ClosestBurrow_k__BackingField;
        if (pWVar1 == (World_Burrows_Burrow_o *)0x0) goto LAB_1806115c4;
        if ((pWVar1->fields)._OccupyingCharacter_k__BackingField == this->_statCharacter)
        {
          return;
        }
      }
      pWVar1 = this->_ClosestBurrow_k__BackingField;
      __this_01 = (World_Burrows_BurrowManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<BurrowManager>_get_Instance__);
      character = this->_statCharacter;
      bVar5 = World_Burrows_BurrowHunter__get_IsDaytime(__this);
      lVar8 = 0x88;
      if (!bVar5) {
        lVar8 = 0x94;
      }
      if (__this_01 != (World_Burrows_BurrowManager_o *)0x0) {
        pWVar7 = World_Burrows_BurrowManager__GetClosestBurrow
                           (__this_01,character,true,*(float *)((longlong)&__this->klass + lVar8));
        this->_ClosestBurrow_k__BackingField = pWVar7;
        func_0x00018044ee10(&this->_ClosestBurrow_k__BackingField,pWVar7);
        pBVar9 = this->_closestBurrowBTVar;
        if (pBVar9 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
          y = (UnityEngine_Object_o *)
              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar9,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
          pWVar7 = this->_ClosestBurrow_k__BackingField;
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)pWVar1);
          if (bVar5) {
            bVar5 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
            if (bVar5) {
              if (pWVar1 == (World_Burrows_Burrow_o *)0x0) goto LAB_1806115c4;
              pIVar2 = (Il2CppObject *)this->_statCharacter;
              if (pIVar2 != (Il2CppObject *)0x0) {
                pSVar3 = (System_Collections_Generic_HashSet_object__o *)
                         (pWVar1->fields)._interestedCharacters;
                if (pSVar3 == (System_Collections_Generic_HashSet_object__o *)0x0)
                goto LAB_1806115c4;
                System_Collections_Generic_HashSet<object>__Remove
                          (pSVar3,pIVar2,
                           _Method_System_Collections_Generic_HashSet<IStatCharacter>_Remove__);
              }
            }
            pWVar1 = this->_ClosestBurrow_k__BackingField;
            bVar5 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
            if (bVar5) {
              pWVar1 = this->_ClosestBurrow_k__BackingField;
              if (pWVar1 == (World_Burrows_Burrow_o *)0x0) goto LAB_1806115c4;
              pIVar2 = (Il2CppObject *)this->_statCharacter;
              if (pIVar2 != (Il2CppObject *)0x0) {
                pSVar3 = (System_Collections_Generic_HashSet_object__o *)
                         (pWVar1->fields)._interestedCharacters;
                if (pSVar3 == (System_Collections_Generic_HashSet_object__o *)0x0)
                goto LAB_1806115c4;
                System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                          (pSVar3,pIVar2,
                           _Method_System_Collections_Generic_HashSet<IStatCharacter>_Add__);
              }
            }
          }
          pWVar1 = this->_ClosestBurrow_k__BackingField;
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
          if (bVar5) {
            pWVar1 = this->_ClosestBurrow_k__BackingField;
            if (pWVar1 != (World_Burrows_Burrow_o *)0x0) {
              x = (UnityEngine_Object_o *)
                  UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pWVar1);
              bVar5 = UnityEngine_Object__op_Inequality(x,y);
              if (!bVar5) {
                return;
              }
              pWVar1 = this->_ClosestBurrow_k__BackingField;
              if (pWVar1 != (World_Burrows_Burrow_o *)0x0) {
                pBVar9 = this->_closestBurrowBTVar;
                pUVar6 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pWVar1);
                if (pBVar9 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
                goto LAB_180611548;
              }
            }
          }
          else {
            bVar5 = UnityEngine_Object__op_Inequality
                              (y,(UnityEngine_Object_o *)0x0);
            if (!bVar5) {
              return;
            }
            pBVar9 = this->_closestBurrowBTVar;
            if (pBVar9 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
              pUVar6 = (UnityEngine_GameObject_o *)0x0;
LAB_180611548:
              BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar9,
                         (Il2CppObject *)pUVar6,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
              return;
            }
          }
        }
      }
    }
  }
LAB_1806115c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x611c20


bool World_Burrows_BurrowHunter__TryEnterBurrow
               (World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  World_Burrows_Burrow_o *pWVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  UnityEngine_Animator_o *__this_01;
  UnityEngine_Behaviour_o *__this_02;
  UnityEngine_Collider2D_o *__this_03;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_04;
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar4;
  AK_Wwise_Event_o *__this_05;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  UnityEngine_GameObject_o *gameObject;
  
  pWVar1 = this->_ClosestBurrow_k__BackingField;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    return false;
  }
  pWVar1 = this->_ClosestBurrow_k__BackingField;
  if (pWVar1 != (World_Burrows_Burrow_o *)0x0) {
    bVar6 = World_Burrows_Burrow__get_IsAvailable(pWVar1);
    if (!bVar6) {
      return false;
    }
    pWVar1 = this->_ClosestBurrow_k__BackingField;
    if (pWVar1 != (World_Burrows_Burrow_o *)0x0) {
      World_Burrows_Burrow__RegisterOccupyingCharacter
                (pWVar1,this->_statCharacter);
      pWVar1 = this->_ClosestBurrow_k__BackingField;
      if (pWVar1 != (World_Burrows_Burrow_o *)0x0) {
        pWVar2 = this->_statCharacter;
        pWVar3 = (pWVar1->fields)._OccupyingCharacter_k__BackingField;
        if (pWVar3 != pWVar2) {
code_r0x000180611dce:
          return pWVar3 == pWVar2;
        }
        __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                    this->_isInBurrowBTVar;
        if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                    (__this_00,true,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
          __this_01 = this->_animator;
          if (*(int *)&(World_Burrows_BurrowHunter_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_Burrows_BurrowHunter_TypeInfo);
          }
          if (__this_01 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__SetBool
                      (__this_01,
                       World_Burrows_BurrowHunter_TypeInfo->static_fields->IS_IN_BURROW_ANIM_HASH,
                       true);
            __this_02 = (UnityEngine_Behaviour_o *)this->_interactionCollider;
            if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
              UnityEngine_Behaviour__set_enabled(__this_02,false);
              __this_03 = this->_interactionCollider;
              if (__this_03 != (UnityEngine_Collider2D_o *)0x0) {
                UnityEngine_Collider2D__set_isTrigger(__this_03,true);
                __this_04 = this->_navMeshController;
                if (__this_04 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                  World_Characters_AMovementController__DisableMovement
                            ((World_Characters_AMovementController_o *)__this_04,
                             (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
                  pMVar4 = this->_topDownController;
                  if (pMVar4 != (MoreMountains_TopDownEngine_TopDownController2D_o *)0x0) {
                    (*(pMVar4->klass->vtable)._35_ClearKnockbackImpact.methodPtr)();
                    __this_05 = this->_enterBurrowSfx;
                    gameObject = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)__this);
                    if (__this_05 != (AK_Wwise_Event_o *)0x0) {
                      AK_Wwise_Event__Post(__this_05,gameObject);
                      goto code_r0x000180611dce;
                    }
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
  return (bool)uVar7;
}


// RVA 0x611df0


bool World_Burrows_BurrowHunter__TryExitBurrow
               (World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  World_Burrows_Burrow_o *pWVar1;
  World_Characters_IStatCharacter_o *character;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  UnityEngine_Animator_o *__this_01;
  UnityEngine_Behaviour_o *__this_02;
  UnityEngine_Collider2D_o *__this_03;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_04;
  AK_Wwise_Event_o *__this_05;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  UnityEngine_GameObject_o *gameObject;
  
  pWVar1 = this->_ClosestBurrow_k__BackingField;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return false;
  }
  pWVar1 = this->_ClosestBurrow_k__BackingField;
  if (pWVar1 != (World_Burrows_Burrow_o *)0x0) {
    character = this->_statCharacter;
    if ((pWVar1->fields)._OccupyingCharacter_k__BackingField != character) {
      return false;
    }
    World_Burrows_Burrow__UnregisterOccupyingCharacter(pWVar1,character);
    pWVar1 = this->_ClosestBurrow_k__BackingField;
    if (pWVar1 != (World_Burrows_Burrow_o *)0x0) {
      if ((pWVar1->fields)._OccupyingCharacter_k__BackingField ==
          (World_Characters_IStatCharacter_o *)0x0) {
        __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                    this->_isInBurrowBTVar;
        if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                    (__this_00,false,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
          __this_01 = this->_animator;
          if (*(int *)&(World_Burrows_BurrowHunter_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_Burrows_BurrowHunter_TypeInfo);
          }
          if (__this_01 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__SetBool
                      (__this_01,
                       World_Burrows_BurrowHunter_TypeInfo->static_fields->IS_IN_BURROW_ANIM_HASH,
                       false);
            __this_02 = (UnityEngine_Behaviour_o *)this->_interactionCollider;
            if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
              UnityEngine_Behaviour__set_enabled(__this_02,true);
              __this_03 = this->_interactionCollider;
              if (__this_03 != (UnityEngine_Collider2D_o *)0x0) {
                UnityEngine_Collider2D__set_isTrigger(__this_03,false);
                __this_04 = this->_navMeshController;
                if (__this_04 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                  World_Characters_AMovementController__TryEnableMovement
                            ((World_Characters_AMovementController_o *)__this_04,
                             (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
                  __this_05 = this->_exitBurrowSfx;
                  gameObject = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)__this);
                  if (__this_05 != (AK_Wwise_Event_o *)0x0) {
                    AK_Wwise_Event__Post(__this_05,gameObject);
                    return true;
                  }
                }
              }
            }
          }
        }
      }
      else {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        if (this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
          arg1 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
          pWVar1 = this->_ClosestBurrow_k__BackingField;
          if ((pWVar1 != (World_Burrows_Burrow_o *)0x0) &&
             ((pWVar1->fields)._OccupyingCharacter_k__BackingField !=
              (World_Characters_IStatCharacter_o *)0x0)) {
            arg2 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
            message = System_String__Format
                                (_Str___0___Unable_to_exit_from_burrow_for__1___Current_occupier_i,
                                 (Il2CppObject *)arg0,arg1,arg2);
            UnityEngine_Debug__LogError((Il2CppObject *)message);
            return false;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x610b10


bool World_Burrows_BurrowHunter__CanCreateBurrow
               (World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  World_Burrows_Burrow_o *pWVar1;
  World_MapGeneration_GridCellId_Fields gridCellId;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int32_t iVar5;
  longlong lVar6;
  float radiusSurrounding;
  
  if (this->_canCreateBurrow == false) {
    return false;
  }
  pWVar1 = this->_burrowPrefab;
  if (((pWVar1 != (World_Burrows_Burrow_o *)0x0) &&
      (radiusSurrounding =
            (float)(*(pWVar1->klass->vtable)._17_get_RadiusOfSpaceToNextObjectNeeded.methodPtr)
                             (pWVar1,(pWVar1->klass->vtable)._17_get_RadiusOfSpaceToNextObjectNeeded
                                     .method),
      this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0)) &&
     (lVar6 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo), lVar6 != 0)) {
    gridCellId = *(World_MapGeneration_GridCellId_Fields *)(lVar6 + 0x28);
    lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8) !=
        (World_MapGeneration_MapGenerator_o *)0x0) {
      iVar5 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                        ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8),
                         (World_MapGeneration_GridCellId_o)gridCellId);
      if ((iVar5 == 1) || (iVar5 == 2)) {
        lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8) ==
            (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x000180610c71;
        bVar3 = World_MapGeneration_MapGenerator__IsSurroundedByCorrectTerrainTypes
                          ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8),
                           (World_MapGeneration_GridCellId_o)gridCellId,radiusSurrounding);
        if (bVar3) {
          return true;
        }
      }
      return false;
    }
  }
code_r0x000180610c71:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x611850


bool World_Burrows_BurrowHunter__TryCreateBurrow
               (World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  World_MapGeneration_GridCellId_Fields gridCellId;
  SpawningPoolManager_o *__this_00;
  System_Lazy_Transform__o *__this_01;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_02;
  AK_Wwise_Event_o *__this_03;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int32_t iVar5;
  longlong lVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  World_Burrows_Burrow_o *pWVar9;
  UnityEngine_GameObject_o *pUVar10;
  float fVar11;
  System_Nullable_Vector3__Fields SStack_38;
  System_Nullable_Vector3__Fields aSStack_28 [2];
  
  if (this->_canCreateBurrow == false) {
    return false;
  }
  pWVar9 = this->_burrowPrefab;
  if (((pWVar9 != (World_Burrows_Burrow_o *)0x0) &&
      (fVar11 = (float)(*(pWVar9->klass->vtable)._17_get_RadiusOfSpaceToNextObjectNeeded.methodPtr)
                                 (pWVar9,(pWVar9->klass->vtable).
                                         _17_get_RadiusOfSpaceToNextObjectNeeded.method),
      this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0)) &&
     (lVar6 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo), lVar6 != 0)) {
    gridCellId = *(World_MapGeneration_GridCellId_Fields *)(lVar6 + 0x28);
    lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8) !=
        (World_MapGeneration_MapGenerator_o *)0x0) {
      iVar5 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                        ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8),
                         (World_MapGeneration_GridCellId_o)gridCellId);
      if ((iVar5 == 1) || (iVar5 == 2)) {
        lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8) ==
            (World_MapGeneration_MapGenerator_o *)0x0) goto DAT_180611c18;
        bVar3 = World_MapGeneration_MapGenerator__IsSurroundedByCorrectTerrainTypes
                          ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8),
                           (World_MapGeneration_GridCellId_o)gridCellId,fVar11);
        if (bVar3) {
          if (((this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) &&
              (lVar6 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo), lVar6 != 0)) &&
             ((this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0 &&
              (pUVar7 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
              pUVar7 != (UnityEngine_Transform_o *)0x0)))) {
            pUVar8 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)&SStack_38,pUVar7);
            uVar1 = *(undefined8 *)&pUVar8->fields;
            fVar11 = (pUVar8->fields).z;
            lVar6 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
              lVar6 = FUN_18044d630(lVar6);
            }
            lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
            if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
              lVar6 = FUN_18044d630(lVar6);
            }
            pWVar9 = this->_burrowPrefab;
            __this_00 = (SpawningPoolManager_o *)**(undefined8 **)(lVar6 + 0xb8);
            if (*(int *)&(World_Burrows_BurrowHunter_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_Burrows_BurrowHunter_TypeInfo);
            }
            __this_01 = World_Burrows_BurrowHunter_TypeInfo->static_fields->_burrowParent;
            if (__this_01 != (System_Lazy_Transform__o *)0x0) {
              pUVar7 = (UnityEngine_Transform_o *)
                       System_Lazy<object>__get_Value
                                 ((System_Lazy_T__o *)__this_01,
                                  _Method_System_Lazy<Transform>_get_Value__);
              SStack_38.value.fields.y = fVar11;
              aSStack_28[0].hasValue = false;
              aSStack_28[0]._1_3_ = 0;
              aSStack_28[0].value.fields.x = 0.0;
              aSStack_28[0].value.fields.y = 0.0;
              aSStack_28[0].value.fields.z = 0.0;
              SStack_38._0_8_ = uVar1;
              System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                        ((System_Nullable_Vector3__o *)aSStack_28,
                         (UnityEngine_Vector3_o *)&SStack_38,
                         _Method_System_Nullable<Vector3>__ctor__);
              if (__this_00 != (SpawningPoolManager_o *)0x0) {
                SStack_38.hasValue = aSStack_28[0].hasValue;
                SStack_38._1_3_ = aSStack_28[0]._1_3_;
                SStack_38.value.fields.x = aSStack_28[0].value.fields.x;
                SStack_38.value.fields.y = aSStack_28[0].value.fields.y;
                SStack_38.value.fields.z = aSStack_28[0].value.fields.z;
                pWVar9 = (World_Burrows_Burrow_o *)
                         SpawningPoolManager__GetInstance<object>
                                   (__this_00,(Il2CppObject *)pWVar9,pUVar7,
                                    (System_Nullable_Vector3__o *)&SStack_38,
                                    _Method_SpawningPoolManager_GetInstance<Burrow>__);
                this->_ClosestBurrow_k__BackingField = pWVar9;
                func_0x00018044ee10(&this->_ClosestBurrow_k__BackingField);
                pWVar9 = this->_ClosestBurrow_k__BackingField;
                if (pWVar9 != (World_Burrows_Burrow_o *)0x0) {
                  __this_02 = this->_closestBurrowBTVar;
                  pUVar10 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)pWVar9);
                  if (__this_02 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
                    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_02,
                               (Il2CppObject *)pUVar10,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__
                              );
                    __this_03 = this->_createBurrowSfx;
                    pUVar10 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)__this);
                    if (__this_03 != (AK_Wwise_Event_o *)0x0) {
                      AK_Wwise_Event__Post(__this_03,pUVar10);
                      return true;
                    }
                  }
                }
              }
            }
          }
          /*NullRef*/ THROW();
          return (bool)uVar4;
        }
      }
      return false;
    }
  }
DAT_180611c18:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x611710


void World_Burrows_BurrowHunter__TriggerCreateBurrowAnimation
               (World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  System_Type_o *arg0;
  UnityEngine_GameObject_o *gameObject;
  undefined8 uVar4;
  System_String_o *pSVar5;
  Il2CppObject *arg1;
  System_String_o *format;
  System_Exception_o *__this_00;
  
  if (this->_canCreateBurrow == false) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    uVar4 = func_0x00018044faf0(&GameObjectExtensions_TypeInfo);
    func_0x0001800021b0(uVar4);
    pSVar5 = GameObjectExtensions__GetSceneFullPath(gameObject);
    arg1 = (Il2CppObject *)func_0x00018044faf0(&Str__canCreateBurrow);
    format = (System_String_o *)func_0x00018044faf0(&Str___0____1__not_enabled_on__2_);
    pSVar5 = System_String__Format
                       (format,(Il2CppObject *)arg0,arg1,(Il2CppObject *)pSVar5);
    uVar4 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar4);
    System_Exception___ctor(__this_00,pSVar5);
    uVar4 = func_0x00018044faf0(&Method_World_Burrows_BurrowHunter_TriggerCreateBurrowAnimation__);
    FUN_18044fd80(__this_00,uVar4);
  }
  else {
    obj = this->_animator;
    if (*(int *)&(World_Burrows_BurrowHunter_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Burrows_BurrowHunter_TypeInfo);
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      iVar1 = World_Burrows_BurrowHunter_TypeInfo->static_fields->IS_CREATING_BURROW_ANIM_HASH;
      if (cRam0000000184bf093a == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                      iVar1,0);
        cRam0000000184bf093a = '\x01';
      }
      if (obj != (UnityEngine_Animator_o *)0x0) {
        lVar2 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (pcRam0000000184bf0b08 == (code *)0x0) {
          pcRam0000000184bf0b08 = (code *)FUN_18044fe30(&UNK_183ab8f80);
        }
                                                (*pcRam0000000184bf0b08)(lVar2,iVar1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x611210


void World_Burrows_BurrowHunter__OnStatusAdded
               (World_Burrows_BurrowHunter_o *__this,int32_t status,MethodInfo *method)

{
  bool bVar1;
  
  if ((status == 8) &&
     (bVar1 = World_Burrows_BurrowHunter__get_IsInBurrow(__this), bVar1)) {
    World_Burrows_BurrowHunter__TryExitBurrow(__this);
  }
  return;
}


// RVA 0x610c80


void World_Burrows_BurrowHunter__OnAiBtReady
               (World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar2;
  World_Burrows_Burrow_o *pWVar3;
  World_Characters_IStatCharacter_o *character;
  Il2CppObject *pIVar4;
  System_Collections_Generic_HashSet_object__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar8;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar9;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar10;
  UnityEngine_GameObject_o *pUVar11;
  World_Burrows_BurrowManager_o *__this_01;
  World_Burrows_Burrow_o *pWVar12;
  UnityEngine_Object_o *y;
  UnityEngine_Object_o *x;
  longlong lVar13;
  
  if (cRam0000000184bddf7e == '\0') {
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__)
    ;
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                 );
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObject>__
                 );
    il2cpp_init_metadata(&Str_MaxDistanceAllowedFromClosestBurrow);
    il2cpp_init_metadata(&Str_ClosestBurrow);
    il2cpp_init_metadata(&Str_IsInBurrow);
    il2cpp_init_metadata(&Str_MinDistanceAllowedFromClosestBurrowBeforeResumingBehaviour);
    cRam0000000184bddf7e = '\x01';
  }
  pWVar1 = this->_aiDetectionController;
  if ((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
     (__this_00 = (pWVar1->fields)._behaviourTreeWrapper,
     __this_00 == (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0))
  goto code_r0x000180610e71;
  pBVar8 = (BehaviorDesigner_Runtime_SharedGameObject_o *)
           AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                     (__this_00,_Str_ClosestBurrow,
                      _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObject>__
                     );
  this->_closestBurrowBTVar = pBVar8;
  func_0x00018044ee10(&this->_closestBurrowBTVar,pBVar8);
  pBVar9 = (BehaviorDesigner_Runtime_SharedBool_o *)
           AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                     (__this_00,_Str_IsInBurrow,
                      _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__
                     );
  this->_isInBurrowBTVar = pBVar9;
  func_0x00018044ee10(&this->_isInBurrowBTVar);
  if (this->_mustStayNearBurrow != false) {
    pBVar10 = (BehaviorDesigner_Runtime_SharedFloat_o *)
              AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                        (__this_00,_Str_MaxDistanceAllowedFromClosestBurrow,
                         _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                        );
    this->_maxDistanceAllowedFromClosestBurrowBTVar = pBVar10;
    func_0x00018044ee10(&this->_maxDistanceAllowedFromClosestBurrowBTVar,pBVar10);
    pBVar10 = (BehaviorDesigner_Runtime_SharedFloat_o *)
              AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                        (__this_00,_Str_MinDistanceAllowedFromClosestBurrowBeforeResumingBehaviour,
                         _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                        );
    this->_minDistanceAllowedFromClosestBurrowBeforeResumingBehaviourBTVar = pBVar10;
    func_0x00018044ee10(&this->
                         _minDistanceAllowedFromClosestBurrowBeforeResumingBehaviourBTVar);
  }
  if (this->_mustStayNearBurrow != false) {
    pWVar1 = this->_aiDetectionController;
    if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180610e71;
    bVar7 = World_AI_AIDetectionController__get_HasInitializedBt(pWVar1);
    if (bVar7) {
      bVar7 = World_Burrows_BurrowHunter__get_IsDaytime(__this);
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
               this->_maxDistanceAllowedFromClosestBurrowBTVar;
      lVar13 = 0x84;
      if (!bVar7) {
        lVar13 = 0x90;
      }
      if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
code_r0x000180610e71:
        /*NullRef*/ THROW();
        return;
      }
      BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                (pBVar2,*(float *)((longlong)&__this->klass + lVar13),
                 _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
               this->_minDistanceAllowedFromClosestBurrowBeforeResumingBehaviourBTVar;
      lVar13 = 0x8c;
      if (!bVar7) {
        lVar13 = 0x98;
      }
      if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
      goto code_r0x000180610e71;
      BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                (pBVar2,*(float *)((longlong)&__this->klass + lVar13),
                 _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
    }
  }
  pUVar11 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
    bVar7 = UnityEngine_GameObject__get_activeInHierarchy(pUVar11);
    if ((!bVar7) ||
       (bVar7 = AMonoBehaviourSingleton<object>__get_IsSpawned
                          (_Method_AMonoBehaviourSingleton<BurrowManager>_get_IsSpawned__), !bVar7))
    {
      return;
    }
    pWVar1 = this->_aiDetectionController;
    if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
      bVar7 = World_AI_AIDetectionController__get_HasInitializedBt(pWVar1);
      if (!bVar7) {
        return;
      }
      pWVar3 = this->_ClosestBurrow_k__BackingField;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        pWVar3 = this->_ClosestBurrow_k__BackingField;
        if (pWVar3 == (World_Burrows_Burrow_o *)0x0) goto LAB_1806115c4;
        if ((pWVar3->fields)._OccupyingCharacter_k__BackingField == this->_statCharacter)
        {
          return;
        }
      }
      pWVar3 = this->_ClosestBurrow_k__BackingField;
      __this_01 = (World_Burrows_BurrowManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<BurrowManager>_get_Instance__);
      character = this->_statCharacter;
      bVar7 = World_Burrows_BurrowHunter__get_IsDaytime(__this);
      lVar13 = 0x88;
      if (!bVar7) {
        lVar13 = 0x94;
      }
      if (__this_01 != (World_Burrows_BurrowManager_o *)0x0) {
        pWVar12 = World_Burrows_BurrowManager__GetClosestBurrow
                            (__this_01,character,true,*(float *)((longlong)&__this->klass + lVar13));
        this->_ClosestBurrow_k__BackingField = pWVar12;
        func_0x00018044ee10(&this->_ClosestBurrow_k__BackingField,pWVar12);
        pBVar8 = this->_closestBurrowBTVar;
        if (pBVar8 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
          y = (UnityEngine_Object_o *)
              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar8,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
          pWVar12 = this->_ClosestBurrow_k__BackingField;
          bVar7 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar12,(UnityEngine_Object_o *)pWVar3);
          if (bVar7) {
            bVar7 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
            if (bVar7) {
              if (pWVar3 == (World_Burrows_Burrow_o *)0x0) goto LAB_1806115c4;
              pIVar4 = (Il2CppObject *)this->_statCharacter;
              if (pIVar4 != (Il2CppObject *)0x0) {
                pSVar5 = (System_Collections_Generic_HashSet_object__o *)
                         (pWVar3->fields)._interestedCharacters;
                if (pSVar5 == (System_Collections_Generic_HashSet_object__o *)0x0)
                goto LAB_1806115c4;
                System_Collections_Generic_HashSet<object>__Remove
                          (pSVar5,pIVar4,
                           _Method_System_Collections_Generic_HashSet<IStatCharacter>_Remove__);
              }
            }
            pWVar3 = this->_ClosestBurrow_k__BackingField;
            bVar7 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
            if (bVar7) {
              pWVar3 = this->_ClosestBurrow_k__BackingField;
              if (pWVar3 == (World_Burrows_Burrow_o *)0x0) goto LAB_1806115c4;
              pIVar4 = (Il2CppObject *)this->_statCharacter;
              if (pIVar4 != (Il2CppObject *)0x0) {
                pSVar5 = (System_Collections_Generic_HashSet_object__o *)
                         (pWVar3->fields)._interestedCharacters;
                if (pSVar5 == (System_Collections_Generic_HashSet_object__o *)0x0)
                goto LAB_1806115c4;
                System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                          (pSVar5,pIVar4,
                           _Method_System_Collections_Generic_HashSet<IStatCharacter>_Add__);
              }
            }
          }
          pWVar3 = this->_ClosestBurrow_k__BackingField;
          bVar7 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
          if (bVar7) {
            pWVar3 = this->_ClosestBurrow_k__BackingField;
            if (pWVar3 != (World_Burrows_Burrow_o *)0x0) {
              x = (UnityEngine_Object_o *)
                  UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pWVar3);
              bVar7 = UnityEngine_Object__op_Inequality(x,y);
              if (!bVar7) {
                return;
              }
              pWVar3 = this->_ClosestBurrow_k__BackingField;
              if (pWVar3 != (World_Burrows_Burrow_o *)0x0) {
                pBVar8 = this->_closestBurrowBTVar;
                pUVar11 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pWVar3);
                if (pBVar8 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
                goto LAB_180611548;
              }
            }
          }
          else {
            bVar7 = UnityEngine_Object__op_Inequality
                              (y,(UnityEngine_Object_o *)0x0);
            if (!bVar7) {
              return;
            }
            pBVar8 = this->_closestBurrowBTVar;
            if (pBVar8 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
              pUVar11 = (UnityEngine_GameObject_o *)0x0;
LAB_180611548:
              BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar8,
                         (Il2CppObject *)pUVar11,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
              return;
            }
          }
        }
      }
    }
  }
LAB_1806115c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x610640


System_Collections_Generic_IEnumerable_IMapElement__o *
World_Burrows_BurrowHunter__AddAdditionalMapElements
          (World_Burrows_BurrowHunter_o *__this,
          World_Characters_Enemies_IEnemyCharacter_o *associatedCharacter,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_IEnumerable_IMapElement__o *__this_00;
  
  __this_00 = (System_Collections_Generic_IEnumerable_IMapElement__o *)
              func_0x00018044fd60(
                                 World_Burrows_BurrowHunter_<AddAdditionalMapElements>d__56_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId();
  *(int32_t *)&__this_00[2].klass = iVar1;
  __this_00[2].monitor = __this;
  func_0x00018044ee10(&__this_00[2].monitor,__this);
  __this_00[3].monitor = associatedCharacter;
  func_0x00018044ee10(&__this_00[3].monitor,associatedCharacter);
  return __this_00;
}


// RVA 0x6116a0


int32_t World_Burrows_BurrowHunter__SortByDistanceToOwner
                  (World_Burrows_BurrowHunter_o *__this,World_MapGeneration_GridCellId_o a,
                  World_MapGeneration_GridCellId_o b,MethodInfo *method)

{
  int32_t iVar1;
  int32_t aiStackX_8 [2];
  World_MapGeneration_GridCellId_Fields WStackX_10;
  World_MapGeneration_GridCellId_Fields WStackX_18;
  
  aiStackX_8[0] = 0;
  WStackX_10 = a.fields;
  WStackX_18 = b.fields;
  aiStackX_8[0] =
       World_MapGeneration_GridCellId__NumCellsToGridCellId
                 ((World_MapGeneration_GridCellId_o)&WStackX_10,
                  (World_MapGeneration_GridCellId_o)
                  this->_mostRecentGridCellIdBeforeSorting.fields,true)
  ;
  iVar1 = World_MapGeneration_GridCellId__NumCellsToGridCellId
                    ((World_MapGeneration_GridCellId_o)&WStackX_18,
                     (World_MapGeneration_GridCellId_o)
                     this->_mostRecentGridCellIdBeforeSorting.fields,true);
  iVar1 = System_Int32__CompareTo((int32_t)aiStackX_8,iVar1);
  return iVar1;
}


// RVA 0x6121b0


void World_Burrows_BurrowHunter___ctor(World_Burrows_BurrowHunter_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_maxDistanceAllowedFromClosestBurrowDaytime = 30.0;
  this->_maxDistToSearchForBurrowDaytime = 40.0;
  this->_minDistanceAllowedFromClosestBurrowInDaytimeBeforeResumingBehaviour = 7.0;
  this->_maxDistanceAllowedFromClosestBurrowNighttime = 15.0;
  this->_maxDistToSearchForBurrowNighttime = 40.0;
  this->_minDistanceAllowedFromClosestBurrowInNighttimeBeforeResumingBehaviour = 4.0;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


// RVA 0x612050


void World_Burrows_BurrowHunter___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Il2CppObject *pIVar3;
  int32_t iVar4;
  Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *__this;
  System_Lazy_Transform__o *__this_00;
  System_Lazy_Transform__o **ppSVar5;
  ulonglong uVar6;
  bool bVar7;
  
  iVar4 = UnityEngine_Animator__StringToHash(_Str_IsInBurrow);
  World_Burrows_BurrowHunter_TypeInfo->static_fields->IS_IN_BURROW_ANIM_HASH = iVar4;
  iVar4 = UnityEngine_Animator__StringToHash(_Str_IsCreatingBurrow);
  World_Burrows_BurrowHunter_TypeInfo->static_fields->IS_CREATING_BURROW_ANIM_HASH = iVar4;
  if (*(int *)&(World_Burrows_BurrowHunter_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Burrows_BurrowHunter_<>c_TypeInfo);
  }
  pIVar3 = (Il2CppObject *)World_Burrows_BurrowHunter_<>c_TypeInfo->static_fields->__9;
  __this = (Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *)
           func_0x00018044fd60(System_Func<Transform>_TypeInfo);
  System_Func<Nullable<bool>>___ctor
            (__this,pIVar3,_Method_World_Burrows_BurrowHunter_<>c_<_cctor>b__59_0__);
  __this_00 = (System_Lazy_Transform__o *)func_0x00018044fd60(System_Lazy<Transform>_TypeInfo);
  System_Lazy<object>___ctor
            ((System_Lazy_T__o *)__this_00,(System_Func_T__o *)__this,
             _Method_System_Lazy<Transform>__ctor__);
  World_Burrows_BurrowHunter_TypeInfo->static_fields->_burrowParent = __this_00;
  ppSVar5 = &World_Burrows_BurrowHunter_TypeInfo->static_fields->_burrowParent;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppSVar5 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar5 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


