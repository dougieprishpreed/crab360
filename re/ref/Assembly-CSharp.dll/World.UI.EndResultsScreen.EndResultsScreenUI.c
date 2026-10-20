// RVA 0x84b6f0


void World_UI_EndResultsScreen_EndResultsScreenUI__OnDestroy
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_00;
  code *pcVar1;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o)&UStackX_8
               );
    __this_00 = this->_uiDefaultInputActions;
    if (__this_00 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)__this_00);
    UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o)&UStackX_8
               ,(UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_o *)0x0);
    this->_uiDefaultInputActions = (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0
    ;
    func_0x00018044ee10(&this->_uiDefaultInputActions,0);
  }
  return;
}


// RVA 0x84d830


void World_UI_EndResultsScreen_EndResultsScreenUI__Show
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,int32_t winReason,
               MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_ECosmetic__EEvolutionAbilityId___o *pSVar1;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  EvolutionHandler_o *__this_00;
  World_UI_EndResultsScreen_ImportantDeathTipIcon_o *__this_01;
  UnityEngine_UI_Button_o *pUVar4;
  System_Collections_Generic_List_GeneticProgressComparison__o *pSVar5;
  System_Collections_Generic_List_ChallengeProgressComparison__o *pSVar6;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar7;
  System_Collections_Generic_List_ESpecializationAbilityId__o *pSVar8;
  RuntimeDataManager_StaticFields *pRVar9;
  Helpers_Events_EventBinder_o *pHVar10;
  World_UI_EndResultsScreen_FinalBossTeaserPanel_o *pWVar11;
  Helpers_Events_Event_o *source;
  MoreMountains_Feedbacks_MMFloatingText_o *__this_02;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar12;
  UnityEngine_UI_Image_o *pUVar13;
  code *pcVar14;
  bool bVar15;
  int32_t iVar16;
  longlong lVar17;
  SaveSystem_SaveManager_o *__this_03;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar18;
  World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *__this_04;
  UnityEngine_GameObject_o *pUVar19;
  System_Action_o *listener;
  MethodInfo *method_00;
  bool bVar20;
  bool bVar21;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_20;
  GameFlow_RunData_o GStack_50;
  
  if (cRam0000000184bdf5fc == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CataclysmManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo);
    il2cpp_init_metadata(&Method_World_UI_EndResultsScreen_EndResultsScreenUI_OnTeaserTrailerFinished__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_get_Count__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&General_RunIDTracker_TypeInfo);
    il2cpp_init_metadata(&Str__AllowSteamdeckGifCapture);
    cRam0000000184bdf5fc = '\x01';
  }
  GStack_50.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_50.fields.Genetic_1 = 0;
  GStack_50.fields.Genetic_2.fields.hasValue = false;
  GStack_50.fields.Genetic_2.fields._1_3_ = 0;
  GStack_50.fields.Genetic_2.fields.value = 0;
  GStack_50.fields.Difficulty = 0;
  GStack_50.fields.Challenge = 0;
  GStack_50.fields.ShouldPlayTutorial = false;
  GStack_50.fields._29_3_ = 0;
  GStack_50.fields.TutorialStepIndex = 0;
  GStack_50.fields._36_4_ = 0;
  bVar21 = false;
  UStackX_20.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  lVar17 = *(longlong *)(_Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = FUN_18044d630(lVar17);
  }
  lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = FUN_18044d630(lVar17);
  }
  iVar16 = World_UI_EndResultsScreen_EndResultsScreenUI__GetHighestDamageInstigator
                     (__this,(EIC_Analytics_TrackRunData_o *)**(undefined8 **)(lVar17 + 0xb8),
                      &this->_highestDamageReceived);
  this->_highestDamageInstigator = iVar16;
  __this_03 = SaveSystem_SaveManager__get_Instance();
  if (__this_03 == (SaveSystem_SaveManager_o *)0x0) {
code_r0x00018084e2cf:
    FUN_18044fdc0();
  }
  else {
    pWVar18 = SaveSystem_SaveManager__GenerateProgressionSnapshot
                        (__this_03,
                         General_RunIDTracker_TypeInfo->static_fields->
                         _CoreSaveDataSnapshotAtStartOfRun_k__BackingField);
    this->_progressionFromRun = pWVar18;
    func_0x00018044ee10(&this->_progressionFromRun);
    pWVar18 = this->_progressionFromRun;
    if ((pWVar18 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) ||
       (pSVar1 = (pWVar18->fields).CosmeticsUnlocked,
       pSVar1 == (System_Collections_Generic_List_KeyValuePair_ECosmetic__EEvolutionAbilityId___o *)
                 0x0)) goto code_r0x00018084e2cf;
    if (0 < (pSVar1->fields)._size) {
      pSVar2 = (__this_03->fields)._CurrentCoreSaveData_k__BackingField;
      if (pSVar2 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x00018084e2cf;
      if ((pSVar2->fields).NewContentNotifications.fields.NewCosmeticsAvailable == false) {
        (pSVar2->fields).NewContentNotifications.fields.NewCosmeticsAvailable = true;
      }
    }
    pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    bVar15 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar15) {
      if (pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x00018084e2cf;
      World_Characters_PlayerCharacter__DisablePlayerOnEndScreen(pWVar3);
    }
    if (this->_isDeathScreen == false) {
      lVar17 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
        lVar17 = FUN_18044d630(lVar17);
      }
      lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
      if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
        lVar17 = FUN_18044d630(lVar17);
      }
      if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar17 + 0xb8) !=
          (World_TimeManagement_TimeManager_o *)0x0) {
        bVar15 = World_TimeManagement_TimeManager__get_IsInEndlessMode
                           ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar17 + 0xb8));
        if ((!bVar15) || (winReason == 6)) goto code_r0x00018084db58;
        SaveSystem_SaveManager__Save(__this_03);
        __this_04 = (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<CataclysmManager>_get_Instance__);
        if (__this_04 != (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)0x0) {
          World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__StartEndlessCataclysm
                    (__this_04);
          return;
        }
      }
      goto code_r0x00018084e2cf;
    }
code_r0x00018084db58:
    bVar15 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (!bVar15) {
code_r0x00018084dbf1:
      SaveSystem_SaveManager__MarkReachedNewSplicingOpportunity(__this_03);
      SaveSystem_SaveManager__Save(__this_03);
      pUVar19 = this->_captureGifSpecificRoot;
      if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar19,false);
        __this_01 = this->_importantCDTIcon;
        if ((__this_01 != (World_UI_EndResultsScreen_ImportantDeathTipIcon_o *)0x0) &&
           (pUVar19 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this_01),
           pUVar19 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar19,false);
          pUVar4 = this->_endlessButton;
          if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
            UnityEngine_UI_Selectable__set_interactable
                      ((UnityEngine_UI_Selectable_o *)pUVar4,false);
            pUVar4 = this->_endlessButton;
            if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar19 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar4),
               pUVar19 != (UnityEngine_GameObject_o *)0x0)) {
              method_00 = (MethodInfo *)0x0;
              UnityEngine_GameObject__SetActive(pUVar19,false);
              bVar15 = DebugGameOptions__get_EnableSteamSupport
                                 ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o
                                   *)0x0,method_00);
              if (bVar15) {
                bVar15 = PlatformUtils__get_IsRunningOnSteamdeck();
                if (bVar15) {
                  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2
                               ).field_0x1c == 0) {
                    func_0x00018044fe60();
                  }
                  bVar15 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__HasFlag
                                     (_Str__AllowSteamdeckGifCapture,false);
                }
                else {
                  bVar15 = true;
                }
              }
              else {
                bVar15 = false;
              }
              pUVar4 = this->_captureGifButton;
              if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar19 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)pUVar4),
                 pUVar19 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar19,bVar15);
                pUVar19 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this);
                if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar19,true);
                  if (this->_isDeathScreen == false) {
                    pWVar18 = this->_progressionFromRun;
                    if (pWVar18 ==
                        (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
                    goto code_r0x00018084e2cf;
                    World_UI_EndResultsScreen_EndResultsScreenUI__SetupWinSpecificInfo
                              (__this,(pWVar18->fields)._HasBeatenEndlessBestTime_k__BackingField);
                  }
                  else {
                    World_UI_EndResultsScreen_EndResultsScreenUI__SetupDeathSpecificInfo
                              (__this);
                  }
                  pWVar18 = this->_progressionFromRun;
                  if (pWVar18 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0
                     ) {
                    if (cRam0000000184bdf551 == '\0') {
                      il2cpp_init_metadata(&
                                    Method_System_Collections_Generic_List<ChallengeProgressComparison>_get_Count__
                                   );
                      il2cpp_init_metadata(&
                                    Method_System_Collections_Generic_List<GeneticProgressComparison>_get_Count__
                                   );
                      il2cpp_init_metadata(&
                                    Method_System_Collections_Generic_List<ESpecializationAbilityId>_get_Count__
                                   );
                      il2cpp_init_metadata(&
                                    Method_System_Collections_Generic_List<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_get_Count__
                                   );
                      il2cpp_init_metadata(&
                                    Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Count__
                                   );
                      cRam0000000184bdf551 = '\x01';
                    }
                    if ((((((pWVar18->fields).DifficultyUnlocked.fields.hasValue == false) &&
                          ((pWVar18->fields).HasJustUnlockedChallenges == false)) &&
                         ((pWVar18->fields).HasJustUnlockedSplicing == false)) &&
                        (((pWVar18->fields).HasJustUnlockedCodex == false &&
                         ((pWVar18->fields).HasJustUnlockedEndless == false)))) &&
                       ((pWVar18->fields).HasJustUnlockedCosmetics == false)) {
                      pSVar5 = (pWVar18->fields).GeneticProgress;
                      if (pSVar5 != (System_Collections_Generic_List_GeneticProgressComparison__o *)
                                    0x0) {
                        if (0 < (pSVar5->fields)._size) goto code_r0x00018084dea3;
                        pSVar6 = (pWVar18->fields).ChallengeProgress;
                        if (pSVar6 == (System_Collections_Generic_List_ChallengeProgressComparison__o
                                       *)0x0) goto code_r0x00018084e2cf;
                        if (0 < (pSVar6->fields)._size) goto code_r0x00018084dea3;
                        pSVar7 = (pWVar18->fields).EvolutionAbilitiesUnlocked;
                        if (pSVar7 == (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)
                        goto code_r0x00018084e2cf;
                        if (0 < (pSVar7->fields)._size) goto code_r0x00018084dea3;
                        pSVar8 = (pWVar18->fields).SpecialisationsUnlocked;
                        if (pSVar8 == (System_Collections_Generic_List_ESpecializationAbilityId__o *
                                      )0x0) goto code_r0x00018084e2cf;
                        if (0 < (pSVar8->fields)._size) goto code_r0x00018084dea3;
                        pSVar1 = (pWVar18->fields).CosmeticsUnlocked;
                        if (pSVar1 == (System_Collections_Generic_List_KeyValuePair_ECosmetic__EEvolutionAbilityId___o
                                       *)0x0) goto code_r0x00018084e2cf;
                        if (0 < (pSVar1->fields)._size) goto code_r0x00018084dea3;
                        bVar20 = false;
                        bVar15 = true;
                        goto code_r0x00018084df03;
                      }
                    }
                    else {
code_r0x00018084dea3:
                      lVar17 = *(longlong *)
                                (
                                _Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                                + 0x20);
                      if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                        lVar17 = FUN_18044d630(lVar17);
                      }
                      lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
                      if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                        lVar17 = FUN_18044d630(lVar17);
                      }
                      if ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)
                          **(undefined8 **)(lVar17 + 0xb8) !=
                          (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)0x0) {
                        bVar15 = Unlockables_Difficulties_DifficultiesRuntimeManager__get_IsInExplorationMode
                                           ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *
                                            )**(undefined8 **)(lVar17 + 0xb8));
                        bVar20 = !bVar15;
code_r0x00018084df03:
                        pUVar4 = this->_showProgressButton;
                        if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                           (pUVar19 = UnityEngine_Component__get_gameObject
                                                ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0
                                                ), pUVar19 != (UnityEngine_GameObject_o *)0x0)) {
                          UnityEngine_GameObject__SetActive(pUVar19,bVar20);
                          pUVar4 = this->_mainMenuButton;
                          if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar19 = UnityEngine_Component__get_gameObject
                                                  ((UnityEngine_Component_o *)pUVar4),
                             pUVar19 != (UnityEngine_GameObject_o *)0x0)) {
                            UnityEngine_GameObject__SetActive(pUVar19,bVar15);
                            pUVar4 = this->_restartButton;
                            if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                               (pUVar19 = UnityEngine_Component__get_gameObject
                                                    ((UnityEngine_Component_o *)pUVar4),
                               pUVar19 != (UnityEngine_GameObject_o *)0x0)) {
                              UnityEngine_GameObject__SetActive(pUVar19,bVar15);
                              if (this->_isDeathScreen == false) {
                                pRVar9 = RuntimeDataManager_TypeInfo->static_fields;
                                GStack_50.fields._intendedRunSeed =
                                     (pRVar9->_runData).fields._intendedRunSeed;
                                GStack_50.fields.Genetic_1 = (pRVar9->_runData).fields.Genetic_1;
                                GStack_50.fields.Genetic_2.fields.hasValue =
                                     (pRVar9->_runData).fields.Genetic_2.fields.hasValue;
                                GStack_50.fields.Genetic_2.fields._1_3_ =
                                     *(undefined3 *)
                                      &(pRVar9->_runData).fields.Genetic_2.fields.field_0x1;
                                GStack_50.fields._16_8_ =
                                     *(undefined8 *)
                                      &(pRVar9->_runData).fields.Genetic_2.fields.value;
                                GStack_50.fields.Challenge = (pRVar9->_runData).fields.Challenge;
                                GStack_50.fields.ShouldPlayTutorial =
                                     (pRVar9->_runData).fields.ShouldPlayTutorial;
                                GStack_50.fields._29_3_ =
                                     *(undefined3 *)&(pRVar9->_runData).fields.field_0x1d;
                                GStack_50.fields.TutorialStepIndex =
                                     (pRVar9->_runData).fields.TutorialStepIndex;
                                GStack_50.fields._36_4_ =
                                     *(undefined4 *)&(pRVar9->_runData).fields.field_0x24;
                                bVar15 = GameFlow_RunData__get_IsChallenge
                                                   (&GStack_50);
                                if (bVar15) {
code_r0x00018084e0b2:
                                  __this_02 = (MoreMountains_Feedbacks_MMFloatingText_o *)
                                              this->_finalBossTeaserPanel;
                                  if (__this_02 != (MoreMountains_Feedbacks_MMFloatingText_o *)0x0)
                                  {
                                    bVar20 = false;
                                    Twitch_UI_PollChosenPercentageFeedbackUI__Hide
                                              (__this_02);
code_r0x00018084e0c9:
                                    pUVar4 = this->_endlessButton;
                                    if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                      pUVar19 = UnityEngine_Component__get_gameObject
                                                          ((UnityEngine_Component_o *)pUVar4);
                                      if (!bVar15) {
                                        lVar17 = Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                                  );
                                        if (lVar17 == 0) goto code_r0x00018084e2cf;
                                        bVar21 = (bool)*(char *)(lVar17 + 0x4c) == bVar15;
                                      }
                                      if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                                        UnityEngine_GameObject__SetActive
                                                  (pUVar19,bVar21);
                                        if (!bVar20) goto code_r0x00018084e122;
                                        goto code_r0x00018084e12c;
                                      }
                                    }
                                  }
                                }
                                else {
                                  pSVar2 = (__this_03->fields)._CurrentCoreSaveData_k__BackingField;
                                  if (pSVar2 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
                                    if ((pSVar2->fields).ShowEndingTeaser == bVar15)
                                    goto code_r0x00018084e0b2;
                                    pUVar19 = this->_mainContentRoot;
                                    if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                                      UnityEngine_GameObject__SetActive
                                                (pUVar19,false);
                                      pHVar10 = this->_teaserPanelEventBinder;
                                      if (pHVar10 != (Helpers_Events_EventBinder_o *)0x0) {
                                        Helpers_Events_EventBinder__UnBind
                                                  (pHVar10);
                                        pWVar11 = this->_finalBossTeaserPanel;
                                        if (pWVar11 !=
                                            (World_UI_EndResultsScreen_FinalBossTeaserPanel_o *)0x0)
                                        {
                                          pHVar10 = this->_teaserPanelEventBinder;
                                          source = (pWVar11->fields).OnFinished;
                                          listener = (System_Action_o *)
                                                     func_0x00018044fd60(System_Action_TypeInfo);
                                          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor
                                                    ();
                                          if (pHVar10 != (Helpers_Events_EventBinder_o *)0x0) {
                                            Helpers_Events_EventBinder__Bind
                                                      (pHVar10,source,listener,false,1000);
                                            pWVar11 = this->_finalBossTeaserPanel;
                                            if (pWVar11 !=
                                                (World_UI_EndResultsScreen_FinalBossTeaserPanel_o *)
                                                0x0) {
                                              bVar20 = true;
                                              World_UI_EndResultsScreen_FinalBossTeaserPanel__Show
                                                        (pWVar11);
                                              goto code_r0x00018084e0c9;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              else {
code_r0x00018084e122:
                                World_UI_EndResultsScreen_EndResultsScreenUI__FinaliseScreenReady
                                          (__this);
code_r0x00018084e12c:
                                if (this->_uiDefaultInputActions ==
                                    (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
                                  lVar17 = *(longlong *)
                                            (
                                            _Method_AMonoBehaviourSingleton<GameInput>_get_Instance__
                                            + 0x20);
                                  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                                    lVar17 = FUN_18044d630(lVar17);
                                  }
                                  lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
                                  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                                    lVar17 = FUN_18044d630(lVar17);
                                  }
                                  if (**(longlong **)(lVar17 + 0xb8) != 0) {
                                    this->_uiDefaultInputActions =
                                         *(UnityEngine_InputSystem_UIDefaultInputActions_o **)
                                          (**(longlong **)(lVar17 + 0xb8) + 0x28);
                                    func_0x00018044ee10(&this->_uiDefaultInputActions);
                                    pUVar12 = this->_uiDefaultInputActions;
                                    if (pUVar12 !=
                                        (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
                                      UStackX_20.m_ParticleSystem =
                                           (UnityEngine_ParticleSystem_o *)
                                           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                                                     ((UnityEngine_ParticleSystem_o *)pUVar12);
                                      UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__SetCallbacks
                                                ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o
                                                  )&UStackX_20,
                                                 (UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_o
                                                  *)__this);
                                      goto code_r0x00018084e1ce;
                                    }
                                  }
                                }
                                else {
code_r0x00018084e1ce:
                                  pUVar12 = this->_uiDefaultInputActions;
                                  if (pUVar12 !=
                                      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
                                    UStackX_20.m_ParticleSystem =
                                         (UnityEngine_ParticleSystem_o *)
                                         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                                                   ((UnityEngine_ParticleSystem_o *)pUVar12);
                                    UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__Enable
                                              ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o
                                                )&UStackX_20);
                                    pUVar13 = this->_previouslyCaughtImage;
                                    if (pUVar13 != (UnityEngine_UI_Image_o *)0x0) {
                                      pUVar19 = UnityEngine_Component__get_gameObject
                                                          ((UnityEngine_Component_o *)pUVar13);
                                      if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).
                                                   field_0x1c == 0) {
                                        func_0x00018044fe60();
                                      }
                                      if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).
                                                   field_0x1c == 0) {
                                        func_0x00018044fe60();
                                      }
                                      if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                                        UnityEngine_GameObject__SetActive
                                                  (pUVar19,TamperDetection_TamperChecker_TypeInfo->
                                                           static_fields->
                                                                                                                      
                                                  _HasDetectedTamperingInPreviousSession_k__BackingField
                                                  );
                                        pUVar13 = this->_currentlyCaughtImage;
                                        if (pUVar13 != (UnityEngine_UI_Image_o *)0x0) {
                                          pUVar19 = UnityEngine_Component__get_gameObject
                                                              ((UnityEngine_Component_o *)pUVar13);
                                          bVar21 = 
                                                  TamperDetection_TamperChecker__get_HasDetectedTamperingInThisSession
                                                            ();
                                          if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                                            UnityEngine_GameObject__SetActive
                                                      (pUVar19,bVar21);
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
      goto code_r0x00018084e2cf;
    }
    pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x00018084e2da;
    __this_00 = (pWVar3->fields)._evolutionHandler;
    if (__this_00 != (EvolutionHandler_o *)0x0) {
      EvolutionHandler__RecordCurrentCreatureInSaveData(__this_00);
      goto code_r0x00018084dbf1;
    }
  }
  FUN_18044fdc0();
code_r0x00018084e2da:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84bd30


void World_UI_EndResultsScreen_EndResultsScreenUI__SetupCaughtCheating
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  pUVar1 = this->_previouslyCaughtImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar1);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive
                (pUVar5,TamperDetection_TamperChecker_TypeInfo->static_fields->
                        _HasDetectedTamperingInPreviousSession_k__BackingField);
      pUVar1 = this->_currentlyCaughtImage;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1);
        bVar4 = TamperDetection_TamperChecker__get_HasDetectedTamperingInThisSession
                          ();
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,bVar4,0);
            DAT_184bf30c0 = '\x01';
          }
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            lVar2 = (pUVar5->fields).super.m_CachedPtr;
            if (lVar2 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)pUVar5);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar2,bVar4);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84a940


