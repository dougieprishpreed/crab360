// RVA 0x5e4aa0


Unlockables_Challenges_ChallengeTreeStructure_o *
World_UI_Challenges_ChallengesSelectionScreenUI__get_ChallengeTreeStructure
          (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  GlobalGameDataHolder_o *pGVar3;
  Unlockables_Challenges_ChallengeTreeStructure_o *pUVar4;
  
  lVar2 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (**(longlong **)(lVar2 + 0xb8) != 0) {
    pGVar3 = GlobalGameDataHolder__get_Instance();
    if (pGVar3 != (GlobalGameDataHolder_o *)0x0) {
      return (pGVar3->fields)._challengeTreeStructure;
    }
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pUVar4 = (Unlockables_Challenges_ChallengeTreeStructure_o *)(*pcVar1)();
    return pUVar4;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar4 = (Unlockables_Challenges_ChallengeTreeStructure_o *)(*pcVar1)();
  return pUVar4;
}


// RVA 0x5e3d60


void World_UI_Challenges_ChallengesSelectionScreenUI__OnDisable
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8);
  }
  return;
}


// RVA 0x5e3d20


void World_UI_Challenges_ChallengesSelectionScreenUI__OnDestroy
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,MethodInfo *method)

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


// RVA 0x5e4220


