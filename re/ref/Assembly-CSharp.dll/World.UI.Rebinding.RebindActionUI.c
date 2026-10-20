// RVA 0x856630


void World_UI_Rebinding_RebindActionUI__Init
               (World_UI_Rebinding_RebindActionUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionReference_o *x;
  System_String_o *actionName;
  bool bVar1;
  
  x = this->_actionReference;
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    World_UI_Rebinding_RebindActionUI__GetBindingInfo(__this);
    actionName = this->_actionName;
    bVar1 = this->_isTdeAction;
    World_UI_GameInput__LoadBindingOverride(actionName,bVar1);
  }
  return;
}


// RVA 0x856800


void World_UI_Rebinding_RebindActionUI__OnEnable
               (World_UI_Rebinding_RebindActionUI_o *__this,MethodInfo *method)

{
  int iVar1;
  TMPro_TextMeshProUGUI_o *__this_00;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_Events_UnityEvent_o *__this_01;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_InputSystem_InputActionReference_o *x;
  System_String_o *pSVar4;
  Helpers_Events_EventBinder_o *pHVar5;
  Helpers_Events_Event_o *source;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar6;
  code *pcVar7;
  bool bVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Events_UnityAction_o *call;
  System_Action_o *listener;
  System_Action_T0__T1__T2__T3__o *pSVar10;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_02;
  
  __this_00 = this->_noSpriteDisplayName;
  if ((__this_00 == (TMPro_TextMeshProUGUI_o *)0x0) ||
     (pUVar9 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00),
     pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180856cae;
  UnityEngine_GameObject__SetActive(pUVar9,false);
  if (this->_isAllowingRebinding != false) {
    pUVar2 = this->_rebindButton;
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x000180856cae;
    __this_01 = (UnityEngine_Events_UnityEvent_o *)(pUVar2->fields).m_OnClick;
    call = (UnityEngine_Events_UnityAction_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_01 == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x000180856cae;
    UnityEngine_Events_UnityEvent__AddListener(__this_01,call);
  }
  pUVar9 = this->_selectedOutline;
  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar9,false);
    pUVar3 = this->_buttonIcon;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      (*(pUVar3->klass->vtable)._23_set_color.methodPtr)();
      x = this->_actionReference;
      bVar8 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (!bVar8) {
        return;
      }
      World_UI_Rebinding_RebindActionUI__GetBindingInfo(__this);
      pSVar4 = this->_actionName;
      bVar8 = this->_isTdeAction;
      World_UI_GameInput__LoadBindingOverride(pSVar4,bVar8);
      World_UI_Rebinding_RebindActionUI__UpdateUI(__this);
      if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_GameInput_TypeInfo);
      }
      iVar1 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
      pSVar4 = this->_inputBinding.fields.m_Path;
      if (pSVar4 != (System_String_o *)0x0) {
        bVar8 = System_String__Contains(pSVar4,_Str_Gamepad);
        if (iVar1 != 1) {
          bVar8 = !bVar8;
        }
        pUVar2 = this->_rebindButton;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          UnityEngine_UI_Selectable__set_interactable
                    ((UnityEngine_UI_Selectable_o *)pUVar2,
                     (bool)(this->_isAllowingRebinding & bVar8));
          if (this->_isAllowingRebinding != false) {
            pHVar5 = this->_eventBinder;
            if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_UI_GameInput_TypeInfo);
            }
            source = World_UI_GameInput_TypeInfo->static_fields->OnRebindComplete;
            listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180856cae;
            Helpers_Events_EventBinder__Bind(pHVar5,source,listener,false,1000);
            pHVar5 = this->_eventBinder;
            pHVar6 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     World_UI_GameInput_TypeInfo->static_fields->OnRebindCancelled;
            pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(System_Action<InputAction__int>_TypeInfo);
            System_Action<object__int>___ctor();
            if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180856cae;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar5,pHVar6,pSVar10,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<InputAction__int>__);
            pHVar5 = this->_eventBinder;
            pHVar6 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     World_UI_GameInput_TypeInfo->static_fields->OnDuplicateRemoved;
            pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(System_Action<InputAction__int>_TypeInfo);
            System_Action<object__int>___ctor();
            if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180856cae;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar5,pHVar6,pSVar10,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<InputAction__int>__);
          }
          pHVar5 = this->_eventBinder;
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          pHVar6 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                   World_WorldEvents_TypeInfo->static_fields->OnGameDeviceChanged;
          __this_02 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                       *)func_0x00018044fd60(System_Action<EGameDevice>_TypeInfo);
          System_Action<int>___ctor
                    (__this_02,(Il2CppObject *)__this,
                     _Method_World_UI_Rebinding_RebindActionUI_UpdateVisuals__);
          if (pHVar5 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar5,pHVar6,(System_Action_T0__T1__T2__T3__o *)__this_02,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<EGameDevice>__);
            return;
          }
        }
      }
    }
  }