void World_UI_EndResultsScreen_EndResultsScreenUI__FinaliseScreenReady
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  AK_Wwise_Event_o *__this_00;
  RuntimeDataManager_StaticFields *pRVar2;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar3;
  code *pcVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  AudioManager_o *__this_01;
  UnityEngine_GameObject_o *gameObject;
  SaveSystem_SaveManager_o *pSVar8;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_02;
  System_Type_o *pSVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  World_UI_GenericPopupUI_o *pWVar12;
  Unlockables_Achievements_AchievementsRuntimeManager_o *__this_03;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  undefined8 auStackY_148 [25];
  undefined *puStackY_80;
  int32_t aiStack_48 [2];
  GameFlow_RunData_o GStack_40;
  
  if (cRam0000000184bdf5fe == '\0') {
    puStackY_80 = &UNK_18084a95e;
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__);
    puStackY_80 = &UNK_18084a96a;
    il2cpp_init_metadata(&MemoryManager_TypeInfo);
    cRam0000000184bdf5fe = '\x01';
  }
  puStackY_80 = &UNK_18084a985;
  __this_01 = (AudioManager_o *)
              MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                        (
                        _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                        );
  if (__this_01 == (AudioManager_o *)0x0) {
DAT_18084ad8e:
    puStackY_80 = &UNK_18084ad93;
    /*NullRef*/ THROW();
    return;
  }
  puStackY_80 = &UNK_18084a998;
  AudioManager__MarkEnteredEndScreen(__this_01);
  __this_00 = this->_screenAppearSfx;
  puStackY_80 = &UNK_18084a9a9;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  if (__this_00 == (AK_Wwise_Event_o *)0x0) goto DAT_18084ad8e;
  puStackY_80 = &UNK_18084a9c5;
  AK_Wwise_Event__Post(__this_00,gameObject);
  puStackY_80 = &UNK_18084a9cf;
  World_UI_EndResultsScreen_EndResultsScreenUI__SetupStats(__this);
  puStackY_80 = &UNK_18084a9d9;
  World_UI_EndResultsScreen_EndResultsScreenUI__SetupPredatorAndPrey(__this);
  if (cRam0000000184bdf60d == '\0') {
    puStackY_80 = &UNK_18084a9ee;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    puStackY_80 = &UNK_18084a9fa;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
    puStackY_80 = &UNK_18084aa06;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    puStackY_80 = &UNK_18084aa12;
    il2cpp_init_metadata();
    cRam0000000184bdf60d = '\x01';
  }
  aiStackX_18[0] = 0;
  aiStackX_20[0] = 0;
  GStack_40.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_40.fields.Genetic_1 = 0;
  GStack_40.fields.Genetic_2.fields.hasValue = false;
  GStack_40.fields.Genetic_2.fields._1_3_ = 0;
  GStack_40.fields.TutorialStepIndex = 0;
  GStack_40.fields._36_4_ = 0;
  GStack_40.fields.Genetic_2.fields.value = 0;
  GStack_40.fields.Difficulty = 0;
  GStack_40.fields.Challenge = 0;
  GStack_40.fields.ShouldPlayTutorial = false;
  GStack_40.fields._29_3_ = 0;
  if (this->_isDeathScreen == false) {
    if (DAT_184bddc9a == '\0') {
      puStackY_80 = &UNK_18084aa5f;
      il2cpp_init_metadata(&RuntimeDataManager_TypeInfo);
      DAT_184bddc9a = '\x01';
    }
    pRVar2 = RuntimeDataManager_TypeInfo->static_fields;
    GStack_40.fields._intendedRunSeed = (pRVar2->_runData).fields._intendedRunSeed;
    GStack_40.fields.Genetic_1 = (pRVar2->_runData).fields.Genetic_1;
    GStack_40.fields.Genetic_2.fields.hasValue = (pRVar2->_runData).fields.Genetic_2.fields.hasValue
    ;
    GStack_40.fields.Genetic_2.fields._1_3_ =
         *(undefined3 *)&(pRVar2->_runData).fields.Genetic_2.fields.field_0x1;
    GStack_40.fields._16_8_ = *(undefined8 *)&(pRVar2->_runData).fields.Genetic_2.fields.value;
    GStack_40.fields.Challenge = (pRVar2->_runData).fields.Challenge;
    GStack_40.fields.ShouldPlayTutorial = (pRVar2->_runData).fields.ShouldPlayTutorial;
    GStack_40.fields._29_3_ = *(undefined3 *)&(pRVar2->_runData).fields.field_0x1d;
    GStack_40.fields.TutorialStepIndex = (pRVar2->_runData).fields.TutorialStepIndex;
    GStack_40.fields._36_4_ = *(undefined4 *)&(pRVar2->_runData).fields.field_0x24;
    puStackY_80 = &UNK_18084aa9c;
    bVar6 = GameFlow_RunData__get_IsChallenge(&GStack_40);
    if (bVar6) {
      puStackY_80 = &UNK_18084aaab;
      pSVar8 = SaveSystem_SaveManager__get_Instance();
      if ((pSVar8 == (SaveSystem_SaveManager_o *)0x0) ||
         (pSVar3 = (pSVar8->fields)._CurrentCoreSaveData_k__BackingField,
         pSVar3 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
code_r0x00018084ad9a:
        puStackY_80 = &UNK_18084ad9f;
        /*NullRef*/ THROW();
        return;
      }
      if ((pSVar3->fields)._HasShownFinalisedAllChallengesPopup_k__BackingField == false) {
        puStackY_80 = &UNK_18084aad7;
        __this_02 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                    Singleton_get_Instance(
                                 _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                                 );
        if (__this_02 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0)
        goto code_r0x00018084ad9a;
        puStackY_80 = &UNK_18084aafb;
        bVar6 = Unlockables_Challenges_ChallengeRuntimeManager__HasFinalisedAllChallenges
                          (__this_02,aiStackX_18,aiStackX_20);
        if (bVar6) {
          puStackY_80 = &UNK_18084ab0d;
          pSVar9 = System_Object__GetType((Il2CppObject *)__this);
          aiStack_48[0] = aiStackX_18[0];
          puStackY_80 = &UNK_18084ab2c;
          pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_48);
          puStackY_80 = &UNK_18084ab41;
          pSVar11 = System_String__Format
                              (_Str__Achievement___0___Player_finalised_all_challenges_with__1__,
                               (Il2CppObject *)pSVar9,pIVar10);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            puStackY_80 = &UNK_18084ab58;
            func_0x00018044fe60();
          }
          puStackY_80 = &UNK_18084ab62;
          UnityEngine_Debug__Log((Il2CppObject *)pSVar11);
          (pSVar3->fields)._HasShownFinalisedAllChallengesPopup_k__BackingField = true;
          puStackY_80 = &UNK_18084ab6d;
          pSVar8 = SaveSystem_SaveManager__get_Instance();
          if (pSVar8 == (SaveSystem_SaveManager_o *)0x0) {
DAT_18084ad94:
            puStackY_80 = &UNK_18084ad99;
            /*NullRef*/ THROW();
            return;
          }
          puStackY_80 = &UNK_18084ab80;
          SaveSystem_SaveManager__Save(pSVar8);
          puStackY_80 = &UNK_18084ab8c;
          pWVar12 = (World_UI_GenericPopupUI_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
          if (pWVar12 == (World_UI_GenericPopupUI_o *)0x0) goto DAT_18084ad94;
          puStackY_80 = &UNK_18084abb8;
          World_UI_GenericPopupUI__ShowGenericPopup1Answer
                    (pWVar12,this->_allChallengesFinalisedDescriptionLocKey,
                     this->_acceptLocKey,(System_Action_o *)0x0,false);
        }
      }
    }
  }
  if (cRam0000000184bdf60e == '\0') {
    puStackY_80 = &UNK_18084abcd;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    puStackY_80 = &UNK_18084abd9;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
    puStackY_80 = &UNK_18084abe5;
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    puStackY_80 = &UNK_18084abf1;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    puStackY_80 = &UNK_18084abfd;
    il2cpp_init_metadata();
    cRam0000000184bdf60e = '\x01';
  }
  aiStackX_18[0] = 0;
  aiStackX_20[0] = 0;
  puStackY_80 = &UNK_18084ac19;
  pSVar8 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar8 == (SaveSystem_SaveManager_o *)0x0) ||
     (pSVar3 = (pSVar8->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar3 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
code_r0x00018084ada6:
    puStackY_80 = &UNK_18084adab;
    /*NullRef*/ THROW();
    return;
  }
  if ((pSVar3->fields)._HasShownUnlockedAllAchievementsPopup_k__BackingField == false) {
    if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
      puStackY_80 = &UNK_18084ac4d;
      func_0x00018044fe60();
    }
    puStackY_80 = &UNK_18084ac54;
    bVar6 = DebugGameOptions__get_ForceUnlockEverything();
    if (!bVar6) {
      puStackY_80 = &UNK_18084ac68;
      __this_03 = (Unlockables_Achievements_AchievementsRuntimeManager_o *)
                  Singleton_get_Instance(
                               _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                               );
      if (__this_03 == (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0)
      goto code_r0x00018084ada6;
      puStackY_80 = &UNK_18084ac8c;
      bVar6 = Unlockables_Achievements_AchievementsRuntimeManager__HasFinalisedAllAchievements
                        (__this_03,aiStackX_18,aiStackX_20);
      if (bVar6) {
        puStackY_80 = &UNK_18084ac9e;
        pSVar9 = System_Object__GetType((Il2CppObject *)__this);
        aiStack_48[0] = aiStackX_18[0];
        puStackY_80 = &UNK_18084acbd;
        pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_48);
        puStackY_80 = &UNK_18084acd2;
        pSVar11 = System_String__Format
                            (_Str__Achievement___0___Player_unlocked_all_achievements_with__1_,
                             (Il2CppObject *)pSVar9,pIVar10);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          puStackY_80 = &UNK_18084ace9;
          func_0x00018044fe60();
        }
        puStackY_80 = &UNK_18084acf3;
        UnityEngine_Debug__Log((Il2CppObject *)pSVar11);
        (pSVar3->fields)._HasShownUnlockedAllAchievementsPopup_k__BackingField = true;
        puStackY_80 = &UNK_18084acfe;
        pSVar8 = SaveSystem_SaveManager__get_Instance();
        if (pSVar8 == (SaveSystem_SaveManager_o *)0x0) {
code_r0x00018084ada0:
          puStackY_80 = &UNK_18084ada5;
          /*NullRef*/ THROW();
          return;
        }
        puStackY_80 = &UNK_18084ad11;
        SaveSystem_SaveManager__Save(pSVar8);
        puStackY_80 = &UNK_18084ad1f;
        EIC_Analytics_AllContentFinalisedEvent__Record(aiStackX_20[0]);
        puStackY_80 = &UNK_18084ad2b;
        pWVar12 = (World_UI_GenericPopupUI_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
        if (pWVar12 == (World_UI_GenericPopupUI_o *)0x0) goto code_r0x00018084ada0;
        puStackY_80 = &UNK_18084ad53;
        World_UI_GenericPopupUI__ShowGenericPopup1Answer
                  (pWVar12,this->_allAchievementsUnlockedDescriptionLocKey,
                   this->_acceptLocKey,(System_Action_o *)0x0,false);
      }
    }
  }
  if (*(int *)&(MemoryManager_TypeInfo->_2).field_0x1c == 0) {
    puStackY_80 = &UNK_18084ad67;
    func_0x00018044fe60();
  }
  puStackY_80 = &UNK_18084ad6e;
  MemoryManager__MarkIdealTimeToCollect();
  if (cRam0000000184bddbb3 == '\0') {
    GStack_40.fields._16_8_ = &UNK_1805c6d2e;
    il2cpp_init_metadata(&System_GC_TypeInfo);
    GStack_40.fields._16_8_ = &UNK_1805c6d3a;
    il2cpp_init_metadata(&MemoryManager_TypeInfo);
    cRam0000000184bddbb3 = '\x01';
  }
  if (*(int *)&(MemoryManager_TypeInfo->_2).field_0x1c == 0) {
    GStack_40.fields._16_8_ = &UNK_1805c6d59;
    func_0x00018044fe60(MemoryManager_TypeInfo);
  }
  MemoryManager_TypeInfo->static_fields->__allowAutoGarbageCollection = true;
  GStack_40.fields._16_8_ = &UNK_1805c6d78;
  UnityEngine_Scripting_GarbageCollector__set_GCMode(1);
  if (*(int *)&(System_GC_TypeInfo->_2).field_0x1c == 0) {
    GStack_40.fields._16_8_ = &UNK_1805c6d8d;
    func_0x00018044fe60();
  }
  if (cRam0000000184be873b == '\0') {
    GStack_40.fields._16_8_ = &UNK_182332fb9;
    il2cpp_init_metadata(&System_GC_TypeInfo);
    cRam0000000184be873b = '\x01';
  }
  if (*(int *)&(System_GC_TypeInfo->_2).field_0x1c == 0) {
    GStack_40.fields._16_8_ = &UNK_182332fd5;
    func_0x00018044fe60();
  }
  if (cRam0000000184be873e == '\0') {
    GStack_40.fields._16_8_ = &UNK_182332fea;
    il2cpp_init_metadata(&System_GC_TypeInfo);
    cRam0000000184be873e = '\x01';
  }
  if (*(int *)&(System_GC_TypeInfo->_2).field_0x1c == 0) {
    GStack_40.fields._16_8_ = &UNK_182333006;
    func_0x00018044fe60();
  }
  GStack_40.fields._16_8_ = &UNK_18233300b;
  func_0x0001804752a0();
  GStack_40.fields._16_8_ = &UNK_1804c74ed;
  FUN_1804cfea0(0,0);
  if (_DAT_184bfa5fc == 0) {
    return;
  }
  if (_DAT_184bfa1bc != 0) {
    EnterCriticalSection(0x184e9e760);
  }
  uVar5 = _DAT_184bfa7dc;
  iVar13 = _DAT_184bfa5fc;
  if (_DAT_184bfa7e0 != 0) goto LAB_1804cb449;
  _DAT_184bfa7e0 = 1;
  if (_DAT_184bfa7dc != 0) {
    FUN_180510ff0(auStackY_148,0x184bfa690,(ulonglong)_DAT_184bfa7dc << 3);
    _DAT_184bfa7dc = 0;
    FUN_180510c30(0x184bfa690,0,(ulonglong)uVar5 << 3);
  }
  if (_DAT_184bfa1bc != 0) {
    LeaveCriticalSection(0x184e9e760);
  }
  if (_DAT_184bfa5c8 == 0) {
    iVar13 = 0;
  }
  else {
    (*_DAT_184bfa5f0)();
  }
  if (uVar5 == 0) {
    if (iVar13 != 0) goto LAB_1804cb3fa;
  }
  else {
    FUN_1804c4530(&UNK_18452d9d8,uVar5);
    uVar15 = 0;
    do {
      uVar1 = auStackY_148[uVar15];
      (*_DAT_184bd97b8)(uVar1);
      FUN_1804c6740(uVar1);
      uVar14 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar14;
    } while (uVar14 < uVar5);
LAB_1804cb3fa:
    lVar7 = func_0x0001804f98e0(&UNK_18452d9f8);
    if (lVar7 != 0) {
      (*_DAT_184bd9588)(&UNK_18452da10);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_184bfa1bc != 0) {
    EnterCriticalSection(0x184e9e760);
  }
  _DAT_184bfa7e0 = 0;
LAB_1804cb449:
  if (_DAT_184bfa1bc != 0) {
    LeaveCriticalSection(0x184e9e760);
  }
  return;
}


