// RVA 0x7e87a0


bool SaveSystem_SaveManager__TryExtractSaveDataHashFromLoadedFileDataBlob
               (ILogger_o *logger,int32_t saveFileType,System_String_o *rawData,
               System_String_o **hash,System_String_o **actualSaveData,MethodInfo *method)

{
  ushort uVar1;
  undefined8 uVar2;
  ILogger_c *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  System_String_o **ppSVar6;
  bool bVar7;
  undefined1 uVar8;
  int32_t length;
  System_String_o *pSVar9;
  Il2CppObject *arg1;
  longlong lVar10;
  longlong lVar11;
  VirtualInvokeData *pVVar12;
  ushort uVar13;
  
  *hash = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(hash);
  ppSVar6 = actualSaveData;
  *actualSaveData = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(actualSaveData);
  if (rawData != (System_String_o *)0x0) {
    length = System_String__IndexOf(rawData,10);
    if (length < 8) {
      *hash = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
      func_0x00018044ee10(hash);
      *ppSVar6 = rawData;
      func_0x00018044ee10(ppSVar6,rawData);
      actualSaveData._0_4_ = saveFileType;
      arg1 = (Il2CppObject *)func_0x00018044ede0(SaveSystem_ESaveFileType_TypeInfo,&actualSaveData);
      pSVar9 = System_String__Format
                         (_Str___0___Invalid_AntiTamper_key_found_in__1_,_Str_SaveManager,arg1);
      lVar11 = _Method_System_Array_Empty<object>__;
      if (*(longlong *)(_Method_System_Array_Empty<object>__ + 0x38) == 0) {
        FUN_18044d6b0();
      }
      lVar10 = *(longlong *)(*(longlong *)(lVar11 + 0x38) + 0x10);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_18044d630();
      }
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0x38) + 0x10);
      if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = FUN_18044d630();
      }
      if (logger != (ILogger_o *)0x0) {
        uVar2 = **(undefined8 **)(lVar11 + 0xb8);
        pIVar3 = logger->klass;
        uVar1._0_1_ = (pIVar3->_2).rank;
        uVar1._1_1_ = (pIVar3->_2).minimumAlignment;
        if (uVar1 != 0) {
          uVar13 = 0;
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          do {
            if (pIVar4[uVar13].interfaceType == (Il2CppClass *)ILogger_TypeInfo) {
              pVVar12 = pIVar3->vtable + (pIVar4[uVar13].offset + 2);
              goto code_r0x0001807e8a45;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar1);
        }
        pVVar12 = (VirtualInvokeData *)FUN_18044cf50(logger,ILogger_TypeInfo,2);
code_r0x0001807e8a45:
        (*pVVar12->methodPtr)(logger,pSVar9,uVar2,pVVar12->method);
        return false;
      }
    }
    else {
      pSVar9 = System_String__Substring(rawData,0,length);
      *hash = pSVar9;
      func_0x00018044ee10(hash,pSVar9);
      pSVar9 = System_String__Substring(rawData,length + 1);
      *ppSVar6 = pSVar9;
      func_0x00018044ee10(ppSVar6,pSVar9);
      pSVar9 = *ppSVar6;
      pSVar9 = TamperDetection_AntiTamperFolder__GenerateEncryptionForDataBlob
                         (pSVar9,_Str_SMEK4EIC_7238120);
      if (pSVar9 != (System_String_o *)0x0) {
        bVar7 = System_String__Equals(pSVar9,*hash);
        return bVar7;
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x7e9760


SaveSystem_SaveManager_o * SaveSystem_SaveManager__get_Instance(MethodInfo *method)

{
  SaveSystem_SaveManager_o *__this;
  SaveSystem_SaveManager_StaticFields *pSVar1;
  
  pSVar1 = SaveSystem_SaveManager_TypeInfo->static_fields;
  if (pSVar1->__instance == (SaveSystem_SaveManager_o *)0x0) {
    __this = (SaveSystem_SaveManager_o *)func_0x00018044fd60();
    SaveSystem_SaveManager___ctor(__this);
    SaveSystem_SaveManager_TypeInfo->static_fields->__instance = __this;
    func_0x00018044ee10(SaveSystem_SaveManager_TypeInfo->static_fields,__this);
    pSVar1 = SaveSystem_SaveManager_TypeInfo->static_fields;
  }
  return pSVar1->__instance;
}


// RVA 0x7e9070


void SaveSystem_SaveManager___ctor(SaveSystem_SaveManager_o *__this,MethodInfo *method)

{
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *__this_00;
  int32_t iVar1;
  TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *__this_01;
  System_Collections_Generic_HashSet_object__o *__this_02;
  SaveSystem_CoreSaveDataSnapshot_o *__this_03;
  System_Collections_Generic_List_ContextualDeathTipSaveDataEntry__o *__this_04;
  SaveSystem_CodexSaveDataSnapshot_o *__this_05;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *__this_06;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *__this_07;
  undefined1 in_R8B;
  undefined7 in_register_00000081;
  
  __this_01 = (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)
              func_0x00018044fd60(TriggerWhenReadyEvent<CoreSaveDataSnapshot>_TypeInfo);
  TriggerWhenReadyEvent<object>___ctor
            ((TriggerWhenReadyEvent_T__o *)__this_01,
             _Method_TriggerWhenReadyEvent<CoreSaveDataSnapshot>__ctor__);
  this->OnLoadedSaveData = __this_01;
  func_0x00018044ee10(&__this->fields,__this_01);
  __this_02 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<ISaveDataUser>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_02,_Method_System_Collections_Generic_HashSet<ISaveDataUser>__ctor__);
  this->_saveDataListeners =
       (System_Collections_Generic_HashSet_ISaveDataUser__o *)__this_02;
  func_0x00018044ee10(&this->_saveDataListeners);
  __this_03 = (SaveSystem_CoreSaveDataSnapshot_o *)
              func_0x00018044fd60(SaveSystem_CoreSaveDataSnapshot_TypeInfo);
  SaveSystem_CoreSaveDataSnapshot___ctor(__this_03);
  this->_CurrentCoreSaveData_k__BackingField = __this_03;
  func_0x00018044ee10(&this->_CurrentCoreSaveData_k__BackingField,__this_03);
  __this_00 = (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)
              func_0x00018044fd60(SaveSystem_ContextualDeathTipsSaveDataSnapshot_TypeInfo);
  __this_04 = (System_Collections_Generic_List_ContextualDeathTipSaveDataEntry__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_04,
             _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>__ctor__);
  (__this_00->fields).ContextualDeathTips = __this_04;
  func_0x00018044ee10(&(__this_00->fields).ContextualDeathTips);
  SaveSystem_ASaveDataSnapshot___ctor((SaveSystem_ASaveDataSnapshot_o *)__this_00)
  ;
  this->_CurrentContextualDeathTipsSaveData_k__BackingField = __this_00;
  func_0x00018044ee10(&this->_CurrentContextualDeathTipsSaveData_k__BackingField);
  __this_05 = (SaveSystem_CodexSaveDataSnapshot_o *)
              func_0x00018044fd60(SaveSystem_CodexSaveDataSnapshot_TypeInfo);
  SaveSystem_CodexSaveDataSnapshot___ctor(__this_05);
  this->_CurrentCodexSaveData_k__BackingField = __this_05;
  func_0x00018044ee10(&this->_CurrentCodexSaveData_k__BackingField);
  __this_06 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)
              func_0x00018044fd60(SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_TypeInfo);
  SaveSystem_ACreatureCreationsSaveDataSnapshot___ctor
            ((SaveSystem_ACreatureCreationsSaveDataSnapshot_o *)__this_06);
  this->_CurrentLastRunsCreatureCreationsSaveData_k__BackingField = __this_06;
  func_0x00018044ee10(&this->_CurrentLastRunsCreatureCreationsSaveData_k__BackingField);
  __this_07 = (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)
              func_0x00018044fd60(SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_TypeInfo);
  SaveSystem_ACreatureCreationsSaveDataSnapshot___ctor
            ((SaveSystem_ACreatureCreationsSaveDataSnapshot_o *)__this_07);
  this->_CurrentFavouritesCreatureCaptureSaveData_k__BackingField = __this_07;
  func_0x00018044ee10(&this->_CurrentFavouritesCreatureCaptureSaveData_k__BackingField);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)CONCAT71(in_register_00000081,in_R8B));
  iVar1 = BetterPrefs__GetEnum<Int32Enum>
                    (_Str_EIC_PrefsSaveManager_CurrentSaveSlot,0,true,
                     _Method_BetterPrefs_GetEnum<SaveManager_ESaveSlotId>__);
  this->_currentSaveSlot = iVar1;
  return;
}


// RVA 0x7e9480


void SaveSystem_SaveManager__add_OnSavedCoreData(System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *a;
  bool bVar5;
  
  a = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCoreData;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,System_Action_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCoreData);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7e9af0


void SaveSystem_SaveManager__remove_OnSavedCoreData(System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *source;
  bool bVar5;
  
  source = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCoreData;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,System_Action_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCoreData);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7e93c0


void SaveSystem_SaveManager__add_OnSavedContextualDeathTipsData
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *a;
  bool bVar5;
  
  a = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedContextualDeathTipsData;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,System_Action_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&SaveSystem_SaveManager_TypeInfo->static_fields->
                            OnSavedContextualDeathTipsData);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7e9a30


void SaveSystem_SaveManager__remove_OnSavedContextualDeathTipsData
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *source;
  bool bVar5;
  
  source = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedContextualDeathTipsData;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,System_Action_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&SaveSystem_SaveManager_TypeInfo->static_fields->
                            OnSavedContextualDeathTipsData);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7e9300


void SaveSystem_SaveManager__add_OnSavedCodexData(System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *a;
  bool bVar5;
  
  a = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,System_Action_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7e9970


void SaveSystem_SaveManager__remove_OnSavedCodexData(System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *source;
  bool bVar5;
  
  source = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,System_Action_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7e9600


void SaveSystem_SaveManager__add_OnSavedLastRunCreatureCreationsData
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *a;
  bool bVar5;
  
  a = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedLastRunCreatureCreationsData;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,System_Action_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&SaveSystem_SaveManager_TypeInfo->static_fields->
                            OnSavedLastRunCreatureCreationsData);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7e9c70


void SaveSystem_SaveManager__remove_OnSavedLastRunCreatureCreationsData
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *source;
  bool bVar5;
  
  source = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedLastRunCreatureCreationsData;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,System_Action_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&SaveSystem_SaveManager_TypeInfo->static_fields->
                            OnSavedLastRunCreatureCreationsData);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7e9540


void SaveSystem_SaveManager__add_OnSavedFavouriteCreaturesCreationsData
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *a;
  bool bVar5;
  
  a = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedFavouriteCreaturesCreationsData;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,System_Action_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&SaveSystem_SaveManager_TypeInfo->static_fields->
                            OnSavedFavouriteCreaturesCreationsData);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7e9bb0


void SaveSystem_SaveManager__remove_OnSavedFavouriteCreaturesCreationsData
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *source;
  bool bVar5;
  
  source = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedFavouriteCreaturesCreationsData;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,System_Action_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&SaveSystem_SaveManager_TypeInfo->static_fields->
                            OnSavedFavouriteCreaturesCreationsData);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7e6940


