// RVA 0x7fe450


bool GameFlow_GameFlowController__get_IsChangingScenes(MethodInfo *method)

{
  if (*(int *)&(GameFlow_GameFlowController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameFlow_GameFlowController_TypeInfo);
  }
  return GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField;
}


// RVA 0x7fe4f0


void GameFlow_GameFlowController__set_IsChangingScenes(bool value,MethodInfo *method)

{
  if (*(int *)&(GameFlow_GameFlowController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameFlow_GameFlowController_TypeInfo);
  }
  GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField = value;
  return;
}


// RVA 0x7fe4a0


int32_t GameFlow_GameFlowController__get_MainMenuStateOverrideRequest(MethodInfo *method)

{
  if (*(int *)&(GameFlow_GameFlowController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameFlow_GameFlowController_TypeInfo);
  }
  return GameFlow_GameFlowController_TypeInfo->static_fields->
         _MainMenuStateOverrideRequest_k__BackingField;
}


// RVA 0x7fe550


void GameFlow_GameFlowController__set_MainMenuStateOverrideRequest(int32_t value,MethodInfo *method)

{
  if (*(int *)&(GameFlow_GameFlowController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameFlow_GameFlowController_TypeInfo);
  }
  GameFlow_GameFlowController_TypeInfo->static_fields->_MainMenuStateOverrideRequest_k__BackingField
       = value;
  return;
}


// RVA 0x7fd9a0


void GameFlow_GameFlowController__GotoStartupScreenScene(MethodInfo *method)

{
  Helpers_Events_Event_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_String_o *pSVar6;
  System_Exception_o *__this_00;
  undefined8 uVar7;
  System_ArgumentException_o *__this_01;
  
  pSVar6 = _Str_Assets_Scenes_SplashScreen_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar7 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar7);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar6);
    uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar7);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar6);
  if (!bVar2) {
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
    __this = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this);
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
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar6);
    pSVar6 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar6);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
    pSVar6 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar6,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar6 = System_String__Concat(pSVar4,pSVar6);
  uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
  System_ArgumentException___ctor(__this_01,pSVar6);
  uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7fdf10


void GameFlow_GameFlowController__ProgressWithStartupFlow
               (bool allowSkippingLoginScreen,MethodInfo *method)

{
  Helpers_Events_Event_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_Exception_o *__this_00;
  undefined8 uVar6;
  System_ArgumentException_o *__this_01;
  longlong lVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  int32_t aiStackX_18 [4];
  
  if (ODD_Localization_Localization_TypeInfo->static_fields->_HasSetLocale_k__BackingField == false)
  {
    GameFlow_GameFlowController__GotoScene
              (_Str_Assets_Scenes_InitialLanguageSelection_unity);
    return;
  }
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar7 + 0xb8) ==
      (PlatformSupport_PlatformSupportController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = PlatformSupport_PlatformSupportController__TryCloseGameDueToDrmViolationPopup
                    ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar7 + 0xb8));
  if (bVar2) {
    aiStackX_18[0] =
         PlatformSupport_PlatformSupportController__get_InitializationStatus();
    pIVar8 = (Il2CppObject *)
             func_0x00018044ede0(PlatformSupport_EInitializationStatus_TypeInfo,aiStackX_18);
    pSVar9 = System_String__Format
                       (_Str___0___Force_closing_game__with_status___1_,_Str_GameFlowController,
                        pIVar8);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar9);
    return;
  }
  if (GameFlow_GameFlowController_TypeInfo->static_fields->_hasTriedShowingCheatingPopup == false) {
    bVar2 = GameFlow_GameFlowController__CheckForCheating();
    if (bVar2) {
      return;
    }
  }
  if (!allowSkippingLoginScreen) {
    iVar3 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
    if (iVar3 != 2) {
      aiStackX_18[0] =
           PlatformSupport_PlatformSupportController__get_InitializationStatus();
      pIVar8 = (Il2CppObject *)
               func_0x00018044ede0(PlatformSupport_EInitializationStatus_TypeInfo,aiStackX_18);
      pSVar9 = System_String__Format
                         (_Str___0___PlatformSupportController_not_yet_initialized__state__,
                          _Str_GameFlowController,pIVar8);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
      GameFlow_GameFlowController__GotoScene(_Str_Assets_Scenes_LoginScreen_unity)
      ;
      return;
    }
  }
  GameFlow_GameFlowController_TypeInfo->static_fields->_MainMenuStateOverrideRequest_k__BackingField
       = 0;
  pSVar9 = _Str_Assets_Scenes_MainMenu_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar6 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar6);
    pSVar9 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar9);
    uVar6 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar6);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar9);
  if (!bVar2) {
    iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                      (pSVar9);
    if (iVar3 < 0) {
      pSVar4 = System_String__Concat(pSVar9,_Str__unity);
      iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                        (pSVar4);
      if (iVar3 < 0) {
        pSVar4 = System_String__Concat(_Str_Assets_,pSVar9);
        iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar4);
        if (iVar3 < 0) {
          pSVar4 = System_String__Concat(_Str_Assets_,pSVar9,_Str__unity);
          iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                            (pSVar4);
          if (iVar3 < 0) goto code_r0x0001807fd93b;
        }
      }
    }
    UnityEngine_Application__set_runInBackground(true);
    GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField = true;
    __this = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this);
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
    GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = pSVar9;
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar9);
    pSVar9 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar9);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
    pSVar9 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar9,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar9 = System_String__Concat(pSVar4,pSVar9);
  uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
  System_ArgumentException___ctor(__this_01,pSVar9);
  uVar6 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar6);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7fd4e0


