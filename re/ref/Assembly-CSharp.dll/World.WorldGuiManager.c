// RVA 0x827140


bool World_WorldGuiManager__get_IsOnCombatScreen(World_WorldGuiManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  float fVar4;
  
  if (World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->_activeScreenUIs !=
      (System_Collections_Generic_List_AUIScreen__o *)0x0) {
    iVar3 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<AUIScreen>_TypeInfo);
    if (iVar3 != 0) {
      return false;
    }
    fVar4 = UnityEngine_Time__get_timeScale();
    return 0.0 < fVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x827200


bool World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
               (World_WorldGuiManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  
  pUVar1 = this->PauseScreen;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
    if (!bVar3) {
      pUVar1 = this->CharacterScreen;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180827271;
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
      if (!bVar3) {
        if ((bool)cRam0000000184bdf413 == bVar3) {
          il2cpp_init_metadata(&World_UI_Codex_CodexManager_TypeInfo);
          cRam0000000184bdf413 = '\x01';
        }
        return World_UI_Codex_CodexManager_TypeInfo->static_fields->_IsShowing_k__BackingField;
      }
    }
    return true;
  }
code_r0x000180827271:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x827010


bool World_WorldGuiManager__get_IsEndScreenOpen(World_WorldGuiManager_o *__this,MethodInfo *method)

{
  World_UI_EndResultsScreen_EndResultsScreenUI_o *pWVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  pWVar1 = this->_deathScreen;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_deathScreen;
    if (pWVar1 == (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) goto code_r0x000180827101;
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pWVar1);
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180827101;
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
    if (bVar4) {
      return true;
    }
  }
  pWVar1 = this->_winScreen;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return bVar4;
  }
  pWVar1 = this->_winScreen;
  if (pWVar1 != (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) {
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pWVar1);
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c2 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__)
        ;
        DAT_184bf30c2 = '\x01';
      }
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (pUVar6->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar6);
        }
        if (_DAT_184bf3150 == (code *)0x0) {
          _DAT_184bf3150 = (code *)FUN_18044fe30(&UNK_183acf9d0);
        }
                                                uVar5 = (*_DAT_184bf3150)(lVar2);
        return (bool)uVar5;
      }
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
  }
code_r0x000180827101:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x827110


bool World_WorldGuiManager__get_IsInputRebindigOpen
               (World_WorldGuiManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  obj = this->_rebindingPanel;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3150 == (code *)0x0) {
      _DAT_184bf3150 = (code *)FUN_18044fe30(&UNK_183acf9d0);
    }
                                            uVar3 = (*_DAT_184bf3150)(lVar1);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x8246b0


void World_WorldGuiManager__ContinueAwake(World_WorldGuiManager_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->_Instance_k__BackingField =
       (MoreMountains_TopDownEngine_IGuiManager_o *)__this;
  func_0x00018044ee10(MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields,__this);
                                          (*(__this->klass->vtable)._24_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._24_Initialization.method);
  return;
}


// RVA 0x8249a0


void World_WorldGuiManager__Initialization(World_WorldGuiManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMFPSCounter_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  Helpers_Events_Event_o *pHVar3;
  code *pcVar4;
  System_Action_T0__T1__T2__T3__o *pSVar5;
  System_Action_o *pSVar6;
  
  if (this->_initialized != false) {
    return;
  }
  __this_00 = this->_fpsCounter;
  this->_initialized = true;
  if (__this_00 != (MoreMountains_Tools_MMFPSCounter_o *)0x0) {
    MoreMountains_Tools_MMFPSCounter__set_IsShowing
              (__this_00,Config_TypeInfo->static_fields->__showFpsCounter);
    pHVar1 = this->_eventBinder;
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             Config_TypeInfo->static_fields->OnShowFpsChanged;
    pSVar5 = (System_Action_T0__T1__T2__T3__o *)func_0x00018044fd60(System_Action<bool>_TypeInfo);
    Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,pHVar2,pSVar5,false,1000,_Method_Helpers_Events_EventBinder_Bind<bool>__);
      pHVar1 = this->_eventBinder;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->NumMutagenPointsAvailableChanged;
      pSVar5 = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<int__int>_TypeInfo);
      System_Action<int__int>___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar1,pHVar2,pSVar5,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<int__int>__);
        pHVar1 = this->_eventBinder;
        pHVar3 = World_WorldEvents_TypeInfo->static_fields->GeneticsRequested;
        pSVar6 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar6,false,1000);
          pHVar1 = this->_eventBinder;
          pHVar3 = World_WorldEvents_TypeInfo->static_fields->BeforeMapSetupStarted;
          pSVar6 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar6,false,1000);
            pHVar1 = this->_eventBinder;
            if (*(int *)&(BugReporting_BugReportSnapshot_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(BugReporting_BugReportSnapshot_TypeInfo);
            }
            pHVar3 = BugReporting_BugReportSnapshot_TypeInfo->static_fields->OnBugReportCreated;
            pSVar6 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar6,false,1000);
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


// RVA 0x826230


void World_WorldGuiManager__Start(World_WorldGuiManager_o *__this,MethodInfo *method)

