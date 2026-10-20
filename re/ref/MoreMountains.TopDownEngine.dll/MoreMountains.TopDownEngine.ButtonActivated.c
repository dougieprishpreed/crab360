// RVA 0x20d8110


void MoreMountains_TopDownEngine_ButtonActivated__set_AutoActivationInProgress
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,bool value,MethodInfo *method)

{
  this->_AutoActivationInProgress_k__BackingField = value;
  return;
}


// RVA 0x20d80e0


bool MoreMountains_TopDownEngine_ButtonActivated__get_InputActionPerformed
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  UnityEngine_InputSystem_InputActionState_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  UnityEngine_InputSystem_InputAction_o *__this_01;
  UnityEngine_InputSystem_InputActionMap_o *pUVar4;
  System_String_o *pSVar5;
  
  __this_01 = UnityEngine_InputSystem_InputActionProperty__get_action
                        (&this->InputSystemAction);
  if (__this_01 == (UnityEngine_InputSystem_InputAction_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  pUVar4 = UnityEngine_InputSystem_InputAction__GetOrCreateActionMap(__this_01);
  if (pUVar4 != (UnityEngine_InputSystem_InputActionMap_o *)0x0) {
    __this_00 = (pUVar4->fields).m_State;
    if ((__this_00 != (UnityEngine_InputSystem_InputActionState_o *)0x0) &&
       ((__this_00->fields).m_Suppressed == false)) {
      pSVar5 = GlobalGameDataHolder__get_BossTierData
                         ((QFSW_QC_Suggestors_CommandSuggestion_o *)__this_00);
      uVar1 = UnityEngine_InputSystem_LowLevel_InputUpdate_TypeInfo->static_fields->
              s_UpdateStepCount;
      if (*(uint32_t *)
           ((longlong)(__this_01->fields).m_ActionIndexInState * 0x44 + 0x28 + (longlong)pSVar5) ==
          uVar1) {
        return uVar1 != 0;
      }
    }
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20d6d60


void MoreMountains_TopDownEngine_ButtonActivated__Initialization
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  longlong markerPtr;
  UnityEngine_InputSystem_InputActionState_o *pUVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Collider_o *pUVar5;
  UnityEngine_Collider2D_o *pUVar6;
  System_Collections_Generic_List_GameObject__o *__this_00;
  UnityEngine_InputSystem_InputAction_o *action;
  UnityEngine_InputSystem_InputActionState_TriggerState_o *pUVar7;
  UnityEngine_InputSystem_InputActionMap_o *pUVar8;
  uint8_t uVar9;
  
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820d6f4f:
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (UnityEngine_Collider_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (pUVar4,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
  this->_collider = pUVar5;
  func_0x00018044ee10(&this->_collider);
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820d6f4f;
  pUVar6 = (UnityEngine_Collider2D_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (pUVar4,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
  this->_collider2D = pUVar6;
  func_0x00018044ee10(&this->_collider2D,pUVar6);
  this->_numberOfActivationsLeft = this->MaxNumberOfActivations;
  __this_00 = (System_Collections_Generic_List_GameObject__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<GameObject>__ctor__);
  this->_collidingObjects = __this_00;
  func_0x00018044ee10(&this->_collidingObjects);
  pMVar1 = this->ActivationFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)(pMVar1);
  }
  pMVar1 = this->DeniedFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)(pMVar1);
  }
  pMVar1 = this->EnterFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)(pMVar1);
  }
  pMVar1 = this->ExitFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)(pMVar1);
  }
  if (this->AlwaysShowPrompt != false) {
    (*(__this->klass->vtable)._20_ShowPrompt.methodPtr)(__this);
  }
  action = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->InputSystemAction);
  if (action == (UnityEngine_InputSystem_InputAction_o *)0x0) goto code_r0x0001820d6f4f;
  if (*(int *)&(UnityEngine_InputSystem_InputAction_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_InputSystem_InputAction_TypeInfo);
  }
  markerPtr = (UnityEngine_InputSystem_InputAction_TypeInfo->static_fields->
              k_InputActionEnableProfilerMarker).fields.m_Ptr;
  if (markerPtr != 0) {
    Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__BeginSample(markerPtr);
  }
  if ((action->fields).m_ActionIndexInState == -1) {
    uVar9 = 0;
code_r0x000182c0a8a7:
    if (uVar9 != 0) {
      if (markerPtr != 0) {
        Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__EndSample
                  (markerPtr);
      }
      return;
    }
    pUVar8 = UnityEngine_InputSystem_InputAction__GetOrCreateActionMap(action);
    if (pUVar8 == (UnityEngine_InputSystem_InputActionMap_o *)0x0) goto code_r0x000182c0a96c;
    if (((pUVar8->fields).m_State == (UnityEngine_InputSystem_InputActionState_o *)0x0) ||
       ((((pUVar8->fields).m_Flags & 1) != 0 &&
        ((((pUVar8->fields).m_State)->fields).m_InProcessControlStateChange == false)))) {
      UnityEngine_InputSystem_InputActionMap__ResolveBindings(pUVar8);
    }
    pUVar2 = (pUVar8->fields).m_State;
    if (pUVar2 != (UnityEngine_InputSystem_InputActionState_o *)0x0) {
      UnityEngine_InputSystem_InputActionState__EnableSingleAction(pUVar2,action);
      if (markerPtr == 0) {
        return;
      }
      Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__EndSample(markerPtr);
      return;
    }
  }
  else {
    pUVar8 = (action->fields).m_ActionMap;
    if (pUVar8 != (UnityEngine_InputSystem_InputActionMap_o *)0x0) {
      pUVar2 = (pUVar8->fields).m_State;
      if (pUVar2 != (UnityEngine_InputSystem_InputActionState_o *)0x0) {
        pUVar7 = UnityEngine_InputSystem_InputActionState__FetchActionState
                           (pUVar2,action);
        uVar9 = (pUVar7->fields).m_Phase;
        goto code_r0x000182c0a8a7;
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x000182c0a96c:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x20d6f80


void MoreMountains_TopDownEngine_ButtonActivated__OnDisable
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  longlong markerPtr;
  UnityEngine_InputSystem_InputActionMap_o *pUVar1;
  UnityEngine_InputSystem_InputActionState_o *pUVar2;
  code *pcVar3;
  UnityEngine_InputSystem_InputAction_o *action;
  UnityEngine_InputSystem_InputActionState_TriggerState_o *pUVar4;
  uint8_t uVar5;
  
  action = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->InputSystemAction);
  if (action == (UnityEngine_InputSystem_InputAction_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(int *)&(UnityEngine_InputSystem_InputAction_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_InputSystem_InputAction_TypeInfo);
  }
  markerPtr = (UnityEngine_InputSystem_InputAction_TypeInfo->static_fields->
              k_InputActionDisableProfilerMarker).fields.m_Ptr;
  if (markerPtr != 0) {
    Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__BeginSample(markerPtr);
  }
  if ((action->fields).m_ActionIndexInState == -1) {
    uVar5 = 0;
code_r0x000182c0a718:
    if (uVar5 == 0) {
      if (markerPtr != 0) {
        Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__EndSample
                  (markerPtr);
      }
      return;
    }
    pUVar1 = (action->fields).m_ActionMap;
    if (pUVar1 == (UnityEngine_InputSystem_InputActionMap_o *)0x0) goto code_r0x000182c0a7b0;
    pUVar2 = (pUVar1->fields).m_State;
    if (pUVar2 != (UnityEngine_InputSystem_InputActionState_o *)0x0) {
      UnityEngine_InputSystem_InputActionState__DisableSingleAction(pUVar2,action)
      ;
      if (markerPtr == 0) {
        return;
      }
      Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__EndSample(markerPtr);
      return;
    }
  }
  else {
    pUVar1 = (action->fields).m_ActionMap;
    if (pUVar1 != (UnityEngine_InputSystem_InputActionMap_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_State;
      if (pUVar2 != (UnityEngine_InputSystem_InputActionState_o *)0x0) {
        pUVar4 = UnityEngine_InputSystem_InputActionState__FetchActionState
                           (pUVar2,action);
        uVar5 = (pUVar4->fields).m_Phase;
        goto code_r0x000182c0a718;
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x000182c0a7b0:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x20d7730


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_ButtonActivated__TriggerButtonActionCo
          (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be7397 == '\0') {
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_ButtonActivated_<TriggerButtonActionCo>d__62_TypeInfo
                 );
    cRam0000000184be7397 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_ButtonActivated_<TriggerButtonActionCo>d__62_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20d77a0


void MoreMountains_TopDownEngine_ButtonActivated__TriggerButtonAction
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_ButtonActivated_c *pMVar1;
  char cVar2;
  
  cVar2 = (*(__this->klass->vtable)._31_CheckNumberOfUses.methodPtr)
                    (__this,(__this->klass->vtable)._31_CheckNumberOfUses.method);
  pMVar1 = __this->klass;
  if (cVar2 != '\0') {
    this->_staying = true;
                                            (*(pMVar1->vtable)._18_ActivateZone.methodPtr)(__this,(pMVar1->vtable)._18_ActivateZone.method);
    return;
  }
                                          (*(pMVar1->vtable)._19_PromptError.methodPtr)(__this,(pMVar1->vtable)._19_PromptError.method);
  return;
}


// RVA 0x20d7ba0


void MoreMountains_TopDownEngine_ButtonActivated__TriggerExitAction
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  UnityEngine_Events_InvokableCall_o *pUVar7;
  Il2CppObject *pIVar8;
  System_Object_array *pSVar9;
  int index;
  
  this->_staying = false;
  if (this->OnExit == (UnityEngine_Events_UnityEvent_o *)0x0) {
    return;
  }
  unityEventBase = this->OnExit;
  if ((unityEventBase->fields).super.m_CallsDirty != false) {
    __this_00 = (unityEventBase->fields).super.m_PersistentCalls;
    if (__this_00 == (UnityEngine_Events_PersistentCallGroup_o *)0x0) goto LAB_1834bb928;
    UnityEngine_Events_PersistentCallGroup__Initialize
              (__this_00,(unityEventBase->fields).super.m_Calls,
               (UnityEngine_Events_UnityEventBase_o *)unityEventBase);
    (unityEventBase->fields).super.m_CallsDirty = false;
  }
  pUVar3 = (unityEventBase->fields).super.m_Calls;
  if (pUVar3 == (UnityEngine_Events_InvokableCallList_o *)0x0) goto LAB_1834bb928;
  if ((pUVar3->fields).m_NeedsUpdate != false) {
    pSVar4 = (pUVar3->fields).m_ExecutingCalls;
    if (pSVar4 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) goto LAB_1834bb928;
    length = (pSVar4->fields)._size;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
    }
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)
                      (pUVar3->fields).m_PersistentCalls,
               _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)(pUVar3->fields).m_RuntimeCalls
               ,_Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    (pUVar3->fields).m_NeedsUpdate = false;
  }
  pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
  if (pSVar5 != (System_Collections_Generic_List_object__o *)0x0) {
    index = 0;
LAB_1834bb800:
    do {
      if ((pSVar5->fields)._size <= index) {
        return;
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar9 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar9;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar9);
      }
      if (pIVar8 == (Il2CppObject *)0x0) break;
      (*pIVar8->klass->vtable[4].methodPtr)
                (pIVar8,(unityEventBase->fields).m_InvokeArray,pIVar8->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d6f60


void MoreMountains_TopDownEngine_ButtonActivated__MakeActivable
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  this->Activable = true;
  return;
}


// RVA 0x20d6f70


void MoreMountains_TopDownEngine_ButtonActivated__MakeUnactivable
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  this->Activable = false;
  return;
}


// RVA 0x20d7720


void MoreMountains_TopDownEngine_ButtonActivated__ToggleActivable
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  this->Activable = this->Activable == false;
  return;
}


// RVA 0x20d7e80


void MoreMountains_TopDownEngine_ButtonActivated__Update
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  UnityEngine_Events_InvokableCall_o *pUVar7;
  Il2CppObject *pIVar8;
  System_Object_array *pSVar9;
  int index;
  
  if ((this->_staying == false) ||
     (this->OnStay == (UnityEngine_Events_UnityEvent_o *)0x0)) {
    return;
  }
  unityEventBase = this->OnStay;
  if ((unityEventBase->fields).super.m_CallsDirty != false) {
    __this_00 = (unityEventBase->fields).super.m_PersistentCalls;
    if (__this_00 == (UnityEngine_Events_PersistentCallGroup_o *)0x0) goto LAB_1834bb928;
    UnityEngine_Events_PersistentCallGroup__Initialize
              (__this_00,(unityEventBase->fields).super.m_Calls,
               (UnityEngine_Events_UnityEventBase_o *)unityEventBase);
    (unityEventBase->fields).super.m_CallsDirty = false;
  }
  pUVar3 = (unityEventBase->fields).super.m_Calls;
  if (pUVar3 == (UnityEngine_Events_InvokableCallList_o *)0x0) goto LAB_1834bb928;
  if ((pUVar3->fields).m_NeedsUpdate != false) {
    pSVar4 = (pUVar3->fields).m_ExecutingCalls;
    if (pSVar4 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) goto LAB_1834bb928;
    length = (pSVar4->fields)._size;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
    }
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)
                      (pUVar3->fields).m_PersistentCalls,
               _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)(pUVar3->fields).m_RuntimeCalls
               ,_Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    (pUVar3->fields).m_NeedsUpdate = false;
  }
  pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
  if (pSVar5 != (System_Collections_Generic_List_object__o *)0x0) {
    index = 0;
LAB_1834bb800:
    do {
      if ((pSVar5->fields)._size <= index) {
        return;
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar9 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar9;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar9);
      }
      if (pIVar8 == (Il2CppObject *)0x0) break;
      (*pIVar8->klass->vtable[4].methodPtr)
                (pIVar8,(unityEventBase->fields).m_InvokeArray,pIVar8->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d66c0


void MoreMountains_TopDownEngine_ButtonActivated__ActivateZone
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  MoreMountains_TopDownEngine_ButtonActivated_c *pMVar2;
  code *pcVar3;
  int iVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->OnActivation != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(this->OnActivation);
  }
  fVar6 = UnityEngine_Time__get_time();
  pMVar1 = this->ActivationFeedback;
  this->_lastActivationTimestamp = fVar6;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar5->fields).x;
    uStack_28._4_4_ = (pUVar5->fields).y;
    fStack_20 = (pUVar5->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  if (this->HidePromptAfterUse != false) {
    pMVar2 = __this->klass;
    this->_promptHiddenForever = true;
    (*(pMVar2->vtable)._21_HidePrompt.methodPtr)(__this,(pMVar2->vtable)._21_HidePrompt.method);
  }
  iVar4 = this->_numberOfActivationsLeft + -1;
  this->_numberOfActivationsLeft = iVar4;
  if ((this->DisableAfterUse != false) && (iVar4 < 1)) {
    (*(__this->klass->vtable)._22_DisableZone.methodPtr)
              (__this,(__this->klass->vtable)._22_DisableZone.method);
  }
  return;
}


