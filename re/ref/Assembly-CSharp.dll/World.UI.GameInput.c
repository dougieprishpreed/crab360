// RVA 0x815100


MoreMountains_TopDownEngine_TopDownEngineInputActions_o *
World_UI_GameInput__get_GameplayActions(World_UI_GameInput_o *__this,MethodInfo *method)

{
  return MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields->
         _GameplayActions_k__BackingField;
}


// RVA 0x815040


int32_t World_UI_GameInput__get_ActiveDevice(MethodInfo *method)

{
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  return World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
}


// RVA 0x815220


void World_UI_GameInput__set_ActiveDevice(int32_t value,MethodInfo *method)

{
  UnityEngine_InputSystem_Gamepad_o *__this;
  code *pcVar1;
  System_String_o *__this_00;
  int32_t iVar2;
  bool bVar3;
  
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  bVar3 = cRam0000000184bdf3f9 == '\0';
  World_UI_GameInput_TypeInfo->static_fields->__activeDevice = value;
  if (bVar3) {
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&Str_dualsense);
    il2cpp_init_metadata(&Str_playstation);
    il2cpp_init_metadata(&Str_dualshock);
    cRam0000000184bdf3f9 = '\x01';
  }
  if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice != 0) {
    __this = UnityEngine_InputSystem_Gamepad_TypeInfo->static_fields->_current_k__BackingField;
    if (__this != (UnityEngine_InputSystem_Gamepad_o *)0x0) {
      __this_00 = UnityEngine_InputSystem_InputControl__get_name
                            ((UnityEngine_InputSystem_InputControl_o *)__this);
      if (__this_00 != (System_String_o *)0x0) {
        bVar3 = System_String__Contains(__this_00,_Str_dualshock,3);
        if (!bVar3) {
          bVar3 = System_String__Contains(__this_00,_Str_dualsense,3);
          if (!bVar3) {
            bVar3 = System_String__Contains(__this_00,_Str_playstation,3);
            if (!bVar3) {
              iVar2 = 1;
              goto code_r0x0001808153b8;
            }
          }
        }
        iVar2 = 2;
        goto code_r0x0001808153b8;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  iVar2 = 0;
code_r0x0001808153b8:
  World_UI_GameInput_TypeInfo->static_fields->_ActiveDeviceType_k__BackingField = iVar2;
  return;
}


// RVA 0x814ff0


int32_t World_UI_GameInput__get_ActiveDeviceType(MethodInfo *method)

{
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  return World_UI_GameInput_TypeInfo->static_fields->_ActiveDeviceType_k__BackingField;
}


// RVA 0x8151c0


void World_UI_GameInput__set_ActiveDeviceType(int32_t value,MethodInfo *method)

{
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  World_UI_GameInput_TypeInfo->static_fields->_ActiveDeviceType_k__BackingField = value;
  return;
}


// RVA 0x815090


UnityEngine_Vector3_o *
World_UI_GameInput__get_CurrentAimDirection
          (UnityEngine_Vector3_o *__return_storage_ptr__,MethodInfo *method)

{
  float fVar1;
  World_UI_GameInput_StaticFields *pWVar2;
  float fVar3;
  
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  pWVar2 = World_UI_GameInput_TypeInfo->static_fields;
  fVar3 = (pWVar2->_CurrentAimDirection_k__BackingField).fields.y;
  fVar1 = (pWVar2->_CurrentAimDirection_k__BackingField).fields.z;
  (__return_storage_ptr__->fields).x = (pWVar2->_CurrentAimDirection_k__BackingField).fields.x;
  (__return_storage_ptr__->fields).y = fVar3;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x815410


void World_UI_GameInput__set_CurrentAimDirection(UnityEngine_Vector3_o *value,MethodInfo *method)

{
  float fVar1;
  World_UI_GameInput_StaticFields *pWVar2;
  float fVar3;
  
  pWVar2 = World_UI_GameInput_TypeInfo->static_fields;
  fVar3 = (value->fields).y;
  fVar1 = (value->fields).z;
  (pWVar2->_CurrentAimDirection_k__BackingField).fields.x = (value->fields).x;
  (pWVar2->_CurrentAimDirection_k__BackingField).fields.y = fVar3;
  (pWVar2->_CurrentAimDirection_k__BackingField).fields.z = fVar1;
  return;
}


// RVA 0x810d20


void World_UI_GameInput__ContinueAwake(World_UI_GameInput_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_o *pHVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar5;
  MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this_01;
  System_Action_object__InputActionChange__o *value;
  System_Action_InputDevice__InputDeviceChange__o *value_00;
  System_Action_bool__o *value_01;
  UnityEngine_EventSystems_EventSystem_o *__this_02;
  UnityEngine_InputSystem_UI_InputSystemUIInputModule_o *pUVar6;
  UnityEngine_InputSystem_InputAction_o *pUVar7;
  System_Action_InputAction_CallbackContext__o *pSVar8;
  System_Action_o *pSVar9;
  MethodInfo *in_R8;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_18;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_20;
  
  UStackX_20.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  UStackX_18.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<GameInput>_ContinueAwake__,in_R8);
  UnityEngine_Cursor__set_visible(false);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__set_parent(__this_00,(UnityEngine_Transform_o *)0x0);
    if (this->_UiDefaultInputActions_k__BackingField ==
        (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
      pUVar5 = (UnityEngine_InputSystem_UIDefaultInputActions_o *)
               func_0x00018044fd60(UnityEngine_InputSystem_UIDefaultInputActions_TypeInfo);
      UnityEngine_InputSystem_UIDefaultInputActions___ctor(pUVar5);
      this->_UiDefaultInputActions_k__BackingField = pUVar5;
      func_0x00018044ee10(&this->_UiDefaultInputActions_k__BackingField,pUVar5);
    }
    if (MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields->
        _GameplayActions_k__BackingField ==
        (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *)0x0) {
      __this_01 = (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *)
                  func_0x00018044fd60(MoreMountains_TopDownEngine_TopDownEngineInputActions_TypeInfo
                                     );
      MoreMountains_TopDownEngine_TopDownEngineInputActions___ctor(__this_01);
      MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields->
      _GameplayActions_k__BackingField = __this_01;
      func_0x00018044ee10(MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields,
                          __this_01);
    }
    value = (System_Action_object__InputActionChange__o *)
            func_0x00018044fd60(System_Action<object__InputActionChange>_TypeInfo);
    System_Action<object__int>___ctor();
    UnityEngine_InputSystem_InputSystem__add_onActionChange(value);
    value_00 = (System_Action_InputDevice__InputDeviceChange__o *)
               func_0x00018044fd60(System_Action<InputDevice__InputDeviceChange>_TypeInfo);
    System_Action<object__int>___ctor();
    UnityEngine_InputSystem_InputSystem__add_onDeviceChange(value_00);
    value_01 = (System_Action_bool__o *)func_0x00018044fd60(System_Action<bool>_TypeInfo);
    Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
    UnityEngine_Application__add_focusChanged(value_01);
    __this_02 = UnityEngine_EventSystems_EventSystem__get_current();
    if (__this_02 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      pUVar6 = (UnityEngine_InputSystem_UI_InputSystemUIInputModule_o *)
               UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)__this_02,
                          _Method_UnityEngine_Component_GetComponent<InputSystemUIInputModule>__);
      this->_uiModule = pUVar6;
      func_0x00018044ee10();
      bVar4 = BugReporting_BugReportManager__get_IsAllowedBugReporting();
      if (bVar4) {
        pUVar5 = this->_UiDefaultInputActions_k__BackingField;
        if (pUVar5 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
        goto code_r0x0001808112c9;
        UStackX_20.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)pUVar5);
        pUVar7 = UnityEngine_InputSystem_UIDefaultInputActions_UIActions__get_BugReport
                           ((MoreMountains_TopDownEngine_TopDownEngineInputActions_PlayerControlsActions_o
                             )&UStackX_20);
        pSVar8 = (System_Action_InputAction_CallbackContext__o *)
                 func_0x00018044fd60(System_Action<InputAction_CallbackContext>_TypeInfo);
        System_Action<DataPoint<object>>___ctor();
        if (pUVar7 == (UnityEngine_InputSystem_InputAction_o *)0x0) goto code_r0x0001808112c9;
        UnityEngine_InputSystem_InputAction__add_performed(pUVar7,pSVar8);
      }
      if (Config_TypeInfo->static_fields->_EnableMarketingHotkeys_k__BackingField != false) {
        pUVar5 = this->_UiDefaultInputActions_k__BackingField;
        if (pUVar5 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
        goto code_r0x0001808112c9;
        UStackX_18.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)pUVar5);
        pUVar7 = UnityEngine_InputSystem_UIDefaultInputActions_CheatHotkeysActions__get_Screenshot
                           ((UnityEngine_InputSystem_UIDefaultInputActions_CheatHotkeysActions_o)
                            &UStackX_18);
        pSVar8 = (System_Action_InputAction_CallbackContext__o *)
                 func_0x00018044fd60(System_Action<InputAction_CallbackContext>_TypeInfo);
        System_Action<DataPoint<object>>___ctor();
        if (pUVar7 == (UnityEngine_InputSystem_InputAction_o *)0x0) goto code_r0x0001808112c9;
        UnityEngine_InputSystem_InputAction__add_performed(pUVar7,pSVar8);
        pUVar5 = this->_UiDefaultInputActions_k__BackingField;
        if (pUVar5 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
        goto code_r0x0001808112c9;
        UStackX_18.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)pUVar5);
        pUVar7 = UnityEngine_InputSystem_UIDefaultInputActions_CheatHotkeysActions__get_Pause
                           ((UnityEngine_InputSystem_UIDefaultInputActions_CheatHotkeysActions_o)
                            &UStackX_18);
        pSVar8 = (System_Action_InputAction_CallbackContext__o *)
                 func_0x00018044fd60(System_Action<InputAction_CallbackContext>_TypeInfo);
        System_Action<DataPoint<object>>___ctor();
        if (pUVar7 == (UnityEngine_InputSystem_InputAction_o *)0x0) goto code_r0x0001808112c9;
        UnityEngine_InputSystem_InputAction__add_performed(pUVar7,pSVar8);
      }
      pHVar1 = this->_eventBinder;
      if (*(int *)&(GameFlow_GameFlowController_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(GameFlow_GameFlowController_TypeInfo);
      }
      pHVar2 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
      pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar9,false,1000);
        pHVar1 = this->_eventBinder;
        pHVar2 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeFinished;
        pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar9,false,1000);
          World_UI_GameInput__OnLoadingStateChanged(__this);
          return;
        }
      }
    }
  }
code_r0x0001808112c9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x813160


void World_UI_GameInput__OnEnable(World_UI_GameInput_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_00;
  code *pcVar1;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  __this_00 = this->_UiDefaultInputActions_k__BackingField;
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (__this_00 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)__this_00);
    UnityEngine_InputSystem_UIDefaultInputActions_UIActions__Enable
              ((MoreMountains_TopDownEngine_TopDownEngineInputActions_PlayerControlsActions_o)
               &UStackX_8);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x813120


void World_UI_GameInput__OnDisable(World_UI_GameInput_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_00;
  code *pcVar1;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  __this_00 = this->_UiDefaultInputActions_k__BackingField;
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (__this_00 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)__this_00);
    UnityEngine_InputSystem_UIDefaultInputActions_UIActions__Disable
              ((MoreMountains_TopDownEngine_TopDownEngineInputActions_PlayerControlsActions_o)
               &UStackX_8);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8112d0


