// RVA 0x854620


void World_UI_ProgressScreen_ProgressBarUI__OnPointerEnter
               (World_UI_ProgressScreen_ProgressBarUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  __this_01 = this->OnProgressBarHoverStarted;
  if (__this_01 == (Helpers_Events_Event_o *)0x0) {
    return;
  }
  if ((__this_01->fields).super.m_IsInvoking == false) {
    (__this_01->fields).super.m_IsInvoking = true;
    if ((__this_01->fields).super.m_AreListenersDirty != false) {
      Helpers_Events_BaseEvent__UpdateCachedListeners
                ((Helpers_Events_BaseEvent_o *)__this_01);
    }
    if ((__this_01->fields).super.m_CachedListeners !=
        (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      iVar2 = (((__this_01->fields).super.m_CachedListeners)->fields)._size;
      for (index = 0; index < iVar2; index = index + 1) {
        __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                    (__this_01->fields).super.m_CachedListeners;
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
        (*(__this_01->klass->vtable)._4_InvokeImpl.methodPtr)
                  (__this_01,UStack_20.fields.displayName,
                   (__this_01->klass->vtable)._4_InvokeImpl.method);
      }
      if (((__this_01->fields).super.m_SingleCallListeners !=
           (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
         (pSVar3 = (__this_01->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        length = (pSVar3->fields)._size;
        (pSVar3->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
        }
        (__this_01->fields).super.m_AreListenersDirty = true;
      }
    }
    if ((__this_01->fields).super.m_AreListenersDirty != false) {
      Helpers_Events_BaseEvent__UpdateCachedListeners
                ((Helpers_Events_BaseEvent_o *)__this_01);
    }
    (__this_01->fields).super.m_IsInvoking = false;
  }
  else {
    UnityEngine_Debug__LogWarning
              (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
  }
  return;
}


// RVA 0x854640


void World_UI_ProgressScreen_ProgressBarUI__OnPointerExit
               (World_UI_ProgressScreen_ProgressBarUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  __this_01 = this->OnProgressBarHoverFinished;
  if (__this_01 == (Helpers_Events_Event_o *)0x0) {
    return;
  }
  if ((__this_01->fields).super.m_IsInvoking == false) {
    (__this_01->fields).super.m_IsInvoking = true;
    if ((__this_01->fields).super.m_AreListenersDirty != false) {
      Helpers_Events_BaseEvent__UpdateCachedListeners
                ((Helpers_Events_BaseEvent_o *)__this_01);
    }
    if ((__this_01->fields).super.m_CachedListeners !=
        (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      iVar2 = (((__this_01->fields).super.m_CachedListeners)->fields)._size;
      for (index = 0; index < iVar2; index = index + 1) {
        __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                    (__this_01->fields).super.m_CachedListeners;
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
        (*(__this_01->klass->vtable)._4_InvokeImpl.methodPtr)
                  (__this_01,UStack_20.fields.displayName,
                   (__this_01->klass->vtable)._4_InvokeImpl.method);
      }
      if (((__this_01->fields).super.m_SingleCallListeners !=
           (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
         (pSVar3 = (__this_01->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        length = (pSVar3->fields)._size;
        (pSVar3->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
        }
        (__this_01->fields).super.m_AreListenersDirty = true;
      }
    }
    if ((__this_01->fields).super.m_AreListenersDirty != false) {
      Helpers_Events_BaseEvent__UpdateCachedListeners
                ((Helpers_Events_BaseEvent_o *)__this_01);
    }
    (__this_01->fields).super.m_IsInvoking = false;
  }
  else {
    UnityEngine_Debug__LogWarning
              (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
  }
  return;
}


// RVA 0x854660


void World_UI_ProgressScreen_ProgressBarUI___ctor
               (World_UI_ProgressScreen_ProgressBarUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(pHVar1);
  this->OnProgressBarHoverStarted = pHVar1;
  func_0x00018044ee10(&this->OnProgressBarHoverStarted);
  pHVar1 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(pHVar1);
  this->OnProgressBarHoverFinished = pHVar1;
  func_0x00018044ee10(&this->OnProgressBarHoverFinished,pHVar1);
  return;
}