// RVA 0x20d7030


void MoreMountains_TopDownEngine_ButtonActivated__PromptError
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  x = (UnityEngine_Object_o *)this->_buttonPromptAnimator;
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = this->_buttonPromptAnimator;
    if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001820d711d;
    UnityEngine_Animator__SetTrigger(__this_00,_Str_Error);
  }
  pMVar1 = this->DeniedFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001820d711d:
      /*NullRef*/ THROW();
      return;
    }
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
    uStack_28._0_4_ = (pUVar4->fields).x;
    uStack_28._4_4_ = (pUVar4->fields).y;
    fStack_20 = (pUVar4->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x20d7130


void MoreMountains_TopDownEngine_ButtonActivated__ShowPrompt
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Collider_o *__this_00;
  UnityEngine_Collider2D_o *__this_01;
  code *pcVar2;
  bool bVar3;
  MoreMountains_TopDownEngine_ButtonPrompt_o *pMVar4;
  UnityEngine_GameObject_o *this;
  UnityEngine_Animator_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Bounds_o *pUVar7;
  UnityEngine_Transform_o *value;
  UnityEngine_Bounds_o UStack_28;
  
  if (cRam0000000184be7399 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Animator>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<ButtonPrompt>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7399 = '\x01';
  }
  if ((this->UseVisualPrompt == false) ||
     (this->_promptHiddenForever != false)) {
    return;
  }
  pMVar4 = this->ButtonPromptPrefab;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  pMVar4 = this->_buttonPrompt;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar4 = this->ButtonPromptPrefab;
    pMVar4 = (MoreMountains_TopDownEngine_ButtonPrompt_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)pMVar4,
                        _Method_UnityEngine_Object_Instantiate<ButtonPrompt>__);
    this->_buttonPrompt = pMVar4;
    func_0x00018044ee10(&this->_buttonPrompt,pMVar4);
    pMVar4 = this->_buttonPrompt;
    if (pMVar4 == (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) goto DAT_1820d755f;
    (*(pMVar4->klass->vtable)._4_Initialization.methodPtr)();
    pMVar4 = this->_buttonPrompt;
    if (pMVar4 == (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) goto DAT_1820d755f;
    this = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)pMVar4);
    pUVar5 = (UnityEngine_Animator_o *)
             MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                       (this,
                        _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Animator>__
                       );
    this->_buttonPromptAnimator = pUVar5;
    func_0x00018044ee10(&this->_buttonPromptAnimator);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_collider;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar4 = this->_buttonPrompt;
    if (pMVar4 == (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) goto DAT_1820d755f;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pMVar4);
    __this_00 = this->_collider;
    if (__this_00 == (UnityEngine_Collider_o *)0x0) goto DAT_1820d755f;
    pUVar7 = UnityEngine_Collider__get_bounds(&UStack_28,__this_00);
    UStack_28.fields.m_Extents.fields.y = (pUVar7->fields).m_Extents.fields.y;
    UStack_28.fields.m_Extents.fields.z = (pUVar7->fields).m_Extents.fields.z;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_1820d755f;
    UStack_28.fields.m_Center.fields.y =
         (pUVar7->fields).m_Center.fields.y + this->PromptRelativePosition.fields.y;
    UStack_28.fields.m_Center.fields.x =
         (pUVar7->fields).m_Center.fields.x + this->PromptRelativePosition.fields.x;
    UStack_28.fields.m_Center.fields.z =
         (pUVar7->fields).m_Center.fields.z + this->PromptRelativePosition.fields.z;
    UnityEngine_Transform__set_position
              (pUVar6,(UnityEngine_Vector3_o *)&UStack_28);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_collider2D;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar4 = this->_buttonPrompt;
    if (pMVar4 == (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) goto DAT_1820d755f;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pMVar4);
    __this_01 = this->_collider2D;
    if (__this_01 == (UnityEngine_Collider2D_o *)0x0) goto DAT_1820d755f;
    pUVar7 = UnityEngine_Collider2D__get_bounds(&UStack_28,__this_01);
    UStack_28.fields.m_Extents.fields.y = (pUVar7->fields).m_Extents.fields.y;
    UStack_28.fields.m_Extents.fields.z = (pUVar7->fields).m_Extents.fields.z;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_1820d755f;
    UStack_28.fields.m_Center.fields.y =
         (pUVar7->fields).m_Center.fields.y + this->PromptRelativePosition.fields.y;
    UStack_28.fields.m_Center.fields.x =
         (pUVar7->fields).m_Center.fields.x + this->PromptRelativePosition.fields.x;
    UStack_28.fields.m_Center.fields.z =
         (pUVar7->fields).m_Center.fields.z + this->PromptRelativePosition.fields.z;
    UnityEngine_Transform__set_position
              (pUVar6,(UnityEngine_Vector3_o *)&UStack_28);
  }
  pMVar4 = this->_buttonPrompt;
  if (pMVar4 != (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) {
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pMVar4);
    value = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__set_parent(pUVar6,value);
      pMVar4 = this->_buttonPrompt;
      if ((pMVar4 != (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) &&
         (pUVar6 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pMVar4),
         pUVar6 != (UnityEngine_Transform_o *)0x0)) {
        UStack_28.fields.m_Center.fields.z = this->PromptRotation.fields.z;
        UStack_28.fields.m_Center.fields.x = this->PromptRotation.fields.x;
        UStack_28.fields.m_Center.fields.y = this->PromptRotation.fields.y;
        UnityEngine_Transform__set_localEulerAngles
                  (pUVar6,(UnityEngine_Vector3_o *)&UStack_28);
        pMVar4 = this->_buttonPrompt;
        if (pMVar4 != (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) {
          (*(pMVar4->klass->vtable)._5_SetText.methodPtr)
                    (pMVar4,this->ButtonPromptText,
                     (pMVar4->klass->vtable)._5_SetText.method);
          pMVar4 = this->_buttonPrompt;
          if (pMVar4 != (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) {
            UStack_28.fields.m_Center.fields.x = this->ButtonPromptColor.fields.r;
            UStack_28.fields.m_Center.fields.y = this->ButtonPromptColor.fields.g;
            UStack_28.fields.m_Center.fields.z = this->ButtonPromptColor.fields.b;
            UStack_28.fields.m_Extents.fields.x = this->ButtonPromptColor.fields.a;
            (*(pMVar4->klass->vtable)._6_SetBackgroundColor.methodPtr)
                      (pMVar4,&UStack_28,(pMVar4->klass->vtable)._6_SetBackgroundColor.method);
            pMVar4 = this->_buttonPrompt;
            if (pMVar4 != (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) {
              UStack_28.fields.m_Center.fields.x = this->ButtonPromptTextColor.fields.r;
              UStack_28.fields.m_Center.fields.y = this->ButtonPromptTextColor.fields.g;
              UStack_28.fields.m_Center.fields.z = this->ButtonPromptTextColor.fields.b;
              UStack_28.fields.m_Extents.fields.x = this->ButtonPromptTextColor.fields.a;
              (*(pMVar4->klass->vtable)._7_SetTextColor.methodPtr)
                        (pMVar4,&UStack_28,(pMVar4->klass->vtable)._7_SetTextColor.method);
              pMVar4 = this->_buttonPrompt;
              if (pMVar4 != (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) {
                (*(pMVar4->klass->vtable)._8_Show.methodPtr)
                          (pMVar4,(pMVar4->klass->vtable)._8_Show.method);
                return;
              }
            }
          }
        }
      }
    }
  }
DAT_1820d755f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d6cd0


void MoreMountains_TopDownEngine_ButtonActivated__HidePrompt
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_ButtonPrompt_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->_buttonPrompt;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_buttonPrompt;
    if (pMVar1 == (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._9_Hide.methodPtr)(pMVar1,(pMVar1->klass->vtable)._9_Hide.method);
  }
  return;
}


// RVA 0x20d6ac0


void MoreMountains_TopDownEngine_ButtonActivated__DisableZone
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Collider_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  MoreMountains_TopDownEngine_CharacterButtonActivation_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  pUVar1 = (UnityEngine_Object_o *)this->_collider;
  this->Activable = false;
  bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    __this_00 = this->_collider;
    if (__this_00 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820d6bf1;
    UnityEngine_Collider__set_enabled(__this_00,false);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_collider2D;
  bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    __this_01 = (UnityEngine_Behaviour_o *)this->_collider2D;
    if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820d6bf1;
    UnityEngine_Behaviour__set_enabled(__this_01,false);
  }
  if (this->ShouldUpdateState != false) {
    pMVar2 = this->_characterButtonActivation;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar2 = this->_characterButtonActivation;
      if (pMVar2 != (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0) {
        (pMVar2->fields)._InButtonActivatedZone_k__BackingField = false;
        pMVar2 = this->_characterButtonActivation;
        if (pMVar2 != (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0) {
          (pMVar2->fields).ButtonActivatedZone =
               (MoreMountains_TopDownEngine_ButtonActivated_o *)0x0;
          func_0x00018044ee10(&(pMVar2->fields).ButtonActivatedZone,0);
          return;
        }
      }
code_r0x0001820d6bf1:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20d6c00


void MoreMountains_TopDownEngine_ButtonActivated__EnableZone
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Collider_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = (UnityEngine_Object_o *)this->_collider;
  this->Activable = true;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = this->_collider;
    if (__this_00 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820d6cbe;
    UnityEngine_Collider__set_enabled(__this_00,true);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_collider2D;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_01 = (UnityEngine_Behaviour_o *)this->_collider2D;
    if (__this_01 == (UnityEngine_Behaviour_o *)0x0) {
code_r0x0001820d6cbe:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Behaviour__set_enabled(__this_01,true);
  }
  return;
}


// RVA 0x20d6fb0


void MoreMountains_TopDownEngine_ButtonActivated__OnTriggerEnter2D
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,
               UnityEngine_Collider_o *collidingObject,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (collidingObject != (UnityEngine_Collider_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collidingObject);
                                            (*(__this->klass->vtable)._28_TriggerEnter.methodPtr)
              (__this,pUVar2,(__this->klass->vtable)._28_TriggerEnter.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d6ff0


void MoreMountains_TopDownEngine_ButtonActivated__OnTriggerExit2D
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,
               UnityEngine_Collider_o *collidingObject,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (collidingObject != (UnityEngine_Collider_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collidingObject);
                                            (*(__this->klass->vtable)._29_TriggerExit.methodPtr)
              (__this,pUVar2,(__this->klass->vtable)._29_TriggerExit.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d77f0


void MoreMountains_TopDownEngine_ButtonActivated__TriggerEnter
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_GameObject__o *__this_00;
  UnityEngine_GameObject_array *pUVar3;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar4;
  MoreMountains_TopDownEngine_CharacterButtonActivation_o *pMVar5;
  code *pcVar6;
  longlong lVar7;
  char cVar8;
  bool bVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar11;
  MoreMountains_TopDownEngine_Character_o *__this_02;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar12;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  if (cRam0000000184be739d == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterButtonActivation>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GameObject>_Add__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be739d = '\x01';
  }
  cVar8 = (*(__this->klass->vtable)._32_CheckConditions.methodPtr)(__this);
  if (cVar8 == '\0') {
    return;
  }
  if (this->CanOnlyActivateIfGrounded == false) {
code_r0x0001820d7921:
    if (collider == (UnityEngine_GameObject_o *)0x0) goto DAT_1820d7b86;
  }
  else {
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)collider,(UnityEngine_Object_o *)0x0);
    if (!bVar9) goto code_r0x0001820d7921;
    if (collider == (UnityEngine_GameObject_o *)0x0) goto DAT_1820d7b86;
    pUVar10 = System_IntPtr__op_Explicit(collider);
    x = (UnityEngine_Object_o *)
        MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                  (pUVar10,
                   _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController>__
                  );
    bVar9 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      if (x == (UnityEngine_Object_o *)0x0) goto DAT_1820d7b86;
      if (*(char *)&x[4].monitor == '\0') {
        return;
      }
      goto code_r0x0001820d7921;
    }
  }
  __this_00 = this->_collidingObjects;
  pUVar10 = System_IntPtr__op_Explicit(collider);
  lVar7 = _Method_System_Collections_Generic_List<GameObject>_Add__;
  if (__this_00 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar3 = (__this_00->fields)._items;
    if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pUVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if ((uint)pUVar3->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pUVar3->m_Items[(int)uVar2] = pUVar10;
        func_0x00018044ee10(pUVar3->m_Items + (int)uVar2,pUVar10);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pUVar10,
                   *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70)
                  );
      }
      cVar8 = (*(__this->klass->vtable)._30_TestForLastObject.methodPtr)(__this);
      if (cVar8 != '\0') {
        pMVar4 = this->EnterFeedback;
        if (pMVar4 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
          __this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          if (__this_01 == (UnityEngine_Transform_o *)0x0) goto DAT_1820d7b86;
          pUVar11 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
          uStack_28._0_4_ = (pUVar11->fields).x;
          uStack_28._4_4_ = (pUVar11->fields).y;
          fStack_20 = (pUVar11->fields).z;
          (*(pMVar4->klass->vtable)._17_PlayFeedbacks.methodPtr)
                    (pMVar4,&uStack_28,0x3f800000,0,(pMVar4->klass->vtable)._17_PlayFeedbacks.method
                    );
        }
        if (this->ShouldUpdateState != false) {
          pUVar10 = System_IntPtr__op_Explicit(collider);
          __this_02 = (MoreMountains_TopDownEngine_Character_o *)
                      MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                                (pUVar10,
                                 _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                                );
          if (__this_02 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            __this_02 = (MoreMountains_TopDownEngine_Character_o *)
                        MoreMountains_TopDownEngine_Character__FindAbility<object>
                                  (__this_02,
                                   _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterButtonActivation>__
                                  );
          }
          this->_characterButtonActivation =
               (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)__this_02;
          func_0x00018044ee10(&this->_characterButtonActivation);
          pMVar5 = this->_characterButtonActivation;
          bVar9 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
          if (bVar9) {
            pMVar5 = this->_characterButtonActivation;
            if (pMVar5 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0)
            goto DAT_1820d7b86;
            (pMVar5->fields)._InButtonActivatedZone_k__BackingField = true;
            pMVar5 = this->_characterButtonActivation;
            if (pMVar5 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0)
            goto DAT_1820d7b86;
            (pMVar5->fields).ButtonActivatedZone = __this;
            func_0x00018044ee10(&(pMVar5->fields).ButtonActivatedZone,__this);
            pMVar5 = this->_characterButtonActivation;
            if (pMVar5 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0)
            goto DAT_1820d7b86;
            (*(pMVar5->klass->vtable)._40_set_InButtonAutoActivatedZone.methodPtr)
                      (pMVar5,(ulonglong)this->AutoActivation);
          }
        }
        if (this->AutoActivation != false) {
          routine = (System_Collections_IEnumerator_o *)
                    (*(__this->klass->vtable)._11_TriggerButtonActionCo.methodPtr)
                              (__this,(__this->klass->vtable)._11_TriggerButtonActionCo.method);
          pUVar12 = UnityEngine_MonoBehaviour__StartCoroutine
                              ((UnityEngine_MonoBehaviour_o *)__this,routine);
          this->_autoActivationCoroutine = pUVar12;
          func_0x00018044ee10(&this->_autoActivationCoroutine,pUVar12);
        }
        if (this->ShowPromptWhenColliding != false) {
          (*(__this->klass->vtable)._20_ShowPrompt.methodPtr)
                    (__this,(__this->klass->vtable)._20_ShowPrompt.method);
        }
      }
      return;
    }
  }
DAT_1820d7b86:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d7bc0


void MoreMountains_TopDownEngine_ButtonActivated__TriggerExit
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *__this_00;
  MoreMountains_TopDownEngine_CharacterButtonActivation_o *pMVar1;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar2;
  MoreMountains_TopDownEngine_ButtonPrompt_o *x;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  UnityEngine_GameObject_o *pUVar6;
  MoreMountains_TopDownEngine_Character_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar7;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  if (cRam0000000184be739e == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterButtonActivation>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GameObject>_Remove__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be739e = '\x01';
  }
  cVar4 = (*(__this->klass->vtable)._32_CheckConditions.methodPtr)
                    (__this,collider,(__this->klass->vtable)._32_CheckConditions.method);
  if (cVar4 == '\0') {
    return;
  }
  if (collider != (UnityEngine_GameObject_o *)0x0) {
    __this_00 = this->_collidingObjects;
    pUVar6 = System_IntPtr__op_Explicit(collider);
    if (__this_00 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pUVar6,
                 _Method_System_Collections_Generic_List<GameObject>_Remove__);
      cVar4 = (*(__this->klass->vtable)._30_TestForLastObject.methodPtr)
                        (__this,collider,(__this->klass->vtable)._30_TestForLastObject.method);
      if (cVar4 == '\0') {
        return;
      }
      (*(__this->klass->vtable)._5_set_AutoActivationInProgress.methodPtr)(__this);
      if (this->_autoActivationCoroutine != (UnityEngine_Coroutine_o *)0x0) {
        UnityEngine_MonoBehaviour__StopCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,this->_autoActivationCoroutine);
      }
      if (this->ShouldUpdateState != false) {
        pUVar6 = System_IntPtr__op_Explicit(collider);
        __this_01 = (MoreMountains_TopDownEngine_Character_o *)
                    MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                              (pUVar6,
                               _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                              );
        if (__this_01 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          __this_01 = (MoreMountains_TopDownEngine_Character_o *)
                      MoreMountains_TopDownEngine_Character__FindAbility<object>
                                (__this_01,
                                 _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterButtonActivation>__
                                );
        }
        this->_characterButtonActivation =
             (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)__this_01;
        func_0x00018044ee10(&this->_characterButtonActivation);
        pMVar1 = this->_characterButtonActivation;
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          pMVar1 = this->_characterButtonActivation;
          if (pMVar1 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0)
          goto DAT_1820d7e6d;
          (pMVar1->fields)._InButtonActivatedZone_k__BackingField = false;
          pMVar1 = this->_characterButtonActivation;
          if (pMVar1 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0)
          goto DAT_1820d7e6d;
          (pMVar1->fields).ButtonActivatedZone =
               (MoreMountains_TopDownEngine_ButtonActivated_o *)0x0;
          func_0x00018044ee10(&(pMVar1->fields).ButtonActivatedZone);
        }
      }
      pMVar2 = this->ExitFeedback;
      if (pMVar2 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
        __this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if (__this_02 == (UnityEngine_Transform_o *)0x0) goto DAT_1820d7e6d;
        pUVar7 = UnityEngine_Transform__get_position(&UStack_18,__this_02);
        uStack_28._0_4_ = (pUVar7->fields).x;
        uStack_28._4_4_ = (pUVar7->fields).y;
        fStack_20 = (pUVar7->fields).z;
        (*(pMVar2->klass->vtable)._17_PlayFeedbacks.methodPtr)
                  (pMVar2,&uStack_28,0x3f800000,0,(pMVar2->klass->vtable)._17_PlayFeedbacks.method);
      }
      x = this->_buttonPrompt;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if ((bVar5) && (this->AlwaysShowPrompt == false)) {
        (*(__this->klass->vtable)._21_HidePrompt.methodPtr)
                  (__this,(__this->klass->vtable)._21_HidePrompt.method);
      }
      (*(__this->klass->vtable)._13_TriggerExitAction.methodPtr)
                (__this,collider,(__this->klass->vtable)._13_TriggerExitAction.method);
      return;
    }
  }
