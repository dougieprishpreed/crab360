// RVA 0x755cc0


void UnityEngine_InputSystem_UI_VirtualMouseInput__set_cursorMode
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,int32_t value,
               MethodInfo *method)

{
  UnityEngine_InputSystem_Mouse_o *device;
  UnityEngine_UI_Graphic_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  if (this->m_CursorMode != value) {
    if ((this->m_CursorMode == 1) &&
       (this->m_SystemMouse != (UnityEngine_InputSystem_Mouse_o *)0x0)) {
      device = this->m_SystemMouse;
      UnityEngine_InputSystem_InputSystem__EnableDevice
                ((UnityEngine_InputSystem_InputDevice_o *)device);
      this->m_SystemMouse = (UnityEngine_InputSystem_Mouse_o *)0x0;
      func_0x00018044ee10(&this->m_SystemMouse);
    }
    this->m_CursorMode = value;
    if (value == 1) {
      UnityEngine_InputSystem_UI_VirtualMouseInput__TryEnableHardwareCursor
                (__this);
    }
    else {
      pUVar1 = this->m_CursorGraphic;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pUVar1 = this->m_CursorGraphic;
        if (pUVar1 == (UnityEngine_UI_Graphic_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,1,0,in_R9,unaff_RSI);
          DAT_184bf303b = '\x01';
        }
        if (pUVar1 != (UnityEngine_UI_Graphic_o *)0x0) {
          lVar2 = (pUVar1->fields).super.super.super.super.super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar2,1);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  return;
}


// RVA 0x755c50


void UnityEngine_InputSystem_UI_VirtualMouseInput__set_cursorGraphic
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,
               UnityEngine_UI_Graphic_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_UI_Graphic_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_CursorGraphic = value;
  ppUVar3 = &this->m_CursorGraphic;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x756200


void UnityEngine_InputSystem_UI_VirtualMouseInput__set_scrollSpeed
               (UnityEngine_Rendering_Universal_ShadowMesh2D_o *__this,float trim,MethodInfo *method
               )

{
  this->m_InitialTrim = trim;
  return;
}


// RVA 0x755b10


UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_o *
UnityEngine_InputSystem_UI_VirtualMouseInput__get_stickAction
          (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_o
           *__return_storage_ptr__,
          UnityEngine_Localization_PropertyVariants_GameObjectLocalizer_o *__this,MethodInfo *method
          )

{
  System_String_o *pSVar1;
  int32_t iVar2;
  undefined4 uVar3;
  
  iVar2 = this->_CurrentOperation_k__BackingField.fields.m_Version;
  uVar3 = *(undefined4 *)&this->_CurrentOperation_k__BackingField.fields.field_0xc;
  pSVar1 = this->_CurrentOperation_k__BackingField.fields.m_LocationName;
  (__return_storage_ptr__->fields).m_InternalOp =
       this->_CurrentOperation_k__BackingField.fields.m_InternalOp;
  (__return_storage_ptr__->fields).m_Version = iVar2;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0xc = uVar3;
  (__return_storage_ptr__->fields).m_LocationName = pSVar1;
  return __return_storage_ptr__;
}


// RVA 0x756240


void UnityEngine_InputSystem_UI_VirtualMouseInput__set_stickAction
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,
               UnityEngine_InputSystem_InputActionProperty_o *value,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  UStack_28.m_UseReference = (value->fields).m_UseReference;
  UStack_28._1_7_ = *(undefined7 *)&(value->fields).field_0x1;
  UStack_28.m_Action = (value->fields).m_Action;
  UStack_28.m_Reference = (value->fields).m_Reference;
  UnityEngine_InputSystem_UI_VirtualMouseInput__SetAction
            (&this->m_StickAction,
             (UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
  return;
}


// RVA 0x755a90


UnityEngine_InputSystem_InputActionProperty_o *
UnityEngine_InputSystem_UI_VirtualMouseInput__get_leftButtonAction
          (UnityEngine_InputSystem_InputActionProperty_o *__return_storage_ptr__,
          UnityEngine_InputSystem_UI_VirtualMouseInput_1_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionReference_o *pUVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  undefined7 uVar3;
  
  uVar3 = *(undefined7 *)&this->m_LeftButtonAction.fields.field_0x1;
  pUVar2 = this->m_LeftButtonAction.fields.m_Action;
  pUVar1 = this->m_LeftButtonAction.fields.m_Reference;
  (__return_storage_ptr__->fields).m_UseReference =
       this->m_LeftButtonAction.fields.m_UseReference;
  *(undefined7 *)&(__return_storage_ptr__->fields).field_0x1 = uVar3;
  (__return_storage_ptr__->fields).m_Action = pUVar2;
  (__return_storage_ptr__->fields).m_Reference = pUVar1;
  return __return_storage_ptr__;
}


// RVA 0x755ee0


void UnityEngine_InputSystem_UI_VirtualMouseInput__set_leftButtonAction
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,
               UnityEngine_InputSystem_InputActionProperty_o *value,MethodInfo *method)

{
  System_Action_InputAction_CallbackContext__o *pSVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  if (this->m_ButtonActionTriggeredDelegate !=
      (System_Action_InputAction_CallbackContext__o *)0x0) {
    UStack_28.m_UseReference = this->m_LeftButtonAction.fields.m_UseReference;
    UStack_28._1_7_ = *(undefined7 *)&this->m_LeftButtonAction.fields.field_0x1;
    UStack_28.m_Action = this->m_LeftButtonAction.fields.m_Action;
    UStack_28.m_Reference = this->m_LeftButtonAction.fields.m_Reference;
    pSVar1 = this->m_ButtonActionTriggeredDelegate;
    pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
    if (pUVar2 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__remove_started(pUVar2,pSVar1);
      UnityEngine_InputSystem_InputAction__remove_canceled(pUVar2,pSVar1);
    }
  }
  UStack_28.m_UseReference = (value->fields).m_UseReference;
  UStack_28._1_7_ = *(undefined7 *)&(value->fields).field_0x1;
  UStack_28.m_Action = (value->fields).m_Action;
  UStack_28.m_Reference = (value->fields).m_Reference;
  UnityEngine_InputSystem_UI_VirtualMouseInput__SetAction
            (&this->m_LeftButtonAction,
             (UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
  if (this->m_ButtonActionTriggeredDelegate !=
      (System_Action_InputAction_CallbackContext__o *)0x0) {
    UStack_28.m_UseReference = this->m_LeftButtonAction.fields.m_UseReference;
    UStack_28._1_7_ = *(undefined7 *)&this->m_LeftButtonAction.fields.field_0x1;
    UStack_28.m_Action = this->m_LeftButtonAction.fields.m_Action;
    pSVar1 = this->m_ButtonActionTriggeredDelegate;
    UStack_28.m_Reference = this->m_LeftButtonAction.fields.m_Reference;
    pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
    if (pUVar2 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__add_started(pUVar2,pSVar1);
      UnityEngine_InputSystem_InputAction__add_canceled(pUVar2,pSVar1);
    }
  }
  return;
}


// RVA 0x755ad0


UnityEngine_InputSystem_InputActionProperty_o *
UnityEngine_InputSystem_UI_VirtualMouseInput__get_rightButtonAction
          (UnityEngine_InputSystem_InputActionProperty_o *__return_storage_ptr__,
          UnityEngine_InputSystem_UI_VirtualMouseInput_1_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionReference_o *pUVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  undefined7 uVar3;
  
  uVar3 = *(undefined7 *)&this->m_RightButtonAction.fields.field_0x1;
  pUVar2 = this->m_RightButtonAction.fields.m_Action;
  pUVar1 = this->m_RightButtonAction.fields.m_Reference;
  (__return_storage_ptr__->fields).m_UseReference =
       this->m_RightButtonAction.fields.m_UseReference;
  *(undefined7 *)&(__return_storage_ptr__->fields).field_0x1 = uVar3;
  (__return_storage_ptr__->fields).m_Action = pUVar2;
  (__return_storage_ptr__->fields).m_Reference = pUVar1;
  return __return_storage_ptr__;
}


// RVA 0x7560f0


void UnityEngine_InputSystem_UI_VirtualMouseInput__set_rightButtonAction
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,
               UnityEngine_InputSystem_InputActionProperty_o *value,MethodInfo *method)

{
  System_Action_InputAction_CallbackContext__o *pSVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  if (this->m_ButtonActionTriggeredDelegate !=
      (System_Action_InputAction_CallbackContext__o *)0x0) {
    UStack_28.m_UseReference = this->m_RightButtonAction.fields.m_UseReference;
    UStack_28._1_7_ = *(undefined7 *)&this->m_RightButtonAction.fields.field_0x1;
    UStack_28.m_Action = this->m_RightButtonAction.fields.m_Action;
    UStack_28.m_Reference = this->m_RightButtonAction.fields.m_Reference;
    pSVar1 = this->m_ButtonActionTriggeredDelegate;
    pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
    if (pUVar2 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__remove_started(pUVar2,pSVar1);
      UnityEngine_InputSystem_InputAction__remove_canceled(pUVar2,pSVar1);
    }
  }
  UStack_28.m_UseReference = (value->fields).m_UseReference;
  UStack_28._1_7_ = *(undefined7 *)&(value->fields).field_0x1;
  UStack_28.m_Action = (value->fields).m_Action;
  UStack_28.m_Reference = (value->fields).m_Reference;
  UnityEngine_InputSystem_UI_VirtualMouseInput__SetAction
            (&this->m_RightButtonAction,
             (UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
  if (this->m_ButtonActionTriggeredDelegate !=
      (System_Action_InputAction_CallbackContext__o *)0x0) {
    UStack_28.m_UseReference = this->m_RightButtonAction.fields.m_UseReference;
    UStack_28._1_7_ = *(undefined7 *)&this->m_RightButtonAction.fields.field_0x1;
    UStack_28.m_Action = this->m_RightButtonAction.fields.m_Action;
    pSVar1 = this->m_ButtonActionTriggeredDelegate;
    UStack_28.m_Reference = this->m_RightButtonAction.fields.m_Reference;
    pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
    if (pUVar2 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__add_started(pUVar2,pSVar1);
      UnityEngine_InputSystem_InputAction__add_canceled(pUVar2,pSVar1);
    }
  }
  return;
}


// RVA 0x755ab0


UnityEngine_InputSystem_InputActionProperty_o *
UnityEngine_InputSystem_UI_VirtualMouseInput__get_middleButtonAction
          (UnityEngine_InputSystem_InputActionProperty_o *__return_storage_ptr__,
          UnityEngine_InputSystem_UI_VirtualMouseInput_1_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionReference_o *pUVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  undefined7 uVar3;
  
  uVar3 = *(undefined7 *)&this->m_MiddleButtonAction.fields.field_0x1;
  pUVar2 = this->m_MiddleButtonAction.fields.m_Action;
  pUVar1 = this->m_MiddleButtonAction.fields.m_Reference;
  (__return_storage_ptr__->fields).m_UseReference =
       this->m_MiddleButtonAction.fields.m_UseReference;
  *(undefined7 *)&(__return_storage_ptr__->fields).field_0x1 = uVar3;
  (__return_storage_ptr__->fields).m_Action = pUVar2;
  (__return_storage_ptr__->fields).m_Reference = pUVar1;
  return __return_storage_ptr__;
}


// RVA 0x755fe0


void UnityEngine_InputSystem_UI_VirtualMouseInput__set_middleButtonAction
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,
               UnityEngine_InputSystem_InputActionProperty_o *value,MethodInfo *method)

{
  System_Action_InputAction_CallbackContext__o *pSVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  if (this->m_ButtonActionTriggeredDelegate !=
      (System_Action_InputAction_CallbackContext__o *)0x0) {
    UStack_28.m_UseReference = this->m_MiddleButtonAction.fields.m_UseReference;
    UStack_28._1_7_ = *(undefined7 *)&this->m_MiddleButtonAction.fields.field_0x1;
    UStack_28.m_Action = this->m_MiddleButtonAction.fields.m_Action;
    UStack_28.m_Reference = this->m_MiddleButtonAction.fields.m_Reference;
    pSVar1 = this->m_ButtonActionTriggeredDelegate;
    pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
    if (pUVar2 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__remove_started(pUVar2,pSVar1);
      UnityEngine_InputSystem_InputAction__remove_canceled(pUVar2,pSVar1);
    }
  }
  UStack_28.m_UseReference = (value->fields).m_UseReference;
  UStack_28._1_7_ = *(undefined7 *)&(value->fields).field_0x1;
  UStack_28.m_Action = (value->fields).m_Action;
  UStack_28.m_Reference = (value->fields).m_Reference;
  UnityEngine_InputSystem_UI_VirtualMouseInput__SetAction
            (&this->m_MiddleButtonAction,
             (UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
  if (this->m_ButtonActionTriggeredDelegate !=
      (System_Action_InputAction_CallbackContext__o *)0x0) {
    UStack_28.m_UseReference = this->m_MiddleButtonAction.fields.m_UseReference;
    UStack_28._1_7_ = *(undefined7 *)&this->m_MiddleButtonAction.fields.field_0x1;
    UStack_28.m_Action = this->m_MiddleButtonAction.fields.m_Action;
    pSVar1 = this->m_ButtonActionTriggeredDelegate;
    UStack_28.m_Reference = this->m_MiddleButtonAction.fields.m_Reference;
    pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
    if (pUVar2 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__add_started(pUVar2,pSVar1);
      UnityEngine_InputSystem_InputAction__add_canceled(pUVar2,pSVar1);
    }
  }
  return;
}


// RVA 0x755a70


UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_o *
UnityEngine_InputSystem_UI_VirtualMouseInput__get_forwardButtonAction
          (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_o
           *__return_storage_ptr__,
          UnityEngine_Localization_Operations_WaitForCurrentOperationAsyncOperationBase_TObject__o
          *__this,MethodInfo_755A70 *method)

{
  System_String_o *pSVar1;
  System_String_o *pSVar2;
  
  pSVar2 = this->_CurrentOperation_k__BackingField.fields.m_LocationName;
  pSVar1 = (System_String_o *)this->_Dependency_k__BackingField.fields.m_InternalOp;
  (__return_storage_ptr__->fields).m_InternalOp =
       *(UnityEngine_ResourceManagement_AsyncOperations_IAsyncOperation_o **)
        &this->_CurrentOperation_k__BackingField.fields.m_Version;
  *(System_String_o **)&(__return_storage_ptr__->fields).m_Version = pSVar2;
  (__return_storage_ptr__->fields).m_LocationName = pSVar1;
  return __return_storage_ptr__;
}


// RVA 0x755dd0


void UnityEngine_InputSystem_UI_VirtualMouseInput__set_forwardButtonAction
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,
               UnityEngine_InputSystem_InputActionProperty_o *value,MethodInfo *method)

{
  System_Action_InputAction_CallbackContext__o *pSVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  if (this->m_ButtonActionTriggeredDelegate !=
      (System_Action_InputAction_CallbackContext__o *)0x0) {
    UStack_28.m_UseReference = this->m_ForwardButtonAction.fields.m_UseReference;
    UStack_28._1_7_ = *(undefined7 *)&this->m_ForwardButtonAction.fields.field_0x1;
    UStack_28.m_Action = this->m_ForwardButtonAction.fields.m_Action;
    UStack_28.m_Reference = this->m_ForwardButtonAction.fields.m_Reference;
    pSVar1 = this->m_ButtonActionTriggeredDelegate;
    pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
    if (pUVar2 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__remove_started(pUVar2,pSVar1);
      UnityEngine_InputSystem_InputAction__remove_canceled(pUVar2,pSVar1);
    }
  }
  UStack_28.m_UseReference = (value->fields).m_UseReference;
  UStack_28._1_7_ = *(undefined7 *)&(value->fields).field_0x1;
  UStack_28.m_Action = (value->fields).m_Action;
  UStack_28.m_Reference = (value->fields).m_Reference;
  UnityEngine_InputSystem_UI_VirtualMouseInput__SetAction
            (&this->m_ForwardButtonAction,
             (UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
  if (this->m_ButtonActionTriggeredDelegate !=
      (System_Action_InputAction_CallbackContext__o *)0x0) {
    UStack_28.m_UseReference = this->m_ForwardButtonAction.fields.m_UseReference;
    UStack_28._1_7_ = *(undefined7 *)&this->m_ForwardButtonAction.fields.field_0x1;
    UStack_28.m_Action = this->m_ForwardButtonAction.fields.m_Action;
    pSVar1 = this->m_ButtonActionTriggeredDelegate;
    UStack_28.m_Reference = this->m_ForwardButtonAction.fields.m_Reference;
    pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
    if (pUVar2 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__add_started(pUVar2,pSVar1);
      UnityEngine_InputSystem_InputAction__add_canceled(pUVar2,pSVar1);
    }
  }
  return;
}


// RVA 0x755a50


UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o *
UnityEngine_InputSystem_UI_VirtualMouseInput__get_backButtonAction
          (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o
           *__return_storage_ptr__,
          UnityEngine_ResourceManagement_ChainOperationTypelessDepedency_TObject__o *__this,
          MethodInfo_755A50 *method)

{
  System_String_o *pSVar1;
  System_String_o *pSVar2;
  
  pSVar2 = this->m_WrappedOp.fields.m_LocationName;
  pSVar1 = (System_String_o *)this->m_depStatus.fields.TotalBytes;
  (__return_storage_ptr__->fields).m_InternalOp =
       *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
        &this->m_WrappedOp.fields.m_Version;
  *(System_String_o **)&(__return_storage_ptr__->fields).m_Version = pSVar2;
  (__return_storage_ptr__->fields).m_LocationName = pSVar1;
  return __return_storage_ptr__;
}


// RVA 0x755b40


void UnityEngine_InputSystem_UI_VirtualMouseInput__set_backButtonAction
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,
               UnityEngine_InputSystem_InputActionProperty_o *value,MethodInfo *method)

{
  System_Action_InputAction_CallbackContext__o *pSVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  if (this->m_ButtonActionTriggeredDelegate !=
      (System_Action_InputAction_CallbackContext__o *)0x0) {
    UStack_28.m_UseReference = this->m_BackButtonAction.fields.m_UseReference;
    UStack_28._1_7_ = *(undefined7 *)&this->m_BackButtonAction.fields.field_0x1;
    UStack_28.m_Action = this->m_BackButtonAction.fields.m_Action;
    UStack_28.m_Reference = this->m_BackButtonAction.fields.m_Reference;
    pSVar1 = this->m_ButtonActionTriggeredDelegate;
    pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
    if (pUVar2 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__remove_started(pUVar2,pSVar1);
      UnityEngine_InputSystem_InputAction__remove_canceled(pUVar2,pSVar1);
    }
  }
  UStack_28.m_UseReference = (value->fields).m_UseReference;
  UStack_28._1_7_ = *(undefined7 *)&(value->fields).field_0x1;
  UStack_28.m_Action = (value->fields).m_Action;
  UStack_28.m_Reference = (value->fields).m_Reference;
  UnityEngine_InputSystem_UI_VirtualMouseInput__SetAction
            (&this->m_BackButtonAction,
             (UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
  if (this->m_ButtonActionTriggeredDelegate !=
      (System_Action_InputAction_CallbackContext__o *)0x0) {
    UStack_28.m_UseReference = this->m_BackButtonAction.fields.m_UseReference;
    UStack_28._1_7_ = *(undefined7 *)&this->m_BackButtonAction.fields.field_0x1;
    UStack_28.m_Action = this->m_BackButtonAction.fields.m_Action;
    pSVar1 = this->m_ButtonActionTriggeredDelegate;
    UStack_28.m_Reference = this->m_BackButtonAction.fields.m_Reference;
    pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
    if (pUVar2 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__add_started(pUVar2,pSVar1);
      UnityEngine_InputSystem_InputAction__add_canceled(pUVar2,pSVar1);
    }
  }
  return;
}


// RVA 0x755af0


UnityEngine_InputSystem_InputActionProperty_o *
UnityEngine_InputSystem_UI_VirtualMouseInput__get_scrollWheelAction
          (UnityEngine_InputSystem_InputActionProperty_o *__return_storage_ptr__,
          UnityEngine_InputSystem_UI_VirtualMouseInput_1_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionReference_o *pUVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  undefined7 uVar3;
  
  uVar3 = *(undefined7 *)&this->m_ScrollWheelAction.fields.field_0x1;
  pUVar2 = this->m_ScrollWheelAction.fields.m_Action;
  pUVar1 = this->m_ScrollWheelAction.fields.m_Reference;
  (__return_storage_ptr__->fields).m_UseReference =
       this->m_ScrollWheelAction.fields.m_UseReference;
  *(undefined7 *)&(__return_storage_ptr__->fields).field_0x1 = uVar3;
  (__return_storage_ptr__->fields).m_Action = pUVar2;
  (__return_storage_ptr__->fields).m_Reference = pUVar1;
  return __return_storage_ptr__;
}


// RVA 0x756210


void UnityEngine_InputSystem_UI_VirtualMouseInput__set_scrollWheelAction
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,
               UnityEngine_InputSystem_InputActionProperty_o *value,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  UStack_28.m_UseReference = (value->fields).m_UseReference;
  UStack_28._1_7_ = *(undefined7 *)&(value->fields).field_0x1;
  UStack_28.m_Action = (value->fields).m_Action;
  UStack_28.m_Reference = (value->fields).m_Reference;
  UnityEngine_InputSystem_UI_VirtualMouseInput__SetAction
            (&this->m_ScrollWheelAction,
             (UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
  return;
}


// RVA 0x754bf0


void UnityEngine_InputSystem_UI_VirtualMouseInput__OnEnable
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_RectTransform_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_InputSystem_Mouse_o *pUVar5;
  UnityEngine_Vector2_o state;
  System_Action_o *pSVar6;
  System_Action_InputAction_CallbackContext__o *pSVar7;
  UnityEngine_InputSystem_InputAction_o *pUVar8;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_b8;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_98;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_78;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_58;
  UnityEngine_InputSystem_InputActionProperty_Fields aUStack_38 [2];
  
  if (this->m_VirtualMouse == (UnityEngine_InputSystem_Mouse_o *)0x0) {
    pUVar5 = (UnityEngine_InputSystem_Mouse_o *)
             UnityEngine_InputSystem_InputSystem__AddDevice
                       (_Str_VirtualMouse,(System_String_o *)0x0,(System_String_o *)0x0);
    if (pUVar5 == (UnityEngine_InputSystem_Mouse_o *)0x0) {
      this->m_VirtualMouse = (UnityEngine_InputSystem_Mouse_o *)0x0;
    }
    else {
      bVar1 = (UnityEngine_InputSystem_Mouse_TypeInfo->_2).naturalAligment;
      if (((pUVar5->klass->_2).naturalAligment < bVar1) ||
         ((pUVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)UnityEngine_InputSystem_Mouse_TypeInfo)) {
        FUN_18044ee50(pUVar5);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      this->m_VirtualMouse = pUVar5;
      bVar1 = (UnityEngine_InputSystem_Mouse_TypeInfo->_2).naturalAligment;
      if (((pUVar5->klass->_2).naturalAligment < bVar1) ||
         ((pUVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)UnityEngine_InputSystem_Mouse_TypeInfo)) {
        FUN_18044ee50(pUVar5);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    func_0x00018044ee10(&this->m_VirtualMouse);
  }
  else {
    bVar4 = UnityEngine_InputSystem_InputDevice__get_added
                      ((UnityEngine_InputSystem_InputDevice_o *)this->m_VirtualMouse);
    if (!bVar4) {
      pUVar5 = this->m_VirtualMouse;
      UnityEngine_InputSystem_InputSystem__AddDevice
                ((UnityEngine_InputSystem_InputDevice_o *)pUVar5);
    }
  }
  if (this->m_CursorMode == 1) {
    UnityEngine_InputSystem_UI_VirtualMouseInput__TryEnableHardwareCursor(__this);
  }
  pUVar2 = this->m_CursorTransform;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar2 = this->m_CursorTransform;
    if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
      state = UnityEngine_RectTransform__get_anchoredPosition(pUVar2);
      pUVar5 = this->m_VirtualMouse;
      if (pUVar5 != (UnityEngine_InputSystem_Mouse_o *)0x0) {
        UnityEngine_InputSystem_LowLevel_InputState__Change<Vector2>
                  ((UnityEngine_InputSystem_InputControl_o *)
                   (pUVar5->fields).super.super.m_Description.fields.m_Serial,state,0,
                   (UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
                   _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector2>__);
        pUVar5 = this->m_SystemMouse;
        if (pUVar5 != (UnityEngine_InputSystem_Mouse_o *)0x0) {
          UnityEngine_InputSystem_Mouse__WarpCursorPosition(pUVar5,state);
        }
        goto code_r0x000180754e28;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x000180754e28:
  if (this->m_AfterInputUpdateDelegate == (System_Action_o *)0x0) {
    pSVar6 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    this->m_AfterInputUpdateDelegate = pSVar6;
    func_0x00018044ee10(&this->m_AfterInputUpdateDelegate);
  }
  pSVar6 = this->m_AfterInputUpdateDelegate;
  UnityEngine_InputSystem_InputSystem__add_onAfterUpdate(pSVar6);
  if (this->m_ButtonActionTriggeredDelegate ==
      (System_Action_InputAction_CallbackContext__o *)0x0) {
    pSVar7 = (System_Action_InputAction_CallbackContext__o *)
             func_0x00018044fd60(System_Action<InputAction_CallbackContext>_TypeInfo);
    System_Action<DataPoint<object>>___ctor();
    this->m_ButtonActionTriggeredDelegate = pSVar7;
    func_0x00018044ee10(&this->m_ButtonActionTriggeredDelegate);
  }
  UStack_b8.m_UseReference = this->m_LeftButtonAction.fields.m_UseReference;
  UStack_b8._1_7_ = *(undefined7 *)&this->m_LeftButtonAction.fields.field_0x1;
  UStack_b8.m_Action = this->m_LeftButtonAction.fields.m_Action;
  pSVar7 = this->m_ButtonActionTriggeredDelegate;
  UStack_b8.m_Reference = this->m_LeftButtonAction.fields.m_Reference;
  pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                     ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_b8)
  ;
  if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__add_started(pUVar8,pSVar7);
    UnityEngine_InputSystem_InputAction__add_canceled(pUVar8,pSVar7);
  }
  UStack_98.m_UseReference = this->m_RightButtonAction.fields.m_UseReference;
  UStack_98._1_7_ = *(undefined7 *)&this->m_RightButtonAction.fields.field_0x1;
  UStack_98.m_Action = this->m_RightButtonAction.fields.m_Action;
  pSVar7 = this->m_ButtonActionTriggeredDelegate;
  UStack_98.m_Reference = this->m_RightButtonAction.fields.m_Reference;
  pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                     ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_98)
  ;
  if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__add_started(pUVar8,pSVar7);
    UnityEngine_InputSystem_InputAction__add_canceled(pUVar8,pSVar7);
  }
  UStack_78.m_UseReference = this->m_MiddleButtonAction.fields.m_UseReference;
  UStack_78._1_7_ = *(undefined7 *)&this->m_MiddleButtonAction.fields.field_0x1;
  UStack_78.m_Action = this->m_MiddleButtonAction.fields.m_Action;
  pSVar7 = this->m_ButtonActionTriggeredDelegate;
  UStack_78.m_Reference = this->m_MiddleButtonAction.fields.m_Reference;
  pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                     ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_78)
  ;
  if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__add_started(pUVar8,pSVar7);
    UnityEngine_InputSystem_InputAction__add_canceled(pUVar8,pSVar7);
  }
  UStack_58.m_UseReference = this->m_ForwardButtonAction.fields.m_UseReference;
  UStack_58._1_7_ = *(undefined7 *)&this->m_ForwardButtonAction.fields.field_0x1;
  UStack_58.m_Action = this->m_ForwardButtonAction.fields.m_Action;
  pSVar7 = this->m_ButtonActionTriggeredDelegate;
  UStack_58.m_Reference = this->m_ForwardButtonAction.fields.m_Reference;
  pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                     ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_58)
  ;
  if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__add_started(pUVar8,pSVar7);
    UnityEngine_InputSystem_InputAction__add_canceled(pUVar8,pSVar7);
  }
  aUStack_38[0].m_UseReference = this->m_BackButtonAction.fields.m_UseReference;
  aUStack_38[0]._1_7_ = *(undefined7 *)&this->m_BackButtonAction.fields.field_0x1;
  aUStack_38[0].m_Action = this->m_BackButtonAction.fields.m_Action;
  pSVar7 = this->m_ButtonActionTriggeredDelegate;
  aUStack_38[0].m_Reference = this->m_BackButtonAction.fields.m_Reference;
  pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                     ((UnityEngine_InputSystem_InputActionProperty_o *)aUStack_38)
  ;
  if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__add_started(pUVar8,pSVar7);
    UnityEngine_InputSystem_InputAction__add_canceled(pUVar8,pSVar7);
  }
  pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_StickAction);
  if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Enable(pUVar8);
  }
  pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_LeftButtonAction);
  if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Enable(pUVar8);
  }
  pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_RightButtonAction);
  if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Enable(pUVar8);
  }
  pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_MiddleButtonAction);
  if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Enable(pUVar8);
  }
  pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_ForwardButtonAction);
  if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Enable(pUVar8);
  }
  pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_BackButtonAction);
  if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Enable(pUVar8);
  }
  pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_ScrollWheelAction);
  if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Enable(pUVar8);
  }
  return;
}


