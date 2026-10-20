// RVA 0x86de20


bool World_UI_MainMenuScreen_MainMenuScreenUI__get_ShouldShowWelcomeWaitingScreen
               (MethodInfo *method)

{
  if (*(int *)&(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo);
  }
  return World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->
         _ShouldShowWelcomeWaitingScreen_k__BackingField;
}


// RVA 0x86de70


void World_UI_MainMenuScreen_MainMenuScreenUI__set_ShouldShowWelcomeWaitingScreen
               (bool value,MethodInfo *method)

{
  if (*(int *)&(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo);
  }
  World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->
  _ShouldShowWelcomeWaitingScreen_k__BackingField = value;
  return;
}


// RVA 0x86b5e0


void World_UI_MainMenuScreen_MainMenuScreenUI__Awake
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  World_UI_SettingsPanel_o *pWVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  World_UI_Rebinding_RebindPanelUI_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  Helpers_Animation_AnimationStateChangedEventReceiver_o *pHVar3;
  Helpers_Events_EventBinder_o *__this_02;
  Helpers_Events_Event_AnimatorStateEventInfo__o *source;
  World_UI_Codex_CodexManager_o *pWVar4;
  UnityEngine_Events_UnityEvent_o *__this_03;
  Button_ODD_o *pBVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *pUVar8;
  System_String_o *sourceText;
  System_IObservable_InputControl__o *source_00;
  System_Action_TValue__o *action;
  System_Action_Locale__o *pSVar9;
  System_Action_T0__T1__T2__T3__o *listener;
  UnityEngine_Events_UnityAction_o *call;
  MethodInfo *in_R9;
  
  pWVar1 = this->_settingsPanel;
  if (pWVar1 != (World_UI_SettingsPanel_o *)0x0) {
    pUVar8 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pWVar1);
    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar8,false);
      pUVar8 = this->_quitPopupRoot;
      if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar8,false);
        pTVar2 = this->_versionTmp;
        sourceText = UnityEngine_Application__get_version();
        if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
          TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar2,sourceText,false,in_R9);
          pTVar2 = this->_conferenceModeTmp;
          if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
            pUVar8 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pTVar2);
            if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive
                        (pUVar8,Config_TypeInfo->static_fields->
                                _IsConferenceModeEnabled_k__BackingField);
              if (*(int *)&(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->_2).field_0x1c == 0)
              {
                func_0x00018044fe60(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo);
              }
              if (*(int *)&(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->_2).field_0x1c == 0)
              {
                func_0x00018044fe60(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo);
              }
              if (World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->
                  _ShouldShowWelcomeWaitingScreen_k__BackingField == false) {
                __this_01 = this->_animator;
                if (*(int *)&(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->_2).field_0x1c == 0
                   ) {
                  func_0x00018044fe60(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo);
                }
                if (__this_01 == (UnityEngine_Animator_o *)0x0) goto code_r0x00018086bb00;
                UnityEngine_Animator__Play
                          (__this_01,
                           World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->
                           READY_STATE_ANIMATOR_HASH);
                this->_isWaitingOnInitialInteraction = false;
              }
              else {
                this->_isWaitingOnInitialInteraction = true;
                source_00 = UnityEngine_InputSystem_InputSystem__get_onAnyButtonPress
                                      ();
                action = (System_Action_TValue__o *)
                         func_0x00018044fd60(System_Action<InputControl>_TypeInfo);
                System_Action<object>___ctor();
                UnityEngine_InputSystem_Utilities_Observable__CallOnce<object>
                          ((System_IObservable_TValue__o *)source_00,action,
                           _Method_UnityEngine_InputSystem_Utilities_Observable_CallOnce<InputControl>__
                          );
                pWVar1 = this->_settingsPanel;
                if ((pWVar1 == (World_UI_SettingsPanel_o *)0x0) ||
                   (__this_00 = (pWVar1->fields)._rebindPanelUI,
                   __this_00 == (World_UI_Rebinding_RebindPanelUI_o *)0x0))
                goto code_r0x00018086bb00;
                World_UI_Rebinding_RebindPanelUI__Init(__this_00);
              }
              pSVar9 = (System_Action_Locale__o *)
                       func_0x00018044fd60(System_Action<Locale>_TypeInfo);
              System_Action<object>___ctor();
              UnityEngine_Localization_Settings_LocalizationSettings__remove_SelectedLocaleChanged
                        (pSVar9);
              pSVar9 = (System_Action_Locale__o *)
                       func_0x00018044fd60(System_Action<Locale>_TypeInfo);
              System_Action<object>___ctor();
              UnityEngine_Localization_Settings_LocalizationSettings__add_SelectedLocaleChanged
                        (pSVar9);
              World_UI_MainMenuScreen_MainMenuScreenUI__RefreshMainMenuButtons
                        (__this);
              pHVar3 = this->_menuAnimatorStateChangedEventReceiver;
              if (pHVar3 != (Helpers_Animation_AnimationStateChangedEventReceiver_o *)0x0) {
                __this_02 = this->_eventBinder;
                source = (pHVar3->fields).OnStateEnterEvent;
                listener = (System_Action_T0__T1__T2__T3__o *)
                           func_0x00018044fd60(System_Action<AnimatorStateEventInfo>_TypeInfo);
                System_Action<AnimatorStateEventInfo>___ctor();
                if (__this_02 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                            (__this_02,(Helpers_Events_Event_T0__T1__T2__T3__o *)source,listener,
                             false,1000,
                             _Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
                  pWVar4 = this->_codexManager;
                  if (pWVar4 != (World_UI_Codex_CodexManager_o *)0x0) {
                    __this_03 = (pWVar4->fields).OnCloseRequested;
                    call = (UnityEngine_Events_UnityAction_o *)
                           func_0x00018044fd60(UnityEngine_Events_UnityAction_TypeInfo);
                    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                    if (__this_03 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(__this_03,call);
                      pBVar5 = this->_reportFeedbackButton;
                      if (pBVar5 != (Button_ODD_o *)0x0) {
                        pUVar8 = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)pBVar5);
                        bVar7 = BugReporting_BugReportManager__get_IsAllowedBugReporting
                                          ();
                        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive(pUVar8,bVar7);
                          UnityEngine_Resources__UnloadUnusedAssets();
                          General_MemoryProfiler__LogCurrentMemory(_Str_Main_Menu)
                          ;
                          bVar7 = Twitch_TwitchManager__get_CanConnectToTwitch();
                          pBVar5 = this->_twitchButton;
                          if (pBVar5 != (Button_ODD_o *)0x0) {
                            pUVar8 = UnityEngine_Component__get_gameObject
                                               ((UnityEngine_Component_o *)pBVar5)
                            ;
                            if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                              UnityEngine_GameObject__SetActive(pUVar8,bVar7);
                              if (bVar7) {
                                Twitch_TwitchManager__TryAutoReconnectOnStartup();
                              }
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
code_r0x00018086bb00:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86d060


void World_UI_MainMenuScreen_MainMenuScreenUI__OnSelectedLocaleChanged
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,
               UnityEngine_Localization_Locale_o *locale,MethodInfo *method)

{
  int iVar1;
  int32_t locale_00;
  Button_ODD_o *pBVar2;
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar3;
  int32_t platformType;
  UnityEngine_GameObject_o *pUVar4;
  System_String_o *pSVar5;
  MethodInfo *method_00;
  bool bVar6;
  
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
    pBVar2 = this->_openRoadmapButton;
    if ((pBVar2 != (Button_ODD_o *)0x0) &&
       (pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pBVar2),
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar4,true);
      iVar1 = ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale;
      pBVar2 = this->_joinDiscordButton;
      if ((pBVar2 != (Button_ODD_o *)0x0) &&
         (pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pBVar2),
         pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar4,iVar1 != 5);
        pBVar2 = this->_joinQQButton;
        if ((pBVar2 != (Button_ODD_o *)0x0) &&
           (pUVar4 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pBVar2),
           pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
          bVar6 = iVar1 == 5;
LAB_18086d27d:
          UnityEngine_GameObject__SetActive(pUVar4,bVar6);
          method_00 = (MethodInfo *)0x0;
          platformType = SteamManager__get_PlatformType((AK_Wwise_Event_o *)0x0,method_00);
          locale_00 = ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale;
          if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
            bVar6 = RemoteConfigManager__TryGetVersionedPatchNotes
                              (platformType,locale_00,&this->_currentPatchNotesUrl,
                               &this->_currentPatchNotesVersion);
          }
          else {
            bVar6 = false;
          }
          pBVar2 = this->_patchNotesUpdateButton;
          if ((pBVar2 != (Button_ODD_o *)0x0) &&
             (pUVar4 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pBVar2),
             pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar4,bVar6);
            if (bVar6 == false) {
              return;
            }
            pSVar5 = this->_currentPatchNotesVersion;
            pSVar5 = System_String__Concat(_Str_PatchNotes_v,pSVar5);
            bVar6 = BetterPrefs__GetBool(pSVar5,false,true);
            __this_00 = this->_patchNotesUpdateNotification;
            if ((__this_00 != (UnityEngine_UI_Image_o *)0x0) &&
               (pUVar4 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this_00),
               pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar4,!bVar6);
              return;
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  else {
    pBVar2 = this->_joinDiscordButton;
    if ((pBVar2 != (Button_ODD_o *)0x0) &&
       (pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pBVar2),
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar4,false);
      pBVar2 = this->_joinQQButton;
      if ((pBVar2 != (Button_ODD_o *)0x0) &&
         (pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pBVar2),
         pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar4,false);
        pBVar2 = this->_openRoadmapButton;
        if ((pBVar2 != (Button_ODD_o *)0x0) &&
           (pUVar4 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pBVar2),
           pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar4,false);
          pBVar2 = this->_creditsButton;
          if ((pBVar2 != (Button_ODD_o *)0x0) &&
             (pUVar4 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pBVar2),
             pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
            bVar6 = false;
            goto LAB_18086d27d;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86d070


void World_UI_MainMenuScreen_MainMenuScreenUI__RefreshMainMenuButtons
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t locale;
  Button_ODD_o *pBVar2;
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar3;
  int32_t platformType;
  UnityEngine_GameObject_o *pUVar4;
  System_String_o *pSVar5;
  MethodInfo *method_00;
  bool bVar6;
  
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
    pBVar2 = this->_openRoadmapButton;
    if ((pBVar2 != (Button_ODD_o *)0x0) &&
       (pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pBVar2),
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar4,true);
      iVar1 = ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale;
      pBVar2 = this->_joinDiscordButton;
      if ((pBVar2 != (Button_ODD_o *)0x0) &&
         (pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pBVar2),
         pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar4,iVar1 != 5);
        pBVar2 = this->_joinQQButton;
        if ((pBVar2 != (Button_ODD_o *)0x0) &&
           (pUVar4 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pBVar2),
           pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
          bVar6 = iVar1 == 5;
LAB_18086d27d:
          UnityEngine_GameObject__SetActive(pUVar4,bVar6);
          method_00 = (MethodInfo *)0x0;
          platformType = SteamManager__get_PlatformType((AK_Wwise_Event_o *)0x0,method_00);
          locale = ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale;
          if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
            bVar6 = RemoteConfigManager__TryGetVersionedPatchNotes
                              (platformType,locale,&this->_currentPatchNotesUrl,
                               &this->_currentPatchNotesVersion);
          }
          else {
            bVar6 = false;
          }
          pBVar2 = this->_patchNotesUpdateButton;
          if ((pBVar2 != (Button_ODD_o *)0x0) &&
             (pUVar4 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pBVar2),
             pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar4,bVar6);
            if (bVar6 == false) {
              return;
            }
            pSVar5 = this->_currentPatchNotesVersion;
            pSVar5 = System_String__Concat(_Str_PatchNotes_v,pSVar5);
            bVar6 = BetterPrefs__GetBool(pSVar5,false,true);
            __this_00 = this->_patchNotesUpdateNotification;
            if ((__this_00 != (UnityEngine_UI_Image_o *)0x0) &&
               (pUVar4 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this_00),
               pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar4,!bVar6);
              return;
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  else {
    pBVar2 = this->_joinDiscordButton;
    if ((pBVar2 != (Button_ODD_o *)0x0) &&
       (pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pBVar2),
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar4,false);
      pBVar2 = this->_joinQQButton;
      if ((pBVar2 != (Button_ODD_o *)0x0) &&
         (pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pBVar2),
         pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar4,false);
        pBVar2 = this->_openRoadmapButton;
        if ((pBVar2 != (Button_ODD_o *)0x0) &&
           (pUVar4 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pBVar2),
           pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar4,false);
          pBVar2 = this->_creditsButton;
          if ((pBVar2 != (Button_ODD_o *)0x0) &&
             (pUVar4 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pBVar2),
             pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
            bVar6 = false;
            goto LAB_18086d27d;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86c850


void World_UI_MainMenuScreen_MainMenuScreenUI__OnEnable
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar2;
  World_UI_MainMenuScreen_DoomsdayClock_o *__this_00;
  Button_ODD_o *pBVar3;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar4;
  UnityEngine_UI_Image_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  longlong lVar9;
  SaveSystem_SaveManager_o *pSVar10;
  UnityEngine_GameObject_o *pUVar11;
  bool bVar12;
  char cVar13;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  World_UI_UIScreens_AUIScreen__OnEnable((World_UI_UIScreens_AUIScreen_o *)__this)
  ;
  if (this->_uiDefaultInputActions ==
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if (**(longlong **)(lVar9 + 0xb8) == 0) goto code_r0x00018086cd40;
    this->_uiDefaultInputActions =
         *(UnityEngine_InputSystem_UIDefaultInputActions_o **)(**(longlong **)(lVar9 + 0xb8) + 0x28)
    ;
    func_0x00018044ee10(&this->_uiDefaultInputActions);
    pUVar2 = this->_uiDefaultInputActions;
    if (pUVar2 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) goto code_r0x00018086cd40;
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)pUVar2);
    UnityEngine_InputSystem_UIDefaultInputActions_MainMenuShortcutsActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_MainMenuShortcutsActions_o)&UStackX_8,
               (UnityEngine_InputSystem_UIDefaultInputActions_IMainMenuShortcutsActions_o *)__this);
  }
  pUVar2 = this->_uiDefaultInputActions;
  if (pUVar2 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)pUVar2);
    UnityEngine_InputSystem_UIDefaultInputActions_MainMenuShortcutsActions__Enable
              ((UnityEngine_InputSystem_UIDefaultInputActions_MainMenuShortcutsActions_o)&UStackX_8);
    World_UI_GameInput__RegisterPanelShortcutsUser
              ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
    __this_00 = this->_doomsdayClock;
    if (__this_00 != (World_UI_MainMenuScreen_DoomsdayClock_o *)0x0) {
      bVar7 = World_UI_MainMenuScreen_DoomsdayClock__IsStillPlayable(__this_00);
      pBVar3 = this->_startRunButton;
      if (pBVar3 != (Button_ODD_o *)0x0) {
        UnityEngine_UI_Selectable__set_interactable
                  ((UnityEngine_UI_Selectable_o *)pBVar3,bVar7);
        UnityEngine_Time__set_timeScale(1.0);
        pBVar3 = this->_challengesButton;
        if (bVar7) {
          lVar9 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_18044d630(lVar9);
          }
          lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_18044d630(lVar9);
          }
          if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar9 + 0xb8) ==
              (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) goto code_r0x00018086cd40;
          bVar7 = Unlockables_Challenges_ChallengeRuntimeManager__AreChallengesUnlocked
                            ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                             **(undefined8 **)(lVar9 + 0xb8));
        }
        else {
          bVar7 = false;
        }
        if (pBVar3 != (Button_ODD_o *)0x0) {
          UnityEngine_UI_Selectable__set_interactable
                    ((UnityEngine_UI_Selectable_o *)pBVar3,bVar7);
          pSVar10 = SaveSystem_SaveManager__get_Instance();
          if (pSVar10 != (SaveSystem_SaveManager_o *)0x0) {
            pSVar4 = (pSVar10->fields)._CurrentCoreSaveData_k__BackingField;
            bVar8 = false;
            if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
              bVar8 = bVar7;
            }
            if (bVar8 == false) {
              cVar13 = '\0';
            }
            else {
              if (pSVar4 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x00018086cd40;
              cVar13 = (pSVar4->fields).NewContentNotifications.fields.ChallengesMainMenu;
            }
            pUVar5 = this->_challengesNewContent;
            if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
              pUVar11 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar5);
              if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar11,cVar13 != '\0');
                pBVar3 = this->_codexButton;
                bVar8 = World_UI_Codex_CodexManager__IsCodexUnlocked();
                if (pBVar3 != (Button_ODD_o *)0x0) {
                  UnityEngine_UI_Selectable__set_interactable
                            ((UnityEngine_UI_Selectable_o *)pBVar3,bVar8);
                  bVar12 = false;
                  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField ==
                      false) {
                    bVar12 = bVar8;
                  }
                  if (bVar12 == false) {
                    cVar13 = '\0';
                  }
                  else {
                    if (pSVar4 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)
                    goto code_r0x00018086cd40;
                    cVar13 = (pSVar4->fields).NewContentNotifications.fields.CodexMainMenu;
                  }
                  pUVar5 = this->_codexNewContent;
                  if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
                    pUVar11 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pUVar5);
                    if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar11,cVar13 != '\0');
                      if (GameFlow_GameFlowController_TypeInfo->static_fields->
                          _MainMenuStateOverrideRequest_k__BackingField != 0) {
                        iVar1 = GameFlow_GameFlowController_TypeInfo->static_fields->
                                _MainMenuStateOverrideRequest_k__BackingField;
                        GameFlow_GameFlowController_TypeInfo->static_fields->
                        _MainMenuStateOverrideRequest_k__BackingField = 0;
                        bVar12 = false;
                        if (iVar1 == 1) {
                          bVar12 = bVar7;
                        }
                        if (bVar12 == false) {
                          bVar7 = false;
                          if (iVar1 == 2) {
                            bVar7 = bVar8;
                          }
                          if (bVar7 == false) {
                            if (iVar1 == 3) {
                              World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToDifficultySelector
                                        (__this,true);
                            }
                          }
                          else {
                            World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToCodex
                                      (__this,true);
                          }
                        }
                        else {
                          World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToChallenges
                                    (__this,true);
                        }
                      }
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
code_r0x00018086cd40:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86c800