void World_UI_GameInput__ContinueOnDestroy(World_UI_GameInput_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  MoreMountains_TopDownEngine_TopDownEngineInputActions_o *pMVar2;
  code *pcVar3;
  System_Action_object__InputActionChange__o *value;
  System_Action_InputDevice__InputDeviceChange__o *value_00;
  System_Action_bool__o *value_01;
  UnityEngine_InputSystem_InputAction_o *pUVar4;
  System_Action_InputAction_CallbackContext__o *pSVar5;
  MethodInfo *in_R8;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_18;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  UStackX_18.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<GameInput>_ContinueOnDestroy__,in_R8);
  value = (System_Action_object__InputActionChange__o *)
          func_0x00018044fd60(System_Action<object__InputActionChange>_TypeInfo);
  System_Action<object__int>___ctor();
  UnityEngine_InputSystem_InputSystem__remove_onActionChange(value);
  value_00 = (System_Action_InputDevice__InputDeviceChange__o *)
             func_0x00018044fd60(System_Action<InputDevice__InputDeviceChange>_TypeInfo);
  System_Action<object__int>___ctor();
  UnityEngine_InputSystem_InputSystem__remove_onDeviceChange(value_00);
  value_01 = (System_Action_bool__o *)func_0x00018044fd60(System_Action<bool>_TypeInfo);
  Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
  UnityEngine_Application__remove_focusChanged(value_01);
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180811714;
  Helpers_Events_EventBinder__UnBind(__this_00);
  if (this->_UiDefaultInputActions_k__BackingField !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    if (Config_TypeInfo->static_fields->_EnableMarketingHotkeys_k__BackingField != false) {
      pUVar1 = this->_UiDefaultInputActions_k__BackingField;
      if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
      goto code_r0x000180811714;
      UStackX_8.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                     ((UnityEngine_ParticleSystem_o *)pUVar1);
      pUVar4 = UnityEngine_InputSystem_UIDefaultInputActions_CheatHotkeysActions__get_Screenshot
                         ((UnityEngine_InputSystem_UIDefaultInputActions_CheatHotkeysActions_o)
                          &UStackX_8);
      pSVar5 = (System_Action_InputAction_CallbackContext__o *)
               func_0x00018044fd60(System_Action<InputAction_CallbackContext>_TypeInfo);
      System_Action<DataPoint<object>>___ctor();
      if (pUVar4 == (UnityEngine_InputSystem_InputAction_o *)0x0) goto code_r0x000180811714;
      UnityEngine_InputSystem_InputAction__remove_performed(pUVar4,pSVar5);
      pUVar1 = this->_UiDefaultInputActions_k__BackingField;
      if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
      goto code_r0x000180811714;
      UStackX_8.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                     ((UnityEngine_ParticleSystem_o *)pUVar1);
      pUVar4 = UnityEngine_InputSystem_UIDefaultInputActions_CheatHotkeysActions__get_Pause
                         ((UnityEngine_InputSystem_UIDefaultInputActions_CheatHotkeysActions_o)
                          &UStackX_8);
      pSVar5 = (System_Action_InputAction_CallbackContext__o *)
               func_0x00018044fd60(System_Action<InputAction_CallbackContext>_TypeInfo);
      System_Action<DataPoint<object>>___ctor();
      if (pUVar4 == (UnityEngine_InputSystem_InputAction_o *)0x0) goto code_r0x000180811714;
      UnityEngine_InputSystem_InputAction__remove_performed(pUVar4,pSVar5);
    }
    pUVar1 = this->_UiDefaultInputActions_k__BackingField;
    if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) goto code_r0x000180811714;
    UStackX_18.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)pUVar1);
    UnityEngine_InputSystem_UIDefaultInputActions_UIActions__Disable
              ((MoreMountains_TopDownEngine_TopDownEngineInputActions_PlayerControlsActions_o)
               &UStackX_18);
    pUVar1 = this->_UiDefaultInputActions_k__BackingField;
    if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) goto code_r0x000180811714;
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)pUVar1);
    UnityEngine_InputSystem_UIDefaultInputActions_CheatHotkeysActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_CheatHotkeysActions_o)&UStackX_8);
    pUVar1 = this->_UiDefaultInputActions_k__BackingField;
    if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) goto code_r0x000180811714;
    UnityEngine_InputSystem_UIDefaultInputActions__Disable
              ((MoreMountains_TopDownEngine_TopDownEngineInputActions_o *)pUVar1);
    pUVar1 = this->_UiDefaultInputActions_k__BackingField;
    if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) goto code_r0x000180811714;
    UnityEngine_InputSystem_UIDefaultInputActions__Dispose(pUVar1);
    this->_UiDefaultInputActions_k__BackingField =
         (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
    func_0x00018044ee10(&this->_UiDefaultInputActions_k__BackingField,0);
  }
  if (MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields->
      _GameplayActions_k__BackingField ==
      (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *)0x0) {
    return;
  }
  pMVar2 = MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields->
           _GameplayActions_k__BackingField;
  if (pMVar2 != (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *)0x0) {
    UnityEngine_InputSystem_UIDefaultInputActions__Disable(pMVar2);
    pMVar2 = MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields->
             _GameplayActions_k__BackingField;
    if (pMVar2 != (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *)0x0) {
      MoreMountains_TopDownEngine_TopDownEngineInputActions__Dispose(pMVar2);
      MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields->
      _GameplayActions_k__BackingField =
           (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *)0x0;
      func_0x00018044ee10(MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields,0
                         );
      return;
    }
  }
code_r0x000180811714:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x813aa0


void World_UI_GameInput__RequestUpdateAimingDirection
               (int32_t device,UnityEngine_Vector3_o *aimPositionNormalized,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  World_UI_GameInput_StaticFields *pWVar3;
  undefined8 *puVar4;
  undefined1 auStack_28 [32];
  
  if (device == World_UI_GameInput_TypeInfo->static_fields->__activeDevice) {
    puVar4 = (undefined8 *)FUN_18063e580(auStack_28,aimPositionNormalized,0);
    uVar1 = *puVar4;
    fVar2 = *(float *)(puVar4 + 1);
    pWVar3 = World_UI_GameInput_TypeInfo->static_fields;
    (pWVar3->_CurrentAimDirection_k__BackingField).fields.x = (float)(int)uVar1;
    (pWVar3->_CurrentAimDirection_k__BackingField).fields.y = (float)(int)((ulonglong)uVar1 >> 0x20)
    ;
    (pWVar3->_CurrentAimDirection_k__BackingField).fields.z = fVar2;
  }
  return;
}


// RVA 0x8125d0


void World_UI_GameInput__InputSystem_OnActionChange
               (World_UI_GameInput_o *__this,Il2CppObject *arg1,int32_t inputActionChange,
               MethodInfo *method)

