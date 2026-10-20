// RVA 0x1ff8320


void MoreMountains_Tools_MMAchievementList__ResetAchievements
               (MoreMountains_Tools_MMAchievementList_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_Object_array *pSVar4;
  System_String_o *fileName;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be6c65 == '\0') {
    pIStack_30 = (Il2CppObject *)&UNK_181ff8342;
    il2cpp_init_metadata(&Method_System_Array_Empty<object>__);
    pIStack_30 = (Il2CppObject *)&UNK_181ff834e;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    pIStack_30 = (Il2CppObject *)&UNK_181ff835a;
    il2cpp_init_metadata(&MoreMountains_Tools_MMAchievementManager_TypeInfo);
    pIStack_30 = (Il2CppObject *)&UNK_181ff8366;
    il2cpp_init_metadata(&Str_Reset_Achievements);
    cRam0000000184be6c65 = '\x01';
  }
  pIStack_30 = (Il2CppObject *)&UNK_181ff8379;
  pSVar4 = (System_Object_array *)FUN_180003f00(_Method_System_Array_Empty<object>__);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    pIStack_30 = (Il2CppObject *)&UNK_181ff8391;
    func_0x00018044fe60();
  }
  pIStack_30 = (Il2CppObject *)&UNK_181ff83a3;
  UnityEngine_Debug__LogFormat(_Str_Reset_Achievements,pSVar4);
  pSVar1 = this->AchievementsListID;
  if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
    pIStack_30 = (Il2CppObject *)&UNK_181ff83bc;
    func_0x00018044fe60();
  }
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  if (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements !=
      (System_Collections_Generic_List_MMAchievement__o *)0x0) {
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
    if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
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
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMAchievement>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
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
  pSVar4 = (System_Object_array *)FUN_180003f00(_Method_System_Array_Empty<object>__);
  UnityEngine_Debug__LogFormat(_Str_Achievements_Reset,pSVar4);
  return;
}


// RVA 0x1ff82b0


