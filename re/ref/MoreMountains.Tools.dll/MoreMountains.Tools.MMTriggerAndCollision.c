// RVA 0x200b350


void MoreMountains_Tools_MMTriggerAndCollision__OnCollisionEnter2D
               (MoreMountains_Tools_MMTriggerAndCollision_o *__this,
               UnityEngine_Collision2D_o *collision,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  UnityEngine_LayerMask_o mask;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *gameobject;
  UnityEngine_Events_InvokableCall_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Object_array *pSVar10;
  int index;
  
  if (collision == (UnityEngine_Collision2D_o *)0x0) {
code_r0x00018200b3a4:
    /*NullRef*/ THROW();
    return;
  }
  mask.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)this->Collision2DLayerMask.fields.m_Mask;
  gameobject = UnityEngine_Collision2D__get_gameObject(collision);
  bVar7 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,gameobject);
  if (!bVar7) {
    return;
  }
  unityEventBase = this->OnCollision2DEnterEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018200b3a4;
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
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar10;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar10);
      }
      if (pIVar9 == (Il2CppObject *)0x0) break;
      (*pIVar9->klass->vtable[4].methodPtr)
                (pIVar9,(unityEventBase->fields).m_InvokeArray,pIVar9->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200b430


void MoreMountains_Tools_MMTriggerAndCollision__OnCollisionExit2D
               (MoreMountains_Tools_MMTriggerAndCollision_o *__this,
               UnityEngine_Collision2D_o *collision,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  UnityEngine_LayerMask_o mask;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *gameobject;
  UnityEngine_Events_InvokableCall_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Object_array *pSVar10;
  int index;
  
  if (collision == (UnityEngine_Collision2D_o *)0x0) {
code_r0x00018200b484:
    /*NullRef*/ THROW();
    return;
  }
  mask.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)this->Collision2DLayerMask.fields.m_Mask;
  gameobject = UnityEngine_Collision2D__get_gameObject(collision);
  bVar7 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,gameobject);
  if (!bVar7) {
    return;
  }
  unityEventBase = this->OnCollision2DExitEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018200b484;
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
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar10;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar10);
      }
      if (pIVar9 == (Il2CppObject *)0x0) break;
      (*pIVar9->klass->vtable[4].methodPtr)
                (pIVar9,(unityEventBase->fields).m_InvokeArray,pIVar9->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200b510


void MoreMountains_Tools_MMTriggerAndCollision__OnCollisionStay2D
               (MoreMountains_Tools_MMTriggerAndCollision_o *__this,
               UnityEngine_Collision2D_o *collision,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  UnityEngine_LayerMask_o mask;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *gameobject;
  UnityEngine_Events_InvokableCall_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Object_array *pSVar10;
  int index;
  
  if (collision == (UnityEngine_Collision2D_o *)0x0) {
code_r0x00018200b564:
    /*NullRef*/ THROW();
    return;
  }
  mask.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)this->Collision2DLayerMask.fields.m_Mask;
  gameobject = UnityEngine_Collision2D__get_gameObject(collision);
  bVar7 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,gameobject);
  if (!bVar7) {
    return;
  }
  unityEventBase = this->OnCollision2DStayEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018200b564;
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
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar10;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar10);
      }
      if (pIVar9 == (Il2CppObject *)0x0) break;
      (*pIVar9->klass->vtable[4].methodPtr)
                (pIVar9,(unityEventBase->fields).m_InvokeArray,pIVar9->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200b5f0


void MoreMountains_Tools_MMTriggerAndCollision__OnTriggerEnter2D
               (MoreMountains_Tools_MMTriggerAndCollision_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  UnityEngine_LayerMask_o mask;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *gameobject;
  UnityEngine_Events_InvokableCall_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Object_array *pSVar10;
  int index;
  
  if (collider == (UnityEngine_Collider2D_o *)0x0) {
code_r0x00018200b64a:
    /*NullRef*/ THROW();
    return;
  }
  mask.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)this->Trigger2DLayerMask.fields.m_Mask;
  gameobject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)collider);
  bVar7 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,gameobject);
  if (!bVar7) {
    return;
  }
  unityEventBase = this->OnTrigger2DEnterEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018200b64a;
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
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar10;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar10);
      }
      if (pIVar9 == (Il2CppObject *)0x0) break;
      (*pIVar9->klass->vtable[4].methodPtr)
                (pIVar9,(unityEventBase->fields).m_InvokeArray,pIVar9->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200b6b0


void MoreMountains_Tools_MMTriggerAndCollision__OnTriggerExit2D
               (MoreMountains_Tools_MMTriggerAndCollision_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  UnityEngine_LayerMask_o mask;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *gameobject;
  UnityEngine_Events_InvokableCall_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Object_array *pSVar10;
  int index;
  
  if (collider == (UnityEngine_Collider2D_o *)0x0) {
code_r0x00018200b70a:
    /*NullRef*/ THROW();
    return;
  }
  mask.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)this->Trigger2DLayerMask.fields.m_Mask;
  gameobject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)collider);
  bVar7 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,gameobject);
  if (!bVar7) {
    return;
  }
  unityEventBase = this->OnTrigger2DExitEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018200b70a;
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
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar10;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar10);
      }
      if (pIVar9 == (Il2CppObject *)0x0) break;
      (*pIVar9->klass->vtable[4].methodPtr)
                (pIVar9,(unityEventBase->fields).m_InvokeArray,pIVar9->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200b770


void MoreMountains_Tools_MMTriggerAndCollision__OnTriggerStay2D
               (MoreMountains_Tools_MMTriggerAndCollision_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  UnityEngine_LayerMask_o mask;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *gameobject;
  UnityEngine_Events_InvokableCall_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Object_array *pSVar10;
  int index;
  
  if (collider == (UnityEngine_Collider2D_o *)0x0) {
code_r0x00018200b7ca:
    /*NullRef*/ THROW();
    return;
  }
  mask.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)this->Trigger2DLayerMask.fields.m_Mask;
  gameobject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)collider);
  bVar7 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,gameobject);
  if (!bVar7) {
    return;
  }
  unityEventBase = this->OnTrigger2DStayEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018200b7ca;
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
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar10;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar10);
      }
      if (pIVar9 == (Il2CppObject *)0x0) break;
      (*pIVar9->klass->vtable[4].methodPtr)
                (pIVar9,(unityEventBase->fields).m_InvokeArray,pIVar9->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200b3b0


void MoreMountains_Tools_MMTriggerAndCollision__OnCollisionEnter
               (MoreMountains_Tools_MMTriggerAndCollision_o *__this,UnityEngine_Collision_o *c,
               MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  
  uVar2 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                    ((UnityEngine_Touch_o *)&this->CollisionLayerMask);
  if (c != (UnityEngine_Collision_o *)0x0) {
    __this_01 = UnityEngine_Collision__get_transform(c);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_01);
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        uVar3 = UnityEngine_GameObject__get_layer(__this_02);
        if ((uVar2 >> (uVar3 & 0x1f) & 1) != 0) {
          __this_00 = this->OnCollisionEnterEvent;
          if (__this_00 == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018200b424;
          UnityEngine_Events_UnityEvent__Invoke(__this_00);
        }
        return;
      }
    }
  }
