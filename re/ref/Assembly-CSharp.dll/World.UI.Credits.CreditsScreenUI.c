// RVA 0x861540


void World_UI_Credits_CreditsScreenUI__OnDisable
               (World_UI_Credits_CreditsScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_00;
  code *pcVar1;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  World_UI_GameInput__UnregisterPanelShortcutsUser
            ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_CreditsActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_CreditsActions_o)&UStackX_8);
    __this_00 = this->_uiDefaultInputActions;
    if (__this_00 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)__this_00);
    UnityEngine_InputSystem_UIDefaultInputActions_CreditsActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_CreditsActions_o)&UStackX_8,
               (UnityEngine_InputSystem_UIDefaultInputActions_ICreditsActions_o *)0x0);
    this->_uiDefaultInputActions = (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0
    ;
    func_0x00018044ee10(&this->_uiDefaultInputActions,0);
  }
  return;
}


// RVA 0x861600


void World_UI_Credits_CreditsScreenUI__OnEnable
               (World_UI_Credits_CreditsScreenUI_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  System_Collections_IEnumerator_o *routine;
  MethodInfo *method_00;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  __this_00 = this->_extraText;
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  this->_hasCalculatedHeight = false;
  if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,false)
    ;
    __this_01 = this->_content;
    if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
      method_00 = (MethodInfo *)0x0;
      UnityEngine_RectTransform__set_anchoredPosition
                (__this_01,
                 (UnityEngine_Vector2_o)
                 (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields)
      ;
      this->_currentSpeed = 0.0;
      this->_isEnding = false;
      if (this->_uiDefaultInputActions ==
          (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
        lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_18044d630(lVar3);
        }
        lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_18044d630(lVar3);
        }
        if (**(longlong **)(lVar3 + 0xb8) == 0) goto code_r0x0001808617e3;
        this->_uiDefaultInputActions =
             *(UnityEngine_InputSystem_UIDefaultInputActions_o **)
              (**(longlong **)(lVar3 + 0xb8) + 0x28);
        func_0x00018044ee10(&this->_uiDefaultInputActions);
        pUVar1 = this->_uiDefaultInputActions;
        if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
        goto code_r0x0001808617e3;
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)pUVar1);
        method_00 = (MethodInfo *)0x0;
        UnityEngine_InputSystem_UIDefaultInputActions_CreditsActions__SetCallbacks
                  ((UnityEngine_InputSystem_UIDefaultInputActions_CreditsActions_o)&UStackX_8,
                   (UnityEngine_InputSystem_UIDefaultInputActions_ICreditsActions_o *)__this);
      }
      pUVar1 = this->_uiDefaultInputActions;
      if (pUVar1 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)pUVar1);
        UnityEngine_InputSystem_UIDefaultInputActions_CreditsActions__Enable
                  ((UnityEngine_InputSystem_UIDefaultInputActions_CreditsActions_o)&UStackX_8);
        World_UI_GameInput__RegisterPanelShortcutsUser
                  ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
        routine = (System_Collections_IEnumerator_o *)
                  func_0x00018044fd60(
                                     World_UI_Credits_CreditsScreenUI_<CoRecaclualateHeight>d__21_TypeInfo
                                     );
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                   (System_Type_o *)0x0,method_00);
        *(undefined4 *)&routine[1].klass = 0;
        routine[2].klass = (System_Collections_IEnumerator_c *)__this;
        func_0x00018044ee10(routine + 2,__this);
        UnityEngine_MonoBehaviour__StartCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,routine);
        return;
      }
    }
  }
code_r0x0001808617e3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x861350