DAT_1820d7e6d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d7570


bool MoreMountains_TopDownEngine_ButtonActivated__TestForLastObject
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  undefined1 uVar3;
  bool bVar4;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  UnityEngine_Object_o *pUStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  UnityEngine_Object_o *pUStack_38;
  
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pUStack_38 = (UnityEngine_Object_o *)0x0;
  if (this->OnlyOneActivationAtOnce != false) {
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                this->_collidingObjects;
    if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    if (0 < (__this_00->fields)._size) {
      bVar4 = true;
      method_00 = _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_00,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
      auStack_48 = (undefined1  [8])auStack_60._0_8_;
      pvStack_40 = (void *)auStack_60._8_8_;
      pUStack_38 = pUStack_50;
      auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
      auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
      while( true ) {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                           _Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                          );
        x = pUStack_38;
        if (!bVar2) break;
        method_00 = (MethodInfo *)0x0;
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          method_00 = (MethodInfo *)0x0;
          bVar2 = UnityEngine_Object__op_Inequality
                            (x,(UnityEngine_Object_o *)collider);
          if (bVar2) {
            bVar4 = false;
          }
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                 _Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__,method_00)
      ;
      return bVar4;
    }
  }
  return true;
}


// RVA 0x20d6a70


bool MoreMountains_TopDownEngine_ButtonActivated__CheckNumberOfUses
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->Activable != false) {
    fVar1 = UnityEngine_Time__get_time();
    if ((this->DelayBetweenUses <= fVar1 - this->_lastActivationTimestamp) &&
       ((this->UnlimitedActivations != false ||
        (0 < this->_numberOfActivationsLeft)))) {
      return true;
    }
  }
  return false;
}