{
  byte bVar1;
  int deviceId;
  int iVar2;
  UnityEngine_InputSystem_InputDevice_o *__this_00;
  code *pcVar3;
  UnityEngine_InputSystem_InputDevice_Fields *pUVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  UnityEngine_InputSystem_InputControl_o *__this_01;
  System_String_o *pSVar8;
  System_Object_array *args;
  longlong lVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  UnityEngine_InputSystem_InputAction_o *__this_02;
  UnityEngine_InputSystem_InputDevice_o *pUVar12;
  float fVar13;
  undefined1 auStackX_18 [8];
  int iStack_48;
  float afStack_44 [7];
  
  if ((inputActionChange == 5) && (arg1 != (Il2CppObject *)0x0)) {
    __this_02 = (UnityEngine_InputSystem_InputAction_o *)0x0;
    if (arg1->klass == (Il2CppClass *)UnityEngine_InputSystem_InputAction_TypeInfo) {
      __this_02 = (UnityEngine_InputSystem_InputAction_o *)arg1;
    }
    if (__this_02 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      __this_01 = UnityEngine_InputSystem_InputAction__get_activeControl
                            (__this_02);
      if ((__this_01 == (UnityEngine_InputSystem_InputControl_o *)0x0) ||
         (__this_00 = (__this_01->fields).m_Device,
         __this_00 == (UnityEngine_InputSystem_InputDevice_o *)0x0)) {
        /*NullRef*/ THROW();
        return;
      }
      bVar1 = (UnityEngine_InputSystem_Gamepad_TypeInfo->_2).naturalAligment;
      if (((__this_00->klass->_2).naturalAligment < bVar1) ||
         ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)UnityEngine_InputSystem_Gamepad_TypeInfo)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      pUVar4 = &__this_00->fields;
      deviceId._0_1_ = (pUVar4->super).m_MinValue.fields.m_BoolValue;
      deviceId._1_1_ = (pUVar4->super).m_MinValue.fields.field_0x5;
      deviceId._2_2_ = (pUVar4->super).m_MinValue.fields.m_CharValue;
      pUVar12 = (UnityEngine_InputSystem_InputDevice_o *)0x0;
      if (bVar5) {
        pUVar12 = __this_00;
      }
      if (MoreMountains_TopDownEngine_InputManager_TypeInfo->static_fields->
          _ActiveDeviceId_k__BackingField != deviceId) {
        uVar7 = FUN_180656750();
        if ((((pUVar12 != (UnityEngine_InputSystem_InputDevice_o *)0x0) != uVar7) ||
            (pUVar12 != (UnityEngine_InputSystem_InputDevice_o *)0x0)) &&
           ((bVar5 = PlatformUtils__get_IsRunningOnSteamdeck(), !bVar5 ||
            (pUVar12 != (UnityEngine_InputSystem_InputDevice_o *)0x0)))) {
          iVar2 = (__this_02->fields).m_Type;
          if (iVar2 == 1) {
            fVar13 = 0.0;
          }
          else {
            fVar13 = UnityEngine_InputSystem_InputControl__get_magnitude
                               (__this_01);
            if (fVar13 < 0.75) {
              return;
            }
          }
          pSVar8 = UnityEngine_InputSystem_InputControl__get_displayName
                             ((UnityEngine_InputSystem_InputControl_o *)__this_00)
          ;
          cVar6 = func_0x000182133030(pSVar8,_Str_VirtualMouse);
          if (cVar6 == '\0') {
            args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,5);
            if (args == (System_Object_array *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            if ((pSVar8 != (System_String_o *)0x0) &&
               (lVar9 = func_0x00018044ee30(pSVar8,(((args->obj).klass)->_1).element_class),
               lVar9 == 0)) {
              uVar11 = func_0x00018044f6f0();
              FUN_18044fd80(uVar11,0);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            if ((int)args->max_length != 0) {
              args->m_Items[0] = (Il2CppObject *)pSVar8;
              func_0x00018044ee10(args->m_Items,pSVar8);
              iStack_48 = iVar2;
              pIVar10 = (Il2CppObject *)
                        func_0x00018044ede0(UnityEngine_InputSystem_InputActionType_TypeInfo,
                                            &iStack_48);
              if ((pIVar10 != (Il2CppObject *)0x0) &&
                 (lVar9 = func_0x00018044ee30(pIVar10,(((args->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar11 = func_0x00018044f6f0();
                FUN_18044fd80(uVar11,0);
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
              if (1 < (uint)args->max_length) {
                args->m_Items[1] = pIVar10;
                func_0x00018044ee10(args->m_Items + 1,pIVar10);
                afStack_44[0] = fVar13;
                pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStack_44);
                if ((pIVar10 != (Il2CppObject *)0x0) &&
                   (lVar9 = func_0x00018044ee30(pIVar10,(((args->obj).klass)->_1).element_class),
                   lVar9 == 0)) {
                  uVar11 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar11,0);
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
                if (2 < (uint)args->max_length) {
                  args->m_Items[2] = pIVar10;
                  func_0x00018044ee10(args->m_Items + 2);
                  auStackX_18[0] =
                       UnityEngine_InputSystem_InputControl__get_noisy
                                 ((UnityEngine_InputSystem_InputControl_o *)__this_00);
                  pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
                  if ((pIVar10 != (Il2CppObject *)0x0) &&
                     (lVar9 = func_0x00018044ee30(pIVar10,(((args->obj).klass)->_1).element_class),
                     lVar9 == 0)) {
                    uVar11 = func_0x00018044f6f0();
                    FUN_18044fd80(uVar11,0);
                    pcVar3 = (code *)swi(3);
                    (*pcVar3)();
                    return;
                  }
                  if (3 < (uint)args->max_length) {
                    args->m_Items[3] = pIVar10;
                    func_0x00018044ee10(args->m_Items + 3);
                    pSVar8 = UnityEngine_InputSystem_InputControl__get_shortDisplayName
                                       (__this_01);
                    if ((pSVar8 != (System_String_o *)0x0) &&
                       (lVar9 = func_0x00018044ee30(pSVar8,(((args->obj).klass)->_1).element_class),
                       lVar9 == 0)) {
                      uVar11 = func_0x00018044f6f0();
                      FUN_18044fd80(uVar11,0);
                      pcVar3 = (code *)swi(3);
                      (*pcVar3)();
                      return;
                    }
                    if (4 < (uint)args->max_length) {
                      args->m_Items[4] = (Il2CppObject *)pSVar8;
                      func_0x00018044ee10(args->m_Items + 4,pSVar8);
                      pSVar8 = System_String__Format
                                         (_Str_Game_device_change___0____inputAction_type___1____magnitude_
                                          ,args);
                      UnityEngine_Debug__Log((Il2CppObject *)pSVar8);
                      World_UI_GameInput__ChangeActiveGameDevice
                                (__this,(uint)(pUVar12 !=
                                              (UnityEngine_InputSystem_InputDevice_o *)0x0),deviceId
                                 );
                      return;
                    }
                  }
                }
              }
            }
            /*IndexOutOfRange*/ THROW();
            return;
          }
        }
      }
    }
  }
  return;
}


// RVA 0x8131a0


void World_UI_GameInput__OnFocusChange
               (World_UI_GameInput_o *__this,bool hasFocus,MethodInfo *method)

{
  UnityEngine_InputSystem_UI_InputSystemUIInputModule_o *pUVar1;
  code *pcVar2;
  UnityEngine_EventSystems_EventSystem_o *__this_00;
  
  if (!hasFocus) {
    return;
  }
  pUVar1 = this->_uiModule;
  if (pUVar1 != (UnityEngine_InputSystem_UI_InputSystemUIInputModule_o *)0x0) {
    (pUVar1->fields).m_PointerBehavior = 2;
    __this_00 = UnityEngine_EventSystems_EventSystem__get_current();
    if (__this_00 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                (__this_00,(UnityEngine_GameObject_o *)0x0);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x810400


void World_UI_GameInput__ChangeActiveGameDevice
               (World_UI_GameInput_o *__this,int32_t activeDevice,int32_t deviceId,
               MethodInfo *method)

{
  UnityEngine_InputSystem_Gamepad_o *__this_00;
  UnityEngine_InputSystem_UI_InputSystemUIInputModule_o *pUVar1;
  Helpers_Events_Event_uint__o *__this_01;
  code *pcVar2;
  System_String_o *pSVar3;
  Il2CppObject *arg0;
  int32_t iVar4;
  bool bVar5;
  int32_t aiStackX_10 [2];
  
  bVar5 = cRam0000000184bdf3f9 == '\0';
  World_UI_GameInput_TypeInfo->static_fields->__activeDevice = activeDevice;
  if (bVar5) {
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&Str_dualsense);
    il2cpp_init_metadata(&Str_playstation);
    il2cpp_init_metadata(&Str_dualshock);
    cRam0000000184bdf3f9 = '\x01';
  }
  if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice != 0) {
    __this_00 = UnityEngine_InputSystem_Gamepad_TypeInfo->static_fields->_current_k__BackingField;
    if (__this_00 != (UnityEngine_InputSystem_Gamepad_o *)0x0) {
      pSVar3 = UnityEngine_InputSystem_InputControl__get_name
                         ((UnityEngine_InputSystem_InputControl_o *)__this_00);
      if (pSVar3 != (System_String_o *)0x0) {
        bVar5 = System_String__Contains(pSVar3,_Str_dualshock,3);
        if (!bVar5) {
          bVar5 = System_String__Contains(pSVar3,_Str_dualsense,3);
          if (!bVar5) {
            bVar5 = System_String__Contains(pSVar3,_Str_playstation,3);
            if (!bVar5) {
              iVar4 = 1;
              goto code_r0x000180810618;
            }
          }
        }
        iVar4 = 2;
        goto code_r0x000180810618;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  iVar4 = 0;
code_r0x000180810618:
  World_UI_GameInput_TypeInfo->static_fields->_ActiveDeviceType_k__BackingField = iVar4;
  aiStackX_10[0] = activeDevice;
  arg0 = (Il2CppObject *)func_0x00018044ede0(World_UI_EGameDevice_TypeInfo,aiStackX_10);
  pSVar3 = System_String__Format(_Str_New_active_game_device___0_,arg0);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar3);
  MoreMountains_TopDownEngine_InputManager_TypeInfo->static_fields->
  _IsAcceptingGamepadInput_k__BackingField = activeDevice == 1;
  MoreMountains_TopDownEngine_InputManager_TypeInfo->static_fields->_ActiveDeviceId_k__BackingField
       = deviceId;
  pUVar1 = this->_uiModule;
  iVar4 = 0;
  if (activeDevice != 1) {
    iVar4 = 2;
  }
  if (pUVar1 != (UnityEngine_InputSystem_UI_InputSystemUIInputModule_o *)0x0) {
    (pUVar1->fields).m_PointerBehavior = iVar4;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_01 = (Helpers_Events_Event_uint__o *)
                World_WorldEvents_TypeInfo->static_fields->OnGameDeviceChanged;
    if (__this_01 != (Helpers_Events_Event_uint__o *)0x0) {
      Helpers_Events_Event<int>__Invoke
                (__this_01,World_UI_GameInput_TypeInfo->static_fields->__activeDevice,
                 _Method_Helpers_Events_Event<EGameDevice>_Invoke__);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x812a30


void World_UI_GameInput__InputSystem_OnDeviceChanged
               (World_UI_GameInput_o *__this,UnityEngine_InputSystem_InputDevice_o *device,
               int32_t change,MethodInfo *method)

{
  World_WorldGuiManager_o *__this_00;
  UnityEngine_Localization_LocalizedString_o *value;
  UnityEngine_Localization_LocalizedString_o *value_00;
  UnityEngine_Component_o *__this_01;
  code *pcVar1;
  bool bVar2;
  System_Type_o *arg0;
  System_String_o *message;
  longlong lVar3;
  UnityEngine_Component_o *__this_02;
  UnityEngine_GameObject_o *pUVar4;
  undefined8 uVar5;
  
  if ((World_UI_GameInput_TypeInfo->static_fields->__activeDevice != 1) || (change != 2)) {
    return;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  message = System_String__Format
                      (_Str___0___Gamepad_disconnected_while_active,(Il2CppObject *)arg0);
  UnityEngine_Debug__Log((Il2CppObject *)message);
  bVar2 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
  if (bVar2) {
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar3 + 0xb8);
    if (__this_00 == (World_WorldGuiManager_o *)0x0) goto DAT_180812d0d;
    uVar5 = 0;
    bVar2 = World_WorldGuiManager__get_IsOnCombatScreen(__this_00);
    if (bVar2) {
      (*(__this_00->klass->vtable)._29_SetPauseScreen.methodPtr)
                (__this_00,CONCAT71((int7)((ulonglong)uVar5 >> 8),1));
    }
  }
  __this_02 = (UnityEngine_Component_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
  if (__this_02 != (UnityEngine_Component_o *)0x0) {
    value = this->_disconnectedMessageLocKey;
    value_00 = this->_continueAnswerLocKey;
    __this_02[4].fields.super.m_CachedPtr = 0;
    func_0x00018044ee10(&__this_02[4].fields,0);
    __this_02[5].klass = (UnityEngine_Component_c *)0x0;
    func_0x00018044ee10(__this_02 + 5,0);
    __this_02[5].monitor = (void *)0x0;
    func_0x00018044ee10(&__this_02[5].monitor,0);
    __this_02[4].fields.super.m_CachedPtr = 0;
    func_0x00018044ee10(&__this_02[4].fields,0);
    if ((UnityEngine_Localization_Components_LocalizeStringEvent_o *)__this_02[2].monitor !=
        (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                ((UnityEngine_Localization_Components_LocalizeStringEvent_o *)__this_02[2].monitor,
                 value);
      if (__this_02[3].klass != (UnityEngine_Component_c *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  ((UnityEngine_Localization_Components_LocalizeStringEvent_o *)__this_02[3].klass,
                   value_00);
        __this_01 = (UnityEngine_Component_o *)__this_02[2].fields.super.m_CachedPtr;
        if ((__this_01 != (UnityEngine_Component_o *)0x0) &&
           (pUVar4 = UnityEngine_Component__get_gameObject(__this_01),
           pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar4,true);
          if (((UnityEngine_Component_o *)__this_02[3].monitor != (UnityEngine_Component_o *)0x0) &&
             (pUVar4 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_02[3].monitor)
             , pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar4,false);
            if ((__this_02[4].klass != (UnityEngine_Component_c *)0x0) &&
               (pUVar4 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this_02[4].klass)
               , pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar4,false);
              if ((__this_02[2].klass != (UnityEngine_Component_c *)0x0) &&
                 (pUVar4 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this_02[2].klass), pUVar4 != (UnityEngine_GameObject_o *)0x0)
                 ) {
                UnityEngine_GameObject__SetActive(pUVar4,true);
                pUVar4 = UnityEngine_Component__get_gameObject(__this_02);
                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar4,true);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
DAT_180812d0d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x813880


void World_UI_GameInput__OnStartBugReport_Input
               (UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  Helpers_Events_Event_o *__this_00;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  __this_00 = World_UI_GameInput_TypeInfo->static_fields->BugReportStarted;
  if (__this_00 != (Helpers_Events_Event_o *)0x0) {
    if ((__this_00->fields).super.m_IsInvoking == false) {
      (__this_00->fields).super.m_IsInvoking = true;
      if ((__this_00->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_00);
      }
      if ((__this_00->fields).super.m_CachedListeners !=
          (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
        iVar2 = (((__this_00->fields).super.m_CachedListeners)->fields)._size;
        for (index = 0; index < iVar2; index = index + 1) {
          __this = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                   (__this_00->fields).super.m_CachedListeners;
          if (__this == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_20,__this,index,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
          (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                    (__this_00,UStack_20.fields.displayName,
                     (__this_00->klass->vtable)._4_InvokeImpl.method);
        }
        if (((__this_00->fields).super.m_SingleCallListeners !=
             (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
           (pSVar3 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)) {
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          length = (pSVar3->fields)._size;
          (pSVar3->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          (__this_00->fields).super.m_AreListenersDirty = true;
        }
      }
      if ((__this_00->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_00);
      }
      (__this_00->fields).super.m_IsInvoking = false;
    }
    else {
      UnityEngine_Debug__LogWarning
                (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea,(MethodInfo *)0x0
                );
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x813850


void World_UI_GameInput__OnScreenshotCheatPerformed_Input
               (World_UI_GameInput_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  char cVar3;
  System_Collections_IEnumerator_o *pSVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  pSVar4 = Marketing_MarketingContent__GenerateSnapshot();
  if (pSVar4 == (System_Collections_IEnumerator_o *)0x0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (World_UI_GameInput_o *)0x0) {
    UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
    if (UVar1.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(UVar1.m_CachedPtr);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
      if (UVar1.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(UVar1.m_CachedPtr,pSVar4);
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x813520


void World_UI_GameInput__OnPauseCheatPerformed_Input
               (World_UI_GameInput_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  QFSW_QC_QuantumConsole_o *exists;
  bool bVar1;
  System_Type_o *pSVar2;
  System_String_o *pSVar3;
  MethodInfo *method_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  exists = QFSW_QC_QuantumConsole_TypeInfo->static_fields->_Instance_k__BackingField;
  method_00 = (MethodInfo *)0x0;
  bVar1 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)exists);
  if ((bVar1) && (bVar1 = DebugGameOptions__GetValue((System_Exception_o *)0x0,method_00), bVar1)) {
    return;
  }
  fVar4 = UnityEngine_Time__get_timeScale();
  fVar6 = ABS(fVar4);
  if (ABS(fVar4) <= 0.0) {
    fVar6 = 0.0;
  }
  fVar5 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
  fVar7 = fVar6 * 1e-06;
  if (fVar6 * 1e-06 <= fVar5) {
    fVar7 = fVar5;
  }
  if (ABS(0.0 - fVar4) < fVar7) {
    pSVar2 = System_Object__GetType((Il2CppObject *)__this);
    pSVar3 = System_String__Format(_Str___0___Unpaused,(Il2CppObject *)pSVar2);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar3);
    UnityEngine_Time__set_timeScale(1.0);
    return;
  }
  pSVar2 = System_Object__GetType((Il2CppObject *)__this);
  pSVar3 = System_String__Format(_Str___0___Paused,(Il2CppObject *)pSVar2);
  UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar3);
  if (pcRam0000000184bf36e8 == (code *)0x0) {
    pcRam0000000184bf36e8 = (code *)FUN_18044fe30(&UNK_183ad2c48,0);
  }
                                          (*pcRam0000000184bf36e8)(0);
  return;
}


// RVA 0x813700


void World_UI_GameInput__OnPausePerformed(World_UI_GameInput_o *__this,MethodInfo *method)

{
  System_Type_o *pSVar1;
  System_String_o *message;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  
  fVar2 = UnityEngine_Time__get_timeScale();
  uVar6 = 0;
  fVar4 = ABS(fVar2);
  if (ABS(fVar2) <= 0.0) {
    fVar4 = 0.0;
  }
  fVar3 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
  fVar5 = fVar4 * 1e-06;
  if (fVar4 * 1e-06 <= fVar3) {
    fVar5 = fVar3;
  }
  if (ABS(0.0 - fVar2) < fVar5) {
    pSVar1 = System_Object__GetType((Il2CppObject *)__this);
    message = System_String__Format(_Str___0___Unpaused,(Il2CppObject *)pSVar1);
    uVar6 = 0x3f800000;
  }
  else {
    pSVar1 = System_Object__GetType((Il2CppObject *)__this);
    message = System_String__Format(_Str___0___Paused,(Il2CppObject *)pSVar1);
  }
  UnityEngine_Debug__LogWarning((Il2CppObject *)message);
  if (pcRam0000000184bf36e8 == (code *)0x0) {
    pcRam0000000184bf36e8 = (code *)FUN_18044fe30(&UNK_183ad2c48,0);
  }
                                          (*pcRam0000000184bf36e8)(uVar6);
  return;
}


// RVA 0x813230


void World_UI_GameInput__OnLoadingStateChanged(World_UI_GameInput_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o *pSVar1;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  Il2CppObject *instance;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_18;
  
  if (cRam0000000184bdf3f8 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_IsSpawned__);
    il2cpp_init_metadata(&GameFlow_GameFlowController_TypeInfo);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_get_Item__
                 );
    cRam0000000184bdf3f8 = '\x01';
  }
  UStackX_18.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<GameInput>_get_IsSpawned__);
  if (bVar3) {
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if (**(longlong **)(lVar4 + 0xb8) != 0) {
      if (*(longlong *)(**(longlong **)(lVar4 + 0xb8) + 0x28) == 0) {
        return;
      }
      if (GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField ==
          false) {
        if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_UI_GameInput_TypeInfo);
        }
        pSVar1 = World_UI_GameInput_TypeInfo->static_fields->_activePanelShortcutsUsers;
        if (pSVar1 != (System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o
                       *)0x0) {
          if ((pSVar1->fields)._size < 1) {
            return;
          }
          lVar4 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
          if ((lVar4 != 0) &&
             (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28) !=
              (UnityEngine_ParticleSystem_o *)0x0)) {
            UStackX_18.m_ParticleSystem =
                 (UnityEngine_ParticleSystem_o *)
                 UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                           (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28));
            bVar3 = UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__get_enabled
                              ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o
                                )&UStackX_18);
            if (bVar3) {
              return;
            }
            lVar4 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
            if ((lVar4 != 0) &&
               (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28) !=
                (UnityEngine_ParticleSystem_o *)0x0)) {
              UStackX_18.m_ParticleSystem =
                   (UnityEngine_ParticleSystem_o *)
                   UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                             (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28));
              UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__Enable
                        ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)
                         &UStackX_18);
              if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_UI_GameInput_TypeInfo);
              }
              __this_00 = (System_Collections_Generic_List_object__o *)
                          World_UI_GameInput_TypeInfo->static_fields->_activePanelShortcutsUsers;
              if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
                instance = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     (__this_00,(__this_00->fields)._size + -1,
                                      _Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_get_Item__
                                     );
                lVar4 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
                if ((lVar4 != 0) &&
                   (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28) !=
                    (UnityEngine_ParticleSystem_o *)0x0)) {
                  UStackX_18.m_ParticleSystem =
                       (UnityEngine_ParticleSystem_o *)
                       UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                                 (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28),(MethodInfo *)0x0
                                 );
                  UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__SetCallbacks
                            ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)
                             &UStackX_18,
                             (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o
                              *)instance);
                  return;
                }
              }
            }
          }
        }
      }
      else {
        lVar4 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
        if ((lVar4 != 0) &&
           (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28) != (UnityEngine_ParticleSystem_o *)0x0)
           ) {
          UStackX_18.m_ParticleSystem =
               (UnityEngine_ParticleSystem_o *)
               UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                         (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28));
          UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__Disable
                    ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)
                     &UStackX_18);
          lVar4 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
          if ((lVar4 != 0) &&
             (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28) !=
              (UnityEngine_ParticleSystem_o *)0x0)) {
            UStackX_18.m_ParticleSystem =
                 (UnityEngine_ParticleSystem_o *)
                 UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                           (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28));
            UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__SetCallbacks
                      ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)
                       &UStackX_18,
                       (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)0x0
                       );
            return;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x812290


int32_t World_UI_GameInput__GetDeviceType(MethodInfo *method)

{
  UnityEngine_InputSystem_Gamepad_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *__this_00;
  
  if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice != 0) {
    __this = UnityEngine_InputSystem_Gamepad_TypeInfo->static_fields->_current_k__BackingField;
    if (__this != (UnityEngine_InputSystem_Gamepad_o *)0x0) {
      __this_00 = UnityEngine_InputSystem_InputControl__get_name
                            ((UnityEngine_InputSystem_InputControl_o *)__this);
      if (__this_00 != (System_String_o *)0x0) {
        bVar2 = System_String__Contains(__this_00,_Str_dualshock,3);
        if (!bVar2) {
          bVar2 = System_String__Contains(__this_00,_Str_dualsense,3);
          if (!bVar2) {
            bVar2 = System_String__Contains(__this_00,_Str_playstation,3);
            return bVar2 + 1;
          }
        }
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  return 0;
}


// RVA 0x8138e0


void World_UI_GameInput__RegisterPanelShortcutsUser
               (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o
                *panelShortcutsUser,MethodInfo *method)

{
  System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o *pSVar1;
  UnityEngine_ParticleSystem_o *__this;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  if (cRam0000000184bdf3fa == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&
                  Method_ListExtensions_AddIfNotExists<UIDefaultInputActions_IPanelShortcutsActions>__
                 );
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_get_Count__
                 );
    cRam0000000184bdf3fa = '\x01';
  }
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (panelShortcutsUser !=
      (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)0x0) {
    if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_UI_GameInput_TypeInfo);
    }
    pSVar1 = World_UI_GameInput_TypeInfo->static_fields->_activePanelShortcutsUsers;
    bVar3 = ListExtensions__AddIfNotExists<object>
                      ((System_Collections_Generic_IList_T__o *)pSVar1,
                       (Il2CppObject *)panelShortcutsUser,
                       _Method_ListExtensions_AddIfNotExists<UIDefaultInputActions_IPanelShortcutsActions>__
                      );
    if (bVar3) {
      if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_GameInput_TypeInfo);
      }
      pSVar1 = World_UI_GameInput_TypeInfo->static_fields->_activePanelShortcutsUsers;
      if (pSVar1 == (System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o
                     *)0x0) goto code_r0x000180813a8b;
      if ((pSVar1->fields)._size == 1) {
        lVar4 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
        if ((lVar4 == 0) ||
           (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28) == (UnityEngine_ParticleSystem_o *)0x0)
           ) goto code_r0x000180813a8b;
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28));
        UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__Enable
                  ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)&UStackX_8
                   );
      }
    }
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((**(longlong **)(lVar4 + 0xb8) == 0) ||
       (__this = *(UnityEngine_ParticleSystem_o **)(**(longlong **)(lVar4 + 0xb8) + 0x28),
       __this == (UnityEngine_ParticleSystem_o *)0x0)) {
code_r0x000180813a8b:
      /*NullRef*/ THROW();
      return;
    }
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI(__this);
    UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)&UStackX_8,
               panelShortcutsUser);
  }
  return;
}