System_Collections_IEnumerator_o *
World_UI_Credits_CreditsScreenUI__CoRecaclualateHeight
          (World_UI_Credits_CreditsScreenUI_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_UI_Credits_CreditsScreenUI_<CoRecaclualateHeight>d__21_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x861920


void World_UI_Credits_CreditsScreenUI__Update
               (World_UI_Credits_CreditsScreenUI_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_RectTransform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_Vector2_o UVar5;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar6;
  MethodInfo *in_R8;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStackX_c;
  
  if (this->_hasCalculatedHeight != false) {
    fVar8 = UnityEngine_Time__get_time();
    if (this->_startTime + this->_startDelay <= fVar8) {
      lVar4 = 0x38;
      if (this->_isBoostingSpeed == false) {
        lVar4 = 0x30;
      }
      this->_targetSpeed = *(float *)((longlong)&__this->klass + lVar4);
      fVar8 = this->_currentSpeed;
      fVar10 = this->_targetSpeed;
      fVar1 = this->_boostSpeedLerp;
      fVar9 = UnityEngine_Time__get_deltaTime();
      fVar9 = fVar9 * fVar1;
      if (fVar9 < 0.0) {
        fVar9 = 0.0;
      }
      else if (1.0 < fVar9) {
        fVar9 = 1.0;
      }
      this->_currentSpeed = (fVar10 - fVar8) * fVar9 + fVar8;
    }
    if (this->_isScrollPaused == false) {
      pUVar2 = this->_content;
      if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto DAT_180861b0d;
      UVar5 = UnityEngine_RectTransform__get_anchoredPosition(pUVar2);
      fVar8 = this->_currentSpeed;
      fVar10 = UnityEngine_Time__get_deltaTime();
      fVar10 = fVar10 * fVar8 + UVar5.fields.y;
      fVar8 = 0.0;
      if ((0.0 <= fVar10) && (fVar8 = this->_maxScrollY, fVar10 <= fVar8)) {
        fVar8 = fVar10;
      }
      pUVar2 = this->_content;
      if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto DAT_180861b0d;
      UVar5.fields.y = fVar8;
      in_R8 = (MethodInfo *)0x0;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar2,UVar5);
    }
    if (this->_isEnding == false) {
      pUVar2 = this->_content;
      if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) {
DAT_180861b0d:
        /*NullRef*/ THROW();
        return;
      }
      UVar5 = UnityEngine_RectTransform__get_anchoredPosition(pUVar2);
      fStackX_c = UVar5.fields.y;
      if ((this->_maxScrollY - 0.01 <= fStackX_c) &&
         (this->_endCoroutine == (UnityEngine_Coroutine_o *)0x0)) {
        bVar7 = cRam0000000184bdf691 == '\0';
        this->_isEnding = true;
        if (bVar7) {
          il2cpp_init_metadata(&World_UI_Credits_CreditsScreenUI_<CoEndFlow>d__26_TypeInfo);
          cRam0000000184bdf691 = '\x01';
        }
        routine = (System_Collections_IEnumerator_o *)
                  func_0x00018044fd60(World_UI_Credits_CreditsScreenUI_<CoEndFlow>d__26_TypeInfo);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                   (System_Type_o *)0x0,in_R8);
        *(undefined4 *)&routine[1].klass = 0;
        routine[2].klass = (System_Collections_IEnumerator_c *)__this;
        func_0x00018044ee10(routine + 2,__this);
        pUVar6 = UnityEngine_MonoBehaviour__StartCoroutine
                           ((UnityEngine_MonoBehaviour_o *)__this,routine);
        this->_endCoroutine = pUVar6;
        func_0x00018044ee10(&this->_endCoroutine,pUVar6);
      }
    }
  }
  return;
}


// RVA 0x861870


void World_UI_Credits_CreditsScreenUI__UpdateSpeed
               (World_UI_Credits_CreditsScreenUI_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = UnityEngine_Time__get_time();
  if (this->_startTime + this->_startDelay <= fVar4) {
    lVar3 = 0x38;
    if (this->_isBoostingSpeed == false) {
      lVar3 = 0x30;
    }
    fVar4 = *(float *)((longlong)&__this->klass + lVar3);
    this->_targetSpeed = fVar4;
    fVar1 = this->_currentSpeed;
    fVar2 = this->_boostSpeedLerp;
    fVar5 = UnityEngine_Time__get_deltaTime();
    fVar5 = fVar5 * fVar2;
    if (fVar5 < 0.0) {
      fVar5 = 0.0;
    }
    else if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    this->_currentSpeed = (fVar4 - fVar1) * fVar5 + fVar1;
  }
  return;
}


// RVA 0x861180


void World_UI_Credits_CreditsScreenUI__AutoScroll
               (World_UI_Credits_CreditsScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector2_o UVar3;
  float fVar4;
  float fVar5;
  
  if (this->_isScrollPaused != false) {
    return;
  }
  pUVar1 = this->_content;
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    UVar3 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1);
    fVar5 = this->_currentSpeed;
    fVar4 = UnityEngine_Time__get_deltaTime();
    fVar4 = fVar4 * fVar5 + UVar3.fields.y;
    fVar5 = 0.0;
    if ((0.0 <= fVar4) && (fVar5 = this->_maxScrollY, fVar4 <= fVar5)) {
      fVar5 = fVar4;
    }
    pUVar1 = this->_content;
    if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
      UVar3.fields.y = fVar5;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar1,UVar3);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x861210