// RVA 0x84b110


void World_UI_EndResultsScreen_EndResultsScreenUI__Hide
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o)&UStackX_8
               );
  }
  __this_00 = this->_teaserPanelEventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x849e00


void World_UI_EndResultsScreen_EndResultsScreenUI__BTN_ShowProgressButtonClick
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *parent;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  World_WorldGuiManager_o *__this_00;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  World_UI_ProgressScreen_ProgressScreenUI_o *pWVar5;
  AudioManager_o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  longlong lVar6;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_20;
  
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar6 + 0xb8);
  if (__this_00 == (World_WorldGuiManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar2 = this->_progressionFromRun;
  World_WorldGuiManager__HideEndResultsScreens(__this_00);
  pWVar5 = (__this_00->fields)._progressScreenUI;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar5 = (__this_00->fields)._progressScreenUIPrefab;
    parent = (__this_00->fields)._uiCanvasRoot;
    pWVar5 = (World_UI_ProgressScreen_ProgressScreenUI_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)pWVar5,parent,
                        _Method_UnityEngine_Object_Instantiate<ProgressScreenUI>__);
    (__this_00->fields)._progressScreenUI = pWVar5;
    func_0x00018044ee10(&(__this_00->fields)._progressScreenUI,pWVar5);
  }
  pWVar5 = (__this_00->fields)._progressScreenUI;
  if (pWVar5 == (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UStackX_20.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  __this_01 = (AudioManager_o *)
              MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                        (
                        _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                        );
  if (__this_01 != (AudioManager_o *)0x0) {
    AudioManager__MarkEnteredProgressScreen(__this_01);
    (pWVar5->fields)._currentGeneticUnlockStartIndex = 0;
    (pWVar5->fields)._currentChallengeUnlockStartIndex = 0;
    (pWVar5->fields)._progressUnlockedSnapshotComparison = pWVar2;
    func_0x00018044ee10(&(pWVar5->fields)._progressUnlockedSnapshotComparison);
    World_UI_ProgressScreen_ProgressScreenUI__TryGetNextStateWithProgress
              (pWVar5,0,&(pWVar5->fields)._currentScreenState);
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pWVar5);
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_02,true);
      World_UI_ProgressScreen_ProgressScreenUI__SetState
                (pWVar5,(pWVar5->fields)._currentScreenState);
      if ((pWVar5->fields)._uiDefaultInputActions ==
          (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
        lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        if (**(longlong **)(lVar6 + 0xb8) == 0) goto code_r0x00018083b332;
        (pWVar5->fields)._uiDefaultInputActions =
             *(UnityEngine_InputSystem_UIDefaultInputActions_o **)
              (**(longlong **)(lVar6 + 0xb8) + 0x28);
        func_0x00018044ee10(&(pWVar5->fields)._uiDefaultInputActions);
        pUVar1 = (pWVar5->fields)._uiDefaultInputActions;
        if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
        goto code_r0x00018083b332;
        UStackX_20.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)pUVar1);
        UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__SetCallbacks
                  ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o)
                   &UStackX_20,
                   (UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_o *)
                   pWVar5);
      }
      pUVar1 = (pWVar5->fields)._uiDefaultInputActions;
      if (pUVar1 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
        UStackX_20.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)pUVar1);
        UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__Enable
                  ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o)
                   &UStackX_20);
        return;
      }
    }
  }
code_r0x00018083b332:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x849d00


void World_UI_EndResultsScreen_EndResultsScreenUI__BTN_ReplayButtonClicked
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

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
  longlong lVar9;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_18 [4];
  
  if (this->_isDeathScreen != false) {
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if (**(longlong **)(lVar9 + 0xb8) == 0) {
      /*NullRef*/ THROW();
      return;
    }
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20)
    ;
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if ((RuntimeDataManager_o *)**(undefined8 **)(lVar9 + 0xb8) != (RuntimeDataManager_o *)0x0) {
      RuntimeDataManager__GenerateNewRunSeed
                ((RuntimeDataManager_o *)**(undefined8 **)(lVar9 + 0xb8));
      MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
                (5,(MoreMountains_TopDownEngine_Character_o *)0x0);
      lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      if (**(longlong **)(lVar9 + 0xb8) != 0) {
        if (*(char *)(**(longlong **)(lVar9 + 0xb8) + 0x78) != '\0') {
          General_RunIDTracker__MarkRunEnded(4);
        }
        aUStackX_18[0].m_Handle = 0;
        pHVar1 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
        if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(pHVar1);
        }
        pHVar1 = World_WorldEvents_TypeInfo->static_fields->BeforeLevelRestarted;
        if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(pHVar1);
        }
        aUStackX_18[0].m_Handle =
             (int32_t)UnityEngine_SceneManagement_SceneManager__GetActiveScene();
        pSVar7 = UnityEngine_SceneManagement_Scene__get_name
                           ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_18);
        UnityEngine_SceneManagement_SceneManager__LoadScene(pSVar7);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar1 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
  if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(pHVar1);
  }
  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge == 0) {
    GameFlow_GameFlowController_TypeInfo->static_fields->
    _MainMenuStateOverrideRequest_k__BackingField = 3;
  }
  else {
    GameFlow_GameFlowController_TypeInfo->static_fields->
    _MainMenuStateOverrideRequest_k__BackingField = 1;
  }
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


// RVA 0x849bb0


void World_UI_EndResultsScreen_EndResultsScreenUI__BTN_EndlessButtonClicked
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_GameObject_o *obj;
  
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<CataclysmManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if ((World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)
      **(undefined8 **)(lVar2 + 0xb8) !=
      (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)0x0) {
    World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__StartEndlessCataclysm
              ((World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)
               **(undefined8 **)(lVar2 + 0xb8));
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      0,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (obj->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar2,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x849c50


void World_UI_EndResultsScreen_EndResultsScreenUI__BTN_OpenSteamPage
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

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
  
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField != false) {
    return;
  }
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


// RVA 0x849b30


void World_UI_EndResultsScreen_EndResultsScreenUI__BTN_CaptureGif
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_Gyroscope_o *__this_00;
  System_NullReferenceException_o *__this_01;
  undefined8 uVar4;
  System_ArgumentException_o *__this_02;
  System_String_o *pSVar5;
  
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_UI_EndResultsScreen_EndResultsScreenUI_<DoCaptureGif>d__95_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 == (UnityEngine_Gyroscope_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  __this_00[1].monitor = __this;
  func_0x00018044ee10(&__this_00[1].monitor,__this);
  if (__this_00 == (UnityEngine_Gyroscope_o *)0x0) {
    uVar4 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_01 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar4);
    pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_01,pSVar5);
    uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar4);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) {
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,__this_00);
      return;
    }
    uVar4 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar4);
    pSVar5 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_02,pSVar5);
    uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_02,uVar4);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84a280