void GameFlow_GameFlowController__GotoMainMenuScene(MethodInfo *method)

{
  Helpers_Events_Event_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_String_o *pSVar6;
  System_Exception_o *__this_00;
  undefined8 uVar7;
  System_ArgumentException_o *__this_01;
  
  GameFlow_GameFlowController_TypeInfo->static_fields->_MainMenuStateOverrideRequest_k__BackingField
       = 0;
  pSVar6 = _Str_Assets_Scenes_MainMenu_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar7 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar7);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar6);
    uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar7);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar6);
  if (!bVar2) {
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
    __this = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this);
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
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar6);
    pSVar6 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar6);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
    pSVar6 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar6,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar6 = System_String__Concat(pSVar4,pSVar6);
  uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
  System_ArgumentException___ctor(__this_01,pSVar6);
  uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7fd300


void GameFlow_GameFlowController__GotoChallenges(MethodInfo *method)

{
  Helpers_Events_Event_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_String_o *pSVar6;
  System_Exception_o *__this_00;
  undefined8 uVar7;
  System_ArgumentException_o *__this_01;
  
  GameFlow_GameFlowController_TypeInfo->static_fields->_MainMenuStateOverrideRequest_k__BackingField
       = 1;
  pSVar6 = _Str_Assets_Scenes_MainMenu_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar7 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar7);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar6);
    uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar7);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar6);
  if (!bVar2) {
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
    __this = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this);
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
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar6);
    pSVar6 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar6);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
    pSVar6 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar6,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar6 = System_String__Concat(pSVar4,pSVar6);
  uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
  System_ArgumentException___ctor(__this_01,pSVar6);
  uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7fd3a0


void GameFlow_GameFlowController__GotoCodex(MethodInfo *method)

{
  Helpers_Events_Event_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_String_o *pSVar6;
  System_Exception_o *__this_00;
  undefined8 uVar7;
  System_ArgumentException_o *__this_01;
  
  GameFlow_GameFlowController_TypeInfo->static_fields->_MainMenuStateOverrideRequest_k__BackingField
       = 2;
  pSVar6 = _Str_Assets_Scenes_MainMenu_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar7 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar7);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar6);
    uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar7);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar6);
  if (!bVar2) {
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
    __this = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this);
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
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar6);
    pSVar6 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar6);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
    pSVar6 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar6,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar6 = System_String__Concat(pSVar4,pSVar6);
  uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
  System_ArgumentException___ctor(__this_01,pSVar6);
  uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7fd440


void GameFlow_GameFlowController__GotoDifficultySelectorScene(MethodInfo *method)

{
  Helpers_Events_Event_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_String_o *pSVar6;
  System_Exception_o *__this_00;
  undefined8 uVar7;
  System_ArgumentException_o *__this_01;
  
  GameFlow_GameFlowController_TypeInfo->static_fields->_MainMenuStateOverrideRequest_k__BackingField
       = 3;
  pSVar6 = _Str_Assets_Scenes_MainMenu_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar7 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar7);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar6);
    uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar7);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar6);
  if (!bVar2) {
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
    __this = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this);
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
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar6);
    pSVar6 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar6);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
    pSVar6 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar6,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar6 = System_String__Concat(pSVar4,pSVar6);
  uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
  System_ArgumentException___ctor(__this_01,pSVar6);
  uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7fd580