void World_UI_Challenges_ChallengesSelectionScreenUI__PrepareToShow
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *pSVar2;
  World_UI_Challenges_ChallengesTierUI_array *pWVar3;
  World_UI_Challenges_ChallengesTierUI_o *__this_00;
  Unlockables_Challenges_EChallenge_array *tierChallenges;
  Helpers_Events_EventBinder_o *pHVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar5;
  World_UI_Rewards_ChallengesGiftIconUI_o *__this_01;
  World_UI_Challenges_ChallengesInfoBoxUI_o *__this_02;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint32_t uVar10;
  SaveSystem_SaveManager_o *pSVar11;
  longlong lVar12;
  Unlockables_Challenges_ChallengeTreeStructure_o *pUVar13;
  longlong lVar14;
  System_Action_T0__T1__T2__T3__o *pSVar15;
  UnityEngine_GameObject_o *pUVar16;
  uint uVar17;
  uint lockedState;
  bool bVar18;
  System_Nullable_EDifficulty__Fields SStack_48;
  
  if (cRam0000000184bddd42 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    il2cpp_init_metadata(&System_Action<SelectableChallengesBoxUI>_TypeInfo);
    il2cpp_init_metadata(&Method_World_UI_Challenges_ChallengesSelectionScreenUI_OnChallengeHoverFinished__
                 );
    il2cpp_init_metadata(&Method_World_UI_Challenges_ChallengesSelectionScreenUI_OnChallengeLeftClicked__);
    il2cpp_init_metadata(&Method_World_UI_Challenges_ChallengesSelectionScreenUI_OnChallengeRightClicked__)
    ;
    il2cpp_init_metadata(&Method_World_UI_Challenges_ChallengesSelectionScreenUI_OnChallengeStartedHover__)
    ;
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<SelectableChallengesBoxUI>__);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<ChallengeTreeStructure_TierStructure>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyList<ChallengeTreeStructure_TierStructure>_TypeInfo
                 );
    il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_Value__);
    cRam0000000184bddd42 = '\x01';
  }
  SStack_48.hasValue = false;
  SStack_48._1_3_ = 0;
  SStack_48.value = 0;
  World_UI_Challenges_ChallengesSelectionScreenUI__Hide(__this);
  pSVar11 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar11 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar11->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    (pSVar1->fields).NewContentNotifications.fields.ChallengesMainMenu = false;
    lVar12 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = FUN_18044d630(lVar12);
    }
    lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = FUN_18044d630(lVar12);
    }
    if ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)**(undefined8 **)(lVar12 + 0xb8) !=
        (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)0x0) {
      SStack_48 = (System_Nullable_EDifficulty__Fields)
                  Unlockables_Difficulties_DifficultiesRuntimeManager__get_HighestBeatenDifficulty
                            ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)
                             **(undefined8 **)(lVar12 + 0xb8));
      lVar12 = *(longlong *)
                (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      if ((((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar12 + 0xb8) !=
            (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) &&
          (pUVar13 = Unlockables_Challenges_ChallengeRuntimeManager__get_ChallengeTreeStructure
                               ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                                **(undefined8 **)(lVar12 + 0xb8)),
          pUVar13 != (Unlockables_Challenges_ChallengeTreeStructure_o *)0x0)) &&
         (pSVar2 = (pUVar13->fields)._tiers,
         pSVar2 != (System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *)0x0))
      {
        bVar18 = false;
        iVar8 = FUN_180003600(0,
                              System_Collections_Generic_IReadOnlyCollection<ChallengeTreeStructure_TierStructure>_TypeInfo
                              ,pSVar2);
        uVar17 = 0;
        pWVar3 = this->_availableTiers;
        while (pWVar3 != (World_UI_Challenges_ChallengesTierUI_array *)0x0) {
          if ((int)pWVar3->max_length <= (int)uVar17) {
            __this_02 = this->_infoBox;
            if ((__this_02 == (World_UI_Challenges_ChallengesInfoBoxUI_o *)0x0) ||
               (pUVar16 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_02),
               pUVar16 == (UnityEngine_GameObject_o *)0x0)) break;
            UnityEngine_GameObject__SetActive(pUVar16,false);
            pUVar16 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this);
            if (pUVar16 == (UnityEngine_GameObject_o *)0x0) break;
            UnityEngine_GameObject__SetActive(pUVar16,true);
            if (this->_uiDefaultInputActions ==
                (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
              lVar12 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
              if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                lVar12 = FUN_18044d630(lVar12);
              }
              lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
              if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                lVar12 = FUN_18044d630(lVar12);
              }
              if (**(longlong **)(lVar12 + 0xb8) == 0) break;
              this->_uiDefaultInputActions =
                   *(UnityEngine_InputSystem_UIDefaultInputActions_o **)
                    (**(longlong **)(lVar12 + 0xb8) + 0x28);
              func_0x00018044ee10(&this->_uiDefaultInputActions);
            }
            World_UI_GameInput__RegisterPanelShortcutsUser
                      ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)
                       __this);
            return;
          }
          pWVar3 = this->_availableTiers;
          if (pWVar3 == (World_UI_Challenges_ChallengesTierUI_array *)0x0) break;
          if ((uint)pWVar3->max_length <= uVar17) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          __this_00 = pWVar3->m_Items[(int)uVar17];
          if ((int)uVar17 < iVar8) {
            lVar12 = FUN_180004190(0,
                                   System_Collections_Generic_IReadOnlyList<ChallengeTreeStructure_TierStructure>_TypeInfo
                                   ,pSVar2,uVar17);
            if (lVar12 == 0) break;
            tierChallenges = *(Unlockables_Challenges_EChallenge_array **)(lVar12 + 0x18);
            iVar9 = FUN_180003600(0,
                                  System_Collections_Generic_IReadOnlyCollection<ChallengeTreeStructure_TierStructure>_TypeInfo
                                 );
            if ((int)uVar17 < iVar9 + -1) {
              lVar14 = FUN_180004190(0,
                                     System_Collections_Generic_IReadOnlyList<ChallengeTreeStructure_TierStructure>_TypeInfo
                                     ,pSVar2,uVar17 + 1);
              if (lVar14 == 0) break;
              iVar9 = *(int *)(lVar14 + 0x14);
            }
            else {
              iVar9 = 0;
            }
            bVar7 = World_UI_Challenges_ChallengesSelectionScreenUI__HasBeatenAnyChallengeInThisTier
                              (__this,tierChallenges);
            lockedState = (uint)!bVar7;
            if ((SStack_48.hasValue == false) ||
               (uVar10 = System_Nullable<EventToken>__get_Value
                                   ((System_Nullable_uint__o)&SStack_48,
                                    _Method_System_Nullable<EDifficulty>_get_Value__),
               (int)uVar10 < iVar9)) {
              lockedState = !bVar7 | 2;
            }
            bVar7 = lockedState != 0 && !bVar18;
            bVar18 = bVar7 || bVar18;
            if (__this_00 == (World_UI_Challenges_ChallengesTierUI_o *)0x0) break;
            World_UI_Challenges_ChallengesTierUI__Init
                      (__this_00,tierChallenges,lockedState,iVar9,bVar7);
            pHVar4 = this->_eventBinder;
            pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     (__this_00->fields).OnChallengeHoverStarted;
            pSVar15 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(System_Action<SelectableChallengesBoxUI>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar4 == (Helpers_Events_EventBinder_o *)0x0) break;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar4,pHVar5,pSVar15,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<SelectableChallengesBoxUI>__);
            pHVar4 = this->_eventBinder;
            pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     (__this_00->fields).OnChallengeHoverFinished;
            pSVar15 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(System_Action<SelectableChallengesBoxUI>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar4 == (Helpers_Events_EventBinder_o *)0x0) break;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar4,pHVar5,pSVar15,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<SelectableChallengesBoxUI>__);
            pHVar4 = this->_eventBinder;
            pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     (__this_00->fields).OnChallengeLeftClicked;
            pSVar15 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(System_Action<SelectableChallengesBoxUI>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar4 == (Helpers_Events_EventBinder_o *)0x0) break;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar4,pHVar5,pSVar15,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<SelectableChallengesBoxUI>__);
            pHVar4 = this->_eventBinder;
            pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     (__this_00->fields).OnChallengeRightClicked;
            pSVar15 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(System_Action<SelectableChallengesBoxUI>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar4 == (Helpers_Events_EventBinder_o *)0x0) break;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar4,pHVar5,pSVar15,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<SelectableChallengesBoxUI>__);
            __this_01 = (__this_00->fields)._giftIconUI;
            if (__this_01 == (World_UI_Rewards_ChallengesGiftIconUI_o *)0x0) break;
            World_UI_Rewards_ChallengesGiftIconUI__Initialize
                      (__this_01,this->_tooltip,*(int32_t *)(lVar12 + 0x10));
          }
          else {
            if ((__this_00 == (World_UI_Challenges_ChallengesTierUI_o *)0x0) ||
               (pUVar16 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_00),
               pUVar16 == (UnityEngine_GameObject_o *)0x0)) break;
            UnityEngine_GameObject__SetActive(pUVar16,false);
          }
          uVar17 = uVar17 + 1;
          pWVar3 = this->_availableTiers;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e36c0


