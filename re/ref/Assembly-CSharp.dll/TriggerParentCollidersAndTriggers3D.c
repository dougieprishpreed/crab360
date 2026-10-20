// RVA 0x5ccac0


void TriggerParentCollidersAndTriggers3D__OnDestroy
               (TriggerParentCollidersAndTriggers3D_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  TriggerColliderUnityEvent_o *pTVar2;
  TriggerCollisionUnityEvent_o *pTVar3;
  UnityEngine_Events_InvokableCallList_o *pUVar4;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar5;
  code *pcVar6;
  System_Collections_Generic_List_object__o *__this_00;
  
  pTVar2 = this->OnTriggerEnterEvent;
  if (pTVar2 != (TriggerColliderUnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners
              ((UnityEngine_Events_UnityEventBase_o *)pTVar2);
    pTVar2 = this->OnTriggerExitEvent;
    if (pTVar2 != (TriggerColliderUnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                ((UnityEngine_Events_UnityEventBase_o *)pTVar2);
      pTVar3 = this->OnColliderEnterEvent;
      if (pTVar3 != (TriggerCollisionUnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                  ((UnityEngine_Events_UnityEventBase_o *)pTVar3);
        pTVar3 = this->OnColliderExitEvent;
        if (pTVar3 != (TriggerCollisionUnityEvent_o *)0x0) {
          pUVar4 = (pTVar3->fields).super.super.m_Calls;
          if (pUVar4 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
            pSVar5 = (pUVar4->fields).m_RuntimeCalls;
            if (pSVar5 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
              length = (pSVar5->fields)._size;
              piVar1 = &(pSVar5->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar5->fields)._size = 0;
              if (0 < length) {
                System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length);
              }
              pSVar5 = (pUVar4->fields).m_PersistentCalls;
              __this_00 = (System_Collections_Generic_List_object__o *)
                          func_0x00018044fd60(
                                             System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                             );
              System_Collections_Generic_List<object>___ctor
                        (__this_00,(System_Collections_Generic_IEnumerable_T__o *)pSVar5,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
              (pUVar4->fields).m_ExecutingCalls =
                   (System_Collections_Generic_List_BaseInvokableCall__o *)__this_00;
              func_0x00018044ee10(&(pUVar4->fields).m_ExecutingCalls,__this_00);
              (pUVar4->fields).m_NeedsUpdate = false;
              return;
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ccb20


void TriggerParentCollidersAndTriggers3D__OnTriggerEnter
               (TriggerParentCollidersAndTriggers3D_o *__this,UnityEngine_Collider_o *other,
               MethodInfo *method)

{
  TriggerColliderUnityEvent_o *__this_00;
  
  __this_00 = this->OnTriggerEnterEvent;
  if (__this_00 != (TriggerColliderUnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent<object>__Invoke
              ((UnityEngine_Events_UnityEvent_T0__o *)__this_00,(Il2CppObject *)other,
               _Method_UnityEngine_Events_UnityEvent<Collider>_Invoke__);
  }
  return;
}


// RVA 0x5ccbc0


void TriggerParentCollidersAndTriggers3D__OnTriggerStay
               (TriggerParentCollidersAndTriggers3D_o *__this,UnityEngine_Collider_o *other,
               MethodInfo *method)

{
  TriggerColliderUnityEvent_o *__this_00;
  
  __this_00 = this->OnTriggerStayEvent;
  if (__this_00 != (TriggerColliderUnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent<object>__Invoke
              ((UnityEngine_Events_UnityEvent_T0__o *)__this_00,(Il2CppObject *)other,
               _Method_UnityEngine_Events_UnityEvent<Collider>_Invoke__);
  }
  return;
}


// RVA 0x5ccb70


void TriggerParentCollidersAndTriggers3D__OnTriggerExit
               (TriggerParentCollidersAndTriggers3D_o *__this,UnityEngine_Collider_o *other,
               MethodInfo *method)

{
  TriggerColliderUnityEvent_o *__this_00;
  
  __this_00 = this->OnTriggerExitEvent;
  if (__this_00 != (TriggerColliderUnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent<object>__Invoke
              ((UnityEngine_Events_UnityEvent_T0__o *)__this_00,(Il2CppObject *)other,
               _Method_UnityEngine_Events_UnityEvent<Collider>_Invoke__);
  }
  return;
}


// RVA 0x5cca20


void TriggerParentCollidersAndTriggers3D__OnCollisionEnter
               (TriggerParentCollidersAndTriggers3D_o *__this,UnityEngine_Collision_o *other,
               MethodInfo *method)

{
  TriggerCollisionUnityEvent_o *__this_00;
  
  __this_00 = this->OnColliderEnterEvent;
  if (__this_00 != (TriggerCollisionUnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent<object>__Invoke
              ((UnityEngine_Events_UnityEvent_T0__o *)__this_00,(Il2CppObject *)other,
               _Method_UnityEngine_Events_UnityEvent<Collision>_Invoke__);
  }
  return;
}


// RVA 0x5cca70


void TriggerParentCollidersAndTriggers3D__OnCollisionExit
               (TriggerParentCollidersAndTriggers3D_o *__this,UnityEngine_Collision_o *other,
               MethodInfo *method)

{
  TriggerCollisionUnityEvent_o *__this_00;
  
  __this_00 = this->OnColliderExitEvent;
  if (__this_00 != (TriggerCollisionUnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent<object>__Invoke
              ((UnityEngine_Events_UnityEvent_T0__o *)__this_00,(Il2CppObject *)other,
               _Method_UnityEngine_Events_UnityEvent<Collision>_Invoke__);
  }
  return;
}