{
  int iVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  TMPro_TextMeshProUGUI_o *__this_01;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_02;
  TMPro_TextMeshProUGUI_c *pTVar2;
  code *pcVar3;
  bool bVar4;
  uint16_t uVar5;
  int32_t iVar6;
  longlong lVar7;
  System_Action_T0__T1__T2__T3__o *listener;
  GlobalGameDataHolder_o *pGVar8;
  World_WorldStats_o *pWVar9;
  System_String_o *__this_03;
  int index;
  int iVar10;
  int32_t iVar11;
  
  (*(__this->klass->vtable)._29_SetPauseScreen.methodPtr)
            (__this,0,(__this->klass->vtable)._29_SetPauseScreen.method);
  (*(__this->klass->vtable)._30_SetCharacterScreen.methodPtr)
            (__this,0,(__this->klass->vtable)._30_SetCharacterScreen.method);
  World_WorldGuiManager__HideEndResultsScreens(__this);
  __this_00 = this->_eventBinder;
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if (**(longlong **)(lVar7 + 0xb8) == 0) goto code_r0x00018082652c;
  source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar7 + 0xb8) + 0x58);
  listener = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<int__int>_TypeInfo);
  System_Action<int__int>___ctor();
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018082652c;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (__this_00,source,listener,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<int__int>__);
  __this_01 = this->_mutagenNumber;
  pWVar9 = World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar9,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pGVar8 = GlobalGameDataHolder__get_Instance();
    if (pGVar8 == (GlobalGameDataHolder_o *)0x0) goto code_r0x00018082652c;
    pWVar9 = (pGVar8->fields)._originalWorldStats;
    bVar4 = UnityEngine_Application__get_isPlaying();
    if (bVar4) {
      pWVar9 = (World_WorldStats_o *)
               UnityEngine_Object__Instantiate<object>
                         ((Il2CppObject *)pWVar9,
                          _Method_UnityEngine_Object_Instantiate<WorldStats>__);
      World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats = pWVar9;
      func_0x00018044ee10(World_WorldStats_TypeInfo->static_fields,pWVar9);
      pWVar9 = World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats;
      if (pWVar9 == (World_WorldStats_o *)0x0) goto code_r0x00018082652c;
      World_WorldStats__set_CurrentNumMutagenPoints
                (World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats,
                 (pWVar9->fields)._startingMutagenPoints);
      pWVar9 = World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats;
      if ((pWVar9 == (World_WorldStats_o *)0x0) ||
         (__this_02 = (pWVar9->fields)._CurrentAffinityPoints_k__BackingField,
         __this_02 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
      goto code_r0x00018082652c;
      World_Evolutions_Affinities_AffinityPointsSnapshot__SetRangeToGameplayState
                (__this_02);
      goto code_r0x0001808264cb;
    }
  }
  else {
code_r0x0001808264cb:
    pWVar9 = World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats;
  }
  if (pWVar9 != (World_WorldStats_o *)0x0) {
    iVar11 = (pWVar9->fields).__currentNumMutagenPoints;
    __this_03 = StringExtensions__ToStringFast(iVar11);
    if (__this_01 != (TMPro_TextMeshProUGUI_o *)0x0) {
      iVar11 = 0;
      if (__this_03 == (System_String_o *)0x0) {
        index = 0;
        iVar10 = 0;
      }
      else {
        iVar1 = (__this_03->fields)._stringLength;
        if (iVar1 < 0) {
          iVar10 = 0;
          index = iVar1;
        }
        else {
          index = 0;
          iVar10 = iVar1;
        }
      }
      iVar6 = UnityEngine_UIElements_StylePropertyAnimationSystem_AnimationDataSet<StylePropertyAnimationSystem_Values_EmptyData<Background>__Background>__get_capacity
                        ((UnityEngine_TextCore_Text_TextBackingContainer_o *)
                         &(__this_01->fields).super.m_defaultSpriteAsset);
      if (iVar6 <= iVar10) {
        TMPro_TMP_Text_TextBackingContainer__Resize
                  ((TMPro_TMP_Text_TextBackingContainer_o *)
                   &(__this_01->fields).super.m_defaultSpriteAsset,iVar10);
      }
      iVar10 = iVar10 + index;
      while( true ) {
        if (iVar10 <= index) {
          TMPro_TMP_Text_TextBackingContainer__set_Item
                    ((TMPro_TMP_Text_TextBackingContainer_o *)
                     &(__this_01->fields).super.m_defaultSpriteAsset,iVar11,0);
          *(int32_t *)&(__this_01->fields).super.m_currentSpriteAsset = iVar11;
          (__this_01->fields).super.m_text = __this_03;
          func_0x00018044ee10(&(__this_01->fields).super.m_text);
          (__this_01->fields).super.m_preferredWidth = 4.2039e-45;
          TMPro_TMP_Text__PopulateTextProcessingArray
                    ((TMPro_TMP_Text_o *)__this_01);
          pTVar2 = __this_01->klass;
          *(undefined1 *)&(__this_01->fields).super.m_marginLeft = 1;
          (*(pTVar2->vtable)._28_SetVerticesDirty.methodPtr)
                    (__this_01,(pTVar2->vtable)._28_SetVerticesDirty.method);
                                                  (*(__this_01->klass->vtable)._27_SetLayoutDirty.methodPtr)
                    (__this_01,(__this_01->klass->vtable)._27_SetLayoutDirty.method);
          return;
        }
        if (__this_03 == (System_String_o *)0x0) break;
        uVar5 = System_String__get_Chars(__this_03,index);
        TMPro_TMP_Text_TextBackingContainer__set_Item
                  ((TMPro_TMP_Text_TextBackingContainer_o *)
                   &(__this_01->fields).super.m_defaultSpriteAsset,iVar11,(uint)uVar5);
        iVar11 = iVar11 + 1;
        index = index + 1;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x00018082652c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x824720


void World_WorldGuiManager__ContinueOnDestroy(World_WorldGuiManager_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Helpers_Events_EventBinder_o *__this_00;
  MoreMountains_TopDownEngine_IGuiManager_StaticFields *pMVar3;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->_Instance_k__BackingField =
       (MoreMountains_TopDownEngine_IGuiManager_o *)0x0;
  pMVar3 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x825ad0


void World_WorldGuiManager__SetHUDActive
               (World_WorldGuiManager_o *__this,bool state,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->HUD;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->HUD;
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_GameObject__SetActive(__this_00,state);
  }
  return;
}


// RVA 0x825270


void World_WorldGuiManager__SetAvatarActive
               (World_WorldGuiManager_o *__this,bool state,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->HUD;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->HUD;
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_GameObject__SetActive(__this_00,state);
  }
  return;
}


// RVA 0x825b60


void World_WorldGuiManager__SetMobileControlsActive
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._24_ComputeVelocity.methodPtr)
            (__this,(__this->klass->vtable)._24_ComputeVelocity.method);
  return;
}


// RVA 0x825b80


void World_WorldGuiManager__SetPauseScreen
               (World_WorldGuiManager_o *__this,bool state,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_EventSystems_EventSystem_o *pUVar5;
  System_Type_o *arg0;
  System_String_o *pSVar6;
  Helpers_Events_Event_o *pHVar7;
  
  pUVar1 = this->PauseScreen;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180825e1e;
  bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
  if (bVar4 == state) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar6 = System_String__Format
                       (_Str___0___Tried_setting_Pause_screen_state_to_same_state_it_alre,
                        (Il2CppObject *)arg0);
    pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar2 != (UnityEngine_ILogger_o *)0x0) {
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,2,pSVar6);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  pUVar1 = this->PauseScreen;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180825e1e;
  UnityEngine_GameObject__SetActive(pUVar1,state);
  if (state) {
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar7 = World_WorldEvents_TypeInfo->static_fields->PauseScreenOpened;
    if (pHVar7 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(pHVar7);
    }
    pUVar1 = this->CharacterScreen;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180825e1e;
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
    if (!bVar4) {
      if ((bool)cRam0000000184bdf413 == bVar4) {
        il2cpp_init_metadata(&World_UI_Codex_CodexManager_TypeInfo);
        cRam0000000184bdf413 = '\x01';
      }
      if (World_UI_Codex_CodexManager_TypeInfo->static_fields->_IsShowing_k__BackingField == false)
      {
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        pHVar7 = World_WorldEvents_TypeInfo->static_fields->
                 EitherPauseOrCharacterOrCodexScreenOpened;
code_r0x000180825d9a:
        if (pHVar7 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(pHVar7);
        }
      }
    }
  }
  else {
    pUVar1 = this->SettingsScreen;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180825e1e;
    UnityEngine_GameObject__SetActive(pUVar1,false);
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar7 = World_WorldEvents_TypeInfo->static_fields->PauseScreenClosed;
    if (pHVar7 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(pHVar7);
    }
    pUVar1 = this->CharacterScreen;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180825e1e;
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
    if (!bVar4) {
      if ((bool)cRam0000000184bdf413 == bVar4) {
        il2cpp_init_metadata(&World_UI_Codex_CodexManager_TypeInfo);
        cRam0000000184bdf413 = '\x01';
      }
      if (World_UI_Codex_CodexManager_TypeInfo->static_fields->_IsShowing_k__BackingField == false)
      {
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        pHVar7 = World_WorldEvents_TypeInfo->static_fields->PauseAndCharacterAndCodexScreensClosed;
        goto code_r0x000180825d9a;
      }
    }
  }
  pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
  if (pUVar5 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    (pUVar5->fields).m_sendNavigationEvents = state;
    return;
  }
code_r0x000180825e1e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x825300


void World_WorldGuiManager__SetCharacterScreen
               (World_WorldGuiManager_o *__this,bool state,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_EventSystems_EventSystem_o *pUVar5;
  System_Type_o *arg0;
  System_String_o *pSVar6;
  Helpers_Events_Event_o *pHVar7;
  
  pUVar1 = this->CharacterScreen;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808255f8;
  bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
  if (bVar4 == state) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar6 = System_String__Format
                       (_Str___0___Tried_setting_Character_screen_state_to_same_state_it_,
                        (Il2CppObject *)arg0);
    pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar2 != (UnityEngine_ILogger_o *)0x0) {
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,2,pSVar6);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  if (state) {
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar7 = World_WorldEvents_TypeInfo->static_fields->BeforeCharacterScreenOpened;
    if (pHVar7 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(pHVar7);
    }
  }
  pUVar1 = this->CharacterScreen;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808255f8;
  UnityEngine_GameObject__SetActive(pUVar1,state);
  if (state) {
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar7 = World_WorldEvents_TypeInfo->static_fields->CharacterScreenOpened;
    if (pHVar7 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(pHVar7);
    }
    pUVar1 = this->PauseScreen;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808255f8;
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
    if (!bVar4) {
      if ((bool)cRam0000000184bdf413 == bVar4) {
        il2cpp_init_metadata(&World_UI_Codex_CodexManager_TypeInfo);
        cRam0000000184bdf413 = '\x01';
      }
      if (World_UI_Codex_CodexManager_TypeInfo->static_fields->_IsShowing_k__BackingField == false)
      {
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        pHVar7 = World_WorldEvents_TypeInfo->static_fields->
                 EitherPauseOrCharacterOrCodexScreenOpened;
        goto code_r0x00018082548a;
      }
    }
    pUVar1 = this->PauseScreen;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808255f8;
    UnityEngine_GameObject__SetActive(pUVar1,false);
    pUVar1 = this->SettingsScreen;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808255f8;
    UnityEngine_GameObject__SetActive(pUVar1,false);
  }
  else {
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar7 = World_WorldEvents_TypeInfo->static_fields->CharacterScreenClosed;
    if (pHVar7 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(pHVar7);
    }
    pUVar1 = this->PauseScreen;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808255f8;
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
    if (!bVar4) {
      if ((bool)cRam0000000184bdf413 == bVar4) {
        il2cpp_init_metadata(&World_UI_Codex_CodexManager_TypeInfo);
        cRam0000000184bdf413 = '\x01';
      }
      if (World_UI_Codex_CodexManager_TypeInfo->static_fields->_IsShowing_k__BackingField == false)
      {
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        pHVar7 = World_WorldEvents_TypeInfo->static_fields->PauseAndCharacterAndCodexScreensClosed;
code_r0x00018082548a:
        if (pHVar7 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(pHVar7);
        }
      }
    }
  }
  pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
  if (pUVar5 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    (pUVar5->fields).m_sendNavigationEvents = state;
    return;
  }
code_r0x0001808255f8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x825600


void World_WorldGuiManager__SetCodexScreen
               (World_WorldGuiManager_o *__this,bool state,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFloatingText_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_EventSystems_EventSystem_o *pUVar5;
  System_Type_o *arg0;
  System_String_o *pSVar6;
  Helpers_Events_Event_o *pHVar7;
  
  if (World_UI_Codex_CodexManager_TypeInfo->static_fields->_IsShowing_k__BackingField == state) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar6 = System_String__Format
                       (_Str___0___Tried_setting_Codex_screen_state_to_same_state_it_alre,
                        (Il2CppObject *)arg0);
    pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar2 != (UnityEngine_ILogger_o *)0x0) {
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,2,pSVar6);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  __this_00 = (MoreMountains_Feedbacks_MMFloatingText_o *)this->_codexScreen;
  if (__this_00 == (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) goto code_r0x0001808258ae;
  if (state) {
    World_UI_Codex_CodexManager__ShowInGameplayScene
              ((World_UI_Codex_CodexManager_o *)__this_00);
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar7 = World_WorldEvents_TypeInfo->static_fields->CodexScreenOpened;
    if (pHVar7 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(pHVar7);
    }
    pUVar1 = this->PauseScreen;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808258ae;
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
    if (!bVar4) {
      pUVar1 = this->CharacterScreen;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808258ae;
      bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
      if (!bVar4) {
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        pHVar7 = World_WorldEvents_TypeInfo->static_fields->
                 EitherPauseOrCharacterOrCodexScreenOpened;
        goto code_r0x000180825747;
      }
    }
    pUVar1 = this->PauseScreen;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808258ae;
    UnityEngine_GameObject__SetActive(pUVar1,false);
    pUVar1 = this->SettingsScreen;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808258ae;
    UnityEngine_GameObject__SetActive(pUVar1,false);
  }
  else {
    Twitch_UI_PollChosenPercentageFeedbackUI__Hide(__this_00);
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar7 = World_WorldEvents_TypeInfo->static_fields->CodexScreenClosed;
    if (pHVar7 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(pHVar7);
    }
    pUVar1 = this->PauseScreen;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808258ae;
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
    if (!bVar4) {
      pUVar1 = this->CharacterScreen;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808258ae;
      bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
      if (!bVar4) {
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        pHVar7 = World_WorldEvents_TypeInfo->static_fields->PauseAndCharacterAndCodexScreensClosed;
code_r0x000180825747:
        if (pHVar7 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(pHVar7);
        }
      }
    }
  }
  pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
  if (pUVar5 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    (pUVar5->fields).m_sendNavigationEvents = state;
    return;
  }
code_r0x0001808258ae:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x824d80


void World_WorldGuiManager__OnBugReportTriggered(World_WorldGuiManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  undefined8 uVar2;
  
  bVar1 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar1) {
    uVar2 = 0;
    bVar1 = World_WorldGuiManager__get_IsOnCombatScreen(__this);
    if (bVar1) {
                                              (*(__this->klass->vtable)._29_SetPauseScreen.methodPtr)
                (__this,CONCAT71((int7)((ulonglong)uVar2 >> 8),1),
                 (__this->klass->vtable)._29_SetPauseScreen.method);
      return;
    }
  }
  return;
}


// RVA 0x8248a0


void World_WorldGuiManager__HideEndResultsScreens
               (World_WorldGuiManager_o *__this,MethodInfo *method)

{
  World_UI_EndResultsScreen_EndResultsScreenUI_o *pWVar1;
  World_UI_ProgressScreen_ProgressScreenUI_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  
  pWVar1 = this->_deathScreen;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_deathScreen;
    if (pWVar1 == (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) goto code_r0x000180824998;
    World_UI_EndResultsScreen_EndResultsScreenUI__Hide(pWVar1);
  }
  pWVar1 = this->_winScreen;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_winScreen;
    if (pWVar1 == (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) goto code_r0x000180824998;
    World_UI_EndResultsScreen_EndResultsScreenUI__Hide(pWVar1);
  }
  pWVar2 = this->_progressScreenUI;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar2 = this->_progressScreenUI;
    if (pWVar2 == (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) {
code_r0x000180824998:
      /*NullRef*/ THROW();
      return;
    }
    World_UI_ProgressScreen_ProgressScreenUI__Hide(pWVar2);
  }
  return;
}


// RVA 0x825e50


void World_WorldGuiManager__ShowDeathScreen(World_WorldGuiManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *parent;
  code *pcVar1;
  bool bVar2;
  World_UI_EndResultsScreen_EndResultsScreenUI_o *pWVar3;
  UnityEngine_EventSystems_EventSystem_o *pUVar4;
  
  pWVar3 = this->_deathScreen;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pWVar3 = this->_deathScreenPrefab;
    parent = this->_uiCanvasRoot;
    pWVar3 = (World_UI_EndResultsScreen_EndResultsScreenUI_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)pWVar3,parent,
                        _Method_UnityEngine_Object_Instantiate<EndResultsScreenUI>__);
    this->_deathScreen = pWVar3;
    func_0x00018044ee10(&this->_deathScreen);
  }
  pWVar3 = this->_deathScreen;
  if (pWVar3 != (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) {
    World_UI_EndResultsScreen_EndResultsScreenUI__Show(pWVar3,0);
    pUVar4 = UnityEngine_EventSystems_EventSystem__get_current();
    if (pUVar4 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      (pUVar4->fields).m_sendNavigationEvents = true;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x826540


bool World_WorldGuiManager__TryStartWinFlow
               (World_WorldGuiManager_o *__this,int32_t winReason,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  Helpers_Events_Event_uint__o *__this_00;
  UnityEngine_Transform_o *parent;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  longlong lVar6;
  World_UI_EndResultsScreen_EndResultsScreenUI_o *pWVar7;
  UnityEngine_EventSystems_EventSystem_o *pUVar8;
  
  bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar4) {
    return false;
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pMVar2 = (pWVar1->fields).super.super.CharacterHealth,
     pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    if ((pMVar2->fields).CurrentHealth <= 0.0) {
      return false;
    }
    lVar6 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    if (lVar6 != 0) {
      if (*(char *)(lVar6 + 0x78) == '\0') {
        return false;
      }
      General_RunIDTracker__MarkRunEnded(winReason);
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_00 = (Helpers_Events_Event_uint__o *)
                  World_WorldEvents_TypeInfo->static_fields->PlayerWon;
      if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
        Helpers_Events_Event<int>__Invoke
                  (__this_00,winReason,_Method_Helpers_Events_Event<ERunEndReason>_Invoke__);
      }
      pWVar7 = this->_winScreen;
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pWVar7 = this->_winScreenPrefab;
        parent = this->_uiCanvasRoot;
        pWVar7 = (World_UI_EndResultsScreen_EndResultsScreenUI_o *)
                 UnityEngine_Object__Instantiate<object>
                           ((Il2CppObject *)pWVar7,parent,
                            _Method_UnityEngine_Object_Instantiate<EndResultsScreenUI>__);
        this->_winScreen = pWVar7;
        func_0x00018044ee10(&this->_winScreen,pWVar7);
      }
      pWVar7 = this->_winScreen;
      if (pWVar7 != (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) {
        World_UI_EndResultsScreen_EndResultsScreenUI__Show(pWVar7,winReason);
        pUVar8 = UnityEngine_EventSystems_EventSystem__get_current();
        if (pUVar8 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
          (pUVar8->fields).m_sendNavigationEvents = false;
          return true;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x826090


void World_WorldGuiManager__ShowWinScreen
               (World_WorldGuiManager_o *__this,int32_t winReason,MethodInfo *method)

{
  UnityEngine_Transform_o *parent;
  code *pcVar1;
  bool bVar2;
  World_UI_EndResultsScreen_EndResultsScreenUI_o *pWVar3;
  UnityEngine_EventSystems_EventSystem_o *pUVar4;
  
  pWVar3 = this->_winScreen;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pWVar3 = this->_winScreenPrefab;
    parent = this->_uiCanvasRoot;
    pWVar3 = (World_UI_EndResultsScreen_EndResultsScreenUI_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)pWVar3,parent,
                        _Method_UnityEngine_Object_Instantiate<EndResultsScreenUI>__);
    this->_winScreen = pWVar3;
    func_0x00018044ee10(&this->_winScreen,pWVar3);
  }
  pWVar3 = this->_winScreen;
  if (pWVar3 != (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) {
    World_UI_EndResultsScreen_EndResultsScreenUI__Show(pWVar3,winReason);
    pUVar4 = UnityEngine_EventSystems_EventSystem__get_current();
    if (pUVar4 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      (pUVar4->fields).m_sendNavigationEvents = false;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x825f90


void World_WorldGuiManager__ShowProgressScreen
               (World_WorldGuiManager_o *__this,
               World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *progressSnapshot,
               MethodInfo *method)

{
  UnityEngine_Transform_o *parent;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  World_UI_ProgressScreen_ProgressScreenUI_o *pWVar4;
  AudioManager_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  longlong lVar5;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_20;
  
  World_WorldGuiManager__HideEndResultsScreens(__this);
  pWVar4 = this->_progressScreenUI;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar4 = this->_progressScreenUIPrefab;
    parent = this->_uiCanvasRoot;
    pWVar4 = (World_UI_ProgressScreen_ProgressScreenUI_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)pWVar4,parent,
                        _Method_UnityEngine_Object_Instantiate<ProgressScreenUI>__);
    this->_progressScreenUI = pWVar4;
    func_0x00018044ee10(&this->_progressScreenUI,pWVar4);
  }
  pWVar4 = this->_progressScreenUI;
  if (pWVar4 == (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UStackX_20.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  __this_00 = (AudioManager_o *)
              MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                        (
                        _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                        );
  if (__this_00 != (AudioManager_o *)0x0) {
    AudioManager__MarkEnteredProgressScreen(__this_00);
    (pWVar4->fields)._currentGeneticUnlockStartIndex = 0;
    (pWVar4->fields)._currentChallengeUnlockStartIndex = 0;
    (pWVar4->fields)._progressUnlockedSnapshotComparison = progressSnapshot;
    func_0x00018044ee10(&(pWVar4->fields)._progressUnlockedSnapshotComparison);
    World_UI_ProgressScreen_ProgressScreenUI__TryGetNextStateWithProgress
              (pWVar4,0,&(pWVar4->fields)._currentScreenState);
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pWVar4);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,true);
      World_UI_ProgressScreen_ProgressScreenUI__SetState
                (pWVar4,(pWVar4->fields)._currentScreenState);
      if ((pWVar4->fields)._uiDefaultInputActions ==
          (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
        lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        if (**(longlong **)(lVar5 + 0xb8) == 0) goto code_r0x00018083b332;
        (pWVar4->fields)._uiDefaultInputActions =
             *(UnityEngine_InputSystem_UIDefaultInputActions_o **)
              (**(longlong **)(lVar5 + 0xb8) + 0x28);
        func_0x00018044ee10(&(pWVar4->fields)._uiDefaultInputActions);
        pUVar1 = (pWVar4->fields)._uiDefaultInputActions;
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
                   pWVar4);
      }
      pUVar1 = (pWVar4->fields)._uiDefaultInputActions;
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


// RVA 0x8258c0


void World_WorldGuiManager__SetDashBar
               (World_WorldGuiManager_o *__this,bool state,System_String_o *playerID,
               MethodInfo *method)

{
  MoreMountains_Tools_MMRadialProgressBar_array *pMVar1;
  MoreMountains_Tools_MMRadialProgressBar_o *x;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *__this_00;
  uint uVar5;
  
  if (this->DashBars != (MoreMountains_Tools_MMRadialProgressBar_array *)0x0) {
    pMVar1 = this->DashBars;
    for (uVar5 = 0; (int)uVar5 < (int)pMVar1->max_length; uVar5 = uVar5 + 1) {
      if ((uint)pMVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pMVar1->m_Items[(int)uVar5];
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        if (x == (MoreMountains_Tools_MMRadialProgressBar_o *)0x0) {
DAT_1808259a5:
          /*NullRef*/ THROW();
          return;
        }
        cVar4 = func_0x000182133030((x->fields).PlayerID);
        if (cVar4 != '\0') {
          __this_00 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)x);
          if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto DAT_1808259a5;
          UnityEngine_GameObject__SetActive(__this_00,state);
        }
      }
    }
  }
  return;
}


// RVA 0x826b20


void World_WorldGuiManager__UpdateHealthBar
               (World_WorldGuiManager_o *__this,float currentHealth,float minHealth,float maxHealth,
               System_String_o *playerID,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o *x;
  TMPro_TextMeshProUGUI_o *__this_00;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  MoreMountains_Tools_MMProgressBar_array *pMVar6;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *sourceText;
  uint uVar7;
  MethodInfo *method_00;
  undefined4 auStackX_8 [2];
  undefined4 auStack_58 [16];
  
  if (this->HealthBars == (MoreMountains_Tools_MMProgressBar_array *)0x0) {
    return;
  }
  pMVar6 = this->HealthBars;
  uVar7 = 0;
  do {
    if ((int)pMVar6->max_length <= (int)uVar7) {
      return;
    }
    pMVar6 = this->HealthBars;
    if (pMVar6 == (MoreMountains_Tools_MMProgressBar_array *)0x0) break;
    if ((uint)pMVar6->max_length <= uVar7) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    x = pMVar6->m_Items[(int)uVar7];
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      if (x == (MoreMountains_Tools_MMProgressBar_o *)0x0) break;
      cVar3 = func_0x000182133030((x->fields).PlayerID);
      if (cVar3 != '\0') {
        (*(x->klass->vtable)._7_UpdateBar.methodPtr)
                  (x,currentHealth,minHealth,maxHealth,(x->klass->vtable)._7_UpdateBar.method);
        uVar4 = FUN_1805baac0(currentHealth,0);
        uVar5 = FUN_1805baac0(maxHealth,0);
        __this_00 = this->_remainingHealthText;
        auStackX_8[0] = uVar4;
        arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStackX_8);
        auStack_58[0] = uVar5;
        arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStack_58);
        method_00 = (MethodInfo *)0x0;
        sourceText = System_String__Format(_Str__0___1_,arg0,arg1);
        if (__this_00 == (TMPro_TextMeshProUGUI_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)__this_00,sourceText,false,method_00);
      }
    }
    pMVar6 = this->HealthBars;
    uVar7 = uVar7 + 1;
  } while (pMVar6 != (MoreMountains_Tools_MMProgressBar_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x826d20


void World_WorldGuiManager__UpdatePlatingBar
               (World_WorldGuiManager_o *__this,float currentPlating,float minPlating,
               float maxPlating,System_String_o *playerID,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMProgressBar_o *x;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  MoreMountains_Tools_MMProgressBar_array *pMVar5;
  UnityEngine_GameObject_o *__this_00;
  longlong lVar6;
  uint uVar7;
  float fVar8;
  
  if (this->PlatingBars == (MoreMountains_Tools_MMProgressBar_array *)0x0) {
    return;
  }
  pMVar5 = this->PlatingBars;
  uVar7 = 0;
  do {
    if ((int)pMVar5->max_length <= (int)uVar7) {
      return;
    }
    pMVar5 = this->PlatingBars;
    if (pMVar5 == (MoreMountains_Tools_MMProgressBar_array *)0x0) break;
    if ((uint)pMVar5->max_length <= uVar7) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    x = pMVar5->m_Items[(int)uVar7];
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      if ((x == (MoreMountains_Tools_MMProgressBar_o *)0x0) ||
         (__this_00 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)x),
         __this_00 == (UnityEngine_GameObject_o *)0x0)) break;
      UnityEngine_GameObject__SetActive(__this_00,0.0 < maxPlating);
      if ((0.0 < maxPlating) && (cVar4 = func_0x000182133030((x->fields).PlayerID), cVar4 != '\0'))
      {
        lVar6 = FUN_1805a2f60(0);
        if ((lVar6 == 0) || (*(longlong *)(lVar6 + 0x58) == 0)) break;
        fVar1 = *(float *)(*(longlong *)(lVar6 + 0x58) + 0x48);
        fVar8 = fVar1;
        if (currentPlating < fVar1) {
          fVar8 = currentPlating;
        }
        (*(x->klass->vtable)._7_UpdateBar.methodPtr)
                  (x,fVar8,minPlating,fVar1,(x->klass->vtable)._7_UpdateBar.method);
      }
    }
    pMVar5 = this->PlatingBars;
    uVar7 = uVar7 + 1;
  } while (pMVar5 != (MoreMountains_Tools_MMProgressBar_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x826900


void World_WorldGuiManager__UpdateEvolutionProgressBar
               (World_WorldGuiManager_o *__this,float currentNormalizedProgress,
               int32_t currentNumPoints,int32_t pointsTillNextLevel,System_String_o *playerID,
               bool animate,MethodInfo *method)

{
  World_ProgressBarWithText_array *pWVar1;
  World_ProgressBarWithText_o *x;
  World_ProgressBarWithText_c *pWVar2;
  TMPro_TextMeshProUGUI_o *__this_00;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *sourceText;
  uint uVar6;
  MethodInfo *method_00;
  int32_t aiStackX_8 [2];
  int32_t aiStack_58 [8];
  
  if ((this->EvolutionProgressBars != (World_ProgressBarWithText_array *)0x0) &&
     (pWVar1 = this->EvolutionProgressBars, pWVar1->max_length != 0)) {
    if (currentNormalizedProgress < 0.0) {
      currentNormalizedProgress = 0.0;
    }
    else if (1.0 < currentNormalizedProgress) {
      currentNormalizedProgress = 1.0;
    }
    for (uVar6 = 0; (int)uVar6 < (int)pWVar1->max_length; uVar6 = uVar6 + 1) {
      if ((uint)pWVar1->max_length <= uVar6) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pWVar1->m_Items[(int)uVar6];
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (!bVar4) {
        if (x == (World_ProgressBarWithText_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        cVar5 = func_0x000182133030((x->fields).super.PlayerID);
        if (cVar5 != '\0') {
          pWVar2 = x->klass;
          if (animate) {
            (*(pWVar2->vtable)._6_UpdateBar01.methodPtr)
                      (x,currentNormalizedProgress,(pWVar2->vtable)._6_UpdateBar01.method);
          }
          else {
            (*(pWVar2->vtable)._9_SetBar01.methodPtr)
                      (x,currentNormalizedProgress,(pWVar2->vtable)._9_SetBar01.method);
          }
          __this_00 = this->_remainingProgressText;
          aiStackX_8[0] = currentNumPoints;
          arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
          aiStack_58[0] = pointsTillNextLevel;
          arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_58);
          method_00 = (MethodInfo *)0x0;
          sourceText = System_String__Format(_Str__0___1_,arg0,arg1);
          if (__this_00 == (TMPro_TextMeshProUGUI_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)__this_00,sourceText,false,method_00);
        }
      }
    }
  }
  return;
}


// RVA 0x8259c0


void World_WorldGuiManager__SetEvolutionLevel
               (World_WorldGuiManager_o *__this,int32_t level,System_String_o *playerID,
               MethodInfo *method)

{
  World_ProgressBarWithText_array *pWVar1;
  World_ProgressBarWithText_o *x;
  TMPro_TMP_Text_o *__this_00;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  System_String_o *sourceText;
  uint uVar5;
  int32_t aiStackX_10 [2];
  
  aiStackX_10[0] = level;
  if ((this->EvolutionProgressBars != (World_ProgressBarWithText_array *)0x0) &&
     (pWVar1 = this->EvolutionProgressBars, pWVar1->max_length != 0)) {
    for (uVar5 = 0; (int)uVar5 < (int)pWVar1->max_length; uVar5 = uVar5 + 1) {
      if ((uint)pWVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pWVar1->m_Items[(int)uVar5];
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        if (x == (World_ProgressBarWithText_o *)0x0) {
DAT_180825ab6:
          /*NullRef*/ THROW();
          return;
        }
        cVar4 = func_0x000182133030((x->fields).super.PlayerID);
        if (cVar4 != '\0') {
          __this_00 = (x->fields)._currentLevelText;
          sourceText = System_Int32__ToString((int32_t)aiStackX_10);
          if (__this_00 == (TMPro_TMP_Text_o *)0x0) goto DAT_180825ab6;
          TMPro_TMP_Text__SetText(__this_00,sourceText,false,method);
        }
      }
    }
  }
  return;
}


// RVA 0x8267e0


void World_WorldGuiManager__UpdateDashBars
               (World_WorldGuiManager_o *__this,float currentFuel,float minFuel,float maxFuel,
               System_String_o *playerID,MethodInfo *method)

{
  MoreMountains_Tools_MMRadialProgressBar_array *pMVar1;
  MoreMountains_Tools_MMRadialProgressBar_o *x;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  
  if (this->DashBars != (MoreMountains_Tools_MMRadialProgressBar_array *)0x0) {
    pMVar1 = this->DashBars;
    for (uVar5 = 0; (int)uVar5 < (int)pMVar1->max_length; uVar5 = uVar5 + 1) {
      if ((uint)pMVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pMVar1->m_Items[(int)uVar5];
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        return;
      }
      if (x == (MoreMountains_Tools_MMRadialProgressBar_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      cVar4 = func_0x000182133030((x->fields).PlayerID);
      if (cVar4 != '\0') {
        (*(x->klass->vtable)._5_UpdateBar.methodPtr)
                  (x,currentFuel,minFuel,maxFuel,(x->klass->vtable)._5_UpdateBar.method);
      }
    }
  }
  return;
}


// RVA 0x827390


bool World_WorldGuiManager__get_IsShowingEvolutionPickerScreen
               (World_WorldGuiManager_o *__this,MethodInfo *method)

{
  World_Evolutions_UI_EvolutionPickerUI_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->EvolutionPickerUI;
  if (__this_00 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  obj = UnityEngine_Component__get_gameObject
                  ((UnityEngine_Component_o *)__this_00);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar1 = (obj->fields).super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3150 == (code *)0x0) {
        _DAT_184bf3150 = (code *)FUN_18044fe30(&UNK_183acf9d0);
      }
                                              uVar3 = (*_DAT_184bf3150)(lVar1);
      return (bool)uVar3;
    }
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x827560


bool World_WorldGuiManager__get_IsShowingSpecializationPickerUI
               (World_WorldGuiManager_o *__this,MethodInfo *method)

{
  World_Evolutions_Specializations_SpecializationPickerUI_o *pWVar1;
  World_Evolutions_UI_EvolutionPickerUI_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_GameObject_o *__this_01;
  
  __this_00 = this->EvolutionPickerUI;
  if (__this_00 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_00);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
    if (!bVar3) {
      return bVar3;
    }
    pWVar1 = (__this_00->fields)._specializationPickerUI;
    if (pWVar1 != (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) {
      return (pWVar1->fields)._IsShowing_k__BackingField;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x827460


bool World_WorldGuiManager__get_IsShowingPauseScreen
               (World_WorldGuiManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  obj = this->PauseScreen;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3150 == (code *)0x0) {
      _DAT_184bf3150 = (code *)FUN_18044fe30(&UNK_183acf9d0);
    }
                                            uVar3 = (*_DAT_184bf3150)(lVar1);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x827280


bool World_WorldGuiManager__get_IsShowingCharacterScreen
               (World_WorldGuiManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  obj = this->CharacterScreen;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3150 == (code *)0x0) {
      _DAT_184bf3150 = (code *)FUN_18044fe30(&UNK_183acf9d0);
    }
                                            uVar3 = (*_DAT_184bf3150)(lVar1);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x8272b0


bool World_WorldGuiManager__get_IsShowingCodex(World_WorldGuiManager_o *__this,MethodInfo *method)

{
  return World_UI_Codex_CodexManager_TypeInfo->static_fields->_IsShowing_k__BackingField;
}


// RVA 0x827490


bool World_WorldGuiManager__get_IsShowingPoiScreen
               (World_WorldGuiManager_o *__this,MethodInfo *method)

{
  World_UI_PoiChoicePickerUI_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->PoiChoicePickerUI;
  if (__this_00 == (World_UI_PoiChoicePickerUI_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  obj = UnityEngine_Component__get_gameObject
                  ((UnityEngine_Component_o *)__this_00);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar1 = (obj->fields).super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3150 == (code *)0x0) {
        _DAT_184bf3150 = (code *)FUN_18044fe30(&UNK_183acf9d0);
      }
                                              uVar3 = (*_DAT_184bf3150)(lVar1);
      return (bool)uVar3;
    }
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x8273c0


bool World_WorldGuiManager__get_IsShowingGeneticsScreen
               (World_WorldGuiManager_o *__this,MethodInfo *method)

{
  World_UI_Genetics_GeneticsManagerUI_o *pWVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_GameObject_o *obj;
  
  pWVar1 = this->_geneticsManagerUI;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return bVar4;
  }
  pWVar1 = this->_geneticsManagerUI;
  if (pWVar1 != (World_UI_Genetics_GeneticsManagerUI_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pWVar1)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c2 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__)
        ;
        DAT_184bf30c2 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (obj->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3150 == (code *)0x0) {
          _DAT_184bf3150 = (code *)FUN_18044fe30(&UNK_183acf9d0);
        }
                                                uVar5 = (*_DAT_184bf3150)(lVar2);
        return (bool)uVar5;
      }
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x8272f0


bool World_WorldGuiManager__get_IsShowingDeathScreen
               (World_WorldGuiManager_o *__this,MethodInfo *method)

{
  World_UI_EndResultsScreen_EndResultsScreenUI_o *pWVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_GameObject_o *obj;
  
  pWVar1 = this->_deathScreen;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return bVar4;
  }
  pWVar1 = this->_deathScreen;
  if (pWVar1 != (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pWVar1)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c2 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__)
        ;
        DAT_184bf30c2 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (obj->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3150 == (code *)0x0) {
          _DAT_184bf3150 = (code *)FUN_18044fe30(&UNK_183acf9d0);
        }
                                                uVar5 = (*_DAT_184bf3150)(lVar2);
        return (bool)uVar5;
      }
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x827590


bool World_WorldGuiManager__get_IsShowingWinScreen
               (World_WorldGuiManager_o *__this,MethodInfo *method)

{
  World_UI_EndResultsScreen_EndResultsScreenUI_o *pWVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_GameObject_o *obj;
  
  pWVar1 = this->_winScreen;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return bVar4;
  }
  pWVar1 = this->_winScreen;
  if (pWVar1 != (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pWVar1)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c2 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__)
        ;
        DAT_184bf30c2 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (obj->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3150 == (code *)0x0) {
          _DAT_184bf3150 = (code *)FUN_18044fe30(&UNK_183acf9d0);
        }
                                                uVar5 = (*_DAT_184bf3150)(lVar2);
        return (bool)uVar5;
      }
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x8274c0


bool World_WorldGuiManager__get_IsShowingProgressScreen
               (World_WorldGuiManager_o *__this,MethodInfo *method)

{
  World_UI_ProgressScreen_ProgressScreenUI_o *pWVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_GameObject_o *obj;
  
  pWVar1 = this->_progressScreenUI;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return bVar4;
  }
  pWVar1 = this->_progressScreenUI;
  if (pWVar1 != (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pWVar1)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c2 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__)
        ;
        DAT_184bf30c2 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (obj->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3150 == (code *)0x0) {
          _DAT_184bf3150 = (code *)FUN_18044fe30(&UNK_183acf9d0);
        }
                                                uVar5 = (*_DAT_184bf3150)(lVar2);
        return (bool)uVar5;
      }
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x825f70


void World_WorldGuiManager__ShowPauseScreen(World_WorldGuiManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._29_SetPauseScreen.methodPtr)
            (__this,1,(__this->klass->vtable)._29_SetPauseScreen.method);
  return;
}


// RVA 0x824690


void World_WorldGuiManager__ClosePauseScreen(World_WorldGuiManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._29_SetPauseScreen.methodPtr)
            (__this,0,(__this->klass->vtable)._29_SetPauseScreen.method);
  return;
}


// RVA 0x825e30


void World_WorldGuiManager__ShowCharacterScreen(World_WorldGuiManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._30_SetCharacterScreen.methodPtr)
            (__this,1,(__this->klass->vtable)._30_SetCharacterScreen.method);
  return;
}


// RVA 0x824670


UnityEngine_EventSystems_PointerInputModule_MouseState_o *
World_WorldGuiManager__CloseCharacterScreen
          (UnityEngine_EventSystems_PointerInputModule_o *__this,MethodInfo *method)

{
  UnityEngine_EventSystems_PointerInputModule_MouseState_o *pUVar1;
  
                                          pUVar1 = (UnityEngine_EventSystems_PointerInputModule_MouseState_o *)
           (*(__this->klass->vtable)._30_GetMousePointerEventData.methodPtr)
                     (__this,0,(__this->klass->vtable)._30_GetMousePointerEventData.method);
  return pUVar1;
}


// RVA 0x825060


void World_WorldGuiManager__RestartWorld(World_WorldGuiManager_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  code *pcVar2;
  longlong lVar3;
  System_String_o *sceneName;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_18 [4];
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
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


// RVA 0x8261b0


void World_WorldGuiManager__StartEndless(World_WorldGuiManager_o *__this,MethodInfo *method)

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
  
  MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
            (5,(MoreMountains_TopDownEngine_Character_o *)0x0);
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_01 = World_WorldEvents_TypeInfo->static_fields->EndlessStarted;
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


// RVA 0x824ec0


void World_WorldGuiManager__OnShowFpsChanged
               (World_WorldGuiManager_o *__this,bool shouldShow,MethodInfo *method)

{
  MoreMountains_Tools_MMFPSCounter_o *pMVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  
  pMVar1 = this->_fpsCounter;
  if (pMVar1 == (MoreMountains_Tools_MMFPSCounter_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pTVar2 = (pMVar1->fields)._text;
  (pMVar1->fields).__isShowing = shouldShow;
  bVar4 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pTVar2);
  if (bVar4) {
    pTVar2 = (pMVar1->fields)._text;
    if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Behaviour__set_enabled
              ((UnityEngine_Behaviour_o *)pTVar2,shouldShow);
  }
  return;
}


// RVA 0x824ee0


void World_WorldGuiManager__OnTimeUpdated
               (World_WorldGuiManager_o *__this,int32_t minutes,int32_t seconds,MethodInfo *method)

{
  int iVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  TMPro_TextMeshProUGUI_c *pTVar3;
  code *pcVar4;
  uint16_t uVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  int index;
  int iVar8;
  int32_t index_00;
  
  pTVar2 = this->_minuteText;
  pSVar7 = World_WorldGuiManager__GetTimeAsString(minutes);
  if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
    TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar2,pSVar7,false,method);
    pTVar2 = this->_secondText;
    pSVar7 = World_WorldGuiManager__GetTimeAsString(seconds);
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      index_00 = 0;
      if (pSVar7 == (System_String_o *)0x0) {
        index = 0;
        iVar8 = 0;
      }
      else {
        iVar1 = (pSVar7->fields)._stringLength;
        if (iVar1 < 0) {
          iVar8 = 0;
          index = iVar1;
        }
        else {
          index = 0;
          iVar8 = iVar1;
        }
      }
      iVar6 = UnityEngine_UIElements_StylePropertyAnimationSystem_AnimationDataSet<StylePropertyAnimationSystem_Values_EmptyData<Background>__Background>__get_capacity
                        ((UnityEngine_TextCore_Text_TextBackingContainer_o *)
                         &(pTVar2->fields).super.m_defaultSpriteAsset);
      if (iVar6 <= iVar8) {
        TMPro_TMP_Text_TextBackingContainer__Resize
                  ((TMPro_TMP_Text_TextBackingContainer_o *)
                   &(pTVar2->fields).super.m_defaultSpriteAsset,iVar8);
      }
      iVar8 = iVar8 + index;
      while( true ) {
        if (iVar8 <= index) {
          TMPro_TMP_Text_TextBackingContainer__set_Item
                    ((TMPro_TMP_Text_TextBackingContainer_o *)
                     &(pTVar2->fields).super.m_defaultSpriteAsset,index_00,0);
          *(int32_t *)&(pTVar2->fields).super.m_currentSpriteAsset = index_00;
          (pTVar2->fields).super.m_text = pSVar7;
          func_0x00018044ee10(&(pTVar2->fields).super.m_text);
          (pTVar2->fields).super.m_preferredWidth = 4.2039e-45;
          TMPro_TMP_Text__PopulateTextProcessingArray((TMPro_TMP_Text_o *)pTVar2);
          pTVar3 = pTVar2->klass;
          *(undefined1 *)&(pTVar2->fields).super.m_marginLeft = 1;
          (*(pTVar3->vtable)._28_SetVerticesDirty.methodPtr)
                    (pTVar2,(pTVar3->vtable)._28_SetVerticesDirty.method);
                                                  (*(pTVar2->klass->vtable)._27_SetLayoutDirty.methodPtr)
                    (pTVar2,(pTVar2->klass->vtable)._27_SetLayoutDirty.method);
          return;
        }
        if (pSVar7 == (System_String_o *)0x0) break;
        uVar5 = System_String__get_Chars(pSVar7,index);
        TMPro_TMP_Text_TextBackingContainer__set_Item
                  ((TMPro_TMP_Text_TextBackingContainer_o *)
                   &(pTVar2->fields).super.m_defaultSpriteAsset,index_00,(uint)uVar5);
        index_00 = index_00 + 1;
        index = index + 1;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x824790


System_String_o * World_WorldGuiManager__GetTimeAsString(int32_t time,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  int32_t aiStackX_8 [4];
  System_String_o *apSStackX_18 [2];
  
  aiStackX_8[0] = time;
  apSStackX_18[0] = (System_String_o *)0x0;
  if (*(int *)&(World_WorldGuiManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldGuiManager_TypeInfo);
  }
  pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
           World_WorldGuiManager_TypeInfo->static_fields->_intToPaddedStringMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                      (pSVar1,aiStackX_8[0],(Il2CppObject **)apSStackX_18,
                       _Method_System_Collections_Generic_Dictionary<int__string>_TryGetValue__);
    if (!bVar3) {
      apSStackX_18[0] = System_Int32__ToString((int32_t)aiStackX_8,_Str_00);
      if (*(int *)&(World_WorldGuiManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldGuiManager_TypeInfo);
      }
      pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
               World_WorldGuiManager_TypeInfo->static_fields->_intToPaddedStringMappings;
      if (pSVar1 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)
      goto code_r0x000180824895;
      System_Collections_Generic_Dictionary<int__object>__set_Item
                (pSVar1,aiStackX_8[0],(Il2CppObject *)apSStackX_18[0],
                 _Method_System_Collections_Generic_Dictionary<int__string>_set_Item__);
    }
    return apSStackX_18[0];
  }
code_r0x000180824895:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x824e40


void World_WorldGuiManager__OnNumMutagenPointsAvailableChanged
               (World_WorldGuiManager_o *__this,int32_t prevNumber,int32_t newNumber,
               MethodInfo *method)

{
  int iVar1;
  TMPro_TextMeshProUGUI_o *__this_00;
  TMPro_TextMeshProUGUI_c *pTVar2;
  code *pcVar3;
  uint16_t uVar4;
  int32_t iVar5;
  System_String_o *__this_01;
  int index;
  int iVar6;
  int32_t index_00;
  
  __this_00 = this->_mutagenNumber;
  __this_01 = StringExtensions__ToStringFast(newNumber);
  if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
    index_00 = 0;
    if (__this_01 == (System_String_o *)0x0) {
      index = 0;
      iVar6 = 0;
    }
    else {
      iVar1 = (__this_01->fields)._stringLength;
      if (iVar1 < 0) {
        iVar6 = 0;
        index = iVar1;
      }
      else {
        index = 0;
        iVar6 = iVar1;
      }
    }
    iVar5 = UnityEngine_UIElements_StylePropertyAnimationSystem_AnimationDataSet<StylePropertyAnimationSystem_Values_EmptyData<Background>__Background>__get_capacity
                      ((UnityEngine_TextCore_Text_TextBackingContainer_o *)
                       &(__this_00->fields).super.m_defaultSpriteAsset);
    if (iVar5 <= iVar6) {
      TMPro_TMP_Text_TextBackingContainer__Resize
                ((TMPro_TMP_Text_TextBackingContainer_o *)
                 &(__this_00->fields).super.m_defaultSpriteAsset,iVar6);
    }
    iVar6 = iVar6 + index;
    while( true ) {
      if (iVar6 <= index) {
        TMPro_TMP_Text_TextBackingContainer__set_Item
                  ((TMPro_TMP_Text_TextBackingContainer_o *)
                   &(__this_00->fields).super.m_defaultSpriteAsset,index_00,0);
        *(int32_t *)&(__this_00->fields).super.m_currentSpriteAsset = index_00;
        (__this_00->fields).super.m_text = __this_01;
        func_0x00018044ee10(&(__this_00->fields).super.m_text);
        (__this_00->fields).super.m_preferredWidth = 4.2039e-45;
        TMPro_TMP_Text__PopulateTextProcessingArray((TMPro_TMP_Text_o *)__this_00)
        ;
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
                 &(__this_00->fields).super.m_defaultSpriteAsset,index_00,(uint)uVar4);
      index_00 = index_00 + 1;
      index = index + 1;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x824e00


void World_WorldGuiManager__OnGeneticsRequested(World_WorldGuiManager_o *__this,MethodInfo *method)

{
  int iVar1;
  World_UI_Genetics_GeneticsManagerUI_o *__this_00;
  UnityEngine_UI_Button_o *__this_01;
  Helpers_Events_EventBinder_o *pHVar2;
  World_UI_Genetics_SingleGeneticSelectionScreenUI_o *pWVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  Helpers_Events_Event_o *pHVar5;
  World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *pWVar6;
  UnityEngine_Canvas_o *obj;
  AK_Wwise_Event_o *pAVar7;
  longlong lVar8;
  code *pcVar9;
  bool bVar10;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_02;
  System_Action_o *pSVar11;
  System_Action_T0__T1__T2__T3__o *listener;
  SaveSystem_SaveManager_o *pSVar12;
  UnityEngine_GameObject_o *pUVar13;
  
  pUVar13 = this->HUD;
  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar13,false);
    __this_00 = this->_geneticsManagerUI;
    if (__this_00 != (World_UI_Genetics_GeneticsManagerUI_o *)0x0) {
      if (Config_TypeInfo->static_fields->_ShowGenetics_k__BackingField != false) {
        if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
          pAVar7 = (__this_00->fields)._startGeneticsAmbienceSfx;
          pUVar13 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00);
          if (pAVar7 == (AK_Wwise_Event_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          AK_Wwise_Event__Post(pAVar7,pUVar13);
          iVar1 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
          bVar10 = Unlockables_Genetics_GeneticsRuntimeManager__get_IsSplicingUnlocked
                             ();
          World_UI_Genetics_GeneticsManagerUI__Hide(__this_00);
          __this_01 = (__this_00->fields)._mainMenuButton;
          if ((__this_01 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar13 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this_01),
             pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar13,true);
            pUVar13 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this_00);
            if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar13,true);
              pHVar2 = (__this_00->fields)._eventBinder;
              if (bVar10 && iVar1 == 0) {
                pWVar6 = (__this_00->fields)._doubleGeneticSelectionScreenUI;
                if (pWVar6 == (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0)
                goto code_r0x00018084f633;
                pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar6->fields).OnChoseGenetics;
                listener = (System_Action_T0__T1__T2__T3__o *)
                           func_0x00018044fd60(System_Action<EGenetic__EGenetic>_TypeInfo);
                System_Action<int__int>___ctor();
                if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018084f633;
                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                          (pHVar2,pHVar4,listener,false,1000,
                           _Method_Helpers_Events_EventBinder_Bind<EGenetic__EGenetic>__);
                pWVar6 = (__this_00->fields)._doubleGeneticSelectionScreenUI;
                if (pWVar6 == (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0)
                goto code_r0x00018084f633;
                pHVar2 = (__this_00->fields)._eventBinder;
                pHVar5 = (pWVar6->fields).OnSkippedGenetics;
                pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018084f633;
                Helpers_Events_EventBinder__Bind(pHVar2,pHVar5,pSVar11,false,1000)
                ;
                pSVar12 = SaveSystem_SaveManager__get_Instance();
                if ((pSVar12 == (SaveSystem_SaveManager_o *)0x0) ||
                   (pWVar6 = (__this_00->fields)._doubleGeneticSelectionScreenUI,
                   pWVar6 == (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0))
                goto code_r0x00018084f633;
                World_UI_Genetics_DoubleGeneticSelectionScreenUI__Show
                          (pWVar6,(System_Nullable_EGenetic__o)0x0,
                           (Unlockables_Genetics_EGenetic_array *)0x0);
              }
              else {
                pWVar3 = (__this_00->fields)._singleGeneticSelectionScreenUI;
                if (pWVar3 == (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0)
                goto code_r0x00018084f633;
                pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar3->fields).OnChoseGenetic;
                __this_02 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                             *)func_0x00018044fd60(System_Action<EGenetic>_TypeInfo);
                System_Action<int>___ctor
                          (__this_02,(Il2CppObject *)__this_00,
                           _Method_World_UI_Genetics_GeneticsManagerUI_OnChoseSingleGenetic__);
                if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018084f633;
                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                          (pHVar2,pHVar4,(System_Action_T0__T1__T2__T3__o *)__this_02,false,1000,
                           _Method_Helpers_Events_EventBinder_Bind<EGenetic>__);
                pWVar3 = (__this_00->fields)._singleGeneticSelectionScreenUI;
                if (pWVar3 == (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0)
                goto code_r0x00018084f633;
                pHVar2 = (__this_00->fields)._eventBinder;
                pHVar5 = (pWVar3->fields).OnRandomGeneticSelected;
                pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018084f633;
                Helpers_Events_EventBinder__Bind(pHVar2,pHVar5,pSVar11,false,1000)
                ;
                pWVar3 = (__this_00->fields)._singleGeneticSelectionScreenUI;
                if (pWVar3 == (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0)
                goto code_r0x00018084f633;
                World_UI_Genetics_SingleGeneticSelectionScreenUI__Show(pWVar3);
              }
              pSVar12 = SaveSystem_SaveManager__get_Instance();
              if (pSVar12 != (SaveSystem_SaveManager_o *)0x0) {
                SaveSystem_SaveManager__LockSplicingSeed(pSVar12);
                obj = (__this_00->fields)._canvas;
                if (obj != (UnityEngine_Canvas_o *)0x0) {
                  if (DAT_184bf303b == '\0') {
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                                  ,1,0);
                    DAT_184bf303b = '\x01';
                  }
                  if (obj != (UnityEngine_Canvas_o *)0x0) {
                    lVar8 = (obj->fields).super.super.super.m_CachedPtr;
                    if (lVar8 == 0) {
                      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                ((Il2CppObject *)obj);
                    }
                    if (_DAT_184bf3048 == (code *)0x0) {
                      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
                    }
                                                            (*_DAT_184bf3048)(lVar8,1);
                    return;
                  }
                  /*NullRef*/ THROW();
                  return;
                }
              }
            }
          }
code_r0x00018084f633:
          /*NullRef*/ THROW();
          return;
        }
      }
      pAVar7 = (__this_00->fields)._stopGeneticsAmbienceSfx;
      pUVar13 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (pAVar7 != (AK_Wwise_Event_o *)0x0) {
        AK_Wwise_Event__Post(pAVar7,pUVar13);
        MoreMountains_Tools_MMFadeOutEvent__Trigger
                  (0.5,(__this_00->fields)._fadeCurve,0,true,
                   (UnityEngine_Vector3_o *)&stack0xffffffffffffffe8);
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        pHVar5 = World_WorldEvents_TypeInfo->static_fields->GeneticsConfirmed;
        if (pHVar5 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(pHVar5);
          pUVar13 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00);
          if (*(longlong *)
               (_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Object>__ + 0x38) == 0) {
            FUN_18044d6b0();
          }
          if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
            pUVar13 = (UnityEngine_GameObject_o *)(pUVar13->fields).super.m_CachedPtr;
          }
          if (_DAT_184bf3368 == (code *)0x0) {
            _DAT_184bf3368 = (code *)FUN_18044fe30(&UNK_183ad0af0);
          }
                                                  (*_DAT_184bf3368)(pUVar13,0);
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


// RVA 0x824d50


void World_WorldGuiManager__OnBeforeMapSetupStarted
               (World_WorldGuiManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->HUD;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,1,0)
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
                                            (*_DAT_184bf3140)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x824f80


void World_WorldGuiManager__RefreshTemporaryDamageResistance
               (World_WorldGuiManager_o *__this,MoreMountains_TopDownEngine_DamageType_o *damageType
               ,float damageMultiplier,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t value;
  World_UI_HUD_TemporaryDamageResistanceVisual_o *__this_00;
  
  __this_00 = (World_UI_HUD_TemporaryDamageResistanceVisual_o *)0x0;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)damageType,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_temporaryGeneralDamageResistanceVisuals;
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (!bVar2) {
    if (damageMultiplier < 1.0) {
      value = 1;
    }
    else {
      value = 0;
      if (1.0 < damageMultiplier) {
        value = 2;
      }
    }
    if (__this_00 == (World_UI_HUD_TemporaryDamageResistanceVisual_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    World_UI_HUD_TemporaryDamageResistanceVisual__set_DamageResistanceLevel
              (__this_00,value);
  }
  return;
}


// RVA 0x826f80


void World_WorldGuiManager___ctor(World_WorldGuiManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_minPlatingOpacity = 0.1;
  this->_maxPlating = 0.9;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


// RVA 0x826ef0


void World_WorldGuiManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_WorldGuiManager_StaticFields *pWVar3;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
            *)func_0x00018044fd60(System_Collections_Generic_Dictionary<int__string>_TypeInfo);
  System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this,_Method_System_Collections_Generic_Dictionary<int__string>__ctor__);
  World_WorldGuiManager_TypeInfo->static_fields->_intToPaddedStringMappings =
       (System_Collections_Generic_Dictionary_int__string__o *)__this;
  pWVar3 = World_WorldGuiManager_TypeInfo->static_fields;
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


