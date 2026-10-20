// RVA 0x755b30


UnityEngine_AvatarMask_o *
World_UI_SettingsPanel__get_RebindPanelUI
          (UnityEngine_Timeline_AnimationTrack_o *__this,MethodInfo *method)

{
  return this->m_AvatarMask;
}


// RVA 0x83cde0


void World_UI_SettingsPanel__Awake(World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Toggle_array *pUVar1;
  UnityEngine_UI_Toggle_o *__this_00;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_01;
  code *pcVar2;
  UnityEngine_Events_UnityAction_T0__o *call;
  uint uVar3;
  
  uVar3 = 0;
  pUVar1 = this->_tabs;
  while (pUVar1 != (UnityEngine_UI_Toggle_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar3) {
      return;
    }
    pUVar1 = this->_tabs;
    if (pUVar1 == (UnityEngine_UI_Toggle_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    __this_00 = pUVar1->m_Items[(int)uVar3];
    if (__this_00 == (UnityEngine_UI_Toggle_o *)0x0) break;
    __this_01 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                (__this_00->fields).onValueChanged;
    call = (UnityEngine_Events_UnityAction_T0__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<bool>_TypeInfo);
    Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
    if (__this_01 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0) break;
    UnityEngine_Events_UnityEvent<bool>__AddListener
              (__this_01,call,_Method_UnityEngine_Events_UnityEvent<bool>_AddListener__);
    UnityEngine_UI_Toggle__set_group(__this_00,this->_toggleGroup);
    uVar3 = uVar3 + 1;
    pUVar1 = this->_tabs;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83e680


void World_UI_SettingsPanel__Start(World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t value;
  UnityEngine_UI_Toggle_array *pUVar2;
  UnityEngine_GameObject_array *pUVar3;
  UnityEngine_UI_Toggle_o *pUVar4;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *pUVar5;
  code *pcVar6;
  bool bVar7;
  System_Type_o *arg0;
  System_String_o *message;
  longlong lVar8;
  UnityEngine_Canvas_o *__this_00;
  UnityEngine_Events_UnityAction_T0__o *pUVar9;
  UnityEngine_GameObject_o *__this_01;
  int iVar10;
  uint uVar11;
  
  pUVar4 = this->_dataCollectionToggle;
  if (pUVar4 == (UnityEngine_UI_Toggle_o *)0x0) {
code_r0x00018083e95b:
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
           (pUVar4->fields).onValueChanged;
  pUVar9 = (UnityEngine_Events_UnityAction_T0__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<bool>_TypeInfo);
  Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
  if (pUVar5 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)
  goto code_r0x00018083e95b;
  UnityEngine_Events_UnityEvent<bool>__AddListener
            (pUVar5,pUVar9,_Method_UnityEngine_Events_UnityEvent<bool>_AddListener__);
  pUVar4 = this->_vSyncToggle;
  if (pUVar4 == (UnityEngine_UI_Toggle_o *)0x0) goto code_r0x00018083e95b;
  pUVar5 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
           (pUVar4->fields).onValueChanged;
  pUVar9 = (UnityEngine_Events_UnityAction_T0__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<bool>_TypeInfo);
  Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
  if (pUVar5 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)
  goto code_r0x00018083e95b;
  UnityEngine_Events_UnityEvent<bool>__AddListener
            (pUVar5,pUVar9,_Method_UnityEngine_Events_UnityEvent<bool>_AddListener__);
  pUVar4 = this->_screenshakeToggle;
  if (pUVar4 == (UnityEngine_UI_Toggle_o *)0x0) goto code_r0x00018083e95b;
  pUVar5 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
           (pUVar4->fields).onValueChanged;
  pUVar9 = (UnityEngine_Events_UnityAction_T0__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<bool>_TypeInfo);
  Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
  if (pUVar5 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)
  goto code_r0x00018083e95b;
  UnityEngine_Events_UnityEvent<bool>__AddListener
            (pUVar5,pUVar9,_Method_UnityEngine_Events_UnityEvent<bool>_AddListener__);
  pUVar4 = this->_showFullEvolutionRevealsToggle;
  if (pUVar4 == (UnityEngine_UI_Toggle_o *)0x0) goto code_r0x00018083e95b;
  pUVar5 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
           (pUVar4->fields).onValueChanged;
  pUVar9 = (UnityEngine_Events_UnityAction_T0__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<bool>_TypeInfo);
  Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
  if (pUVar5 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)
  goto code_r0x00018083e95b;
  UnityEngine_Events_UnityEvent<bool>__AddListener
            (pUVar5,pUVar9,_Method_UnityEngine_Events_UnityEvent<bool>_AddListener__);
  pUVar4 = this->_preventCursornisationToggle;
  if (pUVar4 == (UnityEngine_UI_Toggle_o *)0x0) goto code_r0x00018083e95b;
  pUVar5 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
           (pUVar4->fields).onValueChanged;
  pUVar9 = (UnityEngine_Events_UnityAction_T0__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<bool>_TypeInfo);
  Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
  if (pUVar5 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)
  goto code_r0x00018083e95b;
  UnityEngine_Events_UnityEvent<bool>__AddListener
            (pUVar5,pUVar9,_Method_UnityEngine_Events_UnityEvent<bool>_AddListener__);
  pUVar4 = this->_flashingFeedbackToggle;
  if (pUVar4 == (UnityEngine_UI_Toggle_o *)0x0) goto code_r0x00018083e95b;
  pUVar5 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
           (pUVar4->fields).onValueChanged;
  pUVar9 = (UnityEngine_Events_UnityAction_T0__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<bool>_TypeInfo);
  Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
  if (pUVar5 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)
  goto code_r0x00018083e95b;
  UnityEngine_Events_UnityEvent<bool>__AddListener
            (pUVar5,pUVar9,_Method_UnityEngine_Events_UnityEvent<bool>_AddListener__);
  bVar7 = PlatformUtils__get_IsRunningOnSteamdeck();
  pUVar4 = this->_preventCursornisationToggle;
  if ((pUVar4 == (UnityEngine_UI_Toggle_o *)0x0) ||
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar4),
     __this_01 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018083e95b;
  UnityEngine_GameObject__SetActive(__this_01,!bVar7);
  this->_pageIndex = 0;
  pUVar2 = this->_tabs;
  if (pUVar2 == (UnityEngine_UI_Toggle_array *)0x0) goto code_r0x00018083e073;
  if (pUVar2->max_length == 0) {
code_r0x00018083df35:
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    message = System_String__Format
                        (_Str___0___tabs_or_pages_not_properly_setup_in_Settings,
                         (Il2CppObject *)arg0);
    UnityEngine_Debug__LogWarning((Il2CppObject *)message);
  }
  else {
    pUVar3 = this->_pages;
    if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto code_r0x00018083e073;
    if (pUVar3->max_length == 0) goto code_r0x00018083df35;
    iVar10 = (int)pUVar3->max_length + -1;
    if (-1 < iVar10) {
      iVar10 = 0;
    }
    this->_pageIndex = iVar10;
  }
  uVar11 = 0;
  pUVar3 = this->_pages;
  while (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
    if ((int)pUVar3->max_length <= (int)uVar11) {
      pUVar2 = this->_tabs;
      uVar11 = 0;
      goto joined_r0x00018083dfdc;
    }
    pUVar3 = this->_pages;
    if (pUVar3 == (UnityEngine_GameObject_array *)0x0) break;
    if ((uint)pUVar3->max_length <= uVar11) goto code_r0x00018083e079;
    if (pUVar3->m_Items[(int)uVar11] == (UnityEngine_GameObject_o *)0x0) break;
    UnityEngine_GameObject__SetActive
              (pUVar3->m_Items[(int)uVar11],uVar11 == this->_pageIndex)
    ;
    uVar11 = uVar11 + 1;
    pUVar3 = this->_pages;
  }
code_r0x00018083e073:
  /*NullRef*/ THROW();
  return;
joined_r0x00018083dfdc:
  if (pUVar2 == (UnityEngine_UI_Toggle_array *)0x0) goto code_r0x00018083e073;
  if ((int)pUVar2->max_length <= (int)uVar11) {
    return;
  }
  pUVar2 = this->_tabs;
  if (pUVar2 == (UnityEngine_UI_Toggle_array *)0x0) goto code_r0x00018083e073;
  if ((uint)pUVar2->max_length <= uVar11) {
code_r0x00018083e079:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pUVar4 = pUVar2->m_Items[(int)uVar11];
  if (pUVar4 == (UnityEngine_UI_Toggle_o *)0x0) goto code_r0x00018083e073;
  uVar1 = this->_pageIndex;
  UnityEngine_UI_Selectable__set_interactable
            ((UnityEngine_UI_Selectable_o *)pUVar4,uVar11 != uVar1);
  lVar8 = 0x30;
  if (uVar11 != uVar1) {
    lVar8 = 0x34;
  }
  value = *(int32_t *)((longlong)&__this->klass + lVar8);
  __this_00 = (UnityEngine_Canvas_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)pUVar4,
                         _Method_UnityEngine_Component_GetComponent<Canvas>__);
  if (__this_00 == (UnityEngine_Canvas_o *)0x0) goto code_r0x00018083e073;
  UnityEngine_Canvas__set_sortingOrder(__this_00,value);
  pUVar2 = this->_tabs;
  uVar11 = uVar11 + 1;
  goto joined_r0x00018083dfdc;
}


// RVA 0x83d590


void World_UI_SettingsPanel__OnEnable(World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  UnityEngine_UI_Toggle_o *pUVar3;
  TMPro_TextMeshProUGUI_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  World_UI_FullScreenModeDropdown_o *__this_02;
  World_UI_FpsDropdown_o *pWVar4;
  TMPro_TMP_Dropdown_o *__this_03;
  UnityEngine_Canvas_o *obj;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  AudioManager_o *__this_04;
  UnityEngine_GameObject_o *pUVar8;
  System_Action_o *listener;
  UnityEngine_Transform_o *pUVar9;
  longlong lVar10;
  undefined7 uVar11;
  float fVar12;
  
  World_UI_UIScreens_ScreenManagement__RegisterScreenShowing
            ((World_UI_UIScreens_AUIScreen_o *)__this);
  __this_04 = (AudioManager_o *)
              MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                        (
                        _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                        );
  if (__this_04 != (AudioManager_o *)0x0) {
    pUVar1 = this->_globalVolumeSlider;
    fVar12 = AudioManager__get_GlobalVolume(__this_04);
    pUVar2 = this->_globalVolumeSlider;
    if ((pUVar2 != (UnityEngine_UI_Slider_o *)0x0) && (pUVar1 != (UnityEngine_UI_Slider_o *)0x0)) {
      (*(pUVar1->klass->vtable)._47_set_value.methodPtr)
                (pUVar1,fVar12 * (pUVar2->fields).m_MaxValue,
                 (pUVar1->klass->vtable)._47_set_value.method);
      pUVar1 = this->_sfxVolumeSlider;
      fVar12 = AudioManager__get_SFXVolume(__this_04);
      pUVar2 = this->_sfxVolumeSlider;
      if ((pUVar2 != (UnityEngine_UI_Slider_o *)0x0) && (pUVar1 != (UnityEngine_UI_Slider_o *)0x0))
      {
        (*(pUVar1->klass->vtable)._47_set_value.methodPtr)
                  (pUVar1,fVar12 * (pUVar2->fields).m_MaxValue,
                   (pUVar1->klass->vtable)._47_set_value.method);
        pUVar1 = this->_musicVolumeSlider;
        fVar12 = AudioManager__get_MusicVolume(__this_04);
        pUVar2 = this->_musicVolumeSlider;
        if ((pUVar2 != (UnityEngine_UI_Slider_o *)0x0) && (pUVar1 != (UnityEngine_UI_Slider_o *)0x0)
           ) {
          (*(pUVar1->klass->vtable)._47_set_value.methodPtr)
                    (pUVar1,fVar12 * (pUVar2->fields).m_MaxValue,
                     (pUVar1->klass->vtable)._47_set_value.method);
          pUVar1 = this->_evolutionRevealMusicVolumeSlider;
          fVar12 = AudioManager__get_EvolutionPickerRevealVolume(__this_04);
          pUVar2 = this->_evolutionRevealMusicVolumeSlider;
          if ((pUVar2 != (UnityEngine_UI_Slider_o *)0x0) &&
             (pUVar1 != (UnityEngine_UI_Slider_o *)0x0)) {
            (*(pUVar1->klass->vtable)._47_set_value.methodPtr)
                      (pUVar1,fVar12 * (pUVar2->fields).m_MaxValue,
                       (pUVar1->klass->vtable)._47_set_value.method);
            pUVar1 = this->_cursorAccelerationMultiplierSlider;
            fVar12 = BetterPrefs__GetFloat
                               (_Str_CursorAccelerationMultiplier,0.5,true);
            pUVar2 = this->_cursorAccelerationMultiplierSlider;
            if ((pUVar2 != (UnityEngine_UI_Slider_o *)0x0) &&
               (pUVar1 != (UnityEngine_UI_Slider_o *)0x0)) {
              (*(pUVar1->klass->vtable)._47_set_value.methodPtr)
                        (pUVar1,fVar12 * (pUVar2->fields).m_MaxValue);
              bVar6 = EIC_Analytics_UgsAnalytics__get_IsInitialized();
              pUVar3 = this->_dataCollectionToggle;
              if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
                UnityEngine_UI_Selectable__set_interactable
                          ((UnityEngine_UI_Selectable_o *)pUVar3,bVar6);
                bVar7 = GameSettings_Settings__get_SendingTelemetry();
                pUVar3 = this->_dataCollectionToggle;
                if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
                  UnityEngine_UI_Toggle__set_isOn(pUVar3,bVar7 && bVar6);
                  __this_00 = this->_dataCollectionText;
                  if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    pUVar8 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)__this_00);
                    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar8,!bVar7);
                      pUVar3 = this->_vSyncToggle;
                      if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
                        UnityEngine_UI_Toggle__set_isOn
                                  (pUVar3,General_FpsManager_TypeInfo->static_fields->__vsync);
                        pUVar3 = this->_screenshakeToggle;
                        if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
                          func_0x00018044fe60(GameSettings_Settings_TypeInfo);
                        }
                        if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
                          UnityEngine_UI_Toggle__set_isOn
                                    (pUVar3,GameSettings_Settings_TypeInfo->static_fields->
                                            __screenshake);
                          pUVar3 = this->_showFullEvolutionRevealsToggle;
                          if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
                            func_0x00018044fe60(GameSettings_Settings_TypeInfo);
                          }
                          if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
                            UnityEngine_UI_Toggle__set_isOn
                                      (pUVar3,GameSettings_Settings_TypeInfo->static_fields->
                                              __showFullEvolutionReveals);
                            pUVar3 = this->_preventCursornisationToggle;
                            if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
                              func_0x00018044fe60(GameSettings_Settings_TypeInfo);
                            }
                            if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
                              UnityEngine_UI_Toggle__set_isOn
                                        (pUVar3,GameSettings_Settings_TypeInfo->static_fields->
                                                __preventCursornisation);
                              pUVar3 = this->_flashingFeedbackToggle;
                              if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
                                func_0x00018044fe60(GameSettings_Settings_TypeInfo);
                              }
                              if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
                                UnityEngine_UI_Toggle__set_isOn
                                          (pUVar3,GameSettings_Settings_TypeInfo->static_fields->
                                                  __flashingFeedback);
                                pUVar1 = this->_nightBrightnessSlider;
                                if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
                                  func_0x00018044fe60(GameSettings_Settings_TypeInfo);
                                }
                                if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
                                  (*(pUVar1->klass->vtable)._47_set_value.methodPtr)
                                            (pUVar1,GameSettings_Settings_TypeInfo->static_fields->
                                                    __additionalNightBrightness * 100.0,
                                             (pUVar1->klass->vtable)._47_set_value.method);
                                  World_UI_SettingsPanel__RefreshNightBrightnessText
                                            (__this);
                                  __this_01 = this->_whileVisibleEventBinder;
                                  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                                    func_0x00018044fe60(World_WorldEvents_TypeInfo);
                                  }
                                  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                                           World_WorldEvents_TypeInfo->static_fields->
                                           OnGameDeviceChanged;
                                  listener = (System_Action_o *)
                                             func_0x00018044fd60(System_Action_TypeInfo);
                                  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                                  if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
                                    Helpers_Events_EventBinder__Bind<int>
                                              (__this_01,source,listener,false,1000,
                                               _Method_Helpers_Events_EventBinder_Bind<EGameDevice>__
                                              );
                                    pUVar3 = this->_preventCursornisationToggle;
                                    if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0)
                                    {
                                      func_0x00018044fe60();
                                    }
                                    if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0)
                                    {
                                      func_0x00018044fe60();
                                    }
                                    if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
                                      UnityEngine_UI_Selectable__set_interactable
                                                ((UnityEngine_UI_Selectable_o *)pUVar3,
                                                 World_UI_GameInput_TypeInfo->static_fields->
                                                 __activeDevice == 0);
                                      bVar6 = PlatformUtils__get_IsRunningOnSteamdeck
                                                        ();
                                      __this_02 = this->_fullscreenDropdown;
                                      if (__this_02 != (World_UI_FullScreenModeDropdown_o *)0x0) {
                                        pUVar9 = UnityEngine_Component__get_transform
                                                           ((UnityEngine_Component_o *)__this_02);
                                        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                                          pUVar9 = UnityEngine_Transform__get_parent
                                                             (pUVar9);
                                          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                                            pUVar8 = UnityEngine_Component__get_gameObject
                                                               ((UnityEngine_Component_o *)pUVar9);
                                            if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                              UnityEngine_GameObject__SetActive
                                                        (pUVar8,!bVar6);
                                              if (this->_uiDefaultInputActions ==
                                                  (UnityEngine_InputSystem_UIDefaultInputActions_o *
                                                  )0x0) {
                                                lVar10 = *(longlong *)
                                                          (
                                                  _Method_AMonoBehaviourSingleton<GameInput>_get_Instance__
                                                  + 0x20);
                                                if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                                                  lVar10 = FUN_18044d630(lVar10);
                                                }
                                                lVar10 = *(longlong *)
                                                          (*(longlong *)(lVar10 + 0xc0) + 0x10);
                                                if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                                                  lVar10 = FUN_18044d630(lVar10);
                                                }
                                                if (**(longlong **)(lVar10 + 0xb8) == 0)
                                                goto code_r0x00018083dd99;
                                                this->_uiDefaultInputActions =
                                                     *(
                                                  UnityEngine_InputSystem_UIDefaultInputActions_o **
                                                  )(**(longlong **)(lVar10 + 0xb8) + 0x28);
                                                func_0x00018044ee10(&this->
                                                                     _uiDefaultInputActions);
                                              }
                                              if (*(int *)&(World_UI_GameInput_TypeInfo->_2).
                                                           field_0x1c == 0) {
                                                func_0x00018044fe60();
                                              }
                                              World_UI_GameInput__RegisterPanelShortcutsUser
                                                        ((
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o
                                                  *)__this);
                                              pUVar3 = this->_vSyncToggle;
                                              if (((pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) &&
                                                  (pWVar4 = this->_fpsDropdown,
                                                  pWVar4 != (World_UI_FpsDropdown_o *)0x0)) &&
                                                 (__this_03 = (pWVar4->fields).super._dropdown,
                                                 __this_03 != (TMPro_TMP_Dropdown_o *)0x0)) {
                                                uVar11 = (undefined7)((ulonglong)pUVar3 >> 8);
                                                UnityEngine_UI_Selectable__set_interactable
                                                          ((UnityEngine_UI_Selectable_o *)__this_03,
                                                           (pUVar3->fields).m_IsOn == false);
                                                obj = this->_canvas;
                                                if (obj != (UnityEngine_Canvas_o *)0x0) {
                                                  if (DAT_184bf303b == '\0') {
                                                    il2cpp_init_metadata(&
                                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                                                  ,CONCAT71(uVar11,1),0);
                                                  DAT_184bf303b = '\x01';
                                                  }
                                                  if (obj != (UnityEngine_Canvas_o *)0x0) {
                                                    lVar10 = (obj->fields).super.super.super.
                                                             m_CachedPtr;
                                                    if (lVar10 == 0) {
                                                                                                            
                                                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                                            ((Il2CppObject *)obj);
                                                  }
                                                  if (_DAT_184bf3048 == (code *)0x0) {
                                                    _DAT_184bf3048 =
                                                         (code *)FUN_18044fe30(&UNK_183acf100);
                                                  }
                                                                                          (*_DAT_184bf3048)(lVar10,1);
                                                  return;
                                                  }
                                                  /*NullRef*/ THROW();
                                                  return;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018083dd99:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83d4e0


void World_UI_SettingsPanel__OnDisable(World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_Canvas_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  World_UI_UIScreens_ScreenManagement__UnregisterScreenShowing
            ((World_UI_UIScreens_AUIScreen_o *)__this);
  World_UI_GameInput__UnregisterPanelShortcutsUser
            ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
  __this_00 = this->_whileVisibleEventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    obj = this->_canvas;
    if (obj != (UnityEngine_Canvas_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,0
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (obj != (UnityEngine_Canvas_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(lVar1,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83d3c0


void World_UI_SettingsPanel__OnDestroy(World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_UI_Toggle_array *pUVar4;
  UnityEngine_UI_Toggle_ToggleEvent_o *__this_00;
  code *pcVar5;
  UnityEngine_Events_UnityAction_T0__T1__o *call;
  uint uVar6;
  ulonglong uVar7;
  bool bVar8;
  
  uVar6 = 0;
  pUVar4 = this->_tabs;
  while (pUVar4 != (UnityEngine_UI_Toggle_array *)0x0) {
    if ((int)pUVar4->max_length <= (int)uVar6) {
      ppUVar1 = &this->_uiDefaultInputActions;
      this->_uiDefaultInputActions =
           (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
      if (_DAT_184bfa5b8 != 0) {
        uVar7 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
          LOCK();
          bVar8 = uVar3 == *puVar2;
          if (bVar8) {
            *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar8);
      }
      return;
    }
    pUVar4 = this->_tabs;
    if (pUVar4 == (UnityEngine_UI_Toggle_array *)0x0) break;
    if ((uint)pUVar4->max_length <= uVar6) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pUVar4->m_Items[(int)uVar6] == (UnityEngine_UI_Toggle_o *)0x0) break;
    __this_00 = (pUVar4->m_Items[(int)uVar6]->fields).onValueChanged;
    call = (UnityEngine_Events_UnityAction_T0__T1__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<bool>_TypeInfo);
    Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
    if (__this_00 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) break;
    UnityEngine_Events_UnityEvent<bool>__RemoveListener
              ((UnityEngine_Events_UnityEvent_T0__T1__o *)__this_00,call,
               _Method_UnityEngine_Events_UnityEvent<bool>_RemoveListener__);
    uVar6 = uVar6 + 1;
    pUVar4 = this->_tabs;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83e470


void World_UI_SettingsPanel__SetGlobalVolume(World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  void *pvVar1;
  Il2CppClass *pIVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  code *pcVar4;
  char cVar5;
  longlong lVar6;
  Il2CppObject *pIVar7;
  uint32_t in_rtpcID;
  float fVar8;
  
  pUVar3 = this->_globalVolumeSlider;
  if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
    fVar8 = (float)(*(pUVar3->klass->vtable)._46_get_value.methodPtr)
                             (pUVar3,(pUVar3->klass->vtable)._46_get_value.method);
    pUVar3 = this->_globalVolumeSlider;
    if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
      fVar8 = fVar8 / (pUVar3->fields).m_MaxValue;
      pIVar7 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                         (
                         _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                         );
      if (pIVar7 != (Il2CppObject *)0x0) {
        if (fVar8 < 0.0) {
          fVar8 = 0.0;
        }
        else if (1.0 < fVar8) {
          fVar8 = 1.0;
        }
        BetterPrefs__SetFloat(_Str_GlobalVolume,fVar8,true);
        pIVar2 = pIVar7[3].klass;
        if (pIVar2 != (Il2CppClass *)0x0) {
          pvVar1 = (pIVar2->_1).image;
          cVar5 = (**(code **)((longlong)pvVar1 + 0x1b8))
                            (pIVar2,*(undefined8 *)((longlong)pvVar1 + 0x1c0));
          if (cVar5 != '\0') {
            pvVar1 = (pIVar2->_1).image;
            cVar5 = (**(code **)((longlong)pvVar1 + 0x1b8))
                              (pIVar2,*(undefined8 *)((longlong)pvVar1 + 0x1c0));
            if (cVar5 == '\0') {
              in_rtpcID = 0;
            }
            else {
              pvVar1 = (pIVar2->_1).image;
              lVar6 = (**(code **)((longlong)pvVar1 + 0x178))
                                (pIVar2,*(undefined8 *)((longlong)pvVar1 + 0x180));
              if (lVar6 == 0) {
                /*NullRef*/ THROW();
                return;
              }
              in_rtpcID = *(uint32_t *)(lVar6 + 0x20);
            }
            AkSoundEngine__SetRTPCValue(in_rtpcID,fVar8);
          }
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83e590


void World_UI_SettingsPanel__SetSFXVolume(World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  Il2CppObject *pIVar6;
  uint32_t in_rtpcID;
  float fVar7;
  
  pUVar2 = this->_sfxVolumeSlider;
  if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
    fVar7 = (float)(*(pUVar2->klass->vtable)._46_get_value.methodPtr)
                             (pUVar2,(pUVar2->klass->vtable)._46_get_value.method);
    pUVar2 = this->_sfxVolumeSlider;
    if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
      fVar7 = fVar7 / (pUVar2->fields).m_MaxValue;
      pIVar6 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                         (
                         _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                         );
      if (pIVar6 != (Il2CppObject *)0x0) {
        if (fVar7 < 0.0) {
          fVar7 = 0.0;
        }
        else if (1.0 < fVar7) {
          fVar7 = 1.0;
        }
        BetterPrefs__SetFloat(_Str_SFXVolume,fVar7,true);
        plVar1 = (longlong *)pIVar6[3].monitor;
        if (plVar1 != (longlong *)0x0) {
          cVar4 = (**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
          if (cVar4 != '\0') {
            cVar4 = (**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
            if (cVar4 == '\0') {
              in_rtpcID = 0;
            }
            else {
              lVar5 = (**(code **)(*plVar1 + 0x178))(plVar1,*(undefined8 *)(*plVar1 + 0x180));
              if (lVar5 == 0) {
                /*NullRef*/ THROW();
                return;
              }
              in_rtpcID = *(uint32_t *)(lVar5 + 0x20);
            }
            AkSoundEngine__SetRTPCValue(in_rtpcID,fVar7);
          }
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83e500


void World_UI_SettingsPanel__SetMusicVolume(World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  void *pvVar1;
  Il2CppClass *pIVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  code *pcVar4;
  char cVar5;
  longlong lVar6;
  Il2CppObject *pIVar7;
  uint32_t in_rtpcID;
  float fVar8;
  
  pUVar3 = this->_musicVolumeSlider;
  if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
    fVar8 = (float)(*(pUVar3->klass->vtable)._46_get_value.methodPtr)
                             (pUVar3,(pUVar3->klass->vtable)._46_get_value.method);
    pUVar3 = this->_musicVolumeSlider;
    if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
      fVar8 = fVar8 / (pUVar3->fields).m_MaxValue;
      pIVar7 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                         (
                         _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                         );
      if (pIVar7 != (Il2CppObject *)0x0) {
        if (fVar8 < 0.0) {
          fVar8 = 0.0;
        }
        else if (1.0 < fVar8) {
          fVar8 = 1.0;
        }
        BetterPrefs__SetFloat(_Str_MusicVolume,fVar8,true);
        pIVar2 = pIVar7[4].klass;
        if (pIVar2 != (Il2CppClass *)0x0) {
          pvVar1 = (pIVar2->_1).image;
          cVar5 = (**(code **)((longlong)pvVar1 + 0x1b8))
                            (pIVar2,*(undefined8 *)((longlong)pvVar1 + 0x1c0));
          if (cVar5 != '\0') {
            pvVar1 = (pIVar2->_1).image;
            cVar5 = (**(code **)((longlong)pvVar1 + 0x1b8))
                              (pIVar2,*(undefined8 *)((longlong)pvVar1 + 0x1c0));
            if (cVar5 == '\0') {
              in_rtpcID = 0;
            }
            else {
              pvVar1 = (pIVar2->_1).image;
              lVar6 = (**(code **)((longlong)pvVar1 + 0x178))
                                (pIVar2,*(undefined8 *)((longlong)pvVar1 + 0x180));
              if (lVar6 == 0) {
                /*NullRef*/ THROW();
                return;
              }
              in_rtpcID = *(uint32_t *)(lVar6 + 0x20);
            }
            AkSoundEngine__SetRTPCValue(in_rtpcID,fVar8);
          }
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83e3e0


void World_UI_SettingsPanel__SetEvolutionRevealMusicVolume
               (World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  Il2CppObject *pIVar6;
  uint32_t in_rtpcID;
  float fVar7;
  
  pUVar2 = this->_evolutionRevealMusicVolumeSlider;
  if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
    fVar7 = (float)(*(pUVar2->klass->vtable)._46_get_value.methodPtr)
                             (pUVar2,(pUVar2->klass->vtable)._46_get_value.method);
    pUVar2 = this->_evolutionRevealMusicVolumeSlider;
    if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
      fVar7 = fVar7 / (pUVar2->fields).m_MaxValue;
      pIVar6 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                         (
                         _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                         );
      if (pIVar6 != (Il2CppObject *)0x0) {
        if (fVar7 < 0.0) {
          fVar7 = 0.0;
        }
        else if (1.0 < fVar7) {
          fVar7 = 1.0;
        }
        BetterPrefs__SetFloat(_Str_EvolutionPickerReveal,fVar7,true);
        plVar1 = (longlong *)pIVar6[4].monitor;
        if (plVar1 != (longlong *)0x0) {
          cVar4 = (**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
          if (cVar4 != '\0') {
            cVar4 = (**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
            if (cVar4 == '\0') {
              in_rtpcID = 0;
            }
            else {
              lVar5 = (**(code **)(*plVar1 + 0x178))(plVar1,*(undefined8 *)(*plVar1 + 0x180));
              if (lVar5 == 0) {
                /*NullRef*/ THROW();
                return;
              }
              in_rtpcID = *(uint32_t *)(lVar5 + 0x20);
            }
            AkSoundEngine__SetRTPCValue(in_rtpcID,fVar7);
          }
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83e330


void World_UI_SettingsPanel__SetCursorAccelerationMultiplier
               (World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__float__o *pSVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  code *pcVar3;
  System_String_o *key;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields SVar4;
  bool bVar5;
  undefined8 in_R8;
  undefined8 in_R9;
  float fVar6;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [4];
  
  pUVar2 = this->_cursorAccelerationMultiplierSlider;
  if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
    fVar6 = (float)(*(pUVar2->klass->vtable)._46_get_value.methodPtr)
                             (pUVar2,(pUVar2->klass->vtable)._46_get_value.method,in_R8,in_R9,
                              CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da),
                              CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc));
    pUVar2 = this->_cursorAccelerationMultiplierSlider;
    if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
      fVar6 = fVar6 / (pUVar2->fields).m_MaxValue;
      if (fVar6 <= 0.1) {
        fVar6 = 0.1;
      }
      key = _Str_CursorAccelerationMultiplier;
      aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
      aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
      aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
      aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
      if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BetterPrefs_TypeInfo);
      }
      pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
      if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
        bVar5 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                           (Il2CppObject *)key,
                           (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                            *)aSStackX_8,
                           _Method_System_Collections_Generic_Dictionary<string__float>_TryGetValue__
                          );
        SVar4 = aSStackX_8[0];
        if (bVar5) {
          bVar5 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon <= ABS((float)SVar4 - fVar6) &&
                  ABS((float)SVar4 - fVar6) != UnityEngine_Mathf_TypeInfo->static_fields->Epsilon;
        }
        else {
          bVar5 = true;
        }
        if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BetterPrefs_TypeInfo);
        }
        pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
        if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
          System_Collections_Generic_Dictionary<object__float>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                     (Il2CppObject *)key,fVar6,
                     _Method_System_Collections_Generic_Dictionary<string__float>_set_Item__);
          if (bVar5) {
            UnityEngine_PlayerPrefs__SetFloat(key,fVar6);
            UnityEngine_PlayerPrefs__Save();
          }
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83e970


void World_UI_SettingsPanel__VSyncToggle_ValueChanged
               (World_UI_SettingsPanel_o *__this,bool _p0_,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  World_UI_FpsDropdown_o *pWVar2;
  TMPro_TMP_Dropdown_o *__this_00;
  UnityEngine_Object_o *x;
  code *pcVar3;
  UnityEngine_EventSystems_EventSystem_o *pUVar4;
  UnityEngine_Object_o *y;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  bool bVar5;
  
  pUVar1 = this->_vSyncToggle;
  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
    bVar5 = (pUVar1->fields).m_IsOn;
    General_FpsManager__set_VSync(bVar5);
    pUVar1 = this->_vSyncToggle;
    if (((pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) &&
        (pWVar2 = this->_fpsDropdown, pWVar2 != (World_UI_FpsDropdown_o *)0x0)) &&
       (__this_00 = (pWVar2->fields).super._dropdown, __this_00 != (TMPro_TMP_Dropdown_o *)0x0)) {
      bVar5 = (pUVar1->fields).m_IsOn == false;
      if (DAT_184bf804e == '\0') {
        il2cpp_init_metadata(&UnityEngine_EventSystems_EventSystem_TypeInfo,
                      CONCAT71((int7)((ulonglong)pUVar1 >> 8),bVar5),0,in_R9,unaff_RDI);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        il2cpp_init_metadata(&Method_UnityEngine_UI_SetPropertyUtility_SetStruct<bool>__);
        DAT_184bf804e = '\x01';
      }
      bVar5 = UnityEngine_UI_SetPropertyUtility__SetStruct<bool>
                        (&(__this_00->fields).super.m_Interactable,bVar5,
                         _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<bool>__);
      if (bVar5) {
        if ((__this_00->fields).super.m_Interactable == false) {
          pUVar4 = UnityEngine_EventSystems_EventSystem__get_current();
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
          if (bVar5) {
            pUVar4 = UnityEngine_EventSystems_EventSystem__get_current();
            if (pUVar4 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
LAB_183814eb3:
              /*NullRef*/ THROW();
              return;
            }
            x = (UnityEngine_Object_o *)(pUVar4->fields).m_CurrentSelected;
            y = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
            bVar5 = UnityEngine_Object__op_Equality(x,y);
            if (bVar5) {
              pUVar4 = UnityEngine_EventSystems_EventSystem__get_current();
              if (pUVar4 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_183814eb3;
              UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                        (pUVar4,(UnityEngine_GameObject_o *)0x0);
            }
          }
        }
        UnityEngine_UI_Selectable__OnDidApplyAnimationProperties
                  ((UnityEngine_UI_Selectable_o *)__this_00);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83e2d0


void World_UI_SettingsPanel__ScreenshakeToggle_ValueChanged
               (World_UI_SettingsPanel_o *__this,UnityEngine_UI_Toggle_o *screenshakeToggle,
               MethodInfo *method)

{
  bool value;
  Helpers_Events_Event_bool__o *__this_00;
  code *pcVar1;
  
  if (screenshakeToggle == (UnityEngine_UI_Toggle_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  value = (screenshakeToggle->fields).m_IsOn;
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__screenshake = value;
  BetterPrefs__SetBool(_Str_EIC_PrefsScreenshake,value,true);
  __this_00 = GameSettings_Settings_TypeInfo->static_fields->OnScreenshakeChanged;
  if (__this_00 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    (__this_00->fields)._arg0 = GameSettings_Settings_TypeInfo->static_fields->__screenshake;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = false;
    return;
  }
  return;
}


// RVA 0x83e620


void World_UI_SettingsPanel__ShowFullEvolutionRevealsToggle_ValueChanged
               (World_UI_SettingsPanel_o *__this,
               UnityEngine_UI_Toggle_o *showFullEvolutionRevealsToggle,MethodInfo *method)

{
  bool value;
  Helpers_Events_Event_bool__o *__this_00;
  code *pcVar1;
  
  if (showFullEvolutionRevealsToggle == (UnityEngine_UI_Toggle_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  value = (showFullEvolutionRevealsToggle->fields).m_IsOn;
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__showFullEvolutionReveals = value;
  BetterPrefs__SetBool(_Str_EIC_PrefsShowFullEvolutionReveals,value,true);
  __this_00 = GameSettings_Settings_TypeInfo->static_fields->OnShowFullEvolutionRevealsChanged;
  if (__this_00 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    (__this_00->fields)._arg0 =
         GameSettings_Settings_TypeInfo->static_fields->__showFullEvolutionReveals;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = false;
    return;
  }
  return;
}


// RVA 0x83e080


void World_UI_SettingsPanel__PreventCursornisationToggle_ValueChanged
               (World_UI_SettingsPanel_o *__this,
               UnityEngine_UI_Toggle_o *preventCursornisationToggle,MethodInfo *method)

{
  bool value;
  Helpers_Events_Event_bool__o *__this_00;
  code *pcVar1;
  
  if (preventCursornisationToggle == (UnityEngine_UI_Toggle_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  value = (preventCursornisationToggle->fields).m_IsOn;
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__preventCursornisation = value;
  BetterPrefs__SetBool(_Str_EIC_PrefsPreventCursornisation,value,true);
  __this_00 = GameSettings_Settings_TypeInfo->static_fields->OnPreventCursornisationChanged;
  if (__this_00 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    (__this_00->fields)._arg0 =
         GameSettings_Settings_TypeInfo->static_fields->__preventCursornisation;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = false;
    return;
  }
  return;
}


// RVA 0x83d2e0


void World_UI_SettingsPanel__FlashingFeedbackToggle_ValueChanged
               (World_UI_SettingsPanel_o *__this,UnityEngine_UI_Toggle_o *flashingFeedbackToggle,
               MethodInfo *method)

{
  bool bVar1;
  Helpers_Events_Event_bool__o *__this_00;
  code *pcVar2;
  
  if (flashingFeedbackToggle == (UnityEngine_UI_Toggle_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar1 = (flashingFeedbackToggle->fields).m_IsOn;
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback = bVar1;
  bVar1 = GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback;
  BetterPrefs__SetBool(_Str_EIC_PrefsFlashingFeedback,bVar1,true);
  bVar1 = GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback;
  if (*(int *)&(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo);
  }
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->FeedbackTypeAuthorized =
       bVar1;
  __this_00 = GameSettings_Settings_TypeInfo->static_fields->OnFlashingFeedbackChanged;
  if (__this_00 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    (__this_00->fields)._arg0 = GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = false;
    return;
  }
  return;
}


// RVA 0x83cf80


void World_UI_SettingsPanel__BTN_SetNightBrightness
               (World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  void *pvVar5;
  code *pcVar6;
  double dVar7;
  System_String_o *name;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar11;
  System_Type_o *variableType;
  Il2CppObject *obj;
  undefined8 unaff_RDI;
  float fVar12;
  double dVar13;
  double dStackX_8;
  
  pUVar3 = this->_nightBrightnessSlider;
  if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar12 = (float)(*(pUVar3->klass->vtable)._46_get_value.methodPtr)();
  fVar12 = fVar12 / 100.0;
  if (fVar12 < 0.0) {
    fVar12 = 0.0;
  }
  else if (1.0 < fVar12) {
    fVar12 = 1.0;
  }
  GameSettings_Settings__set_AdditionalNightBrightness(fVar12);
  pUVar3 = this->_nightBrightnessSlider;
  if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
    fVar12 = (float)(*(pUVar3->klass->vtable)._46_get_value.methodPtr)
                              (pUVar3,(pUVar3->klass->vtable)._46_get_value.method);
    dVar7 = (double)fVar12;
    if (dVar7 < 0.0) {
      dVar13 = (double)func_0x0001804e3b90(dVar7,&dStackX_8);
      if (dVar13 == -0.5) {
        if (((longlong)dStackX_8 & 1U) != 0) {
          dStackX_8 = dStackX_8 - 1.0;
        }
      }
      else {
        dStackX_8 = (double)func_0x0001804e2e80(dVar7 - 0.5);
      }
    }
    else {
      dVar13 = (double)func_0x0001804e3b90(dVar7,&dStackX_8);
      if (dVar13 == 0.5) {
        if (((longlong)dStackX_8 & 1U) != 0) {
          dStackX_8 = dStackX_8 + 1.0;
        }
      }
      else {
        dStackX_8 = (double)func_0x0001804e3410(dVar7 + 0.5);
      }
    }
    name = _Str_Value;
    pUVar4 = this->_nightBrightnessLocKeyHandler;
    if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      __this_00 = (pUVar4->fields).m_StringReference;
      if (DAT_184bddb5d == '\0') {
        il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
                     );
        il2cpp_init_metadata(&
                      Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                     );
        DAT_184bddb5d = '\x01';
      }
      if (__this_00 == (UnityEngine_Localization_LocalizedString_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar11 = UnityEngine_Localization_LocalizedString__get_Item(__this_00,name)
      ;
      lVar9 = _DAT_184bf8b38;
      lVar8 = 
      _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__;
      if (pUVar11 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
        pUVar2 = pUVar11->klass;
        bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->_2).
                naturalAligment;
        if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
           ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
            (Il2CppClass *)
            UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)) {
          obj = (Il2CppObject *)
                func_0x00018044ede0(*(undefined8 *)
                                     (*(longlong *)
                                       (*(longlong *)
                                         (
                                         _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                         + 0x20) + 0xc0) + 8),&stack0x00000010,
                                    _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                    ,pUVar2,unaff_RDI);
          bVar10 = System_Int32__Equals
                             ((int)pUVar11 + 0x10,obj,
                              *(MethodInfo **)
                               (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x20));
          if (!bVar10) {
            pvVar5 = pUVar11[1].monitor;
            *(int *)&pUVar11[1].klass = (int)dStackX_8;
            if (pvVar5 != (void *)0x0) {
              (**(code **)((longlong)pvVar5 + 0x18))
                        (*(undefined8 *)((longlong)pvVar5 + 0x40),pUVar11,
                         *(undefined8 *)((longlong)pvVar5 + 0x28));
            }
          }
          return;
        }
      }
      func_0x0001800021b0(_DAT_184bf8bd0);
      variableType = System_Type__GetTypeFromHandle
                               ((System_RuntimeTypeHandle_o)(lVar9 + 0x20));
      LocalizedStringExt__ThrowInvalidVariableError(__this_00,name,variableType);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83e0e0


void World_UI_SettingsPanel__RefreshNightBrightnessText
               (World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  void *pvVar5;
  code *pcVar6;
  double dVar7;
  System_String_o *name;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar11;
  System_Type_o *variableType;
  Il2CppObject *obj;
  undefined8 unaff_RDI;
  float fVar12;
  double dVar13;
  double dStackX_8;
  
  pUVar3 = this->_nightBrightnessSlider;
  if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
    fVar12 = (float)(*(pUVar3->klass->vtable)._46_get_value.methodPtr)
                              (pUVar3,(pUVar3->klass->vtable)._46_get_value.method);
    dVar7 = (double)fVar12;
    if (dVar7 < 0.0) {
      dVar13 = (double)func_0x0001804e3b90(dVar7,&dStackX_8);
      if (dVar13 == -0.5) {
        if (((longlong)dStackX_8 & 1U) != 0) {
          dStackX_8 = dStackX_8 - 1.0;
        }
      }
      else {
        dStackX_8 = (double)func_0x0001804e2e80(dVar7 - 0.5);
      }
    }
    else {
      dVar13 = (double)func_0x0001804e3b90(dVar7,&dStackX_8);
      if (dVar13 == 0.5) {
        if (((longlong)dStackX_8 & 1U) != 0) {
          dStackX_8 = dStackX_8 + 1.0;
        }
      }
      else {
        dStackX_8 = (double)func_0x0001804e3410(dVar7 + 0.5);
      }
    }
    name = _Str_Value;
    pUVar4 = this->_nightBrightnessLocKeyHandler;
    if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      __this_00 = (pUVar4->fields).m_StringReference;
      if (DAT_184bddb5d == '\0') {
        il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
                     );
        il2cpp_init_metadata(&
                      Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                     );
        DAT_184bddb5d = '\x01';
      }
      if (__this_00 == (UnityEngine_Localization_LocalizedString_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar11 = UnityEngine_Localization_LocalizedString__get_Item(__this_00,name)
      ;
      lVar9 = _DAT_184bf8b38;
      lVar8 = 
      _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__;
      if (pUVar11 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
        pUVar2 = pUVar11->klass;
        bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->_2).
                naturalAligment;
        if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
           ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
            (Il2CppClass *)
            UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)) {
          obj = (Il2CppObject *)
                func_0x00018044ede0(*(undefined8 *)
                                     (*(longlong *)
                                       (*(longlong *)
                                         (
                                         _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                         + 0x20) + 0xc0) + 8),&stack0x00000010,
                                    _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                    ,pUVar2,unaff_RDI);
          bVar10 = System_Int32__Equals
                             ((int)pUVar11 + 0x10,obj,
                              *(MethodInfo **)
                               (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x20));
          if (!bVar10) {
            pvVar5 = pUVar11[1].monitor;
            *(int *)&pUVar11[1].klass = (int)dStackX_8;
            if (pvVar5 != (void *)0x0) {
              (**(code **)((longlong)pvVar5 + 0x18))
                        (*(undefined8 *)((longlong)pvVar5 + 0x40),pUVar11,
                         *(undefined8 *)((longlong)pvVar5 + 0x28));
            }
          }
          return;
        }
      }
      func_0x0001800021b0(_DAT_184bf8bd0);
      variableType = System_Type__GetTypeFromHandle
                               ((System_RuntimeTypeHandle_o)(lVar9 + 0x20));
      LocalizedStringExt__ThrowInvalidVariableError(__this_00,name,variableType);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83cf00


void World_UI_SettingsPanel__BTN_PrivacyPolicyClicked
               (World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  System_String_o *__this_00;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_8 [4];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_48;
  undefined1 auStack_38 [8];
  ulonglong uStack_30;
  undefined8 uStack_28;
  Unity_Collections_Unicode_Rune_o **ppUStack_20;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_18;
  
  if (cRam0000000184bdf4ce == '\0') {
    uStack_30 = (ulonglong)&UNK_18083cf19;
    il2cpp_init_metadata(&Str_https___sites_google_com_view_eic_privacy_policy);
    cRam0000000184bdf4ce = '\x01';
  }
  __this_00 = _Str_https___sites_google_com_view_eic_privacy_policy;
  if (cRam0000000184bddb59 == '\0') {
    uStack_30 = (ulonglong)&UNK_1805c8bbe;
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    cRam0000000184bddb59 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = (ulonglong)&UNK_1805c8bda;
    func_0x00018044fe60();
  }
  auStack_38 = (undefined1  [8])0x0;
  uStack_30 = 0;
  apUStackX_8[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
  UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
  UStack_48.fields.Length = 0;
  UStack_48.fields._12_4_ = 0;
  uStack_28 = 0;
  ppUStack_20 = apUStackX_8;
  if (__this_00 == (System_String_o *)0x0) {
    UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_48.fields.Length = 0;
    UStack_48.fields._12_4_ = 0;
  }
  else if ((__this_00->fields)._stringLength == 0) {
    thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
    ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                    ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0);
    UStack_18.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_18.fields.Length = 0;
    UStack_18.fields._12_4_ = 0;
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_18,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
    UStack_48.fields.Ptr = UStack_18.fields.Ptr;
    UStack_48.fields.Length = UStack_18.fields.Length;
    UStack_48.fields._12_4_ = UStack_18.fields._12_4_;
  }
  else {
    auStack_38 = (undefined1  [8])System_String__GetRawStringData(__this_00);
    uStack_30 = (ulonglong)(uint)(__this_00->fields)._stringLength;
    apUStackX_8[0] =
         System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                   ((System_Span_T__o *)auStack_38,
                    _Method_System_ReadOnlySpan<char>_GetPinnableReference__);
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_48,(Il2CppObject ***)apUStackX_8[0],(int32_t)uStack_30,
               (MethodInfo_627650 *)0x0);
  }
  if (pcRam0000000184bf1618 == (code *)0x0) {
    pcRam0000000184bf1618 = (code *)FUN_18044fe30(&UNK_183abffc0);
  }
  (*pcRam0000000184bf1618)(&UStack_48);
  return;
}


// RVA 0x83cf40


void World_UI_SettingsPanel__BTN_RebindInputClicked
               (World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  World_UI_Rebinding_RebindPanelUI_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_rebindPanelUI;
  if (__this_00 != (World_UI_Rebinding_RebindPanelUI_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      1,0);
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
                                                (*_DAT_184bf3140)(lVar1,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83d0a0


void World_UI_SettingsPanel__CloseAllDropdowns(World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  World_UI_LanguageDropdown_o *pWVar2;
  TMPro_TMP_Dropdown_o *pTVar3;
  World_UI_FullScreenModeDropdown_o *pWVar4;
  World_UI_FpsDropdown_o *pWVar5;
  World_UI_HallucinogenicDropdown_o *pWVar6;
  World_UI_PopupTextLevelDropdown_o *pWVar7;
  UnityEngine_Object_o *pUVar8;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  UnityEngine_CanvasGroup_o *__this_01;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar12;
  MethodInfo *method_00;
  float start;
  
  pWVar2 = this->_languageDropdown;
  if ((pWVar2 != (World_UI_LanguageDropdown_o *)0x0) &&
     (pTVar3 = (pWVar2->fields).super._dropdown, pTVar3 != (TMPro_TMP_Dropdown_o *)0x0)) {
    TMPro_TMP_Dropdown__Hide(pTVar3);
    pWVar4 = this->_fullscreenDropdown;
    if ((pWVar4 != (World_UI_FullScreenModeDropdown_o *)0x0) &&
       (pTVar3 = (pWVar4->fields).super._dropdown, pTVar3 != (TMPro_TMP_Dropdown_o *)0x0)) {
      TMPro_TMP_Dropdown__Hide(pTVar3);
      pWVar5 = this->_fpsDropdown;
      if ((pWVar5 != (World_UI_FpsDropdown_o *)0x0) &&
         (pTVar3 = (pWVar5->fields).super._dropdown, pTVar3 != (TMPro_TMP_Dropdown_o *)0x0)) {
        TMPro_TMP_Dropdown__Hide(pTVar3);
        pWVar6 = this->_hallucinogenicDropdown;
        if ((pWVar6 != (World_UI_HallucinogenicDropdown_o *)0x0) &&
           (pTVar3 = (pWVar6->fields).super._dropdown, pTVar3 != (TMPro_TMP_Dropdown_o *)0x0)) {
          TMPro_TMP_Dropdown__Hide(pTVar3);
          pWVar7 = this->_popupTextLevelDropdown;
          if ((pWVar7 != (World_UI_PopupTextLevelDropdown_o *)0x0) &&
             (pTVar3 = (pWVar7->fields).super._dropdown, pTVar3 != (TMPro_TMP_Dropdown_o *)0x0)) {
            if ((pTVar3->fields).m_Coroutine == (UnityEngine_Coroutine_o *)0x0) {
              pUVar8 = (UnityEngine_Object_o *)(pTVar3->fields).m_Dropdown;
              method_00 = (MethodInfo *)0x0;
              bVar10 = UnityEngine_Object__op_Inequality
                                 (pUVar8,(UnityEngine_Object_o *)0x0);
              if (bVar10) {
                fVar1 = (pTVar3->fields).m_AlphaFadeSpeed;
                __this_00 = (pTVar3->fields).m_Dropdown;
                if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
DAT_183263082:
                  /*NullRef*/ THROW();
                  return;
                }
                __this_01 = (UnityEngine_CanvasGroup_o *)
                            UnityEngine_GameObject__GetComponent<object>
                                      (__this_00,
                                       _Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__);
                if (__this_01 == (UnityEngine_CanvasGroup_o *)0x0) goto DAT_183263082;
                start = UnityEngine_CanvasGroup__get_alpha(__this_01);
                TMPro_TMP_Dropdown__AlphaFadeList(pTVar3,fVar1,start,0.0);
                cVar11 = (*(pTVar3->klass->vtable)._9_IsActive.methodPtr)(pTVar3);
                if (cVar11 != '\0') {
                  fVar1 = (pTVar3->fields).m_AlphaFadeSpeed;
                  routine = (System_Collections_IEnumerator_o *)
                            func_0x00018044fd60(
                                               TMPro_TMP_Dropdown_<DelayedDestroyDropdownList>d__90_TypeInfo
                                               );
                  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                            ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                             (System_Type_o *)0x0,method_00);
                  *(undefined4 *)&routine[1].klass = 0;
                  routine[2].monitor = pTVar3;
                  func_0x00018044ee10(&routine[2].monitor,pTVar3);
                  *(float *)&routine[2].klass = fVar1;
                  pUVar12 = UnityEngine_MonoBehaviour__StartCoroutine
                                      ((UnityEngine_MonoBehaviour_o *)pTVar3,routine);
                  (pTVar3->fields).m_Coroutine = pUVar12;
                  func_0x00018044ee10(&(pTVar3->fields).m_Coroutine);
                }
              }
              pUVar8 = (UnityEngine_Object_o *)(pTVar3->fields).m_Blocker;
              bVar10 = UnityEngine_Object__op_Inequality
                                 (pUVar8,(UnityEngine_Object_o *)0x0);
              if (bVar10) {
                (*(pTVar3->klass->vtable)._46_DestroyBlocker.methodPtr)
                          (pTVar3,(pTVar3->fields).m_Blocker,
                           (pTVar3->klass->vtable)._46_DestroyBlocker.method);
              }
              (pTVar3->fields).m_Blocker = (UnityEngine_GameObject_o *)0x0;
              func_0x00018044ee10(&(pTVar3->fields).m_Blocker,0);
              (*(pTVar3->klass->vtable)._38_Select.methodPtr)
                        (pTVar3,(pTVar3->klass->vtable)._38_Select.method);
            }
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83d140


void World_UI_SettingsPanel__DataCollectionConsentToggle_ValueChanged
               (World_UI_SettingsPanel_o *__this,bool _p0_,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_HashSet_ulong__o *__this_01;
  System_Action_o *pSVar2;
  UnityEngine_UI_Toggle_o *pUVar3;
  TMPro_TextMeshProUGUI_o *__this_02;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  System_String_o *pSVar8;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar9;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar10;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar11;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar12;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar13;
  System_IO_FileInfo_o *pSVar14;
  System_IO_FileInfo_o *pSVar15;
  undefined8 uVar16;
  System_Exception_o *__this_03;
  UnityEngine_GameObject_o *__this_04;
  SaveSystem_SaveManager_o *__this_05;
  MethodInfo *method_00;
  undefined1 auStackX_18 [8];
  System_Nullable_bool__Fields aSStackX_20 [4];
  undefined1 auStack_a8 [16];
  MethodInfo *pMStack_98;
  undefined1 auStack_90 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_88;
  MethodInfo *pMStack_80;
  SaveSystem_CodexSaveDataSnapshot_o *pSStack_78;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSStack_70;
  SaveSystem_CoreSaveDataSnapshot_o *pSStack_68;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSStack_60;
  SaveSystem_CodexSaveDataSnapshot_o *pSStack_58;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSStack_50;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSStack_48;
  
  pUVar3 = this->_dataCollectionToggle;
  if ((pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) &&
     (__this_02 = this->_dataCollectionText, __this_02 != (TMPro_TextMeshProUGUI_o *)0x0)
     ) {
    bVar6 = (pUVar3->fields).m_IsOn;
    __this_04 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_02);
    if (__this_04 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_04,bVar6 == false);
      GameSettings_Settings__set_SendingTelemetry(bVar6);
      bVar6 = AMonoBehaviourSingleton<object>__get_IsSpawned
                        (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
      if (bVar6) {
        return;
      }
      __this_05 = SaveSystem_SaveManager__get_Instance();
      if (__this_05 != (SaveSystem_SaveManager_o *)0x0) {
        if (cRam0000000184bdf0e4 == '\0') {
          il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
          il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_get_Current__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__);
          il2cpp_init_metadata(&SaveSystem_ISaveDataUser_TypeInfo);
          il2cpp_init_metadata(&Str__SaveManager__Not_all_save_data_saved_correctly);
          cRam0000000184bdf0e4 = '\x01';
        }
        auStack_90 = (undefined1  [8])0x0;
        pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
        pMStack_80 = (MethodInfo *)0x0;
        bVar6 = UnityEngine_Application__get_isPlaying();
        if (!bVar6) {
          uVar16 = func_0x00018044faf0(&System_Exception_TypeInfo);
          __this_03 = (System_Exception_o *)func_0x00018044fd60(uVar16);
          pSVar8 = (System_String_o *)
                   func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
          System_Exception___ctor(__this_03,pSVar8);
          uVar16 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
          FUN_18044fd80(__this_03,uVar16);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        pSVar9 = (__this_05->fields)._CurrentCoreSaveData_k__BackingField;
        pSVar10 = (__this_05->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
        pSStack_78 = (__this_05->fields)._CurrentCodexSaveData_k__BackingField;
        pSVar12 = (__this_05->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
        pSStack_70 = (__this_05->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
        pSStack_68 = pSVar9;
        pSStack_60 = pSVar10;
        pSStack_58 = pSStack_78;
        pSStack_50 = pSVar12;
        pSStack_48 = pSStack_70;
        if ((pSVar9 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
           ((pSVar9->fields).CanCollectTelemetry.fields.hasValue == false)) {
          bVar6 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
          if (bVar6) {
            bVar6 = UnityEngine_Application__get_isPlaying();
            if (bVar6) {
              bVar6 = BetterPrefs__GetBool
                                (_Str_EIC_PrefsAnalytics_DataCollection,false,true,(MethodInfo *)0x0
                                );
              auStackX_18[0] = bVar6;
              pIVar7 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
              pSVar8 = System_String__Format
                                 (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                                  _Str_SaveManager,pIVar7);
              UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar8);
              aSStackX_20[0].hasValue = false;
              aSStackX_20[0].value = false;
              System_Nullable<bool>___ctor
                        ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar6,
                         _Method_System_Nullable<bool>__ctor__);
              (pSVar9->fields).CanCollectTelemetry.fields = aSStackX_20[0];
            }
          }
        }
        if (cRam0000000184bdf0fb == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Count__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                       );
          cRam0000000184bdf0fb = '\x01';
        }
        if ((pSVar10 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
           (__this_00 = (System_Collections_Generic_List_UsageHint__o *)
                        (pSVar10->fields).ContextualDeathTips,
           __this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
          iVar1 = (__this_00->fields)._size;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          while (iVar1 = iVar1 + -1,
                _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ =
                     method_00, -1 < iVar1) {
            pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)__this_00,iVar1,
                                _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                               );
            if (pIVar7 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
            if (*(int *)&pIVar7[1].klass == 0) {
              System_Collections_Generic_List<CustomModifiers>__RemoveAt
                        (__this_00,iVar1,
                         _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                        );
              method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
            }
          }
          __this_01 = (System_Collections_Generic_HashSet_ulong__o *)
                      (__this_05->fields)._saveDataListeners;
          if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
            System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                      ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_01,
                       (MethodInfo_1BF65C0 *)method_00);
            auStack_90 = (undefined1  [8])auStack_a8._0_8_;
            pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_
            ;
            pMStack_80 = pMStack_98;
            auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
            auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90
            ;
            while (bVar6 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                                     ((System_Collections_Generic_HashSet_Enumerator_T__o *)
                                      auStack_90,
                                      _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                                     ), bVar6) {
              method_00 = pMStack_80;
              if (pMStack_80 != (MethodInfo *)0x0) {
                FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
              }
            }
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                       _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__
                       ,method_00);
            pSVar13 = pSStack_70;
            pSVar11 = pSStack_78;
            if (pSVar9 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
              (pSVar9->fields).super.SaveDataVersion = 1;
              (pSVar10->fields).super.SaveDataVersion = 1;
              if (((pSStack_78 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) &&
                  ((pSStack_78->fields).super.SaveDataVersion = 1,
                  pSVar12 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) &&
                 ((pSVar12->fields).super.super.SaveDataVersion = 1,
                 pSStack_70 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
                (pSStack_70->fields).super.super.SaveDataVersion = 1;
                pSVar9 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar9);
                (__this_05->fields)._LastKnownCoreSavedData_k__BackingField = pSVar9;
                func_0x00018044ee10(&(__this_05->fields)._LastKnownCoreSavedData_k__BackingField);
                pSVar10 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                    (pSVar10);
                (__this_05->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar10;
                func_0x00018044ee10(&(__this_05->fields).
                                     _LastKnownContextualDeathTipsSaveData_k__BackingField);
                pSVar11 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar11);
                (__this_05->fields)._LastKnownCodexSaveData_k__BackingField = pSVar11;
                func_0x00018044ee10(&(__this_05->fields)._LastKnownCodexSaveData_k__BackingField);
                pSVar12 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                    (pSVar12);
                (__this_05->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                     pSVar12;
                func_0x00018044ee10(&(__this_05->fields).
                                     _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
                pSVar13 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                    (pSVar13);
                (__this_05->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                     pSVar13;
                func_0x00018044ee10(&(__this_05->fields).
                                     _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                    pSVar13);
                bVar6 = SaveSystem_SaveManager__SaveToDisk
                                  (__this_05,
                                   (__this_05->fields)._LastKnownCoreSavedData_k__BackingField,
                                   (__this_05->fields)._currentSaveSlot,false);
                pSVar10 = (__this_05->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
                iVar1 = (__this_05->fields)._currentSaveSlot;
                pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1)
                ;
                pSVar15 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1)
                ;
                bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                  (__this_05,(SaveSystem_ASaveDataSnapshot_o *)pSVar10,iVar1,pSVar14
                                   ,pSVar15,false);
                if (bVar5) {
                  pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                           OnSavedContextualDeathTipsData;
                  if (pSVar2 != (System_Action_o *)0x0) {
                    (*(code *)(pSVar2->fields).super.super.invoke_impl)
                              ((pSVar2->fields).super.super.method_code,
                               (pSVar2->fields).super.super.method);
                  }
                }
                else {
                  SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_05);
                  bVar6 = false;
                }
                pSVar11 = (__this_05->fields)._LastKnownCodexSaveData_k__BackingField;
                iVar1 = (__this_05->fields)._currentSaveSlot;
                pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1)
                ;
                pSVar15 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1)
                ;
                bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                  (__this_05,(SaveSystem_ASaveDataSnapshot_o *)pSVar11,iVar1,pSVar14
                                   ,pSVar15,false);
                if (bVar5) {
                  pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                  if (pSVar2 != (System_Action_o *)0x0) {
                    (*(code *)(pSVar2->fields).super.super.invoke_impl)
                              ((pSVar2->fields).super.super.method_code);
                  }
                }
                else {
                  SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_05);
                  bVar6 = false;
                }
                pSVar12 = (__this_05->fields).
                          _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
                if (pSVar12 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar12->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_05->fields)._currentSaveSlot;
                    pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (3,iVar1,0,1);
                    pSVar15 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (3,iVar1,1,1);
                    bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_05,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,
                                       pSVar14,pSVar15,false);
                    if (bVar5) {
                      pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                               OnSavedLastRunCreatureCreationsData;
                      if (pSVar2 != (System_Action_o *)0x0) {
                        (*(code *)(pSVar2->fields).super.super.invoke_impl)
                                  ((pSVar2->fields).super.super.method_code);
                      }
                    }
                    else {
                      SaveSystem_SaveManager__ShowFailedToSaveNotification
                                (__this_05);
                      bVar6 = false;
                    }
                  }
                  pSVar13 = (__this_05->fields).
                            _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                  if (pSVar13 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                    if ((pSVar13->fields).super.super._IsDirty_k__BackingField != false) {
                      iVar1 = (__this_05->fields)._currentSaveSlot;
                      pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath
                                          (4,iVar1,0,1);
                      pSVar15 = SaveSystem_SaveManager__GetSaveDataFilePath
                                          (4,iVar1,1,1);
                      bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                        (__this_05,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,
                                         pSVar14,pSVar15,false);
                      if (bVar5) {
                        pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                                 OnSavedFavouriteCreaturesCreationsData;
                        if (pSVar2 != (System_Action_o *)0x0) {
                          (*(code *)(pSVar2->fields).super.super.invoke_impl)
                                    ((pSVar2->fields).super.super.method_code);
                        }
                      }
                      else {
                        SaveSystem_SaveManager__ShowFailedToSaveNotification
                                  (__this_05);
                        bVar6 = false;
                      }
                    }
                    if (bVar6 == false) {
                      UnityEngine_Debug__LogError
                                (_Str__SaveManager__Not_all_save_data_saved_correctly);
                    }
                    return;
                  }
                }
              }
            }
          }
        }
code_r0x0001807e861c:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83e220


void World_UI_SettingsPanel__RefreshPreventCursornisationToggleState
               (World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *__this_00;
  UnityEngine_Object_o *x;
  code *pcVar1;
  UnityEngine_EventSystems_EventSystem_o *pUVar2;
  UnityEngine_Object_o *y;
  bool bVar3;
  
  __this_00 = this->_preventCursornisationToggle;
  if (__this_00 == (UnityEngine_UI_Toggle_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice == 0;
  if (DAT_184bf804e == '\0') {
    il2cpp_init_metadata(&UnityEngine_EventSystems_EventSystem_TypeInfo,
                  CONCAT71((int7)((ulonglong)World_UI_GameInput_TypeInfo->static_fields >> 8),bVar3)
                  ,0);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_UI_SetPropertyUtility_SetStruct<bool>__);
    DAT_184bf804e = '\x01';
  }
  bVar3 = UnityEngine_UI_SetPropertyUtility__SetStruct<bool>
                    (&(__this_00->fields).super.m_Interactable,bVar3,
                     _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<bool>__);
  if (bVar3) {
    if ((__this_00->fields).super.m_Interactable == false) {
      pUVar2 = UnityEngine_EventSystems_EventSystem__get_current();
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pUVar2 = UnityEngine_EventSystems_EventSystem__get_current();
        if (pUVar2 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
LAB_183814eb3:
          /*NullRef*/ THROW();
          return;
        }
        x = (UnityEngine_Object_o *)(pUVar2->fields).m_CurrentSelected;
        y = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this_00);
        bVar3 = UnityEngine_Object__op_Equality(x,y);
        if (bVar3) {
          pUVar2 = UnityEngine_EventSystems_EventSystem__get_current();
          if (pUVar2 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_183814eb3;
          UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                    (pUVar2,(UnityEngine_GameObject_o *)0x0);
        }
      }
    }
    UnityEngine_UI_Selectable__OnDidApplyAnimationProperties
              ((UnityEngine_UI_Selectable_o *)__this_00);
  }
  return;
}


// RVA 0x83d030


void World_UI_SettingsPanel__CheckForTab
               (World_UI_SettingsPanel_o *__this,bool value,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  int32_t value_00;
  UnityEngine_UI_Toggle_array *pUVar3;
  UnityEngine_UI_Toggle_o *__this_00;
  code *pcVar4;
  uint uVar5;
  System_Type_o *arg0;
  System_String_o *message;
  UnityEngine_GameObject_array *pUVar6;
  longlong lVar7;
  UnityEngine_Canvas_o *__this_01;
  int iVar8;
  undefined7 in_register_00000011;
  
  pUVar3 = this->_tabs;
  if (pUVar3 != (UnityEngine_UI_Toggle_array *)0x0) {
    uVar5 = 0;
    do {
      if ((int)pUVar3->max_length <= (int)uVar5) {
        iVar1 = this->_pageIndex;
        pUVar3 = this->_tabs;
        if (pUVar3 == (UnityEngine_UI_Toggle_array *)0x0) goto code_r0x00018083e073;
        if (pUVar3->max_length == 0) {
code_r0x00018083df35:
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          message = System_String__Format
                              (_Str___0___tabs_or_pages_not_properly_setup_in_Settings,
                               (Il2CppObject *)arg0);
          UnityEngine_Debug__LogWarning((Il2CppObject *)message);
        }
        else {
          pUVar6 = this->_pages;
          if (pUVar6 == (UnityEngine_GameObject_array *)0x0) goto code_r0x00018083e073;
          if (pUVar6->max_length == 0) goto code_r0x00018083df35;
          if (((iVar1 < 0) || (iVar8 = (int)pUVar6->max_length + -1, iVar1 <= iVar8)) &&
             (iVar8 = iVar1, iVar1 < 0)) {
            iVar8 = 0;
          }
          this->_pageIndex = iVar8;
        }
        pUVar6 = this->_pages;
        uVar5 = 0;
        if (pUVar6 != (UnityEngine_GameObject_array *)0x0) goto code_r0x00018083df84;
        goto code_r0x00018083e073;
      }
      if (pUVar3 == (UnityEngine_UI_Toggle_array *)0x0) break;
      if ((uint)pUVar3->max_length <= uVar5) {
        FUN_18044fdb0(uVar5,CONCAT71(in_register_00000011,value));
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (pUVar3->m_Items[(int)uVar5] == (UnityEngine_UI_Toggle_o *)0x0) break;
      if ((pUVar3->m_Items[(int)uVar5]->fields).m_IsOn != false) {
        this->_pageIndex = uVar5;
      }
      uVar5 = uVar5 + 1;
    } while (pUVar3 != (UnityEngine_UI_Toggle_array *)0x0);
  }
  /*NullRef*/ THROW();
  return;
joined_r0x00018083dfdc:
  if (pUVar3 == (UnityEngine_UI_Toggle_array *)0x0) goto code_r0x00018083e073;
  if ((int)pUVar3->max_length <= (int)uVar5) {
    return;
  }
  pUVar3 = this->_tabs;
  if (pUVar3 == (UnityEngine_UI_Toggle_array *)0x0) goto code_r0x00018083e073;
  if ((uint)pUVar3->max_length <= uVar5) {
code_r0x00018083e079:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  __this_00 = pUVar3->m_Items[(int)uVar5];
  if (__this_00 == (UnityEngine_UI_Toggle_o *)0x0) goto code_r0x00018083e073;
  uVar2 = this->_pageIndex;
  UnityEngine_UI_Selectable__set_interactable
            ((UnityEngine_UI_Selectable_o *)__this_00,uVar5 != uVar2);
  lVar7 = 0x30;
  if (uVar5 != uVar2) {
    lVar7 = 0x34;
  }
  value_00 = *(int32_t *)((longlong)&__this->klass + lVar7);
  __this_01 = (UnityEngine_Canvas_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this_00,
                         _Method_UnityEngine_Component_GetComponent<Canvas>__);
  if (__this_01 == (UnityEngine_Canvas_o *)0x0) goto code_r0x00018083e073;
  UnityEngine_Canvas__set_sortingOrder(__this_01,value_00);
  pUVar3 = this->_tabs;
  uVar5 = uVar5 + 1;
  goto joined_r0x00018083dfdc;
  while( true ) {
    if ((uint)pUVar6->max_length <= uVar5) goto code_r0x00018083e079;
    if (pUVar6->m_Items[(int)uVar5] == (UnityEngine_GameObject_o *)0x0) break;
    UnityEngine_GameObject__SetActive
              (pUVar6->m_Items[(int)uVar5],uVar5 == this->_pageIndex);
    pUVar6 = this->_pages;
    uVar5 = uVar5 + 1;
    if (pUVar6 == (UnityEngine_GameObject_array *)0x0) break;
code_r0x00018083df84:
    if ((int)pUVar6->max_length <= (int)uVar5) {
      pUVar3 = this->_tabs;
      uVar5 = 0;
      goto joined_r0x00018083dfdc;
    }
    pUVar6 = this->_pages;
    if (pUVar6 == (UnityEngine_GameObject_array *)0x0) break;
  }
code_r0x00018083e073:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83de90


void World_UI_SettingsPanel__OpenPage
               (World_UI_SettingsPanel_o *__this,int32_t pageIndex,MethodInfo *method)

{
  uint uVar1;
  int32_t value;
  UnityEngine_UI_Toggle_array *pUVar2;
  UnityEngine_GameObject_array *pUVar3;
  UnityEngine_UI_Toggle_o *__this_00;
  code *pcVar4;
  System_Type_o *arg0;
  System_String_o *message;
  longlong lVar5;
  UnityEngine_Canvas_o *__this_01;
  int iVar6;
  uint uVar7;
  
  pUVar2 = this->_tabs;
  if (pUVar2 == (UnityEngine_UI_Toggle_array *)0x0) goto code_r0x00018083e073;
  if (pUVar2->max_length == 0) {
code_r0x00018083df35:
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    message = System_String__Format
                        (_Str___0___tabs_or_pages_not_properly_setup_in_Settings,
                         (Il2CppObject *)arg0);
    UnityEngine_Debug__LogWarning((Il2CppObject *)message);
  }
  else {
    pUVar3 = this->_pages;
    if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto code_r0x00018083e073;
    if (pUVar3->max_length == 0) goto code_r0x00018083df35;
    if (((pageIndex < 0) || (iVar6 = (int)pUVar3->max_length + -1, pageIndex <= iVar6)) &&
       (iVar6 = pageIndex, pageIndex < 0)) {
      iVar6 = 0;
    }
    this->_pageIndex = iVar6;
  }
  uVar7 = 0;
  pUVar3 = this->_pages;
  while (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
    if ((int)pUVar3->max_length <= (int)uVar7) {
      pUVar2 = this->_tabs;
      uVar7 = 0;
      goto joined_r0x00018083dfdc;
    }
    pUVar3 = this->_pages;
    if (pUVar3 == (UnityEngine_GameObject_array *)0x0) break;
    if ((uint)pUVar3->max_length <= uVar7) goto code_r0x00018083e079;
    if (pUVar3->m_Items[(int)uVar7] == (UnityEngine_GameObject_o *)0x0) break;
    UnityEngine_GameObject__SetActive
              (pUVar3->m_Items[(int)uVar7],uVar7 == this->_pageIndex);
    uVar7 = uVar7 + 1;
    pUVar3 = this->_pages;
  }
code_r0x00018083e073:
  /*NullRef*/ THROW();
  return;
joined_r0x00018083dfdc:
  if (pUVar2 == (UnityEngine_UI_Toggle_array *)0x0) goto code_r0x00018083e073;
  if ((int)pUVar2->max_length <= (int)uVar7) {
    return;
  }
  pUVar2 = this->_tabs;
  if (pUVar2 == (UnityEngine_UI_Toggle_array *)0x0) goto code_r0x00018083e073;
  if ((uint)pUVar2->max_length <= uVar7) {
code_r0x00018083e079:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  __this_00 = pUVar2->m_Items[(int)uVar7];
  if (__this_00 == (UnityEngine_UI_Toggle_o *)0x0) goto code_r0x00018083e073;
  uVar1 = this->_pageIndex;
  UnityEngine_UI_Selectable__set_interactable
            ((UnityEngine_UI_Selectable_o *)__this_00,uVar7 != uVar1);
  lVar5 = 0x30;
  if (uVar7 != uVar1) {
    lVar5 = 0x34;
  }
  value = *(int32_t *)((longlong)&__this->klass + lVar5);
  __this_01 = (UnityEngine_Canvas_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this_00,
                         _Method_UnityEngine_Component_GetComponent<Canvas>__);
  if (__this_01 == (UnityEngine_Canvas_o *)0x0) goto code_r0x00018083e073;
  UnityEngine_Canvas__set_sortingOrder(__this_01,value);
  pUVar2 = this->_tabs;
  uVar7 = uVar7 + 1;
  goto joined_r0x00018083dfdc;
}


// RVA 0x83d210


void World_UI_SettingsPanel__EnsureIndexWithinRange
               (World_UI_SettingsPanel_o *__this,int32_t pageIndex,MethodInfo *method)

{
  UnityEngine_UI_Toggle_array *pUVar1;
  UnityEngine_GameObject_array *pUVar2;
  UnityEngine_ILogger_o *pUVar3;
  code *pcVar4;
  System_Type_o *arg0;
  System_String_o *pSVar5;
  int iVar6;
  
  pUVar1 = this->_tabs;
  if (pUVar1 != (UnityEngine_UI_Toggle_array *)0x0) {
    if (pUVar1->max_length != 0) {
      pUVar2 = this->_pages;
      if (pUVar2 == (UnityEngine_GameObject_array *)0x0) goto code_r0x00018083d2d7;
      if (pUVar2->max_length != 0) {
        if (((pageIndex < 0) || (iVar6 = (int)pUVar2->max_length + -1, pageIndex <= iVar6)) &&
           (iVar6 = pageIndex, pageIndex < 0)) {
          iVar6 = 0;
        }
        this->_pageIndex = iVar6;
        return;
      }
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar5 = System_String__Format
                       (_Str___0___tabs_or_pages_not_properly_setup_in_Settings,(Il2CppObject *)arg0
                        );
    pUVar3 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar3 != (UnityEngine_ILogger_o *)0x0) {
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar3,2,pSVar5);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018083d2d7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83d340


void World_UI_SettingsPanel__OnClose
               (World_UI_SettingsPanel_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_UI_Rebinding_RebindPanelUI_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  bVar2 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (!bVar2) {
    return;
  }
  __this_00 = this->_rebindPanelUI;
  if ((__this_00 != (World_UI_Rebinding_RebindPanelUI_o *)0x0) &&
     (pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00),
     pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    bVar2 = UnityEngine_GameObject__get_activeInHierarchy(pUVar3);
    if (bVar2) {
      return;
    }
    bVar2 = World_UI_GenericPopupUI__get_IsShowing();
    if (bVar2) {
      return;
    }
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,false);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83de20


void World_UI_SettingsPanel__OnPreviousPage
               (World_UI_SettingsPanel_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_UI_Rebinding_RebindPanelUI_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_01;
  int pageIndex;
  
  bVar2 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (!bVar2) {
    return;
  }
  __this_00 = this->_rebindPanelUI;
  if ((__this_00 == (World_UI_Rebinding_RebindPanelUI_o *)0x0) ||
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00),
     __this_01 == (UnityEngine_GameObject_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
  if (bVar2) {
    return;
  }
  if (this->_pageIndex == 0) {
    return;
  }
  pageIndex = this->_pageIndex + -1;
  this->_pageIndex = pageIndex;
  World_UI_SettingsPanel__OpenPage(__this,pageIndex);
  return;
}


// RVA 0x83dda0


void World_UI_SettingsPanel__OnNextPage
               (World_UI_SettingsPanel_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_UI_Rebinding_RebindPanelUI_o *__this_00;
  UnityEngine_GameObject_array *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_01;
  int pageIndex;
  
  bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (!bVar3) {
    return;
  }
  __this_00 = this->_rebindPanelUI;
  if ((__this_00 != (World_UI_Rebinding_RebindPanelUI_o *)0x0) &&
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00),
     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
    if (!bVar3) {
      pUVar1 = this->_pages;
      if (pUVar1 == (UnityEngine_GameObject_array *)0x0) goto code_r0x00018083de0c;
      if (this->_pageIndex != (int)pUVar1->max_length + -1) {
        pageIndex = this->_pageIndex + 1;
        this->_pageIndex = pageIndex;
        World_UI_SettingsPanel__OpenPage(__this,pageIndex);
      }
    }
    return;
  }
code_r0x00018083de0c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83eb90


void World_UI_SettingsPanel___ctor(World_UI_SettingsPanel_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_activeTabSortOrder = 0xd;
  this->_inactiveTabSortOrder = 0xc;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_whileVisibleEventBinder = __this_00;
  func_0x00018044ee10(&this->_whileVisibleEventBinder,__this_00);
  return;
}


// RVA 0x83ea10


void World_UI_SettingsPanel__<Start>b__34_2
               (World_UI_SettingsPanel_o *__this,bool _p0_,MethodInfo *method)

{
  bool value;
  Helpers_Events_Event_bool__o *__this_00;
  UnityEngine_UI_Toggle_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = this->_screenshakeToggle;
  if (pUVar1 == (UnityEngine_UI_Toggle_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  value = (pUVar1->fields).m_IsOn;
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__screenshake = value;
  BetterPrefs__SetBool(_Str_EIC_PrefsScreenshake,value,true);
  __this_00 = GameSettings_Settings_TypeInfo->static_fields->OnScreenshakeChanged;
  if (__this_00 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    (__this_00->fields)._arg0 = GameSettings_Settings_TypeInfo->static_fields->__screenshake;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = false;
    return;
  }
  return;
}


// RVA 0x83ea70


void World_UI_SettingsPanel__<Start>b__34_3
               (World_UI_SettingsPanel_o *__this,bool _p0_,MethodInfo *method)

{
  bool value;
  Helpers_Events_Event_bool__o *__this_00;
  UnityEngine_UI_Toggle_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = this->_showFullEvolutionRevealsToggle;
  if (pUVar1 == (UnityEngine_UI_Toggle_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  value = (pUVar1->fields).m_IsOn;
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__showFullEvolutionReveals = value;
  BetterPrefs__SetBool(_Str_EIC_PrefsShowFullEvolutionReveals,value,true);
  __this_00 = GameSettings_Settings_TypeInfo->static_fields->OnShowFullEvolutionRevealsChanged;
  if (__this_00 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    (__this_00->fields)._arg0 =
         GameSettings_Settings_TypeInfo->static_fields->__showFullEvolutionReveals;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = false;
    return;
  }
  return;
}


// RVA 0x83ead0


void World_UI_SettingsPanel__<Start>b__34_4
               (World_UI_SettingsPanel_o *__this,bool _p0_,MethodInfo *method)

{
  bool value;
  Helpers_Events_Event_bool__o *__this_00;
  UnityEngine_UI_Toggle_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = this->_preventCursornisationToggle;
  if (pUVar1 == (UnityEngine_UI_Toggle_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  value = (pUVar1->fields).m_IsOn;
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__preventCursornisation = value;
  BetterPrefs__SetBool(_Str_EIC_PrefsPreventCursornisation,value,true);
  __this_00 = GameSettings_Settings_TypeInfo->static_fields->OnPreventCursornisationChanged;
  if (__this_00 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    (__this_00->fields)._arg0 =
         GameSettings_Settings_TypeInfo->static_fields->__preventCursornisation;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = false;
    return;
  }
  return;
}


// RVA 0x83eb30


void World_UI_SettingsPanel__<Start>b__34_5
               (World_UI_SettingsPanel_o *__this,bool _p0_,MethodInfo *method)

{
  bool bVar1;
  Helpers_Events_Event_bool__o *__this_00;
  UnityEngine_UI_Toggle_o *pUVar2;
  code *pcVar3;
  
  pUVar2 = this->_flashingFeedbackToggle;
  if (pUVar2 == (UnityEngine_UI_Toggle_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar1 = (pUVar2->fields).m_IsOn;
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback = bVar1;
  bVar1 = GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback;
  BetterPrefs__SetBool(_Str_EIC_PrefsFlashingFeedback,bVar1,true);
  bVar1 = GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback;
  if (*(int *)&(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo);
  }
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->FeedbackTypeAuthorized =
       bVar1;
  __this_00 = GameSettings_Settings_TypeInfo->static_fields->OnFlashingFeedbackChanged;
  if (__this_00 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    (__this_00->fields)._arg0 = GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = false;
    return;
  }
  return;
}


