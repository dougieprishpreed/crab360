// RVA 0x5ccc60


void TriggerParentCollisionEnter2D__OnDestroy
               (TriggerParentTriggerStay2D_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  TriggerColliderEvent2D_o *pTVar2;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  code *pcVar5;
  System_Collections_Generic_List_object__o *__this_00;
  
  pTVar2 = this->OnTrigger2DStayEvent2D;
  if (pTVar2 == (TriggerColliderEvent2D_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar3 = (pTVar2->fields).super.super.m_Calls;
  if (pUVar3 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
    pSVar4 = (pUVar3->fields).m_RuntimeCalls;
    if (pSVar4 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
      length = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
      }
      pSVar4 = (pUVar3->fields).m_PersistentCalls;
      __this_00 = (System_Collections_Generic_List_object__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
      System_Collections_Generic_List<object>___ctor
                (__this_00,(System_Collections_Generic_IEnumerable_T__o *)pSVar4,
                 _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
      (pUVar3->fields).m_ExecutingCalls =
           (System_Collections_Generic_List_BaseInvokableCall__o *)__this_00;
      func_0x00018044ee10(&(pUVar3->fields).m_ExecutingCalls,__this_00);
      (pUVar3->fields).m_NeedsUpdate = false;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ccc10


void TriggerParentCollisionEnter2D__OnCollisionEnter2D
               (TriggerParentCollisionEnter2D_o *__this,UnityEngine_Collision2D_o *other,
               MethodInfo *method)

{
  TriggerCollisionUnityEvent2D_o *__this_00;
  
  __this_00 = this->OnCollider2DEnterEvent;
  if (__this_00 != (TriggerCollisionUnityEvent2D_o *)0x0) {
    UnityEngine_Events_UnityEvent<object>__Invoke
              ((UnityEngine_Events_UnityEvent_T0__o *)__this_00,(Il2CppObject *)other,
               _Method_UnityEngine_Events_UnityEvent<Collision2D>_Invoke__);
  }
  return;
}


// RVA 0x5ccc80


void TriggerParentCollisionEnter2D___ctor
               (TriggerParentCollisionEnter2D_o *__this,MethodInfo *method)

{
  TriggerCollisionUnityEvent2D_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (TriggerCollisionUnityEvent2D_o *)
              func_0x00018044fd60(TriggerCollisionUnityEvent2D_TypeInfo);
  UnityEngine_Events_UnityEvent<bool>___ctor
            ((UnityEngine_Events_UnityEvent_T0__T1__T2__T3__o *)__this_00,
             _Method_UnityEngine_Events_UnityEvent<Collision2D>__ctor__);
  this->OnCollider2DEnterEvent = __this_00;
  func_0x00018044ee10(&this->OnCollider2DEnterEvent,__this_00);
  return;
}


