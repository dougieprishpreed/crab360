// RVA 0x2060950


void MoreMountains_Tools_MMPersistenceManager__InitializeStatics(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMPersistentSingleton_MMPersistenceManager__StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMPersistentSingleton<MMPersistenceManager>_TypeInfo->static_fields->_instance
       = (MoreMountains_Tools_MMPersistenceManager_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMPersistentSingleton<MMPersistenceManager>_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x2060470


void MoreMountains_Tools_MMPersistenceManager__ContinueAwake
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_DictionaryStringSceneData_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_Tools_DictionaryStringSceneData_o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  __this_00 = (MoreMountains_Tools_DictionaryStringSceneData_o *)
              func_0x00018044fd60(MoreMountains_Tools_DictionaryStringSceneData_TypeInfo);
  if (cRam0000000184be6ffd == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMSerializableDictionary<string__MMPersistenceSceneData>__ctor__
                 );
    cRam0000000184be6ffd = '\x01';
  }
  MoreMountains_Tools_MMSerializableDictionary<object__object>___ctor
            ((MoreMountains_Tools_MMSerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_MoreMountains_Tools_MMSerializableDictionary<string__MMPersistenceSceneData>__ctor__
            );
  ppMVar1 = &this->SceneDatas;
  this->SceneDatas = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20612a0


void MoreMountains_Tools_MMPersistenceManager__SaveToMemory
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_DictionaryStringSceneData_o *__this_00;
  code *pcVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  System_Configuration_ConfigurationCollectionAttribute_c *__this_02;
  ulonglong uVar4;
  MethodInfo *method_00;
  bool bVar5;
  
  if (cRam0000000184be7004 == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_DictionaryStringString_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__string>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__MMPersistenceSceneData>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__MMPersistenceSceneData>_Remove__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_IMMPersistent_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMPersistenceSceneData_TypeInfo);
    cRam0000000184be7004 = '\x01';
  }
  (*(__this->klass->vtable)._19_ComputeCurrentSceneName.methodPtr)
            (__this,(__this->klass->vtable)._19_ComputeCurrentSceneName.method);
  __this_00 = this->SceneDatas;
  if (__this_00 != (MoreMountains_Tools_DictionaryStringSceneData_o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<string__MMPersistenceSceneData>_Remove__;
    System_Collections_Generic_Dictionary<object__object>__Remove
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (Il2CppObject *)this->_currentSceneName,
               (MethodInfo_185D5F0 *)
               _Method_System_Collections_Generic_Dictionary<string__MMPersistenceSceneData>_Remove__
              );
    __this_01 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPersistenceSceneData_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              (__this_01,(System_Type_o *)0x0,method_00);
    __this_02 = (System_Configuration_ConfigurationCollectionAttribute_c *)
                func_0x00018044fd60(MoreMountains_Tools_DictionaryStringString_TypeInfo);
    MoreMountains_Tools_MMSerializableDictionary<object__object>___ctor
              ((MoreMountains_Tools_MMSerializableDictionary_TKey__TValue__o *)__this_02,
               _Method_MoreMountains_Tools_MMSerializableDictionary<string__string>__ctor__);
    if (__this_01 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
      __this_01[1].klass = __this_02;
      if (_DAT_184bfa5b8 != 0) {
        uVar4 = (ulonglong)((uint)((ulonglong)(__this_01 + 1) >> 0x12) & 0x7fff);
        do {
          uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
          puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
          LOCK();
          bVar5 = uVar2 == *puVar1;
          if (bVar5) {
            *puVar1 = uVar2 | 1L << ((uint)((ulonglong)(__this_01 + 1) >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar5);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2060ba0


void MoreMountains_Tools_MMPersistenceManager__LoadFromMemory
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_DictionaryStringSceneData_o *__this_00;
  longlong *plVar1;
  longlong lVar2;
  Il2CppClass *pIVar3;
  System_String_o *pSVar4;
  code *pcVar5;
  bool bVar6;
  ushort uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  Il2CppObject *pIVar10;
  uint uVar11;
  Il2CppObject *pIStackX_8;
  Il2CppObject *pIStackX_18;
  
  if (cRam0000000184be7005 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__MMPersistenceSceneData>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__string>_TryGetValue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__string>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_IMMPersistent_TypeInfo);
    cRam0000000184be7005 = '\x01';
  }
  pIStackX_8 = (Il2CppObject *)0x0;
  pIStackX_18 = (Il2CppObject *)0x0;
  (*(__this->klass->vtable)._19_ComputeCurrentSceneName.methodPtr)
            (__this,(__this->klass->vtable)._19_ComputeCurrentSceneName.method);
  __this_00 = this->SceneDatas;
  if (__this_00 != (MoreMountains_Tools_DictionaryStringSceneData_o *)0x0) {
    bVar6 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                       (Il2CppObject *)this->_currentSceneName,&pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__MMPersistenceSceneData>_TryGetValue__
                      );
    if (bVar6) {
      if (pIStackX_8 == (Il2CppObject *)0x0) goto code_r0x000182060e39;
      if (pIStackX_8[1].klass != (Il2CppClass *)0x0) {
        lVar8 = (*(__this->klass->vtable)._18_FindAllPersistentObjects.methodPtr)
                          (__this,(__this->klass->vtable)._18_FindAllPersistentObjects.method);
        if (lVar8 == 0) goto code_r0x000182060e39;
        for (uVar11 = 0; (int)uVar11 < *(int *)(lVar8 + 0x18); uVar11 = uVar11 + 1) {
          if (*(uint *)(lVar8 + 0x18) <= uVar11) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          if ((pIStackX_8 == (Il2CppObject *)0x0) ||
             (plVar1 = *(longlong **)(lVar8 + 0x20 + (longlong)(int)uVar11 * 8),
             plVar1 == (longlong *)0x0)) goto code_r0x000182060e39;
          lVar2 = *plVar1;
          uVar7 = 0;
          pIVar3 = pIStackX_8[1].klass;
          if (*(ushort *)(lVar2 + 0x12e) != 0) {
            do {
              if (*(MoreMountains_Tools_IMMPersistent_c **)
                   (*(longlong *)(lVar2 + 0xb0) + (ulonglong)uVar7 * 0x10) ==
                  MoreMountains_Tools_IMMPersistent_TypeInfo) {
                puVar9 = (undefined8 *)
                         ((longlong)
                          *(int *)(*(longlong *)(lVar2 + 0xb0) + 8 + (ulonglong)uVar7 * 0x10) * 0x10
                          + 0x138 + lVar2);
                goto code_r0x000182060d16;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < *(ushort *)(lVar2 + 0x12e));
          }
          puVar9 = (undefined8 *)FUN_18044cf50(plVar1,MoreMountains_Tools_IMMPersistent_TypeInfo,0);
code_r0x000182060d16:
          pIVar10 = (Il2CppObject *)(*(code *)*puVar9)(plVar1,puVar9[1]);
          if (pIVar3 == (Il2CppClass *)0x0) goto code_r0x000182060e39;
          bVar6 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_object__object__o *)pIVar3,
                             pIVar10,&pIStackX_18,
                             _Method_System_Collections_Generic_Dictionary<string__string>_TryGetValue__
                            );
          if (bVar6) {
            if (pIStackX_8 == (Il2CppObject *)0x0) goto code_r0x000182060e39;
            pIVar3 = pIStackX_8[1].klass;
            pIVar10 = (Il2CppObject *)
                      FUN_180003600(0,MoreMountains_Tools_IMMPersistent_TypeInfo,plVar1);
            if (pIVar3 == (Il2CppClass *)0x0) goto code_r0x000182060e39;
            pIVar10 = System_Collections_Generic_Dictionary<object__long>__get_Item
                                ((System_Collections_Generic_Dictionary_object__object__o *)pIVar3,
                                 pIVar10,
                                 _Method_System_Collections_Generic_Dictionary<string__string>_get_Item__
                                );
            FUN_1800043c0(2,MoreMountains_Tools_IMMPersistent_TypeInfo,plVar1,pIVar10);
          }
        }
        pSVar4 = this->PersistenceID;
        (MoreMountains_Tools_MMPersistenceEvent_TypeInfo->static_fields->e).fields.
        PersistenceEventType = 1;
        (MoreMountains_Tools_MMPersistenceEvent_TypeInfo->static_fields->e).fields.PersistenceID =
             pSVar4;
        func_0x00018044ee10(&(MoreMountains_Tools_MMPersistenceEvent_TypeInfo->static_fields->e).
                             fields.PersistenceID,pSVar4);
      }
    }
    return;
  }
code_r0x000182060e39:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20610e0


void MoreMountains_Tools_MMPersistenceManager__SaveFromMemoryToFile
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  System_String_o *foldername;
  code *pcVar1;
  Il2CppObject *saveObject;
  System_String_o *pSVar2;
  MethodInfo *in_R8;
  System_DateTime_Fields SStackX_8;
  
  SStackX_8._dateData = 0;
  saveObject = (Il2CppObject *)
               func_0x00018044fd60(MoreMountains_Tools_MMPersistenceManagerData_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)saveObject,
             (System_Type_o *)0x0,in_R8);
  if (saveObject != (Il2CppObject *)0x0) {
    saveObject[1].klass = (Il2CppClass *)this->PersistenceID;
    func_0x00018044ee10(saveObject + 1);
    SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
    pSVar2 = System_DateTime__ToString((System_DateTime_o)&SStackX_8);
    saveObject[1].monitor = pSVar2;
    func_0x00018044ee10(&saveObject[1].monitor,pSVar2);
    saveObject[2].klass = (Il2CppClass *)this->SceneDatas;
    func_0x00018044ee10(saveObject + 2);
    pSVar2 = (System_String_o *)
             (*(__this->klass->vtable)._20_DetermineSaveName.methodPtr)
                       (__this,(__this->klass->vtable)._20_DetermineSaveName.method);
    foldername = MoreMountains_Tools_MMPersistenceManager_TypeInfo->static_fields->_saveFolderName;
    MoreMountains_Tools_MMSaveLoadManager__Save(saveObject,pSVar2,foldername);
    pSVar2 = this->PersistenceID;
    (MoreMountains_Tools_MMPersistenceEvent_TypeInfo->static_fields->e).fields.PersistenceEventType
         = 2;
    (MoreMountains_Tools_MMPersistenceEvent_TypeInfo->static_fields->e).fields.PersistenceID =
         pSVar2;
    func_0x00018044ee10(&(MoreMountains_Tools_MMPersistenceEvent_TypeInfo->static_fields->e).fields.
                         PersistenceID,pSVar2);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20609a0


void MoreMountains_Tools_MMPersistenceManager__LoadFromFileToMemory
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  byte bVar2;
  ulonglong uVar3;
  System_String_o *foldername;
  code *pcVar4;
  Il2CppType *handle;
  System_Type_o *objectType;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  MoreMountains_Tools_DictionaryStringSceneData_o *__this_00;
  MoreMountains_Tools_DictionaryStringSceneData_o **ppMVar7;
  ulonglong uVar8;
  bool bVar9;
  
  handle = MoreMountains_Tools_MMPersistenceManagerData_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  objectType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  pSVar5 = (System_String_o *)
           (*(__this->klass->vtable)._20_DetermineSaveName.methodPtr)
                     (__this,(__this->klass->vtable)._20_DetermineSaveName.method);
  foldername = MoreMountains_Tools_MMPersistenceManager_TypeInfo->static_fields->_saveFolderName;
  pIVar6 = MoreMountains_Tools_MMSaveLoadManager__Load
                     (objectType,pSVar5,foldername);
  if (pIVar6 != (Il2CppObject *)0x0) {
    bVar2 = (MoreMountains_Tools_MMPersistenceManagerData_TypeInfo->_2).naturalAligment;
    if (((pIVar6->klass->_2).naturalAligment < bVar2) ||
       ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)MoreMountains_Tools_MMPersistenceManagerData_TypeInfo)) {
      FUN_18044ee50(pIVar6,MoreMountains_Tools_MMPersistenceManagerData_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (pIVar6[2].klass != (Il2CppClass *)0x0) {
      __this_00 = (MoreMountains_Tools_DictionaryStringSceneData_o *)
                  func_0x00018044fd60(MoreMountains_Tools_DictionaryStringSceneData_TypeInfo);
      if (cRam0000000184be6ffd == '\0') {
        il2cpp_init_metadata(&
                      Method_MoreMountains_Tools_MMSerializableDictionary<string__MMPersistenceSceneData>__ctor__
                     );
        cRam0000000184be6ffd = '\x01';
      }
      MoreMountains_Tools_MMSerializableDictionary<object__object>___ctor
                ((MoreMountains_Tools_MMSerializableDictionary_TKey__TValue__o *)__this_00,
                 _Method_MoreMountains_Tools_MMSerializableDictionary<string__MMPersistenceSceneData>__ctor__
                );
      ppMVar7 = &this->SceneDatas;
      this->SceneDatas = __this_00;
      goto SUB_18044ee10;
    }
  }
  pSVar5 = this->PersistenceID;
  (MoreMountains_Tools_MMPersistenceEvent_TypeInfo->static_fields->e).fields.PersistenceEventType =
       3;
  (MoreMountains_Tools_MMPersistenceEvent_TypeInfo->static_fields->e).fields.PersistenceID = pSVar5;
  ppMVar7 = (MoreMountains_Tools_DictionaryStringSceneData_o **)
            &(MoreMountains_Tools_MMPersistenceEvent_TypeInfo->static_fields->e).fields.
             PersistenceID;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppMVar7 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar3 == *puVar1;
      if (bVar9) {
        *puVar1 = uVar3 | 1L << ((uint)((ulonglong)ppMVar7 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x2061580


void MoreMountains_Tools_MMPersistenceManager__Save
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._8_SaveToMemory.methodPtr)
            (__this,(__this->klass->vtable)._8_SaveToMemory.method);
  if (this->SaveToFileOnSaveEvents != false) {
                                            (*(__this->klass->vtable)._10_SaveFromMemoryToFile.methodPtr)
              (__this,(__this->klass->vtable)._10_SaveFromMemoryToFile.method);
    return;
  }
  return;
}


// RVA 0x2060e50


void MoreMountains_Tools_MMPersistenceManager__Load
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  if (this->LoadFromFileOnLoadEvents != false) {
    (*(__this->klass->vtable)._11_LoadFromFileToMemory.methodPtr)
              (__this,(__this->klass->vtable)._11_LoadFromFileToMemory.method);
  }
                                          (*(__this->klass->vtable)._9_LoadFromMemory.methodPtr)
            (__this,(__this->klass->vtable)._9_LoadFromMemory.method);
  return;
}


// RVA 0x2060780


void MoreMountains_Tools_MMPersistenceManager__DeletePersistencyMemoryForScene
               (MoreMountains_Tools_MMPersistenceManager_o *__this,System_String_o *sceneName,
               MethodInfo *method)

{
  MoreMountains_Tools_DictionaryStringSceneData_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *pIStackX_8;
  
  if (cRam0000000184be7008 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__MMPersistenceSceneData>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__MMPersistenceSceneData>_TryGetValue__
                 );
    cRam0000000184be7008 = '\x01';
  }
  pMVar1 = this->SceneDatas;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (pMVar1 != (MoreMountains_Tools_DictionaryStringSceneData_o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)pMVar1,
                       (Il2CppObject *)this->_currentSceneName,&pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__MMPersistenceSceneData>_TryGetValue__
                      );
    if (bVar3) {
      pMVar1 = this->SceneDatas;
      if (pMVar1 == (MoreMountains_Tools_DictionaryStringSceneData_o *)0x0)
      goto code_r0x000182060806;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pMVar1,
                 (Il2CppObject *)sceneName,
                 _Method_System_Collections_Generic_Dictionary<string__MMPersistenceSceneData>_Remove__
                );
    }
    return;
  }
code_r0x000182060806:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20610a0


void MoreMountains_Tools_MMPersistenceManager__ResetPersistence
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._16_DeletePersistenceMemory.methodPtr)
            (__this,(__this->klass->vtable)._16_DeletePersistenceMemory.method);
                                          (*(__this->klass->vtable)._17_DeletePersistenceFile.methodPtr)
            (__this,(__this->klass->vtable)._17_DeletePersistenceFile.method);
  return;
}