// RVA 0x814b20


void World_UI_GameInput__UnregisterPanelShortcutsUser
               (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o
                *panelShortcutsUser,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *pSVar1;
  System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  Il2CppObject *instance;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  if (cRam0000000184bdf3fb == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_IsSpawned__);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_get_Item__
                 );
    cRam0000000184bdf3fb = '\x01';
  }
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if ((panelShortcutsUser !=
       (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)0x0) &&
     (bVar4 = AMonoBehaviourSingleton<object>__get_IsSpawned
                        (_Method_AMonoBehaviourSingleton<GameInput>_get_IsSpawned__), bVar4)) {
    lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    if (lVar5 != 0) {
      if (*(longlong *)(lVar5 + 0x28) == 0) {
        return;
      }
      if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_GameInput_TypeInfo);
      }
      pSVar1 = (System_Collections_Generic_List_object__o *)
               World_UI_GameInput_TypeInfo->static_fields->_activePanelShortcutsUsers;
      if (pSVar1 != (System_Collections_Generic_List_object__o *)0x0) {
        bVar4 = System_Collections_Generic_List<object>__Remove
                          (pSVar1,(Il2CppObject *)panelShortcutsUser,
                           _Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_Remove__
                          );
        if (!bVar4) {
          return;
        }
        pSVar2 = World_UI_GameInput_TypeInfo->static_fields->_activePanelShortcutsUsers;
        if (pSVar2 != (System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o
                       *)0x0) {
          if ((pSVar2->fields)._size == 0) {
            lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
            if ((lVar5 != 0) &&
               (*(UnityEngine_ParticleSystem_o **)(lVar5 + 0x28) !=
                (UnityEngine_ParticleSystem_o *)0x0)) {
              UStackX_8.m_ParticleSystem =
                   (UnityEngine_ParticleSystem_o *)
                   UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                             (*(UnityEngine_ParticleSystem_o **)(lVar5 + 0x28));
              UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__Disable
                        ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)
                         &UStackX_8);
              lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
              if ((lVar5 != 0) &&
                 (*(UnityEngine_ParticleSystem_o **)(lVar5 + 0x28) !=
                  (UnityEngine_ParticleSystem_o *)0x0)) {
                UStackX_8.m_ParticleSystem =
                     (UnityEngine_ParticleSystem_o *)
                     UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                               (*(UnityEngine_ParticleSystem_o **)(lVar5 + 0x28));
                UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__SetCallbacks
                          ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)
                           &UStackX_8,
                           (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *
                           )0x0);
                return;
              }
            }
          }
          else {
            pSVar1 = (System_Collections_Generic_List_object__o *)
                     World_UI_GameInput_TypeInfo->static_fields->_activePanelShortcutsUsers;
            if (pSVar1 != (System_Collections_Generic_List_object__o *)0x0) {
              instance = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   (pSVar1,(pSVar1->fields)._size + -1,
                                    _Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_get_Item__
                                   );
              lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
              if ((lVar5 != 0) &&
                 (*(UnityEngine_ParticleSystem_o **)(lVar5 + 0x28) !=
                  (UnityEngine_ParticleSystem_o *)0x0)) {
                UStackX_8.m_ParticleSystem =
                     (UnityEngine_ParticleSystem_o *)
                     UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                               (*(UnityEngine_ParticleSystem_o **)(lVar5 + 0x28));
                UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__SetCallbacks
                          ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)
                           &UStackX_8,
                           (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *
                           )instance);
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
  return;
}


// RVA 0x815140


bool World_UI_GameInput__get_HasAnyOverridesToApply(World_UI_GameInput_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_InputAction__string____o *__this_00;
  code *pcVar1;
  undefined1 uVar2;
  int32_t iVar3;
  
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  __this_00 = World_UI_GameInput_TypeInfo->static_fields->RequestedRebindings;
  if (__this_00 != (System_Collections_Generic_Dictionary_InputAction__string____o *)0x0) {
    iVar3 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       _Method_System_Collections_Generic_Dictionary<InputAction__string__>_get_Count__
                      );
    return 0 < iVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x8140e0


void World_UI_GameInput__StartRebind
               (System_String_o *actionName,int32_t bindingIndex,bool isGameplayAction,
               bool shouldPreventCrtiticalUiNavigationBindings,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *__this;
  code *pcVar1;
  longlong lVar2;
  UnityEngine_InputSystem_InputAction_o *__this_00;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *pUVar3;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_01;
  UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation_o *__this_02;
  System_Action_InputActionRebindingExtensions_RebindingOperation__o *pSVar4;
  Il2CppObject *arg1;
  System_String_o *message;
  MoreMountains_TopDownEngine_TopDownEngineInputActions_o *pMVar5;
  int32_t aiStackX_18 [4];
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o UStack_38;
  
  if (cRam0000000184bdf3fd == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Count__)
    ;
    il2cpp_init_metadata(&Str_Couldn_t_find_action___0__or_binding___1_);
    cRam0000000184bdf3fd = '\x01';
  }
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
  if (isGameplayAction) {
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    if (**(longlong **)(lVar2 + 0xb8) == 0) goto code_r0x00018081441c;
    pMVar5 = MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields->
             _GameplayActions_k__BackingField;
  }
  else {
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    if (**(longlong **)(lVar2 + 0xb8) == 0) goto code_r0x00018081441c;
    pMVar5 = *(MoreMountains_TopDownEngine_TopDownEngineInputActions_o **)
              (**(longlong **)(lVar2 + 0xb8) + 0x28);
  }
  if ((pMVar5 == (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *)0x0) ||
     (__this = (pMVar5->fields)._asset_k__BackingField,
     __this == (UnityEngine_InputSystem_InputActionAsset_o *)0x0)) goto code_r0x00018081441c;
  __this_00 = UnityEngine_InputSystem_InputActionAsset__FindAction
                        (__this,actionName,false);
  if (__this_00 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    pUVar3 = UnityEngine_InputSystem_InputAction__get_bindings
                       (&UStack_38,__this_00);
    if (bindingIndex < (pUVar3->fields).m_Length) {
      __this_01 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                  func_0x00018044fd60(World_UI_GameInput_<>c__DisplayClass52_0_TypeInfo);
      ExampleSceneManagerController_<>c___ctor(__this_01);
      if (__this_01 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
        *(bool *)&(__this_01->fields).m_Current = shouldPreventCrtiticalUiNavigationBindings;
        __this_01[1].klass = (Unity_Services_Core_Environments_Internal_Environments_c *)__this_00;
        func_0x00018044ee10(__this_01 + 1);
        *(int32_t *)&__this_01[1].monitor = bindingIndex;
        if ((__this_01[1].klass != (Unity_Services_Core_Environments_Internal_Environments_c *)0x0)
           && (-1 < bindingIndex)) {
          UnityEngine_InputSystem_InputAction__Disable
                    ((UnityEngine_InputSystem_InputAction_o *)__this_01[1].klass);
          __this_02 = UnityEngine_InputSystem_InputActionRebindingExtensions__PerformInteractiveRebinding
                                ((UnityEngine_InputSystem_InputAction_o *)__this_01[1].klass,
                                 *(int32_t *)&__this_01[1].monitor);
          pSVar4 = (System_Action_InputActionRebindingExtensions_RebindingOperation__o *)
                   func_0x00018044fd60(
                                      System_Action<InputActionRebindingExtensions_RebindingOperation>_TypeInfo
                                      );
          System_Action<object>___ctor();
          if (__this_02 ==
              (UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation_o *)0x0)
          goto code_r0x00018081441c;
          UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation__OnPotentialMatch
                    (__this_02,pSVar4);
          pSVar4 = (System_Action_InputActionRebindingExtensions_RebindingOperation__o *)
                   func_0x00018044fd60(
                                      System_Action<InputActionRebindingExtensions_RebindingOperation>_TypeInfo
                                      );
          System_Action<object>___ctor();
          UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation__OnComplete
                    (__this_02,pSVar4);
          pSVar4 = (System_Action_InputActionRebindingExtensions_RebindingOperation__o *)
                   func_0x00018044fd60(
                                      System_Action<InputActionRebindingExtensions_RebindingOperation>_TypeInfo
                                      );
          System_Action<object>___ctor();
          UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation__OnCancel
                    (__this_02,pSVar4);
          UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation__Start
                    (__this_02);
        }
        return;
      }
code_r0x00018081441c:
      /*NullRef*/ THROW();
      return;
    }
  }
  aiStackX_18[0] = bindingIndex;
  arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
  message = System_String__Format
                      (_Str_Couldn_t_find_action___0__or_binding___1_,(Il2CppObject *)__this_00,arg1
                       );
  UnityEngine_Debug__Log((Il2CppObject *)message);
  return;
}


// RVA 0x811a50


void World_UI_GameInput__DoRebind
               (UnityEngine_InputSystem_InputAction_o *actionToRebind,int32_t bindingIndex,
               bool shouldPreventCriticallUiNavigationBindings,MethodInfo *method)

{
  code *pcVar1;
  Unity_Services_Core_Environments_Internal_Environments_o *__this;
  UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation_o *__this_00;
  System_Action_InputActionRebindingExtensions_RebindingOperation__o *pSVar2;
  
  __this = (Unity_Services_Core_Environments_Internal_Environments_o *)
           func_0x00018044fd60(World_UI_GameInput_<>c__DisplayClass52_0_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this);
  if (__this != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    *(bool *)&this->m_Current = shouldPreventCriticallUiNavigationBindings;
    __this[1].klass = (Unity_Services_Core_Environments_Internal_Environments_c *)actionToRebind;
    func_0x00018044ee10(__this + 1);
    *(int32_t *)&__this[1].monitor = bindingIndex;
    if ((__this[1].klass != (Unity_Services_Core_Environments_Internal_Environments_c *)0x0) &&
       (-1 < bindingIndex)) {
      UnityEngine_InputSystem_InputAction__Disable
                ((UnityEngine_InputSystem_InputAction_o *)__this[1].klass);
      __this_00 = UnityEngine_InputSystem_InputActionRebindingExtensions__PerformInteractiveRebinding
                            ((UnityEngine_InputSystem_InputAction_o *)__this[1].klass,
                             *(int32_t *)&__this[1].monitor);
      pSVar2 = (System_Action_InputActionRebindingExtensions_RebindingOperation__o *)
               func_0x00018044fd60(
                                  System_Action<InputActionRebindingExtensions_RebindingOperation>_TypeInfo
                                  );
      System_Action<object>___ctor();
      if (__this_00 ==
          (UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation_o *)0x0)
      goto code_r0x000180811bc9;
      UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation__OnPotentialMatch
                (__this_00,pSVar2);
      pSVar2 = (System_Action_InputActionRebindingExtensions_RebindingOperation__o *)
               func_0x00018044fd60(
                                  System_Action<InputActionRebindingExtensions_RebindingOperation>_TypeInfo
                                  );
      System_Action<object>___ctor();
      UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation__OnComplete
                (__this_00,pSVar2);
      pSVar2 = (System_Action_InputActionRebindingExtensions_RebindingOperation__o *)
               func_0x00018044fd60(
                                  System_Action<InputActionRebindingExtensions_RebindingOperation>_TypeInfo
                                  );
      System_Action<object>___ctor();
      UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation__OnCancel
                (__this_00,pSVar2);
      UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation__Start
                (__this_00);
    }
    return;
  }
code_r0x000180811bc9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x812d20


bool World_UI_GameInput__IsExcluded
               (World_UI_GameInput_o *__this,System_String_o *path,
               bool shouldPreventCrtiticalUiNavigationBindings,MethodInfo *method)

{
  World_UI_Rebinding_ExcludedBindingsHolder_o *pWVar1;
  System_Collections_Generic_List_string__o *pSVar2;
  code *pcVar3;
  System_String_o *pSVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  
  pWVar1 = this->_excludedBindingsHolder;
  if (pWVar1 != (World_UI_Rebinding_ExcludedBindingsHolder_o *)0x0) {
    pSVar2 = (pWVar1->fields)._excludedKeyPaths;
    iVar8 = 0;
    if (pSVar2 != (System_Collections_Generic_List_string__o *)0x0) {
      for (; iVar7 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<string>_TypeInfo
                                   ,pSVar2), iVar8 < iVar7; iVar8 = iVar8 + 1) {
        pSVar4 = (System_String_o *)
                 FUN_180004190(0,System_Collections_Generic_IReadOnlyList<string>_TypeInfo,pSVar2);
        if (path == (System_String_o *)0x0) goto code_r0x000180812e6b;
        bVar5 = System_String__Contains(path,pSVar4,3);
        if (bVar5) {
          return true;
        }
      }
      if (!shouldPreventCrtiticalUiNavigationBindings) {
        return false;
      }
      pWVar1 = this->_excludedBindingsHolder;
      if (pWVar1 != (World_UI_Rebinding_ExcludedBindingsHolder_o *)0x0) {
        pSVar2 = (pWVar1->fields)._criticalUiNavigationExcludedKeyPaths;
        iVar8 = 0;
        if (pSVar2 != (System_Collections_Generic_List_string__o *)0x0) {
          while( true ) {
            iVar7 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<string>_TypeInfo,
                                  pSVar2);
            if (iVar7 <= iVar8) {
              return false;
            }
            pSVar4 = (System_String_o *)
                     FUN_180004190(0,System_Collections_Generic_IReadOnlyList<string>_TypeInfo,
                                   pSVar2);
            if (path == (System_String_o *)0x0) break;
            bVar5 = System_String__Contains(path,pSVar4,3);
            if (bVar5) {
              return true;
            }
            iVar8 = iVar8 + 1;
          }
        }
      }
    }
  }
