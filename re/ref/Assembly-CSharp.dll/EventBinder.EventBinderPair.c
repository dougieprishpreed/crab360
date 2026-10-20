// RVA 0x7d99e0


void Helpers_Events_EventBinder_EventBinderPair__Bind
               (Helpers_Events_EventBinder_EventBinderPair_o *__this,MethodInfo *method)

{
  byte bVar1;
  Helpers_Events_BaseEvent_o *__this_00;
  Il2CppObject *pIVar2;
  code *pcVar3;
  Il2CppObject *listener;
  
  __this_00 = this->super.m_Source;
  if (__this_00 == (Helpers_Events_BaseEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar1 = (Helpers_Events_Event_TypeInfo->_2).naturalAligment;
  if (((__this_00->klass->_2).naturalAligment < bVar1) ||
     ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)Helpers_Events_Event_TypeInfo)) {
    FUN_18044ee50(__this_00);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pIVar2 = this->super.m_Listener;
  listener = (Il2CppObject *)0x0;
  if (pIVar2 != (Il2CppObject *)0x0) {
    if (pIVar2->klass == (Il2CppClass *)System_Action_TypeInfo) {
      listener = pIVar2;
    }
    if (listener == (Il2CppObject *)0x0) {
      FUN_18044ee50(pIVar2,System_Action_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  Helpers_Events_BaseEvent__DoAddListener
            (__this_00,listener,this->super.m_IsSingleCall,
             this->super.m_Priority);
  return;
}


// RVA 0x7d9aa0


void Helpers_Events_EventBinder_EventBinderPair__UnBind
               (Helpers_Events_EventBinder_EventBinderPair_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  byte bVar2;
  int iVar3;
  ulonglong uVar4;
  Helpers_Events_BaseEvent_o *pHVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar7;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar8;
  code *pcVar9;
  char cVar10;
  Il2CppObject *pIVar11;
  ulonglong uVar12;
  bool bVar13;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  pHVar5 = this->super.m_Source;
  if (pHVar5 != (Helpers_Events_BaseEvent_o *)0x0) {
    bVar2 = (Helpers_Events_Event_TypeInfo->_2).naturalAligment;
    if (((pHVar5->klass->_2).naturalAligment < bVar2) ||
       ((pHVar5->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)Helpers_Events_Event_TypeInfo)) {
      FUN_18044ee50(pHVar5);
      pcVar9 = (code *)swi(3);
      (*pcVar9)();
      return;
    }
    pIVar6 = this->super.m_Listener;
    pIVar11 = (Il2CppObject *)0x0;
    if (pIVar6 != (Il2CppObject *)0x0) {
      if (pIVar6->klass == (Il2CppClass *)System_Action_TypeInfo) {
        pIVar11 = pIVar6;
      }
      if (pIVar11 == (Il2CppObject *)0x0) {
        FUN_18044ee50();
        pcVar9 = (code *)swi(3);
        (*pcVar9)();
        return;
      }
    }
    if ((pHVar5->fields).m_SingleCallListeners !=
        (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      iVar3 = (((pHVar5->fields).m_SingleCallListeners)->fields)._size;
      do {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) goto code_r0x0001807d9c08;
        pSVar7 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                 (pHVar5->fields).m_SingleCallListeners;
        if ((pSVar7 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) ||
           (System_Collections_Generic_List<DataPoint<object>>__get_Item
                      (&UStack_18,pSVar7,iVar3,
                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                      ), UStack_18.fields.displayName == (System_String_o *)0x0))
        goto code_r0x0001807d9cc4;
        cVar10 = (*((UStack_18.fields.displayName)->klass->vtable)._0_Equals.methodPtr)
                           (UStack_18.fields.displayName,pIVar11,
                            ((UStack_18.fields.displayName)->klass->vtable)._0_Equals.method);
      } while (cVar10 == '\0');
      pSVar7 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
               (pHVar5->fields).m_SingleCallListeners;
      if (pSVar7 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
      goto code_r0x0001807d9cc4;
      System_Collections_Generic_List<KeyValuePair<object__bool>>__RemoveAt
                (pSVar7,iVar3,
                 _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_RemoveAt__);
    }
code_r0x0001807d9c08:
    pSVar8 = (pHVar5->fields).m_MultiCallListeners;
    if (pSVar8 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      iVar3 = (pSVar8->fields)._size;
      do {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) goto SUB_18044ee10;
        pSVar7 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                 (pHVar5->fields).m_MultiCallListeners;
        if ((pSVar7 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) ||
           (System_Collections_Generic_List<DataPoint<object>>__get_Item
                      (&UStack_18,pSVar7,iVar3,
                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                      ), UStack_18.fields.displayName == (System_String_o *)0x0))
        goto code_r0x0001807d9cc4;
        cVar10 = (*((UStack_18.fields.displayName)->klass->vtable)._0_Equals.methodPtr)
                           (UStack_18.fields.displayName,pIVar11,
                            ((UStack_18.fields.displayName)->klass->vtable)._0_Equals.method);
      } while (cVar10 == '\0');
      pSVar7 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
               (pHVar5->fields).m_MultiCallListeners;
      if (pSVar7 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
        System_Collections_Generic_List<KeyValuePair<object__bool>>__RemoveAt
                  (pSVar7,iVar3,
                   _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_RemoveAt__);
SUB_18044ee10:
        (pHVar5->fields).m_AreListenersDirty = true;
        this->super.m_Source = (Helpers_Events_BaseEvent_o *)0x0;
        if (_DAT_184bfa5b8 != 0) {
          uVar12 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
          do {
            uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
            puVar1 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
            LOCK();
            bVar13 = uVar4 == *puVar1;
            if (bVar13) {
              *puVar1 = uVar4 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
            }
            UNLOCK();
          } while (!bVar13);
        }
        return;
      }
    }
  }
code_r0x0001807d9cc4:
  /*NullRef*/ THROW();
  return;
}