bool World_UI_Challenges_ChallengesSelectionScreenUI__HasBeatenAnyChallengeInThisTier
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,
               Unlockables_Challenges_EChallenge_array *tierChallenges,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int32_t iVar3;
  longlong lVar4;
  uint uVar5;
  
  if ((tierChallenges != (Unlockables_Challenges_EChallenge_array *)0x0) &&
     (tierChallenges->max_length != 0)) {
    uVar5 = 0;
    while( true ) {
      if ((int)tierChallenges->max_length <= (int)uVar5) {
        return false;
      }
      if ((uint)tierChallenges->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar2;
      }
      iVar3 = tierChallenges->m_Items[(int)uVar5];
      lVar4 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) ==
          (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar2;
      }
      iVar3 = Unlockables_Challenges_ChallengeRuntimeManager__GetNumTimesBeatenChallenge
                        ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                         **(undefined8 **)(lVar4 + 0xb8),iVar3);
      if (0 < iVar3) break;
      uVar5 = uVar5 + 1;
    }
  }
  return true;
}


// RVA 0x5e4840


void World_UI_Challenges_ChallengesSelectionScreenUI__ShowChallengesInfoPopup
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answerLocKey;
  World_UI_GenericPopupUI_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  System_Action_o *onAnswerClicked;
  
  if (cRam0000000184bddd44 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_World_UI_Challenges_ChallengesSelectionScreenUI_FirstTimeStartChallenge__)
    ;
    cRam0000000184bddd44 = '\x01';
  }
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  questionLocKey = this->_challengesPopupExplanationInfoLocKey;
  answerLocKey = this->_challengesPopupCloseButtonLocKey;
  __this_00 = (World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar2 + 0xb8);
  onAnswerClicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (World_UI_GenericPopupUI_o *)0x0) {
    World_UI_GenericPopupUI__ShowGenericPopup1Answer
              (__this_00,questionLocKey,answerLocKey,onAnswerClicked,true);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e3680


void World_UI_Challenges_ChallengesSelectionScreenUI__FirstTimeStartChallenge
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  Helpers_Events_Event_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  SaveSystem_SaveManager_o *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar8;
  System_String_o *pSVar9;
  System_Exception_o *__this_01;
  undefined8 uVar10;
  System_ArgumentException_o *__this_02;
  
  pSVar5 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar5 == (SaveSystem_SaveManager_o *)0x0) ||
     (pSVar1 = (pSVar5->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  (pSVar1->fields).NewContentNotifications.fields.HasShownChallengeInfo = true;
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((RuntimeDataManager_o *)**(undefined8 **)(lVar6 + 0xb8) != (RuntimeDataManager_o *)0x0) {
    RuntimeDataManager__SetRunChallenge
              ((RuntimeDataManager_o *)**(undefined8 **)(lVar6 + 0xb8),
               this->_selectedChallenge);
    lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20)
    ;
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    if ((RuntimeDataManager_o *)**(undefined8 **)(lVar6 + 0xb8) != (RuntimeDataManager_o *)0x0) {
      RuntimeDataManager__GenerateNewRunSeed
                ((RuntimeDataManager_o *)**(undefined8 **)(lVar6 + 0xb8));
      pSVar9 = _Str_Assets_Scenes_Gameplay_unity;
      bVar3 = UnityEngine_Application__get_isPlaying();
      if (!bVar3) {
        uVar10 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar10);
        pSVar9 = (System_String_o *)
                 func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
        System_Exception___ctor(__this_01,pSVar9);
        uVar10 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
        FUN_18044fd80(__this_01,uVar10);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      bVar3 = System_String__IsNullOrWhiteSpace(pSVar9);
      if (!bVar3) {
        iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar9);
        if (iVar4 < 0) {
          pSVar7 = System_String__Concat(pSVar9,_Str__unity);
          iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                            (pSVar7);
          if (iVar4 < 0) {
            pSVar7 = System_String__Concat(_Str_Assets_,pSVar9);
            iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                              (pSVar7);
            if (iVar4 < 0) {
              pSVar7 = System_String__Concat(_Str_Assets_,pSVar9,_Str__unity);
              iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                                (pSVar7);
              if (iVar4 < 0) goto code_r0x0001807fd93b;
            }
          }
        }
        UnityEngine_Application__set_runInBackground(true);
        GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField =
             true;
        __this_00 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
        if (__this_00 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(__this_00);
        }
        pUVar8 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
                 func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
        UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
        UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(pUVar8);
        pUVar8 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
                 func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
        UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
        UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(pUVar8);
        (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).fields.m_Handle =
             0;
        GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = pSVar9;
        func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->
                             s_SceneToLoadWhenReady,pSVar9);
        pSVar9 = System_String__Concat
                           (_Str__GameFlowController__Transitioning_to_,pSVar9);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
        pSVar9 = _Str_Assets_Scenes_LoadingScreen_unity;
        UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
                  (pSVar9,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
        return;
      }
code_r0x0001807fd93b:
      pSVar7 = (System_String_o *)
               func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe
                                  );
      pSVar9 = System_String__Concat(pSVar7,pSVar9);
      uVar10 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
      __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar10);
      System_ArgumentException___ctor(__this_02,pSVar9);
      uVar10 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
      FUN_18044fd80(__this_02,uVar10);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e4930