code_r0x000180812e6b:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x811e00


int32_t World_UI_GameInput__GetBindingDisplayType
                  (System_String_o *actionName,int32_t bindingIndex,bool isGameplayAction,
                  UnityEngine_Sprite_o **sprite,System_String_o **displayNameToUseIfNoSpriteExists,
                  MethodInfo *method)

{
  World_UI_GameInputSpriteMappingHolder_o *__this;
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int32_t iVar4;
  System_String_o *__this_00;
  System_String_o *__this_01;
  GlobalGameDataHolder_o *pGVar5;
  System_String_o *pSVar6;
  
  bVar2 = World_UI_GameInput__TryGetBindingDisplayName
                    (actionName,bindingIndex,isGameplayAction,displayNameToUseIfNoSpriteExists);
  __this_00 = World_UI_GameInput__GetBindingPath
                        (actionName,bindingIndex,isGameplayAction);
  pSVar6 = __this_00;
  if (bVar2) {
    if (__this_00 == (System_String_o *)0x0) goto code_r0x000180812056;
    bVar3 = System_String__StartsWith(__this_00,_Str_<Keyboard>_);
    if (bVar3) {
      __this_01 = System_String__Concat
                            (_Str_<Keyboard>_,*displayNameToUseIfNoSpriteExists);
      if (__this_01 == (System_String_o *)0x0) goto code_r0x000180812056;
      bVar3 = System_String__Equals(__this_01,__this_00,5);
      if (!bVar3) {
        if (*displayNameToUseIfNoSpriteExists == (System_String_o *)0x0) goto code_r0x000180812056;
        pSVar6 = __this_01;
        if (1 < ((*displayNameToUseIfNoSpriteExists)->fields)._stringLength) {
          pSVar6 = UnityEngine_InputSystem_InputControlPath__ToHumanReadableString
                             (__this_00,2,(UnityEngine_InputSystem_InputControl_o *)0x0);
          if ((pSVar6 == (System_String_o *)0x0) ||
             (pSVar6 = System_String__Trim(pSVar6),
             pSVar6 == (System_String_o *)0x0)) goto code_r0x000180812056;
          pSVar6 = System_String__Replace(pSVar6,_Str__,_Str_);
          pSVar6 = System_String__Concat(_Str_<Keyboard>_,pSVar6);
        }
      }
    }
  }
  pGVar5 = GlobalGameDataHolder__get_Instance();
  if ((pGVar5 != (GlobalGameDataHolder_o *)0x0) &&
     (__this = (pGVar5->fields)._gameInputSpriteMappingHolder,
     __this != (World_UI_GameInputSpriteMappingHolder_o *)0x0)) {
    bVar3 = World_UI_GameInputSpriteMappingHolder__TryGetInputSprite
                      (__this,pSVar6,sprite);
    if (bVar3) {
      x = (UnityEngine_Object_o *)*sprite;
      bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        if (*sprite != (UnityEngine_Sprite_o *)0x0) {
          pSVar6 = (System_String_o *)func_0x00018347d990(*sprite,0);
          *displayNameToUseIfNoSpriteExists = pSVar6;
          func_0x00018044ee10(displayNameToUseIfNoSpriteExists,pSVar6);
          return 1;
        }
        goto code_r0x000180812056;
      }
    }
    if (bVar2) {
      return 2;
    }
    *displayNameToUseIfNoSpriteExists = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
    func_0x00018044ee10(displayNameToUseIfNoSpriteExists);
    return 0;
  }
code_r0x000180812056:
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x814700


