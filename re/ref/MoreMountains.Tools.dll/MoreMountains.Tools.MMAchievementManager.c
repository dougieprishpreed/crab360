// RVA 0x1ff98c0


System_Collections_Generic_List_MMAchievement__o *
MoreMountains_Tools_MMAchievementManager__get_AchievementsList(MethodInfo *method)

{
  if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
  }
  return MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
}


// RVA 0x1ff8cf0


void MoreMountains_Tools_MMAchievementManager__LoadAchievementList
               (MoreMountains_Tools_MMAchievementList_o *achievementList,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_String_o *pSVar3;
  System_Collections_Generic_List_TextSection_Relocation__o *__this;
  MoreMountains_Tools_MMAchievement_array *pMVar4;
  code *pcVar5;
  longlong lVar6;
  Il2CppObject *pIVar7;
  bool bVar8;
  System_Collections_Generic_List_MMAchievement__o *pSVar9;
  MoreMountains_Tools_MMAchievement_o *item;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  pSVar9 = (System_Collections_Generic_List_MMAchievement__o *)
           func_0x00018044fd60(System_Collections_Generic_List<MMAchievement>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar9,
             _Method_System_Collections_Generic_List<MMAchievement>__ctor__);
  MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements = pSVar9;
  func_0x00018044ee10(MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields);
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)achievementList,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    return;
  }
  if (achievementList != (MoreMountains_Tools_MMAchievementList_o *)0x0) {
    pSVar3 = (achievementList->fields).AchievementsListID;
    if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
    }
    MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->ListID = pSVar3;
    func_0x00018044ee10(&MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->ListID,
                        pSVar3);
    __this = (System_Collections_Generic_List_TextSection_Relocation__o *)
             (achievementList->fields).Achievements;
    if (__this != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      method_00 = _Method_System_Collections_Generic_List<MMAchievement>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<MMAchievement>_GetEnumerator__);
      auStack_28 = (undefined1  [8])auStack_40._0_8_;
      pvStack_20 = (void *)auStack_40._8_8_;
      pIStack_18 = pIStack_30;
      auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
      auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
      while( true ) {
        bVar8 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                           _Method_System_Collections_Generic_List_Enumerator<MMAchievement>_MoveNext__
                          );
        pIVar7 = pIStack_18;
        if (!bVar8) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<MMAchievement>_Dispose__,
                     method_00);
          return;
        }
        if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
        }
        if (pIVar7 == (Il2CppObject *)0x0) goto code_r0x000181ff8fcf;
        pSVar9 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
        item = (MoreMountains_Tools_MMAchievement_o *)
               (*pIVar7->klass->vtable[9].methodPtr)(pIVar7,pIVar7->klass->vtable[9].method);
        lVar6 = _Method_System_Collections_Generic_List<MMAchievement>_Add__;
        if (pSVar9 == (System_Collections_Generic_List_MMAchievement__o *)0x0) break;
        piVar1 = &(pSVar9->fields)._version;
        *piVar1 = *piVar1 + 1;
        pMVar4 = (pSVar9->fields)._items;
        if (pMVar4 == (MoreMountains_Tools_MMAchievement_array *)0x0) {
code_r0x000181ff8fc5:
          FUN_18044fdc0();
          break;
        }
        uVar2 = (pSVar9->fields)._size;
        if (uVar2 < (uint)pMVar4->max_length) {
          (pSVar9->fields)._size = uVar2 + 1;
          if ((uint)pMVar4->max_length <= uVar2) {
            FUN_18044fdb0();
            goto code_r0x000181ff8fc5;
          }
          pMVar4->m_Items[(int)uVar2] = item;
          func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,item);
        }
        else {
          method_00 = *(MethodInfo **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70);
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)item,
                     (MethodInfo_E9F6C0 *)method_00);
        }
      }
      FUN_18044fdc0();
code_r0x000181ff8fcf:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ff96d0


void MoreMountains_Tools_MMAchievementManager__UnlockAchievement
               (System_String_o *achievementID,MethodInfo *method)

