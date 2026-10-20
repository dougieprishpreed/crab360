// RVA 0x85ebd0


bool World_UI_Codex_CodexManager__get_IsShowing(MethodInfo *method)

{
  return World_UI_Codex_CodexManager_TypeInfo->static_fields->_IsShowing_k__BackingField;
}


// RVA 0x85ec10


void World_UI_Codex_CodexManager__set_IsShowing(bool value,MethodInfo *method)

{
  World_UI_Codex_CodexManager_TypeInfo->static_fields->_IsShowing_k__BackingField = value;
  return;
}


// RVA 0x85d7d0


void World_UI_Codex_CodexManager__Awake(World_UI_Codex_CodexManager_o *__this,MethodInfo *method)

{
  World_UI_Codex_CodexTabUI_array *pWVar1;
  World_UI_Codex_CodexTabUI_o *pWVar2;
  UnityEngine_UI_Toggle_o *pUVar3;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  World_UI_Codex_CodexManager_CodexSectionsMappings_o *__this_02;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Events_UnityAction_T0__o *call;
  System_Action_T0__T1__T2__T3__o *listener;
  UnityEngine_GameObject_o *__this_03;
  uint uVar6;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  Il2CppObject *pIStack_60;
  Il2CppObject *pIStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  Il2CppObject *pIStack_38;
  Il2CppObject *pIStack_30;
  int32_t iStack_28;
  undefined4 uStack_24;
  
  if (cRam0000000184bdf69a == '\0') {
    il2cpp_init_metadata(&System_Action<CodexTabUI>_TypeInfo);
    il2cpp_init_metadata(&Method_World_UI_Codex_CodexManager_TabChanged__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ECodexSection__ACodexSectionUI>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_get_Current__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<CodexTabUI>__);
    il2cpp_init_metadata();
    cRam0000000184bdf69a = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pIStack_58 = (Il2CppObject *)0x0;
  uStack_50._0_4_ = 0;
  uStack_50._4_4_ = 0;
  uVar6 = 0;
  pWVar1 = this->_tabsUI;
  method_00 = 
  _Method_System_Collections_Generic_Dictionary<ECodexSection__ACodexSectionUI>_GetEnumerator__;
  do {
    _Method_System_Collections_Generic_Dictionary<ECodexSection__ACodexSectionUI>_GetEnumerator__ =
         method_00;
    if (pWVar1 == (World_UI_Codex_CodexTabUI_array *)0x0) {
code_r0x00018085daa2:
      /*NullRef*/ THROW();
      return;
    }
    if ((int)pWVar1->max_length <= (int)uVar6) {
      __this_02 = this->_codexSections;
      if (__this_02 != (World_UI_Codex_CodexManager_CodexSectionsMappings_o *)0x0) {
        System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_48,
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                   (MethodInfo_174BC60 *)method_00);
        auStack_70 = (undefined1  [8])auStack_48._0_8_;
        pvStack_68 = (void *)auStack_48._8_8_;
        pIStack_60 = pIStack_38;
        pIStack_58 = pIStack_30;
        uStack_50._0_4_ = iStack_28;
        uStack_50._4_4_ = uStack_24;
        while (bVar5 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                                 ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                   *)auStack_70,
                                  _Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_MoveNext__
                                 ), bVar5) {
          if (pIStack_58 == (Il2CppObject *)0x0) {
code_r0x00018085daae:
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          (*pIStack_58->klass->vtable[5].methodPtr)(pIStack_58,pIStack_58->klass->vtable[5].method);
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                   _Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_Dispose__
                   ,method_00);
        __this_03 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_03,false);
          return;
        }
      }
      goto code_r0x00018085daa2;
    }
    pWVar1 = this->_tabsUI;
    if (pWVar1 == (World_UI_Codex_CodexTabUI_array *)0x0) goto code_r0x00018085daa2;
    if ((uint)pWVar1->max_length <= uVar6) {
      FUN_18044fdb0();
      goto code_r0x00018085daae;
    }
    pWVar2 = pWVar1->m_Items[(int)uVar6];
    if (pWVar2 == (World_UI_Codex_CodexTabUI_o *)0x0) goto code_r0x00018085daa2;
    pUVar3 = (pWVar2->fields)._tabToggle;
    if (pUVar3 == (UnityEngine_UI_Toggle_o *)0x0) goto code_r0x00018085daa2;
    __this_00 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                (pUVar3->fields).onValueChanged;
    call = (UnityEngine_Events_UnityAction_T0__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<bool>_TypeInfo);
    Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
    if (__this_00 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)
    goto code_r0x00018085daa2;
    UnityEngine_Events_UnityEvent<bool>__AddListener
              (__this_00,call,_Method_UnityEngine_Events_UnityEvent<bool>_AddListener__);
    __this_01 = this->_eventBinder;
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar2->fields).OnTabValueChanged;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<CodexTabUI>_TypeInfo);
    System_Action<object>___ctor();
    if (__this_01 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018085daa2;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_01,source,listener,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<CodexTabUI>__);
    uVar6 = uVar6 + 1;
    pWVar1 = this->_tabsUI;
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<ECodexSection__ACodexSectionUI>_GetEnumerator__;
  } while( true );
}


