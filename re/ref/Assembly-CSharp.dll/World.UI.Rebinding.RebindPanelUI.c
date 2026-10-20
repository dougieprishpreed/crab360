// RVA 0x857d90


void World_UI_Rebinding_RebindPanelUI__Init
               (World_UI_Rebinding_RebindPanelUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RebindActionUI__o *pSVar1;
  UnityEngine_InputSystem_InputActionReference_o *x;
  System_String_o *actionName;
  code *pcVar2;
  bool bVar3;
  World_UI_Rebinding_RebindActionUI_o *__this_00;
  int index;
  
  index = 0;
  pSVar1 = this->_rebindActions;
  while (pSVar1 != (System_Collections_Generic_List_RebindActionUI__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_rebindActions;
    if ((pSVar1 == (System_Collections_Generic_List_RebindActionUI__o *)0x0) ||
       (__this_00 = (World_UI_Rebinding_RebindActionUI_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar1,index,
                               _Method_System_Collections_Generic_List<RebindActionUI>_get_Item__),
       __this_00 == (World_UI_Rebinding_RebindActionUI_o *)0x0)) break;
    x = (__this_00->fields)._actionReference;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      World_UI_Rebinding_RebindActionUI__GetBindingInfo(__this_00);
      actionName = (__this_00->fields)._actionName;
      bVar3 = (__this_00->fields)._isTdeAction;
      World_UI_GameInput__LoadBindingOverride(actionName,bVar3);
    }
    index = index + 1;
    pSVar1 = this->_rebindActions;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8572a0


void World_UI_Rebinding_RebindPanelUI__Awake
               (World_UI_Rebinding_RebindPanelUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RebindActionUI__o *pSVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Il2CppClass *source;
  Helpers_Events_Event_o *source_00;
  code *pcVar3;
  Il2CppObject *pIVar4;
  System_Action_T0__T1__T2__T3__o *listener;
  System_Action_o *listener_00;
  int index;
  
  index = 0;
  pSVar1 = this->_rebindActions;
  while (pSVar1 != (System_Collections_Generic_List_RebindActionUI__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_rebindActions;
    if ((pSVar1 == (System_Collections_Generic_List_RebindActionUI__o *)0x0) ||
       (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<RebindActionUI>_get_Item__),
       pIVar4 == (Il2CppObject *)0x0)) break;
    pHVar2 = this->_eventBinder;
    source = pIVar4[0xf].klass;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<RebindActionUI__bool>_TypeInfo);
    System_Action<object__bool>___ctor();
    if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) break;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar2,(Helpers_Events_Event_T0__T1__T2__T3__o *)source,listener,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<RebindActionUI__bool>__);
    pHVar2 = this->_eventBinder;
    source_00 = (Helpers_Events_Event_o *)pIVar4[0xf].monitor;
    listener_00 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) break;
    Helpers_Events_EventBinder__Bind(pHVar2,source_00,listener_00,false,1000);
    index = index + 1;
    pSVar1 = this->_rebindActions;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x620fa0