System_Collections_IEnumerator_o *
World_UI_EndResultsScreen_EndResultsScreenUI__DoCaptureGif
          (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_UI_EndResultsScreen_EndResultsScreenUI_<DoCaptureGif>d__95_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x84c9c0


void World_UI_EndResultsScreen_EndResultsScreenUI__SetupStats
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  uint challenge;
  World_Characters_PlayerCharacter_o *pWVar1;
  EIC_Analytics_TrackRunData_o *__this_00;
  RuntimeDataManager_StaticFields *pRVar2;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_01;
  longlong *plVar3;
  World_TimeManagement_TimeManager_o *__this_02;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar4;
  bool bVar5;
  code *pcVar6;
  double dVar7;
  bool bVar8;
  char cVar9;
  int32_t iVar10;
  int32_t minsIntoRun;
  longlong lVar11;
  UnityEngine_GameObject_o *pUVar12;
  Unlockables_AUnlockableInfoEntry_o *__this_03;
  EIC_Analytics_TrackRunData_o *__this_04;
  System_String_o *pSVar13;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  UnityEngine_Localization_LocalizedString_o *__this_05;
  World_UI_EndResultsScreen_EndScreenStatInfo_o *pWVar14;
  char cVar15;
  float fVar16;
  int32_t aiStackX_18 [2];
  int aiStackX_20 [2];
  int iStack_88;
  int32_t iStack_84;
  int32_t aiStack_80 [2];
  GameFlow_RunData_o GStack_78;
  
  aiStackX_20[0] = 0;
  iStack_88 = 0;
  GStack_78.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_78.fields.Genetic_1 = 0;
  GStack_78.fields.Genetic_2.fields.hasValue = false;
  GStack_78.fields.Genetic_2.fields._1_3_ = 0;
  GStack_78.fields.TutorialStepIndex = 0;
  GStack_78.fields._36_4_ = 0;
  GStack_78.fields.Genetic_2.fields.value = 0;
  GStack_78.fields.Difficulty = 0;
  GStack_78.fields.Challenge = 0;
  GStack_78.fields.ShouldPlayTutorial = false;
  GStack_78.fields._29_3_ = 0;
  aiStackX_18[0] = 0;
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_18044d630(lVar11);
  }
  lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_18044d630(lVar11);
  }
  __this_00 = (EIC_Analytics_TrackRunData_o *)**(undefined8 **)(lVar11 + 0xb8);
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
    lVar11 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    if ((RuntimeDataManager_o *)**(undefined8 **)(lVar11 + 0xb8) == (RuntimeDataManager_o *)0x0)
    goto code_r0x00018084d30b;
    iVar10 = RuntimeDataManager__get_TotalRunsAttempted
                       ((RuntimeDataManager_o *)**(undefined8 **)(lVar11 + 0xb8));
    bVar5 = 1 < iVar10;
  }
  else {
    bVar5 = true;
  }
  pRVar2 = RuntimeDataManager_TypeInfo->static_fields;
  GStack_78.fields._intendedRunSeed = (pRVar2->_runData).fields._intendedRunSeed;
  GStack_78.fields.Genetic_1 = (pRVar2->_runData).fields.Genetic_1;
  GStack_78.fields.Genetic_2.fields.hasValue = (pRVar2->_runData).fields.Genetic_2.fields.hasValue;
  GStack_78.fields.Genetic_2.fields._1_3_ =
       *(undefined3 *)&(pRVar2->_runData).fields.Genetic_2.fields.field_0x1;
  GStack_78.fields._16_8_ = *(undefined8 *)&(pRVar2->_runData).fields.Genetic_2.fields.value;
  GStack_78.fields.Challenge = (pRVar2->_runData).fields.Challenge;
  GStack_78.fields.ShouldPlayTutorial = (pRVar2->_runData).fields.ShouldPlayTutorial;
  GStack_78.fields._29_3_ = *(undefined3 *)&(pRVar2->_runData).fields.field_0x1d;
  GStack_78.fields.TutorialStepIndex = (pRVar2->_runData).fields.TutorialStepIndex;
  GStack_78.fields._36_4_ = *(undefined4 *)&(pRVar2->_runData).fields.field_0x24;
  bVar8 = GameFlow_RunData__get_IsChallenge(&GStack_78);
  pWVar14 = this->_difficultyStatInfo;
  if ((pWVar14 != (World_UI_EndResultsScreen_EndScreenStatInfo_o *)0x0) &&
     (pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pWVar14),
     pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar12,!bVar8);
    pWVar14 = this->_challengeNameStatInfo;
    if ((pWVar14 != (World_UI_EndResultsScreen_EndScreenStatInfo_o *)0x0) &&
       (pUVar12 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pWVar14),
       pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar12,bVar8);
      if (bVar8) {
        challenge = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
        lVar11 = *(longlong *)
                  (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        __this_01 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                    **(undefined8 **)(lVar11 + 0xb8);
        if (__this_01 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0)
        goto code_r0x00018084d30b;
        __this_03 = (Unlockables_AUnlockableInfoEntry_o *)
                    (*(__this_01->klass->vtable)._10_GetData.methodPtr)
                              (__this_01,(ulonglong)challenge);
        iVar10 = Unlockables_Challenges_ChallengeRuntimeManager__GetNumTimesBeatenChallenge
                           (__this_01,challenge);
        if (iVar10 == 1) {
          __this_04 = (EIC_Analytics_TrackRunData_o *)
                      Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__);
          if (__this_04 == (EIC_Analytics_TrackRunData_o *)0x0) goto code_r0x00018084d30b;
          bVar8 = EIC_Analytics_TrackRunData__get_IsAWinningRun(__this_04);
        }
        else {
          bVar8 = false;
        }
        if (__this_03 == (Unlockables_AUnlockableInfoEntry_o *)0x0) goto code_r0x00018084d30b;
        pWVar14 = this->_challengeNameStatInfo;
        pSVar13 = Unlockables_AUnlockableInfoEntry__get_Title(__this_03);
      }
      else {
        if (bVar5) {
          pWVar4 = this->_progressionFromRun;
          if (pWVar4 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
          goto code_r0x00018084d30b;
          cVar15 = (pWVar4->fields)._HasBeatenThisDifficultyForFirstTime_k__BackingField;
        }
        else {
          cVar15 = '\0';
        }
        bVar8 = cVar15 != '\0';
        iVar10 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
        lVar11 = *(longlong *)
                  (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20
                  );
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        plVar3 = (longlong *)**(longlong **)(lVar11 + 0xb8);
        if (((plVar3 == (longlong *)0x0) ||
            (lVar11 = (**(code **)(*plVar3 + 0x1d8))(plVar3,iVar10,*(undefined8 *)(*plVar3 + 0x1e0))
            , lVar11 == 0)) ||
           (*(UnityEngine_Localization_LocalizedString_o **)(lVar11 + 0x38) ==
            (UnityEngine_Localization_LocalizedString_o *)0x0)) goto code_r0x00018084d30b;
        pWVar14 = this->_difficultyStatInfo;
        pSVar13 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                            (*(UnityEngine_Localization_LocalizedString_o **)(lVar11 + 0x38));
      }
      if (pWVar14 != (World_UI_EndResultsScreen_EndScreenStatInfo_o *)0x0) {
        cVar15 = '\0';
        World_UI_EndResultsScreen_EndScreenStatInfo__SetValue
                  (pWVar14,pSVar13,bVar8);
        if (bVar5) {
          pWVar4 = this->_progressionFromRun;
          if (pWVar4 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
          goto code_r0x00018084d30b;
          cVar9 = (pWVar4->fields)._HasRecordHighestPlayerLevelAchieved_k__BackingField;
        }
        else {
          cVar9 = '\0';
        }
        if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
          iVar10 = (*(pWVar1->klass->vtable)._106_get_EvolutionLevel.methodPtr)(pWVar1);
          pSVar13 = StringExtensions__ToStringFast(iVar10);
          pWVar14 = this->_levelStatInfo;
          if (pWVar14 != (World_UI_EndResultsScreen_EndScreenStatInfo_o *)0x0) {
            World_UI_EndResultsScreen_EndScreenStatInfo__SetValue
                      (pWVar14,pSVar13,cVar9 != '\0');
            lVar11 = *(longlong *)
                      (_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_18044d630();
            }
            lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_18044d630();
            }
            __this_02 = (World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar11 + 0xb8);
            bVar8 = RuntimeDataManager__get_IsInEndlessMode();
            if (bVar8) {
              if (bVar5) {
                pWVar4 = this->_progressionFromRun;
                if (pWVar4 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
                goto code_r0x00018084d30b;
                cVar15 = (pWVar4->fields)._HasBeatenEndlessBestTime_k__BackingField;
              }
              else {
                cVar15 = '\0';
              }
              if (__this_02 == (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x00018084d30b;
              iVar10 = (__this_02->fields)._ExtinctionLevel_k__BackingField;
              minsIntoRun = World_TimeManagement_TimeManager__get_SegmentRunTime_CurrentMinute
                                      (__this_02);
              lVar11 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                        + 0x20);
              if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = FUN_18044d630(lVar11);
              }
              lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
              if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = FUN_18044d630(lVar11);
              }
              if (((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)
                   **(undefined8 **)(lVar11 + 0xb8) ==
                   (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)0x0) ||
                 (__this_05 = Unlockables_Difficulties_DifficultiesRuntimeManager__GenerateBestEndlessTimeLocKey
                                        ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)
                                         **(undefined8 **)(lVar11 + 0xb8),iVar10,minsIntoRun),
                 __this_05 == (UnityEngine_Localization_LocalizedString_o *)0x0))
              goto code_r0x00018084d30b;
              pSVar13 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                  (__this_05);
              pWVar14 = this->_timeStatInfo;
              if (pWVar14 == (World_UI_EndResultsScreen_EndScreenStatInfo_o *)0x0)
              goto code_r0x00018084d30b;
            }
            else {
              if (bVar5) {
                pWVar4 = this->_progressionFromRun;
                if (pWVar4 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
                goto code_r0x00018084d30b;
                cVar15 = (pWVar4->fields)._HasRecordFastestTimeAchievedNonEndlessWin_k__BackingField
                ;
              }
              if (__this_02 == (World_TimeManagement_TimeManager_o *)0x0) {
code_r0x00018084d311:
                /*NullRef*/ THROW();
                return;
              }
              iStack_84 = World_TimeManagement_TimeManager__get_SegmentRunTime_CurrentMinute
                                    (__this_02);
              arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38);
              aiStack_80[0] =
                   World_TimeManagement_TimeManager__get_SegmentRunTime_CurrentSecondOfCurrentMinute
                             (__this_02);
              arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_80);
              pSVar13 = System_String__Format(_Str__0_00___1_00_,arg0,arg1);
              pWVar14 = this->_timeStatInfo;
              if (pWVar14 == (World_UI_EndResultsScreen_EndScreenStatInfo_o *)0x0)
              goto code_r0x00018084d311;
            }
            World_UI_EndResultsScreen_EndScreenStatInfo__SetValue
                      (pWVar14,pSVar13,cVar15 != '\0');
            if (bVar5) {
              pWVar4 = this->_progressionFromRun;
              if (pWVar4 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
              goto code_r0x00018084d30b;
              cVar15 = (pWVar4->fields)._HasRecordMostMutagensAchieved_k__BackingField;
            }
            else {
              cVar15 = '\0';
            }
            if (__this_00 != (EIC_Analytics_TrackRunData_o *)0x0) {
              aiStackX_18[0] = (__this_00->fields)._numCollectedMutagenPoints;
              pSVar13 = System_Int32__ToString((int32_t)aiStackX_18);
              pWVar14 = this->_mutagenPointsStatInfo;
              if (pWVar14 != (World_UI_EndResultsScreen_EndScreenStatInfo_o *)0x0) {
                World_UI_EndResultsScreen_EndScreenStatInfo__SetValue
                          (pWVar14,pSVar13,cVar15 != '\0');
                if (bVar5) {
                  pWVar4 = this->_progressionFromRun;
                  if (pWVar4 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
                  goto code_r0x00018084d30b;
                  cVar15 = (pWVar4->fields)._HasRecordMostKills_k__BackingField;
                }
                else {
                  cVar15 = '\0';
                }
                aiStackX_18[0] =
                     EIC_Analytics_TrackRunData__GetTotalNumberOfKills(__this_00);
                pSVar13 = System_Int32__ToString((int32_t)aiStackX_18,_Str_);
                pWVar14 = this->_killsStatInfo;
                if (pWVar14 != (World_UI_EndResultsScreen_EndScreenStatInfo_o *)0x0) {
                  World_UI_EndResultsScreen_EndScreenStatInfo__SetValue
                            (pWVar14,pSVar13,cVar15 != '\0');
                  if (bVar5) {
                    pWVar4 = this->_progressionFromRun;
                    if (pWVar4 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)
                                  0x0) goto code_r0x00018084d30b;
                    cVar15 = (pWVar4->fields)._HasRecordLowestDamageTakenOnWin_k__BackingField;
                  }
                  else {
                    cVar15 = '\0';
                  }
                  fVar16 = EIC_Analytics_TrackRunData__GetTotalDamageDealtToPlayer
                                     (__this_00);
                  dVar7 = (double)func_0x0001804e2e80(SUB84((double)fVar16,0));
                  aiStackX_20[0] = (int)dVar7;
                  pSVar13 = System_Int32__ToString((int32_t)aiStackX_20);
                  pWVar14 = this->_overallDamageTakenStatInfo;
                  if (pWVar14 != (World_UI_EndResultsScreen_EndScreenStatInfo_o *)0x0) {
                    World_UI_EndResultsScreen_EndScreenStatInfo__SetValue
                              (pWVar14,pSVar13,cVar15 != '\0');
                    if (bVar5) {
                      pWVar4 = this->_progressionFromRun;
                      if (pWVar4 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)
                                    0x0) goto code_r0x00018084d30b;
                      cVar15 = (pWVar4->fields).
                               _HasRecordHighestDamageDealtAcrossRun_k__BackingField;
                    }
                    else {
                      cVar15 = '\0';
                    }
                    fVar16 = EIC_Analytics_TrackRunData__GetTotalDamageDealtByPlayer
                                       (__this_00);
                    dVar7 = (double)func_0x0001804e2e80(SUB84((double)fVar16,0));
                    iStack_88 = (int)dVar7;
                    pSVar13 = System_Int32__ToString((int32_t)&iStack_88);
                    pWVar14 = this->_overallDamageDealtStatInfo;
                    if (pWVar14 != (World_UI_EndResultsScreen_EndScreenStatInfo_o *)0x0) {
                      World_UI_EndResultsScreen_EndScreenStatInfo__SetValue
                                (pWVar14,pSVar13,cVar15 != '\0');
                      if (bVar5) {
                        pWVar4 = this->_progressionFromRun;
                        if (pWVar4 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o
                                       *)0x0) goto code_r0x00018084d30b;
                        cVar15 = (pWVar4->fields)._HasRecordMostPOIsFound_k__BackingField;
                      }
                      else {
                        cVar15 = '\0';
                      }
                      aiStackX_18[0] = (__this_00->fields)._numPointOfInterestsInteractedWith;
                      pSVar13 = System_Int32__ToString((int32_t)aiStackX_18);
                      pWVar14 = this->_poisFoundStatInfo;
                      if (pWVar14 != (World_UI_EndResultsScreen_EndScreenStatInfo_o *)0x0) {
                        World_UI_EndResultsScreen_EndScreenStatInfo__SetValue
                                  (pWVar14,pSVar13,cVar15 != '\0');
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
code_r0x00018084d30b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84c6c0


void World_UI_EndResultsScreen_EndResultsScreenUI__SetupPredatorAndPrey
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  EIC_Analytics_TrackRunData_o *sessionTrackingData;
  World_UI_EndResultsScreen_DamageElementPortraitUI_o *pWVar1;
  World_UI_GenericTooltip_o *pWVar2;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  UnityEngine_Localization_LocalizedString_o *locKey;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  longlong lVar6;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *pUVar7;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_01;
  System_String_o *enemyName;
  UnityEngine_Sprite_o *portrait;
  double dVar8;
  int32_t aiStackX_18 [2];
  float afStackX_20 [2];
  int32_t aiStack_48 [2];
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_40;
  UnityEngine_Localization_LocalizedString_o *pUStack_38;
  UnityEngine_Localization_LocalizedString_o *apUStack_30 [3];
  
  apUStack_30[0] = (UnityEngine_Localization_LocalizedString_o *)0x0;
  pUStack_38 = (UnityEngine_Localization_LocalizedString_o *)0x0;
  aiStackX_18[0] = 0;
  aiStack_48[0] = 0;
  afStackX_20[0] = 0.0;
  pWStack_40 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  sessionTrackingData = (EIC_Analytics_TrackRunData_o *)**(undefined8 **)(lVar6 + 0xb8);
  x = (UnityEngine_Object_o *)
      World_UI_EndResultsScreen_EndResultsScreenUI__FetchAssociatedSpriteForBiggestDamageToPlayer
                (__this,sessionTrackingData,apUStack_30,&pUStack_38);
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  pWVar1 = this->_mostDamagedByPortrait;
  if (pWVar1 == (World_UI_EndResultsScreen_DamageElementPortraitUI_o *)0x0)
  goto code_r0x00018084c9ba;
  if (bVar5) {
    World_UI_EndResultsScreen_DamageElementPortraitUI__ShowPortrait
              (pWVar1,(UnityEngine_Sprite_o *)x,apUStack_30[0],pUStack_38);
  }
  else {
    pUVar7 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pWVar1);
    if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018084c9ba;
    UnityEngine_GameObject__SetActive(pUVar7,false);
    pWVar2 = (pWVar1->fields)._tooltip;
    if (pWVar2 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x00018084c9ba;
    (*(pWVar2->klass->vtable)._12_Hide.methodPtr)(pWVar2,(pWVar2->klass->vtable)._12_Hide.method);
  }
  if (sessionTrackingData == (EIC_Analytics_TrackRunData_o *)0x0) goto code_r0x00018084c9ba;
  bVar5 = EIC_Analytics_TrackRunData__IdentifyEnemyTypeMostDamagedByPlayer
                    (sessionTrackingData,aiStackX_18,aiStack_48,afStackX_20,false)
  ;
  if (bVar5) {
    __this_01 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance();
    if (__this_01 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
    goto code_r0x00018084c9ba;
    bVar5 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                      (__this_01,aiStackX_18[0],&pWStack_40);
    fVar4 = afStackX_20[0];
    if (bVar5) {
      if (pWStack_40 != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) {
        __this_00 = (pWStack_40->fields)._playerFacingNameLocKey;
        locKey = this->_mostDamageDealtToEnemyDescriptionLocKey;
        dVar8 = (double)func_0x0001804e2e80((double)fVar4);
        World_UI_EndResultsScreen_EndResultsScreenUI__SetDamageAmountVar
                  (__this,locKey,(int)dVar8);
        if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
          enemyName = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                (__this_00);
          World_UI_EndResultsScreen_EndResultsScreenUI__SetEnemyNameAmountVar
                    (__this,locKey,enemyName);
          if (pWStack_40 != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) {
            portrait = (pWStack_40->fields)._portraitIcon;
            if ((aiStack_48[0] == 2) && ((aiStackX_18[0] - 0x3cU < 2 || (aiStackX_18[0] == 0x3e))))
            {
              portrait = this->_alphaSpineapplePortrait;
            }
            pWVar1 = this->_mostDamagedEnemyPortrait;
            if (pWVar1 != (World_UI_EndResultsScreen_DamageElementPortraitUI_o *)0x0) {
              World_UI_EndResultsScreen_DamageElementPortraitUI__ShowPortrait
                        (pWVar1,portrait,__this_00,locKey);
              return;
            }
          }
        }
      }
      goto code_r0x00018084c9ba;
    }
  }
  pWVar1 = this->_mostDamagedEnemyPortrait;
  if ((pWVar1 != (World_UI_EndResultsScreen_DamageElementPortraitUI_o *)0x0) &&
     (pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pWVar1),
     pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar7,false);
    pWVar2 = (pWVar1->fields)._tooltip;
    if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar2->klass->vtable)._12_Hide.methodPtr)(pWVar2,(pWVar2->klass->vtable)._12_Hide.method);
      return;
    }
  }
code_r0x00018084c9ba:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84a2f0


UnityEngine_Sprite_o *
World_UI_EndResultsScreen_EndResultsScreenUI__FetchAssociatedSpriteForBiggestDamageToPlayer
          (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,
          EIC_Analytics_TrackRunData_o *sessionTrackingData,
          UnityEngine_Localization_LocalizedString_o **tooltipTitle,
          UnityEngine_Localization_LocalizedString_o **tooltipDescription,MethodInfo *method)

{
  byte bVar1;
  Il2CppClass **ppIVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *pUVar6;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_00;
  System_String_o *pSVar7;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  UnityEngine_Sprite_o *pUVar8;
  UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *__this_01;
  UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *__this_02;
  UnityEngine_Localization_LocalizedString_o *pUVar9;
  UnityEngine_Object_o *x;
  int32_t aiStackX_8 [4];
  int32_t aiStackX_18 [2];
  float afStackX_20 [2];
  int32_t aiStack_48 [2];
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_40;
  
  __this_02 = (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *)0x0;
  aiStackX_8[0] = 0;
  aiStackX_18[0] = 0;
  afStackX_20[0] = 0.0;
  pWStack_40 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  *tooltipTitle = (UnityEngine_Localization_LocalizedString_o *)0x0;
  func_0x00018044ee10(tooltipTitle,0);
  *tooltipDescription = (UnityEngine_Localization_LocalizedString_o *)0x0;
  func_0x00018044ee10(tooltipDescription,0);
  switch(this->_highestDamageInstigator) {
  case 1:
    pUVar8 = this->_selfDamageAsOwnPredatorPortrait;
    *tooltipTitle = this->_mostDamagedBySelfTitleLocKey;
    func_0x00018044ee10(tooltipTitle);
    *tooltipDescription = this->_mostDamagedBySelfDescriptionLocKey;
    func_0x00018044ee10(tooltipDescription);
    pUVar9 = *tooltipDescription;
    iVar5 = FUN_1805baac0(this->_highestDamageReceived,0);
    if (cRam0000000184bdf613 == '\0') {
      il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo);
      il2cpp_init_metadata(&
                    Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                   );
      il2cpp_init_metadata(&Str_DamageAmount);
      cRam0000000184bdf613 = '\x01';
    }
    if ((pUVar9 == (UnityEngine_Localization_LocalizedString_o *)0x0) ||
       (pUVar6 = (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *)
                 UnityEngine_Localization_LocalizedString__get_Item
                           (pUVar9,_Str_DamageAmount),
       pUVar6 == (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *)0x0))
    goto code_r0x00018084a91c;
    bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->_2).
            naturalAligment;
    if (((((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)pUVar6->klass)->
         _2).naturalAligment < bVar1) ||
       (ppIVar2 = (((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)
                   pUVar6->klass)->_2).typeHierarchy,
       ppIVar2[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)
       ) goto code_r0x00018084a91c;
    if (ppIVar2[(ulonglong)
                (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->_2).
                naturalAligment - 1] ==
        (Il2CppClass *)UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
       ) {
      __this_02 = pUVar6;
    }
    goto code_r0x00018084a49c;
  case 2:
    pUVar8 = this->_mushroomDamageAsOwnPredatorPortrait;
    *tooltipTitle = this->_mostDamagedByMushroomsTitleLocKey;
    func_0x00018044ee10(tooltipTitle);
    pUVar9 = this->_mostDamagedByMushroomsDescriptionLocKey;
    break;
  case 3:
    pUVar8 = this->_terrainDamageSandPredatorPortrait;
    *tooltipTitle = this->_mostDamagedByHeatTitleLocKey;
    func_0x00018044ee10(tooltipTitle);
    pUVar9 = this->_mostDamagedByHeatDescriptionLocKey;
    break;
  case 4:
    pUVar8 = this->_terrainDamageSnowPredatorPortrait;
    *tooltipTitle = this->_mostDamagedByColdTitleLocKey;
    func_0x00018044ee10(tooltipTitle);
    pUVar9 = this->_mostDamagedByColdDescriptionLocKey;
    break;
  case 5:
    if (sessionTrackingData != (EIC_Analytics_TrackRunData_o *)0x0) {
      bVar4 = EIC_Analytics_TrackRunData__IdentifyEnemyTypeWhichDamagedPlayerTheMost
                        (sessionTrackingData,aiStackX_8,aiStackX_18,afStackX_20);
      if (!bVar4) {
        return (UnityEngine_Sprite_o *)0x0;
      }
      __this_00 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance();
      if (__this_00 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
        bVar4 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                          (__this_00,aiStackX_8[0],&pWStack_40);
        if (!bVar4) {
          return (UnityEngine_Sprite_o *)0x0;
        }
        if (pWStack_40 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) {
          return (UnityEngine_Sprite_o *)0x0;
        }
        x = (UnityEngine_Object_o *)(pWStack_40->fields)._portraitIcon;
        if ((aiStackX_18[0] == 2) && ((aiStackX_8[0] - 0x3cU < 2 || (aiStackX_8[0] == 0x3e)))) {
          x = (UnityEngine_Object_o *)this->_alphaSpineapplePortrait;
        }
        *tooltipTitle = (pWStack_40->fields)._playerFacingNameLocKey;
        func_0x00018044ee10(tooltipTitle);
        *tooltipDescription = this->_mostDamagedByEnemyDescriptionLocKey;
        func_0x00018044ee10(tooltipDescription);
        pUVar9 = *tooltipDescription;
        iVar5 = FUN_1805baac0(this->_highestDamageReceived,0);
        if (cRam0000000184bdf613 == '\0') {
          il2cpp_init_metadata(&
                        UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
                       );
          il2cpp_init_metadata(&
                        Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                       );
          il2cpp_init_metadata(&Str_DamageAmount);
          cRam0000000184bdf613 = '\x01';
        }
        if ((pUVar9 != (UnityEngine_Localization_LocalizedString_o *)0x0) &&
           (pUVar6 = (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *)
                     UnityEngine_Localization_LocalizedString__get_Item
                               (pUVar9,_Str_DamageAmount),
           pUVar6 != (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *)0x0
           )) {
          bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->_2
                  ).naturalAligment;
          if ((bVar1 <= (((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)
                         pUVar6->klass)->_2).naturalAligment) &&
             (ppIVar2 = (((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)
                         pUVar6->klass)->_2).typeHierarchy,
             ppIVar2[(ulonglong)bVar1 - 1] ==
             (Il2CppClass *)
             UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)) {
            __this_01 = __this_02;
            if (ppIVar2[(ulonglong)
                        (
                        UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
                        ->_2).naturalAligment - 1] ==
                (Il2CppClass *)
                UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo) {
              __this_01 = pUVar6;
            }
            UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>__set_Value
                      (__this_01,iVar5,
                       _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                      );
            if (*tooltipTitle != (UnityEngine_Localization_LocalizedString_o *)0x0) {
              pUVar9 = *tooltipDescription;
              pSVar7 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                 (*tooltipTitle);
              if (cRam0000000184bdf614 == '\0') {
                il2cpp_init_metadata(&
                              UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo
                             );
                il2cpp_init_metadata(&
                              Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<string>_set_Value__
                             );
                il2cpp_init_metadata(&Str_EnemyName);
                cRam0000000184bdf614 = '\x01';
              }
              if ((pUVar9 != (UnityEngine_Localization_LocalizedString_o *)0x0) &&
                 (pUVar6 = (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o
                            *)UnityEngine_Localization_LocalizedString__get_Item
                                        (pUVar9,_Str_EnemyName),
                 pUVar6 != (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o
                            *)0x0)) {
                bVar1 = (
                        UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo
                        ->_2).naturalAligment;
                if ((bVar1 <= (((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c
                                 *)pUVar6->klass)->_2).naturalAligment) &&
                   (ppIVar2 = (((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c
                                 *)pUVar6->klass)->_2).typeHierarchy,
                   ppIVar2[(ulonglong)bVar1 - 1] ==
                   (Il2CppClass *)
                   UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo)
                   ) {
                  if (ppIVar2[(ulonglong)
                              (
                              UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo
                              ->_2).naturalAligment - 1] ==
                      (Il2CppClass *)
                      UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo
                     ) {
                    __this_02 = pUVar6;
                  }
                  UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<object>__set_ValueUXML
                            ((UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_T__o
                              *)__this_02,(Il2CppObject *)pSVar7,
                             _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<string>_set_Value__
                            );
                  bVar4 = UnityEngine_Object__op_Equality
                                    (x,(UnityEngine_Object_o *)0x0);
                  if (bVar4) {
                    arg0 = System_Object__GetType((Il2CppObject *)__this);
                    aiStack_48[0] = aiStackX_8[0];
                    arg1 = (Il2CppObject *)
                           func_0x00018044ede0(World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                               aiStack_48);
                    pSVar7 = System_String__Format
                                       (_Str___0___Missing_Portrait_icon_for__1_,
                                        (Il2CppObject *)arg0,arg1);
                    UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
                    return (UnityEngine_Sprite_o *)x;
                  }
                  return (UnityEngine_Sprite_o *)x;
                }
              }
            }
          }
        }
      }
    }
    goto code_r0x00018084a91c;
  case 6:
    pUVar8 = this->_cataclysmDamageAsPredatorPortrait;
    *tooltipTitle = this->_mostDamagedByCataclysmTitleLocKey;
    func_0x00018044ee10(tooltipTitle);
    pUVar9 = this->_mostDamagedByCataclysmDescriptionLocKey;
    break;
  default:
    return (UnityEngine_Sprite_o *)0x0;
  }
  *tooltipDescription = pUVar9;
  func_0x00018044ee10(tooltipDescription);
  pUVar9 = *tooltipDescription;
  iVar5 = FUN_1805baac0(this->_highestDamageReceived,0);
  if (cRam0000000184bdf613 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                 );
    il2cpp_init_metadata(&Str_DamageAmount);
    cRam0000000184bdf613 = '\x01';
  }
  if ((pUVar9 != (UnityEngine_Localization_LocalizedString_o *)0x0) &&
     (pUVar6 = (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *)
               UnityEngine_Localization_LocalizedString__get_Item
                         (pUVar9,_Str_DamageAmount),
     pUVar6 != (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *)0x0)) {
    bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->_2).
            naturalAligment;
    if ((bVar1 <= (((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)
                   pUVar6->klass)->_2).naturalAligment) &&
       ((((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)pUVar6->klass)->_2
        ).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
       )) {
      if ((((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)pUVar6->klass)->
          _2).typeHierarchy
          [(ulonglong)
           (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->_2).
           naturalAligment - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo) {
        __this_02 = pUVar6;
      }
code_r0x00018084a49c:
      UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>__set_Value
                (__this_02,iVar5,
                 _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                );
      return pUVar8;
    }
  }