void GameFlow_GameFlowController__GotoPlayGameScene(MethodInfo *method)

{
  Helpers_Events_Event_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_String_o *pSVar6;
  System_Exception_o *__this_00;
  undefined8 uVar7;
  System_ArgumentException_o *__this_01;
  
  pSVar6 = _Str_Assets_Scenes_Gameplay_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar7 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar7);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar6);
    uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar7);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar6);
  if (!bVar2) {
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
    __this = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this);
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
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar6);
    pSVar6 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar6);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
    pSVar6 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar6,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar6 = System_String__Concat(pSVar4,pSVar6);
  uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
  System_ArgumentException___ctor(__this_01,pSVar6);
  uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7fd2a0


void GameFlow_GameFlowController__GoToCreditsScene(MethodInfo *method)

{
  Helpers_Events_Event_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_String_o *pSVar6;
  System_Exception_o *__this_00;
  undefined8 uVar7;
  System_ArgumentException_o *__this_01;
  
  pSVar6 = _Str_Assets_Scenes_Credits_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar7 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar7);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar6);
    uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar7);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar6);
  if (!bVar2) {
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
    __this = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this);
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
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar6);
    pSVar6 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar6);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
    pSVar6 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar6,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar6 = System_String__Concat(pSVar4,pSVar6);
  uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
  System_ArgumentException___ctor(__this_01,pSVar6);
  uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7fda00


void GameFlow_GameFlowController__InitializeRunInBackground(MethodInfo *method)

{
  if (pcRam0000000184bf1528 == (code *)0x0) {
    pcRam0000000184bf1528 = (code *)FUN_18044fe30(&UNK_183abf910,0);
  }
                                          (*pcRam0000000184bf1528)(1);
  return;
}


// RVA 0x7fe240


void GameFlow_GameFlowController__StartGame(MethodInfo *method)

{
  Helpers_Events_Event_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_String_o *pSVar6;
  System_Exception_o *__this_00;
  undefined8 uVar7;
  System_ArgumentException_o *__this_01;
  
  pSVar6 = _Str_Assets_Scenes_SplashScreen_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar7 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar7);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar6);
    uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar7);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar6);
  if (!bVar2) {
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
    __this = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this);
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
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar6);
    pSVar6 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar6);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
    pSVar6 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar6,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar6 = System_String__Concat(pSVar4,pSVar6);
  uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
  System_ArgumentException___ctor(__this_01,pSVar6);
  uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7fe2d0


void GameFlow_GameFlowController__TriggerPlayAgainFlow(MethodInfo *method)

{
  Helpers_Events_Event_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_String_o *pSVar6;
  System_Exception_o *__this_00;
  undefined8 uVar7;
  System_ArgumentException_o *__this_01;
  
  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge == 0) {
    GameFlow_GameFlowController_TypeInfo->static_fields->
    _MainMenuStateOverrideRequest_k__BackingField = 3;
  }
  else {
    GameFlow_GameFlowController_TypeInfo->static_fields->
    _MainMenuStateOverrideRequest_k__BackingField = 1;
  }
  pSVar6 = _Str_Assets_Scenes_MainMenu_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar7 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar7);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar6);
    uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar7);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar6);
  if (!bVar2) {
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
    __this = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this);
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
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar6);
    pSVar6 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar6);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
    pSVar6 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar6,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar6 = System_String__Concat(pSVar4,pSVar6);
  uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
  System_ArgumentException___ctor(__this_01,pSVar6);
  uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7fc890