// RVA 0x85e200


void World_UI_Codex_CodexManager__OnDestroy
               (World_UI_Codex_CodexManager_o *__this,MethodInfo *method)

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


// RVA 0x85e2e0


void World_UI_Codex_CodexManager__OnEnable(World_UI_Codex_CodexManager_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  UnityEngine_Canvas_o *__this_01;
  code *pcVar1;
  longlong lVar2;
  
  World_UI_UIScreens_AUIScreen__OnEnable((World_UI_UIScreens_AUIScreen_o *)__this)
  ;
  if (this->_uiDefaultInputActions ==
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    if (**(longlong **)(lVar2 + 0xb8) == 0) goto code_r0x00018085e401;
    this->_uiDefaultInputActions =
         *(UnityEngine_InputSystem_UIDefaultInputActions_o **)(**(longlong **)(lVar2 + 0xb8) + 0x28)
    ;
    func_0x00018044ee10(&this->_uiDefaultInputActions);
  }
  World_UI_GameInput__RegisterPanelShortcutsUser
            ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
  __this_00 = this->_gameplaySceneVignette;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled
              ((UnityEngine_Behaviour_o *)__this_00,this->_isGameplayScene);
    __this_01 = this->_uiCanvas;
    if (__this_01 != (UnityEngine_Canvas_o *)0x0) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)__this_01,true);
      World_UI_Codex_CodexManager_TypeInfo->static_fields->_IsShowing_k__BackingField = true;
      return;
    }
  }
code_r0x00018085e401:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85e240


void World_UI_Codex_CodexManager__OnDisable
               (World_UI_Codex_CodexManager_o *__this,MethodInfo *method)