code_r0x00018084a91c:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar8 = (UnityEngine_Sprite_o *)(*pcVar3)();
  return pUVar8;
}


// RVA 0x84adb0


int32_t World_UI_EndResultsScreen_EndResultsScreenUI__GetHighestDamageInstigator
                  (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,
                  EIC_Analytics_TrackRunData_o *sessionTrackingData,float *damage,MethodInfo *method
                  )

{
  float fVar1;
  float fVar2;
  longlong *plVar3;
  code *pcVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  int32_t iVar8;
  longlong lVar9;
  EIC_Analytics_TrackRunData_o *__this_00;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float afStackX_10 [2];
  float fStack_78;
  int32_t aiStack_74 [3];
  System_String_o *apSStack_68 [10];
  
  apSStack_68[0] = (System_String_o *)0x0;
  afStackX_10[0] = 0.0;
  aiStack_74[1] = 0;
  aiStack_74[0] = 0;
  fStack_78 = 0.0;
  if (sessionTrackingData == (EIC_Analytics_TrackRunData_o *)0x0) goto code_r0x00018084b0fd;
  iVar10 = 0;
  fVar11 = 0.0;
  bVar5 = EIC_Analytics_TrackRunData__TryGetBiggestSelfDamage
                    (sessionTrackingData,apSStack_68,afStackX_10);
  if (bVar5) {
    fVar13 = afStackX_10[0] + 0.0;
    iVar10 = 0;
    if (0.0 < afStackX_10[0]) {
      bVar6 = func_0x000182133030(apSStack_68[0],_Str_Mushrooms,0);
      iVar10 = bVar6 + 1;
      fVar11 = afStackX_10[0];
    }
  }
  else {
    fVar13 = 0.0;
  }
  fVar1 = (sessionTrackingData->fields)._terrainDamageSand;
  if (fVar11 < fVar1) {
    iVar10 = 3;
    fVar11 = fVar1;
  }
  fVar2 = (sessionTrackingData->fields)._terrainDamageSnow;
  if (fVar11 < fVar2) {
    iVar10 = 4;
    fVar11 = fVar2;
  }
  fVar12 = (sessionTrackingData->fields)._cataclysmDamage;
  if (fVar11 < fVar12) {
    iVar10 = 6;
    fVar11 = fVar12;
  }
  fVar12 = fVar12 + fVar2 + fVar1 + fVar13;
  bVar5 = EIC_Analytics_TrackRunData__IdentifyEnemyTypeWhichDamagedPlayerTheMost
                    (sessionTrackingData,aiStack_74 + 1,aiStack_74,&fStack_78);
  if ((!bVar5) || (fVar12 = fStack_78 + fVar12, fStack_78 <= fVar11)) {
    if (iVar10 == 1) {
      lVar9 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      plVar3 = (longlong *)**(longlong **)(lVar9 + 0xb8);
      if (plVar3 == (longlong *)0x0) goto code_r0x00018084b0fd;
      (**(code **)(*plVar3 + 0x1f8))(plVar3,0x13c,1,0,*(undefined8 *)(*plVar3 + 0x200));
    }
  }
  else {
    iVar10 = 5;
    fVar11 = fStack_78;
  }
  if (fVar12 <= 0.0) {
    if (this->_isDeathScreen == false) {
      lVar9 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      plVar3 = (longlong *)**(longlong **)(lVar9 + 0xb8);
      if (plVar3 == (longlong *)0x0) {
code_r0x00018084b0fd:
        /*NullRef*/ THROW();
        return iVar8;
      }
      (**(code **)(*plVar3 + 0x1f8))(plVar3,0x392,1,0,*(undefined8 *)(*plVar3 + 0x200));
      cVar7 = (**(code **)(*plVar3 + 0x1e8))(plVar3,0x3b0,*(undefined8 *)(*plVar3 + 0x1f0));
      if (cVar7 == '\0') {
        __this_00 = (EIC_Analytics_TrackRunData_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__);
        if (__this_00 == (EIC_Analytics_TrackRunData_o *)0x0) goto code_r0x00018084b0fd;
        fVar13 = EIC_Analytics_TrackRunData__GetTotalDamageDealtByPlayer
                           (__this_00);
        if (fVar13 <= 0.0) {
          (**(code **)(*plVar3 + 0x1f8))(plVar3,0x3b0,1,0,*(undefined8 *)(*plVar3 + 0x200));
        }
      }
    }
  }
  *damage = fVar11;
  return iVar10;
}


// RVA 0x84e4b0


void World_UI_EndResultsScreen_EndResultsScreenUI__UnlockImperviousAchievement
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  plVar1 = (longlong *)**(longlong **)(lVar3 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x1f8))(plVar1,0x13c,1,0,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84e390


void World_UI_EndResultsScreen_EndResultsScreenUI__TryUnlockDamageAchievements
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  EIC_Analytics_TrackRunData_o *__this_00;
  float fVar5;
  
  if (this->_isDeathScreen == false) {
    lVar4 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    plVar1 = (longlong *)**(longlong **)(lVar4 + 0xb8);
    if (plVar1 == (longlong *)0x0) {
code_r0x00018084e4a9:
      /*NullRef*/ THROW();
      return;
    }
    (**(code **)(*plVar1 + 0x1f8))(plVar1,0x392,1,0,*(undefined8 *)(*plVar1 + 0x200));
    cVar3 = (**(code **)(*plVar1 + 0x1e8))(plVar1,0x3b0,*(undefined8 *)(*plVar1 + 0x1f0));
    if (cVar3 == '\0') {
      __this_00 = (EIC_Analytics_TrackRunData_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__);
      if (__this_00 == (EIC_Analytics_TrackRunData_o *)0x0) goto code_r0x00018084e4a9;
      fVar5 = EIC_Analytics_TrackRunData__GetTotalDamageDealtByPlayer(__this_00);
      if (fVar5 <= 0.0) {
        (**(code **)(*plVar1 + 0x1f8))(plVar1,0x3b0,1,0,*(undefined8 *)(*plVar1 + 0x200));
      }
    }
  }
  return;
}


// RVA 0x84be20


void World_UI_EndResultsScreen_EndResultsScreenUI__SetupDeathSpecificInfo
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  World_Characters_IAttackableEntity_c *pWVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Il2CppClass *pIVar6;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar7;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  ContextualDeathTips_ContextualDeathTipEntry_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar8;
  World_UI_EndResultsScreen_ImportantDeathTipIcon_o *__this_02;
  code *pcVar9;
  World_Characters_IAttackableEntity_o *pWVar10;
  ushort uVar21;
  ushort uVar22;
  bool bVar11;
  char cVar12;
  int iVar13;
  UnityEngine_Object_o *x;
  Il2CppObject *__this_03;
  VirtualInvokeData *pVVar14;
  UnityEngine_GameObject_o *pUVar15;
  Twitch_EnemyNameAssigner_o *__this_04;
  System_String_o *pSVar16;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_05;
  System_Type_o *pSVar17;
  undefined8 *puVar18;
  System_String_array *values;
  longlong lVar19;
  UnityEngine_Localization_LocalizedString_o *pUVar20;
  World_Characters_IAttackableEntity_o *pWStackX_18;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_20;
  System_Enum_o SStack_48;
  undefined4 uStack_38;
  System_Enum_o SStack_30;
  int iStack_20;
  
  if (cRam0000000184bdf60a == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_get_BestDeathTipInfo__
                 );
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_get_CurrentBestRelevance__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ContextualDeathManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GridCellTrackable__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&World_UI_CompleteTextWithButtonPromptSprite_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetype_TypeInfo);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInChildren<EnemyNameAssigner>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<IKilledByTextProvider>__);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IKilledByTextProvider_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&string___TypeInfo);
    il2cpp_init_metadata(&Str_Yourself);
    il2cpp_init_metadata(&Str_Name);
    il2cpp_init_metadata(&Str_Snow);
    il2cpp_init_metadata(&Str__EndResultsScreenUI__Killed_by__);
    il2cpp_init_metadata(&Str_Sand);
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str__Unknown_);
    il2cpp_init_metadata(&Str___);
    cRam0000000184bdf60a = '\x01';
  }
  pWStackX_18 = (World_Characters_IAttackableEntity_o *)0x0;
  pWStackX_20 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) ||
     (pMVar3 = (pWVar2->fields).super.super.CharacterHealth,
     pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto code_r0x00018084c69c;
  x = (UnityEngine_Object_o *)(*(pMVar3->klass->vtable)._8_get_LastDamageInstigator.methodPtr)();
  pSVar16 = _Str__Unknown_;
  bVar11 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar11) {
    pWVar7 = (pWVar2->fields).super._gridCellTrackable;
    if (pWVar7 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) goto code_r0x00018084c69c;
    iVar13 = (pWVar7->fields)._CurrentTerrainType_k__BackingField;
    if (iVar13 == 2) {
      pUVar20 = this->_consumedByHeatLocKey;
      pSVar16 = _Str_Sand;
    }
    else {
      if (iVar13 != 4) goto code_r0x00018084c403;
      pUVar20 = this->_consumedByColdLocKey;
      pSVar16 = _Str_Snow;
    }
  }
  else {
    if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018084c69c;
    __this_03 = UnityEngine_GameObject__GetComponentInParent<object>
                          ((UnityEngine_GameObject_o *)x,
                           _Method_UnityEngine_GameObject_GetComponentInParent<IKilledByTextProvider>__
                          );
    if (__this_03 == (Il2CppObject *)0x0) {
      bVar11 = GameObjectExtensions__TryGetIAttackableEntity
                         ((UnityEngine_GameObject_o *)x,&pWStackX_18);
      pWVar10 = pWStackX_18;
      if (bVar11) {
        if (pWStackX_18 == (World_Characters_IAttackableEntity_o *)0x0) goto code_r0x00018084c69c;
        pWVar4 = pWStackX_18->klass;
        uVar22._0_1_ = (pWVar4->_2).rank;
        uVar22._1_1_ = (pWVar4->_2).minimumAlignment;
        if (uVar22 != 0) {
          pIVar5 = (pWVar4->_1).interfaceOffsets;
          uVar21 = 0;
          do {
            if (pIVar5[uVar21].interfaceType ==
                (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo) {
              pVVar14 = pWVar4->vtable + (pIVar5[uVar21].offset + 3);
              goto code_r0x00018084c0f9;
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 < uVar22);
        }
        pVVar14 = (VirtualInvokeData *)
                  FUN_18044cf50(pWStackX_18,World_Characters_IAttackableEntity_TypeInfo);
code_r0x00018084c0f9:
        cVar12 = (*pVVar14->methodPtr)(pWVar10,pVVar14->method);
        pWVar10 = pWStackX_18;
        if (cVar12 == '\0') {
          if (pWStackX_18 == (World_Characters_IAttackableEntity_o *)0x0) goto code_r0x00018084c69c;
          pWVar4 = pWStackX_18->klass;
          uVar1._0_1_ = (pWVar4->_2).rank;
          uVar1._1_1_ = (pWVar4->_2).minimumAlignment;
          if (uVar1 != 0) {
            pIVar5 = (pWVar4->_1).interfaceOffsets;
            uVar21 = 0;
            do {
              if (pIVar5[uVar21].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
                pVVar14 = pWVar4->vtable + (pIVar5[uVar21].offset + 1);
                goto code_r0x00018084c169;
              }
              uVar21 = uVar21 + 1;
            } while (uVar21 < uVar1);
          }
          pVVar14 = (VirtualInvokeData *)FUN_18044cf50(pWStackX_18,IMonoBehaviour_TypeInfo,1);
code_r0x00018084c169:
          pUVar15 = (UnityEngine_GameObject_o *)(*pVVar14->methodPtr)(pWVar10,pVVar14->method);
          if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018084c69c;
          __this_04 = (Twitch_EnemyNameAssigner_o *)
                      UnityEngine_GameObject__GetComponentInChildren<object>
                                (pUVar15,true,
                                 _Method_UnityEngine_GameObject_GetComponentInChildren<EnemyNameAssigner>__
                                );
          bVar11 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)__this_04,(UnityEngine_Object_o *)0x0);
          if (bVar11) {
            if (__this_04 == (Twitch_EnemyNameAssigner_o *)0x0) goto code_r0x00018084c69c;
            if ((__this_04->fields)._IsNamed_k__BackingField != false) {
              pUVar20 = this->_namedEnemyLocKey;
              pSVar16 = Twitch_EnemyNameAssigner__get_Name(__this_04);
              LocalizedStringExt__SetVariable(pUVar20,_Str_Name,pSVar16);
              if (pWStackX_18 == (World_Characters_IAttackableEntity_o *)0x0) {
                /*NullRef*/ THROW();
                return;
              }
              pUVar20 = this->_namedEnemyLocKey;
              uStack_38 = FUN_180003600(9);
              SStack_48.klass = (System_Enum_c *)World_Characters_Enemies_EEnemyArchetype_TypeInfo;
              SStack_48.monitor = (void *)0xffffffffffffffff;
              pSVar16 = System_Enum__ToString(&SStack_48);
              goto code_r0x00018084c42a;
            }
          }
          if (pWStackX_18 == (World_Characters_IAttackableEntity_o *)0x0) goto code_r0x00018084c69c;
          iVar13 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo);
          if (iVar13 != 0) {
            __this_05 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                  ();
            if (__this_05 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
            goto code_r0x00018084c69c;
            bVar11 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                               (__this_05,iVar13,&pWStackX_20);
            if (bVar11) {
              if (pWStackX_20 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) {
                /*NullRef*/ THROW();
                return;
              }
              pUVar20 = (pWStackX_20->fields)._playerFacingNameLocKey;
              SStack_30.klass = (System_Enum_c *)World_Characters_Enemies_EEnemyArchetype_TypeInfo;
              SStack_30.monitor = (void *)0xffffffffffffffff;
              iStack_20 = iVar13;
              pSVar16 = System_Enum__ToString(&SStack_30);
              goto code_r0x00018084c42a;
            }
          }
          pUVar20 = this->_consumedBySelfLocKey;
          pSVar16 = _Str_Yourself;
        }
        else {
          pUVar20 = this->_consumedBySelfLocKey;
          pSVar16 = _Str_Yourself;
        }
      }
      else {
code_r0x00018084c403:
        pUVar20 = this->_mysteryLocKey;
      }
    }
    else {
      pSVar17 = System_Object__GetType(__this_03);
      if (pSVar17 == (System_Type_o *)0x0) goto code_r0x00018084c69c;
      pSVar16 = (System_String_o *)
                (*(pSVar17->klass->vtable)._8_unknown.methodPtr)
                          (pSVar17,(pSVar17->klass->vtable)._8_unknown.method);
      pIVar6 = __this_03->klass;
      uVar21._0_1_ = (pIVar6->_2).rank;
      uVar21._1_1_ = (pIVar6->_2).minimumAlignment;
      if (uVar21 != 0) {
        pIVar5 = (pIVar6->_1).interfaceOffsets;
        uVar22 = 0;
        do {
          if (pIVar5[uVar22].interfaceType ==
              (Il2CppClass *)World_Characters_IKilledByTextProvider_TypeInfo) {
            pUVar20 = (UnityEngine_Localization_LocalizedString_o *)
                      (*pIVar6->vtable[pIVar5[uVar22].offset].methodPtr)
                                (__this_03,pIVar6->vtable[pIVar5[uVar22].offset].method);
            goto code_r0x00018084c42a;
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 < uVar21);
      }
      puVar18 = (undefined8 *)
                FUN_18044cf50(__this_03,World_Characters_IKilledByTextProvider_TypeInfo);
      pUVar20 = (UnityEngine_Localization_LocalizedString_o *)
                (*(code *)*puVar18)(__this_03,puVar18[1]);
    }
  }
code_r0x00018084c42a:
  __this_00 = this->_consumedByLocHandler;
  if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (__this_00,pUVar20);
    values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
    if (values != (System_String_array *)0x0) {
      if ((int)values->max_length != 0) {
        values->m_Items[0] = _Str__EndResultsScreenUI__Killed_by__;
        func_0x00018044ee10(values->m_Items);
        if (1 < (uint)values->max_length) {
          values->m_Items[1] = pSVar16;
          func_0x00018044ee10(values->m_Items + 1,pSVar16);
          if (2 < (uint)values->max_length) {
            values->m_Items[2] = _Str___;
            func_0x00018044ee10(values->m_Items + 2);
            if (pUVar20 == (UnityEngine_Localization_LocalizedString_o *)0x0)
            goto code_r0x00018084c69c;
            pSVar16 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                (pUVar20);
            if (3 < (uint)values->max_length) {
              values->m_Items[3] = pSVar16;
              func_0x00018044ee10(values->m_Items + 3,pSVar16);
              if (4 < (uint)values->max_length) {
                values->m_Items[4] = _Str__;
                func_0x00018044ee10(values->m_Items + 4);
                pSVar16 = System_String__Concat(values);
                UnityEngine_Debug__Log((Il2CppObject *)pSVar16);
                lVar19 = *(longlong *)
                          (_Method_AMonoBehaviourSingleton<ContextualDeathManager>_get_Instance__ +
                          0x20);
                if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
                  lVar19 = FUN_18044d630(lVar19);
                }
                lVar19 = *(longlong *)(*(longlong *)(lVar19 + 0xc0) + 0x10);
                if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
                  lVar19 = FUN_18044d630(lVar19);
                }
                lVar19 = **(longlong **)(lVar19 + 0xb8);
                if (lVar19 != 0) {
                  __this_01 = *(ContextualDeathTips_ContextualDeathTipEntry_o **)(lVar19 + 0x48);
                  if (__this_01 != (ContextualDeathTips_ContextualDeathTipEntry_o *)0x0) {
                    pUVar20 = ContextualDeathTips_ContextualDeathTipEntry__GetDescriptionLocKeyForDevice
                                        (__this_01,
                                         World_UI_GameInput_TypeInfo->static_fields->__activeDevice);
                    if (*(int *)&(World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->_2).
                                 field_0x1c == 0) {
                      func_0x00018044fe60();
                    }
                    World_UI_CompleteTextWithButtonPromptSprite__ReadAndReplaceBinding
                              (pUVar20);
                    pTVar8 = this->_contextualDeathTipText;
                    if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018084c69c;
                    (*(pTVar8->klass->vtable)._66_set_text.methodPtr)();
                  }
                  pTVar8 = this->_contextualDeathTipText;
                  if (pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    pUVar15 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pTVar8);
                    if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive
                                (pUVar15,__this_01 !=
                                         (ContextualDeathTips_ContextualDeathTipEntry_o *)0x0);
                      if (__this_01 == (ContextualDeathTips_ContextualDeathTipEntry_o *)0x0) {
                        bVar11 = false;
                      }
                      else {
                        bVar11 = 2 < *(int *)(lVar19 + 0x30);
                      }
                      __this_02 = this->_importantCDTIcon;
                      if (__this_02 != (World_UI_EndResultsScreen_ImportantDeathTipIcon_o *)0x0) {
                        pUVar15 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)__this_02)
                        ;
                        if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive(pUVar15,bVar11);
                          return;
                        }
                      }
                    }
                  }
                }
                goto code_r0x00018084c69c;
              }
            }
          }
        }
      }
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
code_r0x00018084c69c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84d320


