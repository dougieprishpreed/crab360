// RVA 0x7f9900


void GameFlow_EICLevelSelector__SaveAndLoadMainMenu
               (GameFlow_EICLevelSelector_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  SaveSystem_SaveManager_o *__this_00;
  System_String_o *pSVar5;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar6;
  System_String_o *pSVar7;
  System_Exception_o *__this_01;
  undefined8 uVar8;
  System_ArgumentException_o *__this_02;
  
  __this_00 = SaveSystem_SaveManager__get_Instance();
  if (__this_00 == (SaveSystem_SaveManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  SaveSystem_SaveManager__Save(__this_00);
  pHVar1 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
  if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(pHVar1);
  }
  pHVar1 = World_WorldEvents_TypeInfo->static_fields->QuitGameplayScene;
  if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(pHVar1);
  }
  GameFlow_GameFlowController_TypeInfo->static_fields->_MainMenuStateOverrideRequest_k__BackingField
       = 0;
  pSVar7 = _Str_Assets_Scenes_MainMenu_unity;
  bVar3 = UnityEngine_Application__get_isPlaying();
  if (!bVar3) {
    uVar8 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar8);
    pSVar7 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_01,pSVar7);
    uVar8 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_01,uVar8);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  bVar3 = System_String__IsNullOrWhiteSpace(pSVar7);
  if (!bVar3) {
    iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                      (pSVar7);
    if (iVar4 < 0) {
      pSVar5 = System_String__Concat(pSVar7,_Str__unity);
      iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                        (pSVar5);
      if (iVar4 < 0) {
        pSVar5 = System_String__Concat(_Str_Assets_,pSVar7);
        iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar5);
        if (iVar4 < 0) {
          pSVar5 = System_String__Concat(_Str_Assets_,pSVar7,_Str__unity);
          iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                            (pSVar5);
          if (iVar4 < 0) goto code_r0x0001807fd93b;
        }
      }
    }
    UnityEngine_Application__set_runInBackground(true);
    GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField = true;
    pHVar1 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(pHVar1);
    }
    pUVar6 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(pUVar6);
    pUVar6 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(pUVar6);
    (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).fields.m_Handle = 0;
    GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = pSVar7;
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar7);
    pSVar7 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar7);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
    pSVar7 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar7,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar5 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar7 = System_String__Concat(pSVar5,pSVar7);
  uVar8 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar8);
  System_ArgumentException___ctor(__this_02,pSVar7);
  uVar8 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_02,uVar8);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x7f99f0


void GameFlow_EICLevelSelector__SaveAndLoadPreviousMainMenuSubStateFromGameplay
               (GameFlow_EICLevelSelector_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  SaveSystem_SaveManager_o *__this_00;
  longlong lVar5;
  System_String_o *pSVar6;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar7;
  System_String_o *pSVar8;
  System_Exception_o *__this_01;
  undefined8 uVar9;
  System_ArgumentException_o *__this_02;
  
  __this_00 = SaveSystem_SaveManager__get_Instance();
  if (__this_00 != (SaveSystem_SaveManager_o *)0x0) {
    SaveSystem_SaveManager__Save(__this_00);
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar1 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
    if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(pHVar1);
    }
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
      bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                        ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                         **(undefined8 **)(lVar5 + 0xb8));
      if (bVar3) {
        GameFlow_GameFlowController_TypeInfo->static_fields->
        _MainMenuStateOverrideRequest_k__BackingField = 1;
      }
      else {
        GameFlow_GameFlowController_TypeInfo->static_fields->
        _MainMenuStateOverrideRequest_k__BackingField = 3;
      }
      pSVar8 = _Str_Assets_Scenes_MainMenu_unity;
      bVar3 = UnityEngine_Application__get_isPlaying();
      if (!bVar3) {
        uVar9 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar9);
        pSVar8 = (System_String_o *)
                 func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
        System_Exception___ctor(__this_01,pSVar8);
        uVar9 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
        FUN_18044fd80(__this_01,uVar9);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      bVar3 = System_String__IsNullOrWhiteSpace(pSVar8);
      if (!bVar3) {
        iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar8);
        if (iVar4 < 0) {
          pSVar6 = System_String__Concat(pSVar8,_Str__unity);
          iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                            (pSVar6);
          if (iVar4 < 0) {
            pSVar6 = System_String__Concat(_Str_Assets_,pSVar8);
            iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                              (pSVar6);
            if (iVar4 < 0) {
              pSVar6 = System_String__Concat(_Str_Assets_,pSVar8,_Str__unity);
              iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                                (pSVar6);
              if (iVar4 < 0) goto code_r0x0001807fd93b;
            }
          }
        }
        UnityEngine_Application__set_runInBackground(true);
        GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField =
             true;
        pHVar1 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
        if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(pHVar1);
        }
        pUVar7 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
                 func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
        UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
        UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(pUVar7);
        pUVar7 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
                 func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
        UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
        UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(pUVar7);
        (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).fields.m_Handle =
             0;
        GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = pSVar8;
        func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->
                             s_SceneToLoadWhenReady,pSVar8);
        pSVar8 = System_String__Concat
                           (_Str__GameFlowController__Transitioning_to_,pSVar8);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar8);
        pSVar8 = _Str_Assets_Scenes_LoadingScreen_unity;
        UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
                  (pSVar8,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
        return;
      }