bool GameFlow_GameFlowController__CheckForCheating(MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  uint tamperType;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar4;
  TamperDetection_ETamperType_array *pTVar5;
  World_UI_GenericPopupUI_o *__this;
  code *pcVar6;
  bool bVar7;
  undefined1 uVar8;
  uint uVar9;
  int32_t runID;
  SaveSystem_SaveManager_o *pSVar10;
  ILogger_o *logger;
  Il2CppObject *arg1;
  System_String_o *message;
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answerLocKey;
  longlong lVar11;
  System_Action_o *onAnswerClicked;
  uint auStackX_10 [6];
  
  GameFlow_GameFlowController_TypeInfo->static_fields->_hasTriedShowingCheatingPopup = true;
  pSVar10 = SaveSystem_SaveManager__get_Instance();
  if (pSVar10 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001807fcf64;
  pSVar4 = (pSVar10->fields)._CurrentCoreSaveData_k__BackingField;
  if (pSVar4 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
    uVar9 = TamperDetection_TamperChecker_TypeInfo->static_fields->
            _TamperTypeDetectedInAnySession_k__BackingField;
    uVar2 = (pSVar4->fields).TamperTypesDetectedInformation;
    TamperDetection_TamperChecker_TypeInfo->static_fields->
    _TamperTypeDetectedInAnySession_k__BackingField = uVar2 | uVar9;
    pSVar4 = (pSVar10->fields)._CurrentCoreSaveData_k__BackingField;
    if (pSVar4 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
      iVar3 = (pSVar4->fields).TamperTypesDetectedInformation;
      TamperDetection_TamperChecker_TypeInfo->static_fields->
      _HasDetectedTamperingInPreviousSession_k__BackingField = iVar3 != 0;
      logger = (ILogger_o *)UnityLogger__get_Instance();
      uVar9 = TamperDetection_TamperChecker__CheckForTampering(logger);
      if (uVar9 == 0) {
code_r0x0001807fcc55:
        pSVar4 = (pSVar10->fields)._CurrentCoreSaveData_k__BackingField;
        if (pSVar4 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
          uVar9 = (pSVar4->fields).TamperTypesDetectedInformation;
          (pSVar4->fields).TamperTypesDetectedInformation =
               uVar9 | TamperDetection_TamperChecker_TypeInfo->static_fields->
                       _TamperTypeDetectedInAnySession_k__BackingField;
          bVar7 = TamperDetection_TamperChecker__get_HasDetectedTamperingInThisSession
                            ();
          if (!bVar7) {
            return false;
          }
          uVar9 = 0;
          while( true ) {
            pTVar5 = TamperDetection_ETamperTypeExt_TypeInfo->static_fields->AllTamperTypes;
            if (pTVar5 == (TamperDetection_ETamperType_array *)0x0) goto code_r0x0001807fcf50;
            if ((int)pTVar5->max_length <= (int)uVar9) {
              pSVar4 = (pSVar10->fields)._CurrentCoreSaveData_k__BackingField;
              if (pSVar4 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001807fcf4b;
              if ((pSVar4->fields)._HasShownTamperPopup_k__BackingField != false) {
                return false;
              }
              (pSVar4->fields)._HasShownTamperPopup_k__BackingField = true;
              questionLocKey =
                   ODD_Localization_Localization__GetLocKey
                             (0,_Str_POPUP_CHEATING_DETECTED);
              answerLocKey = ODD_Localization_Localization__GetLocKey
                                       (0,_Str_TXT_OK);
              lVar11 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
              if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = FUN_18044d630(lVar11);
              }
              lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
              if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = FUN_18044d630(lVar11);
              }
              __this = (World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar11 + 0xb8);
              onAnswerClicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              if (__this != (World_UI_GenericPopupUI_o *)0x0) {
                World_UI_GenericPopupUI__ShowGenericPopup1Answer
                          (__this,questionLocKey,answerLocKey,onAnswerClicked,false);
                return true;
              }
              goto code_r0x0001807fcf46;
            }
            uVar2 = TamperDetection_TamperChecker_TypeInfo->static_fields->
                    _TamperTypeDetectedDuringThisSession_k__BackingField;
            pTVar5 = TamperDetection_ETamperTypeExt_TypeInfo->static_fields->AllTamperTypes;
            if (pTVar5 == (TamperDetection_ETamperType_array *)0x0) goto code_r0x0001807fcf41;
            if ((uint)pTVar5->max_length <= uVar9) break;
            tamperType = pTVar5->m_Items[(int)uVar9];
            if ((tamperType != 0) && ((uVar2 & tamperType) != 0)) {
              runID = General_RunIDTracker__get_RunIDLifetime();
              pSVar4 = (pSVar10->fields)._CurrentCoreSaveData_k__BackingField;
              if (pSVar4 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001807fcf3c;
              EIC_Analytics_CheatingDetectedEvent__Record
                        (runID,tamperType,(pSVar4->fields).TotalPlayTimeMins);
            }
            uVar9 = uVar9 + 1;
          }
          FUN_18044fdb0();
          goto code_r0x0001807fcf37;
        }
      }
      else {
        uVar2 = TamperDetection_TamperChecker_TypeInfo->static_fields->
                _TamperTypeDetectedDuringThisSession_k__BackingField;
        TamperDetection_TamperChecker_TypeInfo->static_fields->
        _TamperTypeDetectedDuringThisSession_k__BackingField = uVar9 | uVar2;
        if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
        }
        uVar2 = TamperDetection_TamperChecker_TypeInfo->static_fields->
                _TamperTypeDetectedInAnySession_k__BackingField;
        if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
        }
        TamperDetection_TamperChecker_TypeInfo->static_fields->
        _TamperTypeDetectedInAnySession_k__BackingField = uVar9 | uVar2;
        pSVar4 = (pSVar10->fields)._CurrentCoreSaveData_k__BackingField;
        if (pSVar4 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
          piVar1 = &(pSVar4->fields).TamperTypesDetectedInformation;
          *piVar1 = *piVar1 | uVar9;
          auStackX_10[0] = uVar9;
          arg1 = (Il2CppObject *)
                 func_0x00018044ede0(TamperDetection_ETamperType_TypeInfo,auStackX_10);
          message = System_String__Format
                              (_Str___0___Detected_tampering_of___1_,_Str_SaveManager,arg1);
          UnityEngine_Debug__LogWarning((Il2CppObject *)message);
          goto code_r0x0001807fcc55;
        }
code_r0x0001807fcf37:
        FUN_18044fdc0();
code_r0x0001807fcf3c:
        FUN_18044fdc0();
code_r0x0001807fcf41:
        FUN_18044fdc0();
code_r0x0001807fcf46:
        FUN_18044fdc0();
code_r0x0001807fcf4b:
        FUN_18044fdc0();
code_r0x0001807fcf50:
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x0001807fcf64:
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x7fd180


void GameFlow_GameFlowController__DoProgressAfterClickingCheatingPopup(MethodInfo *method)

{
  Helpers_Events_Event_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_Exception_o *__this_00;
  undefined8 uVar6;
  System_ArgumentException_o *__this_01;
  longlong lVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  int32_t aiStackX_18 [4];
  
  if (ODD_Localization_Localization_TypeInfo->static_fields->_HasSetLocale_k__BackingField == false)
  {
    GameFlow_GameFlowController__GotoScene
              (_Str_Assets_Scenes_InitialLanguageSelection_unity);
    return;
  }
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar7 + 0xb8) ==
      (PlatformSupport_PlatformSupportController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = PlatformSupport_PlatformSupportController__TryCloseGameDueToDrmViolationPopup
                    ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar7 + 0xb8));
  if (bVar2) {
    aiStackX_18[0] =
         PlatformSupport_PlatformSupportController__get_InitializationStatus();
    pIVar8 = (Il2CppObject *)
             func_0x00018044ede0(PlatformSupport_EInitializationStatus_TypeInfo,aiStackX_18);
    pSVar9 = System_String__Format
                       (_Str___0___Force_closing_game__with_status___1_,_Str_GameFlowController,
                        pIVar8);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar9);
    return;
  }
  if (GameFlow_GameFlowController_TypeInfo->static_fields->_hasTriedShowingCheatingPopup == false) {
    bVar2 = GameFlow_GameFlowController__CheckForCheating();
    if (bVar2) {
      return;
    }
  }
  iVar3 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
  if (iVar3 != 2) {
    aiStackX_18[0] =
         PlatformSupport_PlatformSupportController__get_InitializationStatus();
    pIVar8 = (Il2CppObject *)
             func_0x00018044ede0(PlatformSupport_EInitializationStatus_TypeInfo,aiStackX_18);
    pSVar9 = System_String__Format
                       (_Str___0___PlatformSupportController_not_yet_initialized__state__,
                        _Str_GameFlowController,pIVar8);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
    GameFlow_GameFlowController__GotoScene(_Str_Assets_Scenes_LoginScreen_unity);
    return;
  }
  GameFlow_GameFlowController_TypeInfo->static_fields->_MainMenuStateOverrideRequest_k__BackingField
       = 0;
  pSVar9 = _Str_Assets_Scenes_MainMenu_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar6 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar6);
    pSVar9 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar9);
    uVar6 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar6);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar9);
  if (bVar2) {
code_r0x0001807fd93b:
    pSVar4 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
    pSVar9 = System_String__Concat(pSVar4,pSVar9);
    uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
    System_ArgumentException___ctor(__this_01,pSVar9);
    uVar6 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_01,uVar6);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                    (pSVar9);
  if (iVar3 < 0) {
    pSVar4 = System_String__Concat(pSVar9,_Str__unity);
    iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                      (pSVar4);
    if (iVar3 < 0) {
      pSVar4 = System_String__Concat(_Str_Assets_,pSVar9);
      iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                        (pSVar4);
      if (iVar3 < 0) {
        pSVar4 = System_String__Concat(_Str_Assets_,pSVar9,_Str__unity);
        iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar4);
        if (iVar3 < 0) goto code_r0x0001807fd93b;
      }
    }
  }
  UnityEngine_Application__set_runInBackground(true);
  GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField = true;
  __this = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
  if (__this != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(__this);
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
  GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = pSVar9;
  func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady,
                      pSVar9);
  pSVar9 = System_String__Concat
                     (_Str__GameFlowController__Transitioning_to_,pSVar9);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
  pSVar9 = _Str_Assets_Scenes_LoadingScreen_unity;
  UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
            (pSVar9,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
  return;
}