bool World_UI_GameInput__TryGetBindingDisplayName
               (System_String_o *actionName,int32_t bindingIndex,bool isGameplayAction,
               System_String_o **displayName,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *__this;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  longlong lVar4;
  UnityEngine_InputSystem_InputAction_o *__this_00;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *pUVar5;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__Fields *pUVar6;
  UnityEngine_InputSystem_InputBinding_o *pUVar7;
  System_String_o *pSVar8;
  int index;
  MoreMountains_TopDownEngine_TopDownEngineInputActions_o *pMVar9;
  int iVar10;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__Fields UStack_188;
  UnityEngine_InputSystem_InputBinding_o UStack_178;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_Touch__o UStack_118;
  UnityEngine_InputSystem_InputBinding_o UStack_108;
  UnityEngine_InputSystem_InputBinding_o UStack_a8;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o UStack_48;
  UnityEngine_InputSystem_EnhancedTouch_Touch_o UStack_38;
  
  if (cRam0000000184bdf401 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>_get_Item__
                 );
    cRam0000000184bdf401 = '\x01';
  }
  UStack_118.fields.m_Array = (UnityEngine_InputSystem_EnhancedTouch_Touch_array *)0x0;
  UStack_118.fields.m_StartIndex = 0;
  UStack_118.fields.m_Length = 0;
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
  if (isGameplayAction) {
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if (**(longlong **)(lVar4 + 0xb8) == 0) goto DAT_180814b05;
    pMVar9 = MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields->
             _GameplayActions_k__BackingField;
  }
  else {
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if (**(longlong **)(lVar4 + 0xb8) == 0) goto DAT_180814b05;
    pMVar9 = *(MoreMountains_TopDownEngine_TopDownEngineInputActions_o **)
              (**(longlong **)(lVar4 + 0xb8) + 0x28);
  }
  if ((pMVar9 != (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *)0x0) &&
     (__this = (pMVar9->fields)._asset_k__BackingField,
     __this != (UnityEngine_InputSystem_InputActionAsset_o *)0x0)) {
    __this_00 = UnityEngine_InputSystem_InputActionAsset__FindAction
                          (__this,actionName,false);
    pUVar5 = UnityEngine_InputSystem_InputActionAsset__get_controlSchemes
                       ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *)
                        &UStack_188,__this);
    UStack_118.fields.m_Array =
         (UnityEngine_InputSystem_EnhancedTouch_Touch_array *)(pUVar5->fields).m_Array;
    UStack_118.fields.m_StartIndex = (pUVar5->fields).m_StartIndex;
    UStack_118.fields.m_Length = (pUVar5->fields).m_Length;
    UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>__get_Item
              (&UStack_38,&UStack_118,World_UI_GameInput_TypeInfo->static_fields->__activeDevice,
               _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>_get_Item__
              );
    if (cRam0000000184bdf402 == '\0') {
      il2cpp_init_metadata(&
                    Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Count__
                   );
      il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__
                   );
      cRam0000000184bdf402 = '\x01';
    }
    UStack_178.fields.m_OverrideProcessors = (System_String_o *)0x0;
    UStack_a8.fields.m_OverrideProcessors = (System_String_o *)0x0;
    UStack_188 = (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__Fields)ZEXT816(0);
    UStack_178.fields.m_Name = (System_String_o *)0x0;
    UStack_178.fields.m_Id = (System_String_o *)0x0;
    UStack_178.fields.m_Path = (System_String_o *)0x0;
    UStack_178.fields.m_Interactions = (System_String_o *)0x0;
    UStack_178.fields.m_Processors = (System_String_o *)0x0;
    UStack_178.fields.m_Groups = (System_String_o *)0x0;
    UStack_178.fields.m_Action = (System_String_o *)0x0;
    UStack_178.fields.m_Flags = 0;
    UStack_178.fields._60_4_ = 0;
    UStack_178.fields.m_OverridePath = (System_String_o *)0x0;
    UStack_178.fields.m_OverrideInteractions = (System_String_o *)0x0;
    UStack_a8.fields.m_Name = (System_String_o *)0x0;
    UStack_a8.fields.m_Id = (System_String_o *)0x0;
    UStack_a8.fields.m_Path = (System_String_o *)0x0;
    UStack_a8.fields.m_Interactions = (System_String_o *)0x0;
    UStack_a8.fields.m_Processors = (System_String_o *)0x0;
    UStack_a8.fields.m_Groups = (System_String_o *)0x0;
    UStack_a8.fields.m_Action = (System_String_o *)0x0;
    UStack_a8.fields.m_Flags = 0;
    UStack_a8.fields._60_4_ = 0;
    UStack_a8.fields.m_OverridePath = (System_String_o *)0x0;
    UStack_a8.fields.m_OverrideInteractions = (System_String_o *)0x0;
    if (__this_00 == (UnityEngine_InputSystem_InputAction_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    pUVar6 = &UnityEngine_InputSystem_InputAction__get_bindings
                        (&UStack_48,__this_00)->fields;
    UStack_188 = *pUVar6;
    iVar10 = UStack_188.m_Length;
    if (iVar10 != 0 && -1 < UStack_188._8_8_) {
      index = 0;
      do {
        pUVar6 = &UnityEngine_InputSystem_InputAction__get_bindings
                            (&UStack_48,__this_00)->fields;
        UStack_188 = *pUVar6;
        UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>__get_Item
                  (&UStack_108,
                   (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *)&UStack_188,
                   index,
                   _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__)
        ;
        UStack_178.fields.m_Name = UStack_108.fields.m_Name;
        UStack_178.fields.m_Id = UStack_108.fields.m_Id;
        UStack_178.fields.m_Path = UStack_108.fields.m_Path;
        UStack_178.fields.m_Interactions = UStack_108.fields.m_Interactions;
        UStack_178.fields.m_Processors = UStack_108.fields.m_Processors;
        UStack_178.fields.m_Groups = UStack_108.fields.m_Groups;
        UStack_178.fields.m_Action = UStack_108.fields.m_Action;
        UStack_178.fields.m_Flags = UStack_108.fields.m_Flags;
        UStack_178.fields._60_4_ = UStack_108.fields._60_4_;
        UStack_178.fields.m_OverridePath = UStack_108.fields.m_OverridePath;
        UStack_178.fields.m_OverrideInteractions = UStack_108.fields.m_OverrideInteractions;
        UStack_178.fields.m_OverrideProcessors = UStack_108.fields.m_OverrideProcessors;
        pUVar7 = UnityEngine_InputSystem_InputBinding__MaskByGroup
                           (&UStack_108,(System_String_o *)UStack_38.fields.m_Finger);
        UStack_a8.fields.m_Name = (pUVar7->fields).m_Name;
        UStack_a8.fields.m_Id = (pUVar7->fields).m_Id;
        UStack_a8.fields.m_Path = (pUVar7->fields).m_Path;
        UStack_a8.fields.m_Interactions = (pUVar7->fields).m_Interactions;
        UStack_a8.fields.m_Processors = (pUVar7->fields).m_Processors;
        UStack_a8.fields.m_Groups = (pUVar7->fields).m_Groups;
        UStack_a8.fields.m_Action = (pUVar7->fields).m_Action;
        UStack_a8.fields.m_Flags = (pUVar7->fields).m_Flags;
        UStack_a8.fields._60_4_ = *(undefined4 *)&(pUVar7->fields).field_0x3c;
        UStack_a8.fields.m_OverridePath = (pUVar7->fields).m_OverridePath;
        UStack_a8.fields.m_OverrideInteractions = (pUVar7->fields).m_OverrideInteractions;
        UStack_a8.fields.m_OverrideProcessors = (pUVar7->fields).m_OverrideProcessors;
        UStack_108.fields.m_Name = UStack_178.fields.m_Name;
        UStack_108.fields.m_Id = UStack_178.fields.m_Id;
        UStack_108.fields.m_Path = UStack_178.fields.m_Path;
        UStack_108.fields.m_Interactions = UStack_178.fields.m_Interactions;
        UStack_108.fields.m_Processors = UStack_178.fields.m_Processors;
        UStack_108.fields.m_Groups = UStack_178.fields.m_Groups;
        UStack_108.fields.m_Action = UStack_178.fields.m_Action;
        UStack_108.fields.m_Flags = UStack_178.fields.m_Flags;
        UStack_108.fields._60_4_ = UStack_178.fields._60_4_;
        UStack_108.fields.m_OverridePath = UStack_178.fields.m_OverridePath;
        UStack_108.fields.m_OverrideInteractions = UStack_178.fields.m_OverrideInteractions;
        UStack_108.fields.m_OverrideProcessors = UStack_178.fields.m_OverrideProcessors;
        bVar2 = UnityEngine_InputSystem_InputBinding__Matches
                          (&UStack_a8,&UStack_108);
        if (bVar2) {
          bVar2 = UnityEngine_InputSystem_InputBinding__get_isComposite
                            (&UStack_178);
          if (!bVar2) {
            pSVar8 = UnityEngine_InputSystem_InputActionRebindingExtensions__GetBindingDisplayString
                               (__this_00,bindingIndex,4);
            goto code_r0x000180814aac;
          }
        }
        index = index + 1;
      } while (index < iVar10);
    }
    pSVar8 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
code_r0x000180814aac:
    *displayName = pSVar8;
    func_0x00018044ee10(displayName);
    bVar2 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                      (*displayName);
    return !bVar2;
  }
DAT_180814b05:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x811bd0


System_String_o *
World_UI_GameInput__GetBindingDisplayString
          (System_String_o *scheme,UnityEngine_InputSystem_InputAction_o *action,
          int32_t bindingIndex,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__Fields *pUVar3;
  UnityEngine_InputSystem_InputBinding_o *pUVar4;
  System_String_o *pSVar5;
  int index;
  int iVar6;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__Fields UStack_158;
  UnityEngine_InputSystem_InputBinding_o UStack_148;
  UnityEngine_InputSystem_InputBinding_o UStack_e8;
  UnityEngine_InputSystem_InputBinding_o UStack_88;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o UStack_28;
  
  if (cRam0000000184bdf402 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__);
    cRam0000000184bdf402 = '\x01';
  }
  UStack_148.fields.m_OverrideProcessors = (System_String_o *)0x0;
  UStack_88.fields.m_OverrideProcessors = (System_String_o *)0x0;
  UStack_158 = (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__Fields)ZEXT816(0);
  UStack_148.fields.m_Name = (System_String_o *)0x0;
  UStack_148.fields.m_Id = (System_String_o *)0x0;
  UStack_148.fields.m_Path = (System_String_o *)0x0;
  UStack_148.fields.m_Interactions = (System_String_o *)0x0;
  UStack_148.fields.m_Processors = (System_String_o *)0x0;
  UStack_148.fields.m_Groups = (System_String_o *)0x0;
  UStack_148.fields.m_Action = (System_String_o *)0x0;
  UStack_148.fields.m_Flags = 0;
  UStack_148.fields._60_4_ = 0;
  UStack_148.fields.m_OverridePath = (System_String_o *)0x0;
  UStack_148.fields.m_OverrideInteractions = (System_String_o *)0x0;
  UStack_88.fields.m_Name = (System_String_o *)0x0;
  UStack_88.fields.m_Id = (System_String_o *)0x0;
  UStack_88.fields.m_Path = (System_String_o *)0x0;
  UStack_88.fields.m_Interactions = (System_String_o *)0x0;
  UStack_88.fields.m_Processors = (System_String_o *)0x0;
  UStack_88.fields.m_Groups = (System_String_o *)0x0;
  UStack_88.fields.m_Action = (System_String_o *)0x0;
  UStack_88.fields.m_Flags = 0;
  UStack_88.fields._60_4_ = 0;
  UStack_88.fields.m_OverridePath = (System_String_o *)0x0;
  UStack_88.fields.m_OverrideInteractions = (System_String_o *)0x0;
  if (action != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    pUVar3 = &UnityEngine_InputSystem_InputAction__get_bindings(&UStack_28,action)
              ->fields;
    index = 0;
    UStack_158 = *pUVar3;
    iVar6 = UStack_158.m_Length;
    if (iVar6 != 0 && -1 < UStack_158._8_8_) {
      do {
        pUVar3 = &UnityEngine_InputSystem_InputAction__get_bindings
                            (&UStack_28,action)->fields;
        UStack_158 = *pUVar3;
        UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>__get_Item
                  (&UStack_e8,
                   (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *)&UStack_158,
                   index,
                   _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__)
        ;
        UStack_148.fields.m_Name = UStack_e8.fields.m_Name;
        UStack_148.fields.m_Id = UStack_e8.fields.m_Id;
        UStack_148.fields.m_Path = UStack_e8.fields.m_Path;
        UStack_148.fields.m_Interactions = UStack_e8.fields.m_Interactions;
        UStack_148.fields.m_Processors = UStack_e8.fields.m_Processors;
        UStack_148.fields.m_Groups = UStack_e8.fields.m_Groups;
        UStack_148.fields.m_Action = UStack_e8.fields.m_Action;
        UStack_148.fields.m_Flags = UStack_e8.fields.m_Flags;
        UStack_148.fields._60_4_ = UStack_e8.fields._60_4_;
        UStack_148.fields.m_OverridePath = UStack_e8.fields.m_OverridePath;
        UStack_148.fields.m_OverrideInteractions = UStack_e8.fields.m_OverrideInteractions;
        UStack_148.fields.m_OverrideProcessors = UStack_e8.fields.m_OverrideProcessors;
        pUVar4 = UnityEngine_InputSystem_InputBinding__MaskByGroup
                           (&UStack_e8,scheme);
        UStack_88.fields.m_Name = (pUVar4->fields).m_Name;
        UStack_88.fields.m_Id = (pUVar4->fields).m_Id;
        UStack_88.fields.m_Path = (pUVar4->fields).m_Path;
        UStack_88.fields.m_Interactions = (pUVar4->fields).m_Interactions;
        UStack_88.fields.m_Processors = (pUVar4->fields).m_Processors;
        UStack_88.fields.m_Groups = (pUVar4->fields).m_Groups;
        UStack_88.fields.m_Action = (pUVar4->fields).m_Action;
        UStack_88.fields.m_Flags = (pUVar4->fields).m_Flags;
        UStack_88.fields._60_4_ = *(undefined4 *)&(pUVar4->fields).field_0x3c;
        UStack_88.fields.m_OverridePath = (pUVar4->fields).m_OverridePath;
        UStack_88.fields.m_OverrideInteractions = (pUVar4->fields).m_OverrideInteractions;
        UStack_88.fields.m_OverrideProcessors = (pUVar4->fields).m_OverrideProcessors;
        UStack_e8.fields.m_Name = UStack_148.fields.m_Name;
        UStack_e8.fields.m_Id = UStack_148.fields.m_Id;
        UStack_e8.fields.m_Path = UStack_148.fields.m_Path;
        UStack_e8.fields.m_Interactions = UStack_148.fields.m_Interactions;
        UStack_e8.fields.m_Processors = UStack_148.fields.m_Processors;
        UStack_e8.fields.m_Groups = UStack_148.fields.m_Groups;
        UStack_e8.fields.m_Action = UStack_148.fields.m_Action;
        UStack_e8.fields.m_Flags = UStack_148.fields.m_Flags;
        UStack_e8.fields._60_4_ = UStack_148.fields._60_4_;
        UStack_e8.fields.m_OverridePath = UStack_148.fields.m_OverridePath;
        UStack_e8.fields.m_OverrideInteractions = UStack_148.fields.m_OverrideInteractions;
        UStack_e8.fields.m_OverrideProcessors = UStack_148.fields.m_OverrideProcessors;
        bVar2 = UnityEngine_InputSystem_InputBinding__Matches
                          (&UStack_88,&UStack_e8);
        if ((bVar2) &&
           (bVar2 = UnityEngine_InputSystem_InputBinding__get_isComposite
                              (&UStack_148), !bVar2)) {
          pSVar5 = UnityEngine_InputSystem_InputActionRebindingExtensions__GetBindingDisplayString
                             (action,bindingIndex,4);
          return pSVar5;
        }
        index = index + 1;
      } while (index < iVar6);
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar1)();
  return pSVar5;
}


// RVA 0x812060


System_String_o *
World_UI_GameInput__GetBindingPath
          (System_String_o *actionName,int32_t bindingIndex,bool isGameplayAction,MethodInfo *method
          )

{
  UnityEngine_InputSystem_InputActionAsset_o *__this;
  code *pcVar1;
  longlong lVar2;
  UnityEngine_InputSystem_InputAction_o *__this_00;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *pUVar3;
  System_String_o *pSVar4;
  MoreMountains_TopDownEngine_TopDownEngineInputActions_o *pMVar5;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o UStack_108;
  UnityEngine_InputSystem_InputBinding_o UStack_f8;
  UnityEngine_InputSystem_InputBinding_o UStack_98;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o aUStack_40 [2];
  
  UStack_f8.fields.m_Name = (System_String_o *)0x0;
  UStack_f8.fields.m_Id = (System_String_o *)0x0;
  UStack_f8.fields.m_OverrideProcessors = (System_String_o *)0x0;
  UStack_f8.fields.m_Path = (System_String_o *)0x0;
  UStack_f8.fields.m_Interactions = (System_String_o *)0x0;
  UStack_f8.fields.m_Processors = (System_String_o *)0x0;
  UStack_f8.fields.m_Groups = (System_String_o *)0x0;
  UStack_f8.fields.m_Action = (System_String_o *)0x0;
  UStack_f8.fields.m_Flags = 0;
  UStack_f8.fields._60_4_ = 0;
  UStack_f8.fields.m_OverridePath = (System_String_o *)0x0;
  UStack_f8.fields.m_OverrideInteractions = (System_String_o *)0x0;
  UStack_108.fields.m_Array = (UnityEngine_InputSystem_InputBinding_array *)0x0;
  UStack_108.fields.m_StartIndex = 0;
  UStack_108.fields.m_Length = 0;
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
  if (isGameplayAction) {
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    if (**(longlong **)(lVar2 + 0xb8) == 0) goto code_r0x000180812289;
    pMVar5 = MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields->
             _GameplayActions_k__BackingField;
  }
  else {
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    if (**(longlong **)(lVar2 + 0xb8) == 0) goto code_r0x000180812289;
    pMVar5 = *(MoreMountains_TopDownEngine_TopDownEngineInputActions_o **)
              (**(longlong **)(lVar2 + 0xb8) + 0x28);
  }
  if ((pMVar5 != (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *)0x0) &&
     (__this = (pMVar5->fields)._asset_k__BackingField,
     __this != (UnityEngine_InputSystem_InputActionAsset_o *)0x0)) {
    __this_00 = UnityEngine_InputSystem_InputActionAsset__FindAction
                          (__this,actionName,false);
    if (__this_00 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      pUVar3 = UnityEngine_InputSystem_InputAction__get_bindings
                         (aUStack_40,__this_00);
      UStack_108.fields.m_Array = (pUVar3->fields).m_Array;
      UStack_108.fields.m_StartIndex = (pUVar3->fields).m_StartIndex;
      UStack_108.fields.m_Length = (pUVar3->fields).m_Length;
      UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>__get_Item
                (&UStack_98,&UStack_108,bindingIndex,
                 _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__);
      UStack_f8.fields.m_Name = UStack_98.fields.m_Name;
      UStack_f8.fields.m_Id = UStack_98.fields.m_Id;
      UStack_f8.fields.m_Path = UStack_98.fields.m_Path;
      UStack_f8.fields.m_Interactions = UStack_98.fields.m_Interactions;
      UStack_f8.fields.m_Processors = UStack_98.fields.m_Processors;
      UStack_f8.fields.m_Groups = UStack_98.fields.m_Groups;
      UStack_f8.fields.m_Action = UStack_98.fields.m_Action;
      UStack_f8.fields.m_Flags = UStack_98.fields.m_Flags;
      UStack_f8.fields._60_4_ = UStack_98.fields._60_4_;
      UStack_f8.fields.m_OverridePath = UStack_98.fields.m_OverridePath;
      UStack_f8.fields.m_OverrideInteractions = UStack_98.fields.m_OverrideInteractions;
      UStack_f8.fields.m_OverrideProcessors = UStack_98.fields.m_OverrideProcessors;
      pSVar4 = UnityEngine_InputSystem_InputBinding__get_effectivePath(&UStack_f8)
      ;
      lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_18044d630(lVar2);
      }
      lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_18044d630(lVar2);
      }
      if ((World_UI_GameInput_o *)**(undefined8 **)(lVar2 + 0xb8) != (World_UI_GameInput_o *)0x0) {
        pSVar4 = World_UI_GameInput__CheckForOverridePath
                           ((World_UI_GameInput_o *)**(undefined8 **)(lVar2 + 0xb8),pSVar4);
        return pSVar4;
      }
    }
  }
code_r0x000180812289:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}


// RVA 0x810c50


System_String_o *
World_UI_GameInput__CheckForOverridePath
          (World_UI_GameInput_o *__this,System_String_o *path,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  
  bVar2 = System_String__IsNullOrWhiteSpace(path);
  if (bVar2) {
    return path;
  }
  if (path == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar1)();
    return pSVar3;
  }
  bVar2 = System_String__Contains(path,_Str_rightTrigger,3);
  if (!bVar2) {
    bVar2 = System_String__Contains(path,_Str_leftTrigger,3);
    pSVar3 = _Str_<Gamepad>_leftTrigger;
    if (!bVar2) {
      pSVar3 = path;
    }
    return pSVar3;
  }
  return _Str_<Gamepad>_rightTrigger;
}


// RVA 0x814430