// RVA 0x754860


void UnityEngine_InputSystem_UI_VirtualMouseInput__OnDisable
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_Mouse_o *pUVar1;
  System_Action_o *value;
  System_Action_InputAction_CallbackContext__o *pSVar2;
  bool bVar3;
  UnityEngine_InputSystem_InputAction_o *pUVar4;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_a8;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_88;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_68;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_48;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  if (this->m_SystemMouse != (UnityEngine_InputSystem_Mouse_o *)0x0) {
    pUVar1 = this->m_SystemMouse;
    UnityEngine_InputSystem_InputSystem__EnableDevice
              ((UnityEngine_InputSystem_InputDevice_o *)pUVar1);
    this->m_SystemMouse = (UnityEngine_InputSystem_Mouse_o *)0x0;
    func_0x00018044ee10(&this->m_SystemMouse);
  }
  if (this->m_AfterInputUpdateDelegate != (System_Action_o *)0x0) {
    value = this->m_AfterInputUpdateDelegate;
    UnityEngine_InputSystem_InputSystem__remove_onAfterUpdate(value);
  }
  pUVar4 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_StickAction);
  if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Disable(pUVar4);
  }
  pUVar4 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_LeftButtonAction);
  if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Disable(pUVar4);
  }
  pUVar4 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_RightButtonAction);
  if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Disable(pUVar4);
  }
  pUVar4 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_MiddleButtonAction);
  if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Disable(pUVar4);
  }
  pUVar4 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_ForwardButtonAction);
  if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Disable(pUVar4);
  }
  pUVar4 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_BackButtonAction);
  if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Disable(pUVar4);
  }
  pUVar4 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_ScrollWheelAction);
  if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Disable(pUVar4);
  }
  if (this->m_ButtonActionTriggeredDelegate !=
      (System_Action_InputAction_CallbackContext__o *)0x0) {
    UStack_a8.m_UseReference = this->m_LeftButtonAction.fields.m_UseReference;
    UStack_a8._1_7_ = *(undefined7 *)&this->m_LeftButtonAction.fields.field_0x1;
    UStack_a8.m_Action = this->m_LeftButtonAction.fields.m_Action;
    UStack_a8.m_Reference = this->m_LeftButtonAction.fields.m_Reference;
    pSVar2 = this->m_ButtonActionTriggeredDelegate;
    pUVar4 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_a8);
    if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__remove_started(pUVar4,pSVar2);
      UnityEngine_InputSystem_InputAction__remove_canceled(pUVar4,pSVar2);
    }
    UStack_88.m_UseReference = this->m_RightButtonAction.fields.m_UseReference;
    UStack_88._1_7_ = *(undefined7 *)&this->m_RightButtonAction.fields.field_0x1;
    UStack_88.m_Action = this->m_RightButtonAction.fields.m_Action;
    pSVar2 = this->m_ButtonActionTriggeredDelegate;
    UStack_88.m_Reference = this->m_RightButtonAction.fields.m_Reference;
    pUVar4 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_88);
    if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__remove_started(pUVar4,pSVar2);
      UnityEngine_InputSystem_InputAction__remove_canceled(pUVar4,pSVar2);
    }
    UStack_68.m_UseReference = this->m_MiddleButtonAction.fields.m_UseReference;
    UStack_68._1_7_ = *(undefined7 *)&this->m_MiddleButtonAction.fields.field_0x1;
    UStack_68.m_Action = this->m_MiddleButtonAction.fields.m_Action;
    pSVar2 = this->m_ButtonActionTriggeredDelegate;
    UStack_68.m_Reference = this->m_MiddleButtonAction.fields.m_Reference;
    pUVar4 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_68);
    if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__remove_started(pUVar4,pSVar2);
      UnityEngine_InputSystem_InputAction__remove_canceled(pUVar4,pSVar2);
    }
    UStack_48.m_UseReference = this->m_ForwardButtonAction.fields.m_UseReference;
    UStack_48._1_7_ = *(undefined7 *)&this->m_ForwardButtonAction.fields.field_0x1;
    UStack_48.m_Action = this->m_ForwardButtonAction.fields.m_Action;
    pSVar2 = this->m_ButtonActionTriggeredDelegate;
    UStack_48.m_Reference = this->m_ForwardButtonAction.fields.m_Reference;
    pUVar4 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_48);
    if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__remove_started(pUVar4,pSVar2);
      UnityEngine_InputSystem_InputAction__remove_canceled(pUVar4,pSVar2);
    }
    UStack_28.m_UseReference = this->m_BackButtonAction.fields.m_UseReference;
    UStack_28._1_7_ = *(undefined7 *)&this->m_BackButtonAction.fields.field_0x1;
    UStack_28.m_Action = this->m_BackButtonAction.fields.m_Action;
    pSVar2 = this->m_ButtonActionTriggeredDelegate;
    UStack_28.m_Reference = this->m_BackButtonAction.fields.m_Reference;
    pUVar4 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
    if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UnityEngine_InputSystem_InputAction__remove_started(pUVar4,pSVar2);
      UnityEngine_InputSystem_InputAction__remove_canceled(pUVar4,pSVar2);
    }
  }
  if ((this->m_VirtualMouse != (UnityEngine_InputSystem_Mouse_o *)0x0) &&
     (bVar3 = UnityEngine_InputSystem_InputDevice__get_added
                        ((UnityEngine_InputSystem_InputDevice_o *)this->m_VirtualMouse), bVar3)) {
    pUVar1 = this->m_VirtualMouse;
    UnityEngine_InputSystem_InputSystem__RemoveDevice
              ((UnityEngine_InputSystem_InputDevice_o *)pUVar1);
  }
  this->m_LastTime = 0.0;
  this->m_LastStickValue.fields = (UnityEngine_Vector2_Fields)0x0;
  return;
}