// RVA 0x20d67c0


bool MoreMountains_TopDownEngine_ButtonActivated__CheckConditions
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int32_t layer;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Object_o *pUVar6;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  
  if (cRam0000000184be73a0 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterButtonActivation>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<ButtonActivator>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73a0 = '\x01';
  }
  if (collider == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820d6a65;
  layer = UnityEngine_GameObject__get_layer(collider);
  bVar3 = MoreMountains_Tools_MMLayers__LayerInLayerMask
                    (layer,(UnityEngine_LayerMask_o)this->TargetLayerMask.fields.m_Mask);
  if (!bVar3) {
    return false;
  }
  pUVar5 = System_IntPtr__op_Explicit(collider);
  pUVar6 = (UnityEngine_Object_o *)
           MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                     (pUVar5,
                      _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                     );
  iVar1 = this->ButtonActivatedRequirement;
  if (iVar1 == 0) {
    x = pUVar6;
code_r0x0001820d697d:
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      return false;
    }
  }
  else {
    if (iVar1 == 1) {
      pUVar5 = System_IntPtr__op_Explicit(collider);
      x = (UnityEngine_Object_o *)
          MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                    (pUVar5,
                     _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<ButtonActivator>__
                    );
      goto code_r0x0001820d697d;
    }
    if (iVar1 == 2) {
      bVar3 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pUVar5 = System_IntPtr__op_Explicit(collider);
        x = (UnityEngine_Object_o *)
            MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                      (pUVar5,
                       _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<ButtonActivator>__
                      );
        goto code_r0x0001820d697d;
      }
    }
  }
  if (this->RequiresPlayerType != false) {
    bVar3 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      return false;
    }
    if (pUVar6 == (UnityEngine_Object_o *)0x0) {
code_r0x0001820d6a65:
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    if (*(int *)((longlong)&pUVar6[1].fields.m_CachedPtr + 4) != 0) {
      return false;
    }
  }
  if (this->RequiresButtonActivationAbility != false) {
    pUVar5 = System_IntPtr__op_Explicit(collider);
    __this_00 = (MoreMountains_TopDownEngine_Character_o *)
                MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                          (pUVar5,
                           _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                          );
    if (__this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pUVar6 = (UnityEngine_Object_o *)0x0;
    }
    else {
      pUVar6 = (UnityEngine_Object_o *)
               MoreMountains_TopDownEngine_Character__FindAbility<object>
                         (__this_00,
                          _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterButtonActivation>__
                         );
    }
    bVar3 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      return false;
    }
  }
  return true;
}