{
  UnityEngine_Canvas_o *__this_00;
  code *pcVar1;
  
  World_UI_UIScreens_AUIScreen__OnDisable
            ((World_UI_UIScreens_AUIScreen_o *)__this);
  World_UI_GameInput__UnregisterPanelShortcutsUser
            ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
  __this_00 = this->_uiCanvas;
  if (__this_00 != (UnityEngine_Canvas_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,false)
    ;
    World_UI_Codex_CodexManager_TypeInfo->static_fields->_IsShowing_k__BackingField = false;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85df90


void World_UI_Codex_CodexManager__Hide(World_UI_Codex_CodexManager_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  UnityEngine_Events_UnityEvent_o *__this_01;
  longlong *plVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *gameObject;
  longlong lVar3;
  
  __this_00 = this->_codexClosingSfxEvent;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(__this_00,gameObject);
    __this_01 = this->OnCloseRequested;
    if (__this_01 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(__this_01);
    }
    World_UI_Codex_CodexManager__SetAllowOpeningPauseMenu(__this,true);
    if (this->_isGameplayScene != false) {
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      plVar1 = (longlong *)**(longlong **)(lVar3 + 0xb8);
      if (plVar1 == (longlong *)0x0) goto code_r0x00018085e065;
      (**(code **)(*plVar1 + 0x328))(plVar1,0,*(undefined8 *)(*plVar1 + 0x330));
    }
    return;
  }
code_r0x00018085e065:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85e840


void World_UI_Codex_CodexManager__PrepareToShow
               (World_UI_Codex_CodexManager_o *__this,MethodInfo *method)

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
  UnityEngine_GameObject_o *__this_03;
  SaveSystem_SaveManager_o *pSVar16;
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
  
  World_UI_Codex_CodexManager__DoShowSection(__this,0);
  __this_03 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_03,true);
    if (this->_isGameplayScene != false) {
      return;
    }
    pSVar16 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar16 != (SaveSystem_SaveManager_o *)0x0) &&
       (pSVar8 = (pSVar16->fields)._CurrentCoreSaveData_k__BackingField,
       pSVar8 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
      if ((pSVar8->fields).NewContentNotifications.fields.CodexMainMenu == false) {
        return;
      }
      (pSVar8->fields).NewContentNotifications.fields.CodexMainMenu = false;
      pSVar16 = SaveSystem_SaveManager__get_Instance();
      if (pSVar16 != (SaveSystem_SaveManager_o *)0x0) {
        bVar4 = RuntimeDataManager__get_IsInRun();
        if (bVar4) {
          return;
        }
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
        bVar4 = UnityEngine_Application__get_isPlaying();
        if (!bVar4) {
          uVar15 = func_0x00018044faf0(&System_Exception_TypeInfo);
          __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar15);
          pSVar7 = (System_String_o *)
                   func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
          System_Exception___ctor(__this_02,pSVar7);
          uVar15 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
          FUN_18044fd80(__this_02,uVar15);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        pSVar8 = (pSVar16->fields)._CurrentCoreSaveData_k__BackingField;
        pSVar9 = (pSVar16->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
        pSStack_78 = (pSVar16->fields)._CurrentCodexSaveData_k__BackingField;
        pSVar11 = (pSVar16->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
        pSStack_70 = (pSVar16->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
        pSStack_68 = pSVar8;
        pSStack_60 = pSVar9;
        pSStack_58 = pSStack_78;
        pSStack_50 = pSVar11;
        pSStack_48 = pSStack_70;
        if ((pSVar8 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
           ((pSVar8->fields).CanCollectTelemetry.fields.hasValue == false)) {
          bVar4 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
          if (bVar4) {
            bVar4 = UnityEngine_Application__get_isPlaying();
            if (bVar4) {
              bVar4 = BetterPrefs__GetBool
                                (_Str_EIC_PrefsAnalytics_DataCollection,false,true,(MethodInfo *)0x0
                                );
              auStackX_18[0] = bVar4;
              pIVar6 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
              pSVar7 = System_String__Format
                                 (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                                  _Str_SaveManager,pIVar6);
              UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
              aSStackX_20[0].hasValue = false;
              aSStackX_20[0].value = false;
              System_Nullable<bool>___ctor
                        ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar4,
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
                _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ =
                     method_00, -1 < iVar1) {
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
                      (pSVar16->fields)._saveDataListeners;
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
            while (bVar4 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                                     ((System_Collections_Generic_HashSet_Enumerator_T__o *)
                                      auStack_90,
                                      _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                                     ), bVar4) {
              method_00 = pMStack_80;
              if (pMStack_80 != (MethodInfo *)0x0) {
                FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
              }
            }
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                       _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__
                       ,method_00);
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
                (pSVar16->fields)._LastKnownCoreSavedData_k__BackingField = pSVar8;
                func_0x00018044ee10(&(pSVar16->fields)._LastKnownCoreSavedData_k__BackingField);
                pSVar9 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                   (pSVar9);
                (pSVar16->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar9;
                func_0x00018044ee10(&(pSVar16->fields).
                                     _LastKnownContextualDeathTipsSaveData_k__BackingField);
                pSVar10 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar10);
                (pSVar16->fields)._LastKnownCodexSaveData_k__BackingField = pSVar10;
                func_0x00018044ee10(&(pSVar16->fields)._LastKnownCodexSaveData_k__BackingField);
                pSVar11 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                    (pSVar11);
                (pSVar16->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                     pSVar11;
                func_0x00018044ee10(&(pSVar16->fields).
                                     _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
                pSVar12 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                    (pSVar12);
                (pSVar16->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                     pSVar12;
                func_0x00018044ee10(&(pSVar16->fields).
                                     _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                    pSVar12);
                bVar4 = SaveSystem_SaveManager__SaveToDisk
                                  (pSVar16,(pSVar16->fields)._LastKnownCoreSavedData_k__BackingField
                                   ,(pSVar16->fields)._currentSaveSlot,false);
                pSVar9 = (pSVar16->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
                iVar1 = (pSVar16->fields)._currentSaveSlot;
                pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1)
                ;
                pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1)
                ;
                bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                  (pSVar16,(SaveSystem_ASaveDataSnapshot_o *)pSVar9,iVar1,pSVar13,
                                   pSVar14,false);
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
                  SaveSystem_SaveManager__ShowFailedToSaveNotification(pSVar16);
                  bVar4 = false;
                }
                pSVar10 = (pSVar16->fields)._LastKnownCodexSaveData_k__BackingField;
                iVar1 = (pSVar16->fields)._currentSaveSlot;
                pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1)
                ;
                pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1)
                ;
                bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                  (pSVar16,(SaveSystem_ASaveDataSnapshot_o *)pSVar10,iVar1,pSVar13,
                                   pSVar14,false);
                if (bVar5) {
                  pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                  if (pSVar2 != (System_Action_o *)0x0) {
                    (*(code *)(pSVar2->fields).super.super.invoke_impl)
                              ((pSVar2->fields).super.super.method_code);
                  }
                }
                else {
                  SaveSystem_SaveManager__ShowFailedToSaveNotification(pSVar16);
                  bVar4 = false;
                }
                pSVar11 = (pSVar16->fields).
                          _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
                if (pSVar11 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar11->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (pSVar16->fields)._currentSaveSlot;
                    pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (3,iVar1,0,1);
                    pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (3,iVar1,1,1);
                    bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (pSVar16,(SaveSystem_ASaveDataSnapshot_o *)pSVar11,iVar1,
                                       pSVar13,pSVar14,false);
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
                                (pSVar16);
                      bVar4 = false;
                    }
                  }
                  pSVar12 = (pSVar16->fields).
                            _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                  if (pSVar12 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                    if ((pSVar12->fields).super.super._IsDirty_k__BackingField != false) {
                      iVar1 = (pSVar16->fields)._currentSaveSlot;
                      pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath
                                          (4,iVar1,0,1);
                      pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath
                                          (4,iVar1,1,1);
                      bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                        (pSVar16,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,
                                         pSVar13,pSVar14,false);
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
                                  (pSVar16);
                        bVar4 = false;
                      }
                    }
                    if (bVar4 == false) {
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


// RVA 0x85e9c0


void World_UI_Codex_CodexManager__ShowInGameplayScene
               (World_UI_Codex_CodexManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  UnityEngine_UI_Image_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *obj;
  uint uVar4;
  
  World_UI_Codex_CodexManager__SetAllowOpeningPauseMenu(__this,false);
  pUVar1 = this->_contentToAutoHideIfInGameplayScene;
  uVar4 = 0;
  do {
    if (pUVar1 == (UnityEngine_GameObject_array *)0x0) {
code_r0x00018085ea63:
      /*NullRef*/ THROW();
      return;
    }
    if ((int)pUVar1->max_length <= (int)uVar4) {
      __this_00 = this->_gameplaySceneVignette;
      if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)__this_00,true);
        World_UI_Codex_CodexManager__DoShowSection(__this,0);
        obj = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
        if (obj != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,1,0);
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
                                                    (*_DAT_184bf3140)(lVar2,1);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
      goto code_r0x00018085ea63;
    }
    pUVar1 = this->_contentToAutoHideIfInGameplayScene;
    if (pUVar1 == (UnityEngine_GameObject_array *)0x0) goto code_r0x00018085ea63;
    if ((uint)pUVar1->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pUVar1->m_Items[(int)uVar4] == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018085ea63;
    UnityEngine_GameObject__SetActive(pUVar1->m_Items[(int)uVar4],false);
    pUVar1 = this->_contentToAutoHideIfInGameplayScene;
    uVar4 = uVar4 + 1;
  } while( true );
}


// RVA 0x85e8d0


void World_UI_Codex_CodexManager__SetAllowOpeningPauseMenu
               (World_UI_Codex_CodexManager_o *__this,bool allow,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *pIVar3;
  
  if (this->_isGameplayScene != false) {
    bVar2 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar2) {
      __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if ((__this_00 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (pIVar3 = MoreMountains_TopDownEngine_Character__FindAbility<object>
                             ((MoreMountains_TopDownEngine_Character_o *)__this_00,
                              _Method_MoreMountains_TopDownEngine_Character_FindAbility<ToggleStatsScreen>__
                             ), pIVar3 != (Il2CppObject *)0x0)) {
        *(bool *)&pIVar3[5].klass = allow;
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x85dcb0


void World_UI_Codex_CodexManager__DoShowSection
               (World_UI_Codex_CodexManager_o *__this,int32_t requestedSection,MethodInfo *method)

{
  System_Nullable_ECodexSection__Fields SVar1;
  World_UI_Codex_CodexManager_CodexSectionsMappings_o *__this_00;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  UnityEngine_Component_o *__this_01;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  char cVar6;
  MethodInfo *method_00;
  bool value;
  System_Nullable_ECodexSection__Fields SStackX_8;
  int32_t iStackX_10;
  undefined1 auStack_80 [8];
  void *pvStack_78;
  Il2CppObject *pIStack_70;
  UnityEngine_Component_o *pUStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  Il2CppObject *pIStack_48;
  UnityEngine_Component_o *pUStack_40;
  int32_t iStack_38;
  undefined4 uStack_34;
  
  SStackX_8 = (System_Nullable_ECodexSection__Fields)__this;
  iStackX_10 = requestedSection;
  if (cRam0000000184bdf69f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ECodexSection__ACodexSectionUI>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECodexSection__ACodexSectionUI>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECodexSection__ACodexSectionUI>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<ECodexSection>_GetValueOrDefault__);
    il2cpp_init_metadata(&Method_System_Nullable<ECodexSection>__ctor__);
    il2cpp_init_metadata(&Method_System_Nullable<ECodexSection>_get_HasValue__);
    cRam0000000184bdf69f = '\x01';
  }
  auStack_80 = (undefined1  [8])0x0;
  pvStack_78 = (void *)0x0;
  pIStack_70 = (Il2CppObject *)0x0;
  pUStack_68 = (UnityEngine_Component_o *)0x0;
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 0;
  SVar1 = this->_currentSection.fields;
  value = false;
  if ((SVar1.hasValue & SVar1.value == requestedSection) != 0) {
    return;
  }
  pUVar5 = this->_tabsRoot;
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar5,requestedSection != 0);
    __this_00 = this->_codexSections;
    if (__this_00 != (World_UI_Codex_CodexManager_CodexSectionsMappings_o *)0x0) {
      method_00 = 
      _Method_System_Collections_Generic_Dictionary<ECodexSection__ACodexSectionUI>_GetEnumerator__;
      System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                 (MethodInfo_174BC60 *)
                 _Method_System_Collections_Generic_Dictionary<ECodexSection__ACodexSectionUI>_GetEnumerator__
                );
      auStack_80 = (undefined1  [8])auStack_58._0_8_;
      pvStack_78 = (void *)auStack_58._8_8_;
      pIStack_70 = pIStack_48;
      pUStack_68 = pUStack_40;
      uStack_60._0_4_ = iStack_38;
      uStack_60._4_4_ = uStack_34;
      while (bVar4 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                               ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                                auStack_80,
                                _Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_MoveNext__
                               ), __this_01 = pUStack_68, bVar4) {
        bVar4 = requestedSection == (int)pIStack_70;
        if (pUStack_68 == (UnityEngine_Component_o *)0x0) goto code_r0x00018085df74;
        if ((UnityEngine_Component_o *)pUStack_68[1].monitor == (UnityEngine_Component_o *)0x0)
        goto code_r0x00018085df6f;
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUStack_68[1].monitor);
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018085df6a;
        UnityEngine_GameObject__SetActive(pUVar5,bVar4);
        pUVar5 = UnityEngine_Component__get_gameObject(__this_01);
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018085df64;
        method_00 = (MethodInfo *)0x0;
        UnityEngine_GameObject__SetActive(pUVar5,bVar4);
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_Dispose__
                 ,method_00);
      SStackX_8.hasValue = false;
      SStackX_8._1_3_ = 0;
      SStackX_8.value = 0;
      System_Nullable<EventToken>___ctor
                ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,requestedSection,
                 _Method_System_Nullable<ECodexSection>__ctor__);
      this->_currentSection.fields = SStackX_8;
      pUVar2 = this->_homeButton;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar2);
      if (requestedSection == 0) {
        value = this->_isGameplayScene == false;
      }
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar5,value);
        pUVar2 = this->_backButton;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar2);
          cVar6 = '\x01';
          if (requestedSection == 0) {
            cVar6 = this->_isGameplayScene;
          }
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar5,cVar6 != '\0');
            return;
          }
        }
      }
    }
  }
  FUN_18044fdc0();