// RVA 0x7fd1d0


bool GameFlow_GameFlowController__DoesSceneExist(System_String_o *scenePath,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  System_String_o *pSVar3;
  
  bVar1 = System_String__IsNullOrWhiteSpace(scenePath);
  if (bVar1) {
    return false;
  }
  iVar2 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                    (scenePath);
  if (iVar2 < 0) {
    pSVar3 = System_String__Concat(scenePath,_Str__unity);
    iVar2 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                      (pSVar3);
    if (iVar2 < 0) {
      pSVar3 = System_String__Concat(_Str_Assets_,scenePath);
      iVar2 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                        (pSVar3);
      if (iVar2 < 0) {
        pSVar3 = System_String__Concat(_Str_Assets_,scenePath,_Str__unity);
        iVar2 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar3);
        if (iVar2 < 0) {
          return false;
        }
      }
    }
  }
  return true;
}


// RVA 0x7fd5e0


void GameFlow_GameFlowController__GotoScene(System_String_o *scenePath,MethodInfo *method)

{
  Helpers_Events_Event_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_Exception_o *__this_00;
  undefined8 uVar6;
  System_ArgumentException_o *__this_01;
  
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar6 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar6);
    pSVar4 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar4);
    uVar6 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar6);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(scenePath);
  if (!bVar2) {
    iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                      (scenePath);
    if (iVar3 < 0) {
      pSVar4 = System_String__Concat(scenePath,_Str__unity);
      iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                        (pSVar4);
      if (iVar3 < 0) {
        pSVar4 = System_String__Concat(_Str_Assets_,scenePath);
        iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar4);
        if (iVar3 < 0) {
          pSVar4 = System_String__Concat(_Str_Assets_,scenePath,_Str__unity);
          iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                            (pSVar4);
          if (iVar3 < 0) goto code_r0x0001807fd93b;
        }
      }
    }
    UnityEngine_Application__set_runInBackground(true);
    GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField = true;
    __this = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this);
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
    GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = scenePath;
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,scenePath);
    pSVar4 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,scenePath);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
    pSVar4 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar4,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar4 = System_String__Concat(pSVar4,scenePath);
  uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
  System_ArgumentException___ctor(__this_01,pSVar4);
  uVar6 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar6);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7fda50