code_r0x00018200b424:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200b490


void MoreMountains_Tools_MMTriggerAndCollision__OnCollisionExit
               (MoreMountains_Tools_MMTriggerAndCollision_o *__this,UnityEngine_Collision_o *c,
               MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  
  uVar2 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                    ((UnityEngine_Touch_o *)&this->CollisionLayerMask);
  if (c != (UnityEngine_Collision_o *)0x0) {
    __this_01 = UnityEngine_Collision__get_transform(c);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_01);
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        uVar3 = UnityEngine_GameObject__get_layer(__this_02);
        if ((uVar2 >> (uVar3 & 0x1f) & 1) != 0) {
          __this_00 = this->OnCollisionExitEvent;
          if (__this_00 == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018200b504;
          UnityEngine_Events_UnityEvent__Invoke(__this_00);
        }
        return;
      }
    }
  }
code_r0x00018200b504:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200b570


void MoreMountains_Tools_MMTriggerAndCollision__OnCollisionStay
               (MoreMountains_Tools_MMTriggerAndCollision_o *__this,UnityEngine_Collision_o *c,
               MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  
  uVar2 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                    ((UnityEngine_Touch_o *)&this->CollisionLayerMask);
  if (c != (UnityEngine_Collision_o *)0x0) {
    __this_01 = UnityEngine_Collision__get_transform(c);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_01);
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        uVar3 = UnityEngine_GameObject__get_layer(__this_02);
        if ((uVar2 >> (uVar3 & 0x1f) & 1) != 0) {
          __this_00 = this->OnCollisionStayEvent;
          if (__this_00 == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018200b5e4;
          UnityEngine_Events_UnityEvent__Invoke(__this_00);
        }
        return;
      }
    }
  }