void SaveSystem_SaveManager__RegisterSaveDataUser
               (SaveSystem_SaveManager_o *__this,SaveSystem_ISaveDataUser_o *saveDataUser,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Int32_array *pSVar2;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  System_InvalidOperationException_o *__this_01;
  System_String_o *message;
  uint uVar11;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar12;
  uint uVar13;
  int iVar14;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)this->_saveDataListeners;
  if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar5 = *(longlong *)
           (*(longlong *)
             (*(longlong *)(_Method_System_Collections_Generic_HashSet<ISaveDataUser>_Add__ + 0x20)
             + 0xc0) + 0xa8);
  if ((__this_00->fields)._buckets == (System_Int32_array *)0x0) {
    FUN_180201ca0(__this_00,0,
                  *(undefined8 *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
  }
  iVar8 = FUN_1802020b0(__this_00,saveDataUser);
  pSVar2 = (__this_00->fields)._buckets;
  if (pSVar2 != (System_Int32_array *)0x0) {
    uVar11 = iVar8 % (int)pSVar2->max_length;
    if (uVar11 < (uint)pSVar2->max_length) {
      uVar13 = pSVar2->m_Items[(int)uVar11] - 1;
      pSVar12 = (__this_00->fields)._slots;
      if (-1 < (int)uVar13) {
        if (pSVar12 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c0c85b;
        iVar14 = 0;
        do {
          if ((uint)pSVar12->max_length <= uVar13) goto LAB_181c0c855;
          if (pSVar12->m_Items[uVar13].fields.hashCode == iVar8) {
            pSVar3 = (__this_00->fields)._comparer;
            if (pSVar3 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
            goto LAB_181c0c85b;
            pIVar4 = pSVar12->m_Items[uVar13].fields.value;
            lVar9 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_18044d630(lVar9);
            }
            cVar7 = FUN_180004330(0,lVar9,pSVar3,pIVar4,saveDataUser);
            if (cVar7 != '\0') {
              return;
            }
          }
          if ((int)pSVar12->max_length <= iVar14) {
            uVar10 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
            __this_01 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar10);
            message = (System_String_o *)
                      func_0x00018044faf0(&
                                          Str_Operations_that_change_non_concurrent_collections_must_have_
                                         );
            System_InvalidOperationException___ctor(__this_01,message);
            FUN_18044fd80(__this_01,lVar5);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          if ((uint)pSVar12->max_length <= uVar13) goto LAB_181c0c855;
          iVar14 = iVar14 + 1;
          uVar13 = pSVar12->m_Items[uVar13].fields.next;
        } while (-1 < (int)uVar13);
      }
      if (pSVar12 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c0c85b;
      if ((__this_00->fields)._freeList < 0) {
        if ((__this_00->fields)._lastIndex == (int)pSVar12->max_length) {
          System_Collections_Generic_HashSet<object>__IncreaseCapacity
                    (__this_00,
                     *(MethodInfo_1C14FB0 **)
                      (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x1a8));
          pSVar2 = (__this_00->fields)._buckets;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181c0c85b;
          pSVar12 = (__this_00->fields)._slots;
          uVar11 = iVar8 % (int)pSVar2->max_length;
        }
        uVar13 = (__this_00->fields)._lastIndex;
        piVar1 = &(__this_00->fields)._lastIndex;
        *piVar1 = *piVar1 + 1;
        if (pSVar12 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c0c85b;
      }
      else {
        uVar13 = (__this_00->fields)._freeList;
        if ((uint)pSVar12->max_length <= uVar13) goto LAB_181c0c855;
        (__this_00->fields)._freeList = pSVar12->m_Items[(int)uVar13].fields.next;
      }
      if (((uVar13 < (uint)pSVar12->max_length) &&
          (pSVar12->m_Items[(int)uVar13].fields.hashCode = iVar8, uVar13 < (uint)pSVar12->max_length
          )) && (pSVar12->m_Items[(int)uVar13].fields.value = (Il2CppObject *)saveDataUser,
                uVar13 < (uint)pSVar12->max_length)) {
        func_0x00018044ee10(&pSVar12->m_Items[(int)uVar13].fields.value,saveDataUser);
        pSVar2 = (__this_00->fields)._buckets;
        if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181c0c85b;
        if ((uVar11 < (uint)pSVar2->max_length) && (uVar13 < (uint)pSVar12->max_length)) {
          pSVar12->m_Items[(int)uVar13].fields.next = pSVar2->m_Items[(int)uVar11] + -1;
          pSVar2 = (__this_00->fields)._buckets;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181c0c85b;
          if (uVar11 < (uint)pSVar2->max_length) {
            pSVar2->m_Items[(int)uVar11] = uVar13 + 1;
            piVar1 = &(__this_00->fields)._count;
            *piVar1 = *piVar1 + 1;
            piVar1 = &(__this_00->fields)._version;
            *piVar1 = *piVar1 + 1;
            return;
          }
        }
      }
    }
LAB_181c0c855:
    /*IndexOutOfRange*/ THROW();
    return;
  }
LAB_181c0c85b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e9010


void SaveSystem_SaveManager__UnregisterSaveDataUser
               (SaveSystem_SaveManager_o *__this,SaveSystem_ISaveDataUser_o *saveDataUser,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_ISaveDataUser__o *pSVar2;
  System_Int32_array *pSVar3;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar4;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar5;
  Il2CppObject *pIVar6;
  code *pcVar7;
  longlong lVar8;
  char cVar9;
  int iVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_InvalidOperationException_o *__this_00;
  System_String_o *message;
  uint uVar13;
  uint uVar14;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar15;
  
  lVar8 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_Remove__;
  pSVar2 = this->_saveDataListeners;
  if (pSVar2 == (System_Collections_Generic_HashSet_ISaveDataUser__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pSVar2->fields)._buckets != (System_Int32_array *)0x0) {
    iVar10 = FUN_1802020b0(pSVar2,saveDataUser,
                           *(undefined8 *)
                            (*(longlong *)
                              (*(longlong *)
                                (_Method_System_Collections_Generic_HashSet<ISaveDataUser>_Remove__
                                + 0x20) + 0xc0) + 0xb0));
    pSVar3 = (pSVar2->fields)._buckets;
    if (pSVar3 == (System_Int32_array *)0x0) {
LAB_181c213af:
      /*NullRef*/ THROW();
      return;
    }
    uVar13 = iVar10 % (int)pSVar3->max_length;
    if ((uint)pSVar3->max_length <= uVar13) {
LAB_181c213f2:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    uVar14 = pSVar3->m_Items[(int)uVar13] - 1;
    if (-1 < (int)uVar14) {
      pSVar4 = (pSVar2->fields)._slots;
      if (pSVar4 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c213af;
      iVar16 = 0;
      uVar18 = 0xffffffff;
      do {
        uVar15 = (ulonglong)uVar14;
        if ((uint)pSVar4->max_length <= uVar14) goto LAB_181c213f2;
        if (pSVar4->m_Items[uVar15].fields.hashCode == iVar10) {
          pSVar5 = (pSVar2->fields)._comparer;
          if (pSVar5 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
          goto LAB_181c213af;
          pIVar6 = pSVar4->m_Items[uVar15].fields.value;
          lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x20);
          if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
            lVar11 = FUN_18044d630(lVar11);
          }
          cVar9 = FUN_180004330(0,lVar11,pSVar5,pIVar6,saveDataUser);
          if (cVar9 != '\0') {
            if ((uint)pSVar4->max_length <= uVar14) goto LAB_181c213f2;
            uVar17 = (uint)uVar18;
            if ((int)uVar17 < 0) {
              pSVar3 = (pSVar2->fields)._buckets;
              if (pSVar3 == (System_Int32_array *)0x0) goto LAB_181c213af;
              if ((uint)pSVar3->max_length <= uVar13) goto LAB_181c213f2;
              pSVar3->m_Items[(int)uVar13] = pSVar4->m_Items[uVar15].fields.next + 1;
            }
            else {
              if ((uint)pSVar4->max_length <= uVar17) goto LAB_181c213f2;
              pSVar4->m_Items[(int)uVar17].fields.next = pSVar4->m_Items[uVar15].fields.next;
            }
            if (((uVar14 < (uint)pSVar4->max_length) &&
                (pSVar4->m_Items[uVar15].fields.hashCode = -1, uVar14 < (uint)pSVar4->max_length))
               && (pSVar4->m_Items[uVar15].fields.value = (Il2CppObject *)0x0,
                  uVar14 < (uint)pSVar4->max_length)) {
              pSVar4->m_Items[uVar15].fields.next = (pSVar2->fields)._freeList;
              piVar1 = &(pSVar2->fields)._version;
              *piVar1 = *piVar1 + 1;
              iVar10 = (pSVar2->fields)._count + -1;
              (pSVar2->fields)._count = iVar10;
              if (iVar10 == 0) {
                (pSVar2->fields)._lastIndex = 0;
                uVar14 = 0xffffffff;
              }
              (pSVar2->fields)._freeList = uVar14;
              return;
            }
            goto LAB_181c213f2;
          }
        }
        if ((int)pSVar4->max_length <= iVar16) {
          uVar12 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
          __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar12);
          message = (System_String_o *)
                    func_0x00018044faf0(&
                                        Str_Operations_that_change_non_concurrent_collections_must_have_
                                       );
          System_InvalidOperationException___ctor(__this_00,message);
          FUN_18044fd80(__this_00,lVar8);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        if ((uint)pSVar4->max_length <= uVar14) goto LAB_181c213f2;
        iVar16 = iVar16 + 1;
        uVar14 = pSVar4->m_Items[uVar15].fields.next;
        uVar18 = uVar15;
      } while (-1 < (int)uVar14);
    }
  }
  return;
}


// RVA 0x59fca0


void SaveSystem_SaveManager__set_CurrentCoreSaveData
               (Unity_Services_Core_Registration_CorePackageInitializer_o *__this,
               Unity_Services_Core_Telemetry_Internal_IMetricsFactory_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Services_Core_Telemetry_Internal_IMetricsFactory_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_MetricsFactory_k__BackingField = value;
  ppUVar3 = &this->_MetricsFactory_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x746280


void SaveSystem_SaveManager__set_CurrentContextualDeathTipsSaveData
               (Unity_Services_Core_Registration_CorePackageInitializer_o *__this,
               Unity_Services_Core_Threading_Internal_UnityThreadUtilsInternal_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Services_Core_Threading_Internal_UnityThreadUtilsInternal_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_UnityThreadUtils_k__BackingField = value;
  ppUVar3 = &this->_UnityThreadUtils_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x649d50


void SaveSystem_SaveManager__set_CurrentLastRunsCreatureCreationsSaveData
               (Unity_Services_Analytics_TransactionEvent_o *__this,
               Unity_Services_Analytics_TransactionRealCurrency_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Services_Analytics_TransactionRealCurrency_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_ReceivedRealCurrency_k__BackingField = value;
  ppUVar3 = &this->_ReceivedRealCurrency_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5fab10


void SaveSystem_SaveManager__set_CurrentFavouritesCreatureCaptureSaveData
               (NavMeshPlus_Extensions_NavMeshBuilder2dState_o *__this,
               System_Collections_Generic_IEnumerable_GameObject__o *root,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_IEnumerable_GameObject__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_root = root;
  ppSVar3 = &this->_root;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7e9730


bool SaveSystem_SaveManager__get_HasPreviousPressureRunSeed
               (SaveSystem_SaveManager_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  pSVar1 = this->_CurrentCoreSaveData_k__BackingField;
  if (pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
    bVar3 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                      ((pSVar1->fields).PreviousPressureRunSeed);
    return !bVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x7e4810


World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *
SaveSystem_SaveManager__GenerateProgressionSnapshot
          (SaveSystem_SaveManager_o *__this,SaveSystem_CoreSaveDataSnapshot_o *baseSnapshot,
          MethodInfo *method)

{
  System_Collections_Generic_HashSet_ulong__o *__this_00;
  code *pcVar1;
  bool bVar2;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar3;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  MethodInfo *pMStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  MethodInfo *pMStack_18;
  
  if (cRam0000000184bdf0e0 == '\0') {
    il2cpp_init_metadata(&Config_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__);
    il2cpp_init_metadata(&SaveSystem_ISaveDataUser_TypeInfo);
    il2cpp_init_metadata(&World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_TypeInfo);
    cRam0000000184bdf0e0 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pMStack_18 = (MethodInfo *)0x0;
  __this_00 = (System_Collections_Generic_HashSet_ulong__o *)this->_saveDataListeners;
  if (__this_00 == (System_Collections_Generic_HashSet_ulong__o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pWVar3 = (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)(*pcVar1)();
    return pWVar3;
  }
  method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
  System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
            ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_40,__this_00,
             (MethodInfo_1BF65C0 *)
             _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__);
  auStack_28 = (undefined1  [8])auStack_40._0_8_;
  pvStack_20 = (void *)auStack_40._8_8_;
  pMStack_18 = pMStack_30;
  auStack_40._0_8_ = (System_Collections_Generic_HashSet_T__o *)0x0;
  auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
  while( true ) {
    bVar2 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_28,
                       _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                      );
    if (!bVar2) break;
    method_00 = pMStack_18;
    if (pMStack_18 != (MethodInfo *)0x0) {
      FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
    }
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
             _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
             method_00);
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField != false) {
    pWVar3 = (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)
             func_0x00018044fd60(World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_TypeInfo
                                );
    World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison___ctor(pWVar3);
    return pWVar3;
  }
  pWVar3 = World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__Generate
                     (baseSnapshot,this->_CurrentCoreSaveData_k__BackingField,
                      (System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *)0x0);
  return pWVar3;
}


// RVA 0x7e97f0


System_IO_DirectoryInfo_o * SaveSystem_SaveManager__get_SaveFileLocation(MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  System_String_o *pSVar3;
  System_IO_DirectoryInfo_o *pSVar4;
  
  if (SaveSystem_SaveManager_TypeInfo->static_fields->__saveFileLocation ==
      (System_IO_DirectoryInfo_o *)0x0) {
    pSVar3 = UnityEngine_Application__get_persistentDataPath();
    pSVar3 = System_IO_Path__Combine(pSVar3,_Str_SyncedData);
    pSVar4 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
    System_IO_DirectoryInfo___ctor(pSVar4,pSVar3);
    SaveSystem_SaveManager_TypeInfo->static_fields->__saveFileLocation = pSVar4;
    func_0x00018044ee10(&SaveSystem_SaveManager_TypeInfo->static_fields->__saveFileLocation,pSVar4);
    pSVar4 = SaveSystem_SaveManager_TypeInfo->static_fields->__saveFileLocation;
    if (pSVar4 == (System_IO_DirectoryInfo_o *)0x0) {
code_r0x0001807e995f:
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_IO_DirectoryInfo_o *)(*pcVar1)();
      return pSVar4;
    }
    cVar2 = (*(pSVar4->klass->vtable)._10_get_Exists.methodPtr)();
    if (cVar2 == '\0') {
      pSVar4 = SaveSystem_SaveManager_TypeInfo->static_fields->__saveFileLocation;
      if (pSVar4 == (System_IO_DirectoryInfo_o *)0x0) goto code_r0x0001807e995f;
      System_IO_DirectoryInfo__Create(pSVar4);
    }
  }
  return SaveSystem_SaveManager_TypeInfo->static_fields->__saveFileLocation;
}


// RVA 0x7e96c0


int32_t SaveSystem_SaveManager__get_DefaultSaveSlotId
                  (SaveSystem_SaveManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *uniqueKeyName;
  int32_t iVar2;
  longlong *plVar3;
  int32_t *piVar4;
  longlong lVar5;
  undefined4 auStackX_10 [4];
  int32_t aiStackX_20 [2];
  
  uniqueKeyName = _Str_EIC_PrefsSaveManager_CurrentSaveSlot;
  lVar5 = _Method_BetterPrefs_GetEnum<SaveManager_ESaveSlotId>__;
  if (*(longlong *)(_Method_BetterPrefs_GetEnum<SaveManager_ESaveSlotId>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0(lVar5);
    }
  }
  auStackX_10[0] = 0;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar5 + 0x38),auStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) != *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      FUN_18044ee50(plVar3,_DAT_184bf8b38);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    piVar4 = (int32_t *)func_0x00018044eff0();
    iVar2 = *piVar4;
    aiStackX_20[0] = BetterPrefs__GetInt(uniqueKeyName,iVar2,true);
    plVar3 = (longlong *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
    lVar5 = **(longlong **)(lVar5 + 0x38);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if (plVar3 != (longlong *)0x0) {
      if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(lVar5 + 0x40)) {
        piVar4 = (int32_t *)func_0x00018044eff0();
        return *piVar4;
      }
      FUN_18044ee50(plVar3,lVar5);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7e9d80


void SaveSystem_SaveManager__set_DefaultSaveSlotId
               (SaveSystem_SaveManager_o *__this,int32_t value,MethodInfo *method)

{
  int32_t value_00;
  code *pcVar1;
  longlong lVar2;
  System_String_o *uniqueKeyName;
  longlong *plVar3;
  int32_t *piVar4;
  int32_t aiStackX_10 [6];
  
  uniqueKeyName = _Str_EIC_PrefsSaveManager_CurrentSaveSlot;
  lVar2 = _Method_BetterPrefs_SetEnum<SaveManager_ESaveSlotId>__;
  if (*(longlong *)(_Method_BetterPrefs_SetEnum<SaveManager_ESaveSlotId>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar2 + 0x38) == 0) {
      FUN_18044d6b0(lVar2);
    }
  }
  aiStackX_10[0] = value;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar2 + 0x38),aiStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      piVar4 = (int32_t *)func_0x00018044eff0();
      value_00 = *piVar4;
      BetterPrefs__SetInt(uniqueKeyName,value_00,true);
      return;
    }
    FUN_18044ee50(plVar3,_DAT_184bf8b38);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5eae00


int32_t SaveSystem_SaveManager__get_CurrentSaveSlot
                  (UnityEngine_InputForUI_PointerEvent_o *__this,MethodInfo *method)

{
  return this->_eventSource_k__BackingField;
}


// RVA 0x7e9d30


void SaveSystem_SaveManager__set_CurrentSaveSlot
               (SaveSystem_SaveManager_o *__this,int32_t value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  SaveSystem_CoreSaveDataSnapshot_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (value == this->_currentSaveSlot) {
    return;
  }
  this->_currentSaveSlot = value;
  this->_LastKnownCoreSavedData_k__BackingField =
       (SaveSystem_CoreSaveDataSnapshot_o *)0x0;
  ppSVar3 = &this->_LastKnownCoreSavedData_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7e7c80


void SaveSystem_SaveManager__Save(SaveSystem_SaveManager_o *__this,MethodInfo *method)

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
  bVar4 = UnityEngine_Application__get_isPlaying();
  if (!bVar4) {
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
  pSVar8 = this->_CurrentCoreSaveData_k__BackingField;
  pSVar9 = this->_CurrentContextualDeathTipsSaveData_k__BackingField;
  pSStack_78 = this->_CurrentCodexSaveData_k__BackingField;
  pSVar11 = this->_CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
  pSStack_70 = this->_CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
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
                          (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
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
    __this_01 = (System_Collections_Generic_HashSet_ulong__o *)this->_saveDataListeners;
    if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
      System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_01,
                 (MethodInfo_1BF65C0 *)method_00);
      auStack_90 = (undefined1  [8])auStack_a8._0_8_;
      pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
      pMStack_80 = pMStack_98;
      auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
      while (bVar4 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90,
                                _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                               ), bVar4) {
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
          this->_LastKnownCoreSavedData_k__BackingField = pSVar8;
          func_0x00018044ee10(&this->_LastKnownCoreSavedData_k__BackingField);
          pSVar9 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone(pSVar9);
          this->_LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar9;
          func_0x00018044ee10(&this->
                               _LastKnownContextualDeathTipsSaveData_k__BackingField);
          pSVar10 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar10);
          this->_LastKnownCodexSaveData_k__BackingField = pSVar10;
          func_0x00018044ee10(&this->_LastKnownCodexSaveData_k__BackingField);
          pSVar11 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                              (pSVar11);
          this->_LastKnownLastRunsCreatureCreationsSaveData_k__BackingField = pSVar11;
          func_0x00018044ee10(&this->
                               _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
          pSVar12 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                              (pSVar12);
          this->_LastKnownFavouritesCreatureCaptureSaveData_k__BackingField = pSVar12;
          func_0x00018044ee10(&this->
                               _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,pSVar12);
          bVar4 = SaveSystem_SaveManager__SaveToDisk
                            (__this,this->_LastKnownCoreSavedData_k__BackingField,
                             this->_currentSaveSlot,false);
          pSVar9 = this->_LastKnownContextualDeathTipsSaveData_k__BackingField;
          iVar1 = this->_currentSaveSlot;
          pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
          pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
          bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                            (__this,(SaveSystem_ASaveDataSnapshot_o *)pSVar9,iVar1,pSVar13,pSVar14,
                             false);
          if (bVar5) {
            pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedContextualDeathTipsData;
            if (pSVar2 != (System_Action_o *)0x0) {
              (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code,
                         (pSVar2->fields).super.super.method);
            }
          }
          else {
            SaveSystem_SaveManager__ShowFailedToSaveNotification(__this);
            bVar4 = false;
          }
          pSVar10 = this->_LastKnownCodexSaveData_k__BackingField;
          iVar1 = this->_currentSaveSlot;
          pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
          pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
          bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                            (__this,(SaveSystem_ASaveDataSnapshot_o *)pSVar10,iVar1,pSVar13,pSVar14,
                             false);
          if (bVar5) {
            pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
            if (pSVar2 != (System_Action_o *)0x0) {
              (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code);
            }
          }
          else {
            SaveSystem_SaveManager__ShowFailedToSaveNotification(__this);
            bVar4 = false;
          }
          pSVar11 = this->_LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
          if (pSVar11 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
            if ((pSVar11->fields).super.super._IsDirty_k__BackingField != false) {
              iVar1 = this->_currentSaveSlot;
              pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(3,iVar1,0,1);
              pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(3,iVar1,1,1);
              bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this,(SaveSystem_ASaveDataSnapshot_o *)pSVar11,iVar1,pSVar13,
                                 pSVar14,false);
              if (bVar5) {
                pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedLastRunCreatureCreationsData;
                if (pSVar2 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar2->fields).super.super.invoke_impl)
                            ((pSVar2->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this);
                bVar4 = false;
              }
            }
            pSVar12 = this->_LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
            if (pSVar12 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
              if ((pSVar12->fields).super.super._IsDirty_k__BackingField != false) {
                iVar1 = this->_currentSaveSlot;
                pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(4,iVar1,0,1)
                ;
                pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(4,iVar1,1,1)
                ;
                bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                  (__this,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar13,
                                   pSVar14,false);
                if (bVar5) {
                  pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                           OnSavedFavouriteCreaturesCreationsData;
                  if (pSVar2 != (System_Action_o *)0x0) {
                    (*(code *)(pSVar2->fields).super.super.invoke_impl)
                              ((pSVar2->fields).super.super.method_code);
                  }
                }
                else {
                  SaveSystem_SaveManager__ShowFailedToSaveNotification(__this);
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


// RVA 0x7e69a0


void SaveSystem_SaveManager__SaveIfNotInGameplay
               (SaveSystem_SaveManager_o *__this,MethodInfo *method)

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
  
  bVar4 = RuntimeDataManager__get_IsInRun();
  if (bVar4) {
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
  bVar4 = UnityEngine_Application__get_isPlaying();
  if (!bVar4) {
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
  pSVar8 = this->_CurrentCoreSaveData_k__BackingField;
  pSVar9 = this->_CurrentContextualDeathTipsSaveData_k__BackingField;
  pSStack_78 = this->_CurrentCodexSaveData_k__BackingField;
  pSVar11 = this->_CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
  pSStack_70 = this->_CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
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
                          (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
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
    __this_01 = (System_Collections_Generic_HashSet_ulong__o *)this->_saveDataListeners;
    if (__this_01 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
      System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_01,
                 (MethodInfo_1BF65C0 *)method_00);
      auStack_90 = (undefined1  [8])auStack_a8._0_8_;
      pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
      pMStack_80 = pMStack_98;
      auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
      while (bVar4 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90,
                                _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                               ), bVar4) {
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
          this->_LastKnownCoreSavedData_k__BackingField = pSVar8;
          func_0x00018044ee10(&this->_LastKnownCoreSavedData_k__BackingField);
          pSVar9 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone(pSVar9);
          this->_LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar9;
          func_0x00018044ee10(&this->
                               _LastKnownContextualDeathTipsSaveData_k__BackingField);
          pSVar10 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar10);
          this->_LastKnownCodexSaveData_k__BackingField = pSVar10;
          func_0x00018044ee10(&this->_LastKnownCodexSaveData_k__BackingField);
          pSVar11 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                              (pSVar11);
          this->_LastKnownLastRunsCreatureCreationsSaveData_k__BackingField = pSVar11;
          func_0x00018044ee10(&this->
                               _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
          pSVar12 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                              (pSVar12);
          this->_LastKnownFavouritesCreatureCaptureSaveData_k__BackingField = pSVar12;
          func_0x00018044ee10(&this->
                               _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,pSVar12);
          bVar4 = SaveSystem_SaveManager__SaveToDisk
                            (__this,this->_LastKnownCoreSavedData_k__BackingField,
                             this->_currentSaveSlot,false);
          pSVar9 = this->_LastKnownContextualDeathTipsSaveData_k__BackingField;
          iVar1 = this->_currentSaveSlot;
          pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
          pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
          bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                            (__this,(SaveSystem_ASaveDataSnapshot_o *)pSVar9,iVar1,pSVar13,pSVar14,
                             false);
          if (bVar5) {
            pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedContextualDeathTipsData;
            if (pSVar2 != (System_Action_o *)0x0) {
              (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code,
                         (pSVar2->fields).super.super.method);
            }
          }
          else {
            SaveSystem_SaveManager__ShowFailedToSaveNotification(__this);
            bVar4 = false;
          }
          pSVar10 = this->_LastKnownCodexSaveData_k__BackingField;
          iVar1 = this->_currentSaveSlot;
          pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
          pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
          bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                            (__this,(SaveSystem_ASaveDataSnapshot_o *)pSVar10,iVar1,pSVar13,pSVar14,
                             false);
          if (bVar5) {
            pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
            if (pSVar2 != (System_Action_o *)0x0) {
              (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code);
            }
          }
          else {
            SaveSystem_SaveManager__ShowFailedToSaveNotification(__this);
            bVar4 = false;
          }
          pSVar11 = this->_LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
          if (pSVar11 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
            if ((pSVar11->fields).super.super._IsDirty_k__BackingField != false) {
              iVar1 = this->_currentSaveSlot;
              pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(3,iVar1,0,1);
              pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(3,iVar1,1,1);
              bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this,(SaveSystem_ASaveDataSnapshot_o *)pSVar11,iVar1,pSVar13,
                                 pSVar14,false);
              if (bVar5) {
                pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedLastRunCreatureCreationsData;
                if (pSVar2 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar2->fields).super.super.invoke_impl)
                            ((pSVar2->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this);
                bVar4 = false;
              }
            }
            pSVar12 = this->_LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
            if (pSVar12 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
              if ((pSVar12->fields).super.super._IsDirty_k__BackingField != false) {
                iVar1 = this->_currentSaveSlot;
                pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(4,iVar1,0,1)
                ;
                pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(4,iVar1,1,1)
                ;
                bVar5 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                  (__this,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar13,
                                   pSVar14,false);
                if (bVar5) {
                  pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                           OnSavedFavouriteCreaturesCreationsData;
                  if (pSVar2 != (System_Action_o *)0x0) {
                    (*(code *)(pSVar2->fields).super.super.invoke_impl)
                              ((pSVar2->fields).super.super.method_code);
                  }
                }
                else {
                  SaveSystem_SaveManager__ShowFailedToSaveNotification(__this);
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


// RVA 0x7e67b0


void SaveSystem_SaveManager__MarkRunStarted(SaveSystem_SaveManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar3;
  SeededRandom_Seed_o *pSVar4;
  code *pcVar5;
  bool bVar6;
  System_String_o *pSVar7;
  
  pSVar2 = this->_CurrentCoreSaveData_k__BackingField;
  if (pSVar2 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
    piVar1 = &(pSVar2->fields).NumTotalRuns;
    *piVar1 = *piVar1 + 1;
    pSVar2 = this->_CurrentCoreSaveData_k__BackingField;
    if ((pSVar2 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
       (pSVar3 = this->_LastKnownCoreSavedData_k__BackingField,
       pSVar3 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
      (pSVar3->fields).NumTotalRuns = (pSVar2->fields).NumTotalRuns;
      if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge != 0) {
code_r0x0001807e6909:
        SaveSystem_SaveManager__SaveToDisk
                  (__this,this->_LastKnownCoreSavedData_k__BackingField,
                   this->_currentSaveSlot,false);
        return;
      }
      pSVar2 = this->_LastKnownCoreSavedData_k__BackingField;
      if (pSVar2 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
        bVar6 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                          ((pSVar2->fields).PreviousPressureRunSeed);
        if (bVar6) {
          pSVar4 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields._intendedRunSeed;
          if (pSVar4 == (SeededRandom_Seed_o *)0x0) goto code_r0x0001807e6930;
          pSVar7 = (System_String_o *)
                   (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                             (pSVar4,(pSVar4->klass->vtable)._3_ToString.method);
          (pSVar2->fields).PreviousPressureRunSeed = pSVar7;
          func_0x00018044ee10(&(pSVar2->fields).PreviousPressureRunSeed);
        }
        (pSVar2->fields).SaveScumActive = true;
        pSVar2 = this->_CurrentCoreSaveData_k__BackingField;
        if (pSVar2 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
          bVar6 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                            ((pSVar2->fields).PreviousPressureRunSeed);
          if (bVar6) {
            pSVar4 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields._intendedRunSeed;
            if (pSVar4 == (SeededRandom_Seed_o *)0x0) goto code_r0x0001807e6930;
            pSVar7 = (System_String_o *)
                     (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                               (pSVar4,(pSVar4->klass->vtable)._3_ToString.method);
            (pSVar2->fields).PreviousPressureRunSeed = pSVar7;
            func_0x00018044ee10(&(pSVar2->fields).PreviousPressureRunSeed,pSVar7);
          }
          (pSVar2->fields).SaveScumActive = true;
          goto code_r0x0001807e6909;
        }
      }
    }
  }
code_r0x0001807e6930:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e67a0


void SaveSystem_SaveManager__MarkReachedNewSplicingOpportunity
               (SaveSystem_SaveManager_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  
  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge == 0) {
    pSVar1 = this->_LastKnownCoreSavedData_k__BackingField;
    if (pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
      (pSVar1->fields).PreviousPressureRunSeed = (System_String_o *)0x0;
      func_0x00018044ee10(&(pSVar1->fields).PreviousPressureRunSeed,0);
      (pSVar1->fields).SaveScumActive = false;
      pSVar1 = this->_CurrentCoreSaveData_k__BackingField;
      if (pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
        (pSVar1->fields).PreviousPressureRunSeed = (System_String_o *)0x0;
        func_0x00018044ee10(&(pSVar1->fields).PreviousPressureRunSeed,0);
        (pSVar1->fields).SaveScumActive = false;
        SaveSystem_SaveManager__SaveToDisk
                  (__this,this->_LastKnownCoreSavedData_k__BackingField,
                   this->_currentSaveSlot,false);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x7e5f80


void SaveSystem_SaveManager__LockSplicingSeed(SaveSystem_SaveManager_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  SeededRandom_Seed_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_String_o *pSVar5;
  
  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge != 0) {
    return;
  }
  pSVar1 = this->_LastKnownCoreSavedData_k__BackingField;
  if (pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
    bVar4 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                      ((pSVar1->fields).PreviousPressureRunSeed);
    if (bVar4) {
      pSVar2 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields._intendedRunSeed;
      if (pSVar2 == (SeededRandom_Seed_o *)0x0) goto DAT_1807e60c9;
      pSVar5 = (System_String_o *)
               (*(pSVar2->klass->vtable)._3_ToString.methodPtr)
                         (pSVar2,(pSVar2->klass->vtable)._3_ToString.method);
      (pSVar1->fields).PreviousPressureRunSeed = pSVar5;
      func_0x00018044ee10(&(pSVar1->fields).PreviousPressureRunSeed);
    }
    pSVar1 = this->_CurrentCoreSaveData_k__BackingField;
    if (pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
      bVar4 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                        ((pSVar1->fields).PreviousPressureRunSeed);
      if (bVar4) {
        pSVar2 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields._intendedRunSeed;
        if (pSVar2 == (SeededRandom_Seed_o *)0x0) goto DAT_1807e60c9;
        pSVar5 = (System_String_o *)
                 (*(pSVar2->klass->vtable)._3_ToString.methodPtr)
                           (pSVar2,(pSVar2->klass->vtable)._3_ToString.method);
        (pSVar1->fields).PreviousPressureRunSeed = pSVar5;
        func_0x00018044ee10(&(pSVar1->fields).PreviousPressureRunSeed,pSVar5);
      }
      SaveSystem_SaveManager__SaveToDisk
                (__this,this->_LastKnownCoreSavedData_k__BackingField,
                 this->_currentSaveSlot,false);
      return;
    }
  }
DAT_1807e60c9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e4340


void SaveSystem_SaveManager__DoSetHasReachedNewSplicingOpportunity
               (SaveSystem_SaveManager_o *__this,bool hasReachedNewSplicingOpportunity,
               bool markAsStartOfRun,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  
  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge == 0) {
    pSVar1 = this->_LastKnownCoreSavedData_k__BackingField;
    if (pSVar1 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
LAB_1807e4433:
      /*NullRef*/ THROW();
      return;
    }
    if (hasReachedNewSplicingOpportunity) {
      (pSVar1->fields).PreviousPressureRunSeed = (System_String_o *)0x0;
      func_0x00018044ee10(&(pSVar1->fields).PreviousPressureRunSeed,0);
      (pSVar1->fields).SaveScumActive = false;
      pSVar1 = this->_CurrentCoreSaveData_k__BackingField;
      if (pSVar1 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto LAB_1807e4433;
      (pSVar1->fields).PreviousPressureRunSeed = (System_String_o *)0x0;
      func_0x00018044ee10(&(pSVar1->fields).PreviousPressureRunSeed,0);
      (pSVar1->fields).SaveScumActive = false;
    }
    else {
      SaveSystem_CoreSaveDataSnapshot__LockSplicingState(pSVar1,markAsStartOfRun);
      pSVar1 = this->_CurrentCoreSaveData_k__BackingField;
      if (pSVar1 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto LAB_1807e4433;
      SaveSystem_CoreSaveDataSnapshot__LockSplicingState(pSVar1,markAsStartOfRun);
    }
    SaveSystem_SaveManager__SaveToDisk
              (__this,this->_LastKnownCoreSavedData_k__BackingField,
               this->_currentSaveSlot,false);
  }
  return;
}


// RVA 0x7e5b40


void SaveSystem_SaveManager__LoadCurrentSaveDataFile
               (SaveSystem_SaveManager_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *__this_00;
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  Helpers_CoroutineRunner_o *obj;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  System_NullReferenceException_o *__this_02;
  undefined8 uVar4;
  System_ArgumentException_o *__this_03;
  System_String_o *pSVar5;
  MethodInfo *unaff_RDI;
  MethodInfo *in_R8;
  Il2CppObject *in_R9;
  
  __this_00 = this->OnLoadedSaveData;
  if (__this_00 != (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)0x0) {
    ATriggerWhenReadyEvent__ResetIsReady
              ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,(int32_t)in_R8,in_R9,unaff_RDI);
    obj = Helpers_CoroutineRunner__get_Instance();
    __this_01 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                func_0x00018044fd60(
                                   SaveSystem_SaveManager_<DoLoadCurrentSaveDataFile>d__121_TypeInfo
                                   );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              (__this_01,(System_Type_o *)0x0,in_R8);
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


// RVA 0x7e78d0


bool SaveSystem_SaveManager__SaveToDisk
               (SaveSystem_SaveManager_o *__this,SaveSystem_CoreSaveDataSnapshot_o *data,
               int32_t slotId,bool saveBackup,MethodInfo *method)

{
  System_Action_o *pSVar1;
  bool bVar2;
  System_IO_FileInfo_o *primaryFileInfo;
  System_IO_FileInfo_o *backupFileInfo;
  
  primaryFileInfo = SaveSystem_SaveManager__GetSaveDataFilePath(0,slotId,0,1);
  backupFileInfo = SaveSystem_SaveManager__GetSaveDataFilePath(0,slotId,1,1);
  bVar2 = SaveSystem_SaveManager__SaveToDiskWithBackup
                    (__this,(SaveSystem_ASaveDataSnapshot_o *)data,slotId,primaryFileInfo,
                     backupFileInfo,saveBackup);
  if (!bVar2) {
    SaveSystem_SaveManager__ShowFailedToSaveNotification(__this);
    return false;
  }
  pSVar1 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCoreData;
  if (pSVar1 != (System_Action_o *)0x0) {
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
  }
  return bVar2;
}


// RVA 0x7e7790


bool SaveSystem_SaveManager__SaveToDisk
               (SaveSystem_SaveManager_o *__this,
               SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *data,int32_t slotId,bool saveBackup
               ,MethodInfo *method)

{
  System_Action_o *pSVar1;
  bool bVar2;
  System_IO_FileInfo_o *primaryFileInfo;
  System_IO_FileInfo_o *backupFileInfo;
  
  primaryFileInfo = SaveSystem_SaveManager__GetSaveDataFilePath(1,slotId,0,1);
  backupFileInfo = SaveSystem_SaveManager__GetSaveDataFilePath(1,slotId,1,1);
  bVar2 = SaveSystem_SaveManager__SaveToDiskWithBackup
                    (__this,(SaveSystem_ASaveDataSnapshot_o *)data,slotId,primaryFileInfo,
                     backupFileInfo,saveBackup);
  if (!bVar2) {
    SaveSystem_SaveManager__ShowFailedToSaveNotification(__this);
    return false;
  }
  pSVar1 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedContextualDeathTipsData;
  if (pSVar1 != (System_Action_o *)0x0) {
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
  }
  return bVar2;
}


// RVA 0x7e7a00


bool SaveSystem_SaveManager__SaveToDisk
               (SaveSystem_SaveManager_o *__this,SaveSystem_CodexSaveDataSnapshot_o *data,
               int32_t slotId,bool saveBackup,MethodInfo *method)

{
  System_Action_o *pSVar1;
  bool bVar2;
  System_IO_FileInfo_o *primaryFileInfo;
  System_IO_FileInfo_o *backupFileInfo;
  
  primaryFileInfo = SaveSystem_SaveManager__GetSaveDataFilePath(2,slotId,0,1);
  backupFileInfo = SaveSystem_SaveManager__GetSaveDataFilePath(2,slotId,1,1);
  bVar2 = SaveSystem_SaveManager__SaveToDiskWithBackup
                    (__this,(SaveSystem_ASaveDataSnapshot_o *)data,slotId,primaryFileInfo,
                     backupFileInfo,saveBackup);
  if (!bVar2) {
    SaveSystem_SaveManager__ShowFailedToSaveNotification(__this);
    return false;
  }
  pSVar1 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
  if (pSVar1 != (System_Action_o *)0x0) {
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
  }
  return bVar2;
}


// RVA 0x7e7b40


bool SaveSystem_SaveManager__SaveToDisk
               (SaveSystem_SaveManager_o *__this,
               SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *data,int32_t slotId,
               bool saveBackup,MethodInfo *method)

{
  System_Action_o *pSVar1;
  bool bVar2;
  System_IO_FileInfo_o *primaryFileInfo;
  System_IO_FileInfo_o *backupFileInfo;
  
  primaryFileInfo = SaveSystem_SaveManager__GetSaveDataFilePath(3,slotId,0,1);
  backupFileInfo = SaveSystem_SaveManager__GetSaveDataFilePath(3,slotId,1,1);
  bVar2 = SaveSystem_SaveManager__SaveToDiskWithBackup
                    (__this,(SaveSystem_ASaveDataSnapshot_o *)data,slotId,primaryFileInfo,
                     backupFileInfo,saveBackup);
  if (!bVar2) {
    SaveSystem_SaveManager__ShowFailedToSaveNotification(__this);
    return false;
  }
  pSVar1 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedLastRunCreatureCreationsData;
  if (pSVar1 != (System_Action_o *)0x0) {
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
  }
  return bVar2;
}


// RVA 0x7e7650


bool SaveSystem_SaveManager__SaveToDisk
               (SaveSystem_SaveManager_o *__this,
               SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *data,int32_t slotId,
               bool saveBackup,MethodInfo *method)

{
  System_Action_o *pSVar1;
  bool bVar2;
  System_IO_FileInfo_o *primaryFileInfo;
  System_IO_FileInfo_o *backupFileInfo;
  
  primaryFileInfo = SaveSystem_SaveManager__GetSaveDataFilePath(4,slotId,0,1);
  backupFileInfo = SaveSystem_SaveManager__GetSaveDataFilePath(4,slotId,1,1);
  bVar2 = SaveSystem_SaveManager__SaveToDiskWithBackup
                    (__this,(SaveSystem_ASaveDataSnapshot_o *)data,slotId,primaryFileInfo,
                     backupFileInfo,saveBackup);
  if (!bVar2) {
    SaveSystem_SaveManager__ShowFailedToSaveNotification(__this);
    return false;
  }
  pSVar1 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedFavouriteCreaturesCreationsData;
  if (pSVar1 != (System_Action_o *)0x0) {
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
  }
  return bVar2;
}


// RVA 0x7e8630


void SaveSystem_SaveManager__ShowFailedToSaveNotification
               (SaveSystem_SaveManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answerLocKey;
  longlong lVar2;
  
  UnityEngine_Debug__LogError(_Str__SaveManager__Failed_to_save_);
  questionLocKey =
       ODD_Localization_Localization__GetLocKey(0,_Str_POPUP_SAVE_ERROR);
  answerLocKey = ODD_Localization_Localization__GetLocKey(0,_Str_TXT_OK);
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if ((World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar2 + 0xb8) !=
      (World_UI_GenericPopupUI_o *)0x0) {
    World_UI_GenericPopupUI__ShowGenericPopup1Answer
              ((World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar2 + 0xb8),questionLocKey,
               answerLocKey,(System_Action_o *)0x0,false);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e8c00


void SaveSystem_SaveManager__TryShowFailedToLoadNotification
               (SaveSystem_SaveManager_o *__this,SaveSystem_ASaveDataSnapshot_o *saveData,
               int32_t fileType,int32_t loadStatus,MethodInfo *method)

{
  uint uVar1;
  TriggerWhenReadyEvent_o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  Il2CppObject *pIVar4;
  System_String_o *pSVar5;
  System_Action_o *callback;
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  int32_t aiStack_38 [4];
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,fileType);
  if (cRam0000000184bdf0eb == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&SaveSystem_ESaveFileType_TypeInfo);
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    il2cpp_init_metadata(&TamperDetection_TamperChecker_TypeInfo);
    il2cpp_init_metadata(&
                  Method_SaveSystem_SaveManager_<>c__DisplayClass101_0_<TryShowFailedToLoadNotification>b__0__
                 );
    il2cpp_init_metadata(&SaveSystem_SaveManager_<>c__DisplayClass101_0_TypeInfo);
    il2cpp_init_metadata(&Str___0___Detected_tampering_of_file__1_);
    il2cpp_init_metadata(&Str_SaveManager);
    il2cpp_init_metadata(&Str___0___Failed_to_load___1_);
    cRam0000000184bdf0eb = '\x01';
  }
  __this_01 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(SaveSystem_SaveManager_<>c__DisplayClass101_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_01,(System_Type_o *)0x0,method_00);
  if (__this_01 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_01[1].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
    func_0x00018044ee10(__this_01 + 1,__this);
    *(int32_t *)&__this_01[1].monitor = loadStatus;
    if (saveData != (SaveSystem_ASaveDataSnapshot_o *)0x0) {
      if ((saveData->fields).HasDetectedTamperingWithFile != false) {
        uVar1 = TamperDetection_TamperChecker_TypeInfo->static_fields->
                _TamperTypeDetectedInAnySession_k__BackingField;
        TamperDetection_TamperChecker_TypeInfo->static_fields->
        _TamperTypeDetectedInAnySession_k__BackingField = uVar1 | 1;
      }
      if (*(int *)&__this_01[1].monitor != 0) {
        aiStack_38[0] = fileType;
        if (*(int *)&__this_01[1].monitor == 1) {
          uVar1 = TamperDetection_TamperChecker_TypeInfo->static_fields->
                  _TamperTypeDetectedInAnySession_k__BackingField;
          TamperDetection_TamperChecker_TypeInfo->static_fields->
          _TamperTypeDetectedInAnySession_k__BackingField = uVar1 | 1;
          bVar3 = TamperDetection_TamperChecker__get_HasDetectedTamperingInThisSession
                            ();
          if (!bVar3) {
            uVar1 = TamperDetection_TamperChecker_TypeInfo->static_fields->
                    _TamperTypeDetectedDuringThisSession_k__BackingField;
            TamperDetection_TamperChecker_TypeInfo->static_fields->
            _TamperTypeDetectedDuringThisSession_k__BackingField = uVar1 | 1;
          }
          (saveData->fields).HasDetectedTamperingWithFile = true;
          pIVar4 = (Il2CppObject *)func_0x00018044ede0(SaveSystem_ESaveFileType_TypeInfo,aiStack_38)
          ;
          pSVar5 = System_String__Format
                             (_Str___0___Detected_tampering_of_file__1_,_Str_SaveManager,pIVar4);
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
          return;
        }
        pIVar4 = (Il2CppObject *)func_0x00018044ede0(SaveSystem_ESaveFileType_TypeInfo,aiStack_38);
        pSVar5 = System_String__Format
                           (_Str___0___Failed_to_load___1_,_Str_SaveManager,pIVar4,(MethodInfo *)0x0
                           );
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
        if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
        }
        __this_00 = ODD_Localization_Localization_TypeInfo->static_fields->
                    TriggerWhenLocalisationReady;
        callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (__this_00 == (TriggerWhenReadyEvent_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        TriggerWhenReadyEvent__TriggerWhenReady(__this_00,callback);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e4440


void SaveSystem_SaveManager__DoShowFailedToLoadNotification
               (SaveSystem_SaveManager_o *__this,int32_t loadStatus,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answerLocKey;
  longlong lVar2;
  System_String_o *locKey;
  
  locKey = _Str_POPUP_LOAD_SAVEFILE_ERROR_UNABLE_TO_RECOVER;
  if (loadStatus == 2) {
    locKey = _Str_POPUP_LOAD_SAVEFILE_ERROR_LOADED_BACKUP;
  }
  questionLocKey = ODD_Localization_Localization__GetLocKey(0,locKey);
  answerLocKey = ODD_Localization_Localization__GetLocKey(0,_Str_TXT_OK);
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if ((World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar2 + 0xb8) !=
      (World_UI_GenericPopupUI_o *)0x0) {
    World_UI_GenericPopupUI__ShowGenericPopup1Answer
              ((World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar2 + 0xb8),questionLocKey,
               answerLocKey,(System_Action_o *)0x0,false);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e5970


SaveSystem_CoreSaveDataSnapshot_o *
SaveSystem_SaveManager__LoadCoreSaveDataFromSaveSlot
          (SaveSystem_SaveManager_o *__this,int32_t slotId,MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  char cVar3;
  int32_t loadStatus;
  SaveSystem_SaveManager_GetFilePathDelegate_o *GetFilePathMethod;
  code *pcVar4;
  SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o
  *EnsureSaveDataCorrectMethod;
  SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *SaveToDiskMethod;
  undefined8 uVar5;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar6;
  SaveSystem_CoreSaveDataSnapshot_o *pSStackX_20;
  
  if (cRam0000000184bdf0ed == '\0') {
    il2cpp_init_metadata(&
                  SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<CoreSaveDataSnapshot>_TypeInfo
                 );
    il2cpp_init_metadata(&SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_SaveSystem_SaveManager_EnsureSaveDataFileCorrect__);
    il2cpp_init_metadata(&Method_SaveSystem_SaveManager_GetCoreDataFilePath__);
    il2cpp_init_metadata(&Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<CoreSaveDataSnapshot>__);
    il2cpp_init_metadata(&Method_SaveSystem_SaveManager_SaveToDisk__);
    il2cpp_init_metadata(&SaveSystem_SaveManager_SaveToDiskDelegate<CoreSaveDataSnapshot>_TypeInfo);
    cRam0000000184bdf0ed = '\x01';
  }
  pSStackX_20 = (SaveSystem_CoreSaveDataSnapshot_o *)0x0;
  GetFilePathMethod =
       (SaveSystem_SaveManager_GetFilePathDelegate_o *)
       func_0x00018044fd60(SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
  lVar2 = _Method_SaveSystem_SaveManager_GetCoreDataFilePath__;
  (GetFilePathMethod->fields).super.super.method_ptr =
       *(intptr_t *)(_Method_SaveSystem_SaveManager_GetCoreDataFilePath__ + 8);
  (GetFilePathMethod->fields).super.super.method = lVar2;
  (GetFilePathMethod->fields).super.super.m_target = (Il2CppObject *)0x0;
  func_0x00018044ee10(&(GetFilePathMethod->fields).super.super.m_target,0);
  cVar1 = *(char *)(lVar2 + 0x52);
  (GetFilePathMethod->fields).super.super.method_code = (intptr_t)GetFilePathMethod;
  cVar3 = FUN_18044ee40(lVar2);
  if (cVar3 != '\0') {
    if (cVar1 == '\x03') {
      pcVar4 = FUN_180003030;
    }
    else {
      (GetFilePathMethod->fields).super.super.method_code =
           (intptr_t)(GetFilePathMethod->fields).super.super.m_target;
      pcVar4 = (code *)(GetFilePathMethod->fields).super.super.method_ptr;
    }
    (GetFilePathMethod->fields).super.super.invoke_impl = (intptr_t)pcVar4;
    (GetFilePathMethod->fields).super.super.extra_arg = (intptr_t)FUN_18000b640;
    EnsureSaveDataCorrectMethod =
         (SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o *)
         func_0x00018044fd60(
                            SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<CoreSaveDataSnapshot>_TypeInfo
                            );
    SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<object>___ctor();
    SaveToDiskMethod =
         (SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *)
         func_0x00018044fd60(
                            SaveSystem_SaveManager_SaveToDiskDelegate<CoreSaveDataSnapshot>_TypeInfo
                            );
    SaveSystem_SaveManager_SaveToDiskDelegate<object>___ctor();
    loadStatus = SaveSystem_SaveManager__LoadSaveDataFromSaveSlot<object>
                           (__this,slotId,0,GetFilePathMethod,EnsureSaveDataCorrectMethod,
                            SaveToDiskMethod,(Il2CppObject **)&pSStackX_20,
                            _Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<CoreSaveDataSnapshot>__
                           );
    SaveSystem_SaveManager__TryShowFailedToLoadNotification
              (__this,(SaveSystem_ASaveDataSnapshot_o *)pSStackX_20,0,loadStatus);
    return pSStackX_20;
  }
  uVar5 = func_0x00018044f6d0(0,&UNK_18395eba0);
  FUN_18044fd80(uVar5,0);
  pcVar4 = (code *)swi(3);
  pSVar6 = (SaveSystem_CoreSaveDataSnapshot_o *)(*pcVar4)();
  return pSVar6;
}


// RVA 0x7e57a0


SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *
SaveSystem_SaveManager__LoadContextualDeathTipsSaveDataFromSaveSlot
          (SaveSystem_SaveManager_o *__this,int32_t slotId,MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  char cVar3;
  int32_t loadStatus;
  SaveSystem_SaveManager_GetFilePathDelegate_o *GetFilePathMethod;
  code *pcVar4;
  SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o
  *EnsureSaveDataCorrectMethod;
  SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *SaveToDiskMethod;
  undefined8 uVar5;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar6;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSStackX_20;
  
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
  pSStackX_20 = (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0;
  GetFilePathMethod =
       (SaveSystem_SaveManager_GetFilePathDelegate_o *)
       func_0x00018044fd60(SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
  lVar2 = _Method_SaveSystem_SaveManager_GetContextualDeathTipsFilePath__;
  (GetFilePathMethod->fields).super.super.method_ptr =
       *(intptr_t *)(_Method_SaveSystem_SaveManager_GetContextualDeathTipsFilePath__ + 8);
  (GetFilePathMethod->fields).super.super.method = lVar2;
  (GetFilePathMethod->fields).super.super.m_target = (Il2CppObject *)0x0;
  func_0x00018044ee10(&(GetFilePathMethod->fields).super.super.m_target,0);
  cVar1 = *(char *)(lVar2 + 0x52);
  (GetFilePathMethod->fields).super.super.method_code = (intptr_t)GetFilePathMethod;
  cVar3 = FUN_18044ee40(lVar2);
  if (cVar3 != '\0') {
    if (cVar1 == '\x03') {
      pcVar4 = FUN_180003030;
    }
    else {
      (GetFilePathMethod->fields).super.super.method_code =
           (intptr_t)(GetFilePathMethod->fields).super.super.m_target;
      pcVar4 = (code *)(GetFilePathMethod->fields).super.super.method_ptr;
    }
    (GetFilePathMethod->fields).super.super.invoke_impl = (intptr_t)pcVar4;
    (GetFilePathMethod->fields).super.super.extra_arg = (intptr_t)FUN_18000b640;
    EnsureSaveDataCorrectMethod =
         (SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o *)
         func_0x00018044fd60(
                            SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<ContextualDeathTipsSaveDataSnapshot>_TypeInfo
                            );
    SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<object>___ctor();
    SaveToDiskMethod =
         (SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *)
         func_0x00018044fd60(
                            SaveSystem_SaveManager_SaveToDiskDelegate<ContextualDeathTipsSaveDataSnapshot>_TypeInfo
                            );
    SaveSystem_SaveManager_SaveToDiskDelegate<object>___ctor();
    loadStatus = SaveSystem_SaveManager__LoadSaveDataFromSaveSlot<object>
                           (__this,slotId,1,GetFilePathMethod,EnsureSaveDataCorrectMethod,
                            SaveToDiskMethod,(Il2CppObject **)&pSStackX_20,
                            _Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<ContextualDeathTipsSaveDataSnapshot>__
                           );
    SaveSystem_SaveManager__TryShowFailedToLoadNotification
              (__this,(SaveSystem_ASaveDataSnapshot_o *)pSStackX_20,1,loadStatus);
    return pSStackX_20;
  }
  uVar5 = func_0x00018044f6d0(0,&UNK_18395eba0);
  FUN_18044fd80(uVar5,0);
  pcVar4 = (code *)swi(3);
  pSVar6 = (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)(*pcVar4)();
  return pSVar6;
}


// RVA 0x7e55d0


SaveSystem_CodexSaveDataSnapshot_o *
SaveSystem_SaveManager__LoadCodexSaveDataFromSaveSlot
          (SaveSystem_SaveManager_o *__this,int32_t slotId,MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  char cVar3;
  int32_t loadStatus;
  SaveSystem_SaveManager_GetFilePathDelegate_o *GetFilePathMethod;
  code *pcVar4;
  SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o
  *EnsureSaveDataCorrectMethod;
  SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *SaveToDiskMethod;
  undefined8 uVar5;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar6;
  SaveSystem_CodexSaveDataSnapshot_o *pSStackX_20;
  
  if (cRam0000000184bdf0ef == '\0') {
    il2cpp_init_metadata(&
                  SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<CodexSaveDataSnapshot>_TypeInfo
                 );
    il2cpp_init_metadata(&SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_SaveSystem_SaveManager_EnsureSaveDataFileCorrect__);
    il2cpp_init_metadata(&Method_SaveSystem_SaveManager_GetCodexDataFilePath__);
    il2cpp_init_metadata(&Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<CodexSaveDataSnapshot>__);
    il2cpp_init_metadata(&Method_SaveSystem_SaveManager_SaveToDisk__);
    il2cpp_init_metadata(&SaveSystem_SaveManager_SaveToDiskDelegate<CodexSaveDataSnapshot>_TypeInfo);
    cRam0000000184bdf0ef = '\x01';
  }
  pSStackX_20 = (SaveSystem_CodexSaveDataSnapshot_o *)0x0;
  GetFilePathMethod =
       (SaveSystem_SaveManager_GetFilePathDelegate_o *)
       func_0x00018044fd60(SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
  lVar2 = _Method_SaveSystem_SaveManager_GetCodexDataFilePath__;
  (GetFilePathMethod->fields).super.super.method_ptr =
       *(intptr_t *)(_Method_SaveSystem_SaveManager_GetCodexDataFilePath__ + 8);
  (GetFilePathMethod->fields).super.super.method = lVar2;
  (GetFilePathMethod->fields).super.super.m_target = (Il2CppObject *)0x0;
  func_0x00018044ee10(&(GetFilePathMethod->fields).super.super.m_target,0);
  cVar1 = *(char *)(lVar2 + 0x52);
  (GetFilePathMethod->fields).super.super.method_code = (intptr_t)GetFilePathMethod;
  cVar3 = FUN_18044ee40(lVar2);
  if (cVar3 != '\0') {
    if (cVar1 == '\x03') {
      pcVar4 = FUN_180003030;
    }
    else {
      (GetFilePathMethod->fields).super.super.method_code =
           (intptr_t)(GetFilePathMethod->fields).super.super.m_target;
      pcVar4 = (code *)(GetFilePathMethod->fields).super.super.method_ptr;
    }
    (GetFilePathMethod->fields).super.super.invoke_impl = (intptr_t)pcVar4;
    (GetFilePathMethod->fields).super.super.extra_arg = (intptr_t)FUN_18000b640;
    EnsureSaveDataCorrectMethod =
         (SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o *)
         func_0x00018044fd60(
                            SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<CodexSaveDataSnapshot>_TypeInfo
                            );
    SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<object>___ctor();
    SaveToDiskMethod =
         (SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *)
         func_0x00018044fd60(
                            SaveSystem_SaveManager_SaveToDiskDelegate<CodexSaveDataSnapshot>_TypeInfo
                            );
    SaveSystem_SaveManager_SaveToDiskDelegate<object>___ctor();
    loadStatus = SaveSystem_SaveManager__LoadSaveDataFromSaveSlot<object>
                           (__this,slotId,2,GetFilePathMethod,EnsureSaveDataCorrectMethod,
                            SaveToDiskMethod,(Il2CppObject **)&pSStackX_20,
                            _Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<CodexSaveDataSnapshot>__
                           );
    SaveSystem_SaveManager__TryShowFailedToLoadNotification
              (__this,(SaveSystem_ASaveDataSnapshot_o *)pSStackX_20,2,loadStatus);
    return pSStackX_20;
  }
  uVar5 = func_0x00018044f6d0(0,&UNK_18395eba0);
  FUN_18044fd80(uVar5,0);
  pcVar4 = (code *)swi(3);
  pSVar6 = (SaveSystem_CodexSaveDataSnapshot_o *)(*pcVar4)();
  return pSVar6;
}


// RVA 0x7e5db0


SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *
SaveSystem_SaveManager__LoadLastRunsCreatureCreationsSaveDataFromSaveSlot
          (SaveSystem_SaveManager_o *__this,int32_t slotId,MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  char cVar3;
  int32_t loadStatus;
  SaveSystem_SaveManager_GetFilePathDelegate_o *GetFilePathMethod;
  code *pcVar4;
  SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o
  *EnsureSaveDataCorrectMethod;
  SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *SaveToDiskMethod;
  undefined8 uVar5;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar6;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSStackX_8;
  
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
  pSStackX_8 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0;
  GetFilePathMethod =
       (SaveSystem_SaveManager_GetFilePathDelegate_o *)
       func_0x00018044fd60(SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
  lVar2 = _Method_SaveSystem_SaveManager_GetLastRunsCreatureCreationsDataFilePath__;
  (GetFilePathMethod->fields).super.super.method_ptr =
       *(intptr_t *)(_Method_SaveSystem_SaveManager_GetLastRunsCreatureCreationsDataFilePath__ + 8);
  (GetFilePathMethod->fields).super.super.method = lVar2;
  (GetFilePathMethod->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(GetFilePathMethod->fields).super.super.m_target,__this);
  cVar1 = *(char *)(lVar2 + 0x52);
  (GetFilePathMethod->fields).super.super.method_code = (intptr_t)GetFilePathMethod;
  cVar3 = FUN_18044ee40(lVar2);
  if (cVar3 == '\0') {
    if (__this == (SaveSystem_SaveManager_o *)0x0) {
      uVar5 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar5,0);
      pcVar4 = (code *)swi(3);
      pSVar6 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)(*pcVar4)();
      return pSVar6;
    }
  }
  else if (cVar1 == '\x03') {
    pcVar4 = FUN_180003030;
    goto code_r0x0001807e5e9f;
  }
  (GetFilePathMethod->fields).super.super.method_code =
       (intptr_t)(GetFilePathMethod->fields).super.super.m_target;
  pcVar4 = (code *)(GetFilePathMethod->fields).super.super.method_ptr;
code_r0x0001807e5e9f:
  (GetFilePathMethod->fields).super.super.invoke_impl = (intptr_t)pcVar4;
  (GetFilePathMethod->fields).super.super.extra_arg = (intptr_t)FUN_18000b640;
  EnsureSaveDataCorrectMethod =
       (SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o *)
       func_0x00018044fd60(
                          SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<LastRuns_CreatureCreationsSaveDataSnapshot>_TypeInfo
                          );
  SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<object>___ctor();
  SaveToDiskMethod =
       (SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *)
       func_0x00018044fd60(
                          SaveSystem_SaveManager_SaveToDiskDelegate<LastRuns_CreatureCreationsSaveDataSnapshot>_TypeInfo
                          );
  SaveSystem_SaveManager_SaveToDiskDelegate<object>___ctor();
  loadStatus = SaveSystem_SaveManager__LoadSaveDataFromSaveSlot<object>
                         (__this,slotId,3,GetFilePathMethod,EnsureSaveDataCorrectMethod,
                          SaveToDiskMethod,(Il2CppObject **)&pSStackX_8,
                          _Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<LastRuns_CreatureCreationsSaveDataSnapshot>__
                         );
  SaveSystem_SaveManager__TryShowFailedToLoadNotification
            (__this,(SaveSystem_ASaveDataSnapshot_o *)pSStackX_8,3,loadStatus);
  return pSStackX_8;
}


// RVA 0x7e5be0


SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *
SaveSystem_SaveManager__LoadFavouritesCreatureCreationsSaveDataFromSaveSlot
          (SaveSystem_SaveManager_o *__this,int32_t slotId,MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  char cVar3;
  int32_t loadStatus;
  SaveSystem_SaveManager_GetFilePathDelegate_o *GetFilePathMethod;
  code *pcVar4;
  SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o
  *EnsureSaveDataCorrectMethod;
  SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *SaveToDiskMethod;
  undefined8 uVar5;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar6;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSStackX_8;
  
  if (cRam0000000184bdf0f1 == '\0') {
    il2cpp_init_metadata(&
                  SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<Favourites_CreatureCreationsSaveDataSnapshot>_TypeInfo
                 );
    il2cpp_init_metadata(&SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_SaveSystem_SaveManager_EnsureSaveDataFileCorrect__);
    il2cpp_init_metadata(&Method_SaveSystem_SaveManager_GetFavouritesCreatureCreationsDataFilePath__);
    il2cpp_init_metadata(&
                  Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<Favourites_CreatureCreationsSaveDataSnapshot>__
                 );
    il2cpp_init_metadata(&Method_SaveSystem_SaveManager_SaveToDisk__);
    il2cpp_init_metadata(&
                  SaveSystem_SaveManager_SaveToDiskDelegate<Favourites_CreatureCreationsSaveDataSnapshot>_TypeInfo
                 );
    cRam0000000184bdf0f1 = '\x01';
  }
  pSStackX_8 = (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0;
  GetFilePathMethod =
       (SaveSystem_SaveManager_GetFilePathDelegate_o *)
       func_0x00018044fd60(SaveSystem_SaveManager_GetFilePathDelegate_TypeInfo);
  lVar2 = _Method_SaveSystem_SaveManager_GetFavouritesCreatureCreationsDataFilePath__;
  (GetFilePathMethod->fields).super.super.method_ptr =
       *(intptr_t *)
        (_Method_SaveSystem_SaveManager_GetFavouritesCreatureCreationsDataFilePath__ + 8);
  (GetFilePathMethod->fields).super.super.method = lVar2;
  (GetFilePathMethod->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(GetFilePathMethod->fields).super.super.m_target,__this);
  cVar1 = *(char *)(lVar2 + 0x52);
  (GetFilePathMethod->fields).super.super.method_code = (intptr_t)GetFilePathMethod;
  cVar3 = FUN_18044ee40(lVar2);
  if (cVar3 == '\0') {
    if (__this == (SaveSystem_SaveManager_o *)0x0) {
      uVar5 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar5,0);
      pcVar4 = (code *)swi(3);
      pSVar6 = (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)(*pcVar4)();
      return pSVar6;
    }
  }
  else if (cVar1 == '\x03') {
    pcVar4 = FUN_180003030;
    goto code_r0x0001807e5ccf;
  }
  (GetFilePathMethod->fields).super.super.method_code =
       (intptr_t)(GetFilePathMethod->fields).super.super.m_target;
  pcVar4 = (code *)(GetFilePathMethod->fields).super.super.method_ptr;
code_r0x0001807e5ccf:
  (GetFilePathMethod->fields).super.super.invoke_impl = (intptr_t)pcVar4;
  (GetFilePathMethod->fields).super.super.extra_arg = (intptr_t)FUN_18000b640;
  EnsureSaveDataCorrectMethod =
       (SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate_TSaveDataSnapshot__o *)
       func_0x00018044fd60(
                          SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<Favourites_CreatureCreationsSaveDataSnapshot>_TypeInfo
                          );
  SaveSystem_SaveManager_EnsureSaveDataCorrectDelegate<object>___ctor();
  SaveToDiskMethod =
       (SaveSystem_SaveManager_SaveToDiskDelegate_TSaveDataSnapshot__o *)
       func_0x00018044fd60(
                          SaveSystem_SaveManager_SaveToDiskDelegate<Favourites_CreatureCreationsSaveDataSnapshot>_TypeInfo
                          );
  SaveSystem_SaveManager_SaveToDiskDelegate<object>___ctor();
  loadStatus = SaveSystem_SaveManager__LoadSaveDataFromSaveSlot<object>
                         (__this,slotId,4,GetFilePathMethod,EnsureSaveDataCorrectMethod,
                          SaveToDiskMethod,(Il2CppObject **)&pSStackX_8,
                          _Method_SaveSystem_SaveManager_LoadSaveDataFromSaveSlot<Favourites_CreatureCreationsSaveDataSnapshot>__
                         );
  SaveSystem_SaveManager__TryShowFailedToLoadNotification
            (__this,(SaveSystem_ASaveDataSnapshot_o *)pSStackX_8,4,loadStatus);
  return pSStackX_8;
}


// RVA 0x7e4b20


System_IO_FileInfo_o *
SaveSystem_SaveManager__GetCoreDataFilePath
          (int32_t slotId,int32_t saveType,System_Nullable_int__o versionOverride,MethodInfo *method
          )

{
  System_IO_FileInfo_o *pSVar1;
  int32_t iStackX_1c;
  
  iStackX_1c = versionOverride.fields.value;
  if (versionOverride.fields.hasValue == false) {
    iStackX_1c = 1;
  }
  pSVar1 = SaveSystem_SaveManager__GetSaveDataFilePath
                     (0,slotId,saveType,iStackX_1c);
  return pSVar1;
}


// RVA 0x7e4aa0


System_IO_FileInfo_o *
SaveSystem_SaveManager__GetContextualDeathTipsFilePath
          (int32_t slotId,int32_t saveType,System_Nullable_int__o versionOverride,MethodInfo *method
          )

{
  System_IO_FileInfo_o *pSVar1;
  int32_t iStackX_1c;
  
  iStackX_1c = versionOverride.fields.value;
  if (versionOverride.fields.hasValue == false) {
    iStackX_1c = 1;
  }
  pSVar1 = SaveSystem_SaveManager__GetSaveDataFilePath
                     (1,slotId,saveType,iStackX_1c);
  return pSVar1;
}


// RVA 0x7e4a20


System_IO_FileInfo_o *
SaveSystem_SaveManager__GetCodexDataFilePath
          (int32_t slotId,int32_t saveType,System_Nullable_int__o versionOverride,MethodInfo *method
          )

{
  System_IO_FileInfo_o *pSVar1;
  int32_t iStackX_1c;
  
  iStackX_1c = versionOverride.fields.value;
  if (versionOverride.fields.hasValue == false) {
    iStackX_1c = 1;
  }
  pSVar1 = SaveSystem_SaveManager__GetSaveDataFilePath
                     (2,slotId,saveType,iStackX_1c);
  return pSVar1;
}


// RVA 0x7e4c20


System_IO_FileInfo_o *
SaveSystem_SaveManager__GetLastRunsCreatureCreationsDataFilePath
          (SaveSystem_SaveManager_o *__this,int32_t slotId,int32_t saveType,
          System_Nullable_int__o versionOverride,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  System_IO_DirectoryInfo_o *pSVar4;
  System_Object_array *args;
  Il2CppObject *pIVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  System_IO_FileInfo_o *pSVar8;
  undefined8 uVar9;
  System_Enum_o SStack_68;
  undefined4 uStack_58;
  System_Enum_o SStack_50;
  undefined *puStack_40;
  
  if (cRam0000000184bdf0f5 == '\0') {
    puStack_40 = &UNK_1807e4c51;
    il2cpp_init_metadata(&Method_System_Nullable<int>_GetValueOrDefault__);
    puStack_40 = &UNK_1807e4c5d;
    il2cpp_init_metadata(&Method_System_Nullable<int>_get_HasValue__);
    cRam0000000184bdf0f5 = '\x01';
  }
  SStack_68.klass = (System_Enum_c *)SaveSystem_ESaveFileType_TypeInfo;
  SStack_68.monitor = (void *)0xffffffffffffffff;
  uStack_58 = 3;
  pSVar3 = System_Enum__ToString(&SStack_68);
  pIVar2 = _Str_save;
  pSVar4 = SaveSystem_SaveManager__GetSaveFolderPath(saveType);
  args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,5);
  if ((pSVar4 != (System_IO_DirectoryInfo_o *)0x0) &&
     (pIVar5 = (Il2CppObject *)
               (*(pSVar4->klass->vtable)._8_get_FullName.methodPtr)
                         (pSVar4,(pSVar4->klass->vtable)._8_get_FullName.method),
     args != (System_Object_array *)0x0)) {
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (lVar6 = func_0x00018044ee30(pIVar5,(((args->obj).klass)->_1).element_class), lVar6 == 0)) {
      uVar9 = func_0x00018044f6f0();
      FUN_18044fd80(uVar9,0);
      pcVar1 = (code *)swi(3);
      pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
      return pSVar8;
    }
    if ((int)args->max_length != 0) {
      args->m_Items[0] = pIVar5;
      func_0x00018044ee10(args->m_Items);
      SStack_50.klass = (System_Enum_c *)SaveSystem_SaveManager_ESaveSlotId_TypeInfo;
      SStack_50.monitor = (void *)0xffffffffffffffff;
      puStack_40 = (undefined *)CONCAT44(puStack_40._4_4_,slotId);
      pSVar7 = System_Enum__ToString(&SStack_50);
      if ((pSVar7 != (System_String_o *)0x0) &&
         (lVar6 = func_0x00018044ee30(pSVar7,(((args->obj).klass)->_1).element_class), lVar6 == 0))
      {
        uVar9 = func_0x00018044f6f0();
        FUN_18044fd80(uVar9,0);
        pcVar1 = (code *)swi(3);
        pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
        return pSVar8;
      }
      if (1 < (uint)args->max_length) {
        args->m_Items[1] = (Il2CppObject *)pSVar7;
        func_0x00018044ee10(args->m_Items + 1,pSVar7);
        if ((pSVar3 != (System_String_o *)0x0) &&
           (lVar6 = func_0x00018044ee30(pSVar3,(((args->obj).klass)->_1).element_class), lVar6 == 0)
           ) {
          uVar9 = func_0x00018044f6f0();
          FUN_18044fd80(uVar9,0);
          pcVar1 = (code *)swi(3);
          pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
          return pSVar8;
        }
        if (2 < (uint)args->max_length) {
          args->m_Items[2] = (Il2CppObject *)pSVar3;
          func_0x00018044ee10(args->m_Items + 2,pSVar3);
          pIVar5 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&stack0x00000008);
          if ((pIVar5 != (Il2CppObject *)0x0) &&
             (lVar6 = func_0x00018044ee30(pIVar5,(((args->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar9 = func_0x00018044f6f0();
            FUN_18044fd80(uVar9,0);
            pcVar1 = (code *)swi(3);
            pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
            return pSVar8;
          }
          if (3 < (uint)args->max_length) {
            args->m_Items[3] = pIVar5;
            func_0x00018044ee10(args->m_Items + 3,pIVar5);
            if ((pIVar2 != (Il2CppObject *)0x0) &&
               (lVar6 = func_0x00018044ee30(pIVar2,(((args->obj).klass)->_1).element_class),
               lVar6 == 0)) {
              uVar9 = func_0x00018044f6f0();
              FUN_18044fd80(uVar9,0);
              pcVar1 = (code *)swi(3);
              pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
              return pSVar8;
            }
            if (4 < (uint)args->max_length) {
              args->m_Items[4] = pIVar2;
              func_0x00018044ee10(args->m_Items + 4,pIVar2);
              pSVar3 = System_String__Format(_Str__0___1___2__v_3___4_,args);
              pSVar8 = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
              System_IO_FileInfo___ctor(pSVar8,pSVar3);
              return pSVar8;
            }
          }
        }
      }
    }
    FUN_18044fdb0();
    pcVar1 = (code *)swi(3);
    pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
    return pSVar8;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
  return pSVar8;
}


// RVA 0x7e4ba0


System_IO_FileInfo_o *
SaveSystem_SaveManager__GetFavouritesCreatureCreationsDataFilePath
          (SaveSystem_SaveManager_o *__this,int32_t slotId,int32_t saveType,
          System_Nullable_int__o versionOverride,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  System_IO_DirectoryInfo_o *pSVar4;
  System_Object_array *args;
  Il2CppObject *pIVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  System_IO_FileInfo_o *pSVar8;
  undefined8 uVar9;
  System_Enum_o SStack_68;
  undefined4 uStack_58;
  System_Enum_o SStack_50;
  undefined *puStack_40;
  
  if (cRam0000000184bdf0f6 == '\0') {
    puStack_40 = &UNK_1807e4bd1;
    il2cpp_init_metadata(&Method_System_Nullable<int>_GetValueOrDefault__);
    puStack_40 = &UNK_1807e4bdd;
    il2cpp_init_metadata(&Method_System_Nullable<int>_get_HasValue__);
    cRam0000000184bdf0f6 = '\x01';
  }
  SStack_68.klass = (System_Enum_c *)SaveSystem_ESaveFileType_TypeInfo;
  SStack_68.monitor = (void *)0xffffffffffffffff;
  uStack_58 = 4;
  pSVar3 = System_Enum__ToString(&SStack_68);
  pIVar2 = _Str_save;
  pSVar4 = SaveSystem_SaveManager__GetSaveFolderPath(saveType);
  args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,5);
  if ((pSVar4 != (System_IO_DirectoryInfo_o *)0x0) &&
     (pIVar5 = (Il2CppObject *)
               (*(pSVar4->klass->vtable)._8_get_FullName.methodPtr)
                         (pSVar4,(pSVar4->klass->vtable)._8_get_FullName.method),
     args != (System_Object_array *)0x0)) {
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (lVar6 = func_0x00018044ee30(pIVar5,(((args->obj).klass)->_1).element_class), lVar6 == 0)) {
      uVar9 = func_0x00018044f6f0();
      FUN_18044fd80(uVar9,0);
      pcVar1 = (code *)swi(3);
      pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
      return pSVar8;
    }
    if ((int)args->max_length != 0) {
      args->m_Items[0] = pIVar5;
      func_0x00018044ee10(args->m_Items);
      SStack_50.klass = (System_Enum_c *)SaveSystem_SaveManager_ESaveSlotId_TypeInfo;
      SStack_50.monitor = (void *)0xffffffffffffffff;
      puStack_40 = (undefined *)CONCAT44(puStack_40._4_4_,slotId);
      pSVar7 = System_Enum__ToString(&SStack_50);
      if ((pSVar7 != (System_String_o *)0x0) &&
         (lVar6 = func_0x00018044ee30(pSVar7,(((args->obj).klass)->_1).element_class), lVar6 == 0))
      {
        uVar9 = func_0x00018044f6f0();
        FUN_18044fd80(uVar9,0);
        pcVar1 = (code *)swi(3);
        pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
        return pSVar8;
      }
      if (1 < (uint)args->max_length) {
        args->m_Items[1] = (Il2CppObject *)pSVar7;
        func_0x00018044ee10(args->m_Items + 1,pSVar7);
        if ((pSVar3 != (System_String_o *)0x0) &&
           (lVar6 = func_0x00018044ee30(pSVar3,(((args->obj).klass)->_1).element_class), lVar6 == 0)
           ) {
          uVar9 = func_0x00018044f6f0();
          FUN_18044fd80(uVar9,0);
          pcVar1 = (code *)swi(3);
          pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
          return pSVar8;
        }
        if (2 < (uint)args->max_length) {
          args->m_Items[2] = (Il2CppObject *)pSVar3;
          func_0x00018044ee10(args->m_Items + 2,pSVar3);
          pIVar5 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&stack0x00000008);
          if ((pIVar5 != (Il2CppObject *)0x0) &&
             (lVar6 = func_0x00018044ee30(pIVar5,(((args->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar9 = func_0x00018044f6f0();
            FUN_18044fd80(uVar9,0);
            pcVar1 = (code *)swi(3);
            pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
            return pSVar8;
          }
          if (3 < (uint)args->max_length) {
            args->m_Items[3] = pIVar5;
            func_0x00018044ee10(args->m_Items + 3,pIVar5);
            if ((pIVar2 != (Il2CppObject *)0x0) &&
               (lVar6 = func_0x00018044ee30(pIVar2,(((args->obj).klass)->_1).element_class),
               lVar6 == 0)) {
              uVar9 = func_0x00018044f6f0();
              FUN_18044fd80(uVar9,0);
              pcVar1 = (code *)swi(3);
              pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
              return pSVar8;
            }
            if (4 < (uint)args->max_length) {
              args->m_Items[4] = pIVar2;
              func_0x00018044ee10(args->m_Items + 4,pIVar2);
              pSVar3 = System_String__Format(_Str__0___1___2__v_3___4_,args);
              pSVar8 = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
              System_IO_FileInfo___ctor(pSVar8,pSVar3);
              return pSVar8;
            }
          }
        }
      }
    }
    FUN_18044fdb0();
    pcVar1 = (code *)swi(3);
    pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
    return pSVar8;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
  return pSVar8;
}


// RVA 0x7e5440


System_String_o * SaveSystem_SaveManager__GetSaveTypeSubFolder(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  System_String_o *apSStackX_10 [3];
  Helpers_CommandLineArguments_CommandLineArgumentData_o HStack_18;
  
  pSVar4 = _Str_real;
  apSStackX_10[0] = (System_String_o *)0x0;
  HStack_18.fields.Flag = (System_String_o *)0x0;
  HStack_18.fields.ArgumentsData = (System_String_array *)0x0;
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  bVar2 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__TryGetFlagData
                    (_Str__CustomSaveSubFolderPath,&HStack_18,false);
  if (bVar2) {
    if (HStack_18.fields.ArgumentsData == (System_String_array *)0x0) goto code_r0x0001807e55c8;
    if ((HStack_18.fields.ArgumentsData)->max_length != 0) {
      if ((int)(HStack_18.fields.ArgumentsData)->max_length == 0) {
code_r0x0001807e55c2:
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        pSVar4 = (System_String_o *)(*pcVar1)();
        return pSVar4;
      }
      bVar2 = System_String__IsNullOrEmpty
                        ((HStack_18.fields.ArgumentsData)->m_Items[0]);
      if (!bVar2) {
        if (HStack_18.fields.ArgumentsData != (System_String_array *)0x0) {
          if ((int)(HStack_18.fields.ArgumentsData)->max_length == 0) goto code_r0x0001807e55c2;
          if ((HStack_18.fields.ArgumentsData)->m_Items[0] != (System_String_o *)0x0) {
            pSVar3 = System_String__Trim((HStack_18.fields.ArgumentsData)->m_Items[0]);
            if (pSVar3 != (System_String_o *)0x0) {
              if (0 < (pSVar3->fields)._stringLength) {
                apSStackX_10[0] = pSVar3;
                func_0x00018044ee10(apSStackX_10,pSVar3);
                pSVar3 = apSStackX_10[0];
                pSVar4 = System_IO_Path__Combine(pSVar4,pSVar3);
                return pSVar4;
              }
              goto DAT_1807e5599;
            }
          }
        }
code_r0x0001807e55c8:
        FUN_18044fdc0();
        pcVar1 = (code *)swi(3);
        pSVar4 = (System_String_o *)(*pcVar1)();
        return pSVar4;
      }
    }
  }
DAT_1807e5599:
  apSStackX_10[0] = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(apSStackX_10);
  return pSVar4;
}


// RVA 0x7e8af0


bool SaveSystem_SaveManager__TryGetCustomSaveFolderSubPath
               (System_String_o **subpath,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_String_o *pSVar4;
  Helpers_CommandLineArguments_CommandLineArgumentData_o HStack_18;
  
  HStack_18.fields.Flag = (System_String_o *)0x0;
  HStack_18.fields.ArgumentsData = (System_String_array *)0x0;
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  bVar2 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__TryGetFlagData
                    (_Str__CustomSaveSubFolderPath,&HStack_18,false);
  if (bVar2) {
    if (HStack_18.fields.ArgumentsData == (System_String_array *)0x0) goto code_r0x0001807e8bee;
    if ((HStack_18.fields.ArgumentsData)->max_length != 0) {
      if ((int)(HStack_18.fields.ArgumentsData)->max_length == 0) {
code_r0x0001807e8be8:
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar3;
      }
      bVar2 = System_String__IsNullOrEmpty
                        ((HStack_18.fields.ArgumentsData)->m_Items[0]);
      if (!bVar2) {
        if (HStack_18.fields.ArgumentsData != (System_String_array *)0x0) {
          if ((int)(HStack_18.fields.ArgumentsData)->max_length == 0) goto code_r0x0001807e8be8;
          if ((HStack_18.fields.ArgumentsData)->m_Items[0] != (System_String_o *)0x0) {
            pSVar4 = System_String__Trim((HStack_18.fields.ArgumentsData)->m_Items[0]);
            if (pSVar4 != (System_String_o *)0x0) {
              if (0 < (pSVar4->fields)._stringLength) {
                *subpath = pSVar4;
                func_0x00018044ee10(subpath,pSVar4);
                return true;
              }
              goto code_r0x0001807e8bc4;
            }
          }
        }
code_r0x0001807e8bee:
        /*NullRef*/ THROW();
        return (bool)uVar3;
      }
    }
  }
code_r0x0001807e8bc4:
  *subpath = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(subpath);
  return false;
}


// RVA 0x7e4fa0


System_String_o * SaveSystem_SaveManager__GetSaveFileEndingType(MethodInfo *method)

{
  return _Str_save;
}


// RVA 0x7e4590


bool SaveSystem_SaveManager__EnsureSaveDataFileCorrect
               (SaveSystem_SaveManager_o *__this,SaveSystem_CoreSaveDataSnapshot_o **coreSaveData,
               MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  Il2CppObject *arg1;
  System_String_o *message;
  undefined1 auStackX_10 [8];
  System_Nullable_bool__Fields aSStackX_20 [4];
  
  bVar4 = false;
  if ((*coreSaveData != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
     (((*coreSaveData)->fields).CanCollectTelemetry.fields.hasValue == false)) {
    bVar3 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
    if (bVar3) {
      bVar3 = UnityEngine_Application__get_isPlaying();
      if (bVar3) {
        bVar4 = BetterPrefs__GetBool
                          (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
        auStackX_10[0] = bVar4;
        arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_10);
        message = System_String__Format
                            (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                             _Str_SaveManager,arg1);
        UnityEngine_Debug__LogWarning((Il2CppObject *)message);
        pSVar1 = *coreSaveData;
        aSStackX_20[0].hasValue = false;
        aSStackX_20[0].value = false;
        System_Nullable<bool>___ctor
                  ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar4,
                   _Method_System_Nullable<bool>__ctor__);
        if (pSVar1 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
          /*NullRef*/ THROW();
          return (bool)uVar5;
        }
        bVar4 = true;
        (pSVar1->fields).CanCollectTelemetry.fields = aSStackX_20[0];
      }
    }
  }
  return bVar4;
}


// RVA 0x7e4750


bool SaveSystem_SaveManager__EnsureSaveDataFileCorrect
               (SaveSystem_SaveManager_o *__this,
               SaveSystem_ContextualDeathTipsSaveDataSnapshot_o **ctdSaveData,MethodInfo *method)

{
  int32_t index;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  code *pcVar1;
  undefined1 uVar2;
  Il2CppObject *pIVar3;
  bool bVar4;
  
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
  if ((*ctdSaveData != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
     (__this_00 = (System_Collections_Generic_List_UsageHint__o *)
                  ((*ctdSaveData)->fields).ContextualDeathTips,
     __this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
    index = (__this_00->fields)._size;
    bVar4 = false;
    while( true ) {
      index = index + -1;
      if (index < 0) {
        return bVar4;
      }
      pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,index,
                          _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                         );
      if (pIVar3 == (Il2CppObject *)0x0) break;
      if (*(int *)&pIVar3[1].klass == 0) {
        System_Collections_Generic_List<CustomModifiers>__RemoveAt
                  (__this_00,index,
                   _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                  );
        bVar4 = true;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x7e42d0


System_Collections_IEnumerator_o *
SaveSystem_SaveManager__DoLoadCurrentSaveDataFile
          (SaveSystem_SaveManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(SaveSystem_SaveManager_<DoLoadCurrentSaveDataFile>d__121_TypeInfo)
  ;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x7e60d0


bool SaveSystem_SaveManager__MakeBackup
               (SaveSystem_SaveManager_o *__this,int32_t saveFileType,int32_t slotId,
               System_IO_FileInfo_o *primaryFileInfo,System_IO_FileInfo_o *backupFileInfo,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_IO_DirectoryInfo_o *directory;
  System_IO_DirectoryInfo_o *directory_00;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  System_String_o *destFileName;
  System_Object_array *pSVar6;
  longlong lVar7;
  undefined8 uVar8;
  int32_t aiStackX_20 [2];
  System_Enum_o SStack_38;
  int32_t iStack_28;
  
  if (primaryFileInfo == (System_IO_FileInfo_o *)0x0) goto code_r0x0001807e6794;
  directory = System_IO_FileInfo__get_Directory(primaryFileInfo);
  IOHelpers__CreateIfNotExist(directory);
  if (backupFileInfo != (System_IO_FileInfo_o *)0x0) {
    directory_00 = System_IO_FileInfo__get_Directory(backupFileInfo);
    IOHelpers__CreateIfNotExist(directory_00);
    IOHelpers__ClearReadOnly(directory);
    pSVar4 = (System_String_o *)
             (*(primaryFileInfo->klass->vtable)._8_get_FullName.methodPtr)(primaryFileInfo);
    bVar2 = System_IO_File__Exists(pSVar4);
    if (!bVar2) {
      return true;
    }
    pSVar4 = (System_String_o *)
             (*(backupFileInfo->klass->vtable)._8_get_FullName.methodPtr)(backupFileInfo);
    bVar2 = System_IO_File__Exists(pSVar4);
    if ((bVar2) && (bVar2 = IOHelpers__ClearReadOnly(backupFileInfo), bVar2)) {
      aiStackX_20[0] = saveFileType;
      pIVar5 = (Il2CppObject *)func_0x00018044ede0(SaveSystem_ESaveFileType_TypeInfo,aiStackX_20);
      pSVar4 = System_String__Format
                         (_Str___0___Had_to_remove_ReadOnly_flag_from__1__Backup_SaveFile_p,
                          _Str_SaveManager,pIVar5);
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4);
    }
    pSVar4 = (System_String_o *)
             (*(primaryFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                       (primaryFileInfo,(primaryFileInfo->klass->vtable)._8_get_FullName.method);
    destFileName = (System_String_o *)
                   (*(backupFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                             (backupFileInfo,(backupFileInfo->klass->vtable)._8_get_FullName.method)
    ;
    System_IO_File__Copy(pSVar4,destFileName,true);
    pSVar4 = (System_String_o *)
             (*(backupFileInfo->klass->vtable)._8_get_FullName.methodPtr)(backupFileInfo);
    bVar2 = System_IO_File__Exists(pSVar4);
    if (bVar2) {
      pSVar6 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,5);
      if (pSVar6 != (System_Object_array *)0x0) {
        if ((_Str_SaveManager != (Il2CppObject *)0x0) &&
           (lVar7 = func_0x00018044ee30(_Str_SaveManager,(((pSVar6->obj).klass)->_1).element_class),
           lVar7 == 0)) goto code_r0x0001807e6726;
        pIVar5 = _Str_SaveManager;
        if ((int)pSVar6->max_length == 0) goto code_r0x0001807e6735;
        pSVar6->m_Items[0] = _Str_SaveManager;
        func_0x00018044ee10(pSVar6->m_Items,pIVar5);
        aiStackX_20[0] = saveFileType;
        pIVar5 = (Il2CppObject *)func_0x00018044ede0(SaveSystem_ESaveFileType_TypeInfo,aiStackX_20);
        if ((pIVar5 != (Il2CppObject *)0x0) &&
           (lVar7 = func_0x00018044ee30(pIVar5,(((pSVar6->obj).klass)->_1).element_class),
           lVar7 == 0)) goto code_r0x0001807e673a;
        if ((uint)pSVar6->max_length < 2) goto code_r0x0001807e6749;
        pSVar6->m_Items[1] = pIVar5;
        func_0x00018044ee10(pSVar6->m_Items + 1,pIVar5);
        pIVar5 = (Il2CppObject *)
                 (*(primaryFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                           (primaryFileInfo,(primaryFileInfo->klass->vtable)._8_get_FullName.method)
        ;
        if ((pIVar5 != (Il2CppObject *)0x0) &&
           (lVar7 = func_0x00018044ee30(pIVar5,(((pSVar6->obj).klass)->_1).element_class),
           lVar7 == 0)) goto code_r0x0001807e674e;
        if ((uint)pSVar6->max_length < 3) goto code_r0x0001807e675d;
        pSVar6->m_Items[2] = pIVar5;
        func_0x00018044ee10(pSVar6->m_Items + 2);
        SStack_38.klass = (System_Enum_c *)SaveSystem_SaveManager_ESaveSlotId_TypeInfo;
        SStack_38.monitor = (void *)0xffffffffffffffff;
        iStack_28 = slotId;
        pSVar4 = System_Enum__ToString(&SStack_38);
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar7 = func_0x00018044ee30(pSVar4,(((pSVar6->obj).klass)->_1).element_class),
           lVar7 == 0)) goto code_r0x0001807e6762;
        if ((uint)pSVar6->max_length < 4) goto code_r0x0001807e6771;
        pSVar6->m_Items[3] = (Il2CppObject *)pSVar4;
        func_0x00018044ee10(pSVar6->m_Items + 3,pSVar4);
        pIVar5 = (Il2CppObject *)
                 (*(backupFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                           (backupFileInfo,(backupFileInfo->klass->vtable)._8_get_FullName.method);
        if ((pIVar5 != (Il2CppObject *)0x0) &&
           (lVar7 = func_0x00018044ee30(pIVar5,(((pSVar6->obj).klass)->_1).element_class),
           lVar7 == 0)) goto code_r0x0001807e6776;
        if (4 < (uint)pSVar6->max_length) {
          pSVar6->m_Items[4] = pIVar5;
          func_0x00018044ee10(pSVar6->m_Items + 4,pIVar5);
          pSVar4 = System_String__Format
                             (_Str___0___Backed_up__1___2__to_Slot__3__at_path___4_,pSVar6);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
          return true;
        }
        goto code_r0x0001807e6785;
      }
    }
    else {
      pSVar6 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,5);
      if (pSVar6 != (System_Object_array *)0x0) {
        if ((_Str_SaveManager == (Il2CppObject *)0x0) ||
           (lVar7 = func_0x00018044ee30(_Str_SaveManager,(((pSVar6->obj).klass)->_1).element_class),
           lVar7 != 0)) {
          pIVar5 = _Str_SaveManager;
          if ((int)pSVar6->max_length == 0) goto code_r0x0001807e66cc;
          pSVar6->m_Items[0] = _Str_SaveManager;
          func_0x00018044ee10(pSVar6->m_Items,pIVar5);
          aiStackX_20[0] = saveFileType;
          pIVar5 = (Il2CppObject *)
                   func_0x00018044ede0(SaveSystem_ESaveFileType_TypeInfo,aiStackX_20);
          if ((pIVar5 != (Il2CppObject *)0x0) &&
             (lVar7 = func_0x00018044ee30(pIVar5,(((pSVar6->obj).klass)->_1).element_class),
             lVar7 == 0)) goto code_r0x0001807e66d1;
          if ((uint)pSVar6->max_length < 2) goto code_r0x0001807e66e0;
          pSVar6->m_Items[1] = pIVar5;
          func_0x00018044ee10(pSVar6->m_Items + 1,pIVar5);
          pIVar5 = (Il2CppObject *)
                   (*(primaryFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                             (primaryFileInfo,
                              (primaryFileInfo->klass->vtable)._8_get_FullName.method);
          if ((pIVar5 != (Il2CppObject *)0x0) &&
             (lVar7 = func_0x00018044ee30(pIVar5,(((pSVar6->obj).klass)->_1).element_class),
             lVar7 == 0)) goto code_r0x0001807e66e5;
          if ((uint)pSVar6->max_length < 3) goto code_r0x0001807e66f4;
          pSVar6->m_Items[2] = pIVar5;
          func_0x00018044ee10(pSVar6->m_Items + 2);
          SStack_38.klass = (System_Enum_c *)SaveSystem_SaveManager_ESaveSlotId_TypeInfo;
          SStack_38.monitor = (void *)0xffffffffffffffff;
          iStack_28 = slotId;
          pSVar4 = System_Enum__ToString(&SStack_38);
          if ((pSVar4 != (System_String_o *)0x0) &&
             (lVar7 = func_0x00018044ee30(pSVar4,(((pSVar6->obj).klass)->_1).element_class),
             lVar7 == 0)) goto code_r0x0001807e66f9;
          if ((uint)pSVar6->max_length < 4) goto code_r0x0001807e6708;
          pSVar6->m_Items[3] = (Il2CppObject *)pSVar4;
          func_0x00018044ee10(pSVar6->m_Items + 3,pSVar4);
          pIVar5 = (Il2CppObject *)
                   (*(backupFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                             (backupFileInfo,(backupFileInfo->klass->vtable)._8_get_FullName.method)
          ;
          if ((pIVar5 != (Il2CppObject *)0x0) &&
             (lVar7 = func_0x00018044ee30(pIVar5,(((pSVar6->obj).klass)->_1).element_class),
             lVar7 == 0)) goto code_r0x0001807e670d;
          if (4 < (uint)pSVar6->max_length) {
            pSVar6->m_Items[4] = pIVar5;
            func_0x00018044ee10(pSVar6->m_Items + 4,pIVar5);
            pSVar4 = System_String__Format
                               (_Str___0___ERROR__Unable_to_back_up__1___2__to_Slot__3__at_path__,
                                pSVar6);
            UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
            return false;
          }
        }
        else {
          uVar8 = func_0x00018044f6f0();
          FUN_18044fd80(uVar8,0);
code_r0x0001807e66cc:
          FUN_18044fdb0();
code_r0x0001807e66d1:
          uVar8 = func_0x00018044f6f0();
          FUN_18044fd80(uVar8,0);
code_r0x0001807e66e0:
          FUN_18044fdb0();
code_r0x0001807e66e5:
          uVar8 = func_0x00018044f6f0();
          FUN_18044fd80(uVar8,0);
code_r0x0001807e66f4:
          FUN_18044fdb0();
code_r0x0001807e66f9:
          uVar8 = func_0x00018044f6f0();
          FUN_18044fd80(uVar8,0);
code_r0x0001807e6708:
          FUN_18044fdb0();
code_r0x0001807e670d:
          uVar8 = func_0x00018044f6f0();
          FUN_18044fd80(uVar8,0);
        }
        FUN_18044fdb0();
      }
      FUN_18044fdc0();
code_r0x0001807e6726:
      uVar8 = func_0x00018044f6f0();
      FUN_18044fd80(uVar8,0);
code_r0x0001807e6735:
      FUN_18044fdb0();
code_r0x0001807e673a:
      uVar8 = func_0x00018044f6f0();
      FUN_18044fd80(uVar8,0);
code_r0x0001807e6749:
      FUN_18044fdb0();
code_r0x0001807e674e:
      uVar8 = func_0x00018044f6f0();
      FUN_18044fd80(uVar8,0);
code_r0x0001807e675d:
      FUN_18044fdb0();
code_r0x0001807e6762:
      uVar8 = func_0x00018044f6f0();
      FUN_18044fd80(uVar8,0);
code_r0x0001807e6771:
      FUN_18044fdb0();
code_r0x0001807e6776:
      uVar8 = func_0x00018044f6f0();
      FUN_18044fd80(uVar8,0);
code_r0x0001807e6785:
      FUN_18044fdb0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x0001807e6794:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7e69d0


bool SaveSystem_SaveManager__SaveToDiskWithBackup
               (SaveSystem_SaveManager_o *__this,SaveSystem_ASaveDataSnapshot_o *data,int32_t slotId
               ,System_IO_FileInfo_o *primaryFileInfo,System_IO_FileInfo_o *backupFileInfo,
               bool saveBackup,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  System_IO_DirectoryInfo_o *directory;
  System_IO_DirectoryInfo_o *directory_00;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  System_Enum_c *contents;
  longlong lVar9;
  System_IO_FileInfo_o *__this_00;
  System_Type_o *pSVar10;
  System_Object_array *pSVar11;
  undefined8 uVar12;
  undefined2 auStackX_20 [4];
  System_Enum_o SStack_68;
  int32_t iStack_58;
  System_Enum_o SStack_40;
  int32_t iStack_30;
  
  if (primaryFileInfo == (System_IO_FileInfo_o *)0x0) goto LAB_1807e763a;
  directory = System_IO_FileInfo__get_Directory(primaryFileInfo);
  IOHelpers__CreateIfNotExist(directory);
  if (backupFileInfo != (System_IO_FileInfo_o *)0x0) {
    directory_00 = System_IO_FileInfo__get_Directory(backupFileInfo);
    IOHelpers__CreateIfNotExist(directory_00);
    IOHelpers__ClearReadOnly(directory);
    if (data != (SaveSystem_ASaveDataSnapshot_o *)0x0) {
      (*(data->klass->vtable)._6_OnBeforeSerialize.methodPtr)(data);
      pSVar6 = Newtonsoft_Json_JsonConvert__SerializeObject((Il2CppObject *)data);
      pSVar7 = TamperDetection_AntiTamperFolder__GenerateEncryptionForDataBlob
                         (pSVar6,_Str_SMEK4EIC_7238120);
      auStackX_20[0] = 10;
      pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b78,auStackX_20);
      contents = (System_Enum_c *)
                 System_String__Format
                           (_Str__0__1__2_,(Il2CppObject *)pSVar7,pIVar8,(Il2CppObject *)pSVar6);
      SStack_68.klass = contents;
      pSVar6 = (System_String_o *)
               (*(primaryFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                         (primaryFileInfo,(primaryFileInfo->klass->vtable)._8_get_FullName.method);
      lVar9 = (*(primaryFileInfo->klass->vtable)._8_get_FullName.methodPtr)(primaryFileInfo);
      if (lVar9 != 0) {
        iVar1 = *(int *)(lVar9 + 0x10);
        pSVar7 = System_IO_FileSystemInfo__get_Extension
                           ((System_IO_FileSystemInfo_o *)primaryFileInfo);
        if (pSVar7 != (System_String_o *)0x0) {
          if (pSVar6 != (System_String_o *)0x0) {
            pSVar6 = System_String__Substring
                               (pSVar6,0,iVar1 - (pSVar7->fields)._stringLength);
            pSVar7 = System_IO_FileSystemInfo__get_Extension
                               ((System_IO_FileSystemInfo_o *)primaryFileInfo);
            pSVar6 = System_String__Concat(pSVar6,_Str__temp,pSVar7);
            __this_00 = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
            System_IO_FileInfo___ctor(__this_00,pSVar6);
            IOHelpers__DeleteSafely(__this_00);
            if (__this_00 != (System_IO_FileInfo_o *)0x0) {
              pSVar6 = (System_String_o *)
                       (*(__this_00->klass->vtable)._8_get_FullName.methodPtr)
                                 (__this_00,(__this_00->klass->vtable)._8_get_FullName.method);
              System_IO_File__WriteAllText(pSVar6,(System_String_o *)contents);
              bVar4 = false;
              if (saveBackup) {
                pSVar6 = (System_String_o *)
                         (*(primaryFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                                   (primaryFileInfo);
                bVar3 = System_IO_File__Exists(pSVar6);
                if (!bVar3) goto LAB_1807e70bd;
                pSVar6 = (System_String_o *)
                         (*(backupFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                                   (backupFileInfo);
                bVar4 = System_IO_File__Exists(pSVar6);
                if ((bVar4) &&
                   (bVar4 = IOHelpers__ClearReadOnly(backupFileInfo), bVar4)) {
                  pSVar10 = System_Object__GetType((Il2CppObject *)data);
                  pSVar6 = System_String__Format
                                     (_Str___0___Had_to_remove_ReadOnly_flag_from__1__Backup_SaveFile_p
                                      ,_Str_SaveManager,(Il2CppObject *)pSVar10);
                  UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar6);
                }
                IOHelpers__DeleteSafely(backupFileInfo);
                pSVar6 = (System_String_o *)
                         (*(primaryFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                                   (primaryFileInfo,
                                    (primaryFileInfo->klass->vtable)._8_get_FullName.method);
                pSVar7 = (System_String_o *)
                         (*(backupFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                                   (backupFileInfo,
                                    (backupFileInfo->klass->vtable)._8_get_FullName.method);
                System_IO_File__Move(pSVar6,pSVar7);
                pSVar6 = (System_String_o *)
                         (*(backupFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                                   (backupFileInfo);
                bVar4 = System_IO_File__Exists(pSVar6);
                if (!bVar4) {
                  pSVar11 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
                  if (pSVar11 != (System_Object_array *)0x0) {
                    if ((_Str_SaveManager == (Il2CppObject *)0x0) ||
                       (lVar9 = func_0x00018044ee30(_Str_SaveManager,
                                                    (((pSVar11->obj).klass)->_1).element_class),
                       lVar9 != 0)) {
                      if ((int)pSVar11->max_length == 0) goto LAB_1807e74d7;
                      pSVar11->m_Items[0] = _Str_SaveManager;
                      func_0x00018044ee10(pSVar11->m_Items);
                      pSVar10 = System_Object__GetType((Il2CppObject *)data);
                      if ((pSVar10 != (System_Type_o *)0x0) &&
                         (lVar9 = func_0x00018044ee30(pSVar10,(((pSVar11->obj).klass)->_1).
                                                              element_class), lVar9 == 0))
                      goto LAB_1807e74dc;
                      if ((uint)pSVar11->max_length < 2) goto LAB_1807e74eb;
                      pSVar11->m_Items[1] = (Il2CppObject *)pSVar10;
                      func_0x00018044ee10(pSVar11->m_Items + 1);
                      SStack_68.klass = (System_Enum_c *)SaveSystem_SaveManager_ESaveSlotId_TypeInfo
                      ;
                      SStack_68.monitor = (void *)0xffffffffffffffff;
                      iStack_58 = slotId;
                      pSVar6 = System_Enum__ToString(&SStack_68);
                      if ((pSVar6 != (System_String_o *)0x0) &&
                         (lVar9 = func_0x00018044ee30(pSVar6,(((pSVar11->obj).klass)->_1).
                                                             element_class), lVar9 == 0))
                      goto LAB_1807e74f0;
                      if ((uint)pSVar11->max_length < 3) goto LAB_1807e74ff;
                      pSVar11->m_Items[2] = (Il2CppObject *)pSVar6;
                      func_0x00018044ee10(pSVar11->m_Items + 2,pSVar6);
                      pIVar8 = (Il2CppObject *)
                               (*(backupFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                                         (backupFileInfo,
                                          (backupFileInfo->klass->vtable)._8_get_FullName.method);
                      if ((pIVar8 != (Il2CppObject *)0x0) &&
                         (lVar9 = func_0x00018044ee30(pIVar8,(((pSVar11->obj).klass)->_1).
                                                             element_class), lVar9 == 0))
                      goto LAB_1807e7504;
                      if (3 < (uint)pSVar11->max_length) {
                        pSVar11->m_Items[3] = pIVar8;
                        func_0x00018044ee10(pSVar11->m_Items + 3,pIVar8);
                        pSVar6 = System_String__Format
                                           (_Str___0___ERROR__Unable_to_back_up_previous__1__to_Slot__2__at_p
                                            ,pSVar11);
                        UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
                        return false;
                      }
                    }
                    else {
                      uVar12 = func_0x00018044f6f0();
                      FUN_18044fd80(uVar12,0);
LAB_1807e74d7:
                      FUN_18044fdb0();
LAB_1807e74dc:
                      uVar12 = func_0x00018044f6f0();
                      FUN_18044fd80(uVar12,0);
LAB_1807e74eb:
                      FUN_18044fdb0();
LAB_1807e74f0:
                      uVar12 = func_0x00018044f6f0();
                      FUN_18044fd80(uVar12,0);
LAB_1807e74ff:
                      FUN_18044fdb0();
LAB_1807e7504:
                      uVar12 = func_0x00018044f6f0();
                      FUN_18044fd80(uVar12,0);
                    }
                    FUN_18044fdb0();
                  }
                  FUN_18044fdc0();
LAB_1807e751d:
                  uVar12 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar12,0);
LAB_1807e752c:
                  FUN_18044fdb0();
LAB_1807e7531:
                  uVar12 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar12,0);
LAB_1807e7540:
                  FUN_18044fdb0();
LAB_1807e7545:
                  uVar12 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar12,0);
LAB_1807e7554:
                  FUN_18044fdb0();
LAB_1807e7559:
                  uVar12 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar12,0);
LAB_1807e7568:
                  FUN_18044fdb0();
                  goto LAB_1807e756d;
                }
                pSVar11 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
                if (pSVar11 != (System_Object_array *)0x0) {
                  if ((_Str_SaveManager != (Il2CppObject *)0x0) &&
                     (lVar9 = func_0x00018044ee30(_Str_SaveManager,
                                                  (((pSVar11->obj).klass)->_1).element_class),
                     lVar9 == 0)) goto LAB_1807e751d;
                  if ((int)pSVar11->max_length == 0) goto LAB_1807e752c;
                  pSVar11->m_Items[0] = _Str_SaveManager;
                  func_0x00018044ee10(pSVar11->m_Items);
                  pSVar10 = System_Object__GetType((Il2CppObject *)data);
                  if ((pSVar10 != (System_Type_o *)0x0) &&
                     (lVar9 = func_0x00018044ee30(pSVar10,(((pSVar11->obj).klass)->_1).element_class
                                                 ), lVar9 == 0)) goto LAB_1807e7531;
                  if ((uint)pSVar11->max_length < 2) goto LAB_1807e7540;
                  pSVar11->m_Items[1] = (Il2CppObject *)pSVar10;
                  func_0x00018044ee10(pSVar11->m_Items + 1);
                  SStack_40.klass = (System_Enum_c *)SaveSystem_SaveManager_ESaveSlotId_TypeInfo;
                  SStack_40.monitor = (void *)0xffffffffffffffff;
                  iStack_30 = slotId;
                  pSVar6 = System_Enum__ToString(&SStack_40);
                  if ((pSVar6 != (System_String_o *)0x0) &&
                     (lVar9 = func_0x00018044ee30(pSVar6,(((pSVar11->obj).klass)->_1).element_class)
                     , lVar9 == 0)) goto LAB_1807e7545;
                  if ((uint)pSVar11->max_length < 3) goto LAB_1807e7554;
                  pSVar11->m_Items[2] = (Il2CppObject *)pSVar6;
                  func_0x00018044ee10(pSVar11->m_Items + 2,pSVar6);
                  pIVar8 = (Il2CppObject *)
                           (*(backupFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                                     (backupFileInfo,
                                      (backupFileInfo->klass->vtable)._8_get_FullName.method);
                  if ((pIVar8 != (Il2CppObject *)0x0) &&
                     (lVar9 = func_0x00018044ee30(pIVar8,(((pSVar11->obj).klass)->_1).element_class)
                     , lVar9 == 0)) goto LAB_1807e7559;
                  if (3 < (uint)pSVar11->max_length) {
                    pSVar11->m_Items[3] = pIVar8;
                    func_0x00018044ee10(pSVar11->m_Items + 3,pIVar8);
                    pSVar6 = System_String__Format
                                       (_Str___0___Backed_up_previous__1__to_Slot__2__at_path___3_,
                                        pSVar11);
                    bVar4 = true;
                    UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
                    goto LAB_1807e70bd;
                  }
                  goto LAB_1807e7568;
                }
LAB_1807e757c:
                FUN_18044fdc0();
LAB_1807e7581:
                FUN_18044fdb0();
LAB_1807e7586:
                uVar12 = func_0x00018044f6f0();
                FUN_18044fd80(uVar12,0);
LAB_1807e7595:
                FUN_18044fdb0();
LAB_1807e759a:
                uVar12 = func_0x00018044f6f0();
                FUN_18044fd80(uVar12,0);
LAB_1807e75a9:
                FUN_18044fdb0();
LAB_1807e75ae:
                uVar12 = func_0x00018044f6f0();
                FUN_18044fd80(uVar12,0);
LAB_1807e75bd:
                FUN_18044fdb0();
LAB_1807e75c2:
                uVar12 = func_0x00018044f6f0();
                FUN_18044fd80(uVar12,0);
LAB_1807e75d1:
                FUN_18044fdb0();
LAB_1807e75d6:
                uVar12 = func_0x00018044f6f0();
                FUN_18044fd80(uVar12,0);
LAB_1807e75e5:
                FUN_18044fdb0();
LAB_1807e75ea:
                uVar12 = func_0x00018044f6f0();
                FUN_18044fd80(uVar12,0);
LAB_1807e75f9:
                FUN_18044fdb0();
LAB_1807e75fe:
                uVar12 = func_0x00018044f6f0();
                FUN_18044fd80(uVar12,0);
LAB_1807e760d:
                FUN_18044fdb0();
LAB_1807e7612:
                FUN_18044fdc0();
              }
              else {
LAB_1807e70bd:
                IOHelpers__DeleteSafely(primaryFileInfo);
                pSVar6 = (System_String_o *)
                         (*(__this_00->klass->vtable)._8_get_FullName.methodPtr)
                                   (__this_00,(__this_00->klass->vtable)._8_get_FullName.method);
                pSVar7 = (System_String_o *)
                         (*(primaryFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                                   (primaryFileInfo,
                                    (primaryFileInfo->klass->vtable)._8_get_FullName.method);
                System_IO_File__Move(pSVar6,pSVar7);
                pSVar11 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
                if (pSVar11 != (System_Object_array *)0x0) {
                  if ((_Str_SaveManager != (Il2CppObject *)0x0) &&
                     (lVar9 = func_0x00018044ee30(_Str_SaveManager,
                                                  (((pSVar11->obj).klass)->_1).element_class),
                     lVar9 == 0)) {
LAB_1807e756d:
                    uVar12 = func_0x00018044f6f0();
                    FUN_18044fd80(uVar12,0);
                    goto LAB_1807e757c;
                  }
                  if ((int)pSVar11->max_length == 0) goto LAB_1807e7581;
                  pSVar11->m_Items[0] = _Str_SaveManager;
                  func_0x00018044ee10(pSVar11->m_Items);
                  pSVar10 = System_Object__GetType((Il2CppObject *)data);
                  if ((pSVar10 != (System_Type_o *)0x0) &&
                     (lVar9 = func_0x00018044ee30(pSVar10,(((pSVar11->obj).klass)->_1).element_class
                                                 ), lVar9 == 0)) goto LAB_1807e7586;
                  if ((uint)pSVar11->max_length < 2) goto LAB_1807e7595;
                  pSVar11->m_Items[1] = (Il2CppObject *)pSVar10;
                  func_0x00018044ee10(pSVar11->m_Items + 1);
                  SStack_40.klass = (System_Enum_c *)SaveSystem_SaveManager_ESaveSlotId_TypeInfo;
                  SStack_40.monitor = (void *)0xffffffffffffffff;
                  iStack_30 = slotId;
                  pSVar6 = System_Enum__ToString(&SStack_40);
                  if ((pSVar6 != (System_String_o *)0x0) &&
                     (lVar9 = func_0x00018044ee30(pSVar6,(((pSVar11->obj).klass)->_1).element_class)
                     , lVar9 == 0)) goto LAB_1807e759a;
                  if ((uint)pSVar11->max_length < 3) goto LAB_1807e75a9;
                  pSVar11->m_Items[2] = (Il2CppObject *)pSVar6;
                  func_0x00018044ee10(pSVar11->m_Items + 2,pSVar6);
                  pIVar8 = (Il2CppObject *)
                           (*(primaryFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                                     (primaryFileInfo,
                                      (primaryFileInfo->klass->vtable)._8_get_FullName.method);
                  if ((pIVar8 != (Il2CppObject *)0x0) &&
                     (lVar9 = func_0x00018044ee30(pIVar8,(((pSVar11->obj).klass)->_1).element_class)
                     , lVar9 == 0)) goto LAB_1807e75ae;
                  if ((uint)pSVar11->max_length < 4) goto LAB_1807e75bd;
                  pSVar11->m_Items[3] = pIVar8;
                  func_0x00018044ee10(pSVar11->m_Items + 3,pIVar8);
                  pSVar6 = System_String__Format
                                     (_Str___0___Saved__1__data_to_Slot__2__at_path___3_,pSVar11);
                  UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
                  if ((!saveBackup) || (bVar4)) {
LAB_1807e745a:
                    pSVar6 = (System_String_o *)
                             (*(primaryFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                                       (primaryFileInfo);
                    bVar4 = System_IO_File__Exists(pSVar6);
                    if (bVar4) {
                      (data->fields)._IsDirty_k__BackingField = false;
                    }
                    return bVar4;
                  }
                  IOHelpers__DeleteSafely(backupFileInfo);
                  pSVar6 = (System_String_o *)
                           (*(backupFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                                     (backupFileInfo,
                                      (backupFileInfo->klass->vtable)._8_get_FullName.method);
                  System_IO_File__WriteAllText
                            (pSVar6,(System_String_o *)SStack_68.klass);
                  pSVar11 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
                  if (pSVar11 != (System_Object_array *)0x0) {
                    if ((_Str_SaveManager != (Il2CppObject *)0x0) &&
                       (lVar9 = func_0x00018044ee30(_Str_SaveManager,
                                                    (((pSVar11->obj).klass)->_1).element_class),
                       lVar9 == 0)) goto LAB_1807e75c2;
                    if ((int)pSVar11->max_length == 0) goto LAB_1807e75d1;
                    pSVar11->m_Items[0] = _Str_SaveManager;
                    func_0x00018044ee10(pSVar11->m_Items);
                    pSVar10 = System_Object__GetType((Il2CppObject *)data);
                    if ((pSVar10 != (System_Type_o *)0x0) &&
                       (lVar9 = func_0x00018044ee30(pSVar10,(((pSVar11->obj).klass)->_1).
                                                            element_class), lVar9 == 0))
                    goto LAB_1807e75d6;
                    if ((uint)pSVar11->max_length < 2) goto LAB_1807e75e5;
                    pSVar11->m_Items[1] = (Il2CppObject *)pSVar10;
                    func_0x00018044ee10(pSVar11->m_Items + 1);
                    SStack_40.klass = (System_Enum_c *)SaveSystem_SaveManager_ESaveSlotId_TypeInfo;
                    SStack_40.monitor = (void *)0xffffffffffffffff;
                    iStack_30 = slotId;
                    pSVar6 = System_Enum__ToString(&SStack_40);
                    if ((pSVar6 != (System_String_o *)0x0) &&
                       (lVar9 = func_0x00018044ee30(pSVar6,(((pSVar11->obj).klass)->_1).
                                                           element_class), lVar9 == 0))
                    goto LAB_1807e75ea;
                    if ((uint)pSVar11->max_length < 3) goto LAB_1807e75f9;
                    pSVar11->m_Items[2] = (Il2CppObject *)pSVar6;
                    func_0x00018044ee10(pSVar11->m_Items + 2,pSVar6);
                    pIVar8 = (Il2CppObject *)
                             (*(backupFileInfo->klass->vtable)._8_get_FullName.methodPtr)
                                       (backupFileInfo,
                                        (backupFileInfo->klass->vtable)._8_get_FullName.method);
                    if ((pIVar8 != (Il2CppObject *)0x0) &&
                       (lVar9 = func_0x00018044ee30(pIVar8,(((pSVar11->obj).klass)->_1).
                                                           element_class), lVar9 == 0))
                    goto LAB_1807e75fe;
                    if (3 < (uint)pSVar11->max_length) {
                      pSVar11->m_Items[3] = pIVar8;
                      func_0x00018044ee10(pSVar11->m_Items + 3,pIVar8);
                      pSVar6 = System_String__Format
                                         (_Str___0___Saved__1__as_backup_data_to_Slot__2__at_path___3_
                                          ,pSVar11);
                      UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
                      goto LAB_1807e745a;
                    }
                    goto LAB_1807e760d;
                  }
                  goto LAB_1807e7612;
                }
              }
              FUN_18044fdc0();
            }
            FUN_18044fdc0();
          }
          FUN_18044fdc0();
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
LAB_1807e763a:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x7e4fd0


System_IO_DirectoryInfo_o *
SaveSystem_SaveManager__GetSaveFolderPath(int32_t saveType,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_IO_DirectoryInfo_o *pSVar5;
  System_String_o *pSVar6;
  System_String_o *path2;
  System_String_o *pSStackX_18;
  Helpers_CommandLineArguments_CommandLineArgumentData_o HStack_38;
  System_Enum_o SStack_28;
  undefined4 uStack_18;
  
  if (SaveSystem_SaveManager_TypeInfo->static_fields->__saveFileLocation ==
      (System_IO_DirectoryInfo_o *)0x0) {
    pSVar4 = UnityEngine_Application__get_persistentDataPath();
    pSVar4 = System_IO_Path__Combine(pSVar4,_Str_SyncedData);
    pSVar5 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
    System_IO_DirectoryInfo___ctor(pSVar5,pSVar4);
    SaveSystem_SaveManager_TypeInfo->static_fields->__saveFileLocation = pSVar5;
    func_0x00018044ee10(&SaveSystem_SaveManager_TypeInfo->static_fields->__saveFileLocation,pSVar5);
    pSVar5 = SaveSystem_SaveManager_TypeInfo->static_fields->__saveFileLocation;
    if (pSVar5 == (System_IO_DirectoryInfo_o *)0x0) goto LAB_1807e541e;
    cVar2 = (*(pSVar5->klass->vtable)._10_get_Exists.methodPtr)();
    if (cVar2 == '\0') {
      pSVar5 = SaveSystem_SaveManager_TypeInfo->static_fields->__saveFileLocation;
      if (pSVar5 == (System_IO_DirectoryInfo_o *)0x0) goto LAB_1807e541e;
      System_IO_DirectoryInfo__Create(pSVar5);
    }
  }
  pSVar5 = SaveSystem_SaveManager_TypeInfo->static_fields->__saveFileLocation;
  pSVar4 = _Str_real;
  pSStackX_18 = (System_String_o *)0x0;
  HStack_38.fields.Flag = (System_String_o *)0x0;
  HStack_38.fields.ArgumentsData = (System_String_array *)0x0;
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  bVar3 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__TryGetFlagData
                    (_Str__CustomSaveSubFolderPath,&HStack_38,false);
  if (bVar3) {
    if (HStack_38.fields.ArgumentsData == (System_String_array *)0x0) goto LAB_1807e542a;
    if ((HStack_38.fields.ArgumentsData)->max_length == 0) goto LAB_1807e52ea;
    if ((int)(HStack_38.fields.ArgumentsData)->max_length == 0) {
LAB_1807e5424:
      FUN_18044fdb0();
      pcVar1 = (code *)swi(3);
      pSVar5 = (System_IO_DirectoryInfo_o *)(*pcVar1)();
      return pSVar5;
    }
    bVar3 = System_String__IsNullOrEmpty
                      ((HStack_38.fields.ArgumentsData)->m_Items[0]);
    if (bVar3) goto LAB_1807e52ea;
    if (HStack_38.fields.ArgumentsData == (System_String_array *)0x0) goto LAB_1807e542a;
    if ((int)(HStack_38.fields.ArgumentsData)->max_length == 0) goto LAB_1807e5424;
    if ((HStack_38.fields.ArgumentsData)->m_Items[0] == (System_String_o *)0x0) {
LAB_1807e542a:
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar5 = (System_IO_DirectoryInfo_o *)(*pcVar1)();
      return pSVar5;
    }
    pSVar6 = System_String__Trim((HStack_38.fields.ArgumentsData)->m_Items[0]);
    if (pSVar6 == (System_String_o *)0x0) goto LAB_1807e542a;
    if ((pSVar6->fields)._stringLength < 1) goto LAB_1807e52ea;
    pSStackX_18 = pSVar6;
    func_0x00018044ee10(&pSStackX_18,pSVar6);
    pSVar6 = pSStackX_18;
    pSVar4 = System_IO_Path__Combine(pSVar4,pSVar6);
  }
  else {
LAB_1807e52ea:
    pSStackX_18 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
    func_0x00018044ee10(&pSStackX_18);
  }
  if (pSVar5 != (System_IO_DirectoryInfo_o *)0x0) {
    pSVar6 = (System_String_o *)(*(pSVar5->klass->vtable)._8_get_FullName.methodPtr)(pSVar5);
    SStack_28.klass = (System_Enum_c *)PlatformSupport_EPlatformType_TypeInfo;
    SStack_28.monitor = (void *)0xffffffffffffffff;
    uStack_18 = 3;
    path2 = System_Enum__ToString(&SStack_28);
    pSVar4 = System_IO_Path__Combine(pSVar6,path2,pSVar4);
    pSVar5 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
    System_IO_DirectoryInfo___ctor(pSVar5,pSVar4);
    if (saveType == 1) {
      if (pSVar5 == (System_IO_DirectoryInfo_o *)0x0) {
        FUN_18044fdc0();
        pcVar1 = (code *)swi(3);
        pSVar5 = (System_IO_DirectoryInfo_o *)(*pcVar1)();
        return pSVar5;
      }
      pSVar4 = (System_String_o *)
               (*(pSVar5->klass->vtable)._8_get_FullName.methodPtr)
                         (pSVar5,(pSVar5->klass->vtable)._8_get_FullName.method);
      pSVar4 = System_IO_Path__Combine(pSVar4,_Str_backup);
      pSVar5 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
      System_IO_DirectoryInfo___ctor(pSVar5,pSVar4);
    }
    return pSVar5;
  }
LAB_1807e541e:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar5 = (System_IO_DirectoryInfo_o *)(*pcVar1)();
  return pSVar5;
}


// RVA 0x7e4ca0


System_IO_FileInfo_o *
SaveSystem_SaveManager__GetSaveDataFilePath
          (int32_t saveFileType,int32_t slotId,int32_t saveType,int32_t versionToUse,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  System_IO_DirectoryInfo_o *pSVar4;
  System_Object_array *args;
  Il2CppObject *pIVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  System_IO_FileInfo_o *pSVar8;
  undefined8 uVar9;
  int32_t aiStackX_8 [8];
  System_Enum_o SStack_68;
  int32_t iStack_58;
  System_Enum_o SStack_50;
  int32_t iStack_40;
  
  SStack_68.klass = (System_Enum_c *)SaveSystem_ESaveFileType_TypeInfo;
  SStack_68.monitor = (void *)0xffffffffffffffff;
  iStack_58 = saveFileType;
  pSVar3 = System_Enum__ToString(&SStack_68);
  pIVar2 = _Str_save;
  pSVar4 = SaveSystem_SaveManager__GetSaveFolderPath(saveType);
  args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,5);
  if (pSVar4 != (System_IO_DirectoryInfo_o *)0x0) {
    pIVar5 = (Il2CppObject *)
             (*(pSVar4->klass->vtable)._8_get_FullName.methodPtr)
                       (pSVar4,(pSVar4->klass->vtable)._8_get_FullName.method);
    if (args != (System_Object_array *)0x0) {
      if (pIVar5 != (Il2CppObject *)0x0) {
        lVar6 = func_0x00018044ee30(pIVar5,(((args->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar9 = func_0x00018044f6f0();
          FUN_18044fd80(uVar9,0);
          pcVar1 = (code *)swi(3);
          pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
          return pSVar8;
        }
      }
      if ((int)args->max_length != 0) {
        args->m_Items[0] = pIVar5;
        func_0x00018044ee10(args->m_Items);
        SStack_50.klass = (System_Enum_c *)SaveSystem_SaveManager_ESaveSlotId_TypeInfo;
        SStack_50.monitor = (void *)0xffffffffffffffff;
        iStack_40 = slotId;
        pSVar7 = System_Enum__ToString(&SStack_50);
        if (pSVar7 != (System_String_o *)0x0) {
          lVar6 = func_0x00018044ee30(pSVar7,(((args->obj).klass)->_1).element_class);
          if (lVar6 == 0) {
            uVar9 = func_0x00018044f6f0();
            FUN_18044fd80(uVar9,0);
            pcVar1 = (code *)swi(3);
            pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
            return pSVar8;
          }
        }
        if (1 < (uint)args->max_length) {
          args->m_Items[1] = (Il2CppObject *)pSVar7;
          func_0x00018044ee10(args->m_Items + 1,pSVar7);
          if (pSVar3 != (System_String_o *)0x0) {
            lVar6 = func_0x00018044ee30(pSVar3,(((args->obj).klass)->_1).element_class);
            if (lVar6 == 0) {
              uVar9 = func_0x00018044f6f0();
              FUN_18044fd80(uVar9,0);
              pcVar1 = (code *)swi(3);
              pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
              return pSVar8;
            }
          }
          if (2 < (uint)args->max_length) {
            args->m_Items[2] = (Il2CppObject *)pSVar3;
            func_0x00018044ee10(args->m_Items + 2,pSVar3);
            aiStackX_8[0] = versionToUse;
            pIVar5 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
            if (pIVar5 != (Il2CppObject *)0x0) {
              lVar6 = func_0x00018044ee30(pIVar5,(((args->obj).klass)->_1).element_class);
              if (lVar6 == 0) {
                uVar9 = func_0x00018044f6f0();
                FUN_18044fd80(uVar9,0);
                pcVar1 = (code *)swi(3);
                pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
                return pSVar8;
              }
            }
            if (3 < (uint)args->max_length) {
              args->m_Items[3] = pIVar5;
              func_0x00018044ee10(args->m_Items + 3,pIVar5);
              if (pIVar2 != (Il2CppObject *)0x0) {
                lVar6 = func_0x00018044ee30(pIVar2,(((args->obj).klass)->_1).element_class);
                if (lVar6 == 0) {
                  uVar9 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar9,0);
                  pcVar1 = (code *)swi(3);
                  pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
                  return pSVar8;
                }
              }
              if (4 < (uint)args->max_length) {
                args->m_Items[4] = pIVar2;
                func_0x00018044ee10(args->m_Items + 4,pIVar2);
                pSVar3 = System_String__Format(_Str__0___1___2__v_3___4_,args);
                pSVar8 = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
                System_IO_FileInfo___ctor(pSVar8,pSVar3);
                return pSVar8;
              }
            }
          }
        }
      }
      FUN_18044fdb0();
      pcVar1 = (code *)swi(3);
      pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
      return pSVar8;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar8 = (System_IO_FileInfo_o *)(*pcVar1)();
  return pSVar8;
}