void MoreMountains_Tools_MMAchievementList__OnEnable
               (MoreMountains_Tools_MMAchievementList_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  ulonglong uVar6;
  bool bVar7;
  
  if (*(int *)&(MoreMountains_Tools_MMReferenceHolder<MMAchievementList>_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  lVar4 = _Method_MoreMountains_Tools_MMReferenceHolder<MMAchievementList>_Reference__;
  lVar5 = *(longlong *)
           (_Method_MoreMountains_Tools_MMReferenceHolder<MMAchievementList>_Reference__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5,__this,0);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x00018044fe60(lVar5);
  }
  lVar5 = *(longlong *)(lVar4 + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              **(longlong **)(lVar5 + 0xb8);
  if (__this_00 ==
      (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
    lVar5 = *(longlong *)(lVar4 + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 8);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                func_0x00018044fd60(lVar5);
    lVar5 = *(longlong *)(lVar4 + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              (__this_00,1,*(MethodInfo_DE35D0 **)(*(longlong *)(lVar5 + 0xc0) + 0x18));
  }
  lVar5 = *(longlong *)(lVar4 + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x00018044fe60(lVar5);
  }
  lVar5 = *(longlong *)(lVar4 + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  **(longlong **)(lVar5 + 0xb8) = (longlong)__this_00;
  lVar5 = *(longlong *)(lVar4 + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  uVar3 = *(ulonglong *)(lVar5 + 0xb8);
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)(uVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)(uVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x1ff8250


void MoreMountains_Tools_MMAchievementList__OnDisable
               (MoreMountains_Tools_MMAchievementList_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMReferenceHolder_MMAchievementList__o *pMVar1;
  System_Collections_Generic_List_object__o *__this_00;
  System_WeakReference_T__o *item;
  longlong lVar2;
  longlong lVar3;
  
  if (*(int *)&(MoreMountains_Tools_MMReferenceHolder<MMAchievementList>_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  lVar3 = _Method_MoreMountains_Tools_MMReferenceHolder<MMAchievementList>_Dispose__;
  pMVar1 = &this->_instances;
  if ((pMVar1->fields)._instance != (System_WeakReference_T__o *)0x0) {
    lVar2 = *(longlong *)
             (_Method_MoreMountains_Tools_MMReferenceHolder<MMAchievementList>_Dispose__ + 0x20);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x00018044fe60(lVar2);
    }
    lVar2 = *(longlong *)(lVar3 + 0x20);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    __this_00 = (System_Collections_Generic_List_object__o *)**(undefined8 **)(lVar2 + 0xb8);
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      lVar3 = *(longlong *)(lVar3 + 0x20);
      item = (pMVar1->fields)._instance;
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      System_Collections_Generic_List<object>__Remove
                (__this_00,(Il2CppObject *)item,
                 *(MethodInfo_EA6910 **)(*(longlong *)(lVar3 + 0xc0) + 0x48));
    }
  }
  return;
}


// RVA 0x1ff8420


MoreMountains_Tools_MMAchievementList_o *
MoreMountains_Tools_MMAchievementList__get_Any(MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this;
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  System_WeakReference_T__o *__this_00;
  MoreMountains_Tools_MMAchievementList_o *pMVar5;
  MoreMountains_Tools_MMAchievementList_o *pMStackX_8;
  
  if (*(int *)&(MoreMountains_Tools_MMReferenceHolder<MMAchievementList>_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  lVar2 = _Method_MoreMountains_Tools_MMReferenceHolder<MMAchievementList>_get_Any__;
  lVar4 = *(longlong *)
           (_Method_MoreMountains_Tools_MMReferenceHolder<MMAchievementList>_get_Any__ + 0x20);
  pMStackX_8 = (MoreMountains_Tools_MMAchievementList_o *)0x0;
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x00018044fe60(lVar4);
  }
  lVar4 = *(longlong *)(lVar2 + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (**(longlong **)(lVar4 + 0xb8) == 0) {
    return (MoreMountains_Tools_MMAchievementList_o *)0x0;
  }
  lVar4 = *(longlong *)(lVar2 + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x00018044fe60(lVar4);
  }
  lVar4 = *(longlong *)(lVar2 + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = **(longlong **)(lVar4 + 0xb8);
  if (lVar4 != 0) {
    if ((*(byte *)(*(longlong *)(lVar2 + 0x20) + 0x135) & 1) == 0) {
      FUN_18044d630();
    }
    if (*(int *)(lVar4 + 0x18) < 1) {
      return (MoreMountains_Tools_MMAchievementList_o *)0x0;
    }
    lVar4 = *(longlong *)(lVar2 + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x00018044fe60(lVar4);
    }
    lVar4 = *(longlong *)(lVar2 + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    __this = (System_Collections_Generic_List_object__o *)**(undefined8 **)(lVar4 + 0xb8);
    if (__this != (System_Collections_Generic_List_object__o *)0x0) {
      lVar4 = *(longlong *)(lVar2 + 0x20);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      __this_00 = (System_WeakReference_T__o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (__this,0,*(MethodInfo_DE4380 **)(*(longlong *)(lVar4 + 0xc0) + 0x60));
      if (__this_00 != (System_WeakReference_T__o *)0x0) {
        lVar4 = *(longlong *)(lVar2 + 0x20);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_18044d630(lVar4);
        }
        bVar3 = System_WeakReference<object>__TryGetTarget
                          (__this_00,(Il2CppObject **)&pMStackX_8,
                           *(MethodInfo_161C2B0 **)(*(longlong *)(lVar4 + 0xc0) + 0x68));
        if (!bVar3) {
          return (MoreMountains_Tools_MMAchievementList_o *)0x0;
        }
        return pMStackX_8;
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pMVar5 = (MoreMountains_Tools_MMAchievementList_o *)(*pcVar1)();
  return pMVar5;
}


// RVA 0x1ff83d0


void MoreMountains_Tools_MMAchievementList___ctor
               (MoreMountains_Tools_MMAchievementList_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->AchievementsListID = _Str_AchievementsList;
  func_0x00018044ee10(&this->AchievementsListID);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