void World_UI_Challenges_ChallengesSelectionScreenUI__StartChallenge
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar6;
  System_String_o *pSVar7;
  System_Exception_o *__this_01;
  undefined8 uVar8;
  System_ArgumentException_o *__this_02;
  
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((RuntimeDataManager_o *)**(undefined8 **)(lVar4 + 0xb8) != (RuntimeDataManager_o *)0x0) {
    RuntimeDataManager__SetRunChallenge
              ((RuntimeDataManager_o *)**(undefined8 **)(lVar4 + 0xb8),
               this->_selectedChallenge);
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20)
    ;
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((RuntimeDataManager_o *)**(undefined8 **)(lVar4 + 0xb8) != (RuntimeDataManager_o *)0x0) {
      RuntimeDataManager__GenerateNewRunSeed
                ((RuntimeDataManager_o *)**(undefined8 **)(lVar4 + 0xb8));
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
        iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar7);
        if (iVar3 < 0) {
          pSVar5 = System_String__Concat(pSVar7,_Str__unity);
          iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                            (pSVar5);
          if (iVar3 < 0) {
            pSVar5 = System_String__Concat(_Str_Assets_,pSVar7);
            iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                              (pSVar5);
            if (iVar3 < 0) {
              pSVar5 = System_String__Concat(_Str_Assets_,pSVar7,_Str__unity);
              iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                                (pSVar5);
              if (iVar3 < 0) goto code_r0x0001807fd93b;
            }
          }
        }
        UnityEngine_Application__set_runInBackground(true);
        GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField =
             true;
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
        (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).fields.m_Handle =
             0;
        GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = pSVar7;
        func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->
                             s_SceneToLoadWhenReady,pSVar7);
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
               func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe
                                  );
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e3af0