// RVA 0x2060700


void MoreMountains_Tools_MMPersistenceManager__DeletePersistenceMemory
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_DictionaryStringSceneData_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_Tools_DictionaryStringSceneData_o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  __this_00 = (MoreMountains_Tools_DictionaryStringSceneData_o *)
              func_0x00018044fd60(MoreMountains_Tools_DictionaryStringSceneData_TypeInfo);
  if (cRam0000000184be6ffd == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMSerializableDictionary<string__MMPersistenceSceneData>__ctor__
                 );
    cRam0000000184be6ffd = '\x01';
  }
  MoreMountains_Tools_MMSerializableDictionary<object__object>___ctor
            ((MoreMountains_Tools_MMSerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_MoreMountains_Tools_MMSerializableDictionary<string__MMPersistenceSceneData>__ctor__
            );
  ppMVar1 = &this->SceneDatas;
  this->SceneDatas = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20604f0


void MoreMountains_Tools_MMPersistenceManager__DeletePersistenceFile
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  bool bVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 unaff_RDI;
  
  pSVar6 = (System_String_o *)
           (*(__this->klass->vtable)._20_DetermineSaveName.methodPtr)
                     (__this,(__this->klass->vtable)._20_DetermineSaveName.method);
  if (*(int *)&(MoreMountains_Tools_MMPersistenceManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMPersistenceManager_TypeInfo);
  }
  pSVar7 = MoreMountains_Tools_MMPersistenceManager_TypeInfo->static_fields->_saveFolderName;
  pSVar7 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(pSVar7);
  pSVar8 = System_String__Concat(pSVar7,pSVar6);
  bVar5 = System_IO_File__Exists(pSVar8);
  if (bVar5) {
    pSVar8 = System_String__Concat(pSVar7,pSVar6);
    System_IO_File__Delete(pSVar8);
  }
  pSVar8 = System_String__Concat(pSVar7,pSVar6,_Str__meta);
  bVar5 = System_IO_File__Exists(pSVar8);
  if (bVar5) {
    pSVar6 = System_String__Concat(pSVar7,pSVar6,_Str__meta);
    System_IO_File__Delete(pSVar6);
  }
  lVar10 = _Method_System_Array_Empty<object>__;
  if (*(longlong *)(_Method_System_Array_Empty<object>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_System_Array_Empty<object>__);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar10 + 0x38) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x00018044fe60(lVar9);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0x38) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  uVar1 = **(undefined8 **)(lVar10 + 0xb8);
  uVar4 = _Str_Persistence_save_file_deleted;
  pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar2 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar2,3,uVar4,uVar1,unaff_RDI);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20608c0