code_r0x000180856cae:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8566e0


void World_UI_Rebinding_RebindActionUI__OnDisable
               (World_UI_Rebinding_RebindActionUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_Events_UnityEvent_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Events_UnityAction_o *call;
  
  pUVar3 = this->_rebindButton;
  this->_forceShowEmpty = false;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    __this_00 = (UnityEngine_Events_UnityEvent_o *)(pUVar3->fields).m_OnClick;
    call = (UnityEngine_Events_UnityAction_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__RemoveListener(__this_00,call);
      pHVar4 = this->_eventBinder;
      if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
        if (DAT_184bdf181 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                       );
          DAT_184bdf181 = '\x01';
        }
        pSVar2 = (pHVar4->fields).m_Listeners;
        if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
          index = (pSVar2->fields)._size;
          while (index = index + -1, -1 < index) {
            pSVar2 = (pHVar4->fields).m_Listeners;
            if ((pSVar2 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0
                ) || (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                         ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                          _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                                         ), pIVar6 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
            (*pIVar6->klass->vtable[5].methodPtr)(pIVar6);
          }
          pSVar2 = (pHVar4->fields).m_Listeners;
          if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
            length = (pSVar2->fields)._size;
            piVar1 = &(pSVar2->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar2->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
            }
            return;
          }
        }
LAB_1807d9f9c:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8564a0