{
  code *pcVar1;
  MoreMountains_Tools_MMAchievement_o *pMVar2;
  
  pMVar2 = MoreMountains_Tools_MMAchievementManager__AchievementManagerContains
                     (achievementID);
  MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement = pMVar2;
  func_0x00018044ee10(&MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                       _achievement,pMVar2);
  if (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement !=
      (MoreMountains_Tools_MMAchievement_o *)0x0) {
    pMVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement;
    if (pMVar2 != (MoreMountains_Tools_MMAchievement_o *)0x0) {
                                              (*(pMVar2->klass->vtable)._4_UnlockAchievement.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._4_UnlockAchievement.method);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x1ff9150


void MoreMountains_Tools_MMAchievementManager__LockAchievement
               (System_String_o *achievementID,MethodInfo *method)

{
  code *pcVar1;
  MoreMountains_Tools_MMAchievement_o *pMVar2;
  
  pMVar2 = MoreMountains_Tools_MMAchievementManager__AchievementManagerContains
                     (achievementID);
  MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement = pMVar2;
  func_0x00018044ee10(&MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                       _achievement,pMVar2);
  if (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement !=
      (MoreMountains_Tools_MMAchievement_o *)0x0) {
    pMVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement;
    if (pMVar2 != (MoreMountains_Tools_MMAchievement_o *)0x0) {
                                              (*(pMVar2->klass->vtable)._5_LockAchievement.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._5_LockAchievement.method);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x1ff8640


void MoreMountains_Tools_MMAchievementManager__AddProgress
               (System_String_o *achievementID,int32_t newProgress,MethodInfo *method)

{
  code *pcVar1;
  MoreMountains_Tools_MMAchievement_o *pMVar2;
  
  pMVar2 = MoreMountains_Tools_MMAchievementManager__AchievementManagerContains
                     (achievementID);
  MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement = pMVar2;
  func_0x00018044ee10(&MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                       _achievement,pMVar2);
  if (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement !=
      (MoreMountains_Tools_MMAchievement_o *)0x0) {
    pMVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement;
    if (pMVar2 == (MoreMountains_Tools_MMAchievement_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar2->klass->vtable)._6_AddProgress.methodPtr)
              (pMVar2,(ulonglong)(uint)newProgress,(pMVar2->klass->vtable)._6_AddProgress.method);
  }
  return;
}


// RVA 0x1ff95f0


void MoreMountains_Tools_MMAchievementManager__SetProgress
               (System_String_o *achievementID,int32_t newProgress,MethodInfo *method)

{
  code *pcVar1;
  MoreMountains_Tools_MMAchievement_o *pMVar2;
  
  pMVar2 = MoreMountains_Tools_MMAchievementManager__AchievementManagerContains
                     (achievementID);
  MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement = pMVar2;
  func_0x00018044ee10(&MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                       _achievement,pMVar2);
  if (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement !=
      (MoreMountains_Tools_MMAchievement_o *)0x0) {
    pMVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement;
    if (pMVar2 == (MoreMountains_Tools_MMAchievement_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar2->klass->vtable)._7_SetProgress.methodPtr)
              (pMVar2,(ulonglong)(uint)newProgress,(pMVar2->klass->vtable)._7_SetProgress.method);
  }
  return;
}


// RVA 0x1ff8480


MoreMountains_Tools_MMAchievement_o *
MoreMountains_Tools_MMAchievementManager__AchievementManagerContains
          (System_String_o *searchedID,MethodInfo *method)

{
  System_Collections_Generic_List_MMAchievement__o *pSVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  MoreMountains_Tools_MMAchievement_o *pMVar5;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  MoreMountains_Tools_MMAchievement_o *pMStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  MoreMountains_Tools_MMAchievement_o *pMStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pMStack_18 = (MoreMountains_Tools_MMAchievement_o *)0x0;
  pSVar1 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
  if (pSVar1 != (System_Collections_Generic_List_MMAchievement__o *)0x0) {
    if ((pSVar1->fields)._size != 0) {
      __this = (System_Collections_Generic_List_TextSection_Relocation__o *)
               MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
      if (__this == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
      goto code_r0x000181ff8629;
      method_00 = _Method_System_Collections_Generic_List<MMAchievement>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<MMAchievement>_GetEnumerator__);
      auStack_28 = (undefined1  [8])auStack_40._0_8_;
      pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
      pMStack_18 = pMStack_30;
      auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
      while( true ) {
        bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                           _Method_System_Collections_Generic_List_Enumerator<MMAchievement>_MoveNext__
                          );
        pMVar5 = pMStack_18;
        if (!bVar3) break;
        if (pMStack_18 == (MoreMountains_Tools_MMAchievement_o *)0x0) goto code_r0x000181ff862f;
        method_00 = (MethodInfo *)0x0;
        cVar4 = func_0x000182133030((pMStack_18->fields).AchievementID,searchedID);
        if (cVar4 != '\0') {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<MMAchievement>_Dispose__,
                     method_00);
          return pMVar5;
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                 _Method_System_Collections_Generic_List_Enumerator<MMAchievement>_Dispose__,
                 method_00);
    }
    return (MoreMountains_Tools_MMAchievement_o *)0x0;
  }
code_r0x000181ff8629:
  FUN_18044fdc0();
code_r0x000181ff862f:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  pMVar5 = (MoreMountains_Tools_MMAchievement_o *)(*pcVar2)();
  return pMVar5;
}


// RVA 0x1ff9220


void MoreMountains_Tools_MMAchievementManager__ResetAchievements
               (System_String_o *listID,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this;
  System_String_o *folderName;
  code *pcVar1;
  bool bVar2;
  System_String_o *fileName;
  System_Object_array *args;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  Il2CppObject *pIStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  if (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements !=
      (System_Collections_Generic_List_MMAchievement__o *)0x0) {
    __this = (System_Collections_Generic_List_TextSection_Relocation__o *)
             MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
    if (__this == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      FUN_18044fdc0();
code_r0x000181ff947c:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    method_00 = _Method_System_Collections_Generic_List<MMAchievement>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMAchievement>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MMAchievement>_MoveNext__
                        );
      if (!bVar2) break;
      if (pIStack_18 == (Il2CppObject *)0x0) goto code_r0x000181ff947c;
      *(undefined4 *)((longlong)&pIStack_18[5].klass + 4) = 0;
      *(undefined1 *)((longlong)&pIStack_18[1].monitor + 5) = 0;
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<MMAchievement>_Dispose__,method_00
              );
  }
  MoreMountains_Tools_MMAchievementManager__DeterminePath(listID);
  fileName = System_String__Concat
                       (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                        SaveFileName,
                        MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                        _saveFileExtension);
  folderName = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_saveFolderName;
  MoreMountains_Tools_MMSaveLoadManager__DeleteSave(fileName,folderName);
  args = (System_Object_array *)FUN_180003f00(_Method_System_Array_Empty<object>__);
  UnityEngine_Debug__LogFormat(_Str_Achievements_Reset,args);
  return;
}


// RVA 0x1ff9490


void MoreMountains_Tools_MMAchievementManager__ResetAllAchievements(MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this;
  System_String_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *fileName;
  System_Object_array *args;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  undefined1 *puStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be6c72 == '\0') {
    pIStack_30 = (Il2CppObject *)&UNK_181ff94a9;
    il2cpp_init_metadata(&MoreMountains_Tools_MMAchievementManager_TypeInfo);
    cRam0000000184be6c72 = '\x01';
  }
  if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
    pIStack_30 = (Il2CppObject *)&UNK_181ff94c5;
    func_0x00018044fe60();
  }
  pSVar1 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->ListID;
  auStack_28 = (undefined1  [8])0x0;
  puStack_20 = (undefined1 *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  if (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements !=
      (System_Collections_Generic_List_MMAchievement__o *)0x0) {
    __this = (System_Collections_Generic_List_TextSection_Relocation__o *)
             MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
    if (__this == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      FUN_18044fdc0();
code_r0x000181ff947c:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    method_00 = _Method_System_Collections_Generic_List<MMAchievement>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMAchievement>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    puStack_20 = (undefined1 *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_40._8_8_ = auStack_28;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MMAchievement>_MoveNext__
                        );
      if (!bVar3) break;
      if (pIStack_18 == (Il2CppObject *)0x0) goto code_r0x000181ff947c;
      *(undefined4 *)((longlong)&pIStack_18[5].klass + 4) = 0;
      *(undefined1 *)((longlong)&pIStack_18[1].monitor + 5) = 0;
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<MMAchievement>_Dispose__,method_00
              );
  }
  MoreMountains_Tools_MMAchievementManager__DeterminePath(pSVar1);
  fileName = System_String__Concat
                       (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                        SaveFileName,
                        MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                        _saveFileExtension);
  pSVar1 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_saveFolderName;
  MoreMountains_Tools_MMSaveLoadManager__DeleteSave(fileName,pSVar1);
  args = (System_Object_array *)FUN_180003f00(_Method_System_Array_Empty<object>__);
  UnityEngine_Debug__LogFormat(_Str_Achievements_Reset,args);
  return;
}


// RVA 0x1ff8ff0


void MoreMountains_Tools_MMAchievementManager__LoadSavedAchievements(MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_MMAchievement__o *pSVar2;
  Il2CppClass *pIVar3;
  void *pvVar4;
  System_String_o *foldername;
  code *pcVar5;
  Il2CppType *handle;
  char cVar6;
  int32_t iVar7;
  Il2CppObject *pIVar8;
  System_Type_o *objectType;
  System_String_o *fileName;
  Il2CppObject *pIVar9;
  uint uVar10;
  int index;
  
  MoreMountains_Tools_MMAchievementManager__DeterminePath(_Str_);
  handle = MoreMountains_Tools_SerializedMMAchievementManager_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  objectType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  fileName = System_String__Concat
                       (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                        SaveFileName,
                        MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                        _saveFileExtension);
  foldername = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_saveFolderName;
  pIVar9 = MoreMountains_Tools_MMSaveLoadManager__Load
                     (objectType,fileName,foldername);
  if (pIVar9 != (Il2CppObject *)0x0) {
    bVar1 = (MoreMountains_Tools_SerializedMMAchievementManager_TypeInfo->_2).naturalAligment;
    if (((pIVar9->klass->_2).naturalAligment < bVar1) ||
       ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)MoreMountains_Tools_SerializedMMAchievementManager_TypeInfo)) {
      FUN_18044ee50(pIVar9,MoreMountains_Tools_SerializedMMAchievementManager_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (pIVar9 == (Il2CppObject *)0x0) {
    return;
  }
  index = 0;
code_r0x000181ff8890:
  iVar7 = System_Linq_Enumerable__Count<KeyValuePair<int__int>>
                    ((System_Collections_Generic_IEnumerable_TSource__o *)
                     MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements
                     ,_Method_System_Linq_Enumerable_Count<MMAchievement>__);
  if (iVar7 <= index) {
    return;
  }
  uVar10 = 0;
  do {
    if (pIVar9[1].klass == (Il2CppClass *)0x0) {
code_r0x000181ff8a53:
      /*NullRef*/ THROW();
      return;
    }
    if (*(int *)&((pIVar9[1].klass)->_1).namespaze <= (int)uVar10) break;
    if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
    }
    pSVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
    if (((pSVar2 == (System_Collections_Generic_List_MMAchievement__o *)0x0) ||
        (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar2,index,
                             _Method_System_Collections_Generic_List<MMAchievement>_get_Item__),
        pIVar8 == (Il2CppObject *)0x0)) || (pIVar3 = pIVar9[1].klass, pIVar3 == (Il2CppClass *)0x0))
    goto code_r0x000181ff8a53;
    if (*(uint *)&(pIVar3->_1).namespaze <= uVar10) goto DAT_181ff8a4d;
    pvVar4 = (&(pIVar3->_1).byval_arg.data)[(int)uVar10];
    if (pvVar4 == (void *)0x0) goto code_r0x000181ff8a53;
    cVar6 = func_0x000182133030(pIVar8[1].klass,*(undefined8 *)((longlong)pvVar4 + 0x10),0);
    if (cVar6 != '\0') {
      if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
      if (pSVar2 == (System_Collections_Generic_List_MMAchievement__o *)0x0)
      goto code_r0x000181ff8a53;
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,index,
                          _Method_System_Collections_Generic_List<MMAchievement>_get_Item__);
      pIVar3 = pIVar9[1].klass;
      if (pIVar3 == (Il2CppClass *)0x0) goto code_r0x000181ff8a53;
      if (*(uint *)&(pIVar3->_1).namespaze <= uVar10) {
DAT_181ff8a4d:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pvVar4 = (&(pIVar3->_1).byval_arg.data)[(int)uVar10];
      if ((pvVar4 == (void *)0x0) || (pIVar8 == (Il2CppObject *)0x0)) goto code_r0x000181ff8a53;
      *(undefined1 *)((longlong)&pIVar8[1].monitor + 5) = *(undefined1 *)((longlong)pvVar4 + 0x18);
      pSVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
      if (pSVar2 == (System_Collections_Generic_List_MMAchievement__o *)0x0)
      goto code_r0x000181ff8a53;
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,index,
                          _Method_System_Collections_Generic_List<MMAchievement>_get_Item__);
      pIVar3 = pIVar9[1].klass;
      if (pIVar3 == (Il2CppClass *)0x0) goto code_r0x000181ff8a53;
      if (*(uint *)&(pIVar3->_1).namespaze <= uVar10) goto DAT_181ff8a4d;
      pvVar4 = (&(pIVar3->_1).byval_arg.data)[(int)uVar10];
      if ((pvVar4 == (void *)0x0) || (pIVar8 == (Il2CppObject *)0x0)) goto code_r0x000181ff8a53;
      *(undefined4 *)((longlong)&pIVar8[5].klass + 4) = *(undefined4 *)((longlong)pvVar4 + 0x1c);
    }
    uVar10 = uVar10 + 1;
  } while( true );
  index = index + 1;
  goto code_r0x000181ff8890;
}


// RVA 0x1ff94f0


void MoreMountains_Tools_MMAchievementManager__SaveAchievements(MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_o *pMVar2;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_c *pMVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  MoreMountains_Tools_SerializedMMAchievementManager_o *serializedAchievements;
  System_String_o *str1;
  System_String_o *pSVar7;
  System_IO_FileStream_o *pSVar8;
  VirtualInvokeData *pVVar9;
  ushort uVar10;
  undefined8 unaff_RDI;
  MethodInfo *in_R8;
  
  MoreMountains_Tools_MMAchievementManager__DeterminePath(_Str_);
  serializedAchievements =
       (MoreMountains_Tools_SerializedMMAchievementManager_o *)
       func_0x00018044fd60(MoreMountains_Tools_SerializedMMAchievementManager_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)serializedAchievements,
             (System_Type_o *)0x0,in_R8);
  MoreMountains_Tools_MMAchievementManager__FillSerializedMMAchievementManager
            (serializedAchievements);
  str1 = System_String__Concat
                   (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->SaveFileName,
                    MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                    _saveFileExtension);
  pSVar7 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_saveFolderName;
  pSVar7 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(pSVar7);
  bVar6 = System_IO_Directory__Exists(pSVar7);
  if (!bVar6) {
    System_IO_Directory__CreateDirectory(pSVar7);
  }
  pSVar7 = System_String__Concat(pSVar7,str1);
  pSVar8 = System_IO_File__Create(pSVar7);
  pMVar2 = MoreMountains_Tools_MMSaveLoadManager_TypeInfo->static_fields->SaveLoadMethod;
  if (pMVar2 != (MoreMountains_Tools_IMMSaveLoadManagerMethod_o *)0x0) {
    pMVar3 = pMVar2->klass;
    uVar1._0_1_ = (pMVar3->_2).rank;
    uVar1._1_1_ = (pMVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pMVar3->_1).interfaceOffsets;
      uVar10 = 0;
      do {
        if (pIVar4[uVar10].interfaceType ==
            (Il2CppClass *)MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo) {
          pVVar9 = pMVar3->vtable + pIVar4[uVar10].offset;
          goto LAB_18206a992;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar1);
    }
    pVVar9 = (VirtualInvokeData *)
             FUN_18044cf50(pMVar2,MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo,0);
LAB_18206a992:
    (*pVVar9->methodPtr)(pMVar2,serializedAchievements,pSVar8,pVVar9->method);
    if (pSVar8 != (System_IO_FileStream_o *)0x0) {
                                              (*(pSVar8->klass->vtable)._20_Close.methodPtr)
                (pSVar8,(pSVar8->klass->vtable)._20_Close.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ff8720


void MoreMountains_Tools_MMAchievementManager__DeterminePath
               (System_String_o *specifiedFileName,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  bool bVar3;
  System_String_o **ppSVar4;
  System_String_o *pSVar5;
  ulonglong uVar6;
  
  bVar3 = System_String__IsNullOrEmpty
                    (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->ListID);
  if (bVar3) {
    if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
    }
    pSVar5 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_defaultFileName;
  }
  else {
    if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
    }
    pSVar5 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->ListID;
  }
  bVar3 = System_String__IsNullOrEmpty(specifiedFileName);
  if (!bVar3) {
    pSVar5 = specifiedFileName;
  }
  if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
  }
  MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->SaveFileName = pSVar5;
  ppSVar4 = &MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->SaveFileName;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppSVar4 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar3 = uVar2 == *puVar1;
      if (bVar3) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar4 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar3);
  }
  return;
}


