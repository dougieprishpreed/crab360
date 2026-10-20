// RVA 0x83b820


void World_UI_ReactToHoverUI__OnPointerEnter
               (World_UI_ReactToHoverUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t length;
  AK_Wwise_Event_o *pAVar3;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar4;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar5;
  System_Collections_Generic_List_object__o *pSVar6;
  code *pcVar7;
  char cVar8;
  UnityEngine_GameObject_o *gameObject;
  UnityEngine_Events_InvokableCall_o *pUVar9;
  Il2CppObject *pIVar10;
  System_Object_array *pSVar11;
  int index;
  
  pAVar3 = this->_onHoverStartedSfx;
  if (pAVar3 == (AK_Wwise_Event_o *)0x0) {
code_r0x00018083b886:
    /*NullRef*/ THROW();
    return;
  }
  cVar8 = (*(pAVar3->klass->vtable)._8_IsValid.methodPtr)();
  if ((cVar8 != '\0') &&
     (pAVar3 = this->_onHoverStartedSfx, pAVar3 != (AK_Wwise_Event_o *)0x0)) {
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    AK_Wwise_Event__Post(pAVar3,gameObject);
  }
  unityEventBase = this->_onHoverStarted;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018083b886;
  if ((unityEventBase->fields).super.m_CallsDirty != false) {
    __this_00 = (unityEventBase->fields).super.m_PersistentCalls;
    if (__this_00 == (UnityEngine_Events_PersistentCallGroup_o *)0x0) goto LAB_1834bb928;
    UnityEngine_Events_PersistentCallGroup__Initialize
              (__this_00,(unityEventBase->fields).super.m_Calls,
               (UnityEngine_Events_UnityEventBase_o *)unityEventBase);
    (unityEventBase->fields).super.m_CallsDirty = false;
  }
  pUVar4 = (unityEventBase->fields).super.m_Calls;
  if (pUVar4 == (UnityEngine_Events_InvokableCallList_o *)0x0) goto LAB_1834bb928;
  if ((pUVar4->fields).m_NeedsUpdate != false) {
    pSVar5 = (pUVar4->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) goto LAB_1834bb928;
    length = (pSVar5->fields)._size;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar5->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length);
    }
    pSVar6 = (System_Collections_Generic_List_object__o *)(pUVar4->fields).m_ExecutingCalls;
    if (pSVar6 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar6,(System_Collections_Generic_IEnumerable_T__o *)
                      (pUVar4->fields).m_PersistentCalls,
               _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    pSVar6 = (System_Collections_Generic_List_object__o *)(pUVar4->fields).m_ExecutingCalls;
    if (pSVar6 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar6,(System_Collections_Generic_IEnumerable_T__o *)(pUVar4->fields).m_RuntimeCalls
               ,_Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    (pUVar4->fields).m_NeedsUpdate = false;
  }
  pSVar6 = (System_Collections_Generic_List_object__o *)(pUVar4->fields).m_ExecutingCalls;
  if (pSVar6 != (System_Collections_Generic_List_object__o *)0x0) {
    index = 0;
LAB_1834bb800:
    while( true ) {
      if ((pSVar6->fields)._size <= index) {
        return;
      }
      pUVar9 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar6,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar9 == (UnityEngine_Events_InvokableCall_o *)0x0) break;
      bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
      if (((pUVar9->klass->_2).naturalAligment < bVar2) ||
         ((pUVar9->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) break;
      UnityEngine_Events_InvokableCall__Invoke(pUVar9);
      index = index + 1;
    }
    pUVar9 = (UnityEngine_Events_InvokableCall_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (pSVar6,index,
                        _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
    if (pUVar9 != (UnityEngine_Events_InvokableCall_o *)0x0) {
      bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
      if ((bVar2 <= (pUVar9->klass->_2).naturalAligment) &&
         ((pUVar9->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
          (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
        UnityEngine_Events_InvokableCall__Invoke(pUVar9);
        index = index + 1;
        goto LAB_1834bb800;
      }
    }
    pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        (pSVar6,index,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
    if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
      pSVar11 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
      (unityEventBase->fields).m_InvokeArray = pSVar11;
      func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar11);
    }
    if (pIVar10 == (Il2CppObject *)0x0) goto LAB_1834bb928;
    (*pIVar10->klass->vtable[4].methodPtr)
              (pIVar10,(unityEventBase->fields).m_InvokeArray,pIVar10->klass->vtable[4].method);
    index = index + 1;
    goto LAB_1834bb800;
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83b890


void World_UI_ReactToHoverUI__OnPointerExit
               (World_UI_ReactToHoverUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t length;
  AK_Wwise_Event_o *pAVar3;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar4;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar5;
  System_Collections_Generic_List_object__o *pSVar6;
  code *pcVar7;
  char cVar8;
  UnityEngine_GameObject_o *gameObject;
  UnityEngine_Events_InvokableCall_o *pUVar9;
  Il2CppObject *pIVar10;
  System_Object_array *pSVar11;
  int index;
  
  pAVar3 = this->_onHoverEndedSfx;
  if (pAVar3 == (AK_Wwise_Event_o *)0x0) {
code_r0x00018083b8f5:
    /*NullRef*/ THROW();
    return;
  }
  cVar8 = (*(pAVar3->klass->vtable)._8_IsValid.methodPtr)();
  if (cVar8 != '\0') {
    pAVar3 = this->_onHoverEndedSfx;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (pAVar3 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018083b8f5;
    AK_Wwise_Event__Post(pAVar3,gameObject);
  }
  unityEventBase = this->_onHoverEnded;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018083b8f5;
  if ((unityEventBase->fields).super.m_CallsDirty != false) {
    __this_00 = (unityEventBase->fields).super.m_PersistentCalls;
    if (__this_00 == (UnityEngine_Events_PersistentCallGroup_o *)0x0) goto LAB_1834bb928;
    UnityEngine_Events_PersistentCallGroup__Initialize
              (__this_00,(unityEventBase->fields).super.m_Calls,
               (UnityEngine_Events_UnityEventBase_o *)unityEventBase);
    (unityEventBase->fields).super.m_CallsDirty = false;
  }
  pUVar4 = (unityEventBase->fields).super.m_Calls;
  if (pUVar4 == (UnityEngine_Events_InvokableCallList_o *)0x0) goto LAB_1834bb928;
  if ((pUVar4->fields).m_NeedsUpdate != false) {
    pSVar5 = (pUVar4->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) goto LAB_1834bb928;
    length = (pSVar5->fields)._size;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar5->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length);
    }
    pSVar6 = (System_Collections_Generic_List_object__o *)(pUVar4->fields).m_ExecutingCalls;
    if (pSVar6 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar6,(System_Collections_Generic_IEnumerable_T__o *)
                      (pUVar4->fields).m_PersistentCalls,
               _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    pSVar6 = (System_Collections_Generic_List_object__o *)(pUVar4->fields).m_ExecutingCalls;
    if (pSVar6 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar6,(System_Collections_Generic_IEnumerable_T__o *)(pUVar4->fields).m_RuntimeCalls
               ,_Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    (pUVar4->fields).m_NeedsUpdate = false;
  }
  pSVar6 = (System_Collections_Generic_List_object__o *)(pUVar4->fields).m_ExecutingCalls;
  if (pSVar6 != (System_Collections_Generic_List_object__o *)0x0) {
    index = 0;
LAB_1834bb800:
    do {
      if ((pSVar6->fields)._size <= index) {
        return;
      }
      pUVar9 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar6,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar9 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar9->klass->_2).naturalAligment) &&
           ((pUVar9->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar9);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar9 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar6,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar9 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar9->klass->_2).naturalAligment) &&
           ((pUVar9->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar9);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar6,index,
                           _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar11 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar11;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar11);
      }
      if (pIVar10 == (Il2CppObject *)0x0) break;
      (*pIVar10->klass->vtable[4].methodPtr)
                (pIVar10,(unityEventBase->fields).m_InvokeArray,pIVar10->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