void World_UI_Rebinding_RebindActionUI__GetBindingInfo
               (World_UI_Rebinding_RebindActionUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionReference_o *pUVar1;
  code *pcVar2;
  UnityEngine_InputSystem_InputAction_o *pUVar3;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *pUVar4;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o UStack_88;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o UStack_78;
  UnityEngine_InputSystem_InputBinding_o UStack_68;
  
  if (cRam0000000184bdf560 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__);
    cRam0000000184bdf560 = '\x01';
  }
  pUVar1 = this->_actionReference;
  UStack_88.fields.m_Array = (UnityEngine_InputSystem_InputBinding_array *)0x0;
  UStack_88.fields.m_StartIndex = 0;
  UStack_88.fields.m_Length = 0;
  if (pUVar1 != (UnityEngine_InputSystem_InputActionReference_o *)0x0) {
    pUVar3 = UnityEngine_InputSystem_InputActionReference__get_action(pUVar1);
    if (pUVar3 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      pUVar1 = this->_actionReference;
      if ((pUVar1 == (UnityEngine_InputSystem_InputActionReference_o *)0x0) ||
         (pUVar3 = UnityEngine_InputSystem_InputActionReference__get_action
                             (pUVar1),
         pUVar3 == (UnityEngine_InputSystem_InputAction_o *)0x0)) goto code_r0x000180856622;
      this->_actionName = (pUVar3->fields).m_Name;
      func_0x00018044ee10(&this->_actionName);
    }
    pUVar1 = this->_actionReference;
    if ((pUVar1 != (UnityEngine_InputSystem_InputActionReference_o *)0x0) &&
       (pUVar3 = UnityEngine_InputSystem_InputActionReference__get_action(pUVar1),
       pUVar3 != (UnityEngine_InputSystem_InputAction_o *)0x0)) {
      pUVar4 = UnityEngine_InputSystem_InputAction__get_bindings
                         (&UStack_78,pUVar3);
      UStack_88.fields.m_Array = (pUVar4->fields).m_Array;
      UStack_88.fields.m_StartIndex = (pUVar4->fields).m_StartIndex;
      UStack_88.fields.m_Length = (pUVar4->fields).m_Length;
      if ((pUVar4->fields).m_Length <= this->_selectedBinding) {
        return;
      }
      pUVar1 = this->_actionReference;
      if ((pUVar1 != (UnityEngine_InputSystem_InputActionReference_o *)0x0) &&
         (pUVar3 = UnityEngine_InputSystem_InputActionReference__get_action
                             (pUVar1),
         pUVar3 != (UnityEngine_InputSystem_InputAction_o *)0x0)) {
        pUVar4 = UnityEngine_InputSystem_InputAction__get_bindings
                           (&UStack_78,pUVar3);
        UStack_88.fields.m_Array = (pUVar4->fields).m_Array;
        UStack_88.fields.m_StartIndex = (pUVar4->fields).m_StartIndex;
        UStack_88.fields.m_Length = (pUVar4->fields).m_Length;
        UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>__get_Item
                  (&UStack_68,&UStack_88,this->_selectedBinding,
                   _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__)
        ;
        this->_inputBinding.fields.m_Name = UStack_68.fields.m_Name;
        this->_inputBinding.fields.m_Id = UStack_68.fields.m_Id;
        *(undefined4 *)&this->_inputBinding.fields.m_Path = UStack_68.fields.m_Path._0_4_
        ;
        *(undefined4 *)((longlong)&this->_inputBinding.fields.m_Path + 4) =
             UStack_68.fields.m_Path._4_4_;
        *(undefined4 *)&this->_inputBinding.fields.m_Interactions =
             UStack_68.fields.m_Interactions._0_4_;
        *(undefined4 *)((longlong)&this->_inputBinding.fields.m_Interactions + 4) =
             UStack_68.fields.m_Interactions._4_4_;
        *(undefined4 *)&this->_inputBinding.fields.m_Processors =
             UStack_68.fields.m_Processors._0_4_;
        *(undefined4 *)((longlong)&this->_inputBinding.fields.m_Processors + 4) =
             UStack_68.fields.m_Processors._4_4_;
        *(undefined4 *)&this->_inputBinding.fields.m_Groups =
             UStack_68.fields.m_Groups._0_4_;
        *(undefined4 *)((longlong)&this->_inputBinding.fields.m_Groups + 4) =
             UStack_68.fields.m_Groups._4_4_;
        *(undefined4 *)&this->_inputBinding.fields.m_Action =
             UStack_68.fields.m_Action._0_4_;
        *(undefined4 *)((longlong)&this->_inputBinding.fields.m_Action + 4) =
             UStack_68.fields.m_Action._4_4_;
        this->_inputBinding.fields.m_Flags = UStack_68.fields.m_Flags;
        *(undefined4 *)&this->_inputBinding.fields.field_0x3c = UStack_68.fields._60_4_;
        this->_inputBinding.fields.m_OverridePath = UStack_68.fields.m_OverridePath;
        this->_inputBinding.fields.m_OverrideInteractions =
             UStack_68.fields.m_OverrideInteractions;
        this->_inputBinding.fields.m_OverrideProcessors =
             UStack_68.fields.m_OverrideProcessors;
        func_0x00018044ee10(&this->_inputBinding,0);
        this->_bindingIndex = this->_selectedBinding;
        return;
      }
    }
  }