// RVA 0x1ff8a60


void MoreMountains_Tools_MMAchievementManager__FillSerializedMMAchievementManager
               (MoreMountains_Tools_SerializedMMAchievementManager_o *serializedAchievements,
               MethodInfo *method)

{
  bool bVar1;
  System_Collections_Generic_List_MMAchievement__o *pSVar2;
  Il2CppClass *pIVar3;
  code *pcVar4;
  int32_t iVar5;
  MoreMountains_Tools_SerializedMMAchievement_array *pMVar6;
  Il2CppObject *pIVar7;
  MoreMountains_Tools_SerializedMMAchievement_o *__this;
  longlong lVar8;
  undefined8 uVar9;
  uint index;
  MethodInfo *method_00;
  
  if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
  }
  pSVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
  if (pSVar2 != (System_Collections_Generic_List_MMAchievement__o *)0x0) {
    pMVar6 = (MoreMountains_Tools_SerializedMMAchievement_array *)
             func_0x00018044ee90(MoreMountains_Tools_SerializedMMAchievement___TypeInfo,
                                 (pSVar2->fields)._size);
    if (serializedAchievements != (MoreMountains_Tools_SerializedMMAchievementManager_o *)0x0) {
      (serializedAchievements->fields).Achievements = pMVar6;
      func_0x00018044ee10(&serializedAchievements->fields,pMVar6);
      index = 0;
      while( true ) {
        iVar5 = System_Linq_Enumerable__Count<KeyValuePair<int__int>>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)
                           MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                           _achievements,_Method_System_Linq_Enumerable_Count<MMAchievement>__);
        if (iVar5 <= (int)index) {
          return;
        }
        if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
        }
        pSVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
        if (pSVar2 == (System_Collections_Generic_List_MMAchievement__o *)0x0) break;
        pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar2,index,
                            (MethodInfo_DE4380 *)
                            _Method_System_Collections_Generic_List<MMAchievement>_get_Item__);
        if ((pIVar7 == (Il2CppObject *)0x0) ||
           (pSVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements
           , pSVar2 == (System_Collections_Generic_List_MMAchievement__o *)0x0)) break;
        pIVar3 = pIVar7[1].klass;
        pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar2,index,
                            (MethodInfo_DE4380 *)
                            _Method_System_Collections_Generic_List<MMAchievement>_get_Item__);
        if ((pIVar7 == (Il2CppObject *)0x0) ||
           (pSVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements
           , pSVar2 == (System_Collections_Generic_List_MMAchievement__o *)0x0)) break;
        bVar1 = *(bool *)((longlong)&pIVar7[1].monitor + 5);
        method_00 = _Method_System_Collections_Generic_List<MMAchievement>_get_Item__;
        pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar2,index,
                            (MethodInfo_DE4380 *)
                            _Method_System_Collections_Generic_List<MMAchievement>_get_Item__);
        if (pIVar7 == (Il2CppObject *)0x0) break;
        iVar5 = *(int32_t *)((longlong)&pIVar7[5].klass + 4);
        __this = (MoreMountains_Tools_SerializedMMAchievement_o *)
                 func_0x00018044fd60(MoreMountains_Tools_SerializedMMAchievement_TypeInfo);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
                   (System_Type_o *)0x0,method_00);
        this->AchievementID = (System_String_o *)pIVar3;
        func_0x00018044ee10(&__this->fields,pIVar3);
        this->UnlockedStatus = bVar1;
        this->ProgressCurrent = iVar5;
        pMVar6 = (serializedAchievements->fields).Achievements;
        if (pMVar6 == (MoreMountains_Tools_SerializedMMAchievement_array *)0x0) break;
        lVar8 = func_0x00018044ee30(__this,(((pMVar6->obj).klass)->_1).element_class);
        if (lVar8 == 0) {
          uVar9 = func_0x00018044f6f0();
          FUN_18044fd80(uVar9,0);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        if ((uint)pMVar6->max_length <= index) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pMVar6->m_Items[(int)index] = __this;
        func_0x00018044ee10(pMVar6->m_Items + (int)index,__this);
        index = index + 1;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ff8830


void MoreMountains_Tools_MMAchievementManager__ExtractSerializedMMAchievementManager
               (MoreMountains_Tools_SerializedMMAchievementManager_o *serializedAchievements,
               MethodInfo *method)

{
  MoreMountains_Tools_SerializedMMAchievement_array *pMVar1;
  System_Collections_Generic_List_MMAchievement__o *pSVar2;
  code *pcVar3;
  char cVar4;
  int32_t iVar5;
  Il2CppObject *pIVar6;
  uint uVar7;
  int index;
  
  if (serializedAchievements == (MoreMountains_Tools_SerializedMMAchievementManager_o *)0x0) {
    return;
  }
  index = 0;
code_r0x000181ff8890:
  iVar5 = System_Linq_Enumerable__Count<KeyValuePair<int__int>>
                    ((System_Collections_Generic_IEnumerable_TSource__o *)
                     MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements
                     ,_Method_System_Linq_Enumerable_Count<MMAchievement>__);
  if (iVar5 <= index) {
    return;
  }
  uVar7 = 0;
  do {
    pMVar1 = (serializedAchievements->fields).Achievements;
    if (pMVar1 == (MoreMountains_Tools_SerializedMMAchievement_array *)0x0) {
code_r0x000181ff8a53:
      /*NullRef*/ THROW();
      return;
    }
    if ((int)pMVar1->max_length <= (int)uVar7) break;
    if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
    }
    pSVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
    if (((pSVar2 == (System_Collections_Generic_List_MMAchievement__o *)0x0) ||
        (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar2,index,
                             _Method_System_Collections_Generic_List<MMAchievement>_get_Item__),
        pIVar6 == (Il2CppObject *)0x0)) ||
       (pMVar1 = (serializedAchievements->fields).Achievements,
       pMVar1 == (MoreMountains_Tools_SerializedMMAchievement_array *)0x0))
    goto code_r0x000181ff8a53;
    if ((uint)pMVar1->max_length <= uVar7) goto DAT_181ff8a4d;
    if (pMVar1->m_Items[(int)uVar7] == (MoreMountains_Tools_SerializedMMAchievement_o *)0x0)
    goto code_r0x000181ff8a53;
    cVar4 = func_0x000182133030(pIVar6[1].klass,(pMVar1->m_Items[(int)uVar7]->fields).AchievementID,
                                0);
    if (cVar4 != '\0') {
      if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
      if (pSVar2 == (System_Collections_Generic_List_MMAchievement__o *)0x0)
      goto code_r0x000181ff8a53;
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,index,
                          _Method_System_Collections_Generic_List<MMAchievement>_get_Item__);
      pMVar1 = (serializedAchievements->fields).Achievements;
      if (pMVar1 == (MoreMountains_Tools_SerializedMMAchievement_array *)0x0)
      goto code_r0x000181ff8a53;
      if ((uint)pMVar1->max_length <= uVar7) {
DAT_181ff8a4d:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((pMVar1->m_Items[(int)uVar7] == (MoreMountains_Tools_SerializedMMAchievement_o *)0x0) ||
         (pIVar6 == (Il2CppObject *)0x0)) goto code_r0x000181ff8a53;
      *(bool *)((longlong)&pIVar6[1].monitor + 5) =
           (pMVar1->m_Items[(int)uVar7]->fields).UnlockedStatus;
      pSVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
      if (pSVar2 == (System_Collections_Generic_List_MMAchievement__o *)0x0)
      goto code_r0x000181ff8a53;
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,index,
                          _Method_System_Collections_Generic_List<MMAchievement>_get_Item__);
      pMVar1 = (serializedAchievements->fields).Achievements;
      if (pMVar1 == (MoreMountains_Tools_SerializedMMAchievement_array *)0x0)
      goto code_r0x000181ff8a53;
      if ((uint)pMVar1->max_length <= uVar7) goto DAT_181ff8a4d;
      if ((pMVar1->m_Items[(int)uVar7] == (MoreMountains_Tools_SerializedMMAchievement_o *)0x0) ||
         (pIVar6 == (Il2CppObject *)0x0)) goto code_r0x000181ff8a53;
      *(int32_t *)((longlong)&pIVar6[5].klass + 4) =
           (pMVar1->m_Items[(int)uVar7]->fields).ProgressCurrent;
    }
    uVar7 = uVar7 + 1;
  } while( true );
  index = index + 1;
  goto code_r0x000181ff8890;
}


// RVA 0x1ff97a0


void MoreMountains_Tools_MMAchievementManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMAchievement_o **ppMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement =
       (MoreMountains_Tools_MMAchievement_o *)0x0;
  ppMVar3 = &MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