MoreMountains_Tools_IMMPersistent_array *
MoreMountains_Tools_MMPersistenceManager__FindAllPersistentObjects
          (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_InputSystem_InputControlScheme_DeviceRequirement_array *pUVar3;
  System_String_o *s;
  System_Exception_o *pSVar4;
  MoreMountains_Tools_IMMPersistent_array *pMVar5;
  System_Object_array *source;
  System_Collections_Generic_IEnumerable_TResult__o *source_00;
  System_Linq_Buffer_TElement__o SStack_28;
  System_Linq_Buffer_TElement__o SStack_18;
  
  source = UnityEngine_Object__FindObjectsOfType<object>
                     (true,_Method_UnityEngine_Object_FindObjectsOfType<MonoBehaviour>__);
  source_00 = System_Linq_Enumerable__OfType<object>
                        ((System_Collections_IEnumerable_o *)source,
                         _Method_System_Linq_Enumerable_OfType<IMMPersistent>__);
  lVar2 = _Method_System_Linq_Enumerable_ToArray<IMMPersistent>__;
  if (*(longlong *)(_Method_System_Linq_Enumerable_ToArray<IMMPersistent>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_System_Linq_Enumerable_ToArray<IMMPersistent>__);
  }
  SStack_18.fields.items = (System_Object_array *)0x0;
  SStack_18.fields.count = 0;
  SStack_18.fields._12_4_ = 0;
  if (source_00 != (System_Collections_Generic_IEnumerable_TResult__o *)0x0) {
    SStack_28.fields.items = (System_Object_array *)0x0;
    SStack_28.fields.count = 0;
    SStack_28.fields._12_4_ = 0;
    System_Linq_Buffer<object>___ctor
              (&SStack_28,(System_Collections_Generic_IEnumerable_TElement__o *)source_00,
               *(MethodInfo_158A330 **)(*(longlong *)(lVar2 + 0x38) + 0x10));
    SStack_18.fields.items = SStack_28.fields.items;
    SStack_18.fields.count = SStack_28.fields.count;
    SStack_18.fields._12_4_ = SStack_28.fields._12_4_;
    pUVar3 = System_Linq_Buffer<KeyValuePair<char__int>>__ToArray
                       (&SStack_18,*(MethodInfo_158A240 **)(*(longlong *)(lVar2 + 0x38) + 0x18));
    return (MoreMountains_Tools_IMMPersistent_array *)pUVar3;
  }
  s = (System_String_o *)func_0x00018044faf0(&Str_source);
  pSVar4 = System_Linq_Error__ArgumentNull(s);
  FUN_18044fd80(pSVar4,lVar2);
  pcVar1 = (code *)swi(3);
  pMVar5 = (MoreMountains_Tools_IMMPersistent_array *)(*pcVar1)();
  return pMVar5;
}