code_r0x000180856622:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x856df0


void World_UI_Rebinding_RebindActionUI__RebindFinished
               (World_UI_Rebinding_RebindActionUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  System_String_o *actionName;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_GameObject_o *pUVar7;
  bool bVar8;
  bool value;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  System_String_o *pSStackX_18;
  UnityEngine_Sprite_o *pUStackX_20;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  pUVar7 = this->_selectedOutline;
  if (pUVar7 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_GameObject__SetActive(pUVar7,false);
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  pSStackX_18 = (System_String_o *)0x0;
  bVar4 = UnityEngine_Application__get_isPlaying();
  if (!bVar4) {
    return;
  }
  pUVar1 = this->_rebindIcon;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return;
  }
  actionName = this->_actionName;
  bVar4 = this->_isTdeAction;
  iVar6 = this->_bindingIndex;
  iVar6 = World_UI_GameInput__GetBindingDisplayType
                    (actionName,iVar6,bVar4,&pUStackX_20,&pSStackX_18);
  if ((this->_forceShowEmpty == false) && (iVar6 != 0)) {
    bVar4 = System_String__IsNullOrEmpty(pSStackX_18);
    if ((bVar4) || (iVar6 != 2)) goto code_r0x0001808570d4;
    bVar5 = System_String__IsNullOrEmpty(pSStackX_18);
    bVar8 = !bVar5;
code_r0x000180856ffc:
    fVar9 = this->_originalActionColour.fields.r;
    fVar10 = this->_originalActionColour.fields.g;
    fVar11 = this->_originalActionColour.fields.b;
    fVar12 = this->_originalActionColour.fields.a;
    value = bVar8;
  }
  else {
    bVar4 = true;
code_r0x0001808570d4:
    value = false;
    bVar8 = false;
    bVar5 = true;
    if (bVar4 == false) goto code_r0x000180856ffc;
    fVar9 = this->_emptyActionColour.fields.r;
    fVar10 = this->_emptyActionColour.fields.g;
    fVar11 = this->_emptyActionColour.fields.b;
    fVar12 = this->_emptyActionColour.fields.a;
  }
  pUVar1 = this->_buttonIcon;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    fStack_28 = fVar9;
    fStack_24 = fVar10;
    fStack_20 = fVar11;
    fStack_1c = fVar12;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&fStack_28);
    pUVar1 = this->_rebindIcon;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar1,pUStackX_20);
      pUVar1 = this->_rebindIcon;
      bVar8 = false;
      if (bVar4 == false) {
        bVar8 = bVar5;
      }
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar1,bVar8);
        if (value != false) {
          pTVar2 = this->_noSpriteDisplayName;
          if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x0001808570ef;
          (*(pTVar2->klass->vtable)._66_set_text.methodPtr)();
        }
        pTVar2 = this->_noSpriteDisplayName;
        if ((pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) &&
           (pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pTVar2),
           pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar7,value);
          return;
        }
      }
    }
  }
code_r0x0001808570ef:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x856d50