void World_UI_Rebinding_RebindPanelUI__OnDestroy
               (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x857ed0


void World_UI_Rebinding_RebindPanelUI__OnDisable
               (World_UI_Rebinding_RebindPanelUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *x;
  code *pcVar1;
  bool bVar2;
  World_UI_TooltipManager_o *__this_00;
  
  x = this->_tooltip;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TooltipManager>_get_IsSpawned__);
    if (bVar2) {
      __this_00 = (World_UI_TooltipManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
      if (__this_00 == (World_UI_TooltipManager_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_UI_TooltipManager__ReturnTooltip<object>
                (__this_00,(Il2CppObject **)&this->_tooltip,
                 _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
    }
  }
  return;
}


// RVA 0x857600


void World_UI_Rebinding_RebindPanelUI__BTN_ResetAllActions
               (World_UI_Rebinding_RebindPanelUI_o *__this,MethodInfo *method)

{
  bool isGameplayAction;
  int32_t bindingIndex;
  System_Collections_Generic_List_RebindActionUI__o *pSVar1;
  System_String_o *actionName;
  code *pcVar2;
  World_UI_Rebinding_RebindActionUI_o *__this_00;
  int index;
  
  index = 0;
  pSVar1 = this->_rebindActions;
  while (pSVar1 != (System_Collections_Generic_List_RebindActionUI__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_rebindActions;
    if ((pSVar1 == (System_Collections_Generic_List_RebindActionUI__o *)0x0) ||
       (__this_00 = (World_UI_Rebinding_RebindActionUI_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar1,index,
                               _Method_System_Collections_Generic_List<RebindActionUI>_get_Item__),
       __this_00 == (World_UI_Rebinding_RebindActionUI_o *)0x0)) break;
    actionName = (__this_00->fields)._actionName;
    bindingIndex = (__this_00->fields)._bindingIndex;
    isGameplayAction = (__this_00->fields)._isTdeAction;
    (__this_00->fields)._forceShowEmpty = false;
    World_UI_GameInput__ResetBinding(actionName,bindingIndex,isGameplayAction);
    World_UI_Rebinding_RebindActionUI__UpdateUI(__this_00);
    index = index + 1;
    pSVar1 = this->_rebindActions;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x857900


void World_UI_Rebinding_RebindPanelUI__BTN_Save
               (World_UI_Rebinding_RebindPanelUI_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answer1LocKey;
  World_UI_GenericPopupUI_o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  System_Action_o *onAnswer1Clicked;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((World_UI_GameInput_o *)**(undefined8 **)(lVar3 + 0xb8) != (World_UI_GameInput_o *)0x0) {
    bVar2 = World_UI_GameInput__HasAnyEmptyKeys
                      ((World_UI_GameInput_o *)**(undefined8 **)(lVar3 + 0xb8));
    if (bVar2) {
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      questionLocKey = this->_saveWithEmptyKeysQuestion;
      answer1LocKey = this->_confrimSaveWithEmptyKeysAnswer;
      __this_00 = (World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar3 + 0xb8);
      onAnswer1Clicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 == (World_UI_GenericPopupUI_o *)0x0) goto code_r0x000180857aa6;
      World_UI_GenericPopupUI__ShowGenericPopup2Answer
                (__this_00,questionLocKey,answer1LocKey,onAnswer1Clicked,
                 this->_cancelAnswer,(System_Action_o *)0x0,false);
    }
    else {
      if ((bool)cRam0000000184bdf56e == bVar2) {
        il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
        cRam0000000184bdf56e = '\x01';
      }
      World_UI_GameInput__SaveBindingOverrides();
    }
    return;
  }
code_r0x000180857aa6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x857730


void World_UI_Rebinding_RebindPanelUI__BTN_SaveAndExit
               (World_UI_Rebinding_RebindPanelUI_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answer1LocKey;
  World_UI_GenericPopupUI_o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *__this_01;
  System_Action_o *onAnswer1Clicked;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((World_UI_GameInput_o *)**(undefined8 **)(lVar3 + 0xb8) != (World_UI_GameInput_o *)0x0) {
    bVar2 = World_UI_GameInput__HasAnyEmptyKeys
                      ((World_UI_GameInput_o *)**(undefined8 **)(lVar3 + 0xb8));
    if (bVar2) {
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      questionLocKey = this->_saveWithEmptyKeysQuestion;
      answer1LocKey = this->_confrimSaveWithEmptyKeysAnswer;
      __this_00 = (World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar3 + 0xb8);
      onAnswer1Clicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 == (World_UI_GenericPopupUI_o *)0x0) goto code_r0x0001808578f6;
      World_UI_GenericPopupUI__ShowGenericPopup2Answer
                (__this_00,questionLocKey,answer1LocKey,onAnswer1Clicked,
                 this->_cancelAnswer,(System_Action_o *)0x0,false);
    }
    else {
      if ((bool)cRam0000000184bdf56f == bVar2) {
        il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
        cRam0000000184bdf56f = '\x01';
      }
      World_UI_GameInput__SaveBindingOverrides();
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808578f6;
      UnityEngine_GameObject__SetActive(__this_01,false);
    }
    return;
  }
code_r0x0001808578f6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x857460


void World_UI_Rebinding_RebindPanelUI__BTN_Cancel
               (World_UI_Rebinding_RebindPanelUI_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answer1LocKey;
  World_UI_GenericPopupUI_o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *__this_01;
  System_Action_o *onAnswer1Clicked;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((World_UI_GameInput_o *)**(undefined8 **)(lVar3 + 0xb8) != (World_UI_GameInput_o *)0x0) {
    bVar2 = World_UI_GameInput__get_HasAnyOverridesToApply
                      ((World_UI_GameInput_o *)**(undefined8 **)(lVar3 + 0xb8));
    if (bVar2) {
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      questionLocKey = this->_cancelQuestion;
      answer1LocKey = this->_confrimCancelWithoutSavingAnswer;
      __this_00 = (World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar3 + 0xb8);
      onAnswer1Clicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 == (World_UI_GenericPopupUI_o *)0x0) goto code_r0x0001808575ef;
      World_UI_GenericPopupUI__ShowGenericPopup2Answer
                (__this_00,questionLocKey,answer1LocKey,onAnswer1Clicked,
                 this->_cancelAnswer,(System_Action_o *)0x0,false);
    }
    else {
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808575ef;
      UnityEngine_GameObject__SetActive(__this_01,false);
    }
    return;
  }
code_r0x0001808575ef:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x858000


void World_UI_Rebinding_RebindPanelUI__SaveWithoutClosing
               (World_UI_Rebinding_RebindPanelUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_InputAction__string____o *pSVar1;
  Il2CppClass *value;
  code *pcVar2;
  UnityEngine_InputSystem_InputAction_o *__this_00;
  Il2CppObject *pIVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_InputSystem_InputActionMap_o *arg0;
  Il2CppObject *arg2;
  System_String_o *pSVar6;
  uint bindingIndex;
  MethodInfo *method_00;
  uint auStackX_10 [2];
  undefined1 auStack_80 [8];
  void *pvStack_78;
  UnityEngine_InputSystem_InputAction_o *pUStack_70;
  Il2CppObject *pIStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  UnityEngine_InputSystem_InputAction_o *pUStack_48;
  Il2CppObject *pIStack_40;
  int32_t iStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  
  if (cRam0000000184bdf56e == '\0') {
    puStack_30 = &UNK_180858019;
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    cRam0000000184bdf56e = '\x01';
  }
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_180858035;
    func_0x00018044fe60();
  }
  if (cRam0000000184bdf407 == '\0') {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<InputAction__string__>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<InputAction__string__>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<InputAction__string__>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<InputAction__string__>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<InputAction__string__>_get_Current__
                 );
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<InputAction__string__>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<InputAction__string__>_get_Value__
                 );
    il2cpp_init_metadata(&Str__0___1___2_);
    il2cpp_init_metadata(&Str_Empty);
    il2cpp_init_metadata(&Str_EIC_Prefs_Bindings_);
    cRam0000000184bdf407 = '\x01';
  }
  auStack_80 = (undefined1  [8])0x0;
  pvStack_78 = (void *)0x0;
  pUStack_70 = (UnityEngine_InputSystem_InputAction_o *)0x0;
  pIStack_68 = (Il2CppObject *)0x0;
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 0;
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  pSVar1 = World_UI_GameInput_TypeInfo->static_fields->RequestedRebindings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_InputAction__string____o *)0x0) {
    method_00 = _Method_System_Collections_Generic_Dictionary<InputAction__string__>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<InputAction__string__>_GetEnumerator__)
    ;
    auStack_80 = (undefined1  [8])auStack_58._0_8_;
    pvStack_78 = (void *)auStack_58._8_8_;
    pUStack_70 = pUStack_48;
    pIStack_68 = pIStack_40;
    uStack_60._0_4_ = iStack_38;
    uStack_60._4_4_ = uStack_34;
    while( true ) {
      bVar4 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_80,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<InputAction__string__>_MoveNext__
                        );
      pIVar3 = pIStack_68;
      __this_00 = pUStack_70;
      if (!bVar4) break;
      bindingIndex = 0;
      if (pIStack_68 == (Il2CppObject *)0x0) goto code_r0x0001808140d2;
      for (; (int)bindingIndex < *(int *)&pIVar3[1].monitor; bindingIndex = bindingIndex + 1) {
        if (__this_00 == (UnityEngine_InputSystem_InputAction_o *)0x0) goto code_r0x0001808140cd;
        arg0 = UnityEngine_InputSystem_InputAction__get_actionMap(__this_00);
        pSVar6 = (__this_00->fields).m_Name;
        auStackX_10[0] = bindingIndex;
        arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStackX_10);
        pSVar6 = System_String__Format
                           (_Str__0___1___2_,(Il2CppObject *)arg0,(Il2CppObject *)pSVar6,arg2);
        pSVar6 = System_String__Concat(_Str_EIC_Prefs_Bindings_,pSVar6);
        if (*(uint *)&pIVar3[1].monitor <= bindingIndex) goto code_r0x0001808140c7;
        value = (&pIVar3[2].klass)[(int)bindingIndex];
        BetterPrefs__SetString(pSVar6,(System_String_o *)value,true);
        method_00 = (MethodInfo *)0x0;
        cVar5 = func_0x000182133030(value);
        if (cVar5 != '\0') {
          method_00 = (MethodInfo *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
          UnityEngine_InputSystem_InputActionRebindingExtensions__ApplyBindingOverride
                    (__this_00,bindingIndex,(System_String_o *)method_00);
        }
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80,
               _Method_System_Collections_Generic_Dictionary_Enumerator<InputAction__string__>_Dispose__
               ,method_00);
    if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_UI_GameInput_TypeInfo);
    }
    pSVar1 = World_UI_GameInput_TypeInfo->static_fields->RequestedRebindings;
    if (pSVar1 != (System_Collections_Generic_Dictionary_InputAction__string____o *)0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 _Method_System_Collections_Generic_Dictionary<InputAction__string__>_Clear__);
      return;
    }
  }
  FUN_18044fdc0();