void World_UI_MainMenuScreen_MainMenuScreenUI__OnDisable
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  World_UI_UIScreens_AUIScreen__OnDisable
            ((World_UI_UIScreens_AUIScreen_o *)__this);
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_MainMenuShortcutsActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_MainMenuShortcutsActions_o)&UStackX_8);
  }
  return;
}


// RVA 0x86c660


void World_UI_MainMenuScreen_MainMenuScreenUI__OnDestroy
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  World_UI_Codex_CodexManager_o *pWVar1;
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Events_UnityAction_o *call;
  System_Action_Locale__o *value;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  World_UI_GameInput__UnregisterPanelShortcutsUser
            ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
  pWVar1 = this->_codexManager;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_codexManager;
    if (pWVar1 != (World_UI_Codex_CodexManager_o *)0x0) {
      __this_00 = (pWVar1->fields).OnCloseRequested;
      call = (UnityEngine_Events_UnityAction_o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__RemoveListener(__this_00,call);
        goto code_r0x00018086c76e;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018086c76e:
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_MainMenuShortcutsActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_MainMenuShortcutsActions_o)&UStackX_8,
               (UnityEngine_InputSystem_UIDefaultInputActions_IMainMenuShortcutsActions_o *)0x0);
    this->_uiDefaultInputActions = (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0
    ;
    func_0x00018044ee10(&this->_uiDefaultInputActions,0);
  }
  value = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
  System_Action<object>___ctor();
  UnityEngine_Localization_Settings_LocalizationSettings__remove_SelectedLocaleChanged
            (value);
  return;
}


// RVA 0x86c4e0


void World_UI_MainMenuScreen_MainMenuScreenUI__OnAnyButtonPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,
               UnityEngine_InputSystem_InputControl_o *inputControl,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answer1LocKey;
  World_UI_GenericPopupUI_o *__this_01;
  UnityEngine_Localization_LocalizedString_o *answer2LocKey;
  code *pcVar2;
  char cVar3;
  System_String_o *message;
  UnityEngine_GameObject_o *gameObject;
  longlong lVar4;
  System_Action_o *onAnswer1Clicked;
  System_Action_o *onAnswer2Clicked;
  
  message = System_String__Format
                      (_Str_Button__0__was_pressed,(Il2CppObject *)inputControl);
  UnityEngine_Debug__Log((Il2CppObject *)message);
  if (this->_isWaitingOnInitialInteraction != false) {
    this->_isWaitingOnInitialInteraction = false;
    World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->
    _ShouldShowWelcomeWaitingScreen_k__BackingField = false;
    __this_00 = this->_animator;
    if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x00018086dcc5;
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->
               INTERACTED_WITH_ANIMATOR_HASH);
    pAVar1 = this->_hidePressAnyButtonScreenSfx;
    if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086dcc5;
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 != '\0') {
      pAVar1 = this->_hidePressAnyButtonScreenSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086dcc5;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
  }
  if (EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->_IsOptInConsentRequired_k__BackingField !=
      false) {
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    questionLocKey = this->_analyticsOptinDescriptionLocKey;
    answer1LocKey = this->_analyticsOptinAgreeAnswerLocKey;
    __this_01 = (World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar4 + 0xb8);
    onAnswer1Clicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    answer2LocKey = this->_analyticsOptinRefuseAnswerLocKey;
    onAnswer2Clicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_01 == (World_UI_GenericPopupUI_o *)0x0) {
code_r0x00018086dcc5:
      /*NullRef*/ THROW();
      return;
    }
    World_UI_GenericPopupUI__ShowGenericPopup2Answer
              (__this_01,questionLocKey,answer1LocKey,onAnswer1Clicked,answer2LocKey,
               onAnswer2Clicked,false);
  }
  return;
}


// RVA 0x86da20


void World_UI_MainMenuScreen_MainMenuScreenUI__TriggerInteractedWith
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answer1LocKey;
  World_UI_GenericPopupUI_o *__this_01;
  UnityEngine_Localization_LocalizedString_o *answer2LocKey;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  longlong lVar4;
  System_Action_o *onAnswer1Clicked;
  System_Action_o *onAnswer2Clicked;
  
  if (this->_isWaitingOnInitialInteraction != false) {
    this->_isWaitingOnInitialInteraction = false;
    World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->
    _ShouldShowWelcomeWaitingScreen_k__BackingField = false;
    __this_00 = this->_animator;
    if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x00018086dcc5;
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->
               INTERACTED_WITH_ANIMATOR_HASH);
    pAVar1 = this->_hidePressAnyButtonScreenSfx;
    if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086dcc5;
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 != '\0') {
      pAVar1 = this->_hidePressAnyButtonScreenSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086dcc5;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
  }
  if (EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->_IsOptInConsentRequired_k__BackingField !=
      false) {
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    questionLocKey = this->_analyticsOptinDescriptionLocKey;
    answer1LocKey = this->_analyticsOptinAgreeAnswerLocKey;
    __this_01 = (World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar4 + 0xb8);
    onAnswer1Clicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    answer2LocKey = this->_analyticsOptinRefuseAnswerLocKey;
    onAnswer2Clicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_01 == (World_UI_GenericPopupUI_o *)0x0) {
code_r0x00018086dcc5:
      /*NullRef*/ THROW();
      return;
    }
    World_UI_GenericPopupUI__ShowGenericPopup2Answer
              (__this_01,questionLocKey,answer1LocKey,onAnswer1Clicked,answer2LocKey,
               onAnswer2Clicked,false);
  }
  return;
}


// RVA 0x86c460


