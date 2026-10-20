// RVA 0x828f90


void World_UI_UIScreens_AUIScreen__OnEnable
               (World_UI_UIScreens_AUIScreen_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  System_Collections_Generic_List_AUIScreen__o *list;
  System_Collections_Generic_HashSet_object__o *__this_01;
  System_Collections_Generic_HashSet_IPauseOnShowingUIScreen__o *pSVar4;
  Helpers_Events_Event_o *__this_02;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  Il2CppObject *item;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
  if (!bVar6) {
    if (*(int *)&(World_UI_UIScreens_ScreenManagement_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_UI_UIScreens_ScreenManagement_TypeInfo);
    }
    list = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->_activeScreenUIs;
    bVar6 = ListExtensions__AddIfNotExists<object>
                      ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)__this,
                       _Method_ListExtensions_AddIfNotExists<AUIScreen>__);
    if (bVar6) {
      item = (Il2CppObject *)func_0x00018044ee30(__this);
      if (item != (Il2CppObject *)0x0) {
        MemoryManager__MarkIdealTimeToCollect();
        if (*(int *)&(World_UI_UIScreens_ScreenManagement_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_UI_UIScreens_ScreenManagement_TypeInfo);
        }
        __this_01 = (System_Collections_Generic_HashSet_object__o *)
                    World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
                    _activePausableScreenElements;
        if (__this_01 == (System_Collections_Generic_HashSet_object__o *)0x0) {
code_r0x00018083c1d0:
          /*NullRef*/ THROW();
          return;
        }
        bVar6 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                          (__this_01,item,
                           _Method_System_Collections_Generic_HashSet<IPauseOnShowingUIScreen>_Add__
                          );
        if (bVar6) {
          cVar7 = FUN_180828c80(0);
          if (cVar7 != '\0') {
            pSVar4 = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
                     _activePausableScreenElements;
            if (pSVar4 == (System_Collections_Generic_HashSet_IPauseOnShowingUIScreen__o *)0x0)
            goto code_r0x00018083c1d0;
            if ((pSVar4->fields)._count == 1) {
              MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
                        (4,(MoreMountains_TopDownEngine_Character_o *)0x0);
            }
          }
        }
      }
      __this_02 = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->ScreenStateChanged;
      if (__this_02 != (Helpers_Events_Event_o *)0x0) {
        if (DAT_184bdf179 == '\0') {
          il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
          il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<object__int>_get_Key__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Clear__);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Count__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                       );
          il2cpp_init_metadata(&Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
          DAT_184bdf179 = '\x01';
        }
        if ((__this_02->fields).super.m_IsInvoking == false) {
          (__this_02->fields).super.m_IsInvoking = true;
          if ((__this_02->fields).super.m_AreListenersDirty != false) {
            Helpers_Events_BaseEvent__UpdateCachedListeners
                      ((Helpers_Events_BaseEvent_o *)__this_02);
          }
          if ((__this_02->fields).super.m_CachedListeners !=
              (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
            iVar2 = (((__this_02->fields).super.m_CachedListeners)->fields)._size;
            for (index = 0; index < iVar2; index = index + 1) {
              __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                          (__this_02->fields).super.m_CachedListeners;
              if (__this_00 ==
                  (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
                FUN_18044fdc0();
                FUN_18044bb50();
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              System_Collections_Generic_List<DataPoint<object>>__get_Item
                        (&UStack_20,__this_00,index,
                         _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                        );
              (*(__this_02->klass->vtable)._4_InvokeImpl.methodPtr)
                        (__this_02,UStack_20.fields.displayName,
                         (__this_02->klass->vtable)._4_InvokeImpl.method);
            }
            if (((__this_02->fields).super.m_SingleCallListeners !=
                 (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
               (pSVar3 = (__this_02->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size
               )) {
              piVar1 = &(pSVar3->fields)._version;
              *piVar1 = *piVar1 + 1;
              length = (pSVar3->fields)._size;
              (pSVar3->fields)._size = 0;
              if (0 < length) {
                System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
              }
              (__this_02->fields).super.m_AreListenersDirty = true;
            }
          }
          if ((__this_02->fields).super.m_AreListenersDirty != false) {
            Helpers_Events_BaseEvent__UpdateCachedListeners
                      ((Helpers_Events_BaseEvent_o *)__this_02);
          }
          (__this_02->fields).super.m_IsInvoking = false;
        }
        else {
          UnityEngine_Debug__LogWarning
                    (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
        }
        return;
      }
    }
  }
  return;
}


// RVA 0x828f40


void World_UI_UIScreens_AUIScreen__OnDisable
               (World_UI_UIScreens_AUIScreen_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  System_Collections_Generic_List_AUIScreen__o *__this_01;
  System_Collections_Generic_HashSet_object__o *__this_02;
  System_Collections_Generic_HashSet_IPauseOnShowingUIScreen__o *pSVar4;
  Helpers_Events_Event_o *__this_03;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  int32_t iVar8;
  Il2CppObject *item;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
  if (!bVar6) {
    if (*(int *)&(World_UI_UIScreens_ScreenManagement_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_UI_UIScreens_ScreenManagement_TypeInfo);
    }
    __this_01 = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->_activeScreenUIs;
    if (__this_01 == (System_Collections_Generic_List_AUIScreen__o *)0x0) {
code_r0x00018083c3e7:
      /*NullRef*/ THROW();
      return;
    }
    bVar6 = System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)__this
                       ,_Method_System_Collections_Generic_List<AUIScreen>_Remove__);
    if (bVar6) {
      item = (Il2CppObject *)func_0x00018044ee30(__this);
      if (item != (Il2CppObject *)0x0) {
        __this_02 = (System_Collections_Generic_HashSet_object__o *)
                    World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
                    _activePausableScreenElements;
        if (__this_02 == (System_Collections_Generic_HashSet_object__o *)0x0)
        goto code_r0x00018083c3e7;
        bVar6 = System_Collections_Generic_HashSet<object>__Remove
                          (__this_02,item,
                           _Method_System_Collections_Generic_HashSet<IPauseOnShowingUIScreen>_Remove__
                          );
        if (bVar6) {
          cVar7 = FUN_180828c80(0);
          if (cVar7 != '\0') {
            pSVar4 = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
                     _activePausableScreenElements;
            if (pSVar4 == (System_Collections_Generic_HashSet_IPauseOnShowingUIScreen__o *)0x0)
            goto code_r0x00018083c3e7;
            if ((pSVar4->fields)._count == 0) {
              iVar8 = UnityEngine_Time__get_frameCount();
              World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->_framesAtUnpause = iVar8;
              MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
                        (5,(MoreMountains_TopDownEngine_Character_o *)0x0);
            }
          }
        }
      }
      __this_03 = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->ScreenStateChanged;
      if (__this_03 != (Helpers_Events_Event_o *)0x0) {
        if (DAT_184bdf179 == '\0') {
          il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
          il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<object__int>_get_Key__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Clear__);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Count__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                       );
          il2cpp_init_metadata(&Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
          DAT_184bdf179 = '\x01';
        }
        if ((__this_03->fields).super.m_IsInvoking == false) {
          (__this_03->fields).super.m_IsInvoking = true;
          if ((__this_03->fields).super.m_AreListenersDirty != false) {
            Helpers_Events_BaseEvent__UpdateCachedListeners
                      ((Helpers_Events_BaseEvent_o *)__this_03);
          }
          if ((__this_03->fields).super.m_CachedListeners !=
              (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
            iVar2 = (((__this_03->fields).super.m_CachedListeners)->fields)._size;
            for (index = 0; index < iVar2; index = index + 1) {
              __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                          (__this_03->fields).super.m_CachedListeners;
              if (__this_00 ==
                  (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
                FUN_18044fdc0();
                FUN_18044bb50();
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              System_Collections_Generic_List<DataPoint<object>>__get_Item
                        (&UStack_20,__this_00,index,
                         _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                        );
              (*(__this_03->klass->vtable)._4_InvokeImpl.methodPtr)
                        (__this_03,UStack_20.fields.displayName,
                         (__this_03->klass->vtable)._4_InvokeImpl.method);
            }
            if (((__this_03->fields).super.m_SingleCallListeners !=
                 (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
               (pSVar3 = (__this_03->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size
               )) {
              piVar1 = &(pSVar3->fields)._version;
              *piVar1 = *piVar1 + 1;
              iVar8 = (pSVar3->fields)._size;
              (pSVar3->fields)._size = 0;
              if (0 < iVar8) {
                System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar8);
              }
              (__this_03->fields).super.m_AreListenersDirty = true;
            }
          }
          if ((__this_03->fields).super.m_AreListenersDirty != false) {
            Helpers_Events_BaseEvent__UpdateCachedListeners
                      ((Helpers_Events_BaseEvent_o *)__this_03);
          }
          (__this_03->fields).super.m_IsInvoking = false;
        }
        else {
          UnityEngine_Debug__LogWarning
                    (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
        }
        return;
      }
    }
  }
  return;
}