// RVA 0x755560


void UnityEngine_InputSystem_UI_VirtualMouseInput__TryFindCanvas
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,MethodInfo *method)

{
  UnityEngine_Canvas_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_UI_Graphic_o *__this_00;
  UnityEngine_Canvas_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  __this_00 = this->m_CursorGraphic;
  if (__this_00 == (UnityEngine_UI_Graphic_o *)0x0) {
    pUVar4 = (UnityEngine_Canvas_o *)0x0;
  }
  else {
    pUVar4 = (UnityEngine_Canvas_o *)
             UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)__this_00,
                        _Method_UnityEngine_Component_GetComponentInParent<Canvas>__);
  }
  ppUVar1 = &this->m_Canvas;
  this->m_Canvas = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x755320


void UnityEngine_InputSystem_UI_VirtualMouseInput__TryEnableHardwareCursor
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_InputSystem_Mouse_o *pUVar2;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  code *pcVar3;
  bool bVar4;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_HIDSupport_HIDPageUsage__Fields *pUVar5;
  UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields __this_01;
  UnityEngine_Vector2_Fields *pUVar6;
  UnityEngine_UI_Graphic_o *pUVar7;
  int32_t index;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_HIDSupport_HIDPageUsage__Fields UStack_28;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputDevice__o UStack_18;
  
  UStack_28 = (UnityEngine_InputSystem_Utilities_ReadOnlyArray_HIDSupport_HIDPageUsage__Fields)
              ZEXT816(0);
  pUVar5 = (UnityEngine_InputSystem_Utilities_ReadOnlyArray_HIDSupport_HIDPageUsage__Fields *)
           UnityEngine_InputSystem_InputSystem__get_devices(&UStack_18);
  index = 0;
  UStack_28 = *pUVar5;
  if (UStack_28.m_Length != 0 && -1 < UStack_28._8_8_) {
    do {
      __this_01 = (UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields)
                  UnityEngine_InputSystem_Utilities_ReadOnlyArray<object>__get_Item
                            ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_HIDSupport_HIDPageUsage__o
                              *)&UStack_28,index,
                             _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputDevice>_get_Item__
                            );
      if (__this_01 == (UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields)0x0)
      goto code_r0x000180755550;
      bVar4 = UnityEngine_InputSystem_InputDevice__get_native
                        ((UnityEngine_InputSystem_InputDevice_o *)__this_01);
      if (bVar4) {
        bVar1 = (UnityEngine_InputSystem_Mouse_TypeInfo->_2).naturalAligment;
        if ((bVar1 <= *(byte *)(*(longlong *)__this_01 + 0x130)) &&
           (*(UnityEngine_InputSystem_Mouse_c **)
             (*(longlong *)(*(longlong *)__this_01 + 200) + -8 + (ulonglong)bVar1 * 8) ==
            UnityEngine_InputSystem_Mouse_TypeInfo)) {
          this->m_SystemMouse = (UnityEngine_InputSystem_Mouse_o *)__this_01;
          func_0x00018044ee10(&this->m_SystemMouse);
          break;
        }
      }
      index = index + 1;
    } while (index < UStack_28.m_Length);
  }
  if (this->m_SystemMouse == (UnityEngine_InputSystem_Mouse_o *)0x0) {
    pUVar7 = this->m_CursorGraphic;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar4) {
      return;
    }
    pUVar7 = this->m_CursorGraphic;
    if (pUVar7 == (UnityEngine_UI_Graphic_o *)0x0) goto code_r0x000180755550;
    bVar4 = true;
  }
  else {
    pUVar2 = this->m_SystemMouse;
    UnityEngine_InputSystem_InputSystem__DisableDevice
              ((UnityEngine_InputSystem_InputDevice_o *)pUVar2,false);
    if (this->m_VirtualMouse != (UnityEngine_InputSystem_Mouse_o *)0x0) {
      __this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                  ((this->m_VirtualMouse)->fields).super.super.m_Description.fields.
                  m_Serial;
      if (__this_00 == (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)
      goto code_r0x000180755550;
      pUVar2 = this->m_SystemMouse;
      pUVar6 = &UnityEngine_InputSystem_InputControl<Vector2>__get_value
                          (__this_00,
                           _Method_UnityEngine_InputSystem_InputControl<Vector2>_get_value__)->
                fields;
      if (pUVar2 == (UnityEngine_InputSystem_Mouse_o *)0x0) goto code_r0x000180755550;
      UnityEngine_InputSystem_Mouse__WarpCursorPosition
                (pUVar2,(UnityEngine_Vector2_o)*pUVar6);
    }
    pUVar7 = this->m_CursorGraphic;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar4) {
      return;
    }
    pUVar7 = this->m_CursorGraphic;
    if (pUVar7 == (UnityEngine_UI_Graphic_o *)0x0) {
code_r0x000180755550:
      /*NullRef*/ THROW();
      return;
    }
    bVar4 = false;
  }
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar7,bVar4);
  return;
}


