// RVA 0x7ed8b0


void SaveSystem_SaveManager_<DoLoadCurrentSaveDataFile>d__121__System_IDisposable_Dispose
               (SaveSystem_SaveManager__DoLoadCurrentSaveDataFile_d__121_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MethodInfo *in_R8;
  
  iVar1 = this->__1__state;
  if ((iVar1 == -3) || (iVar1 == 1)) {
    this->__1__state = -1;
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)
               &this->_enumerator_5__2,
               _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,in_R8)
    ;
  }
  return;
}


// RVA 0x7eccd0


bool SaveSystem_SaveManager_<DoLoadCurrentSaveDataFile>d__121__MoveNext
               (SaveSystem_SaveManager__DoLoadCurrentSaveDataFile_d__121_o *__this,
               MethodInfo *method)

{
  char cVar1;
  int iVar2;
  SaveSystem_SaveManager_o *__this_00;
  System_Collections_Generic_HashSet_ulong__o *__this_01;
  TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *__this_02;
  longlong lVar3;
  SaveSystem_SaveManager__DoLoadCurrentSaveDataFile_d__121_o *pSVar4;
  char cVar5;
  bool bVar6;
  undefined1 uVar7;
  int32_t iVar8;
  SaveSystem_SaveManager_GetFilePathDelegate_o *pSVar9;
  code *pcVar10;
  SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o *pSVar11;
  SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *pSVar12;
  code *pcVar13;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar14;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar15;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar16;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar17;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar18;
  Il2CppObject *pIVar19;
  undefined8 uVar20;
  MethodInfo *in_R8;
  SaveSystem_SaveManager__DoLoadCurrentSaveDataFile_d__121_o *apSStackX_8 [2];
  undefined1 uStackX_18;
  SaveSystem_CoreSaveDataSnapshot_o *pSStackX_20;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSStack_88;
  SaveSystem_CodexSaveDataSnapshot_o *pSStack_80;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSStack_78;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *apSStack_70 [2];
  undefined8 uStack_60;
  SaveSystem_SaveManager__DoLoadCurrentSaveDataFile_d__121_o **ppSStack_58;
  System_Collections_Generic_HashSet_Enumerator_T__o SStack_50;
  
  apSStackX_8[0] = __this;
  if (cRam0000000184bdf102 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__);
    il2cpp_init_metadata(&SaveSystem_ISaveDataUser_TypeInfo);
    il2cpp_init_metadata(&Method_TriggerWhenReadyEvent<CoreSaveDataSnapshot>_MarkReady__);
    cRam0000000184bdf102 = '\x01';
  }
  uStackX_18 = 0;
  uStack_60 = 0;
  ppSStack_58 = apSStackX_8;
  iVar2 = (apSStackX_8[0]->fields).__1__state;
  __this_00 = (apSStackX_8[0]->fields).__4__this;
  if (iVar2 != 0) {
    if (iVar2 != 1) {
      return false;
    }
code_r0x0001807ed684:
    (apSStackX_8[0]->fields).__1__state = -3;
    do {
      bVar6 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_HashSet_Enumerator_T__o *)
                         &(apSStackX_8[0]->fields)._enumerator_5__2,
                         _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                        );
      pSVar4 = apSStackX_8[0];
      if (!bVar6) {
        if (cRam0000000184bdf103 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__
                       );
          cRam0000000184bdf103 = '\x01';
        }
        (pSVar4->fields).__1__state = -1;
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)
                   &(pSVar4->fields)._enumerator_5__2,
                   _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
                   in_R8);
        (apSStackX_8[0]->fields)._enumerator_5__2.fields._set =
             (System_Collections_Generic_HashSet_T__o *)0x0;
        (apSStackX_8[0]->fields)._enumerator_5__2.fields._index = 0;
        (apSStackX_8[0]->fields)._enumerator_5__2.fields._version = 0;
        (apSStackX_8[0]->fields)._enumerator_5__2.fields._current =
             (SaveSystem_ISaveDataUser_o *)0x0;
        if (__this_00 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001807ed84f;
        __this_02 = (__this_00->fields).OnLoadedSaveData;
        if (__this_02 != (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)0x0) {
          TriggerWhenReadyEvent<object>__MarkReady
                    ((TriggerWhenReadyEvent_T__o *)__this_02,
                     (Il2CppObject *)(__this_00->fields)._CurrentCoreSaveData_k__BackingField,
                     _Method_TriggerWhenReadyEvent<CoreSaveDataSnapshot>_MarkReady__);
          return false;
        }
        goto code_r0x0001807ed84a;
      }
      in_R8 = (MethodInfo *)(apSStackX_8[0]->fields)._enumerator_5__2.fields._current;
    } while (in_R8 == (MethodInfo *)0x0);
    if (__this_00 != (SaveSystem_SaveManager_o *)0x0) {
      pIVar19 = (Il2CppObject *)
                FUN_1800043c0(1,SaveSystem_ISaveDataUser_TypeInfo,in_R8,
                              (__this_00->fields)._CurrentCoreSaveData_k__BackingField);
      (apSStackX_8[0]->fields).__2__current = pIVar19;
      func_0x00018044ee10(&(apSStackX_8[0]->fields).__2__current,pIVar19);
      (apSStackX_8[0]->fields).__1__state = 1;
      return true;
    }
    goto code_r0x0001807ed845;
  }
  (apSStackX_8[0]->fields).__1__state = -1;
  if (__this_00 != (SaveSystem_SaveManager_o *)0x0) {
    if ((__this_00->fields)._LastKnownCoreSavedData_k__BackingField ==
        (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
      iVar8 = (__this_00->fields)._currentSaveSlot;
      if (cRam0000000184bdf0ed == '\0') {
        il2cpp_init_metadata(&
                      SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<CoreSaveDataSnapshot>_TypeInfo
                     );
        il2cpp_init_metadata(&SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
        il2cpp_init_metadata(&Method_SaveSystem_SaveManager_EnsureSaveDataFileCorrect__);
        il2cpp_init_metadata(&Method_SaveSystem_SaveManager_GetCoreDataFilePath__);
        il2cpp_init_metadata(&
                      Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<CoreSaveDataSnapshot>__
                     );
        il2cpp_init_metadata(&Method_SaveSystem_SaveManager_SaveToDisk__);
        il2cpp_init_metadata(&SaveSystem_SaveManager_SaveToDiskDelegate<CoreSaveDataSnapshot>_TypeInfo);
        cRam0000000184bdf0ed = '\x01';
      }
      pSStackX_20 = (SaveSystem_CoreSaveDataSnapshot_o *)0x0;
      pSVar9 = (SaveSystem_SaveManager_GetFilePathDelegate_o *)
               func_0x00018044fd60(SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
      lVar3 = _Method_SaveSystem_SaveManager_GetCoreDataFilePath__;
      (pSVar9->fields).super.super.method_ptr =
           *(intptr_t *)(_Method_SaveSystem_SaveManager_GetCoreDataFilePath__ + 8);
      (pSVar9->fields).super.super.method = lVar3;
      (pSVar9->fields).super.super.m_target = (Il2CppObject *)0x0;
      func_0x00018044ee10(&(pSVar9->fields).super.super.m_target,0);
      cVar1 = *(char *)(lVar3 + 0x52);
      (pSVar9->fields).super.super.method_code = (intptr_t)pSVar9;
      cVar5 = FUN_18044ee40(lVar3);
      if (cVar5 != '\0') {
        if (cVar1 == '\x03') {
          pcVar10 = FUN_180003030;
        }
        else {
          (pSVar9->fields).super.super.method_code = (intptr_t)(pSVar9->fields).super.super.m_target
          ;
          pcVar10 = (code *)(pSVar9->fields).super.super.method_ptr;
        }
        (pSVar9->fields).super.super.invoke_impl = (intptr_t)pcVar10;
        (pSVar9->fields).super.super.extra_arg = (intptr_t)FUN_18000b640;
        pSVar11 = (SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o *)
                  func_0x00018044fd60(
                                     SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<CoreSaveDataSnapshot>_TypeInfo
                                     );
        SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<object>___ctor();
        pSVar12 = (SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *)
                  func_0x00018044fd60(
                                     SaveSystem_SaveManager_SaveToDiskDelegate<CoreSaveDataSnapshot>_TypeInfo
                                     );
        SaveSystem_SaveManager_SaveToDiskDelegate<object>___ctor();
        iVar8 = SaveSystem_SaveManager__LoadSaveDataFromSaveSlot<object>
                          (__this_00,iVar8,0,pSVar9,pSVar11,pSVar12,(Il2CppObject **)&pSStackX_20,
                           _Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<CoreSaveDataSnapshot>__
                          );
        SaveSystem_SaveManager__TryShowFailedToLoadNotification
                  (__this_00,(SaveSystem_ASaveDataSnapshot_o *)pSStackX_20,0,iVar8,(MethodInfo *)0x0
                  );
        (__this_00->fields)._LastKnownCoreSavedData_k__BackingField = pSStackX_20;
        func_0x00018044ee10(&(__this_00->fields)._LastKnownCoreSavedData_k__BackingField);
        goto code_r0x0001807ecf26;
      }
      uVar20 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar20,0);
code_r0x0001807ed7ed:
      uVar20 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar20,0);
code_r0x0001807ed805:
      uVar20 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar20,0);
code_r0x0001807ed81d:
      FUN_18044fdc0();
code_r0x0001807ed822:
      FUN_18044fdc0();
code_r0x0001807ed827:
      FUN_18044fdc0();
code_r0x0001807ed82c:
      FUN_18044fdc0();
code_r0x0001807ed831:
      FUN_18044fdc0();
code_r0x0001807ed836:
      FUN_18044fdc0();
    }
    else {
code_r0x0001807ecf26:
      pcVar10 = FUN_180003030;
      if ((__this_00->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField ==
          (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) {
        iVar8 = (__this_00->fields)._currentSaveSlot;
        if (cRam0000000184bdf0ee == '\0') {
          il2cpp_init_metadata(&
                        SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<ContextualDeathTipsSaveDataSnapshot>_TypeInfo
                       );
          il2cpp_init_metadata(&SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
          il2cpp_init_metadata(&Method_SaveSystem_SaveManager_EnsureSaveDataFileCorrect__);
          il2cpp_init_metadata(&Method_SaveSystem_SaveManager_GetContextualDeathTipsFilePath__);
          il2cpp_init_metadata(&
                        Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<ContextualDeathTipsSaveDataSnapshot>__
                       );
          il2cpp_init_metadata(&Method_SaveSystem_SaveManager_SaveToDisk__);
          il2cpp_init_metadata(&
                        SaveSystem_SaveManager_SaveToDiskDelegate<ContextualDeathTipsSaveDataSnapshot>_TypeInfo
                       );
          cRam0000000184bdf0ee = '\x01';
        }
        pSStack_88 = (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0;
        pSVar9 = (SaveSystem_SaveManager_GetFilePathDelegate_o *)
                 func_0x00018044fd60(SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
        lVar3 = _Method_SaveSystem_SaveManager_GetContextualDeathTipsFilePath__;
        (pSVar9->fields).super.super.method_ptr =
             *(intptr_t *)(_Method_SaveSystem_SaveManager_GetContextualDeathTipsFilePath__ + 8);
        (pSVar9->fields).super.super.method = lVar3;
        (pSVar9->fields).super.super.m_target = (Il2CppObject *)0x0;
        func_0x00018044ee10(&(pSVar9->fields).super.super.m_target,0);
        cVar1 = *(char *)(lVar3 + 0x52);
        (pSVar9->fields).super.super.method_code = (intptr_t)pSVar9;
        cVar5 = FUN_18044ee40(lVar3);
        if (cVar5 == '\0') goto code_r0x0001807ed7ed;
        if (cVar1 == '\x03') {
          pcVar13 = FUN_180003030;
        }
        else {
          (pSVar9->fields).super.super.method_code = (intptr_t)(pSVar9->fields).super.super.m_target
          ;
          pcVar13 = (code *)(pSVar9->fields).super.super.method_ptr;
        }
        (pSVar9->fields).super.super.invoke_impl = (intptr_t)pcVar13;
        (pSVar9->fields).super.super.extra_arg = (intptr_t)FUN_18000b640;
        pSVar11 = (SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o *)
                  func_0x00018044fd60(
                                     SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<ContextualDeathTipsSaveDataSnapshot>_TypeInfo
                                     );
        SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<object>___ctor();
        pSVar12 = (SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *)
                  func_0x00018044fd60(
                                     SaveSystem_SaveManager_SaveToDiskDelegate<ContextualDeathTipsSaveDataSnapshot>_TypeInfo
                                     );
        SaveSystem_SaveManager_SaveToDiskDelegate<object>___ctor();
        iVar8 = SaveSystem_SaveManager__LoadSaveDataFromSaveSlot<object>
                          (__this_00,iVar8,1,pSVar9,pSVar11,pSVar12,(Il2CppObject **)&pSStack_88,
                           _Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<ContextualDeathTipsSaveDataSnapshot>__
                          );
        SaveSystem_SaveManager__TryShowFailedToLoadNotification
                  (__this_00,(SaveSystem_ASaveDataSnapshot_o *)pSStack_88,1,iVar8)
        ;
        (__this_00->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSStack_88;
        func_0x00018044ee10(&(__this_00->fields).
                             _LastKnownContextualDeathTipsSaveData_k__BackingField);
      }
      if ((__this_00->fields)._LastKnownCodexSaveData_k__BackingField ==
          (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
        iVar8 = (__this_00->fields)._currentSaveSlot;
        if (cRam0000000184bdf0ef == '\0') {
          il2cpp_init_metadata(&
                        SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<CodexSaveDataSnapshot>_TypeInfo
                       );
          il2cpp_init_metadata(&SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
          il2cpp_init_metadata(&Method_SaveSystem_SaveManager_EnsureSaveDataFileCorrect__);
          il2cpp_init_metadata(&Method_SaveSystem_SaveManager_GetCodexDataFilePath__);
          il2cpp_init_metadata(&
                        Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<CodexSaveDataSnapshot>__
                       );
          il2cpp_init_metadata(&Method_SaveSystem_SaveManager_SaveToDisk__);
          il2cpp_init_metadata(&SaveSystem_SaveManager_SaveToDiskDelegate<CodexSaveDataSnapshot>_TypeInfo);
          cRam0000000184bdf0ef = '\x01';
        }
        pSStack_80 = (SaveSystem_CodexSaveDataSnapshot_o *)0x0;
        pSVar9 = (SaveSystem_SaveManager_GetFilePathDelegate_o *)
                 func_0x00018044fd60(SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
        lVar3 = _Method_SaveSystem_SaveManager_GetCodexDataFilePath__;
        (pSVar9->fields).super.super.method_ptr =
             *(intptr_t *)(_Method_SaveSystem_SaveManager_GetCodexDataFilePath__ + 8);
        (pSVar9->fields).super.super.method = lVar3;
        (pSVar9->fields).super.super.m_target = (Il2CppObject *)0x0;
        func_0x00018044ee10(&(pSVar9->fields).super.super.m_target,0);
        cVar1 = *(char *)(lVar3 + 0x52);
        (pSVar9->fields).super.super.method_code = (intptr_t)pSVar9;
        cVar5 = FUN_18044ee40(lVar3);
        if (cVar5 == '\0') goto code_r0x0001807ed805;
        if (cVar1 == '\x03') {
          pcVar13 = FUN_180003030;
        }
        else {
          (pSVar9->fields).super.super.method_code = (intptr_t)(pSVar9->fields).super.super.m_target
          ;
          pcVar13 = (code *)(pSVar9->fields).super.super.method_ptr;
        }
        (pSVar9->fields).super.super.invoke_impl = (intptr_t)pcVar13;
        (pSVar9->fields).super.super.extra_arg = (intptr_t)FUN_18000b640;
        pSVar11 = (SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o *)
                  func_0x00018044fd60(
                                     SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<CodexSaveDataSnapshot>_TypeInfo
                                     );
        SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<object>___ctor();
        pSVar12 = (SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *)
                  func_0x00018044fd60(
                                     SaveSystem_SaveManager_SaveToDiskDelegate<CodexSaveDataSnapshot>_TypeInfo
                                     );
        SaveSystem_SaveManager_SaveToDiskDelegate<object>___ctor();
        iVar8 = SaveSystem_SaveManager__LoadSaveDataFromSaveSlot<object>
                          (__this_00,iVar8,2,pSVar9,pSVar11,pSVar12,(Il2CppObject **)&pSStack_80,
                           _Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<CodexSaveDataSnapshot>__
                          );
        SaveSystem_SaveManager__TryShowFailedToLoadNotification
                  (__this_00,(SaveSystem_ASaveDataSnapshot_o *)pSStack_80,2,iVar8)
        ;
        (__this_00->fields)._LastKnownCodexSaveData_k__BackingField = pSStack_80;
        func_0x00018044ee10(&(__this_00->fields)._LastKnownCodexSaveData_k__BackingField);
      }
      if ((__this_00->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField ==
          (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
        iVar8 = (__this_00->fields)._currentSaveSlot;
        if (cRam0000000184bdf0f0 == '\0') {
          il2cpp_init_metadata(&
                        SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<LastRuns_CreatureCreationsSaveDataSnapshot>_TypeInfo
                       );
          il2cpp_init_metadata(&SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
          il2cpp_init_metadata(&Method_SaveSystem_SaveManager_EnsureSaveDataFileCorrect__);
          il2cpp_init_metadata(&Method_SaveSystem_SaveManager_GetLastRunsCreatureCreationsDataFilePath__);
          il2cpp_init_metadata(&
                        Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<LastRuns_CreatureCreationsSaveDataSnapshot>__
                       );
          il2cpp_init_metadata(&Method_SaveSystem_SaveManager_SaveToDisk__);
          il2cpp_init_metadata(&
                        SaveSystem_SaveManager_SaveToDiskDelegate<LastRuns_CreatureCreationsSaveDataSnapshot>_TypeInfo
                       );
          cRam0000000184bdf0f0 = '\x01';
        }
        pSStack_78 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0;
        pSVar9 = (SaveSystem_SaveManager_GetFilePathDelegate_o *)
                 func_0x00018044fd60(SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
        lVar3 = _Method_SaveSystem_SaveManager_GetLastRunsCreatureCreationsDataFilePath__;
        (pSVar9->fields).super.super.method_ptr =
             *(intptr_t *)
              (_Method_SaveSystem_SaveManager_GetLastRunsCreatureCreationsDataFilePath__ + 8);
        (pSVar9->fields).super.super.method = lVar3;
        (pSVar9->fields).super.super.m_target = (Il2CppObject *)__this_00;
        func_0x00018044ee10(&(pSVar9->fields).super.super.m_target,__this_00);
        cVar1 = *(char *)(lVar3 + 0x52);
        (pSVar9->fields).super.super.method_code = (intptr_t)pSVar9;
        cVar5 = FUN_18044ee40(lVar3);
        if ((cVar5 == '\0') || (cVar1 != '\x03')) {
          (pSVar9->fields).super.super.method_code = (intptr_t)(pSVar9->fields).super.super.m_target
          ;
          pcVar13 = (code *)(pSVar9->fields).super.super.method_ptr;
        }
        else {
          pcVar13 = FUN_180003030;
        }
        (pSVar9->fields).super.super.invoke_impl = (intptr_t)pcVar13;
        (pSVar9->fields).super.super.extra_arg = (intptr_t)FUN_18000b640;
        pSVar11 = (SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o *)
                  func_0x00018044fd60(
                                     SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<LastRuns_CreatureCreationsSaveDataSnapshot>_TypeInfo
                                     );
        SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<object>___ctor();
        pSVar12 = (SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *)
                  func_0x00018044fd60(
                                     SaveSystem_SaveManager_SaveToDiskDelegate<LastRuns_CreatureCreationsSaveDataSnapshot>_TypeInfo
                                     );
        SaveSystem_SaveManager_SaveToDiskDelegate<object>___ctor();
        iVar8 = SaveSystem_SaveManager__LoadSaveDataFromSaveSlot<object>
                          (__this_00,iVar8,3,pSVar9,pSVar11,pSVar12,(Il2CppObject **)&pSStack_78,
                           _Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<LastRuns_CreatureCreationsSaveDataSnapshot>__
                          );
        SaveSystem_SaveManager__TryShowFailedToLoadNotification
                  (__this_00,(SaveSystem_ASaveDataSnapshot_o *)pSStack_78,3,iVar8)
        ;
        (__this_00->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField = pSStack_78
        ;
        func_0x00018044ee10(&(__this_00->fields).
                             _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
      }
      if ((__this_00->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField ==
          (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
        iVar8 = (__this_00->fields)._currentSaveSlot;
        if (cRam0000000184bdf0f1 == '\0') {
          il2cpp_init_metadata(&
                        SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<Favourites_CreatureCreationsSaveDataSnapshot>_TypeInfo
                       );
          il2cpp_init_metadata(&SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
          il2cpp_init_metadata(&Method_SaveSystem_SaveManager_EnsureSaveDataFileCorrect__);
          il2cpp_init_metadata(&Method_SaveSystem_SaveManager_GetFavouritesCreatureCreationsDataFilePath__)
          ;
          il2cpp_init_metadata(&
                        Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<Favourites_CreatureCreationsSaveDataSnapshot>__
                       );
          il2cpp_init_metadata(&Method_SaveSystem_SaveManager_SaveToDisk__);
          il2cpp_init_metadata(&
                        SaveSystem_SaveManager_SaveToDiskDelegate<Favourites_CreatureCreationsSaveDataSnapshot>_TypeInfo
                       );
          cRam0000000184bdf0f1 = '\x01';
        }
        apSStack_70[0] = (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0;
        pSVar9 = (SaveSystem_SaveManager_GetFilePathDelegate_o *)
                 func_0x00018044fd60(SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
        lVar3 = _Method_SaveSystem_SaveManager_GetFavouritesCreatureCreationsDataFilePath__;
        (pSVar9->fields).super.super.method_ptr =
             *(intptr_t *)
              (_Method_SaveSystem_SaveManager_GetFavouritesCreatureCreationsDataFilePath__ + 8);
        (pSVar9->fields).super.super.method = lVar3;
        (pSVar9->fields).super.super.m_target = (Il2CppObject *)__this_00;
        func_0x00018044ee10(&(pSVar9->fields).super.super.m_target,__this_00);
        cVar1 = *(char *)(lVar3 + 0x52);
        (pSVar9->fields).super.super.method_code = (intptr_t)pSVar9;
        cVar5 = FUN_18044ee40(lVar3);
        if ((cVar5 == '\0') || (cVar1 != '\x03')) {
          pcVar10 = (code *)(pSVar9->fields).super.super.method_ptr;
          (pSVar9->fields).super.super.method_code = (intptr_t)(pSVar9->fields).super.super.m_target
          ;
        }
        (pSVar9->fields).super.super.invoke_impl = (intptr_t)pcVar10;
        (pSVar9->fields).super.super.extra_arg = (intptr_t)FUN_18000b640;
        pSVar11 = (SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o *)
                  func_0x00018044fd60(
                                     SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<Favourites_CreatureCreationsSaveDataSnapshot>_TypeInfo
                                     );
        SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<object>___ctor();
        pSVar12 = (SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *)
                  func_0x00018044fd60(
                                     SaveSystem_SaveManager_SaveToDiskDelegate<Favourites_CreatureCreationsSaveDataSnapshot>_TypeInfo
                                     );
        SaveSystem_SaveManager_SaveToDiskDelegate<object>___ctor();
        iVar8 = SaveSystem_SaveManager__LoadSaveDataFromSaveSlot<object>
                          (__this_00,iVar8,4,pSVar9,pSVar11,pSVar12,(Il2CppObject **)apSStack_70,
                           _Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<Favourites_CreatureCreationsSaveDataSnapshot>__
                          );
        SaveSystem_SaveManager__TryShowFailedToLoadNotification
                  (__this_00,(SaveSystem_ASaveDataSnapshot_o *)apSStack_70[0],4,iVar8);
        (__this_00->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField =
             apSStack_70[0];
        func_0x00018044ee10(&(__this_00->fields).
                             _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField);
      }
      pSVar14 = (__this_00->fields)._LastKnownCoreSavedData_k__BackingField;
      if (pSVar14 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
        pSVar14 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar14);
        (__this_00->fields)._CurrentCoreSaveData_k__BackingField = pSVar14;
        func_0x00018044ee10(&(__this_00->fields)._CurrentCoreSaveData_k__BackingField);
        pSVar15 = (__this_00->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
        if (pSVar15 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) {
          pSVar15 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone(pSVar15)
          ;
          (__this_00->fields)._CurrentContextualDeathTipsSaveData_k__BackingField = pSVar15;
          func_0x00018044ee10(&(__this_00->fields).
                               _CurrentContextualDeathTipsSaveData_k__BackingField);
          pSVar16 = (__this_00->fields)._LastKnownCodexSaveData_k__BackingField;
          if (pSVar16 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
            pSVar16 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar16);
            (__this_00->fields)._CurrentCodexSaveData_k__BackingField = pSVar16;
            func_0x00018044ee10(&(__this_00->fields)._CurrentCodexSaveData_k__BackingField,pSVar16);
            pSVar16 = (__this_00->fields)._CurrentCodexSaveData_k__BackingField;
            if (pSVar16 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
              (*(pSVar16->klass->vtable)._7_OnAfterDeserialize.methodPtr)();
              pSVar17 = (__this_00->fields).
                        _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
              if (pSVar17 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                pSVar17 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                                    (pSVar17);
                (__this_00->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField =
                     pSVar17;
                func_0x00018044ee10(&(__this_00->fields).
                                     _CurrentLastRunsCreatureCreationsSaveData_k__BackingField);
                pSVar18 = (__this_00->fields).
                          _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
                if (pSVar18 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
                  pSVar18 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                                      (pSVar18);
                  (__this_00->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField =
                       pSVar18;
                  func_0x00018044ee10(&(__this_00->fields).
                                       _CurrentFavouritesCreatureCaptureSaveData_k__BackingField,
                                      pSVar18);
                  __this_01 = (System_Collections_Generic_HashSet_ulong__o *)
                              (__this_00->fields)._saveDataListeners;
                  if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
                    in_R8 = 
                    _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
                    System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                              (&SStack_50,__this_01,
                               (MethodInfo_1BF65C0 *)
                               _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__
                              );
                    *(undefined4 *)&(apSStackX_8[0]->fields)._enumerator_5__2.fields._set =
                         SStack_50.fields._set._0_4_;
                    *(undefined4 *)
                     ((longlong)&(apSStackX_8[0]->fields)._enumerator_5__2.fields._set + 4) =
                         SStack_50.fields._set._4_4_;
                    (apSStackX_8[0]->fields)._enumerator_5__2.fields._index =
                         SStack_50.fields._index;
                    (apSStackX_8[0]->fields)._enumerator_5__2.fields._version =
                         SStack_50.fields._version;
                    (apSStackX_8[0]->fields)._enumerator_5__2.fields._current =
                         (SaveSystem_ISaveDataUser_o *)SStack_50.fields._current;
                    func_0x00018044ee10(&(apSStackX_8[0]->fields)._enumerator_5__2,0);
                    goto code_r0x0001807ed684;
                  }
                  goto code_r0x0001807ed81d;
                }
                goto code_r0x0001807ed822;
              }
              goto code_r0x0001807ed827;
            }
            goto code_r0x0001807ed82c;
          }
          goto code_r0x0001807ed831;
        }
        goto code_r0x0001807ed836;
      }
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x0001807ed845:
  FUN_18044fdc0();
code_r0x0001807ed84a:
  FUN_18044fdc0();
code_r0x0001807ed84f:
  FUN_18044fdc0();
  func_0x0001807d0f70(&ppSStack_58);
  FUN_18044bb50(__this_00);
  pcVar10 = (code *)swi(3);
  uVar7 = (*pcVar10)();
  return (bool)uVar7;
}


// RVA 0x7ed940


void SaveSystem_SaveManager_<DoLoadCurrentSaveDataFile>d__121__<>m__Finally1
               (SaveSystem_SaveManager__DoLoadCurrentSaveDataFile_d__121_o *__this,
               MethodInfo *method)

{
  this->__1__state = -1;
  return;
}


// RVA 0x7ed870


void SaveSystem_SaveManager_<DoLoadCurrentSaveDataFile>d__121__System_Collections_IEnumerator_Reset
               (SaveSystem_SaveManager__DoLoadCurrentSaveDataFile_d__121_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_SaveSystem_SaveManager_<DoLoadCurrentSaveDataFile>d__121_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


