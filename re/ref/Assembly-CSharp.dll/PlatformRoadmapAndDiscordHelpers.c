// RVA 0x5c8590


void PlatformRoadmapAndDiscordHelpers__OpenRoadmap(MethodInfo *method)

{
  uint item;
  int32_t iVar1;
  System_Collections_Generic_HashSet_ESupportedLocales__o *__this;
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
    __this = PlatformRoadmapAndDiscordHelpers_TypeInfo->static_fields->
             _localesThatOpenSpecialRoadmapButton;
    if (__this == (System_Collections_Generic_HashSet_ESupportedLocales__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar19 = (MethodInfo *)(ulonglong)item;
    bVar5 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)__this,item,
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
        pMVar19 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = pMVar19,
              -1 < iVar1) {
          pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this_00,iVar1,
                               _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                              );
          if (pIVar10 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          pMVar19 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar10[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_00,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            pMVar19 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_01 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_02->fields)._saveDataListeners;
        if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_01,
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


// RVA 0x5c81f0


void PlatformRoadmapAndDiscordHelpers__OpenCurrentStorePage(MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this;
  System_Collections_Generic_HashSet_ulong__o *__this_00;
  System_Action_o *pSVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  SaveSystem_SaveManager_o *__this_01;
  Il2CppObject *pIVar10;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar11;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar12;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar13;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar14;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar15;
  System_IO_FileInfo_o *pSVar16;
  System_IO_FileInfo_o *pSVar17;
  undefined8 uVar18;
  System_Exception_o *__this_02;
  MethodInfo *in_RDX;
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
                    ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *)0x0,in_RDX)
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
    __this_01 = SaveSystem_SaveManager__get_Instance();
    if (__this_01 != (SaveSystem_SaveManager_o *)0x0) {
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
        __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar8 = (System_String_o *)
                 func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_02,pSVar8);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_02,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_01->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_01->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_01->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_01->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_01->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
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
         (__this = (System_Collections_Generic_List_UsageHint__o *)
                   (pSVar12->fields).ContextualDeathTips,
         __this != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = this->_size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this,iVar1,
                               _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                              );
          if (pIVar10 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar10[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_00 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_01->fields)._saveDataListeners;
        if (__this_00 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_00,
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
              (__this_01->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_01->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_01->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_01->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar5 = SaveSystem_SaveManager__SaveToDisk
                                (__this_01,
                                 (__this_01->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_01->fields)._currentSaveSlot,false);
              pSVar12 = (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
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
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar5 = false;
              }
              pSVar13 = (__this_01->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar5 = false;
              }
              pSVar14 = (__this_01->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_01->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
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
                              (__this_01);
                    bVar5 = false;
                  }
                }
                pSVar15 = (__this_01->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_01->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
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
                                (__this_01);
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


// RVA 0x5c88a0


void PlatformRoadmapAndDiscordHelpers__OpenSteamPage(MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this;
  System_Collections_Generic_HashSet_ulong__o *__this_00;
  System_Action_o *pSVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  SaveSystem_SaveManager_o *__this_01;
  Il2CppObject *pIVar10;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar11;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar12;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar13;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar14;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar15;
  System_IO_FileInfo_o *pSVar16;
  System_IO_FileInfo_o *pSVar17;
  undefined8 uVar18;
  System_Exception_o *__this_02;
  MethodInfo *in_RDX;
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
                    ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *)0x0,in_RDX)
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
    __this_01 = SaveSystem_SaveManager__get_Instance();
    if (__this_01 != (SaveSystem_SaveManager_o *)0x0) {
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
        __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar8 = (System_String_o *)
                 func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_02,pSVar8);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_02,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_01->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_01->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_01->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_01->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_01->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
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
         (__this = (System_Collections_Generic_List_UsageHint__o *)
                   (pSVar12->fields).ContextualDeathTips,
         __this != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = this->_size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this,iVar1,
                               _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                              );
          if (pIVar10 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar10[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_00 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_01->fields)._saveDataListeners;
        if (__this_00 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_00,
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
              (__this_01->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_01->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_01->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_01->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar5 = SaveSystem_SaveManager__SaveToDisk
                                (__this_01,
                                 (__this_01->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_01->fields)._currentSaveSlot,false);
              pSVar12 = (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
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
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar5 = false;
              }
              pSVar13 = (__this_01->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar5 = false;
              }
              pSVar14 = (__this_01->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_01->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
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
                              (__this_01);
                    bVar5 = false;
                  }
                }
                pSVar15 = (__this_01->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_01->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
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
                                (__this_01);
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


// RVA 0x5c83a0


void PlatformRoadmapAndDiscordHelpers__OpenEpicPage(MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this;
  System_Collections_Generic_HashSet_ulong__o *__this_00;
  System_Action_o *pSVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  SaveSystem_SaveManager_o *__this_01;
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
  System_Exception_o *__this_02;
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
    __this_01 = SaveSystem_SaveManager__get_Instance();
    if (__this_01 != (SaveSystem_SaveManager_o *)0x0) {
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
        __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar10 = (System_String_o *)
                  func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_02,pSVar10);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_02,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_01->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_01->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_01->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_01->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_01->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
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
         (__this = (System_Collections_Generic_List_UsageHint__o *)
                   (pSVar12->fields).ContextualDeathTips,
         __this != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = this->_size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this,iVar1,
                              _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                             );
          if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar9[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_00 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_01->fields)._saveDataListeners;
        if (__this_00 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_00,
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
              (__this_01->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_01->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_01->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_01->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar6 = SaveSystem_SaveManager__SaveToDisk
                                (__this_01,
                                 (__this_01->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_01->fields)._currentSaveSlot,false);
              pSVar12 = (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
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
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar6 = false;
              }
              pSVar13 = (__this_01->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar6 = false;
              }
              pSVar14 = (__this_01->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_01->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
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
                              (__this_01);
                    bVar6 = false;
                  }
                }
                pSVar15 = (__this_01->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_01->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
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
                                (__this_01);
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


// RVA 0x5c8960


void PlatformRoadmapAndDiscordHelpers__OpenStovePage(MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this;
  System_Collections_Generic_HashSet_ulong__o *__this_00;
  System_Action_o *pSVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  SaveSystem_SaveManager_o *__this_01;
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
  System_Exception_o *__this_02;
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
    __this_01 = SaveSystem_SaveManager__get_Instance();
    if (__this_01 != (SaveSystem_SaveManager_o *)0x0) {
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
        __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar10 = (System_String_o *)
                  func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_02,pSVar10);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_02,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_01->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_01->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_01->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_01->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_01->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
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
         (__this = (System_Collections_Generic_List_UsageHint__o *)
                   (pSVar12->fields).ContextualDeathTips,
         __this != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = this->_size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this,iVar1,
                              _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                             );
          if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar9[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_00 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_01->fields)._saveDataListeners;
        if (__this_00 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_00,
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
              (__this_01->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_01->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_01->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_01->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar6 = SaveSystem_SaveManager__SaveToDisk
                                (__this_01,
                                 (__this_01->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_01->fields)._currentSaveSlot,false);
              pSVar12 = (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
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
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar6 = false;
              }
              pSVar13 = (__this_01->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar6 = false;
              }
              pSVar14 = (__this_01->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_01->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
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
                              (__this_01);
                    bVar6 = false;
                  }
                }
                pSVar15 = (__this_01->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_01->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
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
                                (__this_01);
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


// RVA 0x5c8300


void PlatformRoadmapAndDiscordHelpers__OpenDiscordServer(MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this;
  System_Collections_Generic_HashSet_ulong__o *__this_00;
  System_Action_o *pSVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  SaveSystem_SaveManager_o *__this_01;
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
  System_Exception_o *__this_02;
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
    __this_01 = SaveSystem_SaveManager__get_Instance();
    if (__this_01 != (SaveSystem_SaveManager_o *)0x0) {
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
        __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar10 = (System_String_o *)
                  func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_02,pSVar10);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_02,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_01->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_01->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_01->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_01->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_01->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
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
         (__this = (System_Collections_Generic_List_UsageHint__o *)
                   (pSVar12->fields).ContextualDeathTips,
         __this != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = this->_size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this,iVar1,
                              _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                             );
          if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar9[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_00 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_01->fields)._saveDataListeners;
        if (__this_00 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_00,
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
              (__this_01->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_01->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_01->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_01->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar6 = SaveSystem_SaveManager__SaveToDisk
                                (__this_01,
                                 (__this_01->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_01->fields)._currentSaveSlot,false);
              pSVar12 = (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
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
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar6 = false;
              }
              pSVar13 = (__this_01->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar6 = false;
              }
              pSVar14 = (__this_01->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_01->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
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
                              (__this_01);
                    bVar6 = false;
                  }
                }
                pSVar15 = (__this_01->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_01->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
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
                                (__this_01);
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


// RVA 0x5c84f0


void PlatformRoadmapAndDiscordHelpers__OpenQQServer(MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this;
  System_Collections_Generic_HashSet_ulong__o *__this_00;
  System_Action_o *pSVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  SaveSystem_SaveManager_o *__this_01;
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
  System_Exception_o *__this_02;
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
    __this_01 = SaveSystem_SaveManager__get_Instance();
    if (__this_01 != (SaveSystem_SaveManager_o *)0x0) {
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
        __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar10 = (System_String_o *)
                  func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_02,pSVar10);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_02,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_01->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_01->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_01->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_01->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_01->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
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
         (__this = (System_Collections_Generic_List_UsageHint__o *)
                   (pSVar12->fields).ContextualDeathTips,
         __this != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = this->_size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this,iVar1,
                              _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                             );
          if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar9[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_00 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_01->fields)._saveDataListeners;
        if (__this_00 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_00,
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
              (__this_01->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_01->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_01->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_01->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar6 = SaveSystem_SaveManager__SaveToDisk
                                (__this_01,
                                 (__this_01->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_01->fields)._currentSaveSlot,false);
              pSVar12 = (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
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
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar6 = false;
              }
              pSVar13 = (__this_01->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar6 = false;
              }
              pSVar14 = (__this_01->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_01->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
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
                              (__this_01);
                    bVar6 = false;
                  }
                }
                pSVar15 = (__this_01->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_01->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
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
                                (__this_01);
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


// RVA 0x5c8a00


void PlatformRoadmapAndDiscordHelpers__TryUnlockPacifist(MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_UsageHint__o *__this;
  System_Collections_Generic_HashSet_ulong__o *__this_00;
  System_Action_o *pSVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  SaveSystem_SaveManager_o *__this_01;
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
  System_Exception_o *__this_02;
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
    __this_01 = SaveSystem_SaveManager__get_Instance();
    if (__this_01 != (SaveSystem_SaveManager_o *)0x0) {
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
        __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar18);
        pSVar10 = (System_String_o *)
                  func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
        System_Exception___ctor(__this_02,pSVar10);
        uVar18 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
        FUN_18044fd80(__this_02,uVar18);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar11 = (__this_01->fields)._CurrentCoreSaveData_k__BackingField;
      pSVar12 = (__this_01->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
      pSStack_78 = (__this_01->fields)._CurrentCodexSaveData_k__BackingField;
      pSVar14 = (__this_01->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
      pSStack_70 = (__this_01->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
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
         (__this = (System_Collections_Generic_List_UsageHint__o *)
                   (pSVar12->fields).ContextualDeathTips,
         __this != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
        iVar1 = this->_size;
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
        while (iVar1 = iVar1 + -1,
              _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
              -1 < iVar1) {
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this,iVar1,
                              _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                             );
          if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
          method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          if (*(int *)&pIVar9[1].klass == 0) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this,iVar1,
                       _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                      );
            method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
          }
        }
        __this_00 = (System_Collections_Generic_HashSet_ulong__o *)
                    (__this_01->fields)._saveDataListeners;
        if (__this_00 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
          System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                    ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_00,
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
              (__this_01->fields)._LastKnownCoreSavedData_k__BackingField = pSVar11;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCoreSavedData_k__BackingField);
              pSVar12 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone
                                  (pSVar12);
              (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar12;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownContextualDeathTipsSaveData_k__BackingField);
              pSVar13 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar13);
              (__this_01->fields)._LastKnownCodexSaveData_k__BackingField = pSVar13;
              func_0x00018044ee10(&(__this_01->fields)._LastKnownCodexSaveData_k__BackingField);
              pSVar14 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar14);
              (__this_01->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField =
                   pSVar14;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
              pSVar15 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                  (pSVar15);
              (__this_01->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
                   pSVar15;
              func_0x00018044ee10(&(__this_01->fields).
                                   _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,
                                  pSVar15);
              bVar6 = SaveSystem_SaveManager__SaveToDisk
                                (__this_01,
                                 (__this_01->fields)._LastKnownCoreSavedData_k__BackingField,
                                 (__this_01->fields)._currentSaveSlot,false);
              pSVar12 = (__this_01->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar16,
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
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar6 = false;
              }
              pSVar13 = (__this_01->fields)._LastKnownCodexSaveData_k__BackingField;
              iVar1 = (__this_01->fields)._currentSaveSlot;
              pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
              pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
              bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar13,iVar1,pSVar16,
                                 pSVar17,false);
              if (bVar7) {
                pSVar3 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
                if (pSVar3 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar3->fields).super.super.invoke_impl)
                            ((pSVar3->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_01);
                bVar6 = false;
              }
              pSVar14 = (__this_01->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar14 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                if ((pSVar14->fields).super.super._IsDirty_k__BackingField != false) {
                  iVar1 = (__this_01->fields)._currentSaveSlot;
                  pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,0,1);
                  pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                      (3,iVar1,1,1);
                  bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                    (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar14,iVar1,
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
                              (__this_01);
                    bVar6 = false;
                  }
                }
                pSVar15 = (__this_01->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar15 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  if ((pSVar15->fields).super.super._IsDirty_k__BackingField != false) {
                    iVar1 = (__this_01->fields)._currentSaveSlot;
                    pSVar16 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,0,1);
                    pSVar17 = SaveSystem_SaveManager__GetSaveDataFilePath
                                        (4,iVar1,1,1);
                    bVar7 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                      (__this_01,(SaveSystem_ASaveDataSnapshot_o *)pSVar15,iVar1,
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
                                (__this_01);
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


// RVA 0x5c8440


void PlatformRoadmapAndDiscordHelpers__OpenInPlatformSpecificClientIfPossible
               (System_String_o *targetUrl,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_8 [4];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_48;
  undefined1 auStack_38 [8];
  ulonglong uStack_30;
  undefined8 uStack_28;
  Unity_Collections_Unicode_Rune_o **ppUStack_20;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_18;
  
  if (cRam0000000184bddb15 == '\0') {
    uStack_30 = (ulonglong)&UNK_1805c845e;
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    uStack_30 = (ulonglong)&UNK_1805c846a;
    il2cpp_init_metadata(&Str_steam___openurl_);
    cRam0000000184bddb15 = '\x01';
  }
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = (ulonglong)&UNK_1805c8486;
    func_0x00018044fe60();
  }
  uStack_30 = (ulonglong)&UNK_1805c848d;
  bVar1 = DebugGameOptions__get_EnableSteamSupport
                    ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *)0x0,method)
  ;
  if (bVar1) {
    uStack_30 = (ulonglong)&UNK_1805c84a3;
    targetUrl = System_String__Concat(_Str_steam___openurl_,targetUrl);
  }
  if (cRam0000000184bddb59 == '\0') {
    uStack_30 = (ulonglong)&UNK_1805c84bb;
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    cRam0000000184bddb59 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = (ulonglong)&UNK_1805c84d7;
    func_0x00018044fe60();
  }
  auStack_38 = (undefined1  [8])0x0;
  uStack_30 = 0;
  apUStackX_8[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
  UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
  UStack_48.fields.Length = 0;
  UStack_48.fields._12_4_ = 0;
  uStack_28 = 0;
  ppUStack_20 = apUStackX_8;
  if (targetUrl == (System_String_o *)0x0) {
    UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_48.fields.Length = 0;
    UStack_48.fields._12_4_ = 0;
  }
  else if ((targetUrl->fields)._stringLength == 0) {
    thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
    ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                    ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0);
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
    auStack_38 = (undefined1  [8])System_String__GetRawStringData(targetUrl);
    uStack_30 = (ulonglong)(uint)(targetUrl->fields)._stringLength;
    apUStackX_8[0] =
         System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                   ((System_Span_T__o *)auStack_38,
                    _Method_System_ReadOnlySpan<char>_GetPinnableReference__);
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_48,(Il2CppObject ***)apUStackX_8[0],(int32_t)uStack_30,
               (MethodInfo_627650 *)0x0);
  }
  if (pcRam0000000184bf1618 == (code *)0x0) {
    pcRam0000000184bf1618 = (code *)FUN_18044fe30(&UNK_183abffc0);
  }
  (*pcRam0000000184bf1618)(&UStack_48);
  return;
}


// RVA 0x5c8ae0


void PlatformRoadmapAndDiscordHelpers___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  PlatformRoadmapAndDiscordHelpers_StaticFields *pPVar3;
  code *pcVar4;
  System_Collections_Generic_HashSet_ESupportedLocales__o *__this;
  ulonglong uVar5;
  bool bVar6;
  
  __this = (System_Collections_Generic_HashSet_ESupportedLocales__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<ESupportedLocales>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this,
             _Method_System_Collections_Generic_HashSet<ESupportedLocales>__ctor__);
  if (__this == (System_Collections_Generic_HashSet_ESupportedLocales__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
            ((System_Collections_Generic_HashSet_T__o *)__this,0,
             _Method_System_Collections_Generic_HashSet<ESupportedLocales>_Add__);
  System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
            ((System_Collections_Generic_HashSet_T__o *)__this,5,
             _Method_System_Collections_Generic_HashSet<ESupportedLocales>_Add__);
  PlatformRoadmapAndDiscordHelpers_TypeInfo->static_fields->_localesThatOpenSpecialRoadmapButton =
       __this;
  pPVar3 = PlatformRoadmapAndDiscordHelpers_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pPVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pPVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


