// RVA 0x5c6bf0


System_Collections_IEnumerator_o * MemoryManager__Start(MemoryManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MemoryManager_<Start>d__3_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  return __this_00;
}


// RVA 0x5c69a0


void MemoryManager__OnEnable(MemoryManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  DynamicPriorityUpdater_PriorityUpdateManager_o *__this_00;
  System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *pSVar3;
  System_Object_array *pSVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  System_Collections_Generic_List_object__o *pSVar8;
  System_Type_o *arg0;
  undefined8 uVar9;
  Il2CppObject *arg1;
  System_String_o *pSVar10;
  System_ArgumentException_o *__this_01;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [6];
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStack_28 [4];
  
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  __this_00 = (DynamicPriorityUpdater_PriorityUpdateManager_o *)**(undefined8 **)(lVar7 + 0xb8);
  if (__this_00 == (DynamicPriorityUpdater_PriorityUpdateManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bdf24c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                  ,__this,10,0);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPriorityUpdatable>_Add__);
    cRam0000000184bdf24c = '\x01';
  }
  pSVar3 = (__this_00->fields)._updateablePriorityMappings;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (pSVar3 != (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *)0x0)
  {
    bVar6 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                       (Il2CppObject *)__this,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                      );
    if (bVar6) {
      if (aSStackX_8[0] ==
          (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields)
          0xa) {
        return;
      }
      if (cRam0000000184bdf24d == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_Remove__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                     );
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPriorityUpdatable>_Remove__);
        cRam0000000184bdf24d = '\x01';
      }
      pSVar3 = (__this_00->fields)._updateablePriorityMappings;
      aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
      aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
      aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
      aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
      if (pSVar3 == (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *)
                    0x0) {
code_r0x00018080738c:
        /*NullRef*/ THROW();
        return;
      }
      bVar6 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                         (Il2CppObject *)__this,
                         (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                          *)aSStackX_10,
                         _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                        );
      if (bVar6) {
        pSVar3 = (__this_00->fields)._updateablePriorityMappings;
        if (pSVar3 == (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o
                       *)0x0) goto code_r0x00018080738c;
        System_Collections_Generic_Dictionary<object__bool>__Remove
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                   (Il2CppObject *)__this,
                   _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_Remove__
                  );
        aSStack_28[0] = aSStackX_10[0];
        if ((int)aSStackX_10[0] < 0x33) {
          if (aSStackX_10[0] ==
              (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
               )0x0) {
            pSVar8 = (System_Collections_Generic_List_object__o *)
                     (__this_00->fields)._lowestPriorityUpdatables;
          }
          else if (aSStackX_10[0] ==
                   (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                    )0xa) {
            pSVar8 = (System_Collections_Generic_List_object__o *)
                     (__this_00->fields)._lowPriorityUpdatables;
          }
          else {
            if (aSStackX_10[0] !=
                (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                 )0x32) goto code_r0x000180807302;
            pSVar8 = (System_Collections_Generic_List_object__o *)
                     (__this_00->fields)._mediumPriorityUpdatables;
          }
        }
        else if (aSStackX_10[0] ==
                 (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                  )0x4b) {
          pSVar8 = (System_Collections_Generic_List_object__o *)
                   (__this_00->fields)._highPriorityUpdatables;
        }
        else if (aSStackX_10[0] ==
                 (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                  )0x50) {
          pSVar8 = (System_Collections_Generic_List_object__o *)
                   (__this_00->fields)._veryHighPriorityUpdatables;
        }
        else {
          if (aSStackX_10[0] !=
              (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
               )0x64) {
code_r0x000180807302:
            arg0 = System_Object__GetType((Il2CppObject *)__this_00);
            uVar9 = func_0x00018044faf0(&DynamicPriorityUpdater_EUpdatePriority_TypeInfo);
            arg1 = (Il2CppObject *)func_0x00018044ede0(uVar9,aSStack_28);
            pSVar10 = (System_String_o *)
                      func_0x00018044faf0(&Str___0___Unsupported__EUpdatePriority__1_);
            pSVar10 = System_String__Format(pSVar10,(Il2CppObject *)arg0,arg1);
            uVar9 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
            __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar9);
            System_ArgumentException___ctor(__this_01,pSVar10);
            uVar9 = func_0x00018044faf0(&
                                        Method_DynamicPriorityUpdater_PriorityUpdateManager_GetUpdateableList__
                                       );
            FUN_18044fd80(__this_01,uVar9);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          pSVar8 = (System_Collections_Generic_List_object__o *)
                   (__this_00->fields)._criticalPriorityUpdatables;
        }
        if (pSVar8 != (System_Collections_Generic_List_object__o *)0x0) {
          System_Collections_Generic_List<object>__Remove
                    (pSVar8,(Il2CppObject *)__this,
                     _Method_System_Collections_Generic_List<IPriorityUpdatable>_Remove__);
        }
      }
    }
    pSVar3 = (__this_00->fields)._updateablePriorityMappings;
    if (pSVar3 != (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *)
                  0x0) {
      System_Collections_Generic_Dictionary<object__Int32Enum>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                 (Il2CppObject *)__this,10,
                 _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_set_Item__
                );
      pSVar8 = (System_Collections_Generic_List_object__o *)
               DynamicPriorityUpdater_PriorityUpdateManager__GetUpdateableList
                         (__this_00,10);
      lVar7 = _Method_System_Collections_Generic_List<IPriorityUpdatable>_Add__;
      if (pSVar8 != (System_Collections_Generic_List_object__o *)0x0) {
        piVar1 = &(pSVar8->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (pSVar8->fields)._items;
        if (pSVar4 != (System_Object_array *)0x0) {
          uVar2 = (pSVar8->fields)._size;
          if ((uint)pSVar4->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      (pSVar8,(Il2CppObject *)__this,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
            return;
          }
          (pSVar8->fields)._size = uVar2 + 1;
          if ((uint)pSVar4->max_length <= uVar2) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar4->m_Items[(int)uVar2] = (Il2CppObject *)__this;
          func_0x00018044ee10(pSVar4->m_Items + (int)uVar2,__this);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c68f0


void MemoryManager__OnDisable(MemoryManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  System_Type_o *arg0;
  undefined8 uVar4;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  System_ArgumentException_o *__this_00;
  Il2CppClass *__this_01;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [2];
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_IsSpawned__);
  if (!bVar2) {
    return;
  }
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  pIVar5 = (Il2CppObject *)**(undefined8 **)(lVar3 + 0xb8);
  if (pIVar5 == (Il2CppObject *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bdf24d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_Remove__
                  ,__this,0);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPriorityUpdatable>_Remove__);
    cRam0000000184bdf24d = '\x01';
  }
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pIVar5[5].monitor ==
      (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
code_r0x0001808074b1:
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pIVar5[5].monitor,
                     (Il2CppObject *)__this,
                     (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                      *)aSStackX_8,
                     _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                    );
  if (bVar2) {
    if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pIVar5[5].monitor ==
        (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto code_r0x0001808074b1;
    System_Collections_Generic_Dictionary<object__bool>__Remove
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pIVar5[5].monitor,
               (Il2CppObject *)__this,
               _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_Remove__
              );
    aSStackX_10[0] = aSStackX_8[0];
    if ((int)aSStackX_8[0] < 0x33) {
      if (aSStackX_8[0] ==
          (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields)
          0x0) {
        __this_01 = pIVar5[10].klass;
      }
      else if (aSStackX_8[0] ==
               (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                )0xa) {
        __this_01 = (Il2CppClass *)pIVar5[9].monitor;
      }
      else {
        if (aSStackX_8[0] !=
            (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
            )0x32) goto DAT_1808074b7;
        __this_01 = pIVar5[9].klass;
      }
    }
    else if (aSStackX_8[0] ==
             (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
              )0x4b) {
      __this_01 = (Il2CppClass *)pIVar5[8].monitor;
    }
    else if (aSStackX_8[0] ==
             (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
              )0x50) {
      __this_01 = pIVar5[8].klass;
    }
    else {
      if (aSStackX_8[0] !=
          (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields)
          0x64) {
DAT_1808074b7:
        arg0 = System_Object__GetType(pIVar5);
        uVar4 = func_0x00018044faf0(&DynamicPriorityUpdater_EUpdatePriority_TypeInfo);
        pIVar5 = (Il2CppObject *)func_0x00018044ede0(uVar4,aSStackX_10);
        pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported__EUpdatePriority__1_)
        ;
        pSVar6 = System_String__Format(pSVar6,(Il2CppObject *)arg0,pIVar5);
        uVar4 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
        __this_00 = (System_ArgumentException_o *)func_0x00018044fd60(uVar4);
        System_ArgumentException___ctor(__this_00,pSVar6);
        uVar4 = func_0x00018044faf0(&
                                    Method_DynamicPriorityUpdater_PriorityUpdateManager_GetUpdateableList__
                                   );
        FUN_18044fd80(__this_00,uVar4);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      __this_01 = (Il2CppClass *)pIVar5[7].monitor;
    }
    if (__this_01 != (Il2CppClass *)0x0) {
      System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)__this,
                 _Method_System_Collections_Generic_List<IPriorityUpdatable>_Remove__);
    }
  }
  return;
}