// RVA 0x2060400


void MoreMountains_Tools_MMPersistenceManager__ComputeCurrentSceneName
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_8 [8];
  
  aUStackX_8[0].m_Handle = 0;
  aUStackX_8[0].m_Handle =
       (int32_t)UnityEngine_SceneManagement_SceneManager__GetActiveScene();
  pSVar1 = UnityEngine_SceneManagement_Scene__get_name
                     ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8);
  this->_currentSceneName = pSVar1;
  func_0x00018044ee10(&this->_currentSceneName,pSVar1);
  return;
}


// RVA 0x2060810


System_String_o *
MoreMountains_Tools_MMPersistenceManager__DetermineSaveName
          (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  System_String_o *str0;
  System_String_o *pSVar3;
  
  pUVar2 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    str0 = (System_String_o *)func_0x00018347d990(pUVar2,0);
    pSVar3 = this->PersistenceID;
    if (*(int *)&(MoreMountains_Tools_MMPersistenceManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMPersistenceManager_TypeInfo);
    }
    pSVar3 = System_String__Concat
                       (str0,_Str__,pSVar3,
                        MoreMountains_Tools_MMPersistenceManager_TypeInfo->static_fields->
                        _saveFileExtension);
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x2060f10


void MoreMountains_Tools_MMPersistenceManager__OnMMEvent
               (MoreMountains_Tools_MMPersistenceManager_o *__this,
               MoreMountains_Tools_MMGameEvent_o gameEvent,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = func_0x000182133030(gameEvent.fields.EventName,_Str_Save,0);
  if ((cVar1 != '\0') && (this->ListenForSaveEvents != false)) {
    (*(__this->klass->vtable)._12_Save.methodPtr)(__this,(__this->klass->vtable)._12_Save.method);
  }
  cVar1 = func_0x000182133030(gameEvent.fields.EventName,_Str_Load,0);
  if ((cVar1 != '\0') && (this->ListenForLoadEvents != false)) {
    (*(__this->klass->vtable)._13_Load.methodPtr)(__this,(__this->klass->vtable)._13_Load.method);
  }
  cVar1 = func_0x000182133030(gameEvent.fields.EventName,_Str_SaveToMemory,0);
  if ((cVar1 != '\0') && (this->ListenForSaveToMemoryEvents != false)) {
    (*(__this->klass->vtable)._8_SaveToMemory.methodPtr)
              (__this,(__this->klass->vtable)._8_SaveToMemory.method);
  }
  cVar1 = func_0x000182133030(gameEvent.fields.EventName,_Str_LoadFromMemory,0);
  if ((cVar1 != '\0') && (this->ListenForLoadFromMemoryEvents != false)) {
    (*(__this->klass->vtable)._9_LoadFromMemory.methodPtr)
              (__this,(__this->klass->vtable)._9_LoadFromMemory.method);
  }
  cVar1 = func_0x000182133030(gameEvent.fields.EventName,_Str_SaveToFile,0);
  if ((cVar1 != '\0') && (this->ListenForSaveToFileEvents != false)) {
    (*(__this->klass->vtable)._10_SaveFromMemoryToFile.methodPtr)
              (__this,(__this->klass->vtable)._10_SaveFromMemoryToFile.method);
  }
  cVar1 = func_0x000182133030(gameEvent.fields.EventName,_Str_LoadFromFile,0);
  if ((cVar1 != '\0') && (this->ListenForLoadFromFileEvents != false)) {
    (*(__this->klass->vtable)._11_LoadFromFileToMemory.methodPtr)
              (__this,(__this->klass->vtable)._11_LoadFromFileToMemory.method);
  }
  return;
}


// RVA 0x2060ed0


void MoreMountains_Tools_MMPersistenceManager__OnEnable
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar5;
  
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__ + 0x38) == 0
      ) && (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo),
           *(longlong *)(lVar1 + 0x38) == 0)) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2060e90


