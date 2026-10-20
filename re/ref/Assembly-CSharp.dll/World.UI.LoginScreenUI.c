// RVA 0x830390


void World_UI_LoginScreenUI__Start(World_UI_LoginScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  Il2CppObject *arg1;
  System_String_o *message;
  longlong lVar4;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_02;
  PlatformSupport_PlatformSupportController_o *__this_03;
  UnityEngine_Localization_LocalizedString_o *value;
  int32_t aiStackX_18 [2];
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_20;
  
  UStackX_20.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  iVar3 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
  aiStackX_18[0] = iVar3;
  arg1 = (Il2CppObject *)
         func_0x00018044ede0(PlatformSupport_EInitializationStatus_TypeInfo,aiStackX_18);
  message = System_String__Format
                      (_Str___0___Entered_with_status_of___1_,_Str_LoginScreenUI,arg1);
  UnityEngine_Debug__Log((Il2CppObject *)message);
  if (iVar3 == 2) {
    GameFlow_GameFlowController__ProgressWithStartupFlow(true);
    return;
  }
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (PlatformSupport_PlatformSupportController_o *)0x0) {
    iVar3 = PlatformSupport_PlatformSupportController__get_PlatformType
                      ((PlatformSupport_PlatformSupportController_o *)
                       **(undefined8 **)(lVar4 + 0xb8));
    if (iVar3 == 3) {
      value = this->_steamTitleLocKey;
    }
    else if (iVar3 == 4) {
      value = this->_epicTitleLocKey;
    }
    else if (iVar3 == 5) {
      value = this->_stoveTitleLocKey;
    }
    else {
      value = this->_genericTitleLocKey;
    }
    __this_00 = this->_titleLocHandler;
    if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (__this_00,value);
      World_UI_LoginScreenUI__RefreshConnectionState(__this);
      __this_01 = this->_eventBinder;
      if (*(int *)&(PlatformSupport_PlatformSupportController_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(PlatformSupport_PlatformSupportController_TypeInfo);
      }
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               PlatformSupport_PlatformSupportController_TypeInfo->static_fields->
               InitializationStatusChanged;
      __this_02 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                  func_0x00018044fd60(System_Action<EInitializationStatus>_TypeInfo);
      System_Action<int>___ctor
                (__this_02,(Il2CppObject *)__this,
                 _Method_World_UI_LoginScreenUI_OnPlatformInitializationStatusChanged__);
      if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (__this_01,source,(System_Action_T0__T1__T2__T3__o *)__this_02,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<EInitializationStatus>__);
        if (this->_uiDefaultInputActions ==
            (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
          lVar4 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
          if (lVar4 == 0) goto DAT_1808306c9;
          this->_uiDefaultInputActions =
               *(UnityEngine_InputSystem_UIDefaultInputActions_o **)(lVar4 + 0x28);
          func_0x00018044ee10(&this->_uiDefaultInputActions);
          pUVar1 = this->_uiDefaultInputActions;
          if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) goto DAT_1808306c9;
          UStackX_20.m_ParticleSystem =
               (UnityEngine_ParticleSystem_o *)
               UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                         ((UnityEngine_ParticleSystem_o *)pUVar1);
          UnityEngine_InputSystem_UIDefaultInputActions_LoginScreenShortcutsActions__SetCallbacks
                    ((UnityEngine_InputSystem_UIDefaultInputActions_LoginScreenShortcutsActions_o)
                     &UStackX_20,
                     (UnityEngine_InputSystem_UIDefaultInputActions_ILoginScreenShortcutsActions_o *
                     )__this);
        }
        pUVar1 = this->_uiDefaultInputActions;
        if (pUVar1 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
          UStackX_20.m_ParticleSystem =
               (UnityEngine_ParticleSystem_o *)
               UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                         ((UnityEngine_ParticleSystem_o *)pUVar1);
          UnityEngine_InputSystem_UIDefaultInputActions_LoginScreenShortcutsActions__Enable
                    ((UnityEngine_InputSystem_UIDefaultInputActions_LoginScreenShortcutsActions_o)
                     &UStackX_20);
          iVar3 = PlatformSupport_PlatformSupportController__get_InitializationStatus
                            ();
          if (iVar3 == 3) {
            __this_03 = (PlatformSupport_PlatformSupportController_o *)
                        Singleton_get_Instance(
                                     _Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__
                                     );
            if (__this_03 == (PlatformSupport_PlatformSupportController_o *)0x0) goto DAT_1808306c9;
            PlatformSupport_PlatformSupportController__ShowUnableToConnectToPlatformErrorPopup
                      (__this_03);
          }
          return;
        }
      }
    }
  }