void World_UI_EndResultsScreen_EndResultsScreenUI__SetupWinSpecificInfo
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,bool isPersonalBestEndless,
               MethodInfo *method)

{
  int iVar1;
  RuntimeDataManager_StaticFields *pRVar2;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar3;
  System_Collections_Generic_List_AchievementProgressComparison__o *__this_00;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_01;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  int32_t iVar9;
  World_TimeManagement_TimeManager_o *__this_02;
  longlong lVar10;
  SaveSystem_SaveManager_o *pSVar11;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Localization_LocalizedString_o *value;
  int iVar12;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_58;
  GameFlow_RunData_o GStack_48;
  
  if (cRam0000000184bdf60b == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Config_TypeInfo);
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Difficulties_EDifficultyExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AchievementProgressComparison>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AchievementProgressComparison>_get_Item__)
    ;
    cRam0000000184bdf60b = '\x01';
  }
  GStack_48.fields.TutorialStepIndex = 0;
  GStack_48.fields._36_4_ = 0;
  GStack_48.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_48.fields.Genetic_1 = 0;
  GStack_48.fields.Genetic_2.fields.hasValue = false;
  GStack_48.fields.Genetic_2.fields._1_3_ = 0;
  GStack_48.fields.Genetic_2.fields.value = 0;
  GStack_48.fields.Difficulty = 0;
  GStack_48.fields.Challenge = 0;
  GStack_48.fields.ShouldPlayTutorial = false;
  GStack_48.fields._29_3_ = 0;
  iVar1 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  iVar12 = Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty;
  pRVar2 = RuntimeDataManager_TypeInfo->static_fields;
  GStack_48.fields._intendedRunSeed = (pRVar2->_runData).fields._intendedRunSeed;
  GStack_48.fields.Genetic_1 = (pRVar2->_runData).fields.Genetic_1;
  GStack_48.fields.Genetic_2.fields.hasValue = (pRVar2->_runData).fields.Genetic_2.fields.hasValue;
  GStack_48.fields.Genetic_2.fields._1_3_ =
       *(undefined3 *)&(pRVar2->_runData).fields.Genetic_2.fields.field_0x1;
  GStack_48.fields._16_8_ = *(undefined8 *)&(pRVar2->_runData).fields.Genetic_2.fields.value;
  GStack_48.fields.Challenge = (pRVar2->_runData).fields.Challenge;
  GStack_48.fields.ShouldPlayTutorial = (pRVar2->_runData).fields.ShouldPlayTutorial;
  GStack_48.fields._29_3_ = *(undefined3 *)&(pRVar2->_runData).fields.field_0x1d;
  GStack_48.fields.TutorialStepIndex = (pRVar2->_runData).fields.TutorialStepIndex;
  GStack_48.fields._36_4_ = *(undefined4 *)&(pRVar2->_runData).fields.field_0x24;
  bVar7 = GameFlow_RunData__get_IsChallenge(&GStack_48);
  if (bVar7) {
    pWVar3 = this->_progressionFromRun;
    if (pWVar3 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
    goto code_r0x00018084d81d;
    __this_00 = (pWVar3->fields).AchievementsProgress;
    bVar7 = false;
    iVar12 = 0;
    if (__this_00 == (System_Collections_Generic_List_AchievementProgressComparison__o *)0x0)
    goto code_r0x00018084d81d;
    for (; iVar12 < (__this_00->fields)._size; iVar12 = iVar12 + 1) {
      System_Collections_Generic_List<DataPoint<object>>__get_Item
                (&UStack_58,
                 (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)__this_00,
                 iVar12,
                 _Method_System_Collections_Generic_List<AchievementProgressComparison>_get_Item__);
      if (((int)UStack_58.fields.displayName == 900) &&
         (UStack_58.fields.action._4_4_ <= (int)UStack_58.fields.action)) {
        bVar7 = true;
      }
    }
    lVar10 = 0x88;
    if (!bVar7) {
      lVar10 = 0x80;
    }
code_r0x00018084d55c:
    value = *(UnityEngine_Localization_LocalizedString_o **)((longlong)&__this->klass + lVar10);
  }
  else if (iVar1 == 0) {
    value = this->_explorationModeWinLocKey;
  }
  else {
    __this_02 = (World_TimeManagement_TimeManager_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    if (__this_02 == (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x00018084d81d;
    bVar7 = World_TimeManagement_TimeManager__get_IsInEndlessMode(__this_02);
    if (!bVar7) {
      lVar10 = 0x78;
      if (iVar1 != iVar12) {
        lVar10 = 0x70;
      }
      goto code_r0x00018084d55c;
    }
    lVar10 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    if (lVar10 == 0) goto code_r0x00018084d81d;
    if (*(char *)(lVar10 + 0x4c) == '\0') {
      value = this->_readyForNextEndlessLocKey;
    }
    else {
      value = (&this->_endEndlessPersonalBestLocKey)[!isPersonalBestEndless];
    }
  }
  __this_01 = this->_winInfoLocHandler;
  if (__this_01 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018084d81d;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (__this_01,value);
  this->_endlessTooltipTitleLocKey = this->_endlessNotUnlockedTitleLocKey;
  bVar7 = false;
  func_0x00018044ee10(&this->_endlessTooltipTitleLocKey);
  this->_endlessDescriptionLocKey = this->_endlessNotUnlockedDescriptionLocKey
  ;
  func_0x00018044ee10(&this->_endlessDescriptionLocKey);
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
    pSVar11 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar11 == (SaveSystem_SaveManager_o *)0x0) ||
       (pSVar4 = (pSVar11->fields)._CurrentCoreSaveData_k__BackingField,
       pSVar4 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) goto code_r0x00018084d81d;
    if ((pSVar4->fields)._HasUnlockedEndless_k__BackingField == false) {
      bVar8 = DebugGameOptions__get_ForceUnlockEverything();
      if (!bVar8) goto code_r0x00018084d6e5;
    }
    lVar10 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    if ((Unlockables_Achievements_AchievementsRuntimeManager_o *)**(undefined8 **)(lVar10 + 0xb8) ==
        (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0) goto code_r0x00018084d81d;
    iVar9 = Unlockables_Achievements_AchievementsRuntimeManager__GetProgressNeeded
                      ((Unlockables_Achievements_AchievementsRuntimeManager_o *)
                       **(undefined8 **)(lVar10 + 0xb8),0x39c);
    if (iVar1 < iVar9) {
      this->_endlessTooltipTitleLocKey =
           this->_endlessPressureLockedTitleLocKey;
      func_0x00018044ee10(&this->_endlessTooltipTitleLocKey);
      this->_endlessDescriptionLocKey =
           this->_endlessPressureLockedDescriptionLocKey;
      func_0x00018044ee10(&this->_endlessDescriptionLocKey);
      goto code_r0x00018084d6e5;
    }
    bVar7 = true;
    bVar8 = false;
  }
  else {
code_r0x00018084d6e5:
    bVar8 = true;
  }
  pUVar5 = this->_endlessButton;
  this->_shouldShowEndlessTooltip = bVar8;
  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable
              ((UnityEngine_UI_Selectable_o *)pUVar5,bVar7);
    pUVar5 = this->_endlessButton;
    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
      __this_03 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar5);
      lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_18044d630(lVar10);
      }
      lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_18044d630(lVar10);
      }
      if ((**(longlong **)(lVar10 + 0xb8) != 0) && (__this_03 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive
                  (__this_03,*(char *)(**(longlong **)(lVar10 + 0xb8) + 0x4c) == '\0');
        if (this->_pressureToBeatToRequestReview <=
            (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty) {
          pSVar11 = SaveSystem_SaveManager__get_Instance();
          if ((pSVar11 == (SaveSystem_SaveManager_o *)0x0) ||
             (pSVar4 = (pSVar11->fields)._CurrentCoreSaveData_k__BackingField,
             pSVar4 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) goto code_r0x00018084d81d;
          if ((pSVar4->fields)._RequestReviewState_k__BackingField == 0) {
            pSVar11 = SaveSystem_SaveManager__get_Instance();
            if ((pSVar11 == (SaveSystem_SaveManager_o *)0x0) ||
               (pSVar4 = (pSVar11->fields)._CurrentCoreSaveData_k__BackingField,
               pSVar4 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) goto code_r0x00018084d81d;
            (pSVar4->fields)._RequestReviewState_k__BackingField = 1;
          }
        }
        return;
      }
    }
  }
code_r0x00018084d81d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84bb20


void World_UI_EndResultsScreen_EndResultsScreenUI__OnTeaserTrailerFinished
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  RuntimeDataManager_StaticFields *pRVar2;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar3;
  Helpers_Events_EventBinder_o *__this_00;
  AK_Wwise_Event_o *pAVar4;
  code *pcVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  AudioManager_o *__this_01;
  SaveSystem_SaveManager_o *pSVar9;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_02;
  System_Type_o *pSVar10;
  Il2CppObject *pIVar11;
  System_String_o *pSVar12;
  World_UI_GenericPopupUI_o *pWVar13;
  Unlockables_Achievements_AchievementsRuntimeManager_o *__this_03;
  UnityEngine_GameObject_o *pUVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  undefined8 auStackY_148 [25];
  undefined *puStackY_80;
  int32_t aiStack_48 [2];
  GameFlow_RunData_o GStack_40;
  
  __this_00 = this->_teaserPanelEventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x00018084bb88:
    GStack_40.fields._16_8_ = &UNK_18084bb8d;
    /*NullRef*/ THROW();
    return;
  }
  GStack_40.fields._16_8_ = &UNK_18084bb3d;
  Helpers_Events_EventBinder__UnBind(__this_00);
  pAVar4 = this->_screenAppearSfx;
  GStack_40.fields._16_8_ = &UNK_18084bb4e;
  pUVar14 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  if (pAVar4 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018084bb88;
  GStack_40.fields._16_8_ = &UNK_18084bb61;
  AK_Wwise_Event__Post(pAVar4,pUVar14);
  pUVar14 = this->_mainContentRoot;
  if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018084bb88;
  GStack_40.fields._16_8_ = &UNK_18084bb74;
  UnityEngine_GameObject__SetActive(pUVar14,true);
  if (cRam0000000184bdf5fe == '\0') {
    puStackY_80 = &UNK_18084a95e;
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__);
    puStackY_80 = &UNK_18084a96a;
    il2cpp_init_metadata(&MemoryManager_TypeInfo);
    cRam0000000184bdf5fe = '\x01';
  }
  puStackY_80 = &UNK_18084a985;
  __this_01 = (AudioManager_o *)
              MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                        (
                        _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                        );
  if (__this_01 == (AudioManager_o *)0x0) {
DAT_18084ad8e:
    puStackY_80 = &UNK_18084ad93;
    /*NullRef*/ THROW();
    return;
  }
  puStackY_80 = &UNK_18084a998;
  AudioManager__MarkEnteredEndScreen(__this_01);
  pAVar4 = this->_screenAppearSfx;
  puStackY_80 = &UNK_18084a9a9;
  pUVar14 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  if (pAVar4 == (AK_Wwise_Event_o *)0x0) goto DAT_18084ad8e;
  puStackY_80 = &UNK_18084a9c5;
  AK_Wwise_Event__Post(pAVar4,pUVar14);
  puStackY_80 = &UNK_18084a9cf;
  World_UI_EndResultsScreen_EndResultsScreenUI__SetupStats(__this);
  puStackY_80 = &UNK_18084a9d9;
  World_UI_EndResultsScreen_EndResultsScreenUI__SetupPredatorAndPrey(__this);
  if (cRam0000000184bdf60d == '\0') {
    puStackY_80 = &UNK_18084a9ee;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    puStackY_80 = &UNK_18084a9fa;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
    puStackY_80 = &UNK_18084aa06;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    puStackY_80 = &UNK_18084aa12;
    il2cpp_init_metadata();
    cRam0000000184bdf60d = '\x01';
  }
  aiStackX_18[0] = 0;
  aiStackX_20[0] = 0;
  GStack_40.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_40.fields.Genetic_1 = 0;
  GStack_40.fields.Genetic_2.fields.hasValue = false;
  GStack_40.fields.Genetic_2.fields._1_3_ = 0;
  GStack_40.fields.TutorialStepIndex = 0;
  GStack_40.fields._36_4_ = 0;
  GStack_40.fields.Genetic_2.fields.value = 0;
  GStack_40.fields.Difficulty = 0;
  GStack_40.fields.Challenge = 0;
  GStack_40.fields.ShouldPlayTutorial = false;
  GStack_40.fields._29_3_ = 0;
  if (this->_isDeathScreen == false) {
    if (DAT_184bddc9a == '\0') {
      puStackY_80 = &UNK_18084aa5f;
      il2cpp_init_metadata(&RuntimeDataManager_TypeInfo);
      DAT_184bddc9a = '\x01';
    }
    pRVar2 = RuntimeDataManager_TypeInfo->static_fields;
    GStack_40.fields._intendedRunSeed = (pRVar2->_runData).fields._intendedRunSeed;
    GStack_40.fields.Genetic_1 = (pRVar2->_runData).fields.Genetic_1;
    GStack_40.fields.Genetic_2.fields.hasValue = (pRVar2->_runData).fields.Genetic_2.fields.hasValue
    ;
    GStack_40.fields.Genetic_2.fields._1_3_ =
         *(undefined3 *)&(pRVar2->_runData).fields.Genetic_2.fields.field_0x1;
    GStack_40.fields._16_8_ = *(undefined8 *)&(pRVar2->_runData).fields.Genetic_2.fields.value;
    GStack_40.fields.Challenge = (pRVar2->_runData).fields.Challenge;
    GStack_40.fields.ShouldPlayTutorial = (pRVar2->_runData).fields.ShouldPlayTutorial;
    GStack_40.fields._29_3_ = *(undefined3 *)&(pRVar2->_runData).fields.field_0x1d;
    GStack_40.fields.TutorialStepIndex = (pRVar2->_runData).fields.TutorialStepIndex;
    GStack_40.fields._36_4_ = *(undefined4 *)&(pRVar2->_runData).fields.field_0x24;
    puStackY_80 = &UNK_18084aa9c;
    bVar7 = GameFlow_RunData__get_IsChallenge(&GStack_40);
    if (bVar7) {
      puStackY_80 = &UNK_18084aaab;
      pSVar9 = SaveSystem_SaveManager__get_Instance();
      if ((pSVar9 == (SaveSystem_SaveManager_o *)0x0) ||
         (pSVar3 = (pSVar9->fields)._CurrentCoreSaveData_k__BackingField,
         pSVar3 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
code_r0x00018084ad9a:
        puStackY_80 = &UNK_18084ad9f;
        /*NullRef*/ THROW();
        return;
      }
      if ((pSVar3->fields)._HasShownFinalisedAllChallengesPopup_k__BackingField == false) {
        puStackY_80 = &UNK_18084aad7;
        __this_02 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                    Singleton_get_Instance(
                                 _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                                 );
        if (__this_02 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0)
        goto code_r0x00018084ad9a;
        puStackY_80 = &UNK_18084aafb;
        bVar7 = Unlockables_Challenges_ChallengeRuntimeManager__HasFinalisedAllChallenges
                          (__this_02,aiStackX_18,aiStackX_20);
        if (bVar7) {
          puStackY_80 = &UNK_18084ab0d;
          pSVar10 = System_Object__GetType((Il2CppObject *)__this);
          aiStack_48[0] = aiStackX_18[0];
          puStackY_80 = &UNK_18084ab2c;
          pIVar11 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_48);
          puStackY_80 = &UNK_18084ab41;
          pSVar12 = System_String__Format
                              (_Str__Achievement___0___Player_finalised_all_challenges_with__1__,
                               (Il2CppObject *)pSVar10,pIVar11);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            puStackY_80 = &UNK_18084ab58;
            func_0x00018044fe60();
          }
          puStackY_80 = &UNK_18084ab62;
          UnityEngine_Debug__Log((Il2CppObject *)pSVar12);
          (pSVar3->fields)._HasShownFinalisedAllChallengesPopup_k__BackingField = true;
          puStackY_80 = &UNK_18084ab6d;
          pSVar9 = SaveSystem_SaveManager__get_Instance();
          if (pSVar9 == (SaveSystem_SaveManager_o *)0x0) {
DAT_18084ad94:
            puStackY_80 = &UNK_18084ad99;
            /*NullRef*/ THROW();
            return;
          }
          puStackY_80 = &UNK_18084ab80;
          SaveSystem_SaveManager__Save(pSVar9);
          puStackY_80 = &UNK_18084ab8c;
          pWVar13 = (World_UI_GenericPopupUI_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
          if (pWVar13 == (World_UI_GenericPopupUI_o *)0x0) goto DAT_18084ad94;
          puStackY_80 = &UNK_18084abb8;
          World_UI_GenericPopupUI__ShowGenericPopup1Answer
                    (pWVar13,this->_allChallengesFinalisedDescriptionLocKey,
                     this->_acceptLocKey,(System_Action_o *)0x0,false);
        }
      }
    }
  }
  if (cRam0000000184bdf60e == '\0') {
    puStackY_80 = &UNK_18084abcd;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    puStackY_80 = &UNK_18084abd9;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
    puStackY_80 = &UNK_18084abe5;
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    puStackY_80 = &UNK_18084abf1;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    puStackY_80 = &UNK_18084abfd;
    il2cpp_init_metadata();
    cRam0000000184bdf60e = '\x01';
  }
  aiStackX_18[0] = 0;
  aiStackX_20[0] = 0;
  puStackY_80 = &UNK_18084ac19;
  pSVar9 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar9 == (SaveSystem_SaveManager_o *)0x0) ||
     (pSVar3 = (pSVar9->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar3 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
code_r0x00018084ada6:
    puStackY_80 = &UNK_18084adab;
    /*NullRef*/ THROW();
    return;
  }
  if ((pSVar3->fields)._HasShownUnlockedAllAchievementsPopup_k__BackingField == false) {
    if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
      puStackY_80 = &UNK_18084ac4d;
      func_0x00018044fe60();
    }
    puStackY_80 = &UNK_18084ac54;
    bVar7 = DebugGameOptions__get_ForceUnlockEverything();
    if (!bVar7) {
      puStackY_80 = &UNK_18084ac68;
      __this_03 = (Unlockables_Achievements_AchievementsRuntimeManager_o *)
                  Singleton_get_Instance(
                               _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                               );
      if (__this_03 == (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0)
      goto code_r0x00018084ada6;
      puStackY_80 = &UNK_18084ac8c;
      bVar7 = Unlockables_Achievements_AchievementsRuntimeManager__HasFinalisedAllAchievements
                        (__this_03,aiStackX_18,aiStackX_20);
      if (bVar7) {
        puStackY_80 = &UNK_18084ac9e;
        pSVar10 = System_Object__GetType((Il2CppObject *)__this);
        aiStack_48[0] = aiStackX_18[0];
        puStackY_80 = &UNK_18084acbd;
        pIVar11 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_48);
        puStackY_80 = &UNK_18084acd2;
        pSVar12 = System_String__Format
                            (_Str__Achievement___0___Player_unlocked_all_achievements_with__1_,
                             (Il2CppObject *)pSVar10,pIVar11);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          puStackY_80 = &UNK_18084ace9;
          func_0x00018044fe60();
        }
        puStackY_80 = &UNK_18084acf3;
        UnityEngine_Debug__Log((Il2CppObject *)pSVar12);
        (pSVar3->fields)._HasShownUnlockedAllAchievementsPopup_k__BackingField = true;
        puStackY_80 = &UNK_18084acfe;
        pSVar9 = SaveSystem_SaveManager__get_Instance();
        if (pSVar9 == (SaveSystem_SaveManager_o *)0x0) {
code_r0x00018084ada0:
          puStackY_80 = &UNK_18084ada5;
          /*NullRef*/ THROW();
          return;
        }
        puStackY_80 = &UNK_18084ad11;
        SaveSystem_SaveManager__Save(pSVar9);
        puStackY_80 = &UNK_18084ad1f;
        EIC_Analytics_AllContentFinalisedEvent__Record(aiStackX_20[0]);
        puStackY_80 = &UNK_18084ad2b;
        pWVar13 = (World_UI_GenericPopupUI_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
        if (pWVar13 == (World_UI_GenericPopupUI_o *)0x0) goto code_r0x00018084ada0;
        puStackY_80 = &UNK_18084ad53;
        World_UI_GenericPopupUI__ShowGenericPopup1Answer
                  (pWVar13,this->_allAchievementsUnlockedDescriptionLocKey,
                   this->_acceptLocKey,(System_Action_o *)0x0,false);
      }
    }
  }
  if (*(int *)&(MemoryManager_TypeInfo->_2).field_0x1c == 0) {
    puStackY_80 = &UNK_18084ad67;
    func_0x00018044fe60();
  }
  puStackY_80 = &UNK_18084ad6e;
  MemoryManager__MarkIdealTimeToCollect();
  if (cRam0000000184bddbb3 == '\0') {
    GStack_40.fields._16_8_ = &UNK_1805c6d2e;
    il2cpp_init_metadata(&System_GC_TypeInfo);
    GStack_40.fields._16_8_ = &UNK_1805c6d3a;
    il2cpp_init_metadata(&MemoryManager_TypeInfo);
    cRam0000000184bddbb3 = '\x01';
  }
  if (*(int *)&(MemoryManager_TypeInfo->_2).field_0x1c == 0) {
    GStack_40.fields._16_8_ = &UNK_1805c6d59;
    func_0x00018044fe60(MemoryManager_TypeInfo);
  }
  MemoryManager_TypeInfo->static_fields->__allowAutoGarbageCollection = true;
  GStack_40.fields._16_8_ = &UNK_1805c6d78;
  UnityEngine_Scripting_GarbageCollector__set_GCMode(1);
  if (*(int *)&(System_GC_TypeInfo->_2).field_0x1c == 0) {
    GStack_40.fields._16_8_ = &UNK_1805c6d8d;
    func_0x00018044fe60();
  }
  if (cRam0000000184be873b == '\0') {
    GStack_40.fields._16_8_ = &UNK_182332fb9;
    il2cpp_init_metadata(&System_GC_TypeInfo);
    cRam0000000184be873b = '\x01';
  }
  if (*(int *)&(System_GC_TypeInfo->_2).field_0x1c == 0) {
    GStack_40.fields._16_8_ = &UNK_182332fd5;
    func_0x00018044fe60();
  }
  if (cRam0000000184be873e == '\0') {
    GStack_40.fields._16_8_ = &UNK_182332fea;
    il2cpp_init_metadata(&System_GC_TypeInfo);
    cRam0000000184be873e = '\x01';
  }
  if (*(int *)&(System_GC_TypeInfo->_2).field_0x1c == 0) {
    GStack_40.fields._16_8_ = &UNK_182333006;
    func_0x00018044fe60();
  }
  GStack_40.fields._16_8_ = &UNK_18233300b;
  func_0x0001804752a0();
  GStack_40.fields._16_8_ = &UNK_1804c74ed;
  FUN_1804cfea0(0,0);
  if (_DAT_184bfa5fc == 0) {
    return;
  }
  if (_DAT_184bfa1bc != 0) {
    EnterCriticalSection(0x184e9e760);
  }
  uVar6 = _DAT_184bfa7dc;
  iVar15 = _DAT_184bfa5fc;
  if (_DAT_184bfa7e0 != 0) goto LAB_1804cb449;
  _DAT_184bfa7e0 = 1;
  if (_DAT_184bfa7dc != 0) {
    FUN_180510ff0(auStackY_148,0x184bfa690,(ulonglong)_DAT_184bfa7dc << 3);
    _DAT_184bfa7dc = 0;
    FUN_180510c30(0x184bfa690,0,(ulonglong)uVar6 << 3);
  }
  if (_DAT_184bfa1bc != 0) {
    LeaveCriticalSection(0x184e9e760);
  }
  if (_DAT_184bfa5c8 == 0) {
    iVar15 = 0;
  }
  else {
    (*_DAT_184bfa5f0)();
  }
  if (uVar6 == 0) {
    if (iVar15 != 0) goto LAB_1804cb3fa;
  }
  else {
    FUN_1804c4530(&UNK_18452d9d8,uVar6);
    uVar17 = 0;
    do {
      uVar1 = auStackY_148[uVar17];
      (*_DAT_184bd97b8)(uVar1);
      FUN_1804c6740(uVar1);
      uVar16 = (int)uVar17 + 1;
      uVar17 = (ulonglong)uVar16;
    } while (uVar16 < uVar6);
LAB_1804cb3fa:
    lVar8 = func_0x0001804f98e0(&UNK_18452d9f8);
    if (lVar8 != 0) {
      (*_DAT_184bd9588)(&UNK_18452da10);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_184bfa1bc != 0) {
    EnterCriticalSection(0x184e9e760);
  }
  _DAT_184bfa7e0 = 0;
LAB_1804cb449:
  if (_DAT_184bfa1bc != 0) {
    LeaveCriticalSection(0x184e9e760);
  }
  return;
}


// RVA 0x84e2f0


void World_UI_EndResultsScreen_EndResultsScreenUI__ToggleCharacterScreen
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  World_WorldGuiManager_o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar3 + 0xb8);
  if (__this_00 != (World_WorldGuiManager_o *)0x0) {
    bVar2 = World_WorldGuiManager__get_IsShowingCharacterScreen(__this_00);
    if (!bVar2) {
                                              (*(__this_00->klass->vtable)._30_SetCharacterScreen.methodPtr)
                (__this_00,1,(__this_00->klass->vtable)._30_SetCharacterScreen.method);
      return;
    }
                                            (*(__this_00->klass->vtable)._30_SetCharacterScreen.methodPtr)
              (__this_00,0,(__this_00->klass->vtable)._30_SetCharacterScreen.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84a060


void World_UI_EndResultsScreen_EndResultsScreenUI__CheckForAllChallengesFinalised
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  SaveSystem_SaveManager_o *pSVar5;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_00;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  World_UI_GenericPopupUI_o *__this_01;
  int32_t aiStackX_8 [4];
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  GameFlow_RunData_o GStack_48;
  
  aiStackX_8[0] = 0;
  aiStackX_18[0] = 0;
  GStack_48.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_48.fields.Genetic_1 = 0;
  GStack_48.fields.Genetic_2.fields.hasValue = false;
  GStack_48.fields.Genetic_2.fields._1_3_ = 0;
  GStack_48.fields.TutorialStepIndex = 0;
  GStack_48.fields._36_4_ = 0;
  GStack_48.fields.Genetic_2.fields.value = 0;
  GStack_48.fields.Difficulty = 0;
  GStack_48.fields.Challenge = 0;
  GStack_48.fields.ShouldPlayTutorial = false;
  GStack_48.fields._29_3_ = 0;
  if (this->_isDeathScreen == false) {
    pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
    GStack_48.fields._intendedRunSeed = (pRVar1->_runData).fields._intendedRunSeed;
    GStack_48.fields.Genetic_1 = (pRVar1->_runData).fields.Genetic_1;
    GStack_48.fields.Genetic_2.fields.hasValue = (pRVar1->_runData).fields.Genetic_2.fields.hasValue
    ;
    GStack_48.fields.Genetic_2.fields._1_3_ =
         *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1;
    GStack_48.fields._16_8_ = *(undefined8 *)&(pRVar1->_runData).fields.Genetic_2.fields.value;
    GStack_48.fields.Challenge = (pRVar1->_runData).fields.Challenge;
    GStack_48.fields.ShouldPlayTutorial = (pRVar1->_runData).fields.ShouldPlayTutorial;
    GStack_48.fields._29_3_ = *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d;
    GStack_48.fields.TutorialStepIndex = (pRVar1->_runData).fields.TutorialStepIndex;
    GStack_48.fields._36_4_ = *(undefined4 *)&(pRVar1->_runData).fields.field_0x24;
    bVar4 = GameFlow_RunData__get_IsChallenge(&GStack_48);
    if (bVar4) {
      pSVar5 = SaveSystem_SaveManager__get_Instance();
      if ((pSVar5 == (SaveSystem_SaveManager_o *)0x0) ||
         (pSVar2 = (pSVar5->fields)._CurrentCoreSaveData_k__BackingField,
         pSVar2 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
DAT_18084a266:
        /*NullRef*/ THROW();
        return;
      }
      if ((pSVar2->fields)._HasShownFinalisedAllChallengesPopup_k__BackingField == false) {
        __this_00 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                    Singleton_get_Instance(
                                 _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                                 );
        if (__this_00 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0)
        goto DAT_18084a266;
        bVar4 = Unlockables_Challenges_ChallengeRuntimeManager__HasFinalisedAllChallenges
                          (__this_00,aiStackX_8,aiStackX_18);
        if (bVar4) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          aiStackX_20[0] = aiStackX_8[0];
          arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
          message = System_String__Format
                              (_Str__Achievement___0___Player_finalised_all_challenges_with__1__,
                               (Il2CppObject *)arg0,arg1);
          UnityEngine_Debug__Log((Il2CppObject *)message);
          (pSVar2->fields)._HasShownFinalisedAllChallengesPopup_k__BackingField = true;
          pSVar5 = SaveSystem_SaveManager__get_Instance();
          if (pSVar5 != (SaveSystem_SaveManager_o *)0x0) {
            SaveSystem_SaveManager__Save(pSVar5);
            __this_01 = (World_UI_GenericPopupUI_o *)
                        Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__
                                     );
            if (__this_01 != (World_UI_GenericPopupUI_o *)0x0) {
              World_UI_GenericPopupUI__ShowGenericPopup1Answer
                        (__this_01,this->_allChallengesFinalisedDescriptionLocKey,
                         this->_acceptLocKey,(System_Action_o *)0x0,false);
              return;
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  return;
}


// RVA 0x849e90


void World_UI_EndResultsScreen_EndResultsScreenUI__CheckForAllAchievemntsFinalised
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  SaveSystem_SaveManager_o *pSVar4;
  Unlockables_Achievements_AchievementsRuntimeManager_o *__this_00;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  World_UI_GenericPopupUI_o *__this_01;
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  int32_t aiStack_18 [4];
  
  aiStackX_18[0] = 0;
  aiStackX_20[0] = 0;
  pSVar4 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar4 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    if ((pSVar1->fields)._HasShownUnlockedAllAchievementsPopup_k__BackingField == false) {
      bVar3 = DebugGameOptions__get_ForceUnlockEverything();
      if (!bVar3) {
        __this_00 = (Unlockables_Achievements_AchievementsRuntimeManager_o *)
                    Singleton_get_Instance(
                                 _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                                 );
        if (__this_00 == (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0)
        goto code_r0x00018084a046;
        bVar3 = Unlockables_Achievements_AchievementsRuntimeManager__HasFinalisedAllAchievements
                          (__this_00,aiStackX_18,aiStackX_20);
        if (bVar3) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          aiStack_18[0] = aiStackX_18[0];
          arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_18);
          message = System_String__Format
                              (_Str__Achievement___0___Player_unlocked_all_achievements_with__1_,
                               (Il2CppObject *)arg0,arg1);
          UnityEngine_Debug__Log((Il2CppObject *)message);
          (pSVar1->fields)._HasShownUnlockedAllAchievementsPopup_k__BackingField = true;
          pSVar4 = SaveSystem_SaveManager__get_Instance();
          if (pSVar4 != (SaveSystem_SaveManager_o *)0x0) {
            SaveSystem_SaveManager__Save(pSVar4);
            EIC_Analytics_AllContentFinalisedEvent__Record(aiStackX_20[0]);
            __this_01 = (World_UI_GenericPopupUI_o *)
                        Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__
                                     );
            if (__this_01 != (World_UI_GenericPopupUI_o *)0x0) {
              World_UI_GenericPopupUI__ShowGenericPopup1Answer
                        (__this_01,this->_allAchievementsUnlockedDescriptionLocKey,
                         this->_acceptLocKey,(System_Action_o *)0x0,false);
              return;
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
    return;
  }
code_r0x00018084a046:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84b7b0


void World_UI_EndResultsScreen_EndResultsScreenUI__OnEndlessButtonHoverStarted
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  
  if (this->_shouldShowEndlessTooltip == false) {
    return;
  }
  __this_00 = this->_tooltip;
  if (__this_00 != (World_UI_GenericTooltip_o *)0x0) {
    World_UI_GenericTooltip__Show
              (__this_00,this->_endlessTooltipTitleLocKey,
               this->_endlessDescriptionLocKey);
    lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar2 + 0xb8) !=
        (World_UI_TooltipManager_o *)0x0) {
      World_UI_TooltipManager__SetTooltipAtBestPosition
                ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar2 + 0xb8),
                 (World_UI_ATooltip_o *)this->_tooltip,this->_targetRect,
                 this->_tooltipPosition,
                 (UnityEngine_Vector2_o)this->_padding.fields);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84b780


void World_UI_EndResultsScreen_EndResultsScreenUI__OnEndlessButtonHoverEnded
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  
  pWVar1 = this->_tooltip;
  if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                            (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84b2d0


void World_UI_EndResultsScreen_EndResultsScreenUI__OnContinue
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_UI_EndResultsScreen_FinalBossTeaserPanel_o *pWVar1;
  UnityEngine_UI_Button_o *pUVar2;
  World_UI_ShortcutHint_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_Type_o *pSVar7;
  UnityEngine_InputSystem_InputAction_o *pUVar8;
  System_String_o *pSVar9;
  longlong lVar10;
  
  pUVar6 = this->_mainContentRoot;
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
    if (!bVar4) {
      return;
    }
    pWVar1 = this->_finalBossTeaserPanel;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pWVar1 = this->_finalBossTeaserPanel;
      if (pWVar1 == (World_UI_EndResultsScreen_FinalBossTeaserPanel_o *)0x0)
      goto code_r0x00018084b6ea;
      bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)pWVar1);
      if (bVar4) {
        return;
      }
    }
    pUVar2 = this->_showProgressButton;
    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
      pUVar2 = this->_restartButton;
      if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar2),
         pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
        bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
        if ((bVar4) || (bVar5)) {
          __this_00 = (&this->_showProgressRunShortcutHint)[(ulonglong)!bVar4 * 4];
          if (__this_00 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x00018084b6ea;
          bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)__this_00);
          if (bVar5) {
            bVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                              (context);
            if (bVar5) {
              pSVar7 = System_Object__GetType((Il2CppObject *)__this);
              pUVar8 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                 (context);
              pSVar9 = System_String__Format
                                 (_Str__UINavigation___0___Started_shortcut___1_,
                                  (Il2CppObject *)pSVar7,(Il2CppObject *)pUVar8);
              UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
              World_UI_ShortcutHint__ShortcutStarted(__this_00);
            }
            bVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                              (context);
            if (bVar5) {
              pSVar7 = System_Object__GetType((Il2CppObject *)__this);
              pUVar8 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                 (context);
              pSVar9 = System_String__Format
                                 (_Str__UINavigation___0___Performed_shortcut___1_,
                                  (Il2CppObject *)pSVar7,(Il2CppObject *)pUVar8);
              UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
              World_UI_ShortcutHint__ShortcutCompleted(__this_00);
              if (bVar4) {
                lVar10 = *(longlong *)
                          (_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
                if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                  lVar10 = FUN_18044d630(lVar10);
                }
                lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
                if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                  lVar10 = FUN_18044d630(lVar10);
                }
                if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar10 + 0xb8) ==
                    (World_WorldGuiManager_o *)0x0) goto code_r0x00018084b6ea;
                World_WorldGuiManager__ShowProgressScreen
                          ((World_WorldGuiManager_o *)**(undefined8 **)(lVar10 + 0xb8),
                           this->_progressionFromRun);
              }
              else {
                if ((bool)cRam0000000184bdf600 == bVar4) {
                  il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
                  il2cpp_init_metadata(&GameFlow_GameFlowController_TypeInfo);
                  il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
                  cRam0000000184bdf600 = '\x01';
                }
                if (this->_isDeathScreen == false) {
                  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                    func_0x00018044fe60(World_WorldEvents_TypeInfo);
                  }
                  __this_01 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
                  if (__this_01 != (Helpers_Events_Event_o *)0x0) {
                    Helpers_Events_Event__Invoke(__this_01);
                  }
                  GameFlow_GameFlowController__TriggerPlayAgainFlow();
                }
                else {
                  lVar10 = *(longlong *)
                            (_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20)
                  ;
                  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                    lVar10 = FUN_18044d630(lVar10);
                  }
                  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
                  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                    lVar10 = FUN_18044d630(lVar10);
                  }
                  if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar10 + 0xb8) ==
                      (World_WorldGuiManager_o *)0x0) goto code_r0x00018084b6ea;
                  World_WorldGuiManager__RestartWorld
                            ((World_WorldGuiManager_o *)**(undefined8 **)(lVar10 + 0xb8));
                }
              }
            }
            bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                              (context);
            if (bVar4) {
              pSVar7 = System_Object__GetType((Il2CppObject *)__this);
              pUVar8 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                 (context);
              pSVar9 = System_String__Format
                                 (_Str__UINavigation___0___Cancelled_shortcut___1_,
                                  (Il2CppObject *)pSVar7,(Il2CppObject *)pUVar8);
              UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
              World_UI_ShortcutHint__ShortcutCancelled(__this_00);
            }
          }
        }
        return;
      }
    }
  }