void World_UI_Rebinding_RebindActionUI__RebindCancelled
               (World_UI_Rebinding_RebindActionUI_o *__this,
               UnityEngine_InputSystem_InputAction_o *inputAction,int32_t bindingIndex,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (bindingIndex != this->_bindingIndex) {
    return;
  }
  if (inputAction != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    bVar3 = System_String__op_Inequality
                      ((inputAction->fields).m_Name,this->_actionName);
    if (bVar3) {
      return;
    }
    __this_00 = this->_selectedOutline;
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_00,false);
      pUVar1 = this->_buttonIcon;
      if (this->_wasEmptyBeforeRebind == false) {
        fStack_18 = this->_originalActionColour.fields.r;
        fStack_14 = this->_originalActionColour.fields.g;
        fStack_10 = this->_originalActionColour.fields.b;
        fStack_c = this->_originalActionColour.fields.a;
      }
      else {
        fStack_18 = this->_emptyActionColour.fields.r;
        fStack_14 = this->_emptyActionColour.fields.g;
        fStack_10 = this->_emptyActionColour.fields.b;
        fStack_c = this->_emptyActionColour.fields.a;
      }
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                  (pUVar1,&fStack_18,(pUVar1->klass->vtable)._23_set_color.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8567a0


void World_UI_Rebinding_RebindActionUI__OnDuplicateRemoved
               (World_UI_Rebinding_RebindActionUI_o *__this,
               UnityEngine_InputSystem_InputAction_o *inputAction,int32_t bindingIndex,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  System_String_o *actionName;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_GameObject_o *__this_00;
  bool bVar7;
  bool value;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  System_String_o *pSStackX_18;
  UnityEngine_Sprite_o *pUStackX_20;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (bindingIndex != this->_bindingIndex) {
    return;
  }
  if (inputAction == (UnityEngine_InputSystem_InputAction_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_String__op_Inequality
                    ((inputAction->fields).m_Name,this->_actionName);
  if (bVar4) {
    return;
  }
  this->_forceShowEmpty = true;
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  pSStackX_18 = (System_String_o *)0x0;
  bVar4 = UnityEngine_Application__get_isPlaying();
  if (!bVar4) {
    return;
  }
  pUVar1 = this->_rebindIcon;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return;
  }
  actionName = this->_actionName;
  bVar4 = this->_isTdeAction;
  iVar6 = this->_bindingIndex;
  iVar6 = World_UI_GameInput__GetBindingDisplayType
                    (actionName,iVar6,bVar4,&pUStackX_20,&pSStackX_18);
  if ((this->_forceShowEmpty == false) && (iVar6 != 0)) {
    bVar4 = System_String__IsNullOrEmpty(pSStackX_18);
    if ((bVar4) || (iVar6 != 2)) goto code_r0x0001808570d4;
    bVar5 = System_String__IsNullOrEmpty(pSStackX_18);
    bVar7 = !bVar5;
code_r0x000180856ffc:
    fVar8 = this->_originalActionColour.fields.r;
    fVar9 = this->_originalActionColour.fields.g;
    fVar10 = this->_originalActionColour.fields.b;
    fVar11 = this->_originalActionColour.fields.a;
    value = bVar7;
  }
  else {
    bVar4 = true;
code_r0x0001808570d4:
    value = false;
    bVar7 = false;
    bVar5 = true;
    if (bVar4 == false) goto code_r0x000180856ffc;
    fVar8 = this->_emptyActionColour.fields.r;
    fVar9 = this->_emptyActionColour.fields.g;
    fVar10 = this->_emptyActionColour.fields.b;
    fVar11 = this->_emptyActionColour.fields.a;
  }
  pUVar1 = this->_buttonIcon;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    fStack_28 = fVar8;
    fStack_24 = fVar9;
    fStack_20 = fVar10;
    fStack_1c = fVar11;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&fStack_28);
    pUVar1 = this->_rebindIcon;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar1,pUStackX_20);
      pUVar1 = this->_rebindIcon;
      bVar7 = false;
      if (bVar4 == false) {
        bVar7 = bVar5;
      }
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar1,bVar7);
        if (value != false) {
          pTVar2 = this->_noSpriteDisplayName;
          if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x0001808570ef;
          (*(pTVar2->klass->vtable)._66_set_text.methodPtr)();
        }
        pTVar2 = this->_noSpriteDisplayName;
        if ((pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) &&
           (__this_00 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pTVar2),
           __this_00 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(__this_00,value);
          return;
        }
      }
    }
  }
code_r0x0001808570ef:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x856eb0