void World_UI_Credits_CreditsScreenUI__CheckForEnd
               (World_UI_Credits_CreditsScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_o UVar2;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar3;
  MethodInfo *in_R8;
  bool bVar4;
  float fStackX_c;
  
  if (this->_isEnding == false) {
    __this_00 = this->_content;
    if (__this_00 == (UnityEngine_RectTransform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UVar2 = UnityEngine_RectTransform__get_anchoredPosition(__this_00);
    fStackX_c = UVar2.fields.y;
    if ((this->_maxScrollY - 0.01 <= fStackX_c) &&
       (this->_endCoroutine == (UnityEngine_Coroutine_o *)0x0)) {
      bVar4 = cRam0000000184bdf691 == '\0';
      this->_isEnding = true;
      if (bVar4) {
        il2cpp_init_metadata(&World_UI_Credits_CreditsScreenUI_<CoEndFlow>d__26_TypeInfo);
        cRam0000000184bdf691 = '\x01';
      }
      routine = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(World_UI_Credits_CreditsScreenUI_<CoEndFlow>d__26_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                 (System_Type_o *)0x0,in_R8);
      *(undefined4 *)&routine[1].klass = 0;
      routine[2].klass = (System_Collections_IEnumerator_c *)__this;
      func_0x00018044ee10(routine + 2,__this);
      pUVar3 = UnityEngine_MonoBehaviour__StartCoroutine
                         ((UnityEngine_MonoBehaviour_o *)__this,routine);
      this->_endCoroutine = pUVar3;
      func_0x00018044ee10(&this->_endCoroutine,pUVar3);
    }
  }
  return;
}


// RVA 0x8612e0


System_Collections_IEnumerator_o *
World_UI_Credits_CreditsScreenUI__CoEndFlow
          (World_UI_Credits_CreditsScreenUI_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_UI_Credits_CreditsScreenUI_<CoEndFlow>d__26_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x8613c0


void World_UI_Credits_CreditsScreenUI__Hide
               (World_UI_Credits_CreditsScreenUI_o *__this,MethodInfo *method)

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
  
  if (this->_endCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_endCoroutine);
    this->_endCoroutine = (UnityEngine_Coroutine_o *)0x0;
    func_0x00018044ee10(&this->_endCoroutine);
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
  __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
  System_ArgumentException___ctor(__this_02,pSVar6);
  uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_02,uVar7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x8617f0


void World_UI_Credits_CreditsScreenUI__OnSpeedBoost
               (World_UI_Credits_CreditsScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar1) {
    this->_isBoostingSpeed = true;
  }
  bVar1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                    (context);
  if (bVar1) {
    this->_isBoostingSpeed = false;
  }
  return;
}


// RVA 0x861830


void World_UI_Credits_CreditsScreenUI__OnStopScroll
               (World_UI_Credits_CreditsScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar1) {
    this->_isScrollPaused = true;
  }
  bVar1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                    (context);
  if (bVar1) {
    this->_isScrollPaused = false;
  }
  return;
}


// RVA 0x861430


void World_UI_Credits_CreditsScreenUI__OnClose
               (World_UI_Credits_CreditsScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  bool bVar1;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  
  bVar1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar1) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                     (context);
    message = System_String__Format
                        (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                         (Il2CppObject *)arg1);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    if (this->_endCoroutine != (UnityEngine_Coroutine_o *)0x0) {
      UnityEngine_MonoBehaviour__StopCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,this->_endCoroutine);
      this->_endCoroutine = (UnityEngine_Coroutine_o *)0x0;
      func_0x00018044ee10(&this->_endCoroutine,0);
    }
    GameFlow_GameFlowController__GotoMainMenuScene();
  }
  return;
}


// RVA 0x861b20


void World_UI_Credits_CreditsScreenUI___ctor
               (World_UI_Credits_CreditsScreenUI_o *__this,MethodInfo *method)

{
  this->_baseSpeed = 30.0;
  this->_boostSpeedLerp = 10.0;
  this->_boostedSpeed = 120.0;
  this->_startDelay = 1.5;
  this->_endDelay = 8.0;
  this->_showExtraTextDelay = 1.0;
  return;
}