void GameFlow_GameFlowController__OnListeningForLoadingScreenSceneLoaded
               (UnityEngine_SceneManagement_Scene_o sceneLoaded,int32_t loadSceneMode,
               MethodInfo *method)

{
  int index;
  UnityEngine_SceneManagement_Scene_o UVar1;
  bool bVar2;
  char cVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  UnityEngine_Events_UnityAction_Scene__o *pUVar6;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_8 [2];
  UnityEngine_SceneManagement_Scene_o aUStackX_20 [2];
  
  aUStackX_8[0] = sceneLoaded.fields.m_Handle;
  aUStackX_20[0].fields.m_Handle = (UnityEngine_SceneManagement_Scene_Fields)0;
  pSVar5 = UnityEngine_SceneManagement_Scene__get_path
                     ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8);
  bVar2 = System_String__op_Inequality
                    (pSVar5,_Str_Assets_Scenes_LoadingScreen_unity);
  if (!bVar2) {
    value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
            func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value);
    pUVar6 = (UnityEngine_Events_UnityAction_Scene__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene>_TypeInfo);
    System_Action<Color32>___ctor();
    UnityEngine_SceneManagement_SceneManager__remove_sceneUnloaded(pUVar6);
    pUVar6 = (UnityEngine_Events_UnityAction_Scene__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene>_TypeInfo);
    System_Action<Color32>___ctor();
    UnityEngine_SceneManagement_SceneManager__add_sceneUnloaded(pUVar6);
    iVar4 = UnityEngine_SceneManagement_SceneManager__get_sceneCount();
    GameFlow_GameFlowController_TypeInfo->static_fields->s_NumScenesToAwaitUnloading = iVar4;
    index = GameFlow_GameFlowController_TypeInfo->static_fields->s_NumScenesToAwaitUnloading;
    while (index = index + -1, -1 < index) {
      aUStackX_20[0] = UnityEngine_SceneManagement_SceneManager__GetSceneAt(index)
      ;
      pSVar5 = UnityEngine_SceneManagement_Scene__get_path
                         ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_20);
      cVar3 = func_0x000182133030(pSVar5);
      UVar1.fields.m_Handle = aUStackX_20[0].fields.m_Handle;
      if (cVar3 == '\0') {
        UnityEngine_SceneManagement_SceneManager__UnloadSceneAsync(UVar1,0);
      }
      else {
        if (*(int *)&(GameFlow_GameFlowController_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(GameFlow_GameFlowController_TypeInfo);
        }
        (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).fields.m_Handle =
             (int32_t)UVar1.fields.m_Handle;
        UVar1.fields.m_Handle =
             (UnityEngine_SceneManagement_Scene_Fields)
             (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).fields.
             m_Handle;
        UnityEngine_SceneManagement_SceneManager__SetActiveScene(UVar1);
        GameFlow_GameFlowController_TypeInfo->static_fields->s_NumScenesToAwaitUnloading =
             GameFlow_GameFlowController_TypeInfo->static_fields->s_NumScenesToAwaitUnloading + -1;
        GameFlow_GameFlowController__CheckIfAllScenesUnloaded();
      }
    }
  }
  return;
}