DAT_1808306c9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82fbc0


void World_UI_LoginScreenUI__OnDestroy(World_UI_LoginScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_01;
  code *pcVar1;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    if (this->_uiDefaultInputActions !=
        (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
      UStackX_8.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                     ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
      UnityEngine_InputSystem_UIDefaultInputActions_LoginScreenShortcutsActions__Disable
                ((UnityEngine_InputSystem_UIDefaultInputActions_LoginScreenShortcutsActions_o)
                 &UStackX_8);
      __this_01 = this->_uiDefaultInputActions;
      if (__this_01 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
      goto code_r0x00018082fc54;
      UStackX_8.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                     ((UnityEngine_ParticleSystem_o *)__this_01);
      UnityEngine_InputSystem_UIDefaultInputActions_LoginScreenShortcutsActions__SetCallbacks
                ((UnityEngine_InputSystem_UIDefaultInputActions_LoginScreenShortcutsActions_o)
                 &UStackX_8,
                 (UnityEngine_InputSystem_UIDefaultInputActions_ILoginScreenShortcutsActions_o *)0x0
                 );
      this->_uiDefaultInputActions =
           (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
      func_0x00018044ee10(&this->_uiDefaultInputActions,0);
    }
    return;
  }
code_r0x00018082fc54:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82fc60


void World_UI_LoginScreenUI__OnPlatformInitializationStatusChanged
               (World_UI_LoginScreenUI_o *__this,int32_t status,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Helpers_Events_Event_o *__this_00;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_01;
  Button_ODD_o *pBVar3;
  code *pcVar4;
  int32_t iVar5;
  System_String_o *pSVar6;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar7;
  System_Exception_o *__this_02;
  undefined8 uVar8;
  System_ArgumentException_o *__this_03;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  longlong lVar11;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_04;
  System_Configuration_ConfigurationCollectionAttribute_o *pSVar12;
  UnityEngine_Localization_LocalizedString_o *value;
  ulonglong uVar13;
  MethodInfo *method_00;
  bool bVar14;
  int32_t aiStackX_10 [2];
  
  aiStackX_10[0] = status;
  pIVar9 = (Il2CppObject *)
           func_0x00018044ede0(PlatformSupport_EInitializationStatus_TypeInfo,aiStackX_10);
  pSVar10 = System_String__Format
                      (_Str___0___Status_changed_to___1_,_Str_LoginScreenUI,pIVar9,(MethodInfo *)0x0
                      );
  UnityEngine_Debug__Log((Il2CppObject *)pSVar10);
  if (status == 2) {
    if (ODD_Localization_Localization_TypeInfo->static_fields->_HasSetLocale_k__BackingField ==
        false) {
      GameFlow_GameFlowController__GotoScene
                (_Str_Assets_Scenes_InitialLanguageSelection_unity);
      return;
    }
    lVar11 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    if ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar11 + 0xb8) ==
        (PlatformSupport_PlatformSupportController_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    bVar14 = PlatformSupport_PlatformSupportController__TryCloseGameDueToDrmViolationPopup
                       ((PlatformSupport_PlatformSupportController_o *)
                        **(undefined8 **)(lVar11 + 0xb8));
    if (bVar14) {
      PlatformSupport_PlatformSupportController__get_InitializationStatus();
      pIVar9 = (Il2CppObject *)
               func_0x00018044ede0(PlatformSupport_EInitializationStatus_TypeInfo,&stack0x00000018);
      pSVar10 = System_String__Format
                          (_Str___0___Force_closing_game__with_status___1_,_Str_GameFlowController,
                           pIVar9);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar10);
      return;
    }
    if (GameFlow_GameFlowController_TypeInfo->static_fields->_hasTriedShowingCheatingPopup == false)
    {
      bVar14 = GameFlow_GameFlowController__CheckForCheating();
      if (bVar14) {
        return;
      }
    }
    GameFlow_GameFlowController_TypeInfo->static_fields->
    _MainMenuStateOverrideRequest_k__BackingField = 0;
    pSVar10 = _Str_Assets_Scenes_MainMenu_unity;
    bVar14 = UnityEngine_Application__get_isPlaying();
    if (!bVar14) {
      uVar8 = func_0x00018044faf0(&System_Exception_TypeInfo);
      __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar8);
      pSVar10 = (System_String_o *)
                func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
      System_Exception___ctor(__this_02,pSVar10);
      uVar8 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
      FUN_18044fd80(__this_02,uVar8);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    bVar14 = System_String__IsNullOrWhiteSpace(pSVar10);
    if (bVar14) {
code_r0x0001807fd93b:
      pSVar6 = (System_String_o *)
               func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe
                                  );
      pSVar10 = System_String__Concat(pSVar6,pSVar10);
      uVar8 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
      __this_03 = (System_ArgumentException_o *)func_0x00018044fd60(uVar8);
      System_ArgumentException___ctor(__this_03,pSVar10);
      uVar8 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
      FUN_18044fd80(__this_03,uVar8);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    iVar5 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                      (pSVar10);
    if (iVar5 < 0) {
      pSVar6 = System_String__Concat(pSVar10,_Str__unity);
      iVar5 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                        (pSVar6);
      if (iVar5 < 0) {
        pSVar6 = System_String__Concat(_Str_Assets_,pSVar10);
        iVar5 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar6);
        if (iVar5 < 0) {
          pSVar6 = System_String__Concat(_Str_Assets_,pSVar10,_Str__unity);
          iVar5 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                            (pSVar6);
          if (iVar5 < 0) goto code_r0x0001807fd93b;
        }
      }
    }
    UnityEngine_Application__set_runInBackground(true);
    GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField = true;
    __this_00 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this_00 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_00);
    }
    pUVar7 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(pUVar7);
    pUVar7 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(pUVar7);
    (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).fields.m_Handle = 0;
    GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = pSVar10;
    pSVar12 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              &GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady;
    goto SUB_18044ee10;
  }
  iVar5 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
  if (iVar5 == 0) {
code_r0x0001808301cb:
    value = (UnityEngine_Localization_LocalizedString_o *)0x0;
  }
  else if (iVar5 == 1) {
    value = this->_connectionInProgressLocKey;
  }
  else if (iVar5 == 2) {
    value = this->_connectionSuccessLocKey;
  }
  else {
    if (iVar5 != 3) goto code_r0x0001808301cb;
    value = this->_connectionErrorLocKey;
  }
  __this_01 = this->_connectionStateLocHandler;
  if (__this_01 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
DAT_18083032e:
    /*NullRef*/ THROW();
    return;
  }
  method_00 = (MethodInfo *)0x0;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (__this_01,value);
  if (this->_forceReenableButtonsCoroutine == (UnityEngine_Coroutine_o *)0x0) {
    iVar5 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
    if (iVar5 != 1) {
      pBVar3 = this->_retryLogin;
      if (pBVar3 != (Button_ODD_o *)0x0) {
        UnityEngine_UI_Selectable__set_interactable
                  ((UnityEngine_UI_Selectable_o *)pBVar3,true);
        pBVar3 = this->_skipLogin;
        if (pBVar3 != (Button_ODD_o *)0x0) {
          UnityEngine_UI_Selectable__set_interactable
                    ((UnityEngine_UI_Selectable_o *)pBVar3,true);
          lVar11 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ +
                    0x20);
          if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
            lVar11 = FUN_18044d630(lVar11);
          }
          lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
          if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
            lVar11 = FUN_18044d630(lVar11);
          }
          lVar11 = **(longlong **)(lVar11 + 0xb8);
          if (lVar11 != 0) {
            if (*(longlong *)(lVar11 + 0x80) != 0) {
              FUN_180003600(0,PlatformSupport_IPlatformSupportSink_TypeInfo);
            }
            pIVar9 = (Il2CppObject *)
                     func_0x00018044ede0(PlatformSupport_EPlatformType_TypeInfo,&stack0x00000008);
            pSVar10 = System_String__Format
                                (_Str___0___Unable_to_connect_to_launcher___1____Showing_popup,
                                 _Str_PlatformSupportController,pIVar9);
            UnityEngine_Debug__LogError((Il2CppObject *)pSVar10);
            if (*(longlong *)(lVar11 + 0x80) == 0) {
              /*NullRef*/ THROW();
              return;
            }
            FUN_180002010(9,PlatformSupport_IPlatformSupportSink_TypeInfo);
            return;
          }
        }
      }
      goto DAT_18083032e;
    }
    __this_04 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                func_0x00018044fd60(World_UI_LoginScreenUI_<CoEnableButtonsAfterDelay>d__21_TypeInfo
                                   );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              (__this_04,(System_Type_o *)0x0,method_00);
    pSVar12 = __this_04 + 2;
    *(undefined4 *)&__this_04[1].klass = 0;
    __this_04[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
  }
  else {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_forceReenableButtonsCoroutine
               );
    pSVar12 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              &this->_forceReenableButtonsCoroutine;
    this->_forceReenableButtonsCoroutine = (UnityEngine_Coroutine_o *)0x0;
  }
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar13 = (ulonglong)((uint)((ulonglong)pSVar12 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar13 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar13 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar2 == *puVar1;
      if (bVar14) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pSVar12 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x830150


void World_UI_LoginScreenUI__RefreshConnectionState
               (World_UI_LoginScreenUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  Button_ODD_o *pBVar3;
  code *pcVar4;
  int32_t iVar5;
  Il2CppObject *arg1;
  System_String_o *message;
  longlong lVar6;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  System_Configuration_ConfigurationCollectionAttribute_o *pSVar7;
  UnityEngine_Localization_LocalizedString_o *value;
  ulonglong uVar8;
  MethodInfo *method_00;
  bool bVar9;
  
  iVar5 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
  if (iVar5 == 0) {
code_r0x0001808301cb:
    value = (UnityEngine_Localization_LocalizedString_o *)0x0;
  }
  else if (iVar5 == 1) {
    value = this->_connectionInProgressLocKey;
  }
  else if (iVar5 == 2) {
    value = this->_connectionSuccessLocKey;
  }
  else {
    if (iVar5 != 3) goto code_r0x0001808301cb;
    value = this->_connectionErrorLocKey;
  }
  __this_00 = this->_connectionStateLocHandler;
  if (__this_00 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
DAT_18083032e:
    /*NullRef*/ THROW();
    return;
  }
  method_00 = (MethodInfo *)0x0;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (__this_00,value);
  if (this->_forceReenableButtonsCoroutine == (UnityEngine_Coroutine_o *)0x0) {
    iVar5 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
    if (iVar5 != 1) {
      pBVar3 = this->_retryLogin;
      if (pBVar3 != (Button_ODD_o *)0x0) {
        UnityEngine_UI_Selectable__set_interactable
                  ((UnityEngine_UI_Selectable_o *)pBVar3,true);
        pBVar3 = this->_skipLogin;
        if (pBVar3 != (Button_ODD_o *)0x0) {
          UnityEngine_UI_Selectable__set_interactable
                    ((UnityEngine_UI_Selectable_o *)pBVar3,true);
          lVar6 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20
                   );
          if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = FUN_18044d630(lVar6);
          }
          lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
          if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = FUN_18044d630(lVar6);
          }
          lVar6 = **(longlong **)(lVar6 + 0xb8);
          if (lVar6 != 0) {
            if (*(longlong *)(lVar6 + 0x80) != 0) {
              FUN_180003600(0,PlatformSupport_IPlatformSupportSink_TypeInfo);
            }
            arg1 = (Il2CppObject *)
                   func_0x00018044ede0(PlatformSupport_EPlatformType_TypeInfo,&stack0x00000008);
            message = System_String__Format
                                (_Str___0___Unable_to_connect_to_launcher___1____Showing_popup,
                                 _Str_PlatformSupportController,arg1);
            UnityEngine_Debug__LogError((Il2CppObject *)message);
            if (*(longlong *)(lVar6 + 0x80) == 0) {
              /*NullRef*/ THROW();
              return;
            }
            FUN_180002010(9,PlatformSupport_IPlatformSupportSink_TypeInfo);
            return;
          }
        }
      }
      goto DAT_18083032e;
    }
    __this_01 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                func_0x00018044fd60(World_UI_LoginScreenUI_<CoEnableButtonsAfterDelay>d__21_TypeInfo
                                   );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              (__this_01,(System_Type_o *)0x0,method_00);
    pSVar7 = __this_01 + 2;
    *(undefined4 *)&__this_01[1].klass = 0;
    __this_01[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
  }
  else {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_forceReenableButtonsCoroutine
               );
    pSVar7 = (System_Configuration_ConfigurationCollectionAttribute_o *)
             &this->_forceReenableButtonsCoroutine;
    this->_forceReenableButtonsCoroutine = (UnityEngine_Coroutine_o *)0x0;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)pSVar7 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar2 == *puVar1;
      if (bVar9) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pSVar7 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x82fb50