code_r0x0001808140c7:
  FUN_18044fdb0();
code_r0x0001808140cd:
  FUN_18044fdc0();
code_r0x0001808140d2:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x857f90


void World_UI_Rebinding_RebindPanelUI__SaveAndClose
               (World_UI_Rebinding_RebindPanelUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  World_UI_GameInput__SaveBindingOverrides();
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,
                    0);
      DAT_184bf30c0 = '\x01';
    }
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar1 = (obj->fields).super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x857ab0


void World_UI_Rebinding_RebindPanelUI__CloseWithoutSaving
               (World_UI_Rebinding_RebindPanelUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  World_UI_GameInput__DiscardRebindings();
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,
                    0);
      DAT_184bf30c0 = '\x01';
    }
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar1 = (obj->fields).super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x857ba0


void World_UI_Rebinding_RebindPanelUI__HoverStarted
               (World_UI_Rebinding_RebindPanelUI_o *__this,
               World_UI_Rebinding_RebindActionUI_o *rebindActionUI,bool isAllowingRebinding,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *pUVar3;
  World_UI_TooltipManager_o *__this_00;
  World_UI_GenericTooltip_o *pWVar4;
  UnityEngine_RectTransform_o *pUVar5;
  longlong lVar6;
  UnityEngine_RectTransform_o *target;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TooltipManager>_get_IsSpawned__);
  if (bVar2) {
    pWVar4 = this->_tooltip;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar2) {
      pUVar3 = this->_parent;
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        pUVar3 = this->_parent;
      }
      else {
        pUVar3 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
      }
      __this_00 = (World_UI_TooltipManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
      if (__this_00 == (World_UI_TooltipManager_o *)0x0) goto code_r0x000180857d77;
      pWVar4 = World_UI_TooltipManager__RentGenericTooltip(__this_00,pUVar3);
      this->_tooltip = pWVar4;
      func_0x00018044ee10(&this->_tooltip,pWVar4);
    }
  }
  pWVar4 = this->_tooltip;
  if (pWVar4 != (World_UI_GenericTooltip_o *)0x0) {
    World_UI_GenericTooltip__Show
              (pWVar4,this->_rebindingNotAllowedTitle,
               (&this->_wrongDeviceDesciption)[!isAllowingRebinding]);
    if (rebindActionUI != (World_UI_Rebinding_RebindActionUI_o *)0x0) {
      pUVar5 = (UnityEngine_RectTransform_o *)
               UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)rebindActionUI);
      target = (UnityEngine_RectTransform_o *)0x0;
      if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
        if (pUVar5->klass == UnityEngine_RectTransform_TypeInfo) {
          target = pUVar5;
        }
        if (target == (UnityEngine_RectTransform_o *)0x0) {
          FUN_18044ee50(pUVar5);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar6 + 0xb8) !=
          (World_UI_TooltipManager_o *)0x0) {
        World_UI_TooltipManager__SetTooltipAtBestPosition
                  ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar6 + 0xb8),
                   (World_UI_ATooltip_o *)this->_tooltip,target,
                   this->_tooltipPosition,(UnityEngine_Vector2_o)0x0);
        return;
      }
    }
  }
code_r0x000180857d77:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x857b20


void World_UI_Rebinding_RebindPanelUI__HoverEnded
               (World_UI_Rebinding_RebindPanelUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = this->_tooltip;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pWVar1 = this->_tooltip;
    if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
  }
  return;
}


// RVA 0x858040


void World_UI_Rebinding_RebindPanelUI___ctor
               (World_UI_Rebinding_RebindPanelUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_tooltipPosition = 1;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


