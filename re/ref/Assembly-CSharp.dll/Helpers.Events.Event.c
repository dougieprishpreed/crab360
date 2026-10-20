// RVA 0x7da100


void Helpers_Events_Event__Invoke(Helpers_Events_Event_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  if (this->super.m_IsInvoking == false) {
    this->super.m_IsInvoking = true;
    if (this->super.m_AreListenersDirty != false) {
      Helpers_Events_BaseEvent__UpdateCachedListeners
                ((Helpers_Events_BaseEvent_o *)__this);
    }
    if (this->super.m_CachedListeners !=
        (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      iVar2 = ((this->super.m_CachedListeners)->fields)._size;
      for (index = 0; index < iVar2; index = index + 1) {
        __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                    this->super.m_CachedListeners;
        if (__this_00 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
        {
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  (&UStack_20,__this_00,index,
                   _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
        (*(__this->klass->vtable)._4_InvokeImpl.methodPtr)
                  (__this,UStack_20.fields.displayName,(__this->klass->vtable)._4_InvokeImpl.method)
        ;
      }
      if ((this->super.m_SingleCallListeners !=
           (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
         (pSVar3 = this->super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        length = (pSVar3->fields)._size;
        (pSVar3->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
        }
        this->super.m_AreListenersDirty = true;
      }
    }
    if (this->super.m_AreListenersDirty != false) {
      Helpers_Events_BaseEvent__UpdateCachedListeners
                ((Helpers_Events_BaseEvent_o *)__this);
    }
    this->super.m_IsInvoking = false;
  }
  else {
    UnityEngine_Debug__LogWarning
              (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
  }
  return;
}


// RVA 0x7da090


void Helpers_Events_Event__InvokeImpl
               (Helpers_Events_Event_o *__this,Il2CppObject *listener,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  
  if (listener == (Il2CppObject *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pIVar2 = (Il2CppObject *)0x0;
  if (listener->klass == (Il2CppClass *)System_Action_TypeInfo) {
    pIVar2 = listener;
  }
  if (pIVar2 != (Il2CppObject *)0x0) {
    pIVar2 = (Il2CppObject *)0x0;
    if (listener->klass == (Il2CppClass *)System_Action_TypeInfo) {
      pIVar2 = listener;
    }
                                            (*(code *)pIVar2[1].monitor)(pIVar2[4].klass,pIVar2[2].monitor);
    return;
  }
  FUN_18044ee50(listener);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


