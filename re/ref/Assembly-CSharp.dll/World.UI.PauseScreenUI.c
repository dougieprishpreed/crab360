// RVA 0x832130


void World_UI_PauseScreenUI__Start(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  UnityEngine_GameObject_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar4;
  Helpers_Events_Event_o *pHVar5;
  code *pcVar6;
  bool bVar7;
  longlong lVar8;
  World_TimeManagement_TimeManager_o *__this_01;
  System_Action_o *pSVar9;
  bool value;
  
  pHVar4 = this->_eventBinder;
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  pHVar5 = World_UI_GameInput_TypeInfo->static_fields->BugReportStarted;
  pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar4 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x000180832330:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__Bind(pHVar4,pHVar5,pSVar9,false,-100);
  pHVar4 = this->_eventBinder;
  if (*(int *)&(BugReporting_BugReportSnapshot_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BugReporting_BugReportSnapshot_TypeInfo);
  }
  pHVar5 = BugReporting_BugReportSnapshot_TypeInfo->static_fields->OnBugReportCreated;
  pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar4 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180832330;
  Helpers_Events_EventBinder__Bind(pHVar4,pHVar5,pSVar9,false,1000);
  pHVar4 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar5 = World_WorldEvents_TypeInfo->static_fields->EndlessStarted;
  pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar4 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180832330;
  Helpers_Events_EventBinder__Bind(pHVar4,pHVar5,pSVar9,false,1000);
  World_UI_PauseScreenUI__UpdateMutagenPoints(__this);
  value = false;
  bVar7 = GameFlow_RunData__get_IsChallenge
                    ((GameFlow_RunData_o *)&stack0xffffffffffffffc8);
  if (bVar7) {
    iVar1 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
    lVar8 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    plVar2 = (longlong *)**(longlong **)(lVar8 + 0xb8);
    if (plVar2 == (longlong *)0x0) goto code_r0x000180832122;
    lVar8 = (**(code **)(*plVar2 + 0x1d8))(plVar2,iVar1);
    if ((lVar8 == 0) ||
       (pUVar3 = this->_titleOneLocHandler,
       pUVar3 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
    goto code_r0x000180832122;
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar3,*(UnityEngine_Localization_LocalizedString_o **)(lVar8 + 0x10));
  }
  else {
    iVar1 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
    lVar8 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    plVar2 = (longlong *)**(longlong **)(lVar8 + 0xb8);
    if (plVar2 == (longlong *)0x0) goto code_r0x000180832122;
    lVar8 = (**(code **)(*plVar2 + 0x1d8))(plVar2,iVar1);
    if ((lVar8 == 0) ||
       (pUVar3 = this->_titleOneLocHandler,
       pUVar3 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
    goto code_r0x000180832122;
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar3,*(UnityEngine_Localization_LocalizedString_o **)(lVar8 + 0x10));
    bVar7 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
    if (bVar7) {
      __this_01 = (World_TimeManagement_TimeManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
      if (__this_01 == (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x000180832122;
      bVar7 = World_TimeManagement_TimeManager__get_IsInEndlessMode(__this_01);
      if (bVar7) {
        LocalizedStringExt__SetVariable
                  (this->_extinctionLocKey,_Str_ExtinctionLevel,
                   (__this_01->fields)._ExtinctionLevel_k__BackingField);
        pUVar3 = this->_titleTwoLocHandler;
        if (pUVar3 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
        goto code_r0x000180832122;
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar3,this->_extinctionLocKey);
        value = true;
      }
    }
  }
  __this_00 = this->_titleTwoRoot;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,value);
    return;
  }
code_r0x000180832122:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x831730


void World_UI_PauseScreenUI__OnDestroy(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  ppUVar1 = &this->_uiDefaultInputActions;
  this->_uiDefaultInputActions = (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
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


// RVA 0x831900


void World_UI_PauseScreenUI__OnEnable(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Button_ODD_o *pBVar3;
  UnityEngine_UI_Button_o *__this_00;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar4;
  World_UI_DisplayTooltipOnHover_o *pWVar5;
  UnityEngine_Canvas_o *__this_01;
  UnityEngine_CanvasGroup_o *__this_02;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  System_Collections_Generic_List_object__o *__this_03;
  UnityEngine_Component_o *__this_04;
  UnityEngine_RectTransform_o *pUVar9;
  UnityEngine_Object_o *x;
  longlong lVar10;
  UnityEngine_GameObject_o *pUVar11;
  SaveSystem_SaveManager_o *pSVar12;
  longlong lVar13;
  System_Array_o *destinationArray;
  System_Array_o *sourceArray;
  int32_t sourceIndex;
  MethodInfo *method_00;
  int iVar14;
  int iVar15;
  int32_t destinationIndex;
  undefined4 uVar16;
  bool bVar17;
  
  World_UI_UIScreens_ScreenManagement__RegisterScreenShowing
            ((World_UI_UIScreens_AUIScreen_o *)__this);
  if (this->_uiDefaultInputActions ==
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    if (**(longlong **)(lVar10 + 0xb8) == 0) goto code_r0x000180831d0f;
    this->_uiDefaultInputActions =
         *(UnityEngine_InputSystem_UIDefaultInputActions_o **)
          (**(longlong **)(lVar10 + 0xb8) + 0x28);
    func_0x00018044ee10(&this->_uiDefaultInputActions);
  }
  World_UI_GameInput__RegisterPanelShortcutsUser
            ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
  pBVar3 = this->_reportFeedbackButton;
  if (pBVar3 == (Button_ODD_o *)0x0) goto code_r0x000180831d0f;
  pUVar11 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pBVar3);
  bVar7 = BugReporting_BugReportManager__get_IsAllowedBugReporting();
  if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180831d0f;
  UnityEngine_GameObject__SetActive(pUVar11,bVar7);
  bVar7 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
  if (bVar7) {
    lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar10 + 0xb8) ==
        (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x000180831d0f;
    bVar7 = World_TimeManagement_TimeManager__get_IsInEndlessMode
                      ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar10 + 0xb8));
    if (!bVar7) goto code_r0x000180831b05;
    bVar7 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
    method_00 = (MethodInfo *)(ulonglong)bVar7;
  }
  else {
code_r0x000180831b05:
    method_00 = (MethodInfo *)0x0;
  }
  pBVar3 = this->_quitRunButton;
  if ((pBVar3 == (Button_ODD_o *)0x0) ||
     (pUVar11 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pBVar3),
     pUVar11 == (UnityEngine_GameObject_o *)0x0)) {
code_r0x000180831d0f:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_GameObject__SetActive(pUVar11,(bool)(SUB81(method_00,0) ^ 1));
  pBVar3 = this->_endEndlessButton;
  if ((pBVar3 == (Button_ODD_o *)0x0) ||
     (pUVar11 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pBVar3),
     pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180831d0f;
  UnityEngine_GameObject__SetActive(pUVar11,SUB81(method_00,0));
  bVar7 = DebugGameOptions__get_EnableSteamSupport
                    ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *)0x0,
                     method_00);
  if (bVar7) {
    bVar7 = PlatformUtils__get_IsRunningOnSteamdeck();
    if (bVar7) {
      if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c
          == 0) {
        func_0x00018044fe60();
      }
      bVar7 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__HasFlag
                        (_Str__AllowSteamdeckGifCapture,false);
    }
    else {
      bVar7 = true;
    }
  }
  else {
    bVar7 = false;
  }
  __this_00 = this->_cameraButton;
  if ((__this_00 == (UnityEngine_UI_Button_o *)0x0) ||
     (pUVar11 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00),
     pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180831d0f;
  UnityEngine_GameObject__SetActive(pUVar11,bVar7);
  lVar10 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar10 + 0xb8) ==
      (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) goto code_r0x000180831d0f;
  bVar7 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                    ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                     **(undefined8 **)(lVar10 + 0xb8),0x10);
  pSVar12 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar12 == (SaveSystem_SaveManager_o *)0x0) ||
     (pSVar4 = (pSVar12->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar4 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) goto code_r0x000180831d0f;
  bVar17 = (pSVar4->fields)._HasUnlockedCodex_k__BackingField != false;
  pBVar3 = this->_codexButton;
  if (pBVar3 == (Button_ODD_o *)0x0) goto code_r0x000180831d0f;
  UnityEngine_UI_Selectable__set_interactable
            ((UnityEngine_UI_Selectable_o *)pBVar3,bVar17 && !bVar7);
  pWVar5 = this->_codexNotUnlockedTooltip;
  if (pWVar5 == (World_UI_DisplayTooltipOnHover_o *)0x0) goto code_r0x000180831d0f;
  UnityEngine_Behaviour__set_enabled
            ((UnityEngine_Behaviour_o *)pWVar5,(!bVar17 || bVar7) && !bVar7);
  pWVar5 = this->_codexNotAvailableInAmnesiaTooltip;
  if (pWVar5 == (World_UI_DisplayTooltipOnHover_o *)0x0) goto code_r0x000180831d0f;
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pWVar5,bVar7);
  World_UI_PauseScreenUI__UpdateMutagenPoints(__this);
  __this_01 = this->_canvas;
  if (__this_01 == (UnityEngine_Canvas_o *)0x0) goto code_r0x000180831d0f;
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_01,true);
  __this_02 = this->_contentCanvasGroup;
  if (__this_02 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x000180831d0f;
  UnityEngine_CanvasGroup__set_alpha(__this_02,1.0);
  pUVar11 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  __this_03 = (System_Collections_Generic_List_object__o *)
              HashSetBasedSpawningPool__Get<GridCellId>
                        (_Method_ListBasedSpawningPool_Get<LayoutGroup>__);
  if (pUVar11 == (UnityEngine_GameObject_o *)0x0) {
LAB_1805c4fc5:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_GameObject__GetComponentsInChildren<object>
            (pUVar11,true,(System_Collections_Generic_List_T__o *)__this_03,
             _Method_UnityEngine_GameObject_GetComponentsInChildren<LayoutGroup>__);
  iVar14 = 0;
  if (__this_03 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805c4fc5;
  for (; iVar14 < (__this_03->fields)._size; iVar14 = iVar14 + 1) {
    __this_04 = (UnityEngine_Component_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (__this_03,iVar14,
                           _Method_System_Collections_Generic_List<LayoutGroup>_get_Item__);
    if (__this_04 == (UnityEngine_Component_o *)0x0) goto LAB_1805c4fc5;
    pUVar9 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       (__this_04,_Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar9);
    }
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_GameObject__GetComponentInParent<object>
                (pUVar11,true,_Method_UnityEngine_GameObject_GetComponentInParent<LayoutGroup>__);
  bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    if (x == (UnityEngine_Object_o *)0x0) goto LAB_1805c4fc5;
    pUVar9 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)x,
                        _Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar9);
    }
  }
  lVar10 = _Method_ListBasedSpawningPool_Return<LayoutGroup>__;
  if (*(longlong *)(_Method_ListBasedSpawningPool_Return<LayoutGroup>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_ListBasedSpawningPool_Return<LayoutGroup>__);
  }
  lVar13 = *(longlong *)(*(longlong *)(lVar10 + 0x38) + 0x10);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x00018044fe60(lVar13);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0x38) + 8);
  if (__this_03 == (System_Collections_Generic_List_object__o *)0x0) {
LAB_1812fe74d:
    /*NullRef*/ THROW();
    return;
  }
  if ((*(byte *)(*(longlong *)(lVar10 + 0x20) + 0x135) & 1) == 0) {
    FUN_18044d630();
  }
  iVar8 = (__this_03->fields)._size;
  piVar1 = &(__this_03->fields)._version;
  *piVar1 = *piVar1 + 1;
  (__this_03->fields)._size = 0;
  if (0 < iVar8) {
    System_Array__Clear((System_Array_o *)(__this_03->fields)._items,0,iVar8);
  }
  lVar13 = *(longlong *)(lVar10 + 0x20);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x00018044fe60(lVar13);
  }
  lVar13 = *(longlong *)(lVar10 + 0x20);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  lVar13 = **(longlong **)(lVar13 + 0xb8);
  if (lVar13 == 0) goto LAB_1812fe74d;
  lVar10 = *(longlong *)(lVar10 + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  if (*(longlong *)(lVar13 + 0x10) == 0) goto LAB_18113e5a0;
  uVar16 = 0;
  if (*(int *)(lVar13 + 0x20) == *(int *)(*(longlong *)(lVar13 + 0x10) + 0x18)) {
    iVar14 = *(int *)(*(longlong *)(lVar13 + 0x10) + 0x18);
    iVar15 = iVar14 * 2;
    if (iVar15 < iVar14 + 4) {
      iVar15 = iVar14 + 4;
    }
    lVar10 = *(longlong *)
              (*(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)(*(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x48) + 0x20) +
                      0xc0) + 0x28) + 0x20) + 0xc0) + 0x18);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    destinationArray = (System_Array_o *)func_0x00018044ee90(lVar10,iVar15);
    if (0 < *(int *)(lVar13 + 0x20)) {
      sourceArray = *(System_Array_o **)(lVar13 + 0x10);
      if (*(int *)(lVar13 + 0x18) < *(int *)(lVar13 + 0x1c)) {
        iVar8 = *(int32_t *)(lVar13 + 0x20);
        destinationIndex = 0;
        sourceIndex = *(int32_t *)(lVar13 + 0x18);
      }
      else {
        if (sourceArray == (System_Array_o *)0x0) goto LAB_18113e5a0;
        System_Array__Copy(sourceArray,*(int32_t *)(lVar13 + 0x18),destinationArray,0,
                           *(int *)&sourceArray[1].monitor - *(int *)(lVar13 + 0x18));
        if (*(longlong *)(lVar13 + 0x10) == 0) goto LAB_18113e5a0;
        destinationIndex = *(int *)(*(longlong *)(lVar13 + 0x10) + 0x18) - *(int *)(lVar13 + 0x18);
        iVar8 = *(int32_t *)(lVar13 + 0x1c);
        sourceIndex = 0;
        sourceArray = *(System_Array_o **)(lVar13 + 0x10);
      }
      System_Array__Copy(sourceArray,sourceIndex,destinationArray,destinationIndex,iVar8);
    }
    *(System_Array_o **)(lVar13 + 0x10) = destinationArray;
    func_0x00018044ee10(lVar13 + 0x10,destinationArray);
    *(undefined4 *)(lVar13 + 0x18) = 0;
    if (*(int *)(lVar13 + 0x20) != iVar15) {
      uVar16 = *(undefined4 *)(lVar13 + 0x20);
    }
    *(undefined4 *)(lVar13 + 0x1c) = uVar16;
    *(int *)(lVar13 + 0x24) = *(int *)(lVar13 + 0x24) + 1;
  }
  lVar10 = *(longlong *)(lVar13 + 0x10);
  if (lVar10 != 0) {
    uVar2 = *(uint *)(lVar13 + 0x1c);
    if (*(uint *)(lVar10 + 0x18) <= uVar2) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(System_Collections_Generic_List_object__o **)(lVar10 + 0x20 + (longlong)(int)uVar2 * 8) =
         __this_03;
    func_0x00018044ee10(lVar10 + (longlong)(int)uVar2 * 8 + 0x20,__this_03);
    if (*(longlong *)(lVar13 + 0x10) != 0) {
      iVar15 = *(int *)(lVar13 + 0x1c) + 1;
      iVar14 = 0;
      if (iVar15 != *(int *)(*(longlong *)(lVar13 + 0x10) + 0x18)) {
        iVar14 = iVar15;
      }
      *(int *)(lVar13 + 0x1c) = iVar14;
      *(ulonglong *)(lVar13 + 0x20) =
           CONCAT44((int)((ulonglong)*(undefined8 *)(lVar13 + 0x20) >> 0x20) + 1,
                    (int)*(undefined8 *)(lVar13 + 0x20) + 1);
      return;
    }
  }