void World_UI_Challenges_ChallengesSelectionScreenUI__OnChallengeStartedHover
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,
               World_UI_Challenges_SelectableChallengesBoxUI_o *challengeBox,MethodInfo *method)

{
  World_UI_Challenges_ChallengesInfoBoxUI_o *__this_00;
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *target;
  
  this->_currentHoveredChallenge = challengeBox;
  func_0x00018044ee10(&this->_currentHoveredChallenge);
  if (challengeBox != (World_UI_Challenges_SelectableChallengesBoxUI_o *)0x0) {
    if ((challengeBox->fields)._WillBeRemotelyEnabledInNearFuture_k__BackingField == false) {
      __this_00 = this->_infoBox;
      if (__this_00 != (World_UI_Challenges_ChallengesInfoBoxUI_o *)0x0) {
        World_UI_Challenges_ChallengesInfoBoxUI__SetChallengeInfo
                  (__this_00,(challengeBox->fields)._Challenge_k__BackingField,
                   (challengeBox->fields)._IsUnlocked_k__BackingField,
                   (challengeBox->fields)._IsHiddenInCurrentBuild_k__BackingField)
        ;
        return;
      }
    }
    else {
      pWVar1 = this->_tooltip;
      if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
        World_UI_GenericTooltip__Show
                  (pWVar1,this->_comingSoonTitleLocKey,
                   this->_comingSoonDescriptionLocKey);
        pWVar1 = this->_tooltip;
        target = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)challengeBox);
        World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
                  (pWVar1,target,0,
                   (UnityEngine_Vector2_o)this->_mysteryTooltipPadding.fields);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e3880


void World_UI_Challenges_ChallengesSelectionScreenUI__OnChallengeHoverFinished
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,
               World_UI_Challenges_SelectableChallengesBoxUI_o *challengeBox,MethodInfo *method)