code_r0x0001807fd93b:
      pSVar6 = (System_String_o *)
               func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe
                                  );
      pSVar8 = System_String__Concat(pSVar6,pSVar8);
      uVar9 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
      __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar9);
      System_ArgumentException___ctor(__this_02,pSVar8);
      uVar9 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
      FUN_18044fd80(__this_02,uVar9);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f97f0


void GameFlow_EICLevelSelector__LoadMainMenu(GameFlow_EICLevelSelector_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar6;
  System_String_o *pSVar7;
  System_Exception_o *__this_00;
  undefined8 uVar8;
  System_ArgumentException_o *__this_01;
  
  pHVar1 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
  if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(pHVar1);
  }
  pHVar1 = World_WorldEvents_TypeInfo->static_fields->QuitGameplayScene;
  if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(pHVar1);
  }
  GameFlow_GameFlowController_TypeInfo->static_fields->_MainMenuStateOverrideRequest_k__BackingField
       = 0;
  pSVar7 = _Str_Assets_Scenes_MainMenu_unity;
  bVar3 = UnityEngine_Application__get_isPlaying();
  if (!bVar3) {
    uVar8 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar8);
    pSVar7 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar7);
    uVar8 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar8);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  bVar3 = System_String__IsNullOrWhiteSpace(pSVar7);
  if (!bVar3) {
    iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                      (pSVar7);
    if (iVar4 < 0) {
      pSVar5 = System_String__Concat(pSVar7,_Str__unity);
      iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                        (pSVar5);
      if (iVar4 < 0) {
        pSVar5 = System_String__Concat(_Str_Assets_,pSVar7);
        iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar5);
        if (iVar4 < 0) {
          pSVar5 = System_String__Concat(_Str_Assets_,pSVar7,_Str__unity);
          iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                            (pSVar5);
          if (iVar4 < 0) goto code_r0x0001807fd93b;
        }
      }
    }
    UnityEngine_Application__set_runInBackground(true);
    GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField = true;
    pHVar1 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(pHVar1);
    }
    pUVar6 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(pUVar6);
    pUVar6 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(pUVar6);
    (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).fields.m_Handle = 0;
    GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = pSVar7;
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar7);
    pSVar7 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar7);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
    pSVar7 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar7,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar5 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar7 = System_String__Concat(pSVar5,pSVar7);
  uVar8 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar8);
  System_ArgumentException___ctor(__this_01,pSVar7);
  uVar8 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar8);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x7f9740


void GameFlow_EICLevelSelector__CleanupGameplay
               (GameFlow_EICLevelSelector_o *__this,bool triggerQuitGameplayScene,MethodInfo *method
               )

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  Helpers_Events_Event_o *pHVar4;
  code *pcVar5;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  pHVar4 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
  if (pHVar4 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(pHVar4);
  }
  if (triggerQuitGameplayScene) {
    pHVar4 = World_WorldEvents_TypeInfo->static_fields->QuitGameplayScene;
    if (pHVar4 != (Helpers_Events_Event_o *)0x0) {
      if (DAT_184bdf179 == '\0') {
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<object__int>_get_Key__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Clear__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Count__
                     );
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__)
        ;
        il2cpp_init_metadata(&Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
        DAT_184bdf179 = '\x01';
      }
      if ((pHVar4->fields).super.m_IsInvoking == false) {
        (pHVar4->fields).super.m_IsInvoking = true;
        if ((pHVar4->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)pHVar4);
        }
        if ((pHVar4->fields).super.m_CachedListeners !=
            (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
          iVar2 = (((pHVar4->fields).super.m_CachedListeners)->fields)._size;
          for (index = 0; index < iVar2; index = index + 1) {
            __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                        (pHVar4->fields).super.m_CachedListeners;
            if (__this_00 ==
                (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            System_Collections_Generic_List<DataPoint<object>>__get_Item
                      (&UStack_20,__this_00,index,
                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                      );
            (*(pHVar4->klass->vtable)._4_InvokeImpl.methodPtr)
                      (pHVar4,UStack_20.fields.displayName,
                       (pHVar4->klass->vtable)._4_InvokeImpl.method);
          }
          if (((pHVar4->fields).super.m_SingleCallListeners !=
               (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
             (pSVar3 = (pHVar4->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)) {
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            length = (pSVar3->fields)._size;
            (pSVar3->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
            }
            (pHVar4->fields).super.m_AreListenersDirty = true;
          }
        }
        if ((pHVar4->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)pHVar4);
        }
        (pHVar4->fields).super.m_IsInvoking = false;
      }
      else {
        UnityEngine_Debug__LogWarning
                  (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
      }
      return;
    }
  }
  return;
}


// RVA 0x7f98c0


void GameFlow_EICLevelSelector__QuitGame(GameFlow_EICLevelSelector_o *__this,MethodInfo *method)

{
  if (pcRam0000000184bf14f8 == (code *)0x0) {
    pcRam0000000184bf14f8 = (code *)FUN_18044fe30(&UNK_183abf850);
  }
                                          (*pcRam0000000184bf14f8)(0);
  return;
}


