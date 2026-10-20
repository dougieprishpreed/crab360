// RVA 0x872b60


void World_UI_MainMenuScreen_QuitPopupUI__Start
               (World_UI_MainMenuScreen_QuitPopupUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  UnityEngine_Localization_LocalizedString_o *pUVar4;
  
  bVar2 = DebugGameOptions__get_EnableSteamSupport
                    ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *)0x0,method)
  ;
  if (bVar2) {
    pUVar3 = this->_leavingLocHandler;
    if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (pUVar3,this->_steamLeavingDescriptionLocKey);
      pUVar3 = this->_openStorePageLocHandler;
      if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        pUVar4 = this->_steamOpenStoreButtonLocKey;
        goto code_r0x000182d7e120;
      }
    }
  }
  else {
    bVar2 = DebugGameOptions__GetValue((System_Exception_o *)0x0,method);
    if (bVar2) {
      pUVar3 = this->_leavingLocHandler;
      if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar3,this->_epicLeavingDescriptionLocKey);
        pUVar3 = this->_openStorePageLocHandler;
        if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          pUVar4 = this->_epicOpenStoreButtonLocKey;
          goto code_r0x000182d7e120;
        }
      }
    }
    else {
      bVar2 = DebugGameOptions__GetValue((System_Exception_o *)0x0,method);
      if (!bVar2) {
        return;
      }
      pUVar3 = this->_leavingLocHandler;
      if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar3,this->_stoveLeavingDescriptionLocKey);
        pUVar3 = this->_openStorePageLocHandler;
        if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          pUVar4 = this->_stoveOpenStoreButtonLocKey;
code_r0x000182d7e120:
          (*(pUVar3->klass->vtable)._8_ClearChangeHandler.methodPtr)
                    (pUVar3,(pUVar3->klass->vtable)._8_ClearChangeHandler.method,0);
          (pUVar3->fields).m_StringReference = pUVar4;
          func_0x00018044ee10(&(pUVar3->fields).m_StringReference);
          bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)pUVar3);
          if (bVar2) {
            (*(pUVar3->klass->vtable)._7_RegisterChangeHandler.methodPtr)
                      (pUVar3,(pUVar3->klass->vtable)._7_RegisterChangeHandler.method);
          }
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x872b20


void World_UI_MainMenuScreen_QuitPopupUI__BTN_OpenStoreButtonPressed
               (World_UI_MainMenuScreen_QuitPopupUI_o *__this,MethodInfo *method)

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