{
  World_UI_Challenges_ChallengesInfoBoxUI_o *__this_00;
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_01;
  
  this->_currentHoveredChallenge = (World_UI_Challenges_SelectableChallengesBoxUI_o *)0x0
  ;
  func_0x00018044ee10(&this->_currentHoveredChallenge);
  __this_00 = this->_infoBox;
  if (__this_00 != (World_UI_Challenges_ChallengesInfoBoxUI_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false);
      if (challengeBox != (World_UI_Challenges_SelectableChallengesBoxUI_o *)0x0) {
        if ((challengeBox->fields)._WillBeRemotelyEnabledInNearFuture_k__BackingField != false) {
          pWVar1 = this->_tooltip;
          if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x0001805e38fd;
          (*(pWVar1->klass->vtable)._12_Hide.methodPtr)
                    (pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
        }
        return;
      }
    }
  }
code_r0x0001805e38fd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e3910


void World_UI_Challenges_ChallengesSelectionScreenUI__OnChallengeLeftClicked
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,
               World_UI_Challenges_SelectableChallengesBoxUI_o *challengeBox,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answerLocKey;
  World_UI_GenericPopupUI_o *__this_00;
  code *pcVar2;
  SaveSystem_SaveManager_o *pSVar3;
  longlong lVar4;
  System_Action_o *onAnswerClicked;
  
  if (challengeBox != (World_UI_Challenges_SelectableChallengesBoxUI_o *)0x0) {
    if (((challengeBox->fields)._IsUnlocked_k__BackingField == false) ||
       ((challengeBox->fields)._IsHiddenInCurrentBuild_k__BackingField != false)) {
      return;
    }
    this->_selectedChallenge = (challengeBox->fields)._Challenge_k__BackingField;
    pSVar3 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar3 != (SaveSystem_SaveManager_o *)0x0) &&
       (pSVar1 = (pSVar3->fields)._CurrentCoreSaveData_k__BackingField,
       pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
      if ((pSVar1->fields).NewContentNotifications.fields.HasShownChallengeInfo != false) {
        World_UI_Challenges_ChallengesSelectionScreenUI__StartChallenge(__this);
        return;
      }
      if (cRam0000000184bddd44 == '\0') {
        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
        il2cpp_init_metadata(&System_Action_TypeInfo);
        il2cpp_init_metadata(&
                      Method_World_UI_Challenges_ChallengesSelectionScreenUI_FirstTimeStartChallenge__
                     );
        cRam0000000184bddd44 = '\x01';
      }
      lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      questionLocKey = this->_challengesPopupExplanationInfoLocKey;
      answerLocKey = this->_challengesPopupCloseButtonLocKey;
      __this_00 = (World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar4 + 0xb8);
      onAnswerClicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 != (World_UI_GenericPopupUI_o *)0x0) {
        World_UI_GenericPopupUI__ShowGenericPopup1Answer
                  (__this_00,questionLocKey,answerLocKey,onAnswerClicked,true);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e3a60


void World_UI_Challenges_ChallengesSelectionScreenUI__OnChallengeRightClicked
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,
               World_UI_Challenges_SelectableChallengesBoxUI_o *challengeBox,MethodInfo *method)

{
  bool bVar1;
  World_UI_Challenges_ChallengesInfoBoxUI_o *pWVar2;
  UnityEngine_GameObject_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  pWVar2 = this->_infoBox;
  if ((pWVar2 != (World_UI_Challenges_ChallengesInfoBoxUI_o *)0x0) &&
     (pUVar3 = (pWVar2->fields)._frontCardRoot, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    bVar6 = UnityEngine_GameObject__get_activeSelf(pUVar3);
    bVar1 = (pWVar2->fields)._IsHiddenInCurrentBuild_k__BackingField;
    pUVar3 = (pWVar2->fields)._frontCardRoot;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,bVar1 != false || !bVar6);
      pUVar3 = (pWVar2->fields)._backCardRoot;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        bVar7 = false;
        if (bVar1 == false) {
          bVar7 = bVar6;
        }
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,bVar7,0,in_R9,unaff_RSI);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          lVar4 = (pUVar3->fields).super.m_CachedPtr;
          if (lVar4 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar3);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar4,bVar7);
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


// RVA 0x5e37b0


void World_UI_Challenges_ChallengesSelectionScreenUI__Hide
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    this->_currentHoveredChallenge =
         (World_UI_Challenges_SelectableChallengesBoxUI_o *)0x0;
    func_0x00018044ee10(&this->_currentHoveredChallenge);
    World_UI_GameInput__UnregisterPanelShortcutsUser
              ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
    pAVar1 = this->_stopChallengeAmbienceSfx;
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar3 != '\0') {
        pAVar1 = this->_stopChallengeAmbienceSfx;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001805e3878;
        AK_Wwise_Event__Post(pAVar1,gameObject);
      }
      return;
    }
  }
code_r0x0001805e3878:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e3600


void World_UI_Challenges_ChallengesSelectionScreenUI__BTN_MainMenuPressed
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  World_UI_MainMenuScreen_MainMenuScreenUI_o *pWVar3;
  UnityEngine_Animator_o *obj;
  longlong lVar4;
  code *pcVar5;
  char cVar6;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Event_o *__this_00;
  
  World_UI_Challenges_ChallengesSelectionScreenUI__Hide(__this);
  pWVar3 = this->_mainMenuScreenUI;
  if (pWVar3 == (World_UI_MainMenuScreen_MainMenuScreenUI_o *)0x0) {
code_r0x0001805e3635:
    /*NullRef*/ THROW();
    return;
  }
  World_UI_MainMenuScreen_MainMenuScreenUI__Challenges_TransitionToPreviousPage
            (pWVar3);
  pWVar3 = this->_mainMenuScreenUI;
  if (pWVar3 == (World_UI_MainMenuScreen_MainMenuScreenUI_o *)0x0) goto code_r0x0001805e3635;
  iVar1 = (pWVar3->fields)._currentState;
  if (iVar1 == 1) {
    __this_00 = (pWVar3->fields)._transitionChallengesToMainMenuSfx;
  }
  else if (iVar1 == 2) {
    __this_00 = (pWVar3->fields)._transitionCodexToMainMenuSfx;
  }
  else {
    if (iVar1 != 3) goto code_r0x00018086d96f;
    __this_00 = (pWVar3->fields)._transitionPressureSelectorToMainMenuSfx;
  }
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    cVar6 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar6 != '\0') {
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pWVar3);
      AK_Wwise_Event__Post(__this_00,gameObject);
    }
  }