void World_UI_Rebinding_RebindActionUI__UpdateUI
               (World_UI_Rebinding_RebindActionUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  System_String_o *actionName;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_GameObject_o *__this_00;
  bool bVar7;
  bool value;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  System_String_o *pSStackX_18;
  UnityEngine_Sprite_o *pUStackX_20;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  pSStackX_18 = (System_String_o *)0x0;
  bVar4 = UnityEngine_Application__get_isPlaying();
  if (!bVar4) {
    return;
  }
  pUVar1 = this->_rebindIcon;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return;
  }
  actionName = this->_actionName;
  bVar4 = this->_isTdeAction;
  iVar6 = this->_bindingIndex;
  iVar6 = World_UI_GameInput__GetBindingDisplayType
                    (actionName,iVar6,bVar4,&pUStackX_20,&pSStackX_18);
  if ((this->_forceShowEmpty == false) && (iVar6 != 0)) {
    bVar4 = System_String__IsNullOrEmpty(pSStackX_18);
    if ((bVar4) || (iVar6 != 2)) goto code_r0x0001808570d4;
    bVar5 = System_String__IsNullOrEmpty(pSStackX_18);
    bVar7 = !bVar5;
code_r0x000180856ffc:
    fVar8 = this->_originalActionColour.fields.r;
    fVar9 = this->_originalActionColour.fields.g;
    fVar10 = this->_originalActionColour.fields.b;
    fVar11 = this->_originalActionColour.fields.a;
    value = bVar7;
  }
  else {
    bVar4 = true;
code_r0x0001808570d4:
    value = false;
    bVar7 = false;
    bVar5 = true;
    if (bVar4 == false) goto code_r0x000180856ffc;
    fVar8 = this->_emptyActionColour.fields.r;
    fVar9 = this->_emptyActionColour.fields.g;
    fVar10 = this->_emptyActionColour.fields.b;
    fVar11 = this->_emptyActionColour.fields.a;
  }
  pUVar1 = this->_buttonIcon;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    fStack_28 = fVar8;
    fStack_24 = fVar9;
    fStack_20 = fVar10;
    fStack_1c = fVar11;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&fStack_28);
    pUVar1 = this->_rebindIcon;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar1,pUStackX_20);
      pUVar1 = this->_rebindIcon;
      bVar7 = false;
      if (bVar4 == false) {
        bVar7 = bVar5;
      }
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar1,bVar7);
        if (value != false) {
          pTVar2 = this->_noSpriteDisplayName;
          if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x0001808570ef;
          (*(pTVar2->klass->vtable)._66_set_text.methodPtr)();
        }
        pTVar2 = this->_noSpriteDisplayName;
        if ((pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) &&
           (__this_00 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pTVar2),
           __this_00 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(__this_00,value);
          return;
        }
      }
    }
  }
code_r0x0001808570ef:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x857100


void World_UI_Rebinding_RebindActionUI__UpdateVisuals
               (World_UI_Rebinding_RebindActionUI_o *__this,int32_t gameDevice,MethodInfo *method)