code_r0x00018200b5e4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200b650


void MoreMountains_Tools_MMTriggerAndCollision__OnTriggerEnter
               (MoreMountains_Tools_MMTriggerAndCollision_o *__this,UnityEngine_Collider_o *collider
               ,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  UnityEngine_LayerMask_o mask;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *gameobject;
  UnityEngine_Events_InvokableCall_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Object_array *pSVar10;
  int index;
  
  if (collider == (UnityEngine_Collider_o *)0x0) {
code_r0x00018200b6a4:
    /*NullRef*/ THROW();
    return;
  }
  mask.fields.m_Mask = (UnityEngine_LayerMask_Fields)this->TriggerLayerMask.fields.m_Mask
  ;
  gameobject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)collider);
  bVar7 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,gameobject);
  if (!bVar7) {
    return;
  }
  unityEventBase = this->OnTriggerEnterEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018200b6a4;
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
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar10;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar10);
      }
      if (pIVar9 == (Il2CppObject *)0x0) break;
      (*pIVar9->klass->vtable[4].methodPtr)
                (pIVar9,(unityEventBase->fields).m_InvokeArray,pIVar9->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200b710


void MoreMountains_Tools_MMTriggerAndCollision__OnTriggerExit
               (MoreMountains_Tools_MMTriggerAndCollision_o *__this,UnityEngine_Collider_o *collider
               ,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  UnityEngine_LayerMask_o mask;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *gameobject;
  UnityEngine_Events_InvokableCall_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Object_array *pSVar10;
  int index;
  
  if (collider == (UnityEngine_Collider_o *)0x0) {
code_r0x00018200b764:
    /*NullRef*/ THROW();
    return;
  }
  mask.fields.m_Mask = (UnityEngine_LayerMask_Fields)this->TriggerLayerMask.fields.m_Mask
  ;
  gameobject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)collider);
  bVar7 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,gameobject);
  if (!bVar7) {
    return;
  }
  unityEventBase = this->OnTriggerExitEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018200b764;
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
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar10;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar10);
      }
      if (pIVar9 == (Il2CppObject *)0x0) break;
      (*pIVar9->klass->vtable[4].methodPtr)
                (pIVar9,(unityEventBase->fields).m_InvokeArray,pIVar9->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200b7d0


void MoreMountains_Tools_MMTriggerAndCollision__OnTriggerStay
               (MoreMountains_Tools_MMTriggerAndCollision_o *__this,UnityEngine_Collider_o *collider
               ,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  UnityEngine_LayerMask_o mask;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *gameobject;
  UnityEngine_Events_InvokableCall_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Object_array *pSVar10;
  int index;
  
  if (collider == (UnityEngine_Collider_o *)0x0) {
code_r0x00018200b824:
    /*NullRef*/ THROW();
    return;
  }
  mask.fields.m_Mask = (UnityEngine_LayerMask_Fields)this->TriggerLayerMask.fields.m_Mask
  ;
  gameobject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)collider);
  bVar7 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,gameobject);
  if (!bVar7) {
    return;
  }
  unityEventBase = this->OnTriggerStayEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018200b824;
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
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar10;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar10);
      }
      if (pIVar9 == (Il2CppObject *)0x0) break;
      (*pIVar9->klass->vtable[4].methodPtr)
                (pIVar9,(unityEventBase->fields).m_InvokeArray,pIVar9->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200b830


void MoreMountains_Tools_MMTriggerAndCollision__Reset
               (MoreMountains_Tools_MMTriggerAndCollision_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_LayerMask_o UVar2;
  
  iVar1 = UnityEngine_LayerMask__NameToLayer(_Str_Everything);
  UVar2 = UnityEngine_UIElements_EasingFunction__op_Implicit(iVar1);
  this->Collision2DLayerMask.fields.m_Mask = (int32_t)UVar2.fields.m_Mask;
  iVar1 = UnityEngine_LayerMask__NameToLayer(_Str_Everything);
  UVar2 = UnityEngine_UIElements_EasingFunction__op_Implicit(iVar1);
  this->CollisionLayerMask.fields.m_Mask = (int32_t)UVar2.fields.m_Mask;
  return;
}