code_r0x00018086d96f:
  (pWVar3->fields)._currentState = 0;
  obj = (pWVar3->fields)._menuAnimator;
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
      lVar4 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar4 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ae8 == (code *)0x0) {
        _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
      }
                                              (*_DAT_184bf0ae8)(lVar4,iVar2,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e3640


void World_UI_Challenges_ChallengesSelectionScreenUI__BTN_NextPagePressed
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  World_UI_MainMenuScreen_MainMenuScreenUI_o *pWVar2;
  UnityEngine_Animator_o *obj;
  longlong lVar3;
  code *pcVar4;
  
  pWVar2 = this->_mainMenuScreenUI;
  if (pWVar2 == (World_UI_MainMenuScreen_MainMenuScreenUI_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  obj = (pWVar2->fields)._menuAnimator;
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
      lVar3 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar3 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ac8 == (code *)0x0) {
        _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
      }
                                              (*_DAT_184bf0ac8)(lVar3,iVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e3660


void World_UI_Challenges_ChallengesSelectionScreenUI__BTN_PreviousPagePressed
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  World_UI_MainMenuScreen_MainMenuScreenUI_o *pWVar2;
  UnityEngine_Animator_o *obj;
  longlong lVar3;
  code *pcVar4;
  
  pWVar2 = this->_mainMenuScreenUI;
  if (pWVar2 == (World_UI_MainMenuScreen_MainMenuScreenUI_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  obj = (pWVar2->fields)._menuAnimator;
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
      lVar3 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar3 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ac8 == (code *)0x0) {
        _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
      }
                                              (*_DAT_184bf0ac8)(lVar3,iVar1,1);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e3da0


void World_UI_Challenges_ChallengesSelectionScreenUI__OnMoreInformation
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_UI_Challenges_SelectableChallengesBoxUI_o *pWVar1;
  AK_Wwise_Event_o *pAVar2;
  Helpers_Events_Event_SelectableChallengesBoxUI__o *__this_00;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  
  bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar4) {
    pWVar1 = this->_currentHoveredChallenge;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if ((!bVar4) && (bVar4 = World_UI_GenericPopupUI__get_IsShowing(), !bVar4)) {
      pAVar2 = this->_clickSfx;
      if (pAVar2 != (AK_Wwise_Event_o *)0x0) {
        cVar5 = (*(pAVar2->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar5 != '\0') {
          pAVar2 = this->_clickSfx;
          pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pAVar2 == (AK_Wwise_Event_o *)0x0) goto DAT_1805e3f93;
          AK_Wwise_Event__Post(pAVar2,pUVar6);
        }
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                         (context);
        message = System_String__Format
                            (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                             (Il2CppObject *)arg1);
        UnityEngine_Debug__Log((Il2CppObject *)message);
        pWVar1 = this->_currentHoveredChallenge;
        if (pWVar1 != (World_UI_Challenges_SelectableChallengesBoxUI_o *)0x0) {
          if (((pWVar1->fields)._IsUnlocked_k__BackingField == false) ||
             ((pWVar1->fields)._IsHiddenInCurrentBuild_k__BackingField != false)) {
            pAVar2 = (pWVar1->fields)._selectedInvalidSfx;
            pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pWVar1);
            if (pAVar2 != (AK_Wwise_Event_o *)0x0) {
              AK_Wwise_Event__Post(pAVar2,pUVar6);
              return;
            }
          }
          else {
            pAVar2 = (pWVar1->fields)._rightClickedValidSfx;
            pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pWVar1);
            if (pAVar2 != (AK_Wwise_Event_o *)0x0) {
              AK_Wwise_Event__Post(pAVar2,pUVar6);
              __this_00 = (pWVar1->fields).OnRightClicked;
              if (__this_00 == (Helpers_Events_Event_SelectableChallengesBoxUI__o *)0x0) {
                return;
              }
              Helpers_Events_Event<object>__Invoke
                        ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)pWVar1,
                         _Method_Helpers_Events_Event<SelectableChallengesBoxUI>_Invoke__);
              return;
            }
          }
        }
      }
DAT_1805e3f93:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x5e40e0


void World_UI_Challenges_ChallengesSelectionScreenUI__OnPreviousPage
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  World_UI_MainMenuScreen_MainMenuScreenUI_o *__this_01;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *gameObject;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  
  bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (!bVar3) {
    return;
  }
  __this_00 = this->_previousPageButton;
  if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this_00);
    if (!bVar3) {
      return;
    }
    bVar3 = World_UI_GenericPopupUI__get_IsShowing();
    if (bVar3) {
      return;
    }
    pAVar1 = this->_clickSfx;
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar4 != '\0') {
        pAVar1 = this->_clickSfx;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto DAT_1805e4210;
        AK_Wwise_Event__Post(pAVar1,gameObject);
      }
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                       (context);
      message = System_String__Format
                          (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                           (Il2CppObject *)arg1);
      UnityEngine_Debug__Log((Il2CppObject *)message);
      __this_01 = this->_mainMenuScreenUI;
      if (__this_01 != (World_UI_MainMenuScreen_MainMenuScreenUI_o *)0x0) {
        World_UI_MainMenuScreen_MainMenuScreenUI__Challenges_TransitionToPreviousPage
                  (__this_01);
        return;
      }
    }
  }