code_r0x00018084b6ea:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84b8a0


void World_UI_EndResultsScreen_EndResultsScreenUI__OnMainMenu
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_UI_Button_o *__this_01;
  World_UI_ShortcutHint_o *pWVar1;
  World_UI_EndResultsScreen_FinalBossTeaserPanel_o *pWVar2;
  GameFlow_EICLevelSelector_o *__this_02;
  code *pcVar3;
  bool bVar4;
  System_Type_o *pSVar5;
  UnityEngine_InputSystem_InputAction_o *pUVar6;
  System_String_o *pSVar7;
  
  __this_00 = this->_mainContentRoot;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
    if (!bVar4) {
      return;
    }
    __this_01 = this->_mainMenuButton;
    if (__this_01 != (UnityEngine_UI_Button_o *)0x0) {
      bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this_01);
      if (!bVar4) {
        return;
      }
      pWVar1 = this->_mainMenuShortcutHint;
      if (pWVar1 != (World_UI_ShortcutHint_o *)0x0) {
        bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pWVar1);
        if (!bVar4) {
          return;
        }
        pWVar2 = this->_finalBossTeaserPanel;
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          pWVar2 = this->_finalBossTeaserPanel;
          if (pWVar2 == (World_UI_EndResultsScreen_FinalBossTeaserPanel_o *)0x0)
          goto code_r0x00018084bb1a;
          bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)pWVar2);
          if (bVar4) {
            return;
          }
        }
        bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                          (context);
        if (bVar4) {
          pSVar5 = System_Object__GetType((Il2CppObject *)__this);
          pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                             (context);
          pSVar7 = System_String__Format
                             (_Str__UINavigation___0___Started_shortcut___1_,(Il2CppObject *)pSVar5,
                              (Il2CppObject *)pUVar6);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
          pWVar1 = this->_mainMenuShortcutHint;
          if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x00018084bb1a;
          World_UI_ShortcutHint__ShortcutStarted(pWVar1);
        }
        bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                          (context);
        if (bVar4) {
          pSVar5 = System_Object__GetType((Il2CppObject *)__this);
          pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                             (context);
          pSVar7 = System_String__Format
                             (_Str__UINavigation___0___Performed_shortcut___1_,
                              (Il2CppObject *)pSVar5,(Il2CppObject *)pUVar6);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
          pWVar1 = this->_mainMenuShortcutHint;
          if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x00018084bb1a;
          World_UI_ShortcutHint__ShortcutCompleted(pWVar1);
          __this_02 = this->_levelSelector;
          if (__this_02 == (GameFlow_EICLevelSelector_o *)0x0) goto code_r0x00018084bb1a;
          GameFlow_EICLevelSelector__LoadMainMenu(__this_02);
        }
        bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                          (context);
        if (bVar4) {
          pSVar5 = System_Object__GetType((Il2CppObject *)__this);
          pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                             (context);
          pSVar7 = System_String__Format
                             (_Str__UINavigation___0___Cancelled_shortcut___1_,
                              (Il2CppObject *)pSVar5,(Il2CppObject *)pUVar6);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
          pWVar1 = this->_mainMenuShortcutHint;
          if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x00018084bb1a;
          World_UI_ShortcutHint__ShortcutCancelled(pWVar1);
        }
        return;
      }
    }
  }