// RVA 0x20d7eb0


void MoreMountains_TopDownEngine_ButtonActivated___ctor
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMColors_StaticFields *pMVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  UnityEngine_LayerMask_o UVar8;
  UnityEngine_InputSystem_InputAction_o *__this_00;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  this->ButtonActivatedRequirement = 2;
  this->RequiresPlayerType = true;
  this->RequiresButtonActivationAbility = true;
  this->Activable = true;
  this->AutoActivationDelayResetsOnExit = true;
  this->ShouldUpdateState = true;
  this->OnlyOneActivationAtOnce = true;
  UVar8 = UnityEngine_UIElements_EasingFunction__op_Implicit(-1);
  this->TargetLayerMask.fields.m_Mask = (int32_t)UVar8.fields.m_Mask;
  this->UnlimitedActivations = true;
  __this_00 = (UnityEngine_InputSystem_InputAction_o *)
              func_0x00018044fd60(UnityEngine_InputSystem_InputAction_TypeInfo);
  UnityEngine_InputSystem_InputAction___ctor
            (__this_00,_Str_ButtonActivatedAction,1,_Str_Keyboard_space,_Str_Press_behavior_2_,
             (System_String_o *)0x0,(System_String_o *)0x0);
  UStack_28.m_Reference = (UnityEngine_InputSystem_InputActionReference_o *)0x0;
  UStack_28.m_UseReference = false;
  UStack_28._1_7_ = 0;
  UStack_28.m_Action = (UnityEngine_InputSystem_InputAction_o *)0x0;
  UnityEngine_InputSystem_InputActionProperty___ctor
            ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28,__this_00,(MethodInfo *)0x0
            );
  uVar7 = UStack_28._0_8_;
  this->InputSystemAction.fields.m_UseReference = UStack_28.m_UseReference;
  *(undefined3 *)&this->InputSystemAction.fields.field_0x1 = UStack_28._1_3_;
  *(undefined4 *)&this->InputSystemAction.fields.field_0x4 = UStack_28._4_4_;
  *(undefined4 *)&this->InputSystemAction.fields.m_Action = UStack_28.m_Action._0_4_;
  *(undefined4 *)((longlong)&this->InputSystemAction.fields.m_Action + 4) =
       UStack_28.m_Action._4_4_;
  this->InputSystemAction.fields.m_Reference = UStack_28.m_Reference;
  UStack_28._0_8_ = uVar7;
  func_0x00018044ee10(&this->InputSystemAction.fields.m_Action,0);
  this->UseVisualPrompt = true;
  this->ButtonPromptText = _Str_A;
  func_0x00018044ee10(&this->ButtonPromptText,_Str_A);
  if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
  }
  pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar1 = (pMVar2->LawnGreen).fields.g;
  fVar4 = (pMVar2->LawnGreen).fields.b;
  fVar5 = (pMVar2->LawnGreen).fields.a;
  this->ButtonPromptColor.fields.r = (pMVar2->LawnGreen).fields.r;
  this->ButtonPromptColor.fields.g = fVar1;
  this->ButtonPromptColor.fields.b = fVar4;
  this->ButtonPromptColor.fields.a = fVar5;
  pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar1 = (pMVar2->White).fields.r;
  fVar4 = (pMVar2->White).fields.g;
  fVar5 = (pMVar2->White).fields.b;
  fVar6 = (pMVar2->White).fields.a;
  this->AlwaysShowPrompt = true;
  this->ShowPromptWhenColliding = true;
  this->ButtonPromptTextColor.fields.r = fVar1;
  this->ButtonPromptTextColor.fields.g = fVar4;
  this->ButtonPromptTextColor.fields.b = fVar5;
  this->ButtonPromptTextColor.fields.a = fVar6;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar3->zeroVector).fields.y;
  fVar1 = (pUVar3->zeroVector).fields.z;
  this->PromptRelativePosition.fields.x = (pUVar3->zeroVector).fields.x;
  this->PromptRelativePosition.fields.y = fVar4;
  this->PromptRelativePosition.fields.z = fVar1;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar3->zeroVector).fields.y;
  fVar1 = (pUVar3->zeroVector).fields.z;
  this->PromptRotation.fields.x = (pUVar3->zeroVector).fields.x;
  this->PromptRotation.fields.y = fVar4;
  this->PromptRotation.fields.z = fVar1;
  ExampleSceneManagerController___ctor
            ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
  return;
}