DAT_1805e4210:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e3be0


void World_UI_Challenges_ChallengesSelectionScreenUI__OnClose
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  World_UI_MainMenuScreen_MainMenuScreenUI_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_GameObject_o *gameObject;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  
  bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if ((!bVar4) || (bVar4 = World_UI_GenericPopupUI__get_IsShowing(), bVar4)) {
    return;
  }
  pAVar1 = this->_clickSfx;
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    cVar5 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar5 != '\0') {
      pAVar1 = this->_clickSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto DAT_1805e3d12;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                     (context);
    message = System_String__Format
                        (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                         (Il2CppObject *)arg1);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    World_UI_Challenges_ChallengesSelectionScreenUI__Hide(__this);
    pWVar2 = this->_mainMenuScreenUI;
    if (pWVar2 != (World_UI_MainMenuScreen_MainMenuScreenUI_o *)0x0) {
      World_UI_MainMenuScreen_MainMenuScreenUI__Challenges_TransitionToPreviousPage
                (pWVar2);
      pWVar2 = this->_mainMenuScreenUI;
      if (pWVar2 != (World_UI_MainMenuScreen_MainMenuScreenUI_o *)0x0) {
        World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToMainMenu(pWVar2);
        return;
      }
    }
  }
DAT_1805e3d12:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e3fa0


void World_UI_Challenges_ChallengesSelectionScreenUI__OnNextPage
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  World_UI_MainMenuScreen_MainMenuScreenUI_o *__this_01;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *gameObject;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  
  bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (!bVar3) {
    return;
  }
  __this_00 = this->_nextPageButton;
  if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this_00);
    if (!bVar3) {
      return;
    }
    bVar3 = World_UI_GenericPopupUI__get_IsShowing();
    if (bVar3) {
      return;
    }
    pAVar1 = this->_clickSfx;
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar4 != '\0') {
        pAVar1 = this->_clickSfx;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto DAT_1805e40d0;
        AK_Wwise_Event__Post(pAVar1,gameObject);
      }
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                       (context);
      message = System_String__Format
                          (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                           (Il2CppObject *)arg1);
      UnityEngine_Debug__Log((Il2CppObject *)message);
      __this_01 = this->_mainMenuScreenUI;
      if (__this_01 != (World_UI_MainMenuScreen_MainMenuScreenUI_o *)0x0) {
        World_UI_MainMenuScreen_MainMenuScreenUI__Challenges_TransitionToNextPage
                  (__this_01);
        return;
      }
    }
  }
DAT_1805e40d0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e4a30


void World_UI_Challenges_ChallengesSelectionScreenUI___ctor
               (World_UI_Challenges_ChallengesSelectionScreenUI_o *__this,MethodInfo *method)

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