{
  System_String_o *__this_00;
  UnityEngine_UI_Button_o *__this_01;
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  UnityEngine_Object_o *y;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  __this_00 = this->_inputBinding.fields.m_Path;
  if (__this_00 != (System_String_o *)0x0) {
    bVar2 = System_String__Contains(__this_00,_Str_Gamepad);
    if (gameDevice != 1) {
      bVar2 = !bVar2;
    }
    __this_01 = this->_rebindButton;
    if (__this_01 != (UnityEngine_UI_Button_o *)0x0) {
      bVar2 = (bool)(this->_isAllowingRebinding & bVar2);
      bVar2 = UnityEngine_UI_SetPropertyUtility__SetStruct<bool>
                        (&(__this_01->fields).super.m_Interactable,bVar2,
                         _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<bool>__);
      if (bVar2) {
        if ((__this_01->fields).super.m_Interactable == false) {
          pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
          bVar2 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
          if (bVar2) {
            pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
            if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
LAB_183814eb3:
              /*NullRef*/ THROW();
              return;
            }
            x = (UnityEngine_Object_o *)(pUVar3->fields).m_CurrentSelected;
            y = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_01);
            bVar2 = UnityEngine_Object__op_Equality(x,y);
            if (bVar2) {
              pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
              if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_183814eb3;
              UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                        (pUVar3,(UnityEngine_GameObject_o *)0x0);
            }
          }
        }
        UnityEngine_UI_Selectable__OnDidApplyAnimationProperties
                  ((UnityEngine_UI_Selectable_o *)__this_01);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x856330


void World_UI_Rebinding_RebindActionUI__DoRebind
               (World_UI_Rebinding_RebindActionUI_o *__this,MethodInfo *method)

{
  bool isGameplayAction;
  bool shouldPreventCrtiticalUiNavigationBindings;
  int32_t bindingIndex;
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_GameObject_o *__this_00;
  System_String_o *actionName;
  code *pcVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pUVar1 = this->_buttonIcon;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    pfVar3 = (float *)(*(pUVar1->klass->vtable)._22_get_color.methodPtr)(&fStack_18);
    fVar6 = *pfVar3 - this->_emptyActionColour.fields.r;
    fVar7 = pfVar3[1] - this->_emptyActionColour.fields.g;
    fVar4 = pfVar3[2] - this->_emptyActionColour.fields.b;
    fVar5 = pfVar3[3] - this->_emptyActionColour.fields.a;
    __this_00 = this->_selectedOutline;
    this->_forceShowEmpty = false;
    this->_wasEmptyBeforeRebind =
         fVar7 * fVar7 + fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5 < 9.9999994e-11;
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_00,true);
      pUVar1 = this->_buttonIcon;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        fStack_18 = this->_selectedActionColour.fields.r;
        fStack_14 = this->_selectedActionColour.fields.g;
        fStack_10 = this->_selectedActionColour.fields.b;
        fStack_c = this->_selectedActionColour.fields.a;
        (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                  (pUVar1,&fStack_18,(pUVar1->klass->vtable)._23_set_color.method);
        actionName = this->_actionName;
        bindingIndex = this->_bindingIndex;
        isGameplayAction = this->_isTdeAction;
        shouldPreventCrtiticalUiNavigationBindings =
             this->_preventCriticalUiNavigationBindings;
        World_UI_GameInput__StartRebind
                  (actionName,bindingIndex,isGameplayAction,
                   shouldPreventCrtiticalUiNavigationBindings);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x856e30


void World_UI_Rebinding_RebindActionUI__ResetBinding
               (World_UI_Rebinding_RebindActionUI_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  UnityEngine_UI_Image_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int32_t iVar7;
  UnityEngine_GameObject_o *__this_00;
  bool bVar8;
  bool value;
  float fVar9;
  float fVar10;
  System_String_o *pSStackX_18;
  UnityEngine_Sprite_o *pUStackX_20;
  float fStack_28;
  float fStack_24;
  
  pSVar1 = this->_actionName;
  iVar7 = this->_bindingIndex;
  bVar5 = this->_isTdeAction;
  this->_forceShowEmpty = false;
  World_UI_GameInput__ResetBinding(pSVar1,iVar7,bVar5);
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  pSStackX_18 = (System_String_o *)0x0;
  bVar5 = UnityEngine_Application__get_isPlaying();
  if (!bVar5) {
    return;
  }
  pUVar2 = this->_rebindIcon;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    return;
  }
  pSVar1 = this->_actionName;
  bVar5 = this->_isTdeAction;
  iVar7 = this->_bindingIndex;
  iVar7 = World_UI_GameInput__GetBindingDisplayType
                    (pSVar1,iVar7,bVar5,&pUStackX_20,&pSStackX_18);
  if ((this->_forceShowEmpty == false) && (iVar7 != 0)) {
    bVar5 = System_String__IsNullOrEmpty(pSStackX_18);
    if ((bVar5) || (iVar7 != 2)) goto code_r0x0001808570d4;
    bVar6 = System_String__IsNullOrEmpty(pSStackX_18);
    bVar8 = !bVar6;
code_r0x000180856ffc:
    fVar9 = this->_originalActionColour.fields.r;
    fVar10 = this->_originalActionColour.fields.g;
    value = bVar8;
  }
  else {
    bVar5 = true;
code_r0x0001808570d4:
    value = false;
    bVar8 = false;
    bVar6 = true;
    if (bVar5 == false) goto code_r0x000180856ffc;
    fVar9 = this->_emptyActionColour.fields.r;
    fVar10 = this->_emptyActionColour.fields.g;
  }
  pUVar2 = this->_buttonIcon;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    fStack_28 = fVar9;
    fStack_24 = fVar10;
    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&fStack_28);
    pUVar2 = this->_rebindIcon;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar2,pUStackX_20);
      pUVar2 = this->_rebindIcon;
      bVar8 = false;
      if (bVar5 == false) {
        bVar8 = bVar6;
      }
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2,bVar8);
        if (value != false) {
          pTVar3 = this->_noSpriteDisplayName;
          if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x0001808570ef;
          (*(pTVar3->klass->vtable)._66_set_text.methodPtr)();
        }
        pTVar3 = this->_noSpriteDisplayName;
        if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) &&
           (__this_00 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pTVar3),
           __this_00 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(__this_00,value);
          return;
        }
      }
    }
  }
