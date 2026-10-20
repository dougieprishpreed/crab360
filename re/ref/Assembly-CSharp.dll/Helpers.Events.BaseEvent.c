// RVA 0x7d3b50


bool Helpers_Events_BaseEvent__HasListeners(Helpers_Events_BaseEvent_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->m_MultiCallListeners;
  if (pSVar1 == (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (0 < (pSVar1->fields)._size) {
    return true;
  }
  if (this->m_SingleCallListeners ==
      (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
    return false;
  }
  return 0 < ((this->m_SingleCallListeners)->fields)._size;
}


// RVA 0x7d3a80


bool Helpers_Events_BaseEvent__HasListener
               (Helpers_Events_BaseEvent_o *__this,Il2CppObject *listener,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar2;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  pSVar2 = this->m_MultiCallListeners;
  if (pSVar2 == (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
code_r0x0001807d3b3f:
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  iVar1 = (pSVar2->fields)._size;
  index = 0;
  if (0 < iVar1) {
    do {
      __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                  this->m_MultiCallListeners;
      if ((__this_00 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
         || (System_Collections_Generic_List<DataPoint<object>>__get_Item
                       (&UStack_18,__this_00,index,
                        _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                       ), UStack_18.fields.displayName == (System_String_o *)0x0))
      goto code_r0x0001807d3b3f;
      cVar4 = (*((UStack_18.fields.displayName)->klass->vtable)._0_Equals.methodPtr)
                        (UStack_18.fields.displayName,listener,
                         ((UStack_18.fields.displayName)->klass->vtable)._0_Equals.method);
      if (cVar4 != '\0') {
        return true;
      }
      index = index + 1;
    } while (index < iVar1);
  }
  return false;
}


// RVA 0x7d3de0


void Helpers_Events_BaseEvent__RemoveAllListeners
               (Helpers_Events_BaseEvent_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  code *pcVar4;
  
  pSVar3 = this->m_MultiCallListeners;
  if (pSVar3 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2);
    }
    pSVar3 = this->m_CachedListeners;
    if (pSVar3 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2);
      }
    }
    pSVar3 = this->m_SingleCallListeners;
    if (pSVar3 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2);
      }
    }
    this->m_AreListenersDirty = false;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d3690


void Helpers_Events_BaseEvent__AddListener
               (Helpers_Events_BaseEvent_o *__this,System_Action_o *listener,bool singleCall,
               int32_t priority,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *pUVar2;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar5;
  code *pcVar6;
  char cVar7;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *pUVar8;
  int index;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar9;
  longlong lVar10;
  undefined1 auStack_48 [16];
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_38;
  
  if (singleCall) {
    if (this->m_SingleCallListeners ==
        (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *
                  )func_0x00018044fd60(
                                      System_Collections_Generic_List<KeyValuePair<object__int>>_TypeInfo
                                      );
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,2,
                 _Method_System_Collections_Generic_List<KeyValuePair<object__int>>__ctor__);
      this->m_SingleCallListeners =
           (System_Collections_Generic_List_KeyValuePair_object__int___o *)__this_00;
      func_0x00018044ee10(&this->m_SingleCallListeners,__this_00);
    }
    pSVar9 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
             this->m_SingleCallListeners;
    auStack_48._0_8_ = (System_String_o *)0x0;
    auStack_48._8_8_ = (System_Action_o *)0x0;
    System_ValueTuple<object__int>___ctor
              ((MoreMountains_InventoryEngine_InventoryDisplay_ItemQuantity_o *)auStack_48,
               (System_String_o *)listener,priority,
               _Method_System_Collections_Generic_KeyValuePair<object__int>__ctor__);
    lVar10 = _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Add__;
    if (pSVar9 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
LAB_1807d38ef:
      /*NullRef*/ THROW();
      return;
    }
    piVar1 = &(pSVar9->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar8 = (pSVar9->fields)._items;
    if (pUVar8 == (UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *)0x0)
    goto LAB_1807d38ef;
    uVar4 = (pSVar9->fields)._size;
    if ((uint)pUVar8->max_length <= uVar4) goto LAB_1807d3890;
    (pSVar9->fields)._size = uVar4 + 1;
    if ((uint)pUVar8->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
  else {
    if ((bool)DAT_184bdf175 == singleCall) {
      il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<object__int>_get_Key__);
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Count__);
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
      DAT_184bdf175 = '\x01';
    }
    pSVar5 = this->m_MultiCallListeners;
    if (pSVar5 == (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
LAB_1807d3901:
      /*NullRef*/ THROW();
      return;
    }
    iVar3 = (pSVar5->fields)._size;
    index = 0;
    if (0 < iVar3) {
      do {
        pSVar9 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                 this->m_MultiCallListeners;
        if ((pSVar9 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) ||
           (System_Collections_Generic_List<DataPoint<object>>__get_Item
                      ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_48,pSVar9,
                       index,
                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                      ), (System_String_o *)auStack_48._0_8_ == (System_String_o *)0x0))
        goto LAB_1807d3901;
        cVar7 = (*((*(System_String_c **)auStack_48._0_8_)->vtable)._0_Equals.methodPtr)
                          (auStack_48._0_8_,listener,
                           ((*(System_String_c **)auStack_48._0_8_)->vtable)._0_Equals.method);
        if (cVar7 != '\0') {
          return;
        }
        index = index + 1;
      } while (index < iVar3);
    }
    pSVar9 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
             this->m_MultiCallListeners;
    auStack_48._0_8_ = (System_String_o *)0x0;
    auStack_48._8_8_ = (System_Action_o *)0x0;
    System_ValueTuple<object__int>___ctor
              ((MoreMountains_InventoryEngine_InventoryDisplay_ItemQuantity_o *)auStack_48,
               (System_String_o *)listener,priority,
               _Method_System_Collections_Generic_KeyValuePair<object__int>__ctor__);
    lVar10 = _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Add__;
    if (pSVar9 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
LAB_1807d38fb:
      /*NullRef*/ THROW();
      return;
    }
    piVar1 = &(pSVar9->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar8 = (pSVar9->fields)._items;
    if (pUVar8 == (UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *)0x0)
    goto LAB_1807d38fb;
    uVar4 = (pSVar9->fields)._size;
    if ((uint)pUVar8->max_length <= uVar4) {
LAB_1807d3890:
      UStack_38.fields.displayName._0_4_ = auStack_48._0_4_;
      UStack_38.fields.displayName._4_4_ = auStack_48._4_4_;
      UStack_38.fields.action._0_4_ = auStack_48._8_4_;
      UStack_38.fields.action._4_4_ = auStack_48._12_4_;
      System_Collections_Generic_List<KeyValuePair<object__bool>>__AddWithResize
                (pSVar9,&UStack_38,
                 *(MethodInfo_DF1B70 **)(*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70))
      ;
      goto LAB_1807d38dc;
    }
    (pSVar9->fields)._size = uVar4 + 1;
    if ((uint)pUVar8->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
  pUVar2 = pUVar8->m_Items + (int)uVar4;
  *(undefined4 *)&(pUVar2->fields).displayName = auStack_48._0_4_;
  *(undefined4 *)((longlong)&(pUVar2->fields).displayName + 4) = auStack_48._4_4_;
  *(undefined4 *)&(pUVar2->fields).action = auStack_48._8_4_;
  *(undefined4 *)((longlong)&(pUVar2->fields).action + 4) = auStack_48._12_4_;
  func_0x00018044ee10(pUVar8->m_Items + (int)uVar4,0);
LAB_1807d38dc:
  this->m_AreListenersDirty = true;
  return;
}


// RVA 0x7d3910


void Helpers_Events_BaseEvent__RemoveListener
               (Helpers_Events_BaseEvent_o *__this,Il2CppObject *listener,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar2;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  if (this->m_SingleCallListeners !=
      (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
    iVar1 = ((this->m_SingleCallListeners)->fields)._size;
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) goto code_r0x0001807d39e8;
      pSVar2 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
               this->m_SingleCallListeners;
      if ((pSVar2 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) ||
         (System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_18,pSVar2,iVar1,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__),
         UStack_18.fields.displayName == (System_String_o *)0x0)) goto code_r0x0001807d3a70;
      cVar5 = (*((UStack_18.fields.displayName)->klass->vtable)._0_Equals.methodPtr)
                        (UStack_18.fields.displayName,listener,
                         ((UStack_18.fields.displayName)->klass->vtable)._0_Equals.method);
    } while (cVar5 == '\0');
    pSVar2 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
             this->m_SingleCallListeners;
    if (pSVar2 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
    goto code_r0x0001807d3a70;
    System_Collections_Generic_List<KeyValuePair<object__bool>>__RemoveAt
              (pSVar2,iVar1,
               _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_RemoveAt__);
  }
code_r0x0001807d39e8:
  pSVar3 = this->m_MultiCallListeners;
  if (pSVar3 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
    iVar1 = (pSVar3->fields)._size;
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) goto code_r0x0001807d3a5c;
      pSVar2 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
               this->m_MultiCallListeners;
      if ((pSVar2 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) ||
         (System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_18,pSVar2,iVar1,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__),
         UStack_18.fields.displayName == (System_String_o *)0x0)) goto code_r0x0001807d3a70;
      cVar5 = (*((UStack_18.fields.displayName)->klass->vtable)._0_Equals.methodPtr)
                        (UStack_18.fields.displayName,listener,
                         ((UStack_18.fields.displayName)->klass->vtable)._0_Equals.method);
    } while (cVar5 == '\0');
    pSVar2 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
             this->m_MultiCallListeners;
    if (pSVar2 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
      System_Collections_Generic_List<KeyValuePair<object__bool>>__RemoveAt
                (pSVar2,iVar1,
                 _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_RemoveAt__);
code_r0x0001807d3a5c:
      this->m_AreListenersDirty = true;
      return;
    }
  }
code_r0x0001807d3a70:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d36a0


void Helpers_Events_BaseEvent__DoAddListener
               (Helpers_Events_BaseEvent_o *__this,Il2CppObject *listener,bool isSingleCall,
               int32_t priority,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *pUVar2;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar5;
  code *pcVar6;
  char cVar7;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *pUVar8;
  int index;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar9;
  longlong lVar10;
  undefined1 auStack_48 [16];
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_38;
  
  if (isSingleCall) {
    if (this->m_SingleCallListeners ==
        (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *
                  )func_0x00018044fd60(
                                      System_Collections_Generic_List<KeyValuePair<object__int>>_TypeInfo
                                      );
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,2,
                 _Method_System_Collections_Generic_List<KeyValuePair<object__int>>__ctor__);
      this->m_SingleCallListeners =
           (System_Collections_Generic_List_KeyValuePair_object__int___o *)__this_00;
      func_0x00018044ee10(&this->m_SingleCallListeners,__this_00);
    }
    pSVar9 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
             this->m_SingleCallListeners;
    auStack_48._0_8_ = (System_String_o *)0x0;
    auStack_48._8_8_ = (System_Action_o *)0x0;
    System_ValueTuple<object__int>___ctor
              ((MoreMountains_InventoryEngine_InventoryDisplay_ItemQuantity_o *)auStack_48,
               (System_String_o *)listener,priority,
               _Method_System_Collections_Generic_KeyValuePair<object__int>__ctor__);
    lVar10 = _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Add__;
    if (pSVar9 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
LAB_1807d38ef:
      /*NullRef*/ THROW();
      return;
    }
    piVar1 = &(pSVar9->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar8 = (pSVar9->fields)._items;
    if (pUVar8 == (UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *)0x0)
    goto LAB_1807d38ef;
    uVar4 = (pSVar9->fields)._size;
    if ((uint)pUVar8->max_length <= uVar4) goto LAB_1807d3890;
    (pSVar9->fields)._size = uVar4 + 1;
    if ((uint)pUVar8->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
  else {
    if ((bool)DAT_184bdf175 == isSingleCall) {
      il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<object__int>_get_Key__);
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Count__);
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
      DAT_184bdf175 = '\x01';
    }
    pSVar5 = this->m_MultiCallListeners;
    if (pSVar5 == (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
LAB_1807d3901:
      /*NullRef*/ THROW();
      return;
    }
    iVar3 = (pSVar5->fields)._size;
    index = 0;
    if (0 < iVar3) {
      do {
        pSVar9 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                 this->m_MultiCallListeners;
        if ((pSVar9 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) ||
           (System_Collections_Generic_List<DataPoint<object>>__get_Item
                      ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_48,pSVar9,
                       index,
                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                      ), (System_String_o *)auStack_48._0_8_ == (System_String_o *)0x0))
        goto LAB_1807d3901;
        cVar7 = (*((*(System_String_c **)auStack_48._0_8_)->vtable)._0_Equals.methodPtr)
                          (auStack_48._0_8_,listener,
                           ((*(System_String_c **)auStack_48._0_8_)->vtable)._0_Equals.method);
        if (cVar7 != '\0') {
          return;
        }
        index = index + 1;
      } while (index < iVar3);
    }
    pSVar9 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
             this->m_MultiCallListeners;
    auStack_48._0_8_ = (System_String_o *)0x0;
    auStack_48._8_8_ = (System_Action_o *)0x0;
    System_ValueTuple<object__int>___ctor
              ((MoreMountains_InventoryEngine_InventoryDisplay_ItemQuantity_o *)auStack_48,
               (System_String_o *)listener,priority,
               _Method_System_Collections_Generic_KeyValuePair<object__int>__ctor__);
    lVar10 = _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Add__;
    if (pSVar9 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
LAB_1807d38fb:
      /*NullRef*/ THROW();
      return;
    }
    piVar1 = &(pSVar9->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar8 = (pSVar9->fields)._items;
    if (pUVar8 == (UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *)0x0)
    goto LAB_1807d38fb;
    uVar4 = (pSVar9->fields)._size;
    if ((uint)pUVar8->max_length <= uVar4) {
LAB_1807d3890:
      UStack_38.fields.displayName._0_4_ = auStack_48._0_4_;
      UStack_38.fields.displayName._4_4_ = auStack_48._4_4_;
      UStack_38.fields.action._0_4_ = auStack_48._8_4_;
      UStack_38.fields.action._4_4_ = auStack_48._12_4_;
      System_Collections_Generic_List<KeyValuePair<object__bool>>__AddWithResize
                (pSVar9,&UStack_38,
                 *(MethodInfo_DF1B70 **)(*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70))
      ;
      goto LAB_1807d38dc;
    }
    (pSVar9->fields)._size = uVar4 + 1;
    if ((uint)pUVar8->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
  pUVar2 = pUVar8->m_Items + (int)uVar4;
  *(undefined4 *)&(pUVar2->fields).displayName = auStack_48._0_4_;
  *(undefined4 *)((longlong)&(pUVar2->fields).displayName + 4) = auStack_48._4_4_;
  *(undefined4 *)&(pUVar2->fields).action = auStack_48._8_4_;
  *(undefined4 *)((longlong)&(pUVar2->fields).action + 4) = auStack_48._12_4_;
  func_0x00018044ee10(pUVar8->m_Items + (int)uVar4,0);
LAB_1807d38dc:
  this->m_AreListenersDirty = true;
  return;
}


// RVA 0x7d3bc0


void Helpers_Events_BaseEvent__Invoke(Helpers_Events_BaseEvent_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  if (this->m_IsInvoking == false) {
    this->m_IsInvoking = true;
    if (this->m_AreListenersDirty != false) {
      Helpers_Events_BaseEvent__UpdateCachedListeners(__this);
    }
    if (this->m_CachedListeners !=
        (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      iVar2 = ((this->m_CachedListeners)->fields)._size;
      for (index = 0; index < iVar2; index = index + 1) {
        __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                    this->m_CachedListeners;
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
        (*(code *)__this->klass[1]._1.image)
                  (__this,UStack_20.fields.displayName,__this->klass[1]._1.gc_desc);
      }
      if ((this->m_SingleCallListeners !=
           (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
         (pSVar3 = this->m_SingleCallListeners, 0 < (pSVar3->fields)._size)) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        length = (pSVar3->fields)._size;
        (pSVar3->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
        }
        this->m_AreListenersDirty = true;
      }
    }
    if (this->m_AreListenersDirty != false) {
      Helpers_Events_BaseEvent__UpdateCachedListeners(__this);
    }
    this->m_IsInvoking = false;
  }
  else {
    UnityEngine_Debug__LogWarning
              (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
  }
  return;
}


// RVA 0x7d3ea0


void Helpers_Events_BaseEvent__UpdateCachedListeners
               (Helpers_Events_BaseEvent_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int iVar3;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar4;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar5;
  code *pcVar6;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  int iVar7;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_28;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  if (this->m_AreListenersDirty != false) {
    if (this->m_CachedListeners ==
        (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      pSVar4 = this->m_MultiCallListeners;
      if (pSVar4 == (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0)
      goto LAB_1807d4038;
      iVar2 = (pSVar4->fields)._size;
      __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *
                  )func_0x00018044fd60(
                                      System_Collections_Generic_List<KeyValuePair<object__int>>_TypeInfo
                                      );
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,iVar2,
                 _Method_System_Collections_Generic_List<KeyValuePair<object__int>>__ctor__);
      this->m_CachedListeners =
           (System_Collections_Generic_List_KeyValuePair_object__int___o *)__this_00;
      func_0x00018044ee10(&this->m_CachedListeners,__this_00);
    }
    else {
      pSVar4 = this->m_CachedListeners;
      iVar2 = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
      }
    }
    pSVar4 = this->m_MultiCallListeners;
    if (pSVar4 == (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
LAB_1807d4038:
      /*NullRef*/ THROW();
      return;
    }
    iVar3 = (pSVar4->fields)._size;
    iVar7 = 0;
    if (0 < iVar3) {
      do {
        pSVar5 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                 this->m_MultiCallListeners;
        if (pSVar5 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
        goto LAB_1807d4038;
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  (&UStack_28,pSVar5,iVar7,
                   _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
        UStack_18.fields.displayName = UStack_28.fields.displayName;
        UStack_18.fields.action = UStack_28.fields.action;
        Helpers_Events_BaseEvent__AddCachedEntry
                  (__this,(System_Collections_Generic_KeyValuePair_object__int__o *)&UStack_18);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar3);
    }
    if (this->m_SingleCallListeners !=
        (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      iVar7 = 0;
      iVar3 = ((this->m_SingleCallListeners)->fields)._size;
      if (0 < iVar3) {
        do {
          pSVar5 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                   this->m_SingleCallListeners;
          if (pSVar5 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
          goto LAB_1807d4038;
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_18,pSVar5,iVar7,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
          UStack_28.fields.displayName = UStack_18.fields.displayName;
          UStack_28.fields.action = UStack_18.fields.action;
          Helpers_Events_BaseEvent__AddCachedEntry
                    (__this,(System_Collections_Generic_KeyValuePair_object__int__o *)&UStack_28);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar3);
      }
    }
    this->m_AreListenersDirty = false;
  }
  return;
}


// RVA 0x7d34c0


void Helpers_Events_BaseEvent__AddCachedEntry
               (Helpers_Events_BaseEvent_o *__this,
               System_Collections_Generic_KeyValuePair_object__int__o *newEntry,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *pUVar2;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar5;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *pUVar6;
  code *pcVar7;
  undefined4 uVar8;
  int32_t iVar9;
  undefined4 uVar10;
  longlong lVar11;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar12;
  int iVar13;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  pSVar5 = this->m_CachedListeners;
  if (pSVar5 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
    iVar13 = (pSVar5->fields)._size;
    if (iVar13 != 0) {
      iVar3 = (newEntry->fields).value;
      System_Collections_Generic_List<DataPoint<object>>__get_Item
                (&UStack_18,
                 (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                 this->m_CachedListeners,iVar13 + -1,
                 _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
      if (iVar3 < (int)UStack_18.fields.action) {
        for (iVar13 = iVar13 + -2; -1 < iVar13; iVar13 = iVar13 + -1) {
          pSVar12 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                    this->m_CachedListeners;
          if (pSVar12 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
          goto LAB_1807d3681;
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_18,pSVar12,iVar13,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
          if ((int)UStack_18.fields.action <= iVar3) {
            pSVar12 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                      this->m_CachedListeners;
            if (pSVar12 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0
               ) goto LAB_1807d3681;
            UStack_18.fields.displayName = (System_String_o *)(newEntry->fields).key;
            UStack_18.fields.action = *(System_Action_o **)&(newEntry->fields).value;
            iVar13 = iVar13 + 1;
            goto LAB_1807d35c0;
          }
        }
        pSVar12 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                  this->m_CachedListeners;
        if (pSVar12 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
          UStack_18.fields.displayName = (System_String_o *)(newEntry->fields).key;
          UStack_18.fields.action = *(System_Action_o **)&(newEntry->fields).value;
          iVar13 = 0;
LAB_1807d35c0:
          System_Collections_Generic_List<KeyValuePair<object__bool>>__Insert
                    (pSVar12,iVar13,&UStack_18,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Insert__);
          return;
        }
        goto LAB_1807d3681;
      }
    }
    lVar11 = _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Add__;
    pSVar12 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
              this->m_CachedListeners;
    if (pSVar12 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
      piVar1 = &(pSVar12->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar6 = (pSVar12->fields)._items;
      if (pUVar6 != (UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *)0x0) {
        uVar4 = (pSVar12->fields)._size;
        if (uVar4 < (uint)pUVar6->max_length) {
          (pSVar12->fields)._size = uVar4 + 1;
          if ((uint)pUVar6->max_length <= uVar4) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          uVar8 = *(undefined4 *)((longlong)&(newEntry->fields).key + 4);
          iVar9 = (newEntry->fields).value;
          uVar10 = *(undefined4 *)&(newEntry->fields).field_0xc;
          pUVar2 = pUVar6->m_Items + (int)uVar4;
          *(undefined4 *)&(pUVar2->fields).displayName = *(undefined4 *)&(newEntry->fields).key;
          *(undefined4 *)((longlong)&(pUVar2->fields).displayName + 4) = uVar8;
          *(int32_t *)&(pUVar2->fields).action = iVar9;
          *(undefined4 *)((longlong)&(pUVar2->fields).action + 4) = uVar10;
          func_0x00018044ee10(pUVar6->m_Items + (int)uVar4,0);
        }
        else {
          UStack_18.fields.displayName = (System_String_o *)(newEntry->fields).key;
          UStack_18.fields.action = *(System_Action_o **)&(newEntry->fields).value;
          System_Collections_Generic_List<KeyValuePair<object__bool>>__AddWithResize
                    (pSVar12,&UStack_18,
                     *(MethodInfo_DF1B70 **)
                      (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70));
        }
        return;
      }
    }
  }
LAB_1807d3681:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d4040


void Helpers_Events_BaseEvent___ctor(Helpers_Events_Event_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<object__int>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this_00,4,_Method_System_Collections_Generic_List<KeyValuePair<object__int>>__ctor__)
  ;
  this->super.m_MultiCallListeners =
       (System_Collections_Generic_List_KeyValuePair_object__int___o *)__this_00;
  func_0x00018044ee10(&this->super.m_MultiCallListeners,__this_00);
  return;
}