// RVA 0x7555c0


void UnityEngine_InputSystem_UI_VirtualMouseInput__UpdateMotion
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  UnityEngine_RectTransform_o *pUVar2;
  UnityEngine_InputSystem_Mouse_o *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_o state;
  float fVar5;
  char cVar6;
  bool bVar7;
  UnityEngine_InputSystem_InputAction_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  UnityEngine_Vector2_o *pUVar10;
  UnityEngine_Rect_o *pUVar11;
  UnityEngine_Vector2_o UVar12;
  float fVar13;
  double dVar14;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o state_00;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStackX_c;
  UnityEngine_Rect_o aUStack_88 [8];
  
  if ((this->m_VirtualMouse != (UnityEngine_InputSystem_Mouse_o *)0x0) &&
     (pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                         (&this->m_StickAction),
     pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0)) {
    UVar9 = UnityEngine_InputSystem_InputAction__ReadValue<Vector2>
                      (pUVar8,_Method_UnityEngine_InputSystem_InputAction_ReadValue<Vector2>__);
    fStackX_c = UVar9.fields.y;
    fVar5 = fStackX_c;
    cVar6 = FUN_18058b250();
    if ((cVar6 == '\0') || (cVar6 = FUN_18058b250(), cVar6 == '\0')) {
      dVar14 = UnityEngine_InputSystem_LowLevel_InputState__get_currentTime();
      cVar6 = FUN_18058b250();
      if ((cVar6 != '\0') && (cVar6 = FUN_18058b250(), cVar6 != '\0')) {
        this->m_LastTime = dVar14;
      }
      pUVar3 = this->m_VirtualMouse;
      fVar15 = (float)(dVar14 - this->m_LastTime);
      fVar19 = UVar9.fields.x * this->m_CursorSpeed * fVar15;
      fVar15 = fStackX_c * this->m_CursorSpeed * fVar15;
      if ((pUVar3 == (UnityEngine_InputSystem_Mouse_o *)0x0) ||
         (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                      (pUVar3->fields).super.super.m_Description.fields.m_Serial,
         __this_00 == (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) goto LAB_180755a0a;
      pUVar10 = UnityEngine_InputSystem_InputControl<Vector2>__get_value
                          (__this_00,
                           _Method_UnityEngine_InputSystem_InputControl<Vector2>_get_value__);
      fVar17 = fVar19 + (pUVar10->fields).x;
      fVar18 = fVar15 + (pUVar10->fields).y;
      pUVar1 = this->m_Canvas;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        pUVar1 = this->m_Canvas;
        if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_180755a0a;
        pUVar11 = UnityEngine_Canvas__get_pixelRect(aUStack_88,pUVar1);
        fVar16 = (pUVar11->fields).m_XMin;
        fVar13 = (pUVar11->fields).m_YMin;
        if ((fVar17 < fVar16) || (fVar16 = fVar16 + (pUVar11->fields).m_Width, fVar16 < fVar17)) {
          fVar17 = fVar16;
        }
        if ((fVar18 < fVar13) || (fVar13 = fVar13 + (pUVar11->fields).m_Height, fVar13 < fVar18)) {
          fVar18 = fVar13;
        }
      }
      pUVar3 = this->m_VirtualMouse;
      if (pUVar3 == (UnityEngine_InputSystem_Mouse_o *)0x0) goto LAB_180755a0a;
      UVar12.fields.y = fVar18;
      UVar12.fields.x = fVar17;
      UnityEngine_InputSystem_LowLevel_InputState__Change<Vector2>
                ((UnityEngine_InputSystem_InputControl_o *)
                 (pUVar3->fields).super.super.m_Description.fields.m_Serial,UVar12,0,
                 (UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
                 _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector2>__);
      pUVar3 = this->m_VirtualMouse;
      if (pUVar3 == (UnityEngine_InputSystem_Mouse_o *)0x0) goto LAB_180755a0a;
      state.fields.y = fVar15;
      state.fields.x = fVar19;
      UnityEngine_InputSystem_LowLevel_InputState__Change<Vector2>
                ((UnityEngine_InputSystem_InputControl_o *)
                 (pUVar3->fields).super.super.m_Description.fields.m_Version,state,0,
                 (UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
                 _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector2>__);
      pUVar2 = this->m_CursorTransform;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
      if ((bVar7) &&
         ((this->m_CursorMode == 0 ||
          ((this->m_CursorMode == 1 &&
           (this->m_SystemMouse == (UnityEngine_InputSystem_Mouse_o *)0x0)))))) {
        pUVar2 = this->m_CursorTransform;
        if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180755a0a;
        UVar12 = UnityEngine_RectTransform__get_anchoredPosition(pUVar2);
        fVar15 = UVar12.fields.x - fVar17;
        fStackX_c = UVar12.fields.y;
        if (9.9999994e-11 <= (fStackX_c - fVar18) * (fStackX_c - fVar18) + fVar15 * fVar15) {
          pUVar2 = this->m_CursorTransform;
          if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180755a0a;
          value.fields.y = fVar18;
          value.fields.x = fVar17;
          UnityEngine_RectTransform__set_anchoredPosition(pUVar2,value);
        }
      }
      pUVar3 = this->m_SystemMouse;
      this->m_LastStickValue.fields.x = UVar9.fields.x;
      this->m_LastStickValue.fields.y = fVar5;
      this->m_LastTime = dVar14;
      if (pUVar3 != (UnityEngine_InputSystem_Mouse_o *)0x0) {
        UVar9.fields.y = fVar18;
        UVar9.fields.x = fVar17;
        UnityEngine_InputSystem_Mouse__WarpCursorPosition(pUVar3,UVar9);
      }
    }
    else {
      this->m_LastTime = 0.0;
      this->m_LastStickValue.fields = (UnityEngine_Vector2_Fields)0x0;
    }
    pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                       (&this->m_ScrollWheelAction);
    if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UVar9 = UnityEngine_InputSystem_InputAction__ReadValue<Vector2>
                        (pUVar8,_Method_UnityEngine_InputSystem_InputAction_ReadValue<Vector2>__);
      pUVar3 = this->m_VirtualMouse;
      fStackX_c = UVar9.fields.y;
      state_00.fields.x = UVar9.fields.x * this->m_ScrollSpeed;
      if (pUVar3 == (UnityEngine_InputSystem_Mouse_o *)0x0) {
LAB_180755a0a:
        /*NullRef*/ THROW();
        return;
      }
      state_00.fields.y = fStackX_c * this->m_ScrollSpeed;
      UnityEngine_InputSystem_LowLevel_InputState__Change<Vector2>
                ((UnityEngine_InputSystem_InputControl_o *)
                 (pUVar3->fields).super.super.m_UsagesForEachControl,state_00,0,
                 (UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
                 _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector2>__);
    }
  }
  return;
}


// RVA 0x755a30


UnityEngine_Vector2_o
UnityEngine_InputSystem_UI_VirtualMouseInput__get_LastStickValue
          (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->m_LastStickValue.fields;
}


// RVA 0x754660


void UnityEngine_InputSystem_UI_VirtualMouseInput__OnButtonActionTriggered
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  bool state;
  uint32_t button;
  UnityEngine_InputSystem_InputAction_o *pUVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  UnityEngine_InputSystem_InputControl_o *control;
  int32_t value;
  char acStackX_8 [8];
  UnityEngine_InputSystem_LowLevel_MouseState_o UStack_48;
  UnityEngine_InputSystem_LowLevel_MouseState_o UStack_28;
  
  acStackX_8[0] = '\0';
  acStackX_8[1] = '\0';
  acStackX_8[2] = '\0';
  acStackX_8[3] = '\0';
  acStackX_8[4] = '\0';
  acStackX_8[5] = '\0';
  acStackX_8[6] = '\0';
  acStackX_8[7] = '\0';
  UStack_48.fields.position.fields.x = 0.0;
  UStack_48.fields.position.fields.y = 0.0;
  UStack_48.fields.delta.fields._0_6_ = 0;
  UStack_48.fields.delta.fields.y._2_2_ = 0;
  UStack_48.fields.scroll.fields._0_6_ = 0;
  UStack_48.fields._22_8_ = 0;
  if (this->m_VirtualMouse == (UnityEngine_InputSystem_Mouse_o *)0x0) {
    return;
  }
  pUVar1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                     (context);
  acStackX_8[0] = '\0';
  acStackX_8[1] = '\0';
  acStackX_8[2] = '\0';
  acStackX_8[3] = '\0';
  acStackX_8[4] = '\0';
  acStackX_8[5] = '\0';
  acStackX_8[6] = '\0';
  acStackX_8[7] = '\0';
  pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                     (&this->m_LeftButtonAction);
  if (pUVar1 == pUVar2) {
    value = 0;
  }
  else {
    pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                       (&this->m_RightButtonAction);
    if (pUVar1 == pUVar2) {
      value = 1;
    }
    else {
      pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                         (&this->m_MiddleButtonAction);
      if (pUVar1 == pUVar2) {
        value = 2;
      }
      else {
        pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                           (&this->m_ForwardButtonAction);
        if (pUVar1 == pUVar2) {
          value = 3;
        }
        else {
          pUVar2 = UnityEngine_InputSystem_InputActionProperty__get_action
                             (&this->m_BackButtonAction);
          if (pUVar1 != pUVar2) goto code_r0x000180754790;
          value = 4;
        }
      }
    }
  }
  System_Nullable<EventToken>___ctor
            ((Unity_Cinemachine_PrioritySettings_o)acStackX_8,value,
             _Method_System_Nullable<MouseButton>__ctor__);
code_r0x000180754790:
  if (acStackX_8[0] != '\0') {
    control = UnityEngine_InputSystem_InputAction_CallbackContext__get_control
                        (context);
    state = UnityEngine_InputSystem_InputControlExtensions__IsPressed(control,0.0)
    ;
    UnityEngine_InputSystem_InputControlExtensions__CopyState<MouseState>
              ((UnityEngine_InputSystem_InputDevice_o *)this->m_VirtualMouse,&UStack_48,
               _Method_UnityEngine_InputSystem_InputControlExtensions_CopyState<MouseState>__);
    button = System_Nullable<EventToken>__get_Value
                       ((System_Nullable_uint__o)acStackX_8,
                        _Method_System_Nullable<MouseButton>_get_Value__);
    UnityEngine_InputSystem_LowLevel_MouseState__WithButton
              (&UStack_28,&UStack_48,button,state);
    UStack_28.fields.position.fields = UStack_48.fields.position.fields;
    UStack_28.fields.delta.fields._0_6_ = UStack_48.fields.delta.fields._0_6_;
    UStack_28.fields.delta.fields.y._2_2_ = UStack_48.fields.delta.fields.y._2_2_;
    UStack_28.fields.scroll.fields._0_6_ = UStack_48.fields.scroll.fields._0_6_;
    UStack_28.fields._22_8_ = UStack_48.fields._22_8_;
    UnityEngine_InputSystem_LowLevel_InputState__Change<MouseState>
              ((UnityEngine_InputSystem_InputControl_o *)this->m_VirtualMouse,&UStack_28,
               0,(UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
               _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<MouseState>__);
  }
  return;
}


// RVA 0x755180


void UnityEngine_InputSystem_UI_VirtualMouseInput__SetActionCallback
               (UnityEngine_InputSystem_InputActionProperty_o *field,
               System_Action_InputAction_CallbackContext__o *callback,bool install,
               MethodInfo *method)

{
  UnityEngine_InputSystem_InputAction_o *__this;
  
  __this = UnityEngine_InputSystem_InputActionProperty__get_action(field);
  if (__this != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    if (!install) {
      UnityEngine_InputSystem_InputAction__remove_started(__this,callback);
      UnityEngine_InputSystem_InputAction__remove_canceled(__this,callback);
      return;
    }
    UnityEngine_InputSystem_InputAction__add_started(__this,callback);
    UnityEngine_InputSystem_InputAction__add_canceled(__this,callback);
  }
  return;
}


// RVA 0x755200


void UnityEngine_InputSystem_UI_VirtualMouseInput__SetAction
               (UnityEngine_InputSystem_InputActionProperty_o *field,
               UnityEngine_InputSystem_InputActionProperty_o *value,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  bool bVar5;
  UnityEngine_InputSystem_InputActionReference_o *pUVar6;
  UnityEngine_InputSystem_InputAction_o *pUVar7;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  UStack_28.m_UseReference = (field->fields).m_UseReference;
  UStack_28._1_7_ = *(undefined7 *)&(field->fields).field_0x1;
  UStack_28.m_Action = (field->fields).m_Action;
  UStack_28.m_Reference = (field->fields).m_Reference;
  uVar4 = *(undefined3 *)&(value->fields).field_0x1;
  uVar1 = *(undefined4 *)&(value->fields).field_0x4;
  uVar2 = *(undefined4 *)&(value->fields).m_Action;
  uVar3 = *(undefined4 *)((longlong)&(value->fields).m_Action + 4);
  pUVar6 = (value->fields).m_Reference;
  (field->fields).m_UseReference = (value->fields).m_UseReference;
  *(undefined3 *)&(field->fields).field_0x1 = uVar4;
  *(undefined4 *)&(field->fields).field_0x4 = uVar1;
  *(undefined4 *)&(field->fields).m_Action = uVar2;
  *(undefined4 *)((longlong)&(field->fields).m_Action + 4) = uVar3;
  (field->fields).m_Reference = pUVar6;
  func_0x00018044ee10(&(field->fields).m_Action);
  pUVar6 = UnityEngine_InputSystem_InputActionProperty__get_reference
                     ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28)
  ;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pUVar7 = UnityEngine_InputSystem_InputActionProperty__get_action
                       ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28);
    if (pUVar7 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      bVar5 = UnityEngine_InputSystem_InputAction__get_enabled(pUVar7);
      if (bVar5) {
        UnityEngine_InputSystem_InputAction__Disable(pUVar7);
        pUVar6 = UnityEngine_InputSystem_InputActionProperty__get_reference(value)
        ;
        bVar5 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          pUVar7 = UnityEngine_InputSystem_InputActionProperty__get_action(value);
          if (pUVar7 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
            UnityEngine_InputSystem_InputAction__Enable(pUVar7);
          }
        }
      }
    }
  }
  return;
}