LAB_18113e5a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x831770


void World_UI_PauseScreenUI__OnDisable(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  UnityEngine_CanvasGroup_o *__this_00;
  UnityEngine_Canvas_o *obj;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  World_UI_TooltipManager_o *__this_01;
  
  World_UI_UIScreens_ScreenManagement__UnregisterScreenShowing
            ((World_UI_UIScreens_AUIScreen_o *)__this);
  bVar4 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<GameInput>_get_IsSpawned__);
  if (bVar4) {
    World_UI_GameInput__UnregisterPanelShortcutsUser
              ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
  }
  pWVar1 = this->_tooltip;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    bVar4 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TooltipManager>_get_IsSpawned__);
    if (bVar4) {
      __this_01 = (World_UI_TooltipManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
      if (__this_01 == (World_UI_TooltipManager_o *)0x0) goto code_r0x0001808318f2;
      World_UI_TooltipManager__ReturnTooltip<object>
                (__this_01,(Il2CppObject **)&this->_tooltip,
                 _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
    }
  }
  pWVar1 = this->_genericTooltip;
  if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)();
    __this_00 = this->_contentCanvasGroup;
    if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
      UnityEngine_CanvasGroup__set_alpha(__this_00,1.0);
      obj = this->_canvas;
      if (obj != (UnityEngine_Canvas_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,0,0);
          DAT_184bf303b = '\x01';
        }
        if (obj != (UnityEngine_Canvas_o *)0x0) {
          lVar2 = (obj->fields).super.super.super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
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
code_r0x0001808318f2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8323d0


void World_UI_PauseScreenUI__UpdateMutagenPoints
               (World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  int iVar1;
  TMPro_TextMeshProUGUI_o *__this_00;
  TMPro_TextMeshProUGUI_c *pTVar2;
  code *pcVar3;
  uint16_t uVar4;
  int32_t iVar5;
  World_WorldStats_o *pWVar6;
  System_String_o *__this_01;
  int index;
  int iVar7;
  int32_t iVar8;
  
  pWVar6 = World_WorldStats__get_Instance();
  if (pWVar6 != (World_WorldStats_o *)0x0) {
    __this_00 = this->_mutagenNumber;
    iVar8 = (pWVar6->fields).__currentNumMutagenPoints;
    __this_01 = StringExtensions__ToStringFast(iVar8);
    if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
      iVar8 = 0;
      if (__this_01 == (System_String_o *)0x0) {
        index = 0;
        iVar7 = 0;
      }
      else {
        iVar1 = (__this_01->fields)._stringLength;
        if (iVar1 < 0) {
          iVar7 = 0;
          index = iVar1;
        }
        else {
          index = 0;
          iVar7 = iVar1;
        }
      }
      iVar5 = UnityEngine_UIElements_StylePropertyAnimationSystem_AnimationDataSet<StylePropertyAnimationSystem_Values_EmptyData<Background>__Background>__get_capacity
                        ((UnityEngine_TextCore_Text_TextBackingContainer_o *)
                         &(__this_00->fields).super.m_defaultSpriteAsset);
      if (iVar5 <= iVar7) {
        TMPro_TMP_Text_TextBackingContainer__Resize
                  ((TMPro_TMP_Text_TextBackingContainer_o *)
                   &(__this_00->fields).super.m_defaultSpriteAsset,iVar7);
      }
      iVar7 = iVar7 + index;
      while( true ) {
        if (iVar7 <= index) {
          TMPro_TMP_Text_TextBackingContainer__set_Item
                    ((TMPro_TMP_Text_TextBackingContainer_o *)
                     &(__this_00->fields).super.m_defaultSpriteAsset,iVar8,0);
          *(int32_t *)&(__this_00->fields).super.m_currentSpriteAsset = iVar8;
          (__this_00->fields).super.m_text = __this_01;
          func_0x00018044ee10(&(__this_00->fields).super.m_text);
          (__this_00->fields).super.m_preferredWidth = 4.2039e-45;
          TMPro_TMP_Text__PopulateTextProcessingArray
                    ((TMPro_TMP_Text_o *)__this_00);
          pTVar2 = __this_00->klass;
          *(undefined1 *)&(__this_00->fields).super.m_marginLeft = 1;
          (*(pTVar2->vtable)._28_SetVerticesDirty.methodPtr)
                    (__this_00,(pTVar2->vtable)._28_SetVerticesDirty.method);
                                                  (*(__this_00->klass->vtable)._27_SetLayoutDirty.methodPtr)
                    (__this_00,(__this_00->klass->vtable)._27_SetLayoutDirty.method);
          return;
        }
        if (__this_01 == (System_String_o *)0x0) break;
        uVar4 = System_String__get_Chars(__this_01,index);
        TMPro_TMP_Text_TextBackingContainer__set_Item
                  ((TMPro_TMP_Text_TextBackingContainer_o *)
                   &(__this_00->fields).super.m_defaultSpriteAsset,iVar8,(uint)uVar4);
        iVar8 = iVar8 + 1;
        index = index + 1;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x831e50


void World_UI_PauseScreenUI__SetRunDetails(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  RuntimeDataManager_StaticFields *pRVar2;
  longlong *plVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  World_TimeManagement_TimeManager_o *__this_01;
  bool value;
  GameFlow_RunData_o GStack_38;
  
  GStack_38.fields.TutorialStepIndex = 0;
  GStack_38.fields._36_4_ = 0;
  GStack_38.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_38.fields.Genetic_1 = 0;
  GStack_38.fields.Genetic_2.fields.hasValue = false;
  GStack_38.fields.Genetic_2.fields._1_3_ = 0;
  GStack_38.fields.Genetic_2.fields.value = 0;
  GStack_38.fields.Difficulty = 0;
  GStack_38.fields.Challenge = 0;
  GStack_38.fields.ShouldPlayTutorial = false;
  GStack_38.fields._29_3_ = 0;
  World_UI_PauseScreenUI__UpdateMutagenPoints(__this);
  value = false;
  pRVar2 = RuntimeDataManager_TypeInfo->static_fields;
  GStack_38.fields._intendedRunSeed = (pRVar2->_runData).fields._intendedRunSeed;
  GStack_38.fields.Genetic_1 = (pRVar2->_runData).fields.Genetic_1;
  GStack_38.fields.Genetic_2.fields.hasValue = (pRVar2->_runData).fields.Genetic_2.fields.hasValue;
  GStack_38.fields.Genetic_2.fields._1_3_ =
       *(undefined3 *)&(pRVar2->_runData).fields.Genetic_2.fields.field_0x1;
  GStack_38.fields._16_8_ = *(undefined8 *)&(pRVar2->_runData).fields.Genetic_2.fields.value;
  GStack_38.fields.Challenge = (pRVar2->_runData).fields.Challenge;
  GStack_38.fields.ShouldPlayTutorial = (pRVar2->_runData).fields.ShouldPlayTutorial;
  GStack_38.fields._29_3_ = *(undefined3 *)&(pRVar2->_runData).fields.field_0x1d;
  GStack_38.fields.TutorialStepIndex = (pRVar2->_runData).fields.TutorialStepIndex;
  GStack_38.fields._36_4_ = *(undefined4 *)&(pRVar2->_runData).fields.field_0x24;
  bVar6 = GameFlow_RunData__get_IsChallenge(&GStack_38);
  if (bVar6) {
    iVar1 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
    lVar7 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    plVar3 = (longlong *)**(longlong **)(lVar7 + 0xb8);
    if (plVar3 == (longlong *)0x0) goto code_r0x000180832122;
    lVar7 = (**(code **)(*plVar3 + 0x1d8))(plVar3,iVar1);
    if ((lVar7 == 0) ||
       (pUVar4 = this->_titleOneLocHandler,
       pUVar4 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
    goto code_r0x000180832122;
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar4,*(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x10));
  }
  else {
    iVar1 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
    lVar7 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    plVar3 = (longlong *)**(longlong **)(lVar7 + 0xb8);
    if (plVar3 == (longlong *)0x0) goto code_r0x000180832122;
    lVar7 = (**(code **)(*plVar3 + 0x1d8))(plVar3,iVar1);
    if ((lVar7 == 0) ||
       (pUVar4 = this->_titleOneLocHandler,
       pUVar4 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
    goto code_r0x000180832122;
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar4,*(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x10));
    bVar6 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
    if (bVar6) {
      __this_01 = (World_TimeManagement_TimeManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
      if (__this_01 == (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x000180832122;
      bVar6 = World_TimeManagement_TimeManager__get_IsInEndlessMode(__this_01);
      if (bVar6) {
        LocalizedStringExt__SetVariable
                  (this->_extinctionLocKey,_Str_ExtinctionLevel,
                   (__this_01->fields)._ExtinctionLevel_k__BackingField);
        pUVar4 = this->_titleTwoLocHandler;
        if (pUVar4 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
        goto code_r0x000180832122;
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar4,this->_extinctionLocKey);
        value = true;
      }
    }
  }
  __this_00 = this->_titleTwoRoot;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,value);
    return;
  }
code_r0x000180832122:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x830a10


void World_UI_PauseScreenUI__BTN_RequestRestart(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answer1LocKey;
  World_UI_GenericPopupUI_o *__this_00;
  code *pcVar1;
  bool bVar2;
  ulonglong uVar3;
  longlong lVar4;
  System_Action_o *onAnswer1Clicked;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TrackRunData>_get_IsSpawned__);
  if (bVar2) {
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((EIC_Analytics_TrackRunData_o *)**(undefined8 **)(lVar4 + 0xb8) ==
        (EIC_Analytics_TrackRunData_o *)0x0) goto code_r0x000180830baa;
    bVar2 = EIC_Analytics_TrackRunData__get_IsSaveScumRun
                      ((EIC_Analytics_TrackRunData_o *)**(undefined8 **)(lVar4 + 0xb8));
    uVar3 = (ulonglong)bVar2;
  }
  else {
    uVar3 = 0;
  }
  questionLocKey = (&this->_restartClickQuestionLocKey)[uVar3];
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  answer1LocKey = this->_restartConfirmAnswerLocKey;
  __this_00 = (World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar4 + 0xb8);
  onAnswer1Clicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (World_UI_GenericPopupUI_o *)0x0) {
    World_UI_GenericPopupUI__ShowGenericPopup2Answer
              (__this_00,questionLocKey,answer1LocKey,onAnswer1Clicked,
               this->_restartRefuseAnswerLocKey,(System_Action_o *)0x0,true);
    return;
  }
code_r0x000180830baa:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x830bb0


void World_UI_PauseScreenUI__BTN_SaveAndQuitToMainMenu
               (World_UI_PauseScreenUI_o *__this,MethodInfo *method)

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
  questionLocKey = this->_quitClickQuestionLocKey;
  answer1LocKey = this->_quitConfirmAnswerLocKey;
  __this_00 = (World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar2 + 0xb8);
  onAnswer1Clicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (World_UI_GenericPopupUI_o *)0x0) {
    World_UI_GenericPopupUI__ShowGenericPopup2Answer
              (__this_00,questionLocKey,answer1LocKey,onAnswer1Clicked,
               this->_quitRefuseAnswerLocKey,(System_Action_o *)0x0,true);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x830cb0


void World_UI_PauseScreenUI__BTN_ShowCharacterScreen
               (World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  plVar1 = (longlong *)**(undefined8 **)(lVar3 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
                                            (**(code **)(*plVar1 + 0x318))(plVar1,1,*(undefined8 *)(*plVar1 + 800));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x830890


void World_UI_PauseScreenUI__BTN_ClosePauseScreen
               (World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  plVar1 = (longlong *)**(undefined8 **)(lVar3 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
                                            (**(code **)(*plVar1 + 0x308))(plVar1,0,*(undefined8 *)(*plVar1 + 0x310));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x830d30


void World_UI_PauseScreenUI__BTN_ToggleSettingsScreen
               (World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  World_UI_SettingsPanel_o *pWVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  pWVar1 = this->_settingsPanel;
  if (pWVar1 != (World_UI_SettingsPanel_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pWVar1);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar5);
      pWVar1 = this->_settingsPanel;
      if (pWVar1 != (World_UI_SettingsPanel_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pWVar1);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,!bVar4,0);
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
                                                    (*_DAT_184bf3140)(lVar2,!bVar4);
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


// RVA 0x830910


void World_UI_PauseScreenUI__BTN_EndEndless(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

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
  questionLocKey = this->_endEndlessClickQuestionLocKey;
  answer1LocKey = this->_endEndlessConfirmAnswerLocKey;
  __this_00 = (World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar2 + 0xb8);
  onAnswer1Clicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (World_UI_GenericPopupUI_o *)0x0) {
    World_UI_GenericPopupUI__ShowGenericPopup2Answer
              (__this_00,questionLocKey,answer1LocKey,onAnswer1Clicked,
               this->_endEndlessRefuseAnswerLocKey,(System_Action_o *)0x0,true);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8307d0


void World_UI_PauseScreenUI__BTN_CameraScreenshot
               (World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  Helpers_CoroutineRunner_o *obj;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  System_NullReferenceException_o *__this_02;
  undefined8 uVar4;
  System_ArgumentException_o *__this_03;
  System_String_o *pSVar5;
  MethodInfo *method_00;
  
  __this_00 = this->_onClickSfx;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    method_00 = (MethodInfo *)0x0;
    AK_Wwise_Event__Post(__this_00,gameObject);
    obj = Helpers_CoroutineRunner__get_Instance();
    __this_01 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                func_0x00018044fd60(World_UI_PauseScreenUI_<CoScreenshot>d__60_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              (__this_01,(System_Type_o *)0x0,method_00);
    *(undefined4 *)&__this_01[1].klass = 0;
    __this_01[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
    func_0x00018044ee10(__this_01 + 2,__this);
    if (obj != (Helpers_CoroutineRunner_o *)0x0) {
      if (__this_01 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
        uVar4 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
        __this_02 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar4);
        pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
        System_NullReferenceException___ctor(__this_02,pSVar5);
        uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_02,uVar4);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (obj != (Helpers_CoroutineRunner_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)obj,_Str_obj);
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
          lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf3248 == (code *)0x0) {
            _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
          }
                                                  (*_DAT_184bf3248)(lVar1,__this_01);
          return;
        }
        uVar4 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
        __this_03 = (System_ArgumentException_o *)func_0x00018044fd60(uVar4);
        pSVar5 = (System_String_o *)
                 func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
        System_ArgumentException___ctor(__this_03,pSVar5);
        uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_03,uVar4);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)0x0,_Str_obj);
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x830dd0


void World_UI_PauseScreenUI__CameraHoverStarted(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->_contentCanvasGroup;
  if (obj == (UnityEngine_CanvasGroup_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bf7ca2 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CanvasGroup>__,0,0
                 );
    cRam0000000184bf7ca2 = '\x01';
  }
  if (obj != (UnityEngine_CanvasGroup_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf7cb8 == (code *)0x0) {
      pcRam0000000184bf7cb8 = (code *)FUN_18044fe30(&UNK_183af3180);
    }
                                            (*pcRam0000000184bf7cb8)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x830da0


void World_UI_PauseScreenUI__CameraHoverEnded(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->_contentCanvasGroup;
  if (obj == (UnityEngine_CanvasGroup_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bf7ca2 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CanvasGroup>__,
                  0x3f800000,0);
    cRam0000000184bf7ca2 = '\x01';
  }
  if (obj != (UnityEngine_CanvasGroup_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf7cb8 == (code *)0x0) {
      pcRam0000000184bf7cb8 = (code *)FUN_18044fe30(&UNK_183af3180);
    }
                                            (*pcRam0000000184bf7cb8)(lVar1,0x3f800000);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x830e90


void World_UI_PauseScreenUI__ChallengeHoverStarted
               (World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  RuntimeDataManager_StaticFields *pRVar2;
  longlong *plVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  UnityEngine_Localization_LocalizedString_o *value;
  TMPro_TextMeshProUGUI_o *pTVar5;
  System_String_o *sourceText;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Transform_o *pUVar8;
  World_UI_TooltipManager_o *__this_00;
  World_UI_GenericTooltip_o *pWVar9;
  longlong lVar10;
  MethodInfo *in_R9;
  GameFlow_RunData_o GStack_48;
  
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
  if (!bVar7) {
    return;
  }
  bVar7 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TooltipManager>_get_IsSpawned__);
  if (bVar7) {
    pWVar9 = this->_tooltip;
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar9,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      pUVar8 = this->_parent;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        pUVar8 = this->_parent;
      }
      else {
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
      }
      __this_00 = (World_UI_TooltipManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
      if (__this_00 == (World_UI_TooltipManager_o *)0x0) goto DAT_18083122b;
      pWVar9 = World_UI_TooltipManager__RentGenericTooltip(__this_00,pUVar8);
      this->_tooltip = pWVar9;
      func_0x00018044ee10(&this->_tooltip,pWVar9);
    }
  }
  iVar1 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
  lVar10 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  plVar3 = (longlong *)**(longlong **)(lVar10 + 0xb8);
  if ((((plVar3 == (longlong *)0x0) ||
       (lVar10 = (**(code **)(*plVar3 + 0x1d8))(plVar3,iVar1), lVar10 == 0)) ||
      (pWVar9 = this->_tooltip, pWVar9 == (World_UI_GenericTooltip_o *)0x0)) ||
     (pUVar4 = (pWVar9->fields)._titleLocHandler,
     pUVar4 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
  goto DAT_18083122b;
  value = *(UnityEngine_Localization_LocalizedString_o **)(lVar10 + 0x18);
  pTVar5 = (pWVar9->fields)._titleText;
  sourceText = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar4,(UnityEngine_Localization_LocalizedString_o *)0x0);
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar4,false);
  if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) goto DAT_18083122b;
  TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar5,sourceText,false,in_R9);
  pUVar4 = (pWVar9->fields)._descriptionLocHandler;
  if (pUVar4 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto DAT_18083122b;
  pTVar5 = (pWVar9->fields)._descriptionText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar4,value);
  if (value == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar4,true);
code_r0x00018083116b:
    if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) goto DAT_18083122b;
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar5,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,in_R9);
  }
  else {
    bVar7 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar4,true);
    if (bVar7) goto code_r0x00018083116b;
  }
  World_UI_GenericTooltip__FinaliseShowing(pWVar9);
  lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar10 + 0xb8) !=
      (World_UI_TooltipManager_o *)0x0) {
    World_UI_TooltipManager__SetTooltipAtBestPosition
              ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar10 + 0xb8),
               (World_UI_ATooltip_o *)this->_tooltip,this->_titleOneTransform,
               0,(UnityEngine_Vector2_o)0x0);
    return;
  }
DAT_18083122b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x830e00


void World_UI_PauseScreenUI__ChallengeHoverEnded
               (World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = this->_tooltip;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pWVar1 = this->_tooltip;
    if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
  }
  return;
}


// RVA 0x831420


void World_UI_PauseScreenUI__ConfirmRestart(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  code *pcVar2;
  System_String_o *sceneName;
  longlong lVar3;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_18 [4];
  
  World_UI_PauseScreenUI__TryClearSaveScum(__this);
  World_UI_PauseScreenUI__SaveCurrentCreature(__this);
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if (**(longlong **)(lVar3 + 0xb8) != 0) {
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20)
    ;
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((RuntimeDataManager_o *)**(undefined8 **)(lVar3 + 0xb8) != (RuntimeDataManager_o *)0x0) {
      RuntimeDataManager__GenerateNewRunSeed
                ((RuntimeDataManager_o *)**(undefined8 **)(lVar3 + 0xb8));
      MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
                (5,(MoreMountains_TopDownEngine_Character_o *)0x0);
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      if (**(longlong **)(lVar3 + 0xb8) != 0) {
        if (*(char *)(**(longlong **)(lVar3 + 0xb8) + 0x78) != '\0') {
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
        sceneName = UnityEngine_SceneManagement_Scene__get_name
                              ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_18);
        UnityEngine_SceneManagement_SceneManager__LoadScene(sceneName);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8312b0


void World_UI_PauseScreenUI__ConfirmEndEndless(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  Helpers_Events_Event_uint__o *__this_00;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *parent;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  Il2CppObject *pIVar6;
  UnityEngine_EventSystems_EventSystem_o *pUVar7;
  longlong lVar8;
  
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if (**(longlong **)(lVar8 + 0xb8) != 0) {
    *(undefined1 *)(**(longlong **)(lVar8 + 0xb8) + 0x4c) = 1;
    lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar8 + 0xb8) != (World_WorldGuiManager_o *)0x0
       ) {
      World_WorldGuiManager__ClosePauseScreen
                ((World_WorldGuiManager_o *)**(undefined8 **)(lVar8 + 0xb8));
      lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = **(longlong **)(lVar8 + 0xb8);
      if (lVar8 != 0) {
        bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
        if (!bVar4) {
          return;
        }
        pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
           (pMVar2 = (pWVar1->fields).super.super.CharacterHealth,
           pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
          if ((pMVar2->fields).CurrentHealth <= 0.0) {
            return;
          }
          lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
          if (lVar5 != 0) {
            if (*(char *)(lVar5 + 0x78) == '\0') {
              return;
            }
            General_RunIDTracker__MarkRunEnded(6);
            if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_WorldEvents_TypeInfo);
            }
            __this_00 = (Helpers_Events_Event_uint__o *)
                        World_WorldEvents_TypeInfo->static_fields->PlayerWon;
            if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
              Helpers_Events_Event<int>__Invoke
                        (__this_00,6,_Method_Helpers_Events_Event<ERunEndReason>_Invoke__);
            }
            x = *(UnityEngine_Object_o **)(lVar8 + 0xf0);
            bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0)
            ;
            if (bVar4) {
              pIVar6 = *(Il2CppObject **)(lVar8 + 0xe8);
              parent = *(UnityEngine_Transform_o **)(lVar8 + 0xd0);
              pIVar6 = UnityEngine_Object__Instantiate<object>
                                 (pIVar6,parent,
                                  _Method_UnityEngine_Object_Instantiate<EndResultsScreenUI>__);
              *(Il2CppObject **)(lVar8 + 0xf0) = pIVar6;
              func_0x00018044ee10(lVar8 + 0xf0,pIVar6);
            }
            if (*(World_UI_EndResultsScreen_EndResultsScreenUI_o **)(lVar8 + 0xf0) !=
                (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) {
              World_UI_EndResultsScreen_EndResultsScreenUI__Show
                        (*(World_UI_EndResultsScreen_EndResultsScreenUI_o **)(lVar8 + 0xf0),6);
              pUVar7 = UnityEngine_EventSystems_EventSystem__get_current();
              if (pUVar7 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
                (pUVar7->fields).m_sendNavigationEvents = false;
                return;
              }
            }
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8313e0


void World_UI_PauseScreenUI__ConfirmQuit(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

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
  
  World_UI_PauseScreenUI__TryClearSaveScum(__this);
  World_UI_PauseScreenUI__SaveCurrentCreature(__this);
  if (this->_levelSelector == (GameFlow_EICLevelSelector_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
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


// RVA 0x832340


void World_UI_PauseScreenUI__TryClearSaveScum(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  EIC_Analytics_TrackRunData_o *__this_00;
  SaveSystem_SaveManager_o *__this_01;
  
  bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TrackRunData>_get_IsSpawned__);
  if ((!bVar3) || (bVar3 = RuntimeDataManager__get_IsInChallengeRun(), bVar3)) {
    return;
  }
  __this_00 = (EIC_Analytics_TrackRunData_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__);
  if (__this_00 != (EIC_Analytics_TrackRunData_o *)0x0) {
    bVar3 = EIC_Analytics_TrackRunData__get_IsSaveScumRun(__this_00);
    if (bVar3) {
      return;
    }
    __this_01 = SaveSystem_SaveManager__get_Instance();
    if (__this_01 != (SaveSystem_SaveManager_o *)0x0) {
      if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge == 0) {
        pSVar1 = (__this_01->fields)._LastKnownCoreSavedData_k__BackingField;
        if (pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
          (pSVar1->fields).PreviousPressureRunSeed = (System_String_o *)0x0;
          func_0x00018044ee10(&(pSVar1->fields).PreviousPressureRunSeed,0);
          (pSVar1->fields).SaveScumActive = false;
          pSVar1 = (__this_01->fields)._CurrentCoreSaveData_k__BackingField;
          if (pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
            (pSVar1->fields).PreviousPressureRunSeed = (System_String_o *)0x0;
            func_0x00018044ee10(&(pSVar1->fields).PreviousPressureRunSeed,0);
            (pSVar1->fields).SaveScumActive = false;
            SaveSystem_SaveManager__SaveToDisk
                      (__this_01,(__this_01->fields)._LastKnownCoreSavedData_k__BackingField,
                       (__this_01->fields)._currentSaveSlot,false);
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x831d20


void World_UI_PauseScreenUI__SaveCurrentCreature
               (World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_HashSet_ulong__o *__this_01;
  System_Action_o *pSVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  EvolutionHandler_o *__this_02;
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
  SaveSystem_SaveManager_o *pSVar17;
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
  
  if (cRam0000000184bdf46a == '\0') {
    pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831d39;
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf46a = '\x01';
  }
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831d55;
    func_0x00018044fe60();
  }
  pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831d5c;
  bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar6) {
    if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
      pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831d79;
      func_0x00018044fe60();
    }
    if (DAT_184bddacb == '\0') {
      pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831d8e;
      il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
      DAT_184bddacb = '\x01';
    }
    if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
      pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831daa;
      func_0x00018044fe60();
    }
    pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180831e45;
    __this_02 = (pWVar3->fields)._evolutionHandler;
    if (__this_02 != (EvolutionHandler_o *)0x0) {
      pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831dd8;
      EvolutionHandler__RecordCurrentCreatureInSaveData(__this_02);
      pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831ddf;
      pSVar17 = SaveSystem_SaveManager__get_Instance();
      if (pSVar17 != (SaveSystem_SaveManager_o *)0x0) {
        pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831dee;
        SaveSystem_SaveManager__Save(pSVar17);
        goto code_r0x000180831def;
      }
      goto code_r0x000180831e3a;
    }
  }
  else {
code_r0x000180831def:
    pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831e21;
    pSVar17 = SaveSystem_SaveManager__get_Instance();
    if (pSVar17 != (SaveSystem_SaveManager_o *)0x0) {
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
      pSVar9 = (pSVar17->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar10 = (pSVar17->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (pSVar17->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar12 = (pSVar17->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (pSVar17->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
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
                              (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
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
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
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
                    (pSVar17->fields)._saveDataListeners;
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
              (pSVar17->fields)._LastKnownCoreSavedData_k__BackingField = pSVar9;
              func_0x00018044ee10(&(pSVar17->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar10 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar10);
              (pSVar17->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar10;
              func_0x00018044ee10(&(pSVar17->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar11 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar11);
              (pSVar17->fields)._LastKnownCodexSaveData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(pSVar17->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar12 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar12);
              (pSVar17->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar12;
              func_0x00018044ee10(&(pSVar17->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar13 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar13);
              (pSVar17->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar13;
              func_0x00018044ee10(&(pSVar17->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar13);
              bVar6 = SaveSystem_SaveManager__SaveToDisk
                                (pSVar17,(pSVar17->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (pSVar17->fields)._currentSaveSlot,false);
              pSVar10 = (pSVar17->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (pSVar17->fields)._currentSaveSlot;
              pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar15 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (pSVar17,(SaveSystem_ASaveDataSnapshot_o *)pSVar10,iVar1,pSVar14,
                                 pSVar15,false);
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
                SaveSystem_SaveManager__ShowFailedToSaveNotification(pSVar17);
                bVar6 = false;
              }
              pSVar11 = (pSVar17->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (pSVar17->fields)._currentSaveSlot;
              pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar15 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (pSVar17,(SaveSystem_ASaveDataSnapshot_o *)pSVar11,iVar1,pSVar14,
                                 pSVar15,false);
              if (bVar5) {
                pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar2 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar2->fields).super.super.invoke_impl)
                            ((pSVar2->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(pSVar17);
                bVar6 = false;
              }
              pSVar12 = (pSVar17->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar12 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar12->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (pSVar17->fields)._currentSaveSlot;
                  pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar15 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (pSVar17,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar14
                                     ,pSVar15,false);
                  if (bVar5) {
                    pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                             OnSavedLastRunCreatureCreationsData;
                    if (pSVar2 != (System_Action_o *)0x0) {
                      (*(code *)(pSVar2->fields).super.super.invoke_impl)
                                ((pSVar2->fields).super.super.method_code);
                    }
                  }
                  else {
                    SaveSystem_SaveManager__ShowFailedToSaveNotification(pSVar17);
                    bVar6 = false;
                  }
                }
                pSVar13 = (pSVar17->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar13 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar13->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (pSVar17->fields)._currentSaveSlot;
                    pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar15 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (pSVar17,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,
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
                                (pSVar17);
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
    pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831e39;
    FUN_18044fdc0();
code_r0x000180831e3a:
    pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831e3f;
    FUN_18044fdc0();
  }
  pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831e45;
  FUN_18044fdc0();
code_r0x000180831e45:
  pSStack_50 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)&UNK_180831e4a;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x831500


void World_UI_PauseScreenUI__OnBugReportStarted(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *obj;
  
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (!bVar3) {
    return;
  }
  this->_listeningToBugReport = true;
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,
                    0);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8314c0


void World_UI_PauseScreenUI__OnBugReportFinished
               (World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  if (this->_listeningToBugReport == false) {
    return;
  }
  this->_listeningToBugReport = false;
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,1,
                    0);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x831240


System_Collections_IEnumerator_o *
World_UI_PauseScreenUI__CoScreenshot(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_UI_PauseScreenUI_<CoScreenshot>d__60_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x831550


void World_UI_PauseScreenUI__OnClose
               (World_UI_PauseScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  World_WorldGuiManager_o *__this_00;
  longlong lVar3;
  UnityEngine_EventSystems_PointerInputModule_o *__this_01;
  
  if (((World_UI_GameInput_TypeInfo->static_fields->__activeDevice != 1) ||
      (bVar2 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                         (context), !bVar2)) ||
     (bVar2 = World_UI_GenericPopupUI__get_IsShowing(), bVar2)) {
    return;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action(context);
  message = System_String__Format
                      (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                       (Il2CppObject *)arg1);
  UnityEngine_Debug__Log((Il2CppObject *)message);
  __this_00 = (World_WorldGuiManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
  if (__this_00 != (World_WorldGuiManager_o *)0x0) {
    bVar2 = World_WorldGuiManager__get_IsShowingCharacterScreen(__this_00);
    if (bVar2) {
      __this_01 = (UnityEngine_EventSystems_PointerInputModule_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
      if (__this_01 != (UnityEngine_EventSystems_PointerInputModule_o *)0x0) {
        World_WorldGuiManager__CloseCharacterScreen(__this_01);
        return;
      }
    }
    else {
      if ((bool)cRam0000000184bdf463 == bVar2) {
        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
        cRam0000000184bdf463 = '\x01';
      }
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar3 + 0xb8) !=
          (World_WorldGuiManager_o *)0x0) {
        World_WorldGuiManager__ClosePauseScreen
                  ((World_WorldGuiManager_o *)**(undefined8 **)(lVar3 + 0xb8));
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x832460


void World_UI_PauseScreenUI___ctor(World_UI_PauseScreenUI_o *__this,MethodInfo *method)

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