// RVA 0x7fdd80


void GameFlow_GameFlowController__OnSceneUnloaded
               (UnityEngine_SceneManagement_Scene_o scene,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Events_UnityAction_Scene__o *value;
  System_Collections_IEnumerator_c *__this;
  Helpers_CoroutineRunner_o *__this_00;
  System_Collections_IEnumerator_o *routine;
  MethodInfo *method_00;
  
  if (*(int *)&(GameFlow_GameFlowController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameFlow_GameFlowController_TypeInfo);
  }
  GameFlow_GameFlowController_TypeInfo->static_fields->s_NumScenesToAwaitUnloading =
       GameFlow_GameFlowController_TypeInfo->static_fields->s_NumScenesToAwaitUnloading + -1;
  if (*(int *)&(GameFlow_GameFlowController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameFlow_GameFlowController_TypeInfo);
  }
  if (GameFlow_GameFlowController_TypeInfo->static_fields->s_NumScenesToAwaitUnloading != 0) {
    return;
  }
  value = (UnityEngine_Events_UnityAction_Scene__o *)
          func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene>_TypeInfo);
  System_Action<Color32>___ctor();
  UnityEngine_SceneManagement_SceneManager__remove_sceneUnloaded(value);
  __this = (System_Collections_IEnumerator_c *)
           UnityEngine_SceneManagement_SceneManager__LoadSceneAsync
                     (GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady,1);
  if (__this != (System_Collections_IEnumerator_c *)0x0) {
    method_00 = (MethodInfo *)0x0;
    UnityEngine_AsyncOperation__set_allowSceneActivation
              ((UnityEngine_AsyncOperation_o *)__this,false);
    __this_00 = Helpers_CoroutineRunner__get_Instance();
    routine = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 GameFlow_GameFlowController_<Co_WaitForNewSceneToBeLoaded>d__40_TypeInfo
                                 );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
               (System_Type_o *)0x0,method_00);
    *(undefined4 *)&routine[1].klass = 0;
    routine[2].klass = __this;
    func_0x00018044ee10(routine + 2,__this);
    if (__this_00 != (Helpers_CoroutineRunner_o *)0x0) {
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this_00,routine);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7fcf70