code_r0x00018085df64:
  FUN_18044fdc0();
code_r0x00018085df6a:
  FUN_18044fdc0();
code_r0x00018085df6f:
  FUN_18044fdc0();
code_r0x00018085df74:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x85ea70


void World_UI_Codex_CodexManager__ShowSection
               (World_UI_Codex_CodexManager_o *__this,int32_t requestedSection,MethodInfo *method)

{
  World_UI_Codex_CodexTabUI_o *pWVar1;
  UnityEngine_UI_Toggle_o *__this_00;
  code *pcVar2;
  World_UI_Codex_CodexTabUI_array *pWVar3;
  uint uVar4;
  
  pWVar3 = this->_tabsUI;
  uVar4 = 0;
  if (pWVar3 != (World_UI_Codex_CodexTabUI_array *)0x0) {
    while( true ) {
      if ((int)pWVar3->max_length <= (int)uVar4) {
        return;
      }
      pWVar3 = this->_tabsUI;
      if (pWVar3 == (World_UI_Codex_CodexTabUI_array *)0x0) break;
      if ((uint)pWVar3->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar3->m_Items[(int)uVar4];
      if ((pWVar1 == (World_UI_Codex_CodexTabUI_o *)0x0) ||
         (__this_00 = (pWVar1->fields)._tabToggle, __this_00 == (UnityEngine_UI_Toggle_o *)0x0))
      break;
      UnityEngine_UI_Toggle__set_isOn
                (__this_00,(pWVar1->fields)._tabSection == requestedSection);
      pWVar3 = this->_tabsUI;
      uVar4 = uVar4 + 1;
      if (pWVar3 == (World_UI_Codex_CodexTabUI_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85eb00


void World_UI_Codex_CodexManager__TabChanged
               (World_UI_Codex_CodexManager_o *__this,World_UI_Codex_CodexTabUI_o *codexTabUI,
               MethodInfo *method)

{
  int value;
  System_Nullable_ECodexSection__Fields SVar1;
  World_UI_Codex_CodexManager_CodexSectionsMappings_o *__this_00;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  UnityEngine_Component_o *__this_01;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  char cVar6;
  MethodInfo *method_00;
  bool value_00;
  System_Nullable_ECodexSection__Fields SStackX_8;
  int iStackX_10;
  undefined1 auStack_80 [8];
  void *pvStack_78;
  Il2CppObject *pIStack_70;
  UnityEngine_Component_o *pUStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  Il2CppObject *pIStack_48;
  UnityEngine_Component_o *pUStack_40;
  int32_t iStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  
  if (codexTabUI == (World_UI_Codex_CodexTabUI_o *)0x0) {
    puStack_30 = &UNK_18085eb1d;
    /*NullRef*/ THROW();
    return;
  }
  value = (codexTabUI->fields)._tabSection;
  SStackX_8 = (System_Nullable_ECodexSection__Fields)__this;
  iStackX_10 = value;
  if (cRam0000000184bdf69f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ECodexSection__ACodexSectionUI>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECodexSection__ACodexSectionUI>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECodexSection__ACodexSectionUI>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<ECodexSection>_GetValueOrDefault__);
    il2cpp_init_metadata(&Method_System_Nullable<ECodexSection>__ctor__);
    il2cpp_init_metadata(&Method_System_Nullable<ECodexSection>_get_HasValue__);
    cRam0000000184bdf69f = '\x01';
  }
  auStack_80 = (undefined1  [8])0x0;
  pvStack_78 = (void *)0x0;
  pIStack_70 = (Il2CppObject *)0x0;
  pUStack_68 = (UnityEngine_Component_o *)0x0;
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 0;
  SVar1 = this->_currentSection.fields;
  value_00 = false;
  if ((SVar1.hasValue & SVar1.value == value) != 0) {
    return;
  }
  pUVar5 = this->_tabsRoot;
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar5,value != 0);
    __this_00 = this->_codexSections;
    if (__this_00 != (World_UI_Codex_CodexManager_CodexSectionsMappings_o *)0x0) {
      method_00 = 
      _Method_System_Collections_Generic_Dictionary<ECodexSection__ACodexSectionUI>_GetEnumerator__;
      System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                 (MethodInfo_174BC60 *)
                 _Method_System_Collections_Generic_Dictionary<ECodexSection__ACodexSectionUI>_GetEnumerator__
                );
      auStack_80 = (undefined1  [8])auStack_58._0_8_;
      pvStack_78 = (void *)auStack_58._8_8_;
      pIStack_70 = pIStack_48;
      pUStack_68 = pUStack_40;
      uStack_60._0_4_ = iStack_38;
      uStack_60._4_4_ = uStack_34;
      while (bVar4 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                               ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                                auStack_80,
                                _Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_MoveNext__
                               ), __this_01 = pUStack_68, bVar4) {
        bVar4 = value == (int)pIStack_70;
        if (pUStack_68 == (UnityEngine_Component_o *)0x0) goto code_r0x00018085df74;
        if ((UnityEngine_Component_o *)pUStack_68[1].monitor == (UnityEngine_Component_o *)0x0)
        goto code_r0x00018085df6f;
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUStack_68[1].monitor);
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018085df6a;
        UnityEngine_GameObject__SetActive(pUVar5,bVar4);
        pUVar5 = UnityEngine_Component__get_gameObject(__this_01);
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018085df64;
        method_00 = (MethodInfo *)0x0;
        UnityEngine_GameObject__SetActive(pUVar5,bVar4);
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<ECodexSection__ACodexSectionUI>_Dispose__
                 ,method_00);
      SStackX_8.hasValue = false;
      SStackX_8._1_3_ = 0;
      SStackX_8.value = 0;
      System_Nullable<EventToken>___ctor
                ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,value,
                 _Method_System_Nullable<ECodexSection>__ctor__);
      this->_currentSection.fields = SStackX_8;
      pUVar2 = this->_homeButton;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar2);
      if (value == 0) {
        value_00 = this->_isGameplayScene == false;
      }
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar5,value_00);
        pUVar2 = this->_backButton;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar2);
          cVar6 = '\x01';
          if (value == 0) {
            cVar6 = this->_isGameplayScene;
          }
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar5,cVar6 != '\0');
            return;
          }
        }
      }
    }
  }
  FUN_18044fdc0();