// RVA 0x754650


void UnityEngine_InputSystem_UI_VirtualMouseInput__OnAfterInputUpdate
               (UnityEngine_InputSystem_UI_VirtualMouseInput_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  UnityEngine_RectTransform_o *pUVar2;
  UnityEngine_InputSystem_Mouse_o *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_o state;
  float fVar5;
  char cVar6;
  bool bVar7;
  UnityEngine_InputSystem_InputAction_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  UnityEngine_Vector2_o *pUVar10;
  UnityEngine_Rect_o *pUVar11;
  UnityEngine_Vector2_o UVar12;
  float fVar13;
  double dVar14;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o state_00;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStackX_c;
  UnityEngine_Rect_o aUStack_88 [8];
  
  if ((this->m_VirtualMouse != (UnityEngine_InputSystem_Mouse_o *)0x0) &&
     (pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                         (&this->m_StickAction),
     pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0)) {
    UVar9 = UnityEngine_InputSystem_InputAction__ReadValue<Vector2>
                      (pUVar8,_Method_UnityEngine_InputSystem_InputAction_ReadValue<Vector2>__);
    fStackX_c = UVar9.fields.y;
    fVar5 = fStackX_c;
    cVar6 = FUN_18058b250();
    if ((cVar6 == '\0') || (cVar6 = FUN_18058b250(), cVar6 == '\0')) {
      dVar14 = UnityEngine_InputSystem_LowLevel_InputState__get_currentTime();
      cVar6 = FUN_18058b250();
      if ((cVar6 != '\0') && (cVar6 = FUN_18058b250(), cVar6 != '\0')) {
        this->m_LastTime = dVar14;
      }
      pUVar3 = this->m_VirtualMouse;
      fVar15 = (float)(dVar14 - this->m_LastTime);
      fVar19 = UVar9.fields.x * this->m_CursorSpeed * fVar15;
      fVar15 = fStackX_c * this->m_CursorSpeed * fVar15;
      if ((pUVar3 == (UnityEngine_InputSystem_Mouse_o *)0x0) ||
         (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                      (pUVar3->fields).super.super.m_Description.fields.m_Serial,
         __this_00 == (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) goto LAB_180755a0a;
      pUVar10 = UnityEngine_InputSystem_InputControl<Vector2>__get_value
                          (__this_00,
                           _Method_UnityEngine_InputSystem_InputControl<Vector2>_get_value__);
      fVar17 = fVar19 + (pUVar10->fields).x;
      fVar18 = fVar15 + (pUVar10->fields).y;
      pUVar1 = this->m_Canvas;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        pUVar1 = this->m_Canvas;
        if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_180755a0a;
        pUVar11 = UnityEngine_Canvas__get_pixelRect(aUStack_88,pUVar1);
        fVar16 = (pUVar11->fields).m_XMin;
        fVar13 = (pUVar11->fields).m_YMin;
        if ((fVar17 < fVar16) || (fVar16 = fVar16 + (pUVar11->fields).m_Width, fVar16 < fVar17)) {
          fVar17 = fVar16;
        }
        if ((fVar18 < fVar13) || (fVar13 = fVar13 + (pUVar11->fields).m_Height, fVar13 < fVar18)) {
          fVar18 = fVar13;
        }
      }
      pUVar3 = this->m_VirtualMouse;
      if (pUVar3 == (UnityEngine_InputSystem_Mouse_o *)0x0) goto LAB_180755a0a;
      UVar12.fields.y = fVar18;
      UVar12.fields.x = fVar17;
      UnityEngine_InputSystem_LowLevel_InputState__Change<Vector2>
                ((UnityEngine_InputSystem_InputControl_o *)
                 (pUVar3->fields).super.super.m_Description.fields.m_Serial,UVar12,0,
                 (UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
                 _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector2>__);
      pUVar3 = this->m_VirtualMouse;
      if (pUVar3 == (UnityEngine_InputSystem_Mouse_o *)0x0) goto LAB_180755a0a;
      state.fields.y = fVar15;
      state.fields.x = fVar19;
      UnityEngine_InputSystem_LowLevel_InputState__Change<Vector2>
                ((UnityEngine_InputSystem_InputControl_o *)
                 (pUVar3->fields).super.super.m_Description.fields.m_Version,state,0,
                 (UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
                 _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector2>__);
      pUVar2 = this->m_CursorTransform;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
      if ((bVar7) &&
         ((this->m_CursorMode == 0 ||
          ((this->m_CursorMode == 1 &&
           (this->m_SystemMouse == (UnityEngine_InputSystem_Mouse_o *)0x0)))))) {
        pUVar2 = this->m_CursorTransform;
        if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180755a0a;
        UVar12 = UnityEngine_RectTransform__get_anchoredPosition(pUVar2);
        fVar15 = UVar12.fields.x - fVar17;
        fStackX_c = UVar12.fields.y;
        if (9.9999994e-11 <= (fStackX_c - fVar18) * (fStackX_c - fVar18) + fVar15 * fVar15) {
          pUVar2 = this->m_CursorTransform;
          if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180755a0a;
          value.fields.y = fVar18;
          value.fields.x = fVar17;
          UnityEngine_RectTransform__set_anchoredPosition(pUVar2,value);
        }
      }
      pUVar3 = this->m_SystemMouse;
      this->m_LastStickValue.fields.x = UVar9.fields.x;
      this->m_LastStickValue.fields.y = fVar5;
      this->m_LastTime = dVar14;
      if (pUVar3 != (UnityEngine_InputSystem_Mouse_o *)0x0) {
        UVar9.fields.y = fVar18;
        UVar9.fields.x = fVar17;
        UnityEngine_InputSystem_Mouse__WarpCursorPosition(pUVar3,UVar9);
      }
    }
    else {
      this->m_LastTime = 0.0;
      this->m_LastStickValue.fields = (UnityEngine_Vector2_Fields)0x0;
    }
    pUVar8 = UnityEngine_InputSystem_InputActionProperty__get_action
                       (&this->m_ScrollWheelAction);
    if (pUVar8 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      UVar9 = UnityEngine_InputSystem_InputAction__ReadValue<Vector2>
                        (pUVar8,_Method_UnityEngine_InputSystem_InputAction_ReadValue<Vector2>__);
      pUVar3 = this->m_VirtualMouse;
      fStackX_c = UVar9.fields.y;
      state_00.fields.x = UVar9.fields.x * this->m_ScrollSpeed;
      if (pUVar3 == (UnityEngine_InputSystem_Mouse_o *)0x0) {
LAB_180755a0a:
        /*NullRef*/ THROW();
        return;
      }
      state_00.fields.y = fStackX_c * this->m_ScrollSpeed;
      UnityEngine_InputSystem_LowLevel_InputState__Change<Vector2>
                ((UnityEngine_InputSystem_InputControl_o *)
                 (pUVar3->fields).super.super.m_UsagesForEachControl,state_00,0,
                 (UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
                 _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector2>__);
    }
  }
  return;
}


// RVA 0x755a10


void UnityEngine_InputSystem_UI_VirtualMouseInput___ctor
               (UnityEngine_InputSystem_UI_VirtualMouseInput_1_o *__this,MethodInfo *method)

{
  this->m_CursorSpeed = 400.0;
  this->m_ScrollSpeed = 45.0;
  return;
}