// RVA 0x5c6cc0


bool MemoryManager__get_AllowAutoGarbageCollection(MethodInfo *method)

{
  if (*(int *)&(MemoryManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MemoryManager_TypeInfo);
  }
  return MemoryManager_TypeInfo->static_fields->__allowAutoGarbageCollection;
}


// RVA 0x5c6d10


void MemoryManager__set_AllowAutoGarbageCollection(bool value,MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 auStack_148 [35];
  undefined *puStack_30;
  
  if (cRam0000000184bddbb3 == '\0') {
    puStack_30 = &UNK_1805c6d2e;
    il2cpp_init_metadata(&System_GC_TypeInfo);
    puStack_30 = &UNK_1805c6d3a;
    il2cpp_init_metadata(&MemoryManager_TypeInfo);
    cRam0000000184bddbb3 = '\x01';
  }
  if (*(int *)&(MemoryManager_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1805c6d59;
    func_0x00018044fe60(MemoryManager_TypeInfo);
  }
  MemoryManager_TypeInfo->static_fields->__allowAutoGarbageCollection = value;
  puStack_30 = &UNK_1805c6d78;
  UnityEngine_Scripting_GarbageCollector__set_GCMode(!value + 1);
  if (*(int *)&(System_GC_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1805c6d8d;
    func_0x00018044fe60();
  }
  if (cRam0000000184be873b == '\0') {
    puStack_30 = &UNK_182332fb9;
    il2cpp_init_metadata(&System_GC_TypeInfo);
    cRam0000000184be873b = '\x01';
  }
  if (*(int *)&(System_GC_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_182332fd5;
    func_0x00018044fe60();
  }
  if (cRam0000000184be873e == '\0') {
    puStack_30 = &UNK_182332fea;
    il2cpp_init_metadata(&System_GC_TypeInfo);
    cRam0000000184be873e = '\x01';
  }
  if (*(int *)&(System_GC_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_182333006;
    func_0x00018044fe60();
  }
  puStack_30 = &UNK_18233300b;
  func_0x0001804752a0();
  puStack_30 = &UNK_1804c74ed;
  FUN_1804cfea0(0,0);
  if (_DAT_184bfa5fc == 0) {
    return;
  }
  if (_DAT_184bfa1bc != 0) {
    EnterCriticalSection(0x184e9e760);
  }
  uVar3 = _DAT_184bfa7dc;
  iVar5 = _DAT_184bfa5fc;
  if (_DAT_184bfa7e0 != 0) goto LAB_1804cb449;
  _DAT_184bfa7e0 = 1;
  if (_DAT_184bfa7dc != 0) {
    FUN_180510ff0(auStack_148,0x184bfa690,(ulonglong)_DAT_184bfa7dc << 3);
    _DAT_184bfa7dc = 0;
    FUN_180510c30(0x184bfa690,0,(ulonglong)uVar3 << 3);
  }
  if (_DAT_184bfa1bc != 0) {
    LeaveCriticalSection(0x184e9e760);
  }
  if (_DAT_184bfa5c8 == 0) {
    iVar5 = 0;
  }
  else {
    (*_DAT_184bfa5f0)();
  }
  if (uVar3 == 0) {
    if (iVar5 != 0) goto LAB_1804cb3fa;
  }
  else {
    FUN_1804c4530(&UNK_18452d9d8,uVar3);
    uVar7 = 0;
    do {
      uVar1 = auStack_148[uVar7];
      (*_DAT_184bd97b8)(uVar1);
      FUN_1804c6740(uVar1);
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < uVar3);
LAB_1804cb3fa:
    lVar4 = func_0x0001804f98e0(&UNK_18452d9f8);
    if (lVar4 != 0) {
      (*_DAT_184bd9588)(&UNK_18452da10);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  if (_DAT_184bfa1bc != 0) {
    EnterCriticalSection(0x184e9e760);
  }
  _DAT_184bfa7e0 = 0;
LAB_1804cb449:
  if (_DAT_184bfa1bc != 0) {
    LeaveCriticalSection(0x184e9e760);
  }
  return;
}


// RVA 0x5c68a0


void MemoryManager__MarkIdealTimeToCollect(MethodInfo *method)

{
  if (*(int *)&(MemoryManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MemoryManager_TypeInfo);
  }
  MemoryManager_TypeInfo->static_fields->_isIncrementallyCollecting = true;
  return;
}


// RVA 0x5c6850


System_Collections_IEnumerator_o * MemoryManager__DoFullCollection(MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this;
  MethodInfo *in_R8;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(MemoryManager_<DoFullCollection>d__10_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  *(undefined4 *)&__this[1].klass = 0;
  return __this;
}


// RVA 0x5c6a30


int32_t MemoryManager__RunPriorityBasedUpdate
                  (MemoryManager_o *__this,int32_t numUpdatesThisFrame,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  
  if (MemoryManager_TypeInfo->static_fields->__allowAutoGarbageCollection == false) {
    if (MemoryManager_TypeInfo->static_fields->_isIncrementallyCollecting == false) {
      fVar2 = MemoryManager_TypeInfo->static_fields->_timeSinceLastCollect;
      fVar4 = UnityEngine_Time__get_unscaledDeltaTime();
      MemoryManager_TypeInfo->static_fields->_timeSinceLastCollect = fVar4 + fVar2;
      fVar2 = MemoryManager_TypeInfo->static_fields->_timeSinceLastCollect;
      pfVar1 = &this->_maxTimeBetweenCollections;
      if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
        MemoryManager_TypeInfo->static_fields->_timeSinceLastCollect =
             MemoryManager_TypeInfo->static_fields->_timeSinceLastCollect -
             this->_maxTimeBetweenCollections;
        MemoryManager_TypeInfo->static_fields->_isIncrementallyCollecting = true;
      }
    }
    else {
      bVar3 = UnityEngine_Scripting_GarbageCollector__CollectIncremental(1000000);
      MemoryManager_TypeInfo->static_fields->_isIncrementallyCollecting = bVar3;
      MemoryManager_TypeInfo->static_fields->_timeSinceLastCollect = 0.0;
      if (MemoryManager_TypeInfo->static_fields->_isIncrementallyCollecting != false) {
        return 1;
      }
    }
  }
  return 0;
}


// RVA 0x5c6c80


void MemoryManager___ctor(MemoryManager_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_maxTimeBetweenCollections = 10.0;
  return;
}


// RVA 0x5c6c40


void MemoryManager___cctor(MethodInfo *method)

{
  MemoryManager_TypeInfo->static_fields->__allowAutoGarbageCollection = true;
  return;
}