void World_UI_GameInput__StoreRebinding
               (UnityEngine_InputSystem_InputAction_o *action,int32_t bindingIndex,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *pUVar4;
  longlong lVar5;
  Il2CppClass *b;
  System_String_o *message;
  ulonglong uVar6;
  Il2CppObject *pIStackX_8;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o UStack_88;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o UStack_78;
  UnityEngine_InputSystem_InputBinding_o UStack_68;
  
  if (cRam0000000184bdf405 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<InputAction__string__>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<InputAction__string__>_set_Item__);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__);
    il2cpp_init_metadata(&string___TypeInfo);
    il2cpp_init_metadata(&Str___>_);
    il2cpp_init_metadata(&Str__GameInput__safety_path_override__);
    cRam0000000184bdf405 = '\x01';
  }
  pIStackX_8 = (Il2CppObject *)0x0;
  UStack_88.fields.m_Array = (UnityEngine_InputSystem_InputBinding_array *)0x0;
  UStack_88.fields.m_StartIndex = 0;
  UStack_88.fields.m_Length = 0;
  if (action != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    pUVar4 = UnityEngine_InputSystem_InputAction__get_bindings(&UStack_78,action);
    UStack_88.fields.m_Array = (pUVar4->fields).m_Array;
    UStack_88.fields.m_StartIndex = (pUVar4->fields).m_StartIndex;
    UStack_88.fields.m_Length = (pUVar4->fields).m_Length;
    uVar6 = (ulonglong)UStack_88.fields._8_8_ >> 0x20;
    if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_UI_GameInput_TypeInfo);
    }
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
             World_UI_GameInput_TypeInfo->static_fields->RequestedRebindings;
    if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        (pSVar1,(Il2CppObject *)action,&pIStackX_8,
                         _Method_System_Collections_Generic_Dictionary<InputAction__string__>_TryGetValue__
                        );
      if (!bVar3) {
        pIStackX_8 = (Il2CppObject *)func_0x00018044ee90(string___TypeInfo,uVar6);
        if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_UI_GameInput_TypeInfo);
        }
        pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                 World_UI_GameInput_TypeInfo->static_fields->RequestedRebindings;
        if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
        goto code_r0x0001808146ef;
        System_Collections_Generic_Dictionary<object__object>__set_Item
                  (pSVar1,(Il2CppObject *)action,pIStackX_8,
                   _Method_System_Collections_Generic_Dictionary<InputAction__string__>_set_Item__);
      }
      pUVar4 = UnityEngine_InputSystem_InputAction__get_bindings
                         (&UStack_78,action);
      UStack_88.fields.m_Array = (pUVar4->fields).m_Array;
      UStack_88.fields.m_StartIndex = (pUVar4->fields).m_StartIndex;
      UStack_88.fields.m_Length = (pUVar4->fields).m_Length;
      UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>__get_Item
                (&UStack_68,&UStack_88,bindingIndex,
                 _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__);
      lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      if ((World_UI_GameInput_o *)**(undefined8 **)(lVar5 + 0xb8) != (World_UI_GameInput_o *)0x0) {
        b = (Il2CppClass *)
            World_UI_GameInput__CheckForOverridePath
                      ((World_UI_GameInput_o *)**(undefined8 **)(lVar5 + 0xb8),
                       UStack_68.fields.m_OverridePath);
        bVar3 = System_String__op_Inequality
                          (UStack_68.fields.m_OverridePath,(System_String_o *)b);
        if (bVar3) {
          message = System_String__Concat
                              (_Str__GameInput__safety_path_override__,
                               UStack_68.fields.m_OverridePath,_Str___>_,(System_String_o *)b);
          UnityEngine_Debug__LogWarning((Il2CppObject *)message);
        }
        if (pIStackX_8 != (Il2CppObject *)0x0) {
          if ((uint)bindingIndex < *(uint *)&pIStackX_8[1].monitor) {
            (&pIStackX_8[2].klass)[bindingIndex] = b;
            func_0x00018044ee10(&pIStackX_8[2].klass + bindingIndex,b);
            return;
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
    }
  }
code_r0x0001808146ef:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8107e0


void World_UI_GameInput__CheckDuplicateBindings
               (UnityEngine_InputSystem_InputAction_o *action,int32_t bindingIndex,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  Helpers_Events_Event_InputAction__int__o *__this;
  code *pcVar2;
  UnityEngine_InputSystem_InputBinding_array *pUVar3;
  undefined8 uVar4;
  bool bVar5;
  char cVar6;
  uint arg1;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *pUVar7;
  UnityEngine_InputSystem_InputActionMap_o *__this_00;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__Fields *pUVar8;
  System_Guid_o *pSVar9;
  System_String_o *value;
  System_String_o *pSVar10;
  UnityEngine_InputSystem_InputAction_o *__this_01;
  int index;
  ulonglong uVar11;
  Il2CppObject *pIStackX_8;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o UStack_1b8;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__Fields UStack_1a8;
  UnityEngine_InputSystem_InputBinding_array *apUStack_198 [2];
  UnityEngine_InputSystem_InputBinding_o UStack_188;
  UnityEngine_InputSystem_InputBinding_o UStack_128;
  UnityEngine_InputSystem_InputBinding_o UStack_c8;
  System_Drawing_Rectangle_Fields SStack_68;
  System_Guid_o SStack_58;
  System_Guid_o SStack_48;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o aUStack_38 [2];
  
  if (cRam0000000184bdf406 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<InputAction__string__>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<InputAction__string__>_set_Item__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<InputAction__int>_Invoke__);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__);
    il2cpp_init_metadata(&string___TypeInfo);
    il2cpp_init_metadata(&Str_Empty);
    cRam0000000184bdf406 = '\x01';
  }
  UStack_c8.fields.m_OverrideProcessors = (System_String_o *)0x0;
  UStack_188.fields.m_OverrideProcessors = (System_String_o *)0x0;
  pIStackX_8 = (Il2CppObject *)0x0;
  UStack_c8.fields.m_Name = (System_String_o *)0x0;
  UStack_c8.fields.m_Id = (System_String_o *)0x0;
  UStack_c8.fields.m_Path = (System_String_o *)0x0;
  UStack_c8.fields.m_Interactions = (System_String_o *)0x0;
  UStack_c8.fields.m_Processors = (System_String_o *)0x0;
  UStack_c8.fields.m_Groups = (System_String_o *)0x0;
  UStack_c8.fields.m_Action = (System_String_o *)0x0;
  UStack_c8.fields.m_Flags = 0;
  UStack_c8.fields._60_4_ = 0;
  UStack_c8.fields.m_OverridePath = (System_String_o *)0x0;
  UStack_c8.fields.m_OverrideInteractions = (System_String_o *)0x0;
  UStack_1a8 = (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__Fields)ZEXT816(0);
  UStack_1b8.fields.m_Array = (UnityEngine_InputSystem_InputBinding_array *)0x0;
  UStack_1b8.fields.m_StartIndex = 0;
  UStack_1b8.fields.m_Length = 0;
  UStack_188.fields.m_Name = (System_String_o *)0x0;
  UStack_188.fields.m_Id = (System_String_o *)0x0;
  UStack_188.fields.m_Path = (System_String_o *)0x0;
  UStack_188.fields.m_Interactions = (System_String_o *)0x0;
  UStack_188.fields.m_Processors = (System_String_o *)0x0;
  UStack_188.fields.m_Groups = (System_String_o *)0x0;
  UStack_188.fields.m_Action = (System_String_o *)0x0;
  UStack_188.fields.m_Flags = 0;
  UStack_188.fields._60_4_ = 0;
  UStack_188.fields.m_OverridePath = (System_String_o *)0x0;
  UStack_188.fields.m_OverrideInteractions = (System_String_o *)0x0;
  if (action != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    pUVar7 = UnityEngine_InputSystem_InputAction__get_bindings
                       ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *)
                        apUStack_198,action);
    UStack_1b8.fields.m_Array = (pUVar7->fields).m_Array;
    UStack_1b8.fields.m_StartIndex = (pUVar7->fields).m_StartIndex;
    UStack_1b8.fields.m_Length = (pUVar7->fields).m_Length;
    UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>__get_Item
              (&UStack_128,&UStack_1b8,bindingIndex,
               _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__);
    UStack_c8.fields.m_Name = UStack_128.fields.m_Name;
    UStack_c8.fields.m_Id = UStack_128.fields.m_Id;
    UStack_c8.fields.m_Path = UStack_128.fields.m_Path;
    UStack_c8.fields.m_Interactions = UStack_128.fields.m_Interactions;
    UStack_c8.fields.m_Processors = UStack_128.fields.m_Processors;
    UStack_c8.fields.m_Groups = UStack_128.fields.m_Groups;
    UStack_c8.fields.m_Action = UStack_128.fields.m_Action;
    UStack_c8.fields.m_Flags = UStack_128.fields.m_Flags;
    UStack_c8.fields._60_4_ = UStack_128.fields._60_4_;
    UStack_c8.fields.m_OverridePath = UStack_128.fields.m_OverridePath;
    UStack_c8.fields.m_OverrideInteractions = UStack_128.fields.m_OverrideInteractions;
    UStack_c8.fields.m_OverrideProcessors = UStack_128.fields.m_OverrideProcessors;
    __this_00 = UnityEngine_InputSystem_InputAction__get_actionMap(action);
    if (__this_00 != (UnityEngine_InputSystem_InputActionMap_o *)0x0) {
      pUVar8 = &UnityEngine_InputSystem_InputActionMap__get_bindings
                          ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *)
                           apUStack_198,__this_00)->fields;
      index = 0;
      UStack_1a8 = *pUVar8;
      if (UStack_1a8.m_Length != 0 && -1 < UStack_1a8._8_8_) {
        do {
          UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>__get_Item
                    (&UStack_128,
                     (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *)&UStack_1a8,
                     index,
                     _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__
                    );
          UStack_188.fields.m_Name = UStack_128.fields.m_Name;
          UStack_188.fields.m_Id = UStack_128.fields.m_Id;
          UStack_188.fields.m_Path = UStack_128.fields.m_Path;
          UStack_188.fields.m_Interactions = UStack_128.fields.m_Interactions;
          UStack_188.fields.m_Processors = UStack_128.fields.m_Processors;
          UStack_188.fields.m_Groups = UStack_128.fields.m_Groups;
          UStack_188.fields.m_Action = UStack_128.fields.m_Action;
          UStack_188.fields.m_Flags = UStack_128.fields.m_Flags;
          UStack_188.fields._60_4_ = UStack_128.fields._60_4_;
          UStack_188.fields.m_OverridePath = UStack_128.fields.m_OverridePath;
          UStack_188.fields.m_OverrideInteractions = UStack_128.fields.m_OverrideInteractions;
          UStack_188.fields.m_OverrideProcessors = UStack_128.fields.m_OverrideProcessors;
          pSVar9 = UnityEngine_InputSystem_InputBinding__get_id
                             (&SStack_58,&UStack_188);
          pUVar3 = *(UnityEngine_InputSystem_InputBinding_array **)&pSVar9->fields;
          uVar4 = *(undefined8 *)&(pSVar9->fields)._d;
          pSVar9 = UnityEngine_InputSystem_InputBinding__get_id
                             (&SStack_48,&UStack_c8);
          SStack_68._0_8_ = *(undefined8 *)&pSVar9->fields;
          SStack_68._8_8_ = *(undefined8 *)&(pSVar9->fields)._d;
          apUStack_198[0] = pUVar3;
          apUStack_198[1] = (UnityEngine_InputSystem_InputBinding_array *)uVar4;
          bVar5 = System_Guid__op_Equality
                            ((System_Drawing_Rectangle_o *)apUStack_198,
                             (System_Drawing_Rectangle_o *)&SStack_68);
          if (!bVar5) {
            value = UnityEngine_InputSystem_InputBinding__get_effectivePath
                              (&UStack_188);
            bVar5 = System_String__IsNullOrWhiteSpace(value);
            if (!bVar5) {
              pSVar10 = UnityEngine_InputSystem_InputBinding__get_effectivePath
                                  (&UStack_c8);
              cVar6 = func_0x000182133030(value,pSVar10);
              if (cVar6 != '\0') {
                __this_01 = UnityEngine_InputSystem_InputActionMap__FindAction
                                      (__this_00,UStack_188.fields.m_Action,false)
                ;
                if (__this_01 == (UnityEngine_InputSystem_InputAction_o *)0x0)
                goto code_r0x000180810c3c;
                pUVar7 = UnityEngine_InputSystem_InputAction__get_bindings
                                   (aUStack_38,__this_01);
                UStack_1b8.fields.m_Array = (pUVar7->fields).m_Array;
                UStack_1b8.fields.m_StartIndex = (pUVar7->fields).m_StartIndex;
                UStack_1b8.fields.m_Length = (pUVar7->fields).m_Length;
                uVar11 = (ulonglong)UStack_1b8.fields._8_8_ >> 0x20;
                if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_UI_GameInput_TypeInfo);
                }
                pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                         World_UI_GameInput_TypeInfo->static_fields->RequestedRebindings;
                if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                goto code_r0x000180810c3c;
                bVar5 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                                  (pSVar1,(Il2CppObject *)__this_01,&pIStackX_8,
                                   _Method_System_Collections_Generic_Dictionary<InputAction__string__>_TryGetValue__
                                  );
                if (!bVar5) {
                  pIStackX_8 = (Il2CppObject *)func_0x00018044ee90(string___TypeInfo,uVar11);
                  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
                    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
                  }
                  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                           World_UI_GameInput_TypeInfo->static_fields->RequestedRebindings;
                  if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                  goto code_r0x000180810c3c;
                  System_Collections_Generic_Dictionary<object__object>__set_Item
                            (pSVar1,(Il2CppObject *)__this_01,pIStackX_8,
                             _Method_System_Collections_Generic_Dictionary<InputAction__string__>_set_Item__
                            );
                }
                UStack_128.fields.m_Name = UStack_188.fields.m_Name;
                UStack_128.fields.m_Id = UStack_188.fields.m_Id;
                UStack_128.fields.m_Path = UStack_188.fields.m_Path;
                UStack_128.fields.m_Interactions = UStack_188.fields.m_Interactions;
                UStack_128.fields.m_Processors = UStack_188.fields.m_Processors;
                UStack_128.fields.m_Groups = UStack_188.fields.m_Groups;
                UStack_128.fields.m_Action = UStack_188.fields.m_Action;
                UStack_128.fields.m_Flags = UStack_188.fields.m_Flags;
                UStack_128.fields._60_4_ = UStack_188.fields._60_4_;
                UStack_128.fields.m_OverridePath = UStack_188.fields.m_OverridePath;
                UStack_128.fields.m_OverrideInteractions = UStack_188.fields.m_OverrideInteractions;
                UStack_128.fields.m_OverrideProcessors = UStack_188.fields.m_OverrideProcessors;
                arg1 = UnityEngine_InputSystem_InputActionRebindingExtensions__GetBindingIndex
                                 (__this_01,&UStack_128);
                if (pIStackX_8 == (Il2CppObject *)0x0) goto code_r0x000180810c3c;
                if (*(uint *)&pIStackX_8[1].monitor <= arg1) {
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                (&pIStackX_8[2].klass)[(int)arg1] = _Str_Empty;
                func_0x00018044ee10(&pIStackX_8[2].klass + (int)arg1);
                if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_UI_GameInput_TypeInfo);
                }
                __this = World_UI_GameInput_TypeInfo->static_fields->OnDuplicateRemoved;
                if (__this != (Helpers_Events_Event_InputAction__int__o *)0x0) {
                  Helpers_Events_Event<object__int>__Invoke
                            ((Helpers_Events_Event_T0__T1__o *)__this,(Il2CppObject *)__this_01,arg1
                             ,_Method_Helpers_Events_Event<InputAction__int>_Invoke__);
                }
              }
            }
          }
          index = index + 1;
        } while (index < UStack_1a8.m_Length);
      }
      return;
    }
  }