code_r0x00018085df64:
  FUN_18044fdc0();
code_r0x00018085df6a:
  FUN_18044fdc0();
code_r0x00018085df6f:
  FUN_18044fdc0();
code_r0x00018085df74:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x85e070


bool World_UI_Codex_CodexManager__IsCodexUnlocked(MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  SaveSystem_SaveManager_o *pSVar4;
  
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
    pSVar4 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar4 == (SaveSystem_SaveManager_o *)0x0) ||
       (pSVar1 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField,
       pSVar1 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    if ((pSVar1->fields)._HasUnlockedCodex_k__BackingField == false) {
      return false;
    }
  }
  return true;
}


// RVA 0x85dac0


void World_UI_Codex_CodexManager__BTN_HomePressed
               (World_UI_Codex_CodexManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Nullable_ECodexSection__Fields SVar2;
  World_UI_Codex_CodexManager_CodexSectionsMappings_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  UnityEngine_Events_UnityEvent_o *__this_02;
  longlong *plVar3;
  World_UI_Codex_CodexTabUI_o *pWVar4;
  UnityEngine_UI_Toggle_o *__this_03;
  code *pcVar5;
  bool bVar6;
  World_UI_Codex_Achievements_AchievementsSectionUI_o *__this_04;
  UnityEngine_GameObject_o *gameObject;
  longlong lVar7;
  World_UI_Codex_CodexTabUI_array *pWVar8;
  int iVar9;
  uint uVar10;
  
  if (cRam0000000184bdf6a1 == '\0') {
    il2cpp_init_metadata(&World_UI_Codex_Achievements_AchievementsSectionUI_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ECodexSection__ACodexSectionUI>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<ECodexSection>_GetValueOrDefault__);
    il2cpp_init_metadata(&Method_System_Nullable<ECodexSection>_get_HasValue__);
    cRam0000000184bdf6a1 = '\x01';
  }
  SVar2 = this->_currentSection.fields;
  iVar9 = SVar2.value;
  bVar6 = SVar2.hasValue;
  if ((bVar6 & iVar9 == 0) != 0) {
    __this_01 = this->_codexClosingSfxEvent;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_01 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(__this_01,gameObject);
      __this_02 = this->OnCloseRequested;
      if (__this_02 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(__this_02);
      }
      World_UI_Codex_CodexManager__SetAllowOpeningPauseMenu(__this,true);
      if (this->_isGameplayScene == false) {
        return;
      }
      lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      plVar3 = (longlong *)**(longlong **)(lVar7 + 0xb8);
      if (plVar3 != (longlong *)0x0) {
                                                (**(code **)(*plVar3 + 0x328))(plVar3,0,*(undefined8 *)(*plVar3 + 0x330));
        return;
      }
    }
code_r0x00018085dc96:
    /*NullRef*/ THROW();
    return;
  }
  if ((bVar6 & iVar9 == 5) != 0) {
    __this_00 = this->_codexSections;
    if ((__this_00 == (World_UI_Codex_CodexManager_CodexSectionsMappings_o *)0x0) ||
       (__this_04 = (World_UI_Codex_Achievements_AchievementsSectionUI_o *)
                    System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,5,
                               _Method_System_Collections_Generic_Dictionary<ECodexSection__ACodexSectionUI>_get_Item__
                              ),
       __this_04 == (World_UI_Codex_Achievements_AchievementsSectionUI_o *)0x0))
    goto code_r0x00018085dc96;
    bVar1 = (World_UI_Codex_Achievements_AchievementsSectionUI_TypeInfo->_2).naturalAligment;
    if (((__this_04->klass->_2).naturalAligment < bVar1) ||
       ((__this_04->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_UI_Codex_Achievements_AchievementsSectionUI_TypeInfo)) {
      FUN_18044ee50(__this_04,World_UI_Codex_Achievements_AchievementsSectionUI_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    if ((__this_04->fields)._IsOnButtonPage_k__BackingField == false) {
      World_UI_Codex_Achievements_AchievementsSectionUI__ShowButtonPage(__this_04)
      ;
      return;
    }
  }
  pWVar8 = this->_tabsUI;
  uVar10 = 0;
  if (pWVar8 != (World_UI_Codex_CodexTabUI_array *)0x0) {
    while( true ) {
      if ((int)pWVar8->max_length <= (int)uVar10) {
        return;
      }
      pWVar8 = this->_tabsUI;
      if (pWVar8 == (World_UI_Codex_CodexTabUI_array *)0x0) break;
      if ((uint)pWVar8->max_length <= uVar10) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar4 = pWVar8->m_Items[(int)uVar10];
      if ((pWVar4 == (World_UI_Codex_CodexTabUI_o *)0x0) ||
         (__this_03 = (pWVar4->fields)._tabToggle, __this_03 == (UnityEngine_UI_Toggle_o *)0x0))
      break;
      UnityEngine_UI_Toggle__set_isOn(__this_03,(pWVar4->fields)._tabSection == 0)
      ;
      pWVar8 = this->_tabsUI;
      uVar10 = uVar10 + 1;
      if (pWVar8 == (World_UI_Codex_CodexTabUI_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85e140


void World_UI_Codex_CodexManager__OnClose
               (World_UI_Codex_CodexManager_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  bool bVar1;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  
  bVar1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar1) {
    bVar1 = World_UI_GenericPopupUI__get_IsShowing();
    if (!bVar1) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                       (context);
      message = System_String__Format
                          (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                           (Il2CppObject *)arg1);
      UnityEngine_Debug__Log((Il2CppObject *)message);
      World_UI_Codex_CodexManager__BTN_HomePressed(__this);
    }
  }
  return;
}


// RVA 0x85e620


void World_UI_Codex_CodexManager__OnPreviousPage
               (World_UI_Codex_CodexManager_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_UI_Codex_CodexTabUI_array *pWVar1;
  System_Nullable_ECodexSection__Fields SVar2;
  AK_Wwise_Event_o *pAVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  uint32_t requestedSection;
  UnityEngine_GameObject_o *pUVar7;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  int iVar8;
  undefined8 uStackX_20;
  undefined8 auStack_18 [2];
  
  auStack_18[0] = 0;
  bVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (!bVar5) {
    return;
  }
  pUVar7 = this->_tabsRoot;
  if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
    bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7);
    if (!bVar5) {
      return;
    }
    bVar5 = World_UI_GenericPopupUI__get_IsShowing();
    if (bVar5) {
      return;
    }
    pWVar1 = this->_tabsUI;
    if (pWVar1 != (World_UI_Codex_CodexTabUI_array *)0x0) {
      if ((uint)pWVar1->max_length < 2) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pWVar1->m_Items[1] != (World_UI_Codex_CodexTabUI_o *)0x0) {
        if (this->_currentSection.fields.hasValue == false) {
          return;
        }
        SVar2 = this->_currentSection.fields;
        iVar8 = SVar2.value;
        bVar5 = SVar2.hasValue;
        if ((bVar5 & iVar8 == 0) != 0) {
          return;
        }
        if ((bVar5 & iVar8 == (pWVar1->m_Items[1]->fields)._tabSection) != 0) {
          return;
        }
        pAVar3 = this->_tabClickedSfx;
        if (pAVar3 != (AK_Wwise_Event_o *)0x0) {
          cVar6 = (*(pAVar3->klass->vtable)._8_IsValid.methodPtr)();
          if (cVar6 != '\0') {
            pAVar3 = this->_tabClickedSfx;
            pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            if (pAVar3 == (AK_Wwise_Event_o *)0x0) goto DAT_18085e830;
            AK_Wwise_Event__Post(pAVar3,pUVar7);
          }
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                           (context);
          message = System_String__Format
                              (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0
                               ,(Il2CppObject *)arg1);
          UnityEngine_Debug__Log((Il2CppObject *)message);
          SVar2 = this->_currentSection.fields;
          if (SVar2.hasValue == false) {
            auStack_18[0] = 0;
          }
          else {
            uStackX_20 = 0;
            System_Nullable<EventToken>___ctor
                      ((Unity_Cinemachine_PrioritySettings_o)&uStackX_20,SVar2.value + -1,
                       _Method_System_Nullable<ECodexSection>__ctor__);
            auStack_18[0] = uStackX_20;
          }
          requestedSection =
               System_Nullable<EventToken>__get_Value
                         ((System_Nullable_uint__o)auStack_18,
                          _Method_System_Nullable<ECodexSection>_get_Value__);
          World_UI_Codex_CodexManager__ShowSection(__this,requestedSection);
          return;
        }
      }
    }
  }
DAT_18085e830:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85e410


void World_UI_Codex_CodexManager__OnNextPage
               (World_UI_Codex_CodexManager_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  int iVar1;
  World_UI_Codex_CodexTabUI_array *pWVar2;
  System_Nullable_ECodexSection__Fields SVar3;
  AK_Wwise_Event_o *pAVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  uint32_t requestedSection;
  UnityEngine_GameObject_o *pUVar8;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  undefined8 uStackX_20;
  undefined8 auStack_18 [2];
  
  auStack_18[0] = 0;
  bVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (!bVar6) {
    return;
  }
  pUVar8 = this->_tabsRoot;
  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
    bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar8);
    if (!bVar6) {
      return;
    }
    bVar6 = World_UI_GenericPopupUI__get_IsShowing();
    if (bVar6) {
      return;
    }
    pWVar2 = this->_tabsUI;
    if (pWVar2 != (World_UI_Codex_CodexTabUI_array *)0x0) {
      iVar1 = (int)pWVar2->max_length;
      if ((uint)pWVar2->max_length <= iVar1 - 1U) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pWVar2->m_Items[(longlong)iVar1 + -1] != (World_UI_Codex_CodexTabUI_o *)0x0) {
        if (this->_currentSection.fields.hasValue == false) {
          return;
        }
        SVar3 = this->_currentSection.fields;
        if ((SVar3.hasValue &
            SVar3.value == (pWVar2->m_Items[(longlong)iVar1 + -1]->fields)._tabSection) != 0) {
          return;
        }
        pAVar4 = this->_tabClickedSfx;
        if (pAVar4 != (AK_Wwise_Event_o *)0x0) {
          cVar7 = (*(pAVar4->klass->vtable)._8_IsValid.methodPtr)();
          if (cVar7 != '\0') {
            pAVar4 = this->_tabClickedSfx;
            pUVar8 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            if (pAVar4 == (AK_Wwise_Event_o *)0x0) goto DAT_18085e613;
            AK_Wwise_Event__Post(pAVar4,pUVar8);
          }
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                           (context);
          message = System_String__Format
                              (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0
                               ,(Il2CppObject *)arg1);
          UnityEngine_Debug__Log((Il2CppObject *)message);
          SVar3 = this->_currentSection.fields;
          if (SVar3.hasValue == false) {
            auStack_18[0] = 0;
          }
          else {
            uStackX_20 = 0;
            System_Nullable<EventToken>___ctor
                      ((Unity_Cinemachine_PrioritySettings_o)&uStackX_20,SVar3.value + 1,
                       _Method_System_Nullable<ECodexSection>__ctor__);
            auStack_18[0] = uStackX_20;
          }
          requestedSection =
               System_Nullable<EventToken>__get_Value
                         ((System_Nullable_uint__o)auStack_18,
                          _Method_System_Nullable<ECodexSection>_get_Value__);
          World_UI_Codex_CodexManager__ShowSection(__this,requestedSection);
          return;
        }
      }
    }
  }
DAT_18085e613:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85eb20


void World_UI_Codex_CodexManager___ctor(World_UI_Codex_CodexManager_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (UnityEngine_Events_UnityEvent_o *)
              func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(__this_00);
  this->OnCloseRequested = __this_00;
  func_0x00018044ee10(&this->OnCloseRequested);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


