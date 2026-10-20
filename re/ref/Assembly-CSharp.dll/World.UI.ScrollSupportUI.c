// RVA 0x83c990


void World_UI_ScrollSupportUI__OnEnable(World_UI_ScrollSupportUI_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_InputSystem_InputAction_o *pUVar4;
  System_Action_InputAction_CallbackContext__o *pSVar5;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  __this_00 = this->_content;
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    UnityEngine_RectTransform__set_anchoredPosition
              (__this_00,
               (UnityEngine_Vector2_o)
               (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
    if (this->_uiDefaultInputActions !=
        (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
      return;
    }
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if (**(longlong **)(lVar3 + 0xb8) != 0) {
      this->_uiDefaultInputActions =
           *(UnityEngine_InputSystem_UIDefaultInputActions_o **)
            (**(longlong **)(lVar3 + 0xb8) + 0x28);
      func_0x00018044ee10(&this->_uiDefaultInputActions);
      pUVar1 = this->_uiDefaultInputActions;
      if (pUVar1 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)pUVar1);
        pUVar4 = (UnityEngine_InputSystem_InputAction_o *)
                 UnityEngine_InputSystem_UIDefaultInputActions_UIActions__get_ScrollGamepad
                           ((MoreMountains_TopDownEngine_TopDownEngineInputActions_DebugModifiersActions_o
                             )&UStackX_8);
        pSVar5 = (System_Action_InputAction_CallbackContext__o *)
                 func_0x00018044fd60(System_Action<InputAction_CallbackContext>_TypeInfo);
        System_Action<DataPoint<object>>___ctor();
        if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
          UnityEngine_InputSystem_InputAction__add_performed(pUVar4,pSVar5);
          pUVar1 = this->_uiDefaultInputActions;
          if (pUVar1 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
            UStackX_8.m_ParticleSystem =
                 (UnityEngine_ParticleSystem_o *)
                 UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                           ((UnityEngine_ParticleSystem_o *)pUVar1);
            pUVar4 = UnityEngine_InputSystem_UIDefaultInputActions_UIActions__get_ScrollWheel
                               ((MoreMountains_TopDownEngine_TopDownEngineInputActions_PlayerControlsActions_o
                                 )&UStackX_8);
            pSVar5 = (System_Action_InputAction_CallbackContext__o *)
                     func_0x00018044fd60(System_Action<InputAction_CallbackContext>_TypeInfo);
            System_Action<DataPoint<object>>___ctor();
            if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
              UnityEngine_InputSystem_InputAction__add_performed(pUVar4,pSVar5);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83c860


void World_UI_ScrollSupportUI__OnDestroy(World_UI_ScrollSupportUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_00;
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  System_Action_InputAction_CallbackContext__o *pSVar3;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (this->_uiDefaultInputActions ==
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    return;
  }
  UStackX_8.m_ParticleSystem =
       (UnityEngine_ParticleSystem_o *)
       UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                 ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)
           UnityEngine_InputSystem_UIDefaultInputActions_UIActions__get_ScrollGamepad
                     ((MoreMountains_TopDownEngine_TopDownEngineInputActions_DebugModifiersActions_o
                      )&UStackX_8);
  pSVar3 = (System_Action_InputAction_CallbackContext__o *)
           func_0x00018044fd60(System_Action<InputAction_CallbackContext>_TypeInfo);
  System_Action<DataPoint<object>>___ctor();
  if (pUVar2 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__remove_performed(pUVar2,pSVar3);
    __this_00 = this->_uiDefaultInputActions;
    if (__this_00 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
      UStackX_8.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                     ((UnityEngine_ParticleSystem_o *)__this_00);
      pUVar2 = UnityEngine_InputSystem_UIDefaultInputActions_UIActions__get_ScrollWheel
                         ((MoreMountains_TopDownEngine_TopDownEngineInputActions_PlayerControlsActions_o
                           )&UStackX_8);
      pSVar3 = (System_Action_InputAction_CallbackContext__o *)
               func_0x00018044fd60(System_Action<InputAction_CallbackContext>_TypeInfo);
      System_Action<DataPoint<object>>___ctor();
      if (pUVar2 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
        UnityEngine_InputSystem_InputAction__remove_performed(pUVar2,pSVar3);
        this->_uiDefaultInputActions =
             (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
        func_0x00018044ee10(&this->_uiDefaultInputActions,0);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83cbc0


void World_UI_ScrollSupportUI__Update(World_UI_ScrollSupportUI_o *__this,MethodInfo *method)

{
  World_UI_CustomScrollRect_o *pWVar1;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  code *pcVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Rect_o *pUVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Rect_o aUStack_58 [5];
  
  fVar6 = this->_scrollInput.fields.x;
  fVar5 = this->_scrollInput.fields.y;
  fVar6 = fVar6 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  fVar5 = fVar5 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  if (fVar5 * fVar5 + fVar6 * fVar6 < 9.9999994e-11) {
    return;
  }
  fVar6 = this->_scrollInput.fields.y;
  if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice == 1) {
    fVar7 = this->_gamepadScrollSpeed;
    fVar5 = UnityEngine_Time__get_unscaledDeltaTime();
    fVar5 = fVar5 * fVar7 * fVar6;
  }
  else {
    if (fVar6 < 0.0) {
      fVar5 = -1.0;
    }
    else {
      fVar5 = 1.0;
    }
    fVar5 = fVar5 * this->_mouseScrollSpeed;
  }
  pWVar1 = this->_scrollRect;
  if ((pWVar1 != (World_UI_CustomScrollRect_o *)0x0) &&
     (__this_00 = (pWVar1->fields).super.m_Content, __this_00 != (UnityEngine_RectTransform_o *)0x0)
     ) {
    UVar3 = UnityEngine_RectTransform__get_anchoredPosition(__this_00);
    fVar5 = UVar3.fields.y - fVar5;
    pUVar4 = UnityEngine_RectTransform__get_rect(aUStack_58,__this_00);
    pWVar1 = this->_scrollRect;
    if ((pWVar1 != (World_UI_CustomScrollRect_o *)0x0) &&
       (__this_01 = (pWVar1->fields).super.m_Viewport,
       __this_01 != (UnityEngine_RectTransform_o *)0x0)) {
      fVar6 = (pUVar4->fields).m_Height;
      pUVar4 = UnityEngine_RectTransform__get_rect(aUStack_58,__this_01);
      fVar6 = fVar6 - (pUVar4->fields).m_Height;
      fVar7 = 0.0;
      if (0.0 <= fVar5) {
        if (0.0 <= fVar6) {
          fVar7 = fVar6;
        }
        if (fVar5 <= fVar7) {
          fVar7 = fVar5;
        }
      }
      UVar3.fields.y = fVar7;
      UnityEngine_RectTransform__set_anchoredPosition(__this_00,UVar3);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83cb60


void World_UI_ScrollSupportUI__OnScroll
               (World_UI_ScrollSupportUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_Vector2_o UVar1;
  float fStackX_c;
  
  UVar1 = UnityEngine_InputSystem_InputAction_CallbackContext__ReadValue<Vector2>
                    (context,
                     _Method_UnityEngine_InputSystem_InputAction_CallbackContext_ReadValue<Vector2>__
                    );
  fStackX_c = UVar1.fields.y;
  this->_scrollInput.fields.y = fStackX_c;
  this->_scrollInput.fields.x = UVar1.fields.x;
  return;
}


// RVA 0x83cdc0


void World_UI_ScrollSupportUI___ctor(World_UI_ScrollSupportUI_o *__this,MethodInfo *method)

{
  this->_gamepadScrollSpeed = 300.0;
  this->_mouseScrollSpeed = 30.0;
  return;
}