code_r0x0001808570ef:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x856cc0


void World_UI_Rebinding_RebindActionUI__OnPointerEnter
               (World_UI_Rebinding_RebindActionUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_UI_Button_o *pUVar2;
  Helpers_Events_Event_RebindActionUI__bool__o *__this_00;
  code *pcVar3;
  undefined8 uVar4;
  
  uVar4 = _Method_Helpers_Events_Event<RebindActionUI__bool>_Invoke__;
  pUVar2 = this->_rebindButton;
  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
    if (((pUVar2->fields).super.m_Interactable == false) &&
       (__this_00 = this->OnHoverStarted,
       __this_00 != (Helpers_Events_Event_RebindActionUI__bool__o *)0x0)) {
      bVar1 = this->_isAllowingRebinding;
      (__this_00->fields)._arg0 = __this;
      func_0x00018044ee10(&(__this_00->fields)._arg0,__this,bVar1,uVar4);
      (__this_00->fields)._arg1 = bVar1;
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
      (__this_00->fields)._arg0 = (World_UI_Rebinding_RebindActionUI_o *)0x0;
      (__this_00->fields)._arg1 = false;
      return;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x856d30


void World_UI_Rebinding_RebindActionUI__OnPointerExit
               (World_UI_Rebinding_RebindActionUI_o *__this,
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
  
  __this_01 = this->OnHoverEnded;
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


// RVA 0x857180


void World_UI_Rebinding_RebindActionUI___ctor
               (World_UI_Rebinding_RebindActionUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  Helpers_Events_Event_o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_isAllowingRebinding = true;
  this->_originalActionColour.fields.r = 1.0;
  this->_originalActionColour.fields.g = 1.0;
  this->_originalActionColour.fields.b = 1.0;
  this->_originalActionColour.fields.a = 1.0;
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<RebindActionUI__bool>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<RebindActionUI__bool>__ctor__);
  this->OnHoverStarted = (Helpers_Events_Event_RebindActionUI__bool__o *)__this_00;
  func_0x00018044ee10(&this->OnHoverStarted);
  __this_01 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this_01);
  this->OnHoverEnded = __this_01;
  func_0x00018044ee10(&this->OnHoverEnded);
  __this_02 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_02);
  this->_eventBinder = __this_02;
  func_0x00018044ee10(&this->_eventBinder,__this_02);
  return;
}