code_r0x00018084bb1a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84b190


void World_UI_EndResultsScreen_EndResultsScreenUI__OnCharacterScreen
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  World_UI_EndResultsScreen_FinalBossTeaserPanel_o *pWVar1;
  World_WorldGuiManager_o *__this_01;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  
  bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar3) {
    __this_00 = this->_mainContentRoot;
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
code_r0x00018084b2c2:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
    if (bVar3) {
      pWVar1 = this->_finalBossTeaserPanel;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pWVar1 = this->_finalBossTeaserPanel;
        if (pWVar1 == (World_UI_EndResultsScreen_FinalBossTeaserPanel_o *)0x0)
        goto code_r0x00018084b2c2;
        bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pWVar1);
        if (bVar3) {
          return;
        }
      }
      lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      __this_01 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar4 + 0xb8);
      if (__this_01 == (World_WorldGuiManager_o *)0x0) goto code_r0x00018084b2c2;
      bVar3 = World_WorldGuiManager__get_IsShowingCharacterScreen(__this_01);
      if (bVar3) {
        World_WorldGuiManager__CloseCharacterScreen
                  ((UnityEngine_EventSystems_PointerInputModule_o *)__this_01);
        return;
      }
      World_WorldGuiManager__ShowCharacterScreen(__this_01);
    }
  }
  return;
}


// RVA 0x84bb90


void World_UI_EndResultsScreen_EndResultsScreenUI__SetDamageAmountVar
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,
               UnityEngine_Localization_LocalizedString_o *locKey,int32_t amount,MethodInfo *method)

{
  byte bVar1;
  Il2CppClass **ppIVar2;
  void *pvVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar7;
  Il2CppObject *obj;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar8;
  undefined8 unaff_RDI;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bdf613 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                 );
    il2cpp_init_metadata(&Str_DamageAmount);
    cRam0000000184bdf613 = '\x01';
  }
  if (locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pUVar7 = UnityEngine_Localization_LocalizedString__get_Item
                       (locKey,_Str_DamageAmount);
    lVar5 = 
    _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__;
    if (pUVar7 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
      bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->_2).
              naturalAligment;
      if ((bVar1 <= (pUVar7->klass->_2).naturalAligment) &&
         (ppIVar2 = (pUVar7->klass->_2).typeHierarchy,
         ppIVar2[(ulonglong)bVar1 - 1] ==
         (Il2CppClass *)
         UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)) {
        pUVar8 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0;
        if (ppIVar2[(ulonglong)
                    (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->
                    _2).naturalAligment - 1] ==
            (Il2CppClass *)
            UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo) {
          pUVar8 = pUVar7;
        }
        aiStackX_10[0] = amount;
        obj = (Il2CppObject *)
              func_0x00018044ede0(*(undefined8 *)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                       + 0x20) + 0xc0) + 8),aiStackX_10,
                                  _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                  ,pUVar7,unaff_RDI);
        bVar6 = System_Int32__Equals
                          ((int)pUVar8 + 0x10,obj,
                           *(MethodInfo **)
                            (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20));
        if (!bVar6) {
          pvVar3 = pUVar8[1].monitor;
          *(int32_t *)&pUVar8[1].klass = amount;
          if (pvVar3 != (void *)0x0) {
            (**(code **)((longlong)pvVar3 + 0x18))
                      (*(undefined8 *)((longlong)pvVar3 + 0x40),pUVar8,
                       *(undefined8 *)((longlong)pvVar3 + 0x28));
          }
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84bc60


void World_UI_EndResultsScreen_EndResultsScreenUI__SetEnemyNameAmountVar
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,
               UnityEngine_Localization_LocalizedString_o *locKey,System_String_o *enemyName,
               MethodInfo *method)

{
  byte bVar1;
  Il2CppClass **ppIVar2;
  void *pvVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar6;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar7;
  undefined8 unaff_RDI;
  
  if (cRam0000000184bdf614 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo)
    ;
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<string>_set_Value__
                 );
    il2cpp_init_metadata(&Str_EnemyName);
    cRam0000000184bdf614 = '\x01';
  }
  if ((locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) &&
     (pUVar6 = UnityEngine_Localization_LocalizedString__get_Item
                         (locKey,_Str_EnemyName),
     pUVar6 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0)) {
    bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo->_2).
            naturalAligment;
    if ((bVar1 <= (pUVar6->klass->_2).naturalAligment) &&
       (ppIVar2 = (pUVar6->klass->_2).typeHierarchy,
       ppIVar2[(ulonglong)bVar1 - 1] ==
       (Il2CppClass *)
       UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo)) {
      pUVar7 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0;
      if (ppIVar2[(ulonglong)
                  (UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo
                  ->_2).naturalAligment - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo) {
        pUVar7 = pUVar6;
      }
      if ((pUVar7[1].klass !=
           (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)0x0) &&
         (pvVar3 = ((pUVar7[1].klass)->_1).image,
         cVar5 = (**(code **)((longlong)pvVar3 + 0x138))
                           (pUVar7[1].klass,enemyName,*(undefined8 *)((longlong)pvVar3 + 0x140),
                            pUVar6,unaff_RDI), cVar5 != '\0')) {
        return;
      }
      pUVar7[1].klass =
           (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)enemyName;
      func_0x00018044ee10(pUVar7 + 1,enemyName);
      pvVar3 = pUVar7[1].monitor;
      if (pvVar3 != (void *)0x0) {
        (**(code **)((longlong)pvVar3 + 0x18))
                  (*(undefined8 *)((longlong)pvVar3 + 0x40),pUVar7,
                   *(undefined8 *)((longlong)pvVar3 + 0x28));
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84e550


void World_UI_EndResultsScreen_EndResultsScreenUI___ctor
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_teaserPanelEventBinder = __this_00;
  func_0x00018044ee10(&this->_teaserPanelEventBinder,__this_00);
  this->_pressureToBeatToRequestReview = 5;
  return;
}