void MoreMountains_Tools_MMPersistenceManager__OnDisable
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  MoreMountains_Tools_MMPersistenceManager_o *pMVar5;
  Il2CppObject *item;
  
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__ + 0x38) == 0)
     && (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo),
        *(longlong *)(lVar1 + 0x38) == 0)) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pMVar5 = (MoreMountains_Tools_MMPersistenceManager_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pMVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


// RVA 0x20616b0


void MoreMountains_Tools_MMPersistenceManager___ctor
               (MoreMountains_Tools_MMPersistenceManager_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->PersistenceID = _Str_MMPersistency;
  func_0x00018044ee10(&this->PersistenceID,_Str_MMPersistency);
  this->ListenForSaveEvents = true;
  this->ListenForLoadEvents = true;
  this->ListenForSaveToMemoryEvents = true;
  this->ListenForLoadFromMemoryEvents = true;
  this->ListenForSaveToFileEvents = true;
  this->ListenForLoadFromFileEvents = true;
  this->SaveToFileOnSaveEvents = true;
  this->LoadFromFileOnLoadEvents = true;
  this->super.AutomaticallyUnparentOnAwake = true;
  return;
}


// RVA 0x20615c0


void MoreMountains_Tools_MMPersistenceManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMPersistenceManager_StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMPersistenceManager_TypeInfo->static_fields->_resourceItemPath =
       _Str_Persistence_;
  pMVar3 = MoreMountains_Tools_MMPersistenceManager_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