void World_UI_MainMenuScreen_MainMenuScreenUI__GiveOptInConsent
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_HashSet_ulong__o *__this_01;
  System_Action_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar8;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar9;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar10;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar11;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar12;
  System_IO_FileInfo_o *pSVar13;
  System_IO_FileInfo_o *pSVar14;
  undefined8 uVar15;
  System_Exception_o *__this_02;
  SaveSystem_SaveManager_o *__this_03;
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
  
  bVar5 = EIC_Analytics_UgsAnalytics__get_IsInitialized();
  if (!bVar5) {
    return;
  }
  EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->_IsOptInConsentRequired_k__BackingField =
       false;
  EIC_Analytics_UgsAnalytics__DoGiveConsent();
  GameSettings_Settings__set_SendingTelemetry(true);
  __this_03 = SaveSystem_SaveManager__get_Instance();
  if (__this_03 == (SaveSystem_SaveManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bdf0e4 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__);
    il2cpp_init_metadata(&SaveSystem_ISaveDataUser_TypeInfo);
    il2cpp_init_metadata(&Str__SaveManager__Not_all_save_data_saved_correctly);
    cRam0000000184bdf0e4 = '\x01';
  }
  auStack_90 = (undefined1  [8])0x0;
  pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pMStack_80 = (MethodInfo *)0x0;
  bVar5 = UnityEngine_Application__get_isPlaying();
  if (!bVar5) {
    uVar15 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar15);
    pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
    System_Exception___ctor(__this_02,pSVar7);
    uVar15 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
    FUN_18044fd80(__this_02,uVar15);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pSVar8 = (__this_03->fields)._CurrentCoreSaveData_k__BackingField;
  pSVar9 = (__this_03->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
  pSStack_78 = (__this_03->fields)._CurrentCodexSaveData_k__BackingField;
  pSVar11 = (__this_03->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
  pSStack_70 = (__this_03->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
  pSStack_68 = pSVar8;
  pSStack_60 = pSVar9;
  pSStack_58 = pSStack_78;
  pSStack_50 = pSVar11;
  pSStack_48 = pSStack_70;
  if ((pSVar8 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
     ((pSVar8->fields).CanCollectTelemetry.fields.hasValue == false)) {
    bVar5 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
    if (bVar5) {
      bVar5 = UnityEngine_Application__get_isPlaying();
      if (bVar5) {
        bVar5 = BetterPrefs__GetBool
                          (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
        auStackX_18[0] = bVar5;
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
        pSVar7 = System_String__Format
                           (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                            _Str_SaveManager,pIVar6);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
        aSStackX_20[0].hasValue = false;
        aSStackX_20[0].value = false;
        System_Nullable<bool>___ctor
                  ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar5,
                   _Method_System_Nullable<bool>__ctor__);
        (pSVar8->fields).CanCollectTelemetry.fields = aSStackX_20[0];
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
  if ((pSVar9 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
     (__this_00 = (System_Collections_Generic_List_UsageHint__o *)
                  (pSVar9->fields).ContextualDeathTips,
     __this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
    iVar1 = (__this_00->fields)._size;
    method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
    while (iVar1 = iVar1 + -1,
          _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
          -1 < iVar1) {
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,iVar1,
                          _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                         );
      if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
      method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
      if (*(int *)&pIVar6[1].klass == 0) {
        System_Collections_Generic_List<CustomModifiers>__RemoveAt
                  (__this_00,iVar1,
                   _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                  );
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
      }
    }
    __this_01 = (System_Collections_Generic_HashSet_ulong__o *)
                (__this_03->fields)._saveDataListeners;
    if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
      System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_01,
                 (MethodInfo_1BF65C0 *)method_00);
      auStack_90 = (undefined1  [8])auStack_a8._0_8_;
      pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
      pMStack_80 = pMStack_98;
      auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
      while (bVar5 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90,
                                _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                               ), bVar5) {
        method_00 = pMStack_80;
        if (pMStack_80 != (MethodInfo *)0x0) {
          FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                 _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
                 method_00);
      pSVar12 = pSStack_70;
      pSVar10 = pSStack_78;
      if (pSVar8 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
        (pSVar8->fields).super.SaveDataVersion = 1;
        (pSVar9->fields).super.SaveDataVersion = 1;
        if (((pSStack_78 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) &&
            ((pSStack_78->fields).super.SaveDataVersion = 1,
            pSVar11 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) &&
           ((pSVar11->fields).super.super.SaveDataVersion = 1,
           pSStack_70 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
          (pSStack_70->fields).super.super.SaveDataVersion = 1;
          pSVar8 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar8);
          (__this_03->fields)._LastKnownCoreSavedData_k__BackingField = pSVar8;
          func_0x00018044ee10(&(__this_03->fields)._LastKnownCoreSavedData_k__BackingField);
          pSVar9 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone(pSVar9);
          (__this_03->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar9;
          func_0x00018044ee10(&(__this_03->fields).
                               _LastKnownContextualDeathTipsSaveData_k__BackingField);
          pSVar10 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar10);
          (__this_03->fields)._LastKnownCodexSaveData_k__BackingField = pSVar10;
          func_0x00018044ee10(&(__this_03->fields)._LastKnownCodexSaveData_k__BackingField);
          pSVar11 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                              (pSVar11);
          (__this_03->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField = pSVar11;
          func_0x00018044ee10(&(__this_03->fields).
                               _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
          pSVar12 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                              (pSVar12);
          (__this_03->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField = pSVar12;
          func_0x00018044ee10(&(__this_03->fields).
                               _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,pSVar12);
          bVar5 = SaveSystem_SaveManager__SaveToDisk
                            (__this_03,(__this_03->fields)._LastKnownCoreSavedData_k__BackingField,
                             (__this_03->fields)._currentSaveSlot,false);
          pSVar9 = (__this_03->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
          iVar1 = (__this_03->fields)._currentSaveSlot;
          pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
          pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
          bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                            (__this_03,(SaveSystem_ASaveDataSnapshot_o *)pSVar9,iVar1,pSVar13,
                             pSVar14,false);
          if (bVar4) {
            pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedContextualDeathTipsData;
            if (pSVar2 != (System_Action_o *)0x0) {
              (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code,
                         (pSVar2->fields).super.super.method);
            }
          }
          else {
            SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_03);
            bVar5 = false;
          }
          pSVar10 = (__this_03->fields)._LastKnownCodexSaveData_k__BackingField;
          iVar1 = (__this_03->fields)._currentSaveSlot;
          pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
          pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
          bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                            (__this_03,(SaveSystem_ASaveDataSnapshot_o *)pSVar10,iVar1,pSVar13,
                             pSVar14,false);
          if (bVar4) {
            pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
            if (pSVar2 != (System_Action_o *)0x0) {
              (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code);
            }
          }
          else {
            SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_03);
            bVar5 = false;
          }
          pSVar11 = (__this_03->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
          if (pSVar11 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
            if ((pSVar11->fields).super.super._IsDirty_k__BackingField != false) {
              iVar1 = (__this_03->fields)._currentSaveSlot;
              pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(3,iVar1,0,1);
              pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(3,iVar1,1,1);
              bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_03,(SaveSystem_ASaveDataSnapshot_o *)pSVar11,iVar1,pSVar13,
                                 pSVar14,false);
              if (bVar4) {
                pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedLastRunCreatureCreationsData;
                if (pSVar2 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar2->fields).super.super.invoke_impl)
                            ((pSVar2->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_03);
                bVar5 = false;
              }
            }
            pSVar12 = (__this_03->fields).
                      _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
            if (pSVar12 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
              if ((pSVar12->fields).super.super._IsDirty_k__BackingField != false) {
                iVar1 = (__this_03->fields)._currentSaveSlot;
                pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(4,iVar1,0,1)
                ;
                pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(4,iVar1,1,1)
                ;
                bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                  (__this_03,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar13
                                   ,pSVar14,false);
                if (bVar4) {
                  pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                           OnSavedFavouriteCreaturesCreationsData;
                  if (pSVar2 != (System_Action_o *)0x0) {
                    (*(code *)(pSVar2->fields).super.super.invoke_impl)
                              ((pSVar2->fields).super.super.method_code);
                  }
                }
                else {
                  SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_03);
                  bVar5 = false;
                }
              }
              if (bVar5 == false) {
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


// RVA 0x86d4f0


void World_UI_MainMenuScreen_MainMenuScreenUI__RefuseOptInConsent
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_HashSet_ulong__o *__this_01;
  System_Action_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar8;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar9;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar10;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar11;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar12;
  System_IO_FileInfo_o *pSVar13;
  System_IO_FileInfo_o *pSVar14;
  undefined8 uVar15;
  System_Exception_o *__this_02;
  SaveSystem_SaveManager_o *__this_03;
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
  
  bVar5 = EIC_Analytics_UgsAnalytics__get_IsInitialized();
  if (!bVar5) {
    return;
  }
  EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->_IsOptInConsentRequired_k__BackingField =
       false;
  EIC_Analytics_UgsAnalytics__DoOptOut();
  GameSettings_Settings__set_SendingTelemetry(false);
  __this_03 = SaveSystem_SaveManager__get_Instance();
  if (__this_03 == (SaveSystem_SaveManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bdf0e4 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__);
    il2cpp_init_metadata(&SaveSystem_ISaveDataUser_TypeInfo);
    il2cpp_init_metadata(&Str__SaveManager__Not_all_save_data_saved_correctly);
    cRam0000000184bdf0e4 = '\x01';
  }
  auStack_90 = (undefined1  [8])0x0;
  pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pMStack_80 = (MethodInfo *)0x0;
  bVar5 = UnityEngine_Application__get_isPlaying();
  if (!bVar5) {
    uVar15 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar15);
    pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
    System_Exception___ctor(__this_02,pSVar7);
    uVar15 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
    FUN_18044fd80(__this_02,uVar15);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pSVar8 = (__this_03->fields)._CurrentCoreSaveData_k__BackingField;
  pSVar9 = (__this_03->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
  pSStack_78 = (__this_03->fields)._CurrentCodexSaveData_k__BackingField;
  pSVar11 = (__this_03->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
  pSStack_70 = (__this_03->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
  pSStack_68 = pSVar8;
  pSStack_60 = pSVar9;
  pSStack_58 = pSStack_78;
  pSStack_50 = pSVar11;
  pSStack_48 = pSStack_70;
  if ((pSVar8 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
     ((pSVar8->fields).CanCollectTelemetry.fields.hasValue == false)) {
    bVar5 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
    if (bVar5) {
      bVar5 = UnityEngine_Application__get_isPlaying();
      if (bVar5) {
        bVar5 = BetterPrefs__GetBool
                          (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
        auStackX_18[0] = bVar5;
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
        pSVar7 = System_String__Format
                           (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                            _Str_SaveManager,pIVar6);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
        aSStackX_20[0].hasValue = false;
        aSStackX_20[0].value = false;
        System_Nullable<bool>___ctor
                  ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar5,
                   _Method_System_Nullable<bool>__ctor__);
        (pSVar8->fields).CanCollectTelemetry.fields = aSStackX_20[0];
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
  if ((pSVar9 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
     (__this_00 = (System_Collections_Generic_List_UsageHint__o *)
                  (pSVar9->fields).ContextualDeathTips,
     __this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
    iVar1 = (__this_00->fields)._size;
    method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
    while (iVar1 = iVar1 + -1,
          _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
          -1 < iVar1) {
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,iVar1,
                          _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                         );
      if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
      method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
      if (*(int *)&pIVar6[1].klass == 0) {
        System_Collections_Generic_List<CustomModifiers>__RemoveAt
                  (__this_00,iVar1,
                   _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                  );
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
      }
    }
    __this_01 = (System_Collections_Generic_HashSet_ulong__o *)
                (__this_03->fields)._saveDataListeners;
    if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
      System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_01,
                 (MethodInfo_1BF65C0 *)method_00);
      auStack_90 = (undefined1  [8])auStack_a8._0_8_;
      pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
      pMStack_80 = pMStack_98;
      auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
      while (bVar5 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90,
                                _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                               ), bVar5) {
        method_00 = pMStack_80;
        if (pMStack_80 != (MethodInfo *)0x0) {
          FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                 _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
                 method_00);
      pSVar12 = pSStack_70;
      pSVar10 = pSStack_78;
      if (pSVar8 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
        (pSVar8->fields).super.SaveDataVersion = 1;
        (pSVar9->fields).super.SaveDataVersion = 1;
        if (((pSStack_78 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) &&
            ((pSStack_78->fields).super.SaveDataVersion = 1,
            pSVar11 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) &&
           ((pSVar11->fields).super.super.SaveDataVersion = 1,
           pSStack_70 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
          (pSStack_70->fields).super.super.SaveDataVersion = 1;
          pSVar8 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar8);
          (__this_03->fields)._LastKnownCoreSavedData_k__BackingField = pSVar8;
          func_0x00018044ee10(&(__this_03->fields)._LastKnownCoreSavedData_k__BackingField);
          pSVar9 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone(pSVar9);
          (__this_03->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar9;
          func_0x00018044ee10(&(__this_03->fields).
                               _LastKnownContextualDeathTipsSaveData_k__BackingField);
          pSVar10 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar10);
          (__this_03->fields)._LastKnownCodexSaveData_k__BackingField = pSVar10;
          func_0x00018044ee10(&(__this_03->fields)._LastKnownCodexSaveData_k__BackingField);
          pSVar11 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                              (pSVar11);
          (__this_03->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField = pSVar11;
          func_0x00018044ee10(&(__this_03->fields).
                               _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
          pSVar12 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                              (pSVar12);
          (__this_03->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField = pSVar12;
          func_0x00018044ee10(&(__this_03->fields).
                               _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,pSVar12);
          bVar5 = SaveSystem_SaveManager__SaveToDisk
                            (__this_03,(__this_03->fields)._LastKnownCoreSavedData_k__BackingField,
                             (__this_03->fields)._currentSaveSlot,false);
          pSVar9 = (__this_03->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
          iVar1 = (__this_03->fields)._currentSaveSlot;
          pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
          pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
          bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                            (__this_03,(SaveSystem_ASaveDataSnapshot_o *)pSVar9,iVar1,pSVar13,
                             pSVar14,false);
          if (bVar4) {
            pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedContextualDeathTipsData;
            if (pSVar2 != (System_Action_o *)0x0) {
              (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code,
                         (pSVar2->fields).super.super.method);
            }
          }
          else {
            SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_03);
            bVar5 = false;
          }
          pSVar10 = (__this_03->fields)._LastKnownCodexSaveData_k__BackingField;
          iVar1 = (__this_03->fields)._currentSaveSlot;
          pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
          pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
          bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                            (__this_03,(SaveSystem_ASaveDataSnapshot_o *)pSVar10,iVar1,pSVar13,
                             pSVar14,false);
          if (bVar4) {
            pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
            if (pSVar2 != (System_Action_o *)0x0) {
              (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code);
            }
          }
          else {
            SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_03);
            bVar5 = false;
          }
          pSVar11 = (__this_03->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
          if (pSVar11 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
            if ((pSVar11->fields).super.super._IsDirty_k__BackingField != false) {
              iVar1 = (__this_03->fields)._currentSaveSlot;
              pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(3,iVar1,0,1);
              pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(3,iVar1,1,1);
              bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_03,(SaveSystem_ASaveDataSnapshot_o *)pSVar11,iVar1,pSVar13,
                                 pSVar14,false);
              if (bVar4) {
                pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedLastRunCreatureCreationsData;
                if (pSVar2 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar2->fields).super.super.invoke_impl)
                            ((pSVar2->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_03);
                bVar5 = false;
              }
            }
            pSVar12 = (__this_03->fields).
                      _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
            if (pSVar12 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
              if ((pSVar12->fields).super.super._IsDirty_k__BackingField != false) {
                iVar1 = (__this_03->fields)._currentSaveSlot;
                pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(4,iVar1,0,1)
                ;
                pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(4,iVar1,1,1)
                ;
                bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                  (__this_03,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar13
                                   ,pSVar14,false);
                if (bVar4) {
                  pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                           OnSavedFavouriteCreaturesCreationsData;
                  if (pSVar2 != (System_Action_o *)0x0) {
                    (*(code *)(pSVar2->fields).super.super.invoke_impl)
                              ((pSVar2->fields).super.super.method_code);
                  }
                }
                else {
                  SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_03);
                  bVar5 = false;
                }
              }
              if (bVar5 == false) {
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


// RVA 0x86d2b0


void World_UI_MainMenuScreen_MainMenuScreenUI__RefreshPatchNotesUpdate
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int32_t locale;
  Button_ODD_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t platformType;
  UnityEngine_GameObject_o *pUVar3;
  System_String_o *pSVar4;
  
  platformType = SteamManager__get_PlatformType((AK_Wwise_Event_o *)0x0,method);
  locale = ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale;
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
    bVar2 = RemoteConfigManager__TryGetVersionedPatchNotes
                      (platformType,locale,&this->_currentPatchNotesUrl,
                       &this->_currentPatchNotesVersion);
  }
  else {
    bVar2 = false;
  }
  __this_00 = this->_patchNotesUpdateButton;
  if ((__this_00 != (Button_ODD_o *)0x0) &&
     (pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00),
     pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar3,bVar2);
    if (bVar2 == false) {
      return;
    }
    pSVar4 = this->_currentPatchNotesVersion;
    pSVar4 = System_String__Concat(_Str_PatchNotes_v,pSVar4);
    bVar2 = BetterPrefs__GetBool(pSVar4,false,true);
    __this_01 = this->_patchNotesUpdateNotification;
    if ((__this_01 != (UnityEngine_UI_Image_o *)0x0) &&
       (pUVar3 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_01),
       pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar3,!bVar2);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86be30


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_OpenPatchNotes
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  System_String_o *pSVar3;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *ptr_00;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_48;
  undefined1 auStack_38 [8];
  ulonglong uStack_30;
  undefined8 uStack_28;
  undefined1 *puStack_20;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_18;
  
  if (cRam0000000184bdf643 == '\0') {
    uStack_30 = (ulonglong)&UNK_18086be4e;
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    cRam0000000184bdf643 = '\x01';
  }
  __this_00 = this->_patchNotesUpdateNotification;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    uStack_30 = (ulonglong)&UNK_18086be6c;
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      uStack_30 = (ulonglong)&UNK_18086be87;
      UnityEngine_GameObject__SetActive(pUVar2,false);
      pSVar3 = this->_currentPatchNotesVersion;
      if (DAT_184bdf644 == '\0') {
        uStack_30 = (ulonglong)&UNK_18086bea3;
        il2cpp_init_metadata(&Str_PatchNotes_v);
        DAT_184bdf644 = '\x01';
      }
      uStack_30 = (ulonglong)&UNK_18086bebc;
      pSVar3 = System_String__Concat(_Str_PatchNotes_v,pSVar3);
      if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
        uStack_30 = (ulonglong)&UNK_18086bed4;
        func_0x00018044fe60();
      }
      uStack_30 = (ulonglong)&UNK_18086bee6;
      BetterPrefs__SetBool(pSVar3,true,true);
      pSVar3 = this->_currentPatchNotesUrl;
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
      UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_48.fields.Length = 0;
      UStack_48.fields._12_4_ = 0;
      uStack_28 = 0;
      puStack_20 = &stack0x00000008;
      if (pSVar3 == (System_String_o *)0x0) {
        UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
        UStack_48.fields.Length = 0;
        UStack_48.fields._12_4_ = 0;
      }
      else if ((pSVar3->fields)._stringLength == 0) {
        pUVar2 = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
        ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                        ((Unity_Collections_NativeText_ReadOnly_o *)pUVar2,(MethodInfo_5F6C50 *)0x0)
        ;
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
        auStack_38 = (undefined1  [8])System_String__GetRawStringData(pSVar3);
        uStack_30 = (ulonglong)(uint)(pSVar3->fields)._stringLength;
        ptr_00 = System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                           ((System_Span_T__o *)auStack_38,
                            _Method_System_ReadOnlySpan<char>_GetPinnableReference__);
        World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                  (&UStack_48,(Il2CppObject ***)ptr_00,(int32_t)uStack_30,(MethodInfo_627650 *)0x0);
      }
      if (pcRam0000000184bf1618 == (code *)0x0) {
        pcRam0000000184bf1618 = (code *)FUN_18044fe30(&UNK_183abffc0);
      }
      (*pcRam0000000184bf1618)(&UStack_48);
      return;
    }
  }
  uStack_30 = (ulonglong)&UNK_18086bf03;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86c420


System_String_o *
World_UI_MainMenuScreen_MainMenuScreenUI__GeneratePatchNotesPreferenceId
          (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,System_String_o *version,
          MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  System_IndexOutOfRangeException_o *pSVar5;
  System_String_o *pSVar6;
  
  pSVar6 = _Str_PatchNotes_v;
  if ((_Str_PatchNotes_v == (System_String_o *)0x0) ||
     ((_Str_PatchNotes_v->fields)._stringLength == 0)) {
    if ((version != (System_String_o *)0x0) && ((version->fields)._stringLength != 0)) {
      return version;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((version == (System_String_o *)0x0) || ((version->fields)._stringLength == 0)) {
    return _Str_PatchNotes_v;
  }
  iVar1 = (_Str_PatchNotes_v->fields)._stringLength;
  pSVar3 = (System_String_o *)func_0x000180474550((version->fields)._stringLength + iVar1,version,0)
  ;
  if (pSVar3 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar6 = (System_String_o *)(*pcVar2)();
    return pSVar6;
  }
  if ((pSVar6->fields)._stringLength <= (pSVar3->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar3->fields)._firstChar,(uint8_t *)&(pSVar6->fields)._firstChar,
               (pSVar6->fields)._stringLength * 2);
    if ((version->fields)._stringLength <= (pSVar3->fields)._stringLength - iVar1) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar3->fields)._firstChar + iVar1),
                 (uint8_t *)&(version->fields)._firstChar,(version->fields)._stringLength * 2);
      return pSVar3;
    }
    uVar4 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar5 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar4);
    System_IndexOutOfRangeException___ctor(pSVar5);
    uVar4 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar5,uVar4);
    pcVar2 = (code *)swi(3);
    pSVar6 = (System_String_o *)(*pcVar2)();
    return pSVar6;
  }
  uVar4 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar5 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar4);
  System_IndexOutOfRangeException___ctor(pSVar5);
  uVar4 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar5,uVar4);
  pcVar2 = (code *)swi(3);
  pSVar6 = (System_String_o *)(*pcVar2)();
  return pSVar6;
}


// RVA 0x86bdb0


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_NewRunPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  World_UI_MainMenuScreen_DoomsdayClock_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *gameObject;
  
  __this_00 = this->_doomsdayClock;
  if (__this_00 == (World_UI_MainMenuScreen_DoomsdayClock_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = World_UI_MainMenuScreen_DoomsdayClock__IsStillPlayable(__this_00);
  if (!bVar3) {
    return;
  }
  if (this->_currentState == 0) {
    pAVar1 = this->_transitionMainMenuToPressureSelectorSfx;
    if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086d86d;
    cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar4 != '\0') {
      pAVar1 = this->_transitionMainMenuToPressureSelectorSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086d86d;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
  }
  if (this->_difficultySelectorScreenUI !=
      (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *)0x0) {
    World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToMenuState(__this,3);
    return;
  }
code_r0x00018086d86d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86bbb0


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_ChallengesPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  World_UI_MainMenuScreen_DoomsdayClock_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_doomsdayClock;
  if (__this_00 != (World_UI_MainMenuScreen_DoomsdayClock_o *)0x0) {
    bVar3 = World_UI_MainMenuScreen_DoomsdayClock__IsStillPlayable(__this_00);
    if (!bVar3) {
      return;
    }
    World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToChallenges(__this,false)
    ;
    __this_01 = this->_challengesNewContent;
    if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
      obj = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this_01);
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,0,0);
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
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86bc50


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_CodexPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToCodex(__this,false);
  __this_00 = this->_codexNewContent;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      0,0);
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86c2e0


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_SettingsPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  World_UI_SettingsPanel_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_settingsPanel;
  if (__this_00 != (World_UI_SettingsPanel_o *)0x0) {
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


// RVA 0x86c140


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_QuitPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answer1LocKey;
  World_UI_GenericPopupUI_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  System_Action_o *onAnswer1Clicked;
  
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  questionLocKey = this->_quitPopupTitleLocKey;
  answer1LocKey = this->_quitPopupQuitButtonLocKey;
  __this_00 = (World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar2 + 0xb8);
  onAnswer1Clicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (World_UI_GenericPopupUI_o *)0x0) {
    World_UI_GenericPopupUI__ShowGenericPopup2Answer
              (__this_00,questionLocKey,answer1LocKey,onAnswer1Clicked,
               this->_quitPopupCancelButtonLocKey,(System_Action_o *)0x0,true);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86d020


void World_UI_MainMenuScreen_MainMenuScreenUI__OnQuitConfirmed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  if (pcRam0000000184bf14f8 == (code *)0x0) {
    pcRam0000000184bf14f8 = (code *)FUN_18044fe30(&UNK_183abf850);
  }
                                          (*pcRam0000000184bf14f8)(0);
  return;
}


// RVA 0x86bf10


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_OpenRoadmapPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  uint item;
  int32_t iVar1;
  System_Collections_Generic_HashSet_ESupportedLocales__o *__this_00;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this_01;
  System_Collections_Generic_HashSet_ulong__o *__this_02;
  System_Action_o *pSVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  SaveSystem_SaveManager_o *__this_03;
  Il2CppObject *pIVar10;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar11;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar12;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar13;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar14;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar15;
  System_IO_FileInfo_o *pSVar16;
  System_IO_FileInfo_o *pSVar17;
  undefined8 uVar18;
  System_Exception_o *__this_04;
  MethodInfo *pMVar19;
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
  undefined *puStack_40;
  
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  pMVar19 = (MethodInfo *)0x0;
  bVar5 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__HasFlag
                    (_Str__ForceOpenRoadmapAsStorePage,false);
  if (!bVar5) {
    item = ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale;
    if (*(int *)&(PlatformRoadmapAndDiscordHelpers_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(PlatformRoadmapAndDiscordHelpers_TypeInfo);
    }
    __this_00 = PlatformRoadmapAndDiscordHelpers_TypeInfo->static_fields->
                _localesThatOpenSpecialRoadmapButton;
    if (__this_00 == (System_Collections_Generic_HashSet_ESupportedLocales__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar19 = (MethodInfo *)(ulonglong)item;
    bVar5 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)__this_00,item,
                       _Method_System_Collections_Generic_HashSet<ESupportedLocales>_Contains__);
    if (bVar5) {
      pSVar8 = _Str_https___store_steampowered_com_news_app_3526710_view_5197423;
      bVar5 = DebugGameOptions__get_EnableSteamSupport
                        ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *)0x0,
                         pMVar19);
      if (bVar5) {
        pSVar8 = System_String__Concat(_Str_steam___openurl_,pSVar8);
      }
      UnityEngine_Application__OpenURL(pSVar8);
      goto PlatformRoadmapAndDiscordHelpers__TryUnlockPacifist;
    }
  }
  bVar5 = DebugGameOptions__get_EnableSteamSupport
                    ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *)0x0,pMVar19
                    );
  if (bVar5) {
    pSVar8 = PlatformSupport_SteamConsts__get_STEAM_CLIENT_EIC_PAGE_DEEPLINK();
  }
  else {
    pSVar8 = PlatformSupport_SteamConsts__get_STEAM_EIC_PAGE_URL();
  }
  UnityEngine_Application__OpenURL(pSVar8);
PlatformRoadmapAndDiscordHelpers__TryUnlockPacifist:
  if (cRam0000000184bddb14 == '\0') {
    puStack_40 = &UNK_1805c8a1b;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    cRam0000000184bddb14 = '\x01';
  }
  lVar9 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a3e;
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a5a;
    lVar9 = FUN_18044d630(lVar9);
  }
  plVar2 = (longlong *)**(longlong **)(lVar9 + 0xb8);
  if (plVar2 != (longlong *)0x0) {
    puStack_40 = &UNK_1805c8a81;
    cVar6 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x18,*(undefined8 *)(*plVar2 + 0x1f0));
    if (cVar6 != '\0') {
      return;
    }
    puStack_40 = &UNK_1805c8aac;
    (**(code **)(*plVar2 + 0x1f8))();
    puStack_40 = &UNK_1805c8ab3;
    __this_03 = SaveSystem_SaveManager__get_Instance();
    if (__this_03 != (SaveSystem_SaveManager_o *)0x0) {
      if (cRam0000000184bdf0e4 == '\0') {
        il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__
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
      bVar5 = UnityEngine_Application__get_isPlaying();
      if (!bVar5) {
        uVar18 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_04 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar8 = (System_String_o *)
                 func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_04,pSVar8);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_04,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_03->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_03->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_03->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_03->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_03->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
      pSStack_68 = pSVar11;
      pSStack_60 = pSVar12;
      pSStack_58 = pSStack_78;
      pSStack_50 = pSVar14;
      pSStack_48 = pSStack_70;
      if ((pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
         ((pSVar11->fields).CanCollectTelemetry.fields.hasValue == false)) {
        bVar5 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
        if (bVar5) {
          bVar5 = UnityEngine_Application__get_isPlaying();
          if (bVar5) {
            bVar5 = BetterPrefs__GetBool
                              (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
            auStackX_18[0] = bVar5;
            pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
            pSVar8 = System_String__Format
                               (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                                _Str_SaveManager,pIVar10);
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar8);
            aSStackX_20[0].hasValue = false;
            aSStackX_20[0].value = false;
            System_Nullable<bool>___ctor
                      ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar5,
                       _Method_System_Nullable<bool>__ctor__);
            (pSVar11->fields).CanCollectTelemetry.fields = aSStackX_20[0];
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
      if ((pSVar12 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
         (__this_01 = (System_Collections_Generic_List_UsageHint__o *)
                      (pSVar12->fields).ContextualDeathTips,
         __this_01 != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = (__this_01->fields)._size;
        pMVar19 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = pMVar19,
              -1 < iVar1) {
          pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this_01,iVar1,
                               _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                              );
          if (pIVar10 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          pMVar19 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar10[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_01,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            pMVar19 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_02 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_03->fields)._saveDataListeners;
        if (__this_02 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_02,
                     (MethodInfo_1BF65C0 *)pMVar19);
          auStack_90 = (undefined1  [8])auStack_a8._0_8_;
          pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
          pMStack_80 = pMStack_98;
          auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
          while (bVar5 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90
                                    ,
                                    _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                                   ), bVar5) {
            pMVar19 = pMStack_80;
            if (pMStack_80 != (MethodInfo *)0x0) {
              FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                     _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
                     pMVar19);
          pSVar15 = pSStack_70;
          pSVar13 = pSStack_78;
          if (pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
            (pSVar11->fields).super.SaveDataVersion = 1;
            (pSVar12->fields).super.SaveDataVersion = 1;
            if (((pSStack_78 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) &&
                ((pSStack_78->fields).super.SaveDataVersion = 1,
                pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) &&
               ((pSVar14->fields).super.super.SaveDataVersion = 1,
               pSStack_70 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
              (pSStack_70->fields).super.super.SaveDataVersion = 1;
              pSVar11 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar11);
              (__this_03->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_03->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_03->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_03->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_03->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_03->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_03->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_03->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_03->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_03->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar5 = SaveSystem_SaveManager__SaveToDisk
                                (__this_03,
                                 (__this_03->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_03->fields)._currentSaveSlot,false);
              pSVar12 = (__this_03->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_03->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_03,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedContextualDeathTipsData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code,
                             (pSVar3->fields).super.super.method);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_03);
                bVar5 = false;
              }
              pSVar13 = (__this_03->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_03->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_03,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_03);
                bVar5 = false;
              }
              pSVar14 = (__this_03->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_03->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_03,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
                                     pSVar16,pSVar17,false);
                  if (bVar7) {
                    pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                             OnSavedLastRunCreatureCreationsData;
                    if (pSVar3 != (System_Action_o *)0x0) {
                      (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                ((pSVar3->fields).super.super.method_code);
                    }
                  }
                  else {
                    SaveSystem_SaveManager__ShowFailedToSaveNotification
                              (__this_03);
                    bVar5 = false;
                  }
                }
                pSVar15 = (__this_03->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_03->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_03,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
                                       pSVar16,pSVar17,false);
                    if (bVar7) {
                      pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                               OnSavedFavouriteCreaturesCreationsData;
                      if (pSVar3 != (System_Action_o *)0x0) {
                        (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                  ((pSVar3->fields).super.super.method_code);
                      }
                    }
                    else {
                      SaveSystem_SaveManager__ShowFailedToSaveNotification
                                (__this_03);
                      bVar5 = false;
                    }
                  }
                  if (bVar5 == false) {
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
  puStack_40 = &UNK_1805c8ad2;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86bf50


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_OpenSteamPagePressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_HashSet_ulong__o *__this_01;
  System_Action_o *pSVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  SaveSystem_SaveManager_o *__this_02;
  Il2CppObject *pIVar10;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar11;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar12;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar13;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar14;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar15;
  System_IO_FileInfo_o *pSVar16;
  System_IO_FileInfo_o *pSVar17;
  undefined8 uVar18;
  System_Exception_o *__this_03;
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
  undefined *puStack_40;
  
  bVar5 = DebugGameOptions__get_EnableSteamSupport
                    ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *)0x0,method)
  ;
  if (bVar5) {
    pSVar8 = PlatformSupport_SteamConsts__get_STEAM_CLIENT_EIC_PAGE_DEEPLINK();
  }
  else {
    pSVar8 = PlatformSupport_SteamConsts__get_STEAM_EIC_PAGE_URL();
  }
  UnityEngine_Application__OpenURL(pSVar8);
  if (cRam0000000184bddb14 == '\0') {
    puStack_40 = &UNK_1805c8a1b;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    cRam0000000184bddb14 = '\x01';
  }
  lVar9 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a3e;
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a5a;
    lVar9 = FUN_18044d630(lVar9);
  }
  plVar2 = (longlong *)**(longlong **)(lVar9 + 0xb8);
  if (plVar2 != (longlong *)0x0) {
    puStack_40 = &UNK_1805c8a81;
    cVar6 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x18,*(undefined8 *)(*plVar2 + 0x1f0));
    if (cVar6 != '\0') {
      return;
    }
    puStack_40 = &UNK_1805c8aac;
    (**(code **)(*plVar2 + 0x1f8))();
    puStack_40 = &UNK_1805c8ab3;
    __this_02 = SaveSystem_SaveManager__get_Instance();
    if (__this_02 != (SaveSystem_SaveManager_o *)0x0) {
      if (cRam0000000184bdf0e4 == '\0') {
        il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__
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
      bVar5 = UnityEngine_Application__get_isPlaying();
      if (!bVar5) {
        uVar18 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_03 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar8 = (System_String_o *)
                 func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_03,pSVar8);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_03,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_02->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_02->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_02->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_02->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_02->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
      pSStack_68 = pSVar11;
      pSStack_60 = pSVar12;
      pSStack_58 = pSStack_78;
      pSStack_50 = pSVar14;
      pSStack_48 = pSStack_70;
      if ((pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
         ((pSVar11->fields).CanCollectTelemetry.fields.hasValue == false)) {
        bVar5 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
        if (bVar5) {
          bVar5 = UnityEngine_Application__get_isPlaying();
          if (bVar5) {
            bVar5 = BetterPrefs__GetBool
                              (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
            auStackX_18[0] = bVar5;
            pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
            pSVar8 = System_String__Format
                               (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                                _Str_SaveManager,pIVar10);
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar8);
            aSStackX_20[0].hasValue = false;
            aSStackX_20[0].value = false;
            System_Nullable<bool>___ctor
                      ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar5,
                       _Method_System_Nullable<bool>__ctor__);
            (pSVar11->fields).CanCollectTelemetry.fields = aSStackX_20[0];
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
      if ((pSVar12 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
         (__this_00 = (System_Collections_Generic_List_UsageHint__o *)
                      (pSVar12->fields).ContextualDeathTips,
         __this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = (__this_00->fields)._size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this_00,iVar1,
                               _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                              );
          if (pIVar10 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar10[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_00,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_01 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_02->fields)._saveDataListeners;
        if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_01,
                     (MethodInfo_1BF65C0 *)method_00);
          auStack_90 = (undefined1  [8])auStack_a8._0_8_;
          pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
          pMStack_80 = pMStack_98;
          auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
          while (bVar5 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90
                                    ,
                                    _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                                   ), bVar5) {
            method_00 = pMStack_80;
            if (pMStack_80 != (MethodInfo *)0x0) {
              FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                     _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
                     method_00);
          pSVar15 = pSStack_70;
          pSVar13 = pSStack_78;
          if (pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
            (pSVar11->fields).super.SaveDataVersion = 1;
            (pSVar12->fields).super.SaveDataVersion = 1;
            if (((pSStack_78 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) &&
                ((pSStack_78->fields).super.SaveDataVersion = 1,
                pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) &&
               ((pSVar14->fields).super.super.SaveDataVersion = 1,
               pSStack_70 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
              (pSStack_70->fields).super.super.SaveDataVersion = 1;
              pSVar11 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar11);
              (__this_02->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_02->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_02->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_02->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar5 = SaveSystem_SaveManager__SaveToDisk
                                (__this_02,
                                 (__this_02->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_02->fields)._currentSaveSlot,false);
              pSVar12 = (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedContextualDeathTipsData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code,
                             (pSVar3->fields).super.super.method);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar5 = false;
              }
              pSVar13 = (__this_02->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar5 = false;
              }
              pSVar14 = (__this_02->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_02->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
                                     pSVar16,pSVar17,false);
                  if (bVar7) {
                    pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                             OnSavedLastRunCreatureCreationsData;
                    if (pSVar3 != (System_Action_o *)0x0) {
                      (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                ((pSVar3->fields).super.super.method_code);
                    }
                  }
                  else {
                    SaveSystem_SaveManager__ShowFailedToSaveNotification
                              (__this_02);
                    bVar5 = false;
                  }
                }
                pSVar15 = (__this_02->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_02->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
                                       pSVar16,pSVar17,false);
                    if (bVar7) {
                      pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                               OnSavedFavouriteCreaturesCreationsData;
                      if (pSVar3 != (System_Action_o *)0x0) {
                        (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                  ((pSVar3->fields).super.super.method_code);
                      }
                    }
                    else {
                      SaveSystem_SaveManager__ShowFailedToSaveNotification
                                (__this_02);
                      bVar5 = false;
                    }
                  }
                  if (bVar5 == false) {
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
  puStack_40 = &UNK_1805c8ad2;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86bdf0


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_OpenEpicPagePressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_HashSet_ulong__o *__this_01;
  System_Action_o *pSVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  SaveSystem_SaveManager_o *__this_02;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar11;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar12;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar13;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar14;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar15;
  System_IO_FileInfo_o *pSVar16;
  System_IO_FileInfo_o *pSVar17;
  undefined8 uVar18;
  System_Exception_o *__this_03;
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
  undefined *puStack_40;
  
  pSVar10 = _Str_Https___store_epicgames_com_p_everything_is_crab_08aaf7;
  UnityEngine_Application__OpenURL(pSVar10);
  if (cRam0000000184bddb14 == '\0') {
    puStack_40 = &UNK_1805c8a1b;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    cRam0000000184bddb14 = '\x01';
  }
  lVar8 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a3e;
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a5a;
    lVar8 = FUN_18044d630(lVar8);
  }
  plVar2 = (longlong *)**(longlong **)(lVar8 + 0xb8);
  if (plVar2 != (longlong *)0x0) {
    puStack_40 = &UNK_1805c8a81;
    cVar5 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x18,*(undefined8 *)(*plVar2 + 0x1f0));
    if (cVar5 != '\0') {
      return;
    }
    puStack_40 = &UNK_1805c8aac;
    (**(code **)(*plVar2 + 0x1f8))();
    puStack_40 = &UNK_1805c8ab3;
    __this_02 = SaveSystem_SaveManager__get_Instance();
    if (__this_02 != (SaveSystem_SaveManager_o *)0x0) {
      if (cRam0000000184bdf0e4 == '\0') {
        il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__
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
        uVar18 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_03 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar10 = (System_String_o *)
                  func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_03,pSVar10);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_03,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_02->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_02->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_02->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_02->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_02->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
      pSStack_68 = pSVar11;
      pSStack_60 = pSVar12;
      pSStack_58 = pSStack_78;
      pSStack_50 = pSVar14;
      pSStack_48 = pSStack_70;
      if ((pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
         ((pSVar11->fields).CanCollectTelemetry.fields.hasValue == false)) {
        bVar6 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
        if (bVar6) {
          bVar6 = UnityEngine_Application__get_isPlaying();
          if (bVar6) {
            bVar6 = BetterPrefs__GetBool
                              (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
            auStackX_18[0] = bVar6;
            pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
            pSVar10 = System_String__Format
                                (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                                 _Str_SaveManager,pIVar9);
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar10);
            aSStackX_20[0].hasValue = false;
            aSStackX_20[0].value = false;
            System_Nullable<bool>___ctor
                      ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar6,
                       _Method_System_Nullable<bool>__ctor__);
            (pSVar11->fields).CanCollectTelemetry.fields = aSStackX_20[0];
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
      if ((pSVar12 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
         (__this_00 = (System_Collections_Generic_List_UsageHint__o *)
                      (pSVar12->fields).ContextualDeathTips,
         __this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = (__this_00->fields)._size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,iVar1,
                              _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                             );
          if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar9[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_00,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_01 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_02->fields)._saveDataListeners;
        if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_01,
                     (MethodInfo_1BF65C0 *)method_00);
          auStack_90 = (undefined1  [8])auStack_a8._0_8_;
          pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
          pMStack_80 = pMStack_98;
          auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
          while (bVar6 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90
                                    ,
                                    _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                                   ), bVar6) {
            method_00 = pMStack_80;
            if (pMStack_80 != (MethodInfo *)0x0) {
              FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                     _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
                     method_00);
          pSVar15 = pSStack_70;
          pSVar13 = pSStack_78;
          if (pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
            (pSVar11->fields).super.SaveDataVersion = 1;
            (pSVar12->fields).super.SaveDataVersion = 1;
            if (((pSStack_78 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) &&
                ((pSStack_78->fields).super.SaveDataVersion = 1,
                pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) &&
               ((pSVar14->fields).super.super.SaveDataVersion = 1,
               pSStack_70 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
              (pSStack_70->fields).super.super.SaveDataVersion = 1;
              pSVar11 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar11);
              (__this_02->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_02->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_02->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_02->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar6 = SaveSystem_SaveManager__SaveToDisk
                                (__this_02,
                                 (__this_02->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_02->fields)._currentSaveSlot,false);
              pSVar12 = (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedContextualDeathTipsData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code,
                             (pSVar3->fields).super.super.method);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar6 = false;
              }
              pSVar13 = (__this_02->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar6 = false;
              }
              pSVar14 = (__this_02->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_02->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
                                     pSVar16,pSVar17,false);
                  if (bVar7) {
                    pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                             OnSavedLastRunCreatureCreationsData;
                    if (pSVar3 != (System_Action_o *)0x0) {
                      (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                ((pSVar3->fields).super.super.method_code);
                    }
                  }
                  else {
                    SaveSystem_SaveManager__ShowFailedToSaveNotification
                              (__this_02);
                    bVar6 = false;
                  }
                }
                pSVar15 = (__this_02->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_02->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
                                       pSVar16,pSVar17,false);
                    if (bVar7) {
                      pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                               OnSavedFavouriteCreaturesCreationsData;
                      if (pSVar3 != (System_Action_o *)0x0) {
                        (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                  ((pSVar3->fields).super.super.method_code);
                      }
                    }
                    else {
                      SaveSystem_SaveManager__ShowFailedToSaveNotification
                                (__this_02);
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
  puStack_40 = &UNK_1805c8ad2;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86bf90


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_OpenStovePagePressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_HashSet_ulong__o *__this_01;
  System_Action_o *pSVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  SaveSystem_SaveManager_o *__this_02;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar11;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar12;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar13;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar14;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar15;
  System_IO_FileInfo_o *pSVar16;
  System_IO_FileInfo_o *pSVar17;
  undefined8 uVar18;
  System_Exception_o *__this_03;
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
  undefined *puStack_40;
  
  pSVar10 = _Str_https___store_onstove_com_en_games_103935;
  UnityEngine_Application__OpenURL(pSVar10);
  if (cRam0000000184bddb14 == '\0') {
    puStack_40 = &UNK_1805c8a1b;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    cRam0000000184bddb14 = '\x01';
  }
  lVar8 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a3e;
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a5a;
    lVar8 = FUN_18044d630(lVar8);
  }
  plVar2 = (longlong *)**(longlong **)(lVar8 + 0xb8);
  if (plVar2 != (longlong *)0x0) {
    puStack_40 = &UNK_1805c8a81;
    cVar5 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x18,*(undefined8 *)(*plVar2 + 0x1f0));
    if (cVar5 != '\0') {
      return;
    }
    puStack_40 = &UNK_1805c8aac;
    (**(code **)(*plVar2 + 0x1f8))();
    puStack_40 = &UNK_1805c8ab3;
    __this_02 = SaveSystem_SaveManager__get_Instance();
    if (__this_02 != (SaveSystem_SaveManager_o *)0x0) {
      if (cRam0000000184bdf0e4 == '\0') {
        il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__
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
        uVar18 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_03 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar10 = (System_String_o *)
                  func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_03,pSVar10);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_03,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_02->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_02->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_02->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_02->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_02->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
      pSStack_68 = pSVar11;
      pSStack_60 = pSVar12;
      pSStack_58 = pSStack_78;
      pSStack_50 = pSVar14;
      pSStack_48 = pSStack_70;
      if ((pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
         ((pSVar11->fields).CanCollectTelemetry.fields.hasValue == false)) {
        bVar6 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
        if (bVar6) {
          bVar6 = UnityEngine_Application__get_isPlaying();
          if (bVar6) {
            bVar6 = BetterPrefs__GetBool
                              (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
            auStackX_18[0] = bVar6;
            pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
            pSVar10 = System_String__Format
                                (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                                 _Str_SaveManager,pIVar9);
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar10);
            aSStackX_20[0].hasValue = false;
            aSStackX_20[0].value = false;
            System_Nullable<bool>___ctor
                      ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar6,
                       _Method_System_Nullable<bool>__ctor__);
            (pSVar11->fields).CanCollectTelemetry.fields = aSStackX_20[0];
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
      if ((pSVar12 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
         (__this_00 = (System_Collections_Generic_List_UsageHint__o *)
                      (pSVar12->fields).ContextualDeathTips,
         __this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = (__this_00->fields)._size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,iVar1,
                              _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                             );
          if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar9[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_00,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_01 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_02->fields)._saveDataListeners;
        if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_01,
                     (MethodInfo_1BF65C0 *)method_00);
          auStack_90 = (undefined1  [8])auStack_a8._0_8_;
          pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
          pMStack_80 = pMStack_98;
          auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
          while (bVar6 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90
                                    ,
                                    _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                                   ), bVar6) {
            method_00 = pMStack_80;
            if (pMStack_80 != (MethodInfo *)0x0) {
              FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                     _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
                     method_00);
          pSVar15 = pSStack_70;
          pSVar13 = pSStack_78;
          if (pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
            (pSVar11->fields).super.SaveDataVersion = 1;
            (pSVar12->fields).super.SaveDataVersion = 1;
            if (((pSStack_78 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) &&
                ((pSStack_78->fields).super.SaveDataVersion = 1,
                pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) &&
               ((pSVar14->fields).super.super.SaveDataVersion = 1,
               pSStack_70 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
              (pSStack_70->fields).super.super.SaveDataVersion = 1;
              pSVar11 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar11);
              (__this_02->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_02->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_02->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_02->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar6 = SaveSystem_SaveManager__SaveToDisk
                                (__this_02,
                                 (__this_02->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_02->fields)._currentSaveSlot,false);
              pSVar12 = (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedContextualDeathTipsData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code,
                             (pSVar3->fields).super.super.method);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar6 = false;
              }
              pSVar13 = (__this_02->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar6 = false;
              }
              pSVar14 = (__this_02->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_02->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
                                     pSVar16,pSVar17,false);
                  if (bVar7) {
                    pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                             OnSavedLastRunCreatureCreationsData;
                    if (pSVar3 != (System_Action_o *)0x0) {
                      (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                ((pSVar3->fields).super.super.method_code);
                    }
                  }
                  else {
                    SaveSystem_SaveManager__ShowFailedToSaveNotification
                              (__this_02);
                    bVar6 = false;
                  }
                }
                pSVar15 = (__this_02->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_02->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
                                       pSVar16,pSVar17,false);
                    if (bVar7) {
                      pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                               OnSavedFavouriteCreaturesCreationsData;
                      if (pSVar3 != (System_Action_o *)0x0) {
                        (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                  ((pSVar3->fields).super.super.method_code);
                      }
                    }
                    else {
                      SaveSystem_SaveManager__ShowFailedToSaveNotification
                                (__this_02);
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
  puStack_40 = &UNK_1805c8ad2;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86bd30


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_JoinDiscordPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_HashSet_ulong__o *__this_01;
  System_Action_o *pSVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  SaveSystem_SaveManager_o *__this_02;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar11;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar12;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar13;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar14;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar15;
  System_IO_FileInfo_o *pSVar16;
  System_IO_FileInfo_o *pSVar17;
  undefined8 uVar18;
  System_Exception_o *__this_03;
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
  undefined *puStack_40;
  
  pSVar10 = _Str_https___discord_gg_f88yKJM5Kr;
  UnityEngine_Application__OpenURL(pSVar10);
  if (cRam0000000184bddb14 == '\0') {
    puStack_40 = &UNK_1805c8a1b;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    cRam0000000184bddb14 = '\x01';
  }
  lVar8 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a3e;
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a5a;
    lVar8 = FUN_18044d630(lVar8);
  }
  plVar2 = (longlong *)**(longlong **)(lVar8 + 0xb8);
  if (plVar2 != (longlong *)0x0) {
    puStack_40 = &UNK_1805c8a81;
    cVar5 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x18,*(undefined8 *)(*plVar2 + 0x1f0));
    if (cVar5 != '\0') {
      return;
    }
    puStack_40 = &UNK_1805c8aac;
    (**(code **)(*plVar2 + 0x1f8))();
    puStack_40 = &UNK_1805c8ab3;
    __this_02 = SaveSystem_SaveManager__get_Instance();
    if (__this_02 != (SaveSystem_SaveManager_o *)0x0) {
      if (cRam0000000184bdf0e4 == '\0') {
        il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__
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
        uVar18 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_03 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar10 = (System_String_o *)
                  func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_03,pSVar10);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_03,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_02->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_02->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_02->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_02->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_02->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
      pSStack_68 = pSVar11;
      pSStack_60 = pSVar12;
      pSStack_58 = pSStack_78;
      pSStack_50 = pSVar14;
      pSStack_48 = pSStack_70;
      if ((pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
         ((pSVar11->fields).CanCollectTelemetry.fields.hasValue == false)) {
        bVar6 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
        if (bVar6) {
          bVar6 = UnityEngine_Application__get_isPlaying();
          if (bVar6) {
            bVar6 = BetterPrefs__GetBool
                              (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
            auStackX_18[0] = bVar6;
            pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
            pSVar10 = System_String__Format
                                (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                                 _Str_SaveManager,pIVar9);
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar10);
            aSStackX_20[0].hasValue = false;
            aSStackX_20[0].value = false;
            System_Nullable<bool>___ctor
                      ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar6,
                       _Method_System_Nullable<bool>__ctor__);
            (pSVar11->fields).CanCollectTelemetry.fields = aSStackX_20[0];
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
      if ((pSVar12 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
         (__this_00 = (System_Collections_Generic_List_UsageHint__o *)
                      (pSVar12->fields).ContextualDeathTips,
         __this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = (__this_00->fields)._size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,iVar1,
                              _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                             );
          if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar9[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_00,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_01 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_02->fields)._saveDataListeners;
        if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_01,
                     (MethodInfo_1BF65C0 *)method_00);
          auStack_90 = (undefined1  [8])auStack_a8._0_8_;
          pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
          pMStack_80 = pMStack_98;
          auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
          while (bVar6 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90
                                    ,
                                    _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                                   ), bVar6) {
            method_00 = pMStack_80;
            if (pMStack_80 != (MethodInfo *)0x0) {
              FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                     _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
                     method_00);
          pSVar15 = pSStack_70;
          pSVar13 = pSStack_78;
          if (pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
            (pSVar11->fields).super.SaveDataVersion = 1;
            (pSVar12->fields).super.SaveDataVersion = 1;
            if (((pSStack_78 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) &&
                ((pSStack_78->fields).super.SaveDataVersion = 1,
                pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) &&
               ((pSVar14->fields).super.super.SaveDataVersion = 1,
               pSStack_70 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
              (pSStack_70->fields).super.super.SaveDataVersion = 1;
              pSVar11 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar11);
              (__this_02->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_02->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_02->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_02->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar6 = SaveSystem_SaveManager__SaveToDisk
                                (__this_02,
                                 (__this_02->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_02->fields)._currentSaveSlot,false);
              pSVar12 = (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedContextualDeathTipsData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code,
                             (pSVar3->fields).super.super.method);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar6 = false;
              }
              pSVar13 = (__this_02->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar6 = false;
              }
              pSVar14 = (__this_02->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_02->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
                                     pSVar16,pSVar17,false);
                  if (bVar7) {
                    pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                             OnSavedLastRunCreatureCreationsData;
                    if (pSVar3 != (System_Action_o *)0x0) {
                      (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                ((pSVar3->fields).super.super.method_code);
                    }
                  }
                  else {
                    SaveSystem_SaveManager__ShowFailedToSaveNotification
                              (__this_02);
                    bVar6 = false;
                  }
                }
                pSVar15 = (__this_02->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_02->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
                                       pSVar16,pSVar17,false);
                    if (bVar7) {
                      pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                               OnSavedFavouriteCreaturesCreationsData;
                      if (pSVar3 != (System_Action_o *)0x0) {
                        (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                  ((pSVar3->fields).super.super.method_code);
                      }
                    }
                    else {
                      SaveSystem_SaveManager__ShowFailedToSaveNotification
                                (__this_02);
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
  puStack_40 = &UNK_1805c8ad2;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86bd70


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_JoinQQPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_HashSet_ulong__o *__this_01;
  System_Action_o *pSVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  SaveSystem_SaveManager_o *__this_02;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar11;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar12;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar13;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar14;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar15;
  System_IO_FileInfo_o *pSVar16;
  System_IO_FileInfo_o *pSVar17;
  undefined8 uVar18;
  System_Exception_o *__this_03;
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
  undefined *puStack_40;
  
  pSVar10 = _Str_https___pd_qq_com_s_5n7g30dg1_b_9_;
  UnityEngine_Application__OpenURL(pSVar10);
  if (cRam0000000184bddb14 == '\0') {
    puStack_40 = &UNK_1805c8a1b;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    cRam0000000184bddb14 = '\x01';
  }
  lVar8 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a3e;
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a5a;
    lVar8 = FUN_18044d630(lVar8);
  }
  plVar2 = (longlong *)**(longlong **)(lVar8 + 0xb8);
  if (plVar2 != (longlong *)0x0) {
    puStack_40 = &UNK_1805c8a81;
    cVar5 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x18,*(undefined8 *)(*plVar2 + 0x1f0));
    if (cVar5 != '\0') {
      return;
    }
    puStack_40 = &UNK_1805c8aac;
    (**(code **)(*plVar2 + 0x1f8))();
    puStack_40 = &UNK_1805c8ab3;
    __this_02 = SaveSystem_SaveManager__get_Instance();
    if (__this_02 != (SaveSystem_SaveManager_o *)0x0) {
      if (cRam0000000184bdf0e4 == '\0') {
        il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__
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
        uVar18 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_03 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar10 = (System_String_o *)
                  func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_03,pSVar10);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_03,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_02->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_02->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_02->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_02->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_02->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
      pSStack_68 = pSVar11;
      pSStack_60 = pSVar12;
      pSStack_58 = pSStack_78;
      pSStack_50 = pSVar14;
      pSStack_48 = pSStack_70;
      if ((pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
         ((pSVar11->fields).CanCollectTelemetry.fields.hasValue == false)) {
        bVar6 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
        if (bVar6) {
          bVar6 = UnityEngine_Application__get_isPlaying();
          if (bVar6) {
            bVar6 = BetterPrefs__GetBool
                              (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
            auStackX_18[0] = bVar6;
            pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
            pSVar10 = System_String__Format
                                (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                                 _Str_SaveManager,pIVar9);
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar10);
            aSStackX_20[0].hasValue = false;
            aSStackX_20[0].value = false;
            System_Nullable<bool>___ctor
                      ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar6,
                       _Method_System_Nullable<bool>__ctor__);
            (pSVar11->fields).CanCollectTelemetry.fields = aSStackX_20[0];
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
      if ((pSVar12 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
         (__this_00 = (System_Collections_Generic_List_UsageHint__o *)
                      (pSVar12->fields).ContextualDeathTips,
         __this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = (__this_00->fields)._size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,iVar1,
                              _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                             );
          if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar9[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_00,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_01 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_02->fields)._saveDataListeners;
        if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_01,
                     (MethodInfo_1BF65C0 *)method_00);
          auStack_90 = (undefined1  [8])auStack_a8._0_8_;
          pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
          pMStack_80 = pMStack_98;
          auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
          while (bVar6 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90
                                    ,
                                    _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                                   ), bVar6) {
            method_00 = pMStack_80;
            if (pMStack_80 != (MethodInfo *)0x0) {
              FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                     _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
                     method_00);
          pSVar15 = pSStack_70;
          pSVar13 = pSStack_78;
          if (pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
            (pSVar11->fields).super.SaveDataVersion = 1;
            (pSVar12->fields).super.SaveDataVersion = 1;
            if (((pSStack_78 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) &&
                ((pSStack_78->fields).super.SaveDataVersion = 1,
                pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) &&
               ((pSVar14->fields).super.super.SaveDataVersion = 1,
               pSStack_70 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
              (pSStack_70->fields).super.super.SaveDataVersion = 1;
              pSVar11 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar11);
              (__this_02->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_02->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_02->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_02->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar6 = SaveSystem_SaveManager__SaveToDisk
                                (__this_02,
                                 (__this_02->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_02->fields)._currentSaveSlot,false);
              pSVar12 = (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedContextualDeathTipsData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code,
                             (pSVar3->fields).super.super.method);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar6 = false;
              }
              pSVar13 = (__this_02->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar6 = false;
              }
              pSVar14 = (__this_02->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_02->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
                                     pSVar16,pSVar17,false);
                  if (bVar7) {
                    pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                             OnSavedLastRunCreatureCreationsData;
                    if (pSVar3 != (System_Action_o *)0x0) {
                      (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                ((pSVar3->fields).super.super.method_code);
                    }
                  }
                  else {
                    SaveSystem_SaveManager__ShowFailedToSaveNotification
                              (__this_02);
                    bVar6 = false;
                  }
                }
                pSVar15 = (__this_02->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_02->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
                                       pSVar16,pSVar17,false);
                    if (bVar7) {
                      pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                               OnSavedFavouriteCreaturesCreationsData;
                      if (pSVar3 != (System_Action_o *)0x0) {
                        (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                  ((pSVar3->fields).super.super.method_code);
                      }
                    }
                    else {
                      SaveSystem_SaveManager__ShowFailedToSaveNotification
                                (__this_02);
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
  puStack_40 = &UNK_1805c8ad2;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86c280


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_ReportFeedbackPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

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
  
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  __this_01 = World_UI_GameInput_TypeInfo->static_fields->BugReportStarted;
  if (__this_01 != (Helpers_Events_Event_o *)0x0) {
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
          if (__this_00 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0
             ) {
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
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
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
                (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea,(MethodInfo *)0x0
                );
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86bb10


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_ChallengesHovered
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  World_UI_GenericTooltip_o *__this_01;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_02;
  longlong lVar4;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  Il2CppObject *in_R9;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
    bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__AreChallengesUnlocked
                      ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                       **(undefined8 **)(lVar4 + 0xb8));
    if (bVar3) {
      return;
    }
    __this_01 = this->_challengesTooltip;
    if (__this_01 != (World_UI_GenericTooltip_o *)0x0) {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_01);
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        in_type = 0;
        UnityEngine_GameObject__SetActive(__this_02,true);
        __this_00 = (__this_01->fields).TriggerWhenFinalisedPositioning;
        (__this_01->fields)._isSizeDirty = true;
        if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
          ATriggerWhenReadyEvent__ResetIsReady
                    ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,in_R9,unaff_RBX);
          pUVar1 = (__this_01->fields).super._canvas;
          if ((__this_01->fields)._dynamicallyResizable == false) {
            bVar3 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
            if (bVar3) {
              pUVar1 = (__this_01->fields).super._canvas;
              if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
              UnityEngine_Behaviour__set_enabled
                        ((UnityEngine_Behaviour_o *)pUVar1,true);
            }
            return;
          }
          if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
            if (DAT_184bf303b == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                            ,0,0);
              DAT_184bf303b = '\x01';
            }
            if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
              lVar4 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
              if (lVar4 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar1);
              }
              if (_DAT_184bf3048 == (code *)0x0) {
                _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
              }
                                                      (*_DAT_184bf3048)(lVar4,0);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
LAB_18082c16e:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86bc10


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_CodexHovered
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  World_UI_GenericTooltip_o *__this_01;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *__this_02;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  Il2CppObject *in_R9;
  
  bVar4 = World_UI_Codex_CodexManager__IsCodexUnlocked();
  if (bVar4) {
    return;
  }
  __this_01 = this->_codexTooltip;
  if (__this_01 == (World_UI_GenericTooltip_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  __this_02 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_01);
  if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
    in_type = 0;
    UnityEngine_GameObject__SetActive(__this_02,true);
    __this_00 = (__this_01->fields).TriggerWhenFinalisedPositioning;
    (__this_01->fields)._isSizeDirty = true;
    if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
      ATriggerWhenReadyEvent__ResetIsReady
                ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,in_R9,unaff_RBX);
      pUVar1 = (__this_01->fields).super._canvas;
      if ((__this_01->fields)._dynamicallyResizable == false) {
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          pUVar1 = (__this_01->fields).super._canvas;
          if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,true);
        }
        return;
      }
      if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,0,0);
          DAT_184bf303b = '\x01';
        }
        if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
          lVar2 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar2,0);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
LAB_18082c16e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86bcf0


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_CreditsPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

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
  
  pSVar6 = _Str_Assets_Scenes_Credits_unity;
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


// RVA 0x86bc90


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_ConnectToTwitchPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  World_UI_MainMenuScreen_DoomsdayClock_o *__this_00;
  Twitch_UI_TwitchConnectionPanel_o *__this_01;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_doomsdayClock;
  if (__this_00 != (World_UI_MainMenuScreen_DoomsdayClock_o *)0x0) {
    bVar3 = World_UI_MainMenuScreen_DoomsdayClock__IsStillPlayable(__this_00);
    if (!bVar3) {
      return;
    }
    __this_01 = Twitch_UI_TwitchConnectionPanel_TypeInfo->static_fields->_Instance_k__BackingField;
    if (__this_01 != (Twitch_UI_TwitchConnectionPanel_o *)0x0) {
      obj = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this_01);
      if (obj == (UnityEngine_GameObject_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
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


// RVA 0x86c000


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_QuitDiscordPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_HashSet_ulong__o *__this_01;
  System_Action_o *pSVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  SaveSystem_SaveManager_o *__this_02;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar11;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar12;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar13;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar14;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar15;
  System_IO_FileInfo_o *pSVar16;
  System_IO_FileInfo_o *pSVar17;
  undefined8 uVar18;
  System_Exception_o *__this_03;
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
  undefined *puStack_40;
  
  pSVar10 = _Str_https___discord_gg_f88yKJM5Kr;
  UnityEngine_Application__OpenURL(pSVar10);
  if (cRam0000000184bddb14 == '\0') {
    puStack_40 = &UNK_1805c8a1b;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    cRam0000000184bddb14 = '\x01';
  }
  lVar8 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a3e;
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a5a;
    lVar8 = FUN_18044d630(lVar8);
  }
  plVar2 = (longlong *)**(longlong **)(lVar8 + 0xb8);
  if (plVar2 != (longlong *)0x0) {
    puStack_40 = &UNK_1805c8a81;
    cVar5 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x18,*(undefined8 *)(*plVar2 + 0x1f0));
    if (cVar5 != '\0') {
      return;
    }
    puStack_40 = &UNK_1805c8aac;
    (**(code **)(*plVar2 + 0x1f8))();
    puStack_40 = &UNK_1805c8ab3;
    __this_02 = SaveSystem_SaveManager__get_Instance();
    if (__this_02 != (SaveSystem_SaveManager_o *)0x0) {
      if (cRam0000000184bdf0e4 == '\0') {
        il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__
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
        uVar18 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_03 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar10 = (System_String_o *)
                  func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_03,pSVar10);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_03,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_02->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_02->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_02->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_02->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_02->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
      pSStack_68 = pSVar11;
      pSStack_60 = pSVar12;
      pSStack_58 = pSStack_78;
      pSStack_50 = pSVar14;
      pSStack_48 = pSStack_70;
      if ((pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
         ((pSVar11->fields).CanCollectTelemetry.fields.hasValue == false)) {
        bVar6 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
        if (bVar6) {
          bVar6 = UnityEngine_Application__get_isPlaying();
          if (bVar6) {
            bVar6 = BetterPrefs__GetBool
                              (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
            auStackX_18[0] = bVar6;
            pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
            pSVar10 = System_String__Format
                                (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                                 _Str_SaveManager,pIVar9);
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar10);
            aSStackX_20[0].hasValue = false;
            aSStackX_20[0].value = false;
            System_Nullable<bool>___ctor
                      ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar6,
                       _Method_System_Nullable<bool>__ctor__);
            (pSVar11->fields).CanCollectTelemetry.fields = aSStackX_20[0];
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
      if ((pSVar12 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
         (__this_00 = (System_Collections_Generic_List_UsageHint__o *)
                      (pSVar12->fields).ContextualDeathTips,
         __this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = (__this_00->fields)._size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,iVar1,
                              _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                             );
          if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar9[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_00,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_01 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_02->fields)._saveDataListeners;
        if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_01,
                     (MethodInfo_1BF65C0 *)method_00);
          auStack_90 = (undefined1  [8])auStack_a8._0_8_;
          pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
          pMStack_80 = pMStack_98;
          auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
          while (bVar6 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90
                                    ,
                                    _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                                   ), bVar6) {
            method_00 = pMStack_80;
            if (pMStack_80 != (MethodInfo *)0x0) {
              FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                     _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
                     method_00);
          pSVar15 = pSStack_70;
          pSVar13 = pSStack_78;
          if (pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
            (pSVar11->fields).super.SaveDataVersion = 1;
            (pSVar12->fields).super.SaveDataVersion = 1;
            if (((pSStack_78 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) &&
                ((pSStack_78->fields).super.SaveDataVersion = 1,
                pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) &&
               ((pSVar14->fields).super.super.SaveDataVersion = 1,
               pSStack_70 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
              (pSStack_70->fields).super.super.SaveDataVersion = 1;
              pSVar11 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar11);
              (__this_02->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_02->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_02->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_02->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar6 = SaveSystem_SaveManager__SaveToDisk
                                (__this_02,
                                 (__this_02->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_02->fields)._currentSaveSlot,false);
              pSVar12 = (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedContextualDeathTipsData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code,
                             (pSVar3->fields).super.super.method);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar6 = false;
              }
              pSVar13 = (__this_02->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar6 = false;
              }
              pSVar14 = (__this_02->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_02->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
                                     pSVar16,pSVar17,false);
                  if (bVar7) {
                    pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                             OnSavedLastRunCreatureCreationsData;
                    if (pSVar3 != (System_Action_o *)0x0) {
                      (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                ((pSVar3->fields).super.super.method_code);
                    }
                  }
                  else {
                    SaveSystem_SaveManager__ShowFailedToSaveNotification
                              (__this_02);
                    bVar6 = false;
                  }
                }
                pSVar15 = (__this_02->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_02->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
                                       pSVar16,pSVar17,false);
                    if (bVar7) {
                      pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                               OnSavedFavouriteCreaturesCreationsData;
                      if (pSVar3 != (System_Action_o *)0x0) {
                        (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                  ((pSVar3->fields).super.super.method_code);
                      }
                    }
                    else {
                      SaveSystem_SaveManager__ShowFailedToSaveNotification
                                (__this_02);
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
  puStack_40 = &UNK_1805c8ad2;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86c240


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_QuitSteamPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_HashSet_ulong__o *__this_01;
  System_Action_o *pSVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  SaveSystem_SaveManager_o *__this_02;
  Il2CppObject *pIVar10;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar11;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar12;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar13;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar14;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar15;
  System_IO_FileInfo_o *pSVar16;
  System_IO_FileInfo_o *pSVar17;
  undefined8 uVar18;
  System_Exception_o *__this_03;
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
  undefined *puStack_40;
  
  bVar5 = DebugGameOptions__get_EnableSteamSupport
                    ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *)0x0,method)
  ;
  if (bVar5) {
    pSVar8 = PlatformSupport_SteamConsts__get_STEAM_CLIENT_EIC_PAGE_DEEPLINK();
  }
  else {
    pSVar8 = PlatformSupport_SteamConsts__get_STEAM_EIC_PAGE_URL();
  }
  UnityEngine_Application__OpenURL(pSVar8);
  if (cRam0000000184bddb14 == '\0') {
    puStack_40 = &UNK_1805c8a1b;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    cRam0000000184bddb14 = '\x01';
  }
  lVar9 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a3e;
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1805c8a5a;
    lVar9 = FUN_18044d630(lVar9);
  }
  plVar2 = (longlong *)**(longlong **)(lVar9 + 0xb8);
  if (plVar2 != (longlong *)0x0) {
    puStack_40 = &UNK_1805c8a81;
    cVar6 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x18,*(undefined8 *)(*plVar2 + 0x1f0));
    if (cVar6 != '\0') {
      return;
    }
    puStack_40 = &UNK_1805c8aac;
    (**(code **)(*plVar2 + 0x1f8))();
    puStack_40 = &UNK_1805c8ab3;
    __this_02 = SaveSystem_SaveManager__get_Instance();
    if (__this_02 != (SaveSystem_SaveManager_o *)0x0) {
      if (cRam0000000184bdf0e4 == '\0') {
        il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__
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
      bVar5 = UnityEngine_Application__get_isPlaying();
      if (!bVar5) {
        uVar18 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_03 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar8 = (System_String_o *)
                 func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_03,pSVar8);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_03,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_02->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_02->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_02->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_02->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_02->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
      pSStack_68 = pSVar11;
      pSStack_60 = pSVar12;
      pSStack_58 = pSStack_78;
      pSStack_50 = pSVar14;
      pSStack_48 = pSStack_70;
      if ((pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
         ((pSVar11->fields).CanCollectTelemetry.fields.hasValue == false)) {
        bVar5 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
        if (bVar5) {
          bVar5 = UnityEngine_Application__get_isPlaying();
          if (bVar5) {
            bVar5 = BetterPrefs__GetBool
                              (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
            auStackX_18[0] = bVar5;
            pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
            pSVar8 = System_String__Format
                               (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                                _Str_SaveManager,pIVar10);
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar8);
            aSStackX_20[0].hasValue = false;
            aSStackX_20[0].value = false;
            System_Nullable<bool>___ctor
                      ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar5,
                       _Method_System_Nullable<bool>__ctor__);
            (pSVar11->fields).CanCollectTelemetry.fields = aSStackX_20[0];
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
      if ((pSVar12 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
         (__this_00 = (System_Collections_Generic_List_UsageHint__o *)
                      (pSVar12->fields).ContextualDeathTips,
         __this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = (__this_00->fields)._size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this_00,iVar1,
                               _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                              );
          if (pIVar10 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar10[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_00,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_01 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_02->fields)._saveDataListeners;
        if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_01,
                     (MethodInfo_1BF65C0 *)method_00);
          auStack_90 = (undefined1  [8])auStack_a8._0_8_;
          pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
          pMStack_80 = pMStack_98;
          auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
          while (bVar5 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90
                                    ,
                                    _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                                   ), bVar5) {
            method_00 = pMStack_80;
            if (pMStack_80 != (MethodInfo *)0x0) {
              FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                     _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
                     method_00);
          pSVar15 = pSStack_70;
          pSVar13 = pSStack_78;
          if (pSVar11 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
            (pSVar11->fields).super.SaveDataVersion = 1;
            (pSVar12->fields).super.SaveDataVersion = 1;
            if (((pSStack_78 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) &&
                ((pSStack_78->fields).super.SaveDataVersion = 1,
                pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) &&
               ((pSVar14->fields).super.super.SaveDataVersion = 1,
               pSStack_70 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
              (pSStack_70->fields).super.super.SaveDataVersion = 1;
              pSVar11 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar11);
              (__this_02->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_02->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_02->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_02->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_02->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_02->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar5 = SaveSystem_SaveManager__SaveToDisk
                                (__this_02,
                                 (__this_02->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_02->fields)._currentSaveSlot,false);
              pSVar12 = (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedContextualDeathTipsData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code,
                             (pSVar3->fields).super.super.method);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar5 = false;
              }
              pSVar13 = (__this_02->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar5 = false;
              }
              pSVar14 = (__this_02->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_02->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
                                     pSVar16,pSVar17,false);
                  if (bVar7) {
                    pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                             OnSavedLastRunCreatureCreationsData;
                    if (pSVar3 != (System_Action_o *)0x0) {
                      (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                ((pSVar3->fields).super.super.method_code);
                    }
                  }
                  else {
                    SaveSystem_SaveManager__ShowFailedToSaveNotification
                              (__this_02);
                    bVar5 = false;
                  }
                }
                pSVar15 = (__this_02->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_02->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
                                       pSVar16,pSVar17,false);
                    if (bVar7) {
                      pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->
                               OnSavedFavouriteCreaturesCreationsData;
                      if (pSVar3 != (System_Action_o *)0x0) {
                        (*(code *)(pSVar3->fields).super.super.invoke_impl)
                                  ((pSVar3->fields).super.super.method_code);
                      }
                    }
                    else {
                      SaveSystem_SaveManager__ShowFailedToSaveNotification
                                (__this_02);
                      bVar5 = false;
                    }
                  }
                  if (bVar5 == false) {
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
  puStack_40 = &UNK_1805c8ad2;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86c040


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_QuitGamePressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  SaveSystem_SaveManager_o *__this_00;
  longlong lVar4;
  
  __this_00 = SaveSystem_SaveManager__get_Instance();
  if ((__this_00 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (__this_00->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    if ((pSVar1->fields)._RequestReviewState_k__BackingField == 1) {
      (pSVar1->fields)._RequestReviewState_k__BackingField = 2;
      SaveSystem_SaveManager__Save(__this_00);
    }
    bVar3 = PlatformSupport_PlatformSupportController__get_IsInitialized();
    if (bVar3) {
      lVar4 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      if ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar4 + 0xb8) ==
          (PlatformSupport_PlatformSupportController_o *)0x0) goto code_r0x00018086c13a;
      PlatformSupport_PlatformSupportController__Shutdown
                ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar4 + 0xb8));
    }
    if (pcRam0000000184bf14f8 == (code *)0x0) {
      pcRam0000000184bf14f8 = (code *)FUN_18044fe30(&UNK_183abf850);
    }
                                            (*pcRam0000000184bf14f8)(0);
    return;
  }
code_r0x00018086c13a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86bfd0


void World_UI_MainMenuScreen_MainMenuScreenUI__BTN_QuitClosePopupPressed
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->_quitPopupRoot;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,0)
    ;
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


// RVA 0x86cdd0


void World_UI_MainMenuScreen_MainMenuScreenUI__OnNewRun
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_UI_SettingsPanel_o *__this_00;
  World_UI_Challenges_ChallengesSelectionScreenUI_o *__this_01;
  World_UI_ShortcutHint_o *pWVar1;
  World_UI_MainMenuScreen_DoomsdayClock_o *__this_02;
  code *pcVar2;
  bool bVar3;
  System_Type_o *pSVar4;
  UnityEngine_InputSystem_InputAction_o *pUVar5;
  System_String_o *pSVar6;
  
  if (this->_isWaitingOnInitialInteraction != false) {
    return;
  }
  __this_00 = this->_settingsPanel;
  if (__this_00 != (World_UI_SettingsPanel_o *)0x0) {
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this_00);
    if (bVar3) {
      return;
    }
    __this_01 = this->_challengesSelectionScreenUI;
    if (__this_01 != (World_UI_Challenges_ChallengesSelectionScreenUI_o *)0x0) {
      bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this_01);
      if (bVar3) {
        return;
      }
      pWVar1 = this->_startRunShortcutHint;
      if (pWVar1 != (World_UI_ShortcutHint_o *)0x0) {
        bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pWVar1);
        if (!bVar3) {
          return;
        }
        bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                          (context);
        if (bVar3) {
          pSVar4 = System_Object__GetType((Il2CppObject *)__this);
          pUVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                             (context);
          pSVar6 = System_String__Format
                             (_Str__UINavigation___0___Started_shortcut___1_,(Il2CppObject *)pSVar4,
                              (Il2CppObject *)pUVar5);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
          pWVar1 = this->_startRunShortcutHint;
          if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_18086d00e;
          World_UI_ShortcutHint__ShortcutStarted(pWVar1);
        }
        bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                          (context);
        if (bVar3) {
          pSVar4 = System_Object__GetType((Il2CppObject *)__this);
          pUVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                             (context);
          pSVar6 = System_String__Format
                             (_Str__UINavigation___0___Performed_shortcut___1_,
                              (Il2CppObject *)pSVar4,(Il2CppObject *)pUVar5);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
          pWVar1 = this->_startRunShortcutHint;
          if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_18086d00e;
          World_UI_ShortcutHint__ShortcutCompleted(pWVar1);
          __this_02 = this->_doomsdayClock;
          if (__this_02 == (World_UI_MainMenuScreen_DoomsdayClock_o *)0x0) goto DAT_18086d00e;
          bVar3 = World_UI_MainMenuScreen_DoomsdayClock__IsStillPlayable
                            (__this_02);
          if (bVar3) {
            World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToDifficultySelector
                      (__this,false);
          }
        }
        bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                          (context);
        if (bVar3) {
          pSVar4 = System_Object__GetType((Il2CppObject *)__this);
          pUVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                             (context);
          pSVar6 = System_String__Format
                             (_Str__UINavigation___0___Cancelled_shortcut___1_,
                              (Il2CppObject *)pSVar4,(Il2CppObject *)pUVar5);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
          pWVar1 = this->_startRunShortcutHint;
          if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_18086d00e;
          World_UI_ShortcutHint__ShortcutCancelled(pWVar1);
        }
        return;
      }
    }
  }
DAT_18086d00e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86c560


void World_UI_MainMenuScreen_MainMenuScreenUI__OnClose
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  
  bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar3) {
    bVar3 = World_UI_GenericPopupUI__get_IsShowing();
    if (!bVar3) {
      pUVar1 = this->_quitPopupRoot;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
code_r0x00018086c64d:
        /*NullRef*/ THROW();
        return;
      }
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
      if (bVar3) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                         (context);
        message = System_String__Format
                            (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                             (Il2CppObject *)arg1);
        UnityEngine_Debug__Log((Il2CppObject *)message);
        pUVar1 = this->_quitPopupRoot;
        if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018086c64d;
        UnityEngine_GameObject__SetActive(pUVar1,false);
      }
    }
  }
  return;
}


// RVA 0x86cd50


void World_UI_MainMenuScreen_MainMenuScreenUI__OnMenuAnimatorStateEnterEvent
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,
               Helpers_Animation_AnimatorStateEventInfo_o *stateEventInfo,MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar6;
  System_String_o *pSVar7;
  System_Exception_o *__this_01;
  undefined8 uVar8;
  System_ArgumentException_o *__this_02;
  
  cVar3 = func_0x000182133030((stateEventInfo->fields).DataKeyword);
  if (cVar3 == '\0') {
    return;
  }
  pSVar7 = _Str_Assets_Scenes_Gameplay_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar8 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar8);
    pSVar7 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_01,pSVar7);
    uVar8 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_01,uVar8);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar7);
  if (!bVar2) {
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
    __this_00 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this_00 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_00);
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
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x86d900


void World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToMainMenu
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  UnityEngine_Animator_o *obj;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Event_o *__this_00;
  
  iVar1 = this->_currentState;
  if (iVar1 == 1) {
    __this_00 = this->_transitionChallengesToMainMenuSfx;
  }
  else if (iVar1 == 2) {
    __this_00 = this->_transitionCodexToMainMenuSfx;
  }
  else {
    if (iVar1 != 3) goto code_r0x00018086d96f;
    __this_00 = this->_transitionPressureSelectorToMainMenuSfx;
  }
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar5 != '\0') {
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      AK_Wwise_Event__Post(__this_00,gameObject);
    }
  }
code_r0x00018086d96f:
  this->_currentState = 0;
  obj = this->_menuAnimator;
  if (*(int *)&(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar2 = World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->MENU_STATE_HASH;
    if (DAT_184bf0936 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar2,0,0);
      DAT_184bf0936 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar3 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar3 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ae8 == (code *)0x0) {
        _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
      }
                                              (*_DAT_184bf0ae8)(lVar3,iVar2,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86d530


void World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToChallenges
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,bool isInstant,MethodInfo *method
               )

{
  AK_Wwise_Event_o *pAVar1;
  World_UI_Challenges_ChallengesSelectionScreenUI_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  if (!isInstant && this->_currentState == 0) {
    pAVar1 = this->_transitionMainMenuToChallengesSfx;
    if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086d606;
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 != '\0') {
      pAVar1 = this->_transitionMainMenuToChallengesSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086d606;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
  }
  __this_00 = this->_challengesSelectionScreenUI;
  if (__this_00 != (World_UI_Challenges_ChallengesSelectionScreenUI_o *)0x0) {
    World_UI_Challenges_ChallengesSelectionScreenUI__PrepareToShow(__this_00);
    World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToMenuState(__this,1);
    if (isInstant) {
      __this_01 = this->_menuAnimator;
      if (__this_01 == (UnityEngine_Animator_o *)0x0) goto code_r0x00018086d606;
      UnityEngine_Animator__Play(__this_01,_Str_Challenges_Idle);
    }
    return;
  }
code_r0x00018086d606:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86d610


void World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToCodex
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,bool isInstant,MethodInfo *method
               )

{
  AK_Wwise_Event_o *pAVar1;
  World_UI_Codex_CodexManager_o *__this_00;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  UnityEngine_Animator_o *obj;
  code *pcVar3;
  char cVar4;
  uint32_t uVar5;
  int32_t iVar6;
  longlong lVar7;
  UnityEngine_GameObject_o *pUVar8;
  SaveSystem_SaveManager_o *pSVar9;
  
  if (!isInstant && this->_currentState == 0) {
    pAVar1 = this->_transitionMainMenuToCodexSfx;
    if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086d78f;
    cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar4 != '\0') {
      pAVar1 = this->_transitionMainMenuToCodexSfx;
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086d78f;
      AK_Wwise_Event__Post(pAVar1,pUVar8);
    }
  }
  __this_00 = this->_codexManager;
  if (__this_00 != (World_UI_Codex_CodexManager_o *)0x0) {
    World_UI_Codex_CodexManager__DoShowSection(__this_00,0);
    pUVar8 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar8,true);
      if ((__this_00->fields)._isGameplayScene == false) {
        pSVar9 = SaveSystem_SaveManager__get_Instance();
        if ((pSVar9 == (SaveSystem_SaveManager_o *)0x0) ||
           (pSVar2 = (pSVar9->fields)._CurrentCoreSaveData_k__BackingField,
           pSVar2 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) goto code_r0x00018086d78f;
        if ((pSVar2->fields).NewContentNotifications.fields.CodexMainMenu != false) {
          (pSVar2->fields).NewContentNotifications.fields.CodexMainMenu = false;
          pSVar9 = SaveSystem_SaveManager__get_Instance();
          if (pSVar9 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x00018086d78f;
          SaveSystem_SaveManager__SaveIfNotInGameplay(pSVar9);
        }
      }
      World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToMenuState(__this,2);
      if (isInstant) {
        obj = this->_menuAnimator;
        if (obj != (UnityEngine_Animator_o *)0x0) {
          iVar6 = UnityEngine_Animator__StringToHash(_Str_Codex_Idle);
          if (DAT_184bf091e == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__
                         );
            DAT_184bf091e = '\x01';
          }
          if (obj != (UnityEngine_Animator_o *)0x0) {
            lVar7 = (obj->fields).super.super.super.m_CachedPtr;
            if (lVar7 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)obj);
            }
            if (_DAT_184bf0a38 == (code *)0x0) {
              _DAT_184bf0a38 = (code *)FUN_18044fe30(&UNK_183ab8620);
            }
                                                    (*_DAT_184bf0a38)(lVar7,iVar6,0xffffffff,0xff800000);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
      else {
        pAVar1 = this->_codexOpeningSfxEvent;
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
          cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                            (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
          if (cVar4 != '\0') {
            cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                              (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
            if (cVar4 == '\0') {
              uVar5 = 0;
            }
            else {
              lVar7 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                                (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
              if (lVar7 == 0) {
                /*NullRef*/ THROW();
                return;
              }
              uVar5 = *(uint32_t *)(lVar7 + 0x20);
            }
            uVar5 = AkSoundEngine__PostEvent(uVar5,pUVar8);
            (pAVar1->fields).m_playingId = uVar5;
            return;
          }
          return;
        }
      }
    }
  }
code_r0x00018086d78f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86d7a0


void World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToDifficultySelector
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,bool isInstant,MethodInfo *method
               )

{
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_Animator_o *__this_00;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  if (!isInstant && this->_currentState == 0) {
    pAVar1 = this->_transitionMainMenuToPressureSelectorSfx;
    if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086d86d;
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 != '\0') {
      pAVar1 = this->_transitionMainMenuToPressureSelectorSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086d86d;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
  }
  if (this->_difficultySelectorScreenUI !=
      (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *)0x0) {
    World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToMenuState(__this,3);
    if (isInstant) {
      __this_00 = this->_menuAnimator;
      if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x00018086d86d;
      UnityEngine_Animator__Play(__this_00,_Str_DifficultySelector_Idle);
    }
    return;
  }
code_r0x00018086d86d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86d880


void World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToLoadingIntoGame
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  AK_Wwise_Event_o *pAVar2;
  UnityEngine_Animator_o *obj;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_GameObject_o *gameObject;
  
  if (this->_currentState == 3) {
    pAVar2 = this->_transitionPressureSelectorToGeneticsSfx;
    if (pAVar2 == (AK_Wwise_Event_o *)0x0) {
code_r0x00018086d8f4:
      /*NullRef*/ THROW();
      return;
    }
    cVar5 = (*(pAVar2->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar5 != '\0') {
      pAVar2 = this->_transitionPressureSelectorToGeneticsSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar2 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086d8f4;
      AK_Wwise_Event__Post(pAVar2,gameObject);
    }
  }
  this->_currentState = 4;
  obj = this->_menuAnimator;
  if (*(int *)&(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->MENU_STATE_HASH;
    if (DAT_184bf0936 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,4,0);
      DAT_184bf0936 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar3 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar3 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ae8 == (code *)0x0) {
        _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
      }
                                              (*_DAT_184bf0ae8)(lVar3,iVar1,4);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86d990


void World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToMenuState
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,int32_t state,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  this->_currentState = state;
  obj = this->_menuAnimator;
  if (*(int *)&(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->MENU_STATE_HASH;
    if (DAT_184bf0936 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,state,0);
      DAT_184bf0936 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ae8 == (code *)0x0) {
        _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
      }
                                              (*_DAT_184bf0ae8)(lVar2,iVar1,state);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86c320


void World_UI_MainMenuScreen_MainMenuScreenUI__Challenges_TransitionToNextPage
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  obj = this->_menuAnimator;
  if (*(int *)&(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->
            CHALLENGES_IS_ON_PAGE_ONE;
    if (DAT_184bf0932 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,0,0);
      DAT_184bf0932 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ac8 == (code *)0x0) {
        _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
      }
                                              (*_DAT_184bf0ac8)(lVar2,iVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86c3a0


void World_UI_MainMenuScreen_MainMenuScreenUI__Challenges_TransitionToPreviousPage
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  obj = this->_menuAnimator;
  if (*(int *)&(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->
            CHALLENGES_IS_ON_PAGE_ONE;
    if (DAT_184bf0932 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,1,0);
      DAT_184bf0932 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ac8 == (code *)0x0) {
        _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
      }
                                              (*_DAT_184bf0ac8)(lVar2,iVar1,1);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86c4a0


void World_UI_MainMenuScreen_MainMenuScreenUI__MoveToPickGeneticsScene
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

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
  
  pSVar6 = _Str_Assets_Scenes_Gameplay_unity;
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


// RVA 0x86ddb0


void World_UI_MainMenuScreen_MainMenuScreenUI___ctor
               (World_UI_MainMenuScreen_MainMenuScreenUI_o *__this,MethodInfo *method)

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


// RVA 0x86dcd0


void World_UI_MainMenuScreen_MainMenuScreenUI___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_InteractedWith);
  World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->INTERACTED_WITH_ANIMATOR_HASH =
       iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Ready);
  World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->READY_STATE_ANIMATOR_HASH =
       iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_MenuState);
  World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->MENU_STATE_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Challenges_IsOnPageOne);
  World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->CHALLENGES_IS_ON_PAGE_ONE =
       iVar1;
  return;
}