System_Collections_IEnumerator_o *
World_UI_LoginScreenUI__CoEnableButtonsAfterDelay
          (World_UI_LoginScreenUI_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_UI_LoginScreenUI_<CoEnableButtonsAfterDelay>d__21_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x82fb10


void World_UI_LoginScreenUI__ClearCoroutine(World_UI_LoginScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (this->_forceReenableButtonsCoroutine == (UnityEngine_Coroutine_o *)0x0) {
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,this->_forceReenableButtonsCoroutine);
  ppUVar1 = &this->_forceReenableButtonsCoroutine;
  this->_forceReenableButtonsCoroutine = (UnityEngine_Coroutine_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x830340


void World_UI_LoginScreenUI__SetButtonsEnabled
               (World_UI_LoginScreenUI_o *__this,bool areEnabled,MethodInfo *method)

{
  Button_ODD_o *pBVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  UnityEngine_EventSystems_EventSystem_o *pUVar4;
  UnityEngine_Object_o *y;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  pBVar1 = this->_retryLogin;
  if (pBVar1 != (Button_ODD_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable
              ((UnityEngine_UI_Selectable_o *)pBVar1,areEnabled);
    pBVar1 = this->_skipLogin;
    if (pBVar1 != (Button_ODD_o *)0x0) {
      bVar3 = UnityEngine_UI_SetPropertyUtility__SetStruct<bool>
                        (&(pBVar1->fields).super.super.m_Interactable,areEnabled,
                         _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<bool>__);
      if (bVar3) {
        if ((pBVar1->fields).super.super.m_Interactable == false) {
          pUVar4 = UnityEngine_EventSystems_EventSystem__get_current();
          bVar3 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
          if (bVar3) {
            pUVar4 = UnityEngine_EventSystems_EventSystem__get_current();
            if (pUVar4 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
LAB_183814eb3:
              /*NullRef*/ THROW();
              return;
            }
            x = (UnityEngine_Object_o *)(pUVar4->fields).m_CurrentSelected;
            y = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pBVar1);
            bVar3 = UnityEngine_Object__op_Equality(x,y);
            if (bVar3) {
              pUVar4 = UnityEngine_EventSystems_EventSystem__get_current();
              if (pUVar4 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_183814eb3;
              UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                        (pUVar4,(UnityEngine_GameObject_o *)0x0);
            }
          }
        }
        UnityEngine_UI_Selectable__OnDidApplyAnimationProperties
                  ((UnityEngine_UI_Selectable_o *)pBVar1);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82f910


void World_UI_LoginScreenUI__BTN_RetryLogin(World_UI_LoginScreenUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Button_ODD_o *pBVar3;
  UnityEngine_Object_o *x;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  UnityEngine_EventSystems_EventSystem_o *pUVar7;
  UnityEngine_Object_o *y;
  System_Configuration_ConfigurationCollectionAttribute_o *pSVar8;
  undefined8 uVar9;
  undefined7 uVar10;
  ulonglong uVar11;
  MethodInfo *in_R8;
  
  if (this->_forceReenableButtonsCoroutine == (UnityEngine_Coroutine_o *)0x0) {
    lVar6 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    if ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar6 + 0xb8) !=
        (PlatformSupport_PlatformSupportController_o *)0x0) {
      uVar9 = 0;
      bVar5 = PlatformSupport_PlatformSupportController__TryLogin
                        ((PlatformSupport_PlatformSupportController_o *)
                         **(undefined8 **)(lVar6 + 0xb8));
      if (bVar5) {
        if (this->_forceReenableButtonsCoroutine == (UnityEngine_Coroutine_o *)0x0) {
          __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                      func_0x00018044fd60(
                                         World_UI_LoginScreenUI_<CoEnableButtonsAfterDelay>d__21_TypeInfo
                                         );
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    (__this_00,(System_Type_o *)0x0,in_R8);
          pSVar8 = __this_00 + 2;
          *(undefined4 *)&__this_00[1].klass = 0;
          __this_00[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
        }
        else {
          UnityEngine_MonoBehaviour__StopCoroutine
                    ((UnityEngine_MonoBehaviour_o *)__this,
                     this->_forceReenableButtonsCoroutine);
          pSVar8 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                   &this->_forceReenableButtonsCoroutine;
          this->_forceReenableButtonsCoroutine = (UnityEngine_Coroutine_o *)0x0;
        }
        goto SUB_18044ee10;
      }
      pBVar3 = this->_retryLogin;
      if (pBVar3 != (Button_ODD_o *)0x0) {
        uVar10 = (undefined7)((ulonglong)uVar9 >> 8);
        UnityEngine_UI_Selectable__set_interactable
                  ((UnityEngine_UI_Selectable_o *)pBVar3,true);
        pBVar3 = this->_skipLogin;
        if (pBVar3 != (Button_ODD_o *)0x0) {
          bVar5 = UnityEngine_UI_SetPropertyUtility__SetStruct<bool>
                            (&(pBVar3->fields).super.super.m_Interactable,true,
                             _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<bool>__);
          if (bVar5) {
            if ((pBVar3->fields).super.super.m_Interactable == false) {
              pUVar7 = UnityEngine_EventSystems_EventSystem__get_current();
              bVar5 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
              if (bVar5) {
                pUVar7 = UnityEngine_EventSystems_EventSystem__get_current();
                if (pUVar7 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
LAB_183814eb3:
                  /*NullRef*/ THROW();
                  return;
                }
                x = (UnityEngine_Object_o *)(pUVar7->fields).m_CurrentSelected;
                y = (UnityEngine_Object_o *)
                    UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pBVar3);
                bVar5 = UnityEngine_Object__op_Equality(x,y);
                if (bVar5) {
                  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0)
                  {
                    func_0x00018044fe60();
                  }
                  pUVar7 = UnityEngine_EventSystems_EventSystem__get_current();
                  if (pUVar7 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_183814eb3;
                  UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                            (pUVar7,(UnityEngine_GameObject_o *)0x0);
                }
              }
            }
            UnityEngine_UI_Selectable__OnDidApplyAnimationProperties
                      ((UnityEngine_UI_Selectable_o *)pBVar3);
          }
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,this->_forceReenableButtonsCoroutine);
  pSVar8 = (System_Configuration_ConfigurationCollectionAttribute_o *)
           &this->_forceReenableButtonsCoroutine;
  this->_forceReenableButtonsCoroutine = (UnityEngine_Coroutine_o *)0x0;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar11 = (ulonglong)((uint)((ulonglong)pSVar8 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar11 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar11 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pSVar8 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x82fa90


void World_UI_LoginScreenUI__BTN_SkipLogin(World_UI_LoginScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_String_o *pSVar6;
  System_Exception_o *__this_01;
  undefined8 uVar7;
  System_ArgumentException_o *__this_02;
  longlong lVar8;
  Il2CppObject *arg1;
  int32_t aiStackX_18 [4];
  
  UnityEngine_Debug__LogWarning
            (_Str__LoginScreenUI__Skipped_login__Playing_in_disconnected_state);
  if (ODD_Localization_Localization_TypeInfo->static_fields->_HasSetLocale_k__BackingField == false)
  {
    GameFlow_GameFlowController__GotoScene
              (_Str_Assets_Scenes_InitialLanguageSelection_unity);
    return;
  }
  lVar8 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar8 + 0xb8) ==
      (PlatformSupport_PlatformSupportController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = PlatformSupport_PlatformSupportController__TryCloseGameDueToDrmViolationPopup
                    ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar8 + 0xb8));
  if (bVar2) {
    aiStackX_18[0] =
         PlatformSupport_PlatformSupportController__get_InitializationStatus();
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(PlatformSupport_EInitializationStatus_TypeInfo,aiStackX_18);
    pSVar6 = System_String__Format
                       (_Str___0___Force_closing_game__with_status___1_,_Str_GameFlowController,arg1
                        );
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
    return;
  }
  if (GameFlow_GameFlowController_TypeInfo->static_fields->_hasTriedShowingCheatingPopup == false) {
    bVar2 = GameFlow_GameFlowController__CheckForCheating();
    if (bVar2) {
      return;
    }
  }
  GameFlow_GameFlowController_TypeInfo->static_fields->_MainMenuStateOverrideRequest_k__BackingField
       = 0;
  pSVar6 = _Str_Assets_Scenes_MainMenu_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar7 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar7);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_01,pSVar6);
    uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_01,uVar7);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar6);
  if (bVar2) {
code_r0x0001807fd93b:
    pSVar4 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
    pSVar6 = System_String__Concat(pSVar4,pSVar6);
    uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
    System_ArgumentException___ctor(__this_02,pSVar6);
    uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_02,uVar7);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                    (pSVar6);
  if (iVar3 < 0) {
    pSVar4 = System_String__Concat(pSVar6,_Str__unity);
    iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                      (pSVar4);
    if (iVar3 < 0) {
      pSVar4 = System_String__Concat(_Str_Assets_,pSVar6);
      iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                        (pSVar4);
      if (iVar3 < 0) {
        pSVar4 = System_String__Concat(_Str_Assets_,pSVar6,_Str__unity);
        iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar4);
        if (iVar3 < 0) goto code_r0x0001807fd93b;
      }
    }
  }
  UnityEngine_Application__set_runInBackground(true);
  GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField = true;
  __this_00 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
  if (__this_00 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(__this_00);
  }
  pUVar5 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
  UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
  UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(pUVar5);
  pUVar5 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
  UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
  UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(pUVar5);
  (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).fields.m_Handle = 0;
  GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = pSVar6;
  func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady,
                      pSVar6);
  pSVar6 = System_String__Concat
                     (_Str__GameFlowController__Transitioning_to_,pSVar6);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
  pSVar6 = _Str_Assets_Scenes_LoadingScreen_unity;
  UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
            (pSVar6,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
  return;
}


// RVA 0x82fd60


void World_UI_LoginScreenUI__OnRetryLogin
               (World_UI_LoginScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_UI_ShortcutHint_o *pWVar1;
  Button_ODD_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *pSVar5;
  UnityEngine_InputSystem_InputAction_o *pUVar6;
  System_String_o *pSVar7;
  
  bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                    (context);
  if (bVar4) {
    pWVar1 = this->_retryLoginShortcutHint;
    if (pWVar1 != (World_UI_ShortcutHint_o *)0x0) {
      World_UI_ShortcutHint__ShortcutCancelled(pWVar1);
      return;
    }
  }
  else {
    bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                      (context);
    if (bVar4) {
      pBVar2 = this->_retryLogin;
      if (pBVar2 != (Button_ODD_o *)0x0) {
        if ((pBVar2->fields).super.super.m_Interactable == false) {
          return;
        }
        pSVar5 = System_Object__GetType((Il2CppObject *)__this);
        pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                           (context);
        pSVar7 = System_String__Format
                           (_Str__UINavigation___0___Started_shortcut___1_,(Il2CppObject *)pSVar5,
                            (Il2CppObject *)pUVar6);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
        pWVar1 = this->_retryLoginShortcutHint;
        if (pWVar1 != (World_UI_ShortcutHint_o *)0x0) {
          World_UI_ShortcutHint__ShortcutStarted(pWVar1);
          return;
        }
      }
    }
    else {
      bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                        (context);
      if (!bVar4) {
        return;
      }
      pSVar5 = System_Object__GetType((Il2CppObject *)__this);
      pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                         (context);
      pSVar7 = System_String__Format
                         (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)pSVar5,
                          (Il2CppObject *)pUVar6);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
      pWVar1 = this->_retryLoginShortcutHint;
      if (pWVar1 != (World_UI_ShortcutHint_o *)0x0) {
        World_UI_ShortcutHint__ShortcutCompleted(pWVar1);
        pBVar2 = this->_retryLogin;
        if (pBVar2 != (Button_ODD_o *)0x0) {
          if ((pBVar2->fields).super.super.m_Interactable == false) {
            return;
          }
          World_UI_LoginScreenUI__BTN_RetryLogin(__this);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82ff20


void World_UI_LoginScreenUI__OnSkipAndGoOffline
               (World_UI_LoginScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_UI_ShortcutHint_o *pWVar1;
  Button_ODD_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *pSVar5;
  UnityEngine_InputSystem_InputAction_o *pUVar6;
  System_String_o *pSVar7;
  
  bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                    (context);
  if (bVar4) {
    pWVar1 = this->_skipLoginShortcutHint;
    if (pWVar1 != (World_UI_ShortcutHint_o *)0x0) {
      World_UI_ShortcutHint__ShortcutCancelled(pWVar1);
      return;
    }
  }
  else {
    bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                      (context);
    if (bVar4) {
      pBVar2 = this->_skipLogin;
      if (pBVar2 != (Button_ODD_o *)0x0) {
        if ((pBVar2->fields).super.super.m_Interactable == false) {
          return;
        }
        pSVar5 = System_Object__GetType((Il2CppObject *)__this);
        pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                           (context);
        pSVar7 = System_String__Format
                           (_Str__UINavigation___0___Started_shortcut___1_,(Il2CppObject *)pSVar5,
                            (Il2CppObject *)pUVar6);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
        pWVar1 = this->_skipLoginShortcutHint;
        if (pWVar1 != (World_UI_ShortcutHint_o *)0x0) {
          World_UI_ShortcutHint__ShortcutStarted(pWVar1);
          return;
        }
      }
    }
    else {
      bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                        (context);
      if (!bVar4) {
        return;
      }
      pSVar5 = System_Object__GetType((Il2CppObject *)__this);
      pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                         (context);
      pSVar7 = System_String__Format
                         (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)pSVar5,
                          (Il2CppObject *)pUVar6);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
      pWVar1 = this->_skipLoginShortcutHint;
      if (pWVar1 != (World_UI_ShortcutHint_o *)0x0) {
        World_UI_ShortcutHint__ShortcutCompleted(pWVar1);
        pBVar2 = this->_skipLogin;
        if (pBVar2 != (Button_ODD_o *)0x0) {
          if ((pBVar2->fields).super.super.m_Interactable == false) {
            return;
          }
          UnityEngine_Debug__LogWarning
                    (_Str__LoginScreenUI__Skipped_login__Playing_in_disconnected_state);
          GameFlow_GameFlowController__ProgressWithStartupFlow(true);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8306d0


void World_UI_LoginScreenUI___ctor(World_UI_LoginScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_timeToWaitBeforeForceEnablingButtons = 5.0;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