code_r0x000180810c3c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x813de0


void World_UI_GameInput__SaveBindingOverrides(MethodInfo *method)

{
  System_Collections_Generic_Dictionary_InputAction__string____o *pSVar1;
  Il2CppClass *value;
  code *pcVar2;
  UnityEngine_InputSystem_InputAction_o *__this;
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
      __this = pUStack_70;
      if (!bVar4) break;
      bindingIndex = 0;
      if (pIStack_68 == (Il2CppObject *)0x0) goto code_r0x0001808140d2;
      for (; (int)bindingIndex < *(int *)&pIVar3[1].monitor; bindingIndex = bindingIndex + 1) {
        if (__this == (UnityEngine_InputSystem_InputAction_o *)0x0) goto code_r0x0001808140cd;
        arg0 = UnityEngine_InputSystem_InputAction__get_actionMap(__this);
        pSVar6 = this->m_Name;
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
                    (__this,bindingIndex,(System_String_o *)method_00);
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


// RVA 0x812e80


void World_UI_GameInput__LoadBindingOverride
               (System_String_o *actionName,bool isGameplayAction,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *__this;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  UnityEngine_InputSystem_InputAction_o *__this_00;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *pUVar4;
  UnityEngine_InputSystem_InputActionMap_o *arg0;
  Il2CppObject *arg2;
  System_String_o *pSVar5;
  MoreMountains_TopDownEngine_TopDownEngineInputActions_o *pMVar6;
  int32_t bindingIndex;
  int32_t aiStackX_10 [2];
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o UStack_28;
  
  if (cRam0000000184bdf408 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Count__)
    ;
    il2cpp_init_metadata(&Str__0___1___2_);
    il2cpp_init_metadata(&Str_Empty);
    il2cpp_init_metadata(&Str_EIC_Prefs_Bindings_);
    cRam0000000184bdf408 = '\x01';
  }
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
  if (isGameplayAction) {
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if (**(longlong **)(lVar3 + 0xb8) == 0) goto code_r0x000180813112;
    pMVar6 = MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields->
             _GameplayActions_k__BackingField;
  }
  else {
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if (**(longlong **)(lVar3 + 0xb8) == 0) goto code_r0x000180813112;
    pMVar6 = *(MoreMountains_TopDownEngine_TopDownEngineInputActions_o **)
              (**(longlong **)(lVar3 + 0xb8) + 0x28);
  }
  if ((pMVar6 != (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *)0x0) &&
     (__this = (pMVar6->fields)._asset_k__BackingField,
     __this != (UnityEngine_InputSystem_InputActionAsset_o *)0x0)) {
    __this_00 = UnityEngine_InputSystem_InputActionAsset__FindAction
                          (__this,actionName,false);
    bindingIndex = 0;
    if (__this_00 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      do {
        pUVar4 = UnityEngine_InputSystem_InputAction__get_bindings
                           (&UStack_28,__this_00);
        if ((pUVar4->fields).m_Length <= bindingIndex) {
          return;
        }
        arg0 = UnityEngine_InputSystem_InputAction__get_actionMap(__this_00);
        pSVar5 = (__this_00->fields).m_Name;
        aiStackX_10[0] = bindingIndex;
        arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
        pSVar5 = System_String__Format
                           (_Str__0___1___2_,(Il2CppObject *)arg0,(Il2CppObject *)pSVar5,arg2);
        pSVar5 = System_String__Concat(_Str_EIC_Prefs_Bindings_,pSVar5);
        bVar2 = BetterPrefs__HasKey(pSVar5);
        if (bVar2) {
          pSVar5 = BetterPrefs__GetString(pSVar5,(System_String_o *)0x0,true);
          bVar2 = System_String__IsNullOrWhiteSpace(pSVar5);
          if (!bVar2) {
            if (pSVar5 == (System_String_o *)0x0) break;
            bVar2 = System_String__Equals(pSVar5,_Str_Empty);
            if (bVar2) {
              pSVar5 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
            }
            UnityEngine_InputSystem_InputActionRebindingExtensions__ApplyBindingOverride
                      (__this_00,bindingIndex,pSVar5);
          }
        }
        bindingIndex = bindingIndex + 1;
      } while( true );
    }
  }
code_r0x000180813112:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x813bb0


void World_UI_GameInput__ResetBinding
               (System_String_o *actionName,int32_t bindingIndex,bool isGameplayAction,
               MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *__this;
  Helpers_Events_Event_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  UnityEngine_InputSystem_InputAction_o *__this_01;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *pUVar3;
  Il2CppObject *arg1;
  System_String_o *message;
  MoreMountains_TopDownEngine_TopDownEngineInputActions_o *pMVar4;
  int32_t aiStackX_18 [4];
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o UStack_18;
  
  if (cRam0000000184bdf409 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Count__)
    ;
    il2cpp_init_metadata(&Str_Could_not_find_action___0__or_binding___1_);
    cRam0000000184bdf409 = '\x01';
  }
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
  if (isGameplayAction) {
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    if (**(longlong **)(lVar2 + 0xb8) == 0) goto code_r0x000180813dce;
    pMVar4 = MoreMountains_TopDownEngine_ITdeToEicInputBridge_TypeInfo->static_fields->
             _GameplayActions_k__BackingField;
  }
  else {
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    if (**(longlong **)(lVar2 + 0xb8) == 0) goto code_r0x000180813dce;
    pMVar4 = *(MoreMountains_TopDownEngine_TopDownEngineInputActions_o **)
              (**(longlong **)(lVar2 + 0xb8) + 0x28);
  }
  if ((pMVar4 != (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *)0x0) &&
     (__this = (pMVar4->fields)._asset_k__BackingField,
     __this != (UnityEngine_InputSystem_InputActionAsset_o *)0x0)) {
    __this_01 = UnityEngine_InputSystem_InputActionAsset__FindAction
                          (__this,actionName,false);
    if (__this_01 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      pUVar3 = UnityEngine_InputSystem_InputAction__get_bindings
                         (&UStack_18,__this_01);
      if (bindingIndex < (pUVar3->fields).m_Length) {
        UnityEngine_InputSystem_InputActionRebindingExtensions__RemoveBindingOverride
                  (__this_01,bindingIndex);
        World_UI_GameInput__StoreRebinding(__this_01,bindingIndex);
        __this_00 = World_UI_GameInput_TypeInfo->static_fields->OnRebindComplete;
        if (__this_00 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(__this_00);
        }
        return;
      }
    }
    aiStackX_18[0] = bindingIndex;
    arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
    message = System_String__Format
                        (_Str_Could_not_find_action___0__or_binding___1_,(Il2CppObject *)actionName,
                         arg1);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    return;
  }
code_r0x000180813dce:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x811720


void World_UI_GameInput__DiscardRebindings(MethodInfo *method)

{
  System_Collections_Generic_Dictionary_InputAction__string____o *pSVar1;
  code *pcVar2;
  UnityEngine_InputSystem_InputAction_o *__this;
  bool bVar3;
  char cVar4;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *pUVar5;
  UnityEngine_InputSystem_InputActionMap_o *arg0;
  Il2CppObject *arg2;
  System_String_o *pSVar6;
  int32_t bindingIndex;
  MethodInfo *method_00;
  int32_t aiStackX_10 [6];
  undefined1 auStack_a8 [8];
  void *pvStack_a0;
  UnityEngine_InputSystem_InputAction_o *pUStack_98;
  Il2CppObject *pIStack_90;
  undefined8 uStack_88;
  undefined1 auStack_78 [16];
  UnityEngine_InputSystem_InputAction_o *pUStack_68;
  Il2CppObject *pIStack_60;
  int32_t iStack_58;
  undefined4 uStack_54;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o aUStack_50 [2];
  
  if (cRam0000000184bdf40a == '\0') {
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
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Count__)
    ;
    il2cpp_init_metadata(&Str__0___1___2_);
    il2cpp_init_metadata(&Str_Empty);
    il2cpp_init_metadata(&Str_EIC_Prefs_Bindings_);
    cRam0000000184bdf40a = '\x01';
  }
  auStack_a8 = (undefined1  [8])0x0;
  pvStack_a0 = (void *)0x0;
  pUStack_98 = (UnityEngine_InputSystem_InputAction_o *)0x0;
  pIStack_90 = (Il2CppObject *)0x0;
  uStack_88._0_4_ = 0;
  uStack_88._4_4_ = 0;
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  pSVar1 = World_UI_GameInput_TypeInfo->static_fields->RequestedRebindings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_InputAction__string____o *)0x0) {
    method_00 = _Method_System_Collections_Generic_Dictionary<InputAction__string__>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_78,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<InputAction__string__>_GetEnumerator__)
    ;
    auStack_a8 = (undefined1  [8])auStack_78._0_8_;
    pvStack_a0 = (void *)auStack_78._8_8_;
    pUStack_98 = pUStack_68;
    pIStack_90 = pIStack_60;
    uStack_88._0_4_ = iStack_58;
    uStack_88._4_4_ = uStack_54;
code_r0x000180811870:
    bVar3 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       auStack_a8,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<InputAction__string__>_MoveNext__
                      );
    __this = pUStack_98;
    if (bVar3) {
      bindingIndex = 0;
      if (pUStack_98 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
code_r0x0001808118a0:
        do {
          method_00 = (MethodInfo *)0x0;
          pUVar5 = UnityEngine_InputSystem_InputAction__get_bindings
                             (aUStack_50,__this);
          if ((pUVar5->fields).m_Length <= bindingIndex) goto code_r0x000180811870;
          arg0 = UnityEngine_InputSystem_InputAction__get_actionMap(__this);
          pSVar6 = this->m_Name;
          aiStackX_10[0] = bindingIndex;
          arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
          pSVar6 = System_String__Format
                             (_Str__0___1___2_,(Il2CppObject *)arg0,(Il2CppObject *)pSVar6,arg2);
          pSVar6 = System_String__Concat(_Str_EIC_Prefs_Bindings_,pSVar6);
          bVar3 = BetterPrefs__HasKey(pSVar6);
          if (bVar3) {
            pSVar6 = BetterPrefs__GetString(pSVar6,(System_String_o *)0x0,true);
            bVar3 = System_String__IsNullOrWhiteSpace(pSVar6);
            if (!bVar3) {
              cVar4 = func_0x000182133030(pSVar6,_Str_Empty,0);
              if (cVar4 != '\0') {
                pSVar6 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
              }
              UnityEngine_InputSystem_InputActionRebindingExtensions__ApplyBindingOverride
                        (__this,bindingIndex,pSVar6);
              bindingIndex = bindingIndex + 1;
              goto code_r0x0001808118a0;
            }
          }
          UnityEngine_InputSystem_InputActionRebindingExtensions__RemoveBindingOverride
                    (__this,bindingIndex);
          bindingIndex = bindingIndex + 1;
        } while( true );
      }
      goto code_r0x000180811a3c;
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8,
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
code_r0x000180811a3c:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x812400


bool World_UI_GameInput__HasAnyEmptyKeys(World_UI_GameInput_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_InputAction__string____o *__this_00;
  code *pcVar2;
  Il2CppObject *pIVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  uint uVar7;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  Il2CppObject *pIStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bdf40b == '\0') {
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
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<InputAction__string__>_get_Value__
                 );
    il2cpp_init_metadata(&Str_Empty);
    cRam0000000184bdf40b = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  __this_00 = World_UI_GameInput_TypeInfo->static_fields->RequestedRebindings;
  if (__this_00 == (System_Collections_Generic_Dictionary_InputAction__string____o *)0x0) {
    FUN_18044fdc0();
code_r0x0001808125b2:
    FUN_18044fdb0();
  }
  else {
    method_00 = _Method_System_Collections_Generic_Dictionary<InputAction__string__>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<InputAction__string__>_GetEnumerator__)
    ;
    auStack_60 = (undefined1  [8])auStack_38._0_8_;
    pvStack_58 = (void *)auStack_38._8_8_;
    pIStack_50 = pIStack_28;
    pIStack_48 = pIStack_20;
    uStack_40._0_4_ = iStack_18;
    uStack_40._4_4_ = uStack_14;
    while( true ) {
      bVar4 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_60,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<InputAction__string__>_MoveNext__
                        );
      pIVar3 = pIStack_48;
      if (!bVar4) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                   _Method_System_Collections_Generic_Dictionary_Enumerator<InputAction__string__>_Dispose__
                   ,method_00);
        return false;
      }
      uVar7 = 0;
      if (pIStack_48 == (Il2CppObject *)0x0) break;
      for (; uVar1 = *(uint *)&pIVar3[1].monitor, (int)uVar7 < (int)uVar1; uVar7 = uVar7 + 1) {
        if (uVar1 <= uVar7) goto code_r0x0001808125b2;
        method_00 = (MethodInfo *)0x0;
        cVar5 = func_0x000182133030((&pIVar3[2].klass)[(int)uVar7],_Str_Empty);
        if (cVar5 != '\0') {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                     _Method_System_Collections_Generic_Dictionary_Enumerator<InputAction__string__>_Dispose__
                     ,method_00);
          return true;
        }
      }
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  uVar6 = (*pcVar2)();
  return (bool)uVar6;
}


// RVA 0x814f70


void World_UI_GameInput___ctor(World_UI_GameInput_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


// RVA 0x814d40


void World_UI_GameInput___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_GameInput_StaticFields *pWVar3;
  Helpers_Events_Event_o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bdf40d == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<InputAction__string__>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<InputAction__string__>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<InputAction__int>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<InputAction__int>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event_TypeInfo);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_TypeInfo
                 );
    cRam0000000184bdf40d = '\x01';
  }
  __this = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this);
  World_UI_GameInput_TypeInfo->static_fields->BugReportStarted = __this;
  pWVar3 = World_UI_GameInput_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


