// RVA 0x83c550


System_Collections_Generic_IReadOnlyCollection_AUIScreen__o *
World_UI_UIScreens_ScreenManagement__get_ActiveScreenUIs(MethodInfo *method)

{
  if (*(int *)&(World_UI_UIScreens_ScreenManagement_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_UIScreens_ScreenManagement_TypeInfo);
  }
  return (System_Collections_Generic_IReadOnlyCollection_AUIScreen__o *)
         World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->_activeScreenUIs;
}


// RVA 0x83c5a0


bool World_UI_UIScreens_ScreenManagement__get_IsAllowedToFreezeGameOnPauseScreenShowing
               (MethodInfo *method)

{
  if (*(int *)&(World_UI_UIScreens_ScreenManagement_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_UIScreens_ScreenManagement_TypeInfo);
  }
  return World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
         __isAllowedToFreezeGameOnPauseScreenShowing;
}


// RVA 0x83c650


void World_UI_UIScreens_ScreenManagement__set_IsAllowedToFreezeGameOnPauseScreenShowing
               (bool value,MethodInfo *method)

{
  System_Collections_Generic_HashSet_IPauseOnShowingUIScreen__o *pSVar1;
  MoreMountains_TopDownEngine_TopDownEngineEvent_StaticFields *pMVar2;
  code *pcVar3;
  MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_Fields aMStack_28 [2];
  
  if (World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
      __isAllowedToFreezeGameOnPauseScreenShowing != value) {
    World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
    __isAllowedToFreezeGameOnPauseScreenShowing = value;
    if (World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
        __isAllowedToFreezeGameOnPauseScreenShowing == false) {
      pSVar1 = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
               _activePausableScreenElements;
      if (pSVar1 != (System_Collections_Generic_HashSet_IPauseOnShowingUIScreen__o *)0x0) {
        if ((pSVar1->fields)._count < 1) {
          return;
        }
        pSVar1 = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
                 _activePausableScreenElements;
        if (pSVar1 != (System_Collections_Generic_HashSet_IPauseOnShowingUIScreen__o *)0x0) {
          System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                    ((System_Collections_Generic_HashSet_T__o *)pSVar1,
                     _Method_System_Collections_Generic_HashSet<IPauseOnShowingUIScreen>_Clear__);
          if (DAT_184be7417 == '\0') {
            il2cpp_init_metadata(&
                          Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineEvent>__
                          ,0,0);
            il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
            il2cpp_init_metadata(&MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo);
            DAT_184be7417 = '\x01';
          }
          (MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e).fields.
          EventType = 5;
          (MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e).fields.
          OriginCharacter = (MoreMountains_TopDownEngine_Character_o *)0x0;
          func_0x00018044ee10(&(MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->
                                static_fields->e).fields.OriginCharacter,0);
          pMVar2 = MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields;
          aMStack_28[0].Status = (pMVar2->e).fields.EventType;
          aMStack_28[0]._4_4_ = *(undefined4 *)&(pMVar2->e).fields.field_0x4;
          aMStack_28[0].SceneName = (System_String_o *)(pMVar2->e).fields.OriginCharacter;
          MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
                    ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)aMStack_28,
                     _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineEvent>__);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x83c5f0


bool World_UI_UIScreens_ScreenManagement__get_WasUnpausedThisFrame(MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  
  iVar1 = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->_framesAtUnpause;
  iVar2 = UnityEngine_Time__get_frameCount();
  return iVar1 == iVar2;
}


// RVA 0x83bfb0


void World_UI_UIScreens_ScreenManagement__RegisterScreenShowing
               (World_UI_UIScreens_AUIScreen_o *screen,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  System_Collections_Generic_List_AUIScreen__o *list;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IPauseOnShowingUIScreen__o *pSVar4;
  Helpers_Events_Event_o *__this_01;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  Il2CppObject *item;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)screen,(UnityEngine_Object_o *)0x0);
  if (!bVar6) {
    if (*(int *)&(World_UI_UIScreens_ScreenManagement_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_UI_UIScreens_ScreenManagement_TypeInfo);
    }
    list = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->_activeScreenUIs;
    bVar6 = ListExtensions__AddIfNotExists<object>
                      ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)screen,
                       _Method_ListExtensions_AddIfNotExists<AUIScreen>__);
    if (bVar6) {
      item = (Il2CppObject *)func_0x00018044ee30(screen);
      if (item != (Il2CppObject *)0x0) {
        MemoryManager__MarkIdealTimeToCollect();
        if (*(int *)&(World_UI_UIScreens_ScreenManagement_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_UI_UIScreens_ScreenManagement_TypeInfo);
        }
        __this_00 = (System_Collections_Generic_HashSet_object__o *)
                    World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
                    _activePausableScreenElements;
        if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
code_r0x00018083c1d0:
          /*NullRef*/ THROW();
          return;
        }
        bVar6 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                          (__this_00,item,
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
      __this_01 = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->ScreenStateChanged;
      if (__this_01 != (Helpers_Events_Event_o *)0x0) {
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
              __this = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                       (__this_01->fields).super.m_CachedListeners;
              if (__this == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                            0x0) {
                FUN_18044fdc0();
                FUN_18044bb50();
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              System_Collections_Generic_List<DataPoint<object>>__get_Item
                        (&UStack_20,__this,index,
                         _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                        );
              (*(__this_01->klass->vtable)._4_InvokeImpl.methodPtr)
                        (__this_01,UStack_20.fields.displayName,
                         (__this_01->klass->vtable)._4_InvokeImpl.method);
            }
            if (((__this_01->fields).super.m_SingleCallListeners !=
                 (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
               (pSVar3 = (__this_01->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size
               )) {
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
    }
  }
  return;
}


// RVA 0x83c1e0


void World_UI_UIScreens_ScreenManagement__UnregisterScreenShowing
               (World_UI_UIScreens_AUIScreen_o *screen,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  System_Collections_Generic_List_AUIScreen__o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  System_Collections_Generic_HashSet_IPauseOnShowingUIScreen__o *pSVar4;
  Helpers_Events_Event_o *__this_02;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  int32_t iVar8;
  Il2CppObject *item;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)screen,(UnityEngine_Object_o *)0x0);
  if (!bVar6) {
    if (*(int *)&(World_UI_UIScreens_ScreenManagement_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_UI_UIScreens_ScreenManagement_TypeInfo);
    }
    __this_00 = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->_activeScreenUIs;
    if (__this_00 == (System_Collections_Generic_List_AUIScreen__o *)0x0) {
code_r0x00018083c3e7:
      /*NullRef*/ THROW();
      return;
    }
    bVar6 = System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)screen
                       ,_Method_System_Collections_Generic_List<AUIScreen>_Remove__);
    if (bVar6) {
      item = (Il2CppObject *)func_0x00018044ee30(screen);
      if (item != (Il2CppObject *)0x0) {
        __this_01 = (System_Collections_Generic_HashSet_object__o *)
                    World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
                    _activePausableScreenElements;
        if (__this_01 == (System_Collections_Generic_HashSet_object__o *)0x0)
        goto code_r0x00018083c3e7;
        bVar6 = System_Collections_Generic_HashSet<object>__Remove
                          (__this_01,item,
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
              __this = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                       (__this_02->fields).super.m_CachedListeners;
              if (__this == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                            0x0) {
                FUN_18044fdc0();
                FUN_18044bb50();
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              System_Collections_Generic_List<DataPoint<object>>__get_Item
                        (&UStack_20,__this,index,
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
              iVar8 = (pSVar3->fields)._size;
              (pSVar3->fields)._size = 0;
              if (0 < iVar8) {
                System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar8);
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


// RVA 0x83c3f0


void World_UI_UIScreens_ScreenManagement___cctor(MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this;
  System_Collections_Generic_List_AUIScreen__o *__this_00;
  Helpers_Events_Event_o *__this_01;
  
  __this = (System_Collections_Generic_HashSet_object__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<IPauseOnShowingUIScreen>_TypeInfo)
  ;
  System_Collections_Generic_HashSet<object>___ctor
            (__this,_Method_System_Collections_Generic_HashSet<IPauseOnShowingUIScreen>__ctor__);
  World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->_activePausableScreenElements =
       (System_Collections_Generic_HashSet_IPauseOnShowingUIScreen__o *)__this;
  func_0x00018044ee10(World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields,__this);
  __this_00 = (System_Collections_Generic_List_AUIScreen__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AUIScreen>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AUIScreen>__ctor__);
  World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->_activeScreenUIs = __this_00;
  func_0x00018044ee10(&World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->_activeScreenUIs
                     );
  __this_01 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this_01);
  World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->ScreenStateChanged = __this_01;
  func_0x00018044ee10(&World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
                       ScreenStateChanged,__this_01);
  World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
  __isAllowedToFreezeGameOnPauseScreenShowing = false;
  World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->_framesAtUnpause = 0;
  return;
}