void GameFlow_GameFlowController__CheckIfAllScenesUnloaded(MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Events_UnityAction_Scene__o *value;
  System_Collections_IEnumerator_c *__this;
  Helpers_CoroutineRunner_o *__this_00;
  System_Collections_IEnumerator_o *routine;
  MethodInfo *method_00;
  
  if (*(int *)&(GameFlow_GameFlowController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameFlow_GameFlowController_TypeInfo);
  }
  if (GameFlow_GameFlowController_TypeInfo->static_fields->s_NumScenesToAwaitUnloading != 0) {
    return;
  }
  value = (UnityEngine_Events_UnityAction_Scene__o *)
          func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene>_TypeInfo);
  System_Action<Color32>___ctor();
  UnityEngine_SceneManagement_SceneManager__remove_sceneUnloaded(value);
  __this = (System_Collections_IEnumerator_c *)
           UnityEngine_SceneManagement_SceneManager__LoadSceneAsync
                     (GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady,1);
  if (__this != (System_Collections_IEnumerator_c *)0x0) {
    method_00 = (MethodInfo *)0x0;
    UnityEngine_AsyncOperation__set_allowSceneActivation
              ((UnityEngine_AsyncOperation_o *)__this,false);
    __this_00 = Helpers_CoroutineRunner__get_Instance();
    routine = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 GameFlow_GameFlowController_<Co_WaitForNewSceneToBeLoaded>d__40_TypeInfo
                                 );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
               (System_Type_o *)0x0,method_00);
    *(undefined4 *)&routine[1].klass = 0;
    routine[2].klass = __this;
    func_0x00018044ee10(routine + 2,__this);
    if (__this_00 != (Helpers_CoroutineRunner_o *)0x0) {
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this_00,routine);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7fd110


System_Collections_IEnumerator_o *
GameFlow_GameFlowController__Co_WaitForNewSceneToBeLoaded
          (UnityEngine_AsyncOperation_o *sceneLoadOp,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this;
  MethodInfo *in_R8;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(
                              GameFlow_GameFlowController_<Co_WaitForNewSceneToBeLoaded>d__40_TypeInfo
                              );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  *(undefined4 *)&__this[1].klass = 0;
  __this[2].klass = (System_Collections_IEnumerator_c *)sceneLoadOp;
  func_0x00018044ee10(__this + 2,sceneLoadOp);
  return __this;
}


// RVA 0x7fdde0


void GameFlow_GameFlowController__OnTargetSceneFinallyLoaded
               (UnityEngine_SceneManagement_Scene_o scene,int32_t loadSceneMode,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  UnityEngine_AsyncOperation_o *__this;
  System_Action_AsyncOperation__o *value_00;
  
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
  UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
  UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value);
  __this = UnityEngine_SceneManagement_SceneManager__UnloadSceneAsync
                     ((UnityEngine_SceneManagement_Scene_o)
                      (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).
                      fields.m_Handle);
  value_00 = (System_Action_AsyncOperation__o *)
             func_0x00018044fd60(System_Action<AsyncOperation>_TypeInfo);
  System_Action<object>___ctor();
  if (__this != (UnityEngine_AsyncOperation_o *)0x0) {
    UnityEngine_AsyncOperation__add_completed(__this,value_00);
    if (pcRam0000000184bf3b90 == (code *)0x0) {
      pcRam0000000184bf3b90 = (code *)FUN_18044fe30(&UNK_183ad5730);
    }
    (*pcRam0000000184bf3b90)(&stack0x00000008);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7fdce0


void GameFlow_GameFlowController__OnLoadingScreenUnloaded
               (UnityEngine_AsyncOperation_o *unloadingOp,MethodInfo *method)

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
  
  GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField = false;
  __this_00 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeFinished;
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
  return;
}


// RVA 0x7fe360


void GameFlow_GameFlowController___cctor(MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  
  pHVar1 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(pHVar1);
  GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted = pHVar1;
  func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted);
  pHVar1 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(pHVar1);
  GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeFinished = pHVar1;
  func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeFinished,
                      pHVar1);
  GameFlow_GameFlowController_TypeInfo->static_fields->_MainMenuStateOverrideRequest_k__BackingField
       = 0;
  GameFlow_GameFlowController_TypeInfo->static_fields->_hasTriedShowingCheatingPopup = false;
  return;
}


