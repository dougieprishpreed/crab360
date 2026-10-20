// RVA 0x1ffd2f0


void MoreMountains_Tools_MMOnMouse__OnMouseDown
               (MoreMountains_Tools_MMOnMouse_o *__this,MethodInfo *method)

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
  
  unityEventBase = this->OnMouseDownEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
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


// RVA 0x1ffd310


void MoreMountains_Tools_MMOnMouse__OnMouseDrag
               (MoreMountains_Tools_MMOnMouse_o *__this,MethodInfo *method)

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
  
  unityEventBase = this->OnMouseDragEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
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


// RVA 0x1ffd330


void MoreMountains_Tools_MMOnMouse__OnMouseEnter
               (UnityEngine_Localization_PropertyVariants_TrackedObjects_TrackedMonoBehaviourObject_o
                *__this,MethodInfo *method)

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
  
  unityEventBase = this->m_Changed;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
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


// RVA 0x1ffd350


void MoreMountains_Tools_MMOnMouse__OnMouseExit
               (MoreMountains_Tools_MMOnMouse_o *__this,MethodInfo *method)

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
  
  unityEventBase = this->OnMouseExitEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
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


// RVA 0x1ffd370


void MoreMountains_Tools_MMOnMouse__OnMouseOver
               (MoreMountains_Tools_MMOnMouse_o *__this,MethodInfo *method)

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
  
  unityEventBase = this->OnMouseOverEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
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


// RVA 0x1ffd3b0


void MoreMountains_Tools_MMOnMouse__OnMouseUp
               (MoreMountains_Tools_MMOnMouse_o *__this,MethodInfo *method)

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
  
  unityEventBase = this->OnMouseUpEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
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


// RVA 0x1ffd390


void MoreMountains_Tools_MMOnMouse__OnMouseUpAsButton
               (MoreMountains_Tools_MMOnMouse_o *__this,MethodInfo *method)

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
  
  unityEventBase = this->OnMouseUpAsButtonEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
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


