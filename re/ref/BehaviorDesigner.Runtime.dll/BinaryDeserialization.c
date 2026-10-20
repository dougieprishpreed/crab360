// RVA 0x892250


System_Byte_array * BinaryDeserialization__get_BigEndianFourByteArray(MethodInfo *method)

{
  System_Byte_array *pSVar1;
  
  if (BinaryDeserialization_TypeInfo->static_fields->sBigEndianFourByteArray ==
      (System_Byte_array *)0x0) {
    pSVar1 = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo,4);
    BinaryDeserialization_TypeInfo->static_fields->sBigEndianFourByteArray = pSVar1;
    func_0x00018044ee10(&BinaryDeserialization_TypeInfo->static_fields->sBigEndianFourByteArray,
                        pSVar1);
  }
  if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
    return BinaryDeserialization_TypeInfo->static_fields->sBigEndianFourByteArray;
  }
  return BinaryDeserialization_TypeInfo->static_fields->sBigEndianFourByteArray;
}


// RVA 0x8923c0


void BinaryDeserialization__set_BigEndianFourByteArray(System_Byte_array *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Byte_array **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BinaryDeserialization_TypeInfo);
  }
  BinaryDeserialization_TypeInfo->static_fields->sBigEndianFourByteArray = value;
  ppSVar3 = &BinaryDeserialization_TypeInfo->static_fields->sBigEndianFourByteArray;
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


// RVA 0x892150


System_Byte_array * BinaryDeserialization__get_BigEndianEightByteArray(MethodInfo *method)

{
  System_Byte_array *pSVar1;
  
  if (BinaryDeserialization_TypeInfo->static_fields->sBigEndianEightByteArray ==
      (System_Byte_array *)0x0) {
    pSVar1 = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo,8);
    BinaryDeserialization_TypeInfo->static_fields->sBigEndianEightByteArray = pSVar1;
    func_0x00018044ee10(&BinaryDeserialization_TypeInfo->static_fields->sBigEndianEightByteArray,
                        pSVar1);
  }
  if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
    return BinaryDeserialization_TypeInfo->static_fields->sBigEndianEightByteArray;
  }
  return BinaryDeserialization_TypeInfo->static_fields->sBigEndianEightByteArray;
}


// RVA 0x892350


void BinaryDeserialization__set_BigEndianEightByteArray(System_Byte_array *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Byte_array **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BinaryDeserialization_TypeInfo);
  }
  BinaryDeserialization_TypeInfo->static_fields->sBigEndianEightByteArray = value;
  ppSVar3 = &BinaryDeserialization_TypeInfo->static_fields->sBigEndianEightByteArray;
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


// RVA 0x891650


void BinaryDeserialization__Load
               (BehaviorDesigner_Runtime_BehaviorSource_o *behaviorSource,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_string__int__o *pSVar2;
  BehaviorDesigner_Runtime_FieldSerializationData_o *fieldSerializationData;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  System_String_o *version;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Byte_array *bytes;
  System_Collections_Generic_List_string__o *pSVar4;
  System_Collections_Generic_Dictionary_BinaryDeserialization_ObjectFieldMap__List_int___o
  *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  longlong *plVar5;
  System_Reflection_FieldInfo_o *pSVar6;
  System_Threading_Tasks_Task_array *obj;
  System_Type_c *pSVar7;
  BehaviorDesigner_Runtime_TaskSerializationData_o *taskSerializationData;
  code *pcVar8;
  Il2CppType *pIVar9;
  System_Collections_Generic_List_Task__o *key;
  bool bVar10;
  char cVar11;
  int32_t iVar12;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar13;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar14;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar15;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o value;
  Il2CppObject *pIVar16;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar17;
  System_Version_o *__this_02;
  System_Version_o *pSVar18;
  System_Collections_Generic_List_Task__o *pSVar19;
  System_Configuration_ConfigurationCollectionAttribute_c *fieldIndexMap;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar20;
  System_Collections_Generic_Dictionary_object__int__o *pSVar21;
  System_Collections_Generic_List_SharedVariable__o *pSVar22;
  BehaviorDesigner_Runtime_Tasks_ParentTask_o *__this_03;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar23;
  Il2CppRGCTXData *pIVar24;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *__this_04;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar25;
  System_Type_o *pSVar26;
  System_Type_o *pSVar27;
  BehaviorDesigner_Runtime_BehaviorSource_o *method_00;
  longlong lVar28;
  longlong *plVar29;
  undefined8 uVar30;
  int iVar31;
  int32_t iVar32;
  int iVar33;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBStackX_10;
  char cStackX_18;
  System_Collections_Generic_List_Task__o *pSStack_68;
  undefined1 auStack_60 [16];
  System_Collections_Generic_List_Task__o *pSStack_50;
  undefined1 auStack_40 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_38;
  System_Collections_Generic_List_Task__o *pSStack_30;
  
  if (cRam0000000184bdf78b == '\0') {
    pSStack_30 = (System_Collections_Generic_List_Task__o *)&UNK_18089166e;
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    cRam0000000184bdf78b = '\x01';
  }
  if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    pSStack_30 = (System_Collections_Generic_List_Task__o *)&UNK_1808916b8;
    /*NullRef*/ THROW();
    return;
  }
  taskSerializationData = (behaviorSource->fields).mTaskData;
  if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
    pSStack_30 = (System_Collections_Generic_List_Task__o *)&UNK_180891698;
    func_0x00018044fe60();
  }
  cStackX_18 = '\x01';
  pBStackX_10 = behaviorSource;
  if (DAT_184bdf78c == '\0') {
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__int>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__int>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_get_Keys__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<BinaryDeserialization_ObjectFieldMap__List<int>>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<BinaryDeserialization_ObjectFieldMap__List<int>>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<BinaryDeserialization_ObjectFieldMap__List<int>>_get_Current__
                 );
    il2cpp_init_metadata(&System_Collections_IList_var);
    il2cpp_init_metadata(&System_Collections_IList_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection<BinaryDeserialization_ObjectFieldMap__List<int>>_GetEnumerator__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SharedVariable>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<byte>_ToArray__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SharedVariable>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<byte>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<string>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&System_Collections_Generic_List<Task>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<SharedVariable>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<T>_var);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Get<Dictionary<int__int>>__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Return<Dictionary<int__int>>__);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
    il2cpp_init_metadata(&System_Type___TypeInfo);
    il2cpp_init_metadata(&System_Version_TypeInfo);
    il2cpp_init_metadata(&Str_1_5_9);
    il2cpp_init_metadata(&Str_1_6_4);
    il2cpp_init_metadata(&Str_1_5_11);
    il2cpp_init_metadata(&Str_1_5_7);
    il2cpp_init_metadata(&Str_1_5_12);
    il2cpp_init_metadata(&Str_Deserialization_Error__parent_index_count_does_not_match_tas);
    DAT_184bdf78c = '\x01';
  }
  auStack_40 = (undefined1  [8])0x0;
  pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pSStack_30 = (System_Collections_Generic_List_Task__o *)0x0;
  if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_180891595;
  iVar32 = 0;
  (behaviorSource->fields).mEntryTask = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
  func_0x00018044ee10(&(behaviorSource->fields).mEntryTask);
  if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_180891595;
  (behaviorSource->fields).mRootTask = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
  func_0x00018044ee10(&(behaviorSource->fields).mRootTask);
  if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_180891595;
  (behaviorSource->fields).mDetachedTasks = (System_Collections_Generic_List_Task__o *)0x0;
  func_0x00018044ee10(&(behaviorSource->fields).mDetachedTasks);
  if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_180891595;
  (behaviorSource->fields).mVariables = (System_Collections_Generic_List_SharedVariable__o *)0x0;
  func_0x00018044ee10(&(behaviorSource->fields).mVariables);
  pSVar2 = (behaviorSource->fields).mSharedVariableIndex;
  if ((behaviorSource->fields).mVariables !=
      (System_Collections_Generic_List_SharedVariable__o *)0x0) {
    if (pSVar2 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
      pSVar22 = (behaviorSource->fields).mVariables;
      if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) goto LAB_180891595;
      iVar12 = (pSVar22->fields)._size;
      pSVar21 = (System_Collections_Generic_Dictionary_object__int__o *)
                func_0x00018044fd60(System_Collections_Generic_Dictionary<string__int>_TypeInfo);
      System_Collections_Generic_Dictionary<object__int>___ctor
                (pSVar21,iVar12,_Method_System_Collections_Generic_Dictionary<string__int>__ctor__);
      (behaviorSource->fields).mSharedVariableIndex =
           (System_Collections_Generic_Dictionary_string__int__o *)pSVar21;
      func_0x00018044ee10(&(behaviorSource->fields).mSharedVariableIndex);
    }
    else {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                 _Method_System_Collections_Generic_Dictionary<string__int>_Clear__);
    }
    pSVar22 = (behaviorSource->fields).mVariables;
    iVar31 = iVar32;
    while (pSVar22 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
      if ((pSVar22->fields)._size <= iVar31) goto LAB_180890559;
      pSVar22 = (behaviorSource->fields).mVariables;
      if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
      pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar22,iVar31,
                           _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
      if (pIVar16 != (Il2CppObject *)0x0) {
        pSVar22 = (behaviorSource->fields).mVariables;
        if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
        pSVar2 = (behaviorSource->fields).mSharedVariableIndex;
        pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar22,iVar31,
                             _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
        if ((pIVar16 == (Il2CppObject *)0x0) ||
           (pSVar2 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) break;
        bVar10 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                           ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                            (Il2CppObject *)pIVar16[1].monitor,
                            _Method_System_Collections_Generic_Dictionary<string__int>_ContainsKey__
                           );
        if (!bVar10) {
          pSVar22 = (behaviorSource->fields).mVariables;
          if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
          pSVar21 = (System_Collections_Generic_Dictionary_object__int__o *)
                    (behaviorSource->fields).mSharedVariableIndex;
          pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar22,iVar31,
                               _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
          if ((pIVar16 == (Il2CppObject *)0x0) ||
             (pSVar21 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) break;
          System_Collections_Generic_Dictionary<object__int>__Add
                    (pSVar21,(Il2CppObject *)pIVar16[1].monitor,iVar31,
                     _Method_System_Collections_Generic_Dictionary<string__int>_Add__);
        }
      }
      iVar31 = iVar31 + 1;
      pSVar22 = (behaviorSource->fields).mVariables;
    }
    goto LAB_180891595;
  }
  if (pSVar2 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    (behaviorSource->fields).mSharedVariableIndex =
         (System_Collections_Generic_Dictionary_string__int__o *)0x0;
    func_0x00018044ee10(&(behaviorSource->fields).mSharedVariableIndex);
  }
LAB_180890559:
  if (taskSerializationData == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) {
    return;
  }
  fieldSerializationData = (taskSerializationData->fields).fieldSerializationData;
  if (fieldSerializationData == (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)
  goto LAB_180891595;
  if (((fieldSerializationData->fields).byteData == (System_Collections_Generic_List_byte__o *)0x0)
     || ((((fieldSerializationData->fields).byteData)->fields)._size == 0)) {
    if ((fieldSerializationData->fields).byteDataArray == (System_Byte_array *)0x0) {
      return;
    }
    if ((int)((fieldSerializationData->fields).byteDataArray)->max_length == 0) {
      return;
    }
    if ((fieldSerializationData->fields).byteData != (System_Collections_Generic_List_byte__o *)0x0)
    goto LAB_18089059d;
  }
  else {
LAB_18089059d:
    __this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
             (fieldSerializationData->fields).byteData;
    if (0 < this->_size) {
      if (__this == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)0x0) goto LAB_180891595;
      pUVar17 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                          (__this,_Method_System_Collections_Generic_List<byte>_ToArray__);
      (fieldSerializationData->fields).byteDataArray = (System_Byte_array *)pUVar17;
      func_0x00018044ee10(&(fieldSerializationData->fields).byteDataArray);
    }
  }
  if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BinaryDeserialization_TypeInfo);
  }
  BinaryDeserialization_TypeInfo->static_fields->taskIDs =
       (System_Collections_Generic_Dictionary_BinaryDeserialization_ObjectFieldMap__List_int___o *)
       0x0;
  func_0x00018044ee10(&BinaryDeserialization_TypeInfo->static_fields->taskIDs);
  bVar10 = System_String__IsNullOrEmpty((taskSerializationData->fields).Version);
  if (!bVar10) {
    version = (taskSerializationData->fields).Version;
    __this_02 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
    System_Version___ctor(__this_02,version);
    pSVar18 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
    System_Version___ctor(pSVar18,_Str_1_5_7);
    if (__this_02 == (System_Version_o *)0x0) goto LAB_180891595;
    iVar12 = System_Version__CompareTo(__this_02,pSVar18);
    if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BinaryDeserialization_TypeInfo);
    }
    BinaryDeserialization_TypeInfo->static_fields->updatedSerialization =
         (bool)((byte)((uint)iVar12 >> 0x1f) ^ 1);
    BinaryDeserialization_TypeInfo->static_fields->strHashSerialization = false;
    BinaryDeserialization_TypeInfo->static_fields->shaHashSerialization = false;
    BinaryDeserialization_TypeInfo->static_fields->enumSerialization = false;
    if (BinaryDeserialization_TypeInfo->static_fields->updatedSerialization != false) {
      pSVar18 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
      System_Version___ctor(pSVar18,_Str_1_5_9);
      iVar12 = System_Version__CompareTo(__this_02,pSVar18);
      if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BinaryDeserialization_TypeInfo);
      }
      BinaryDeserialization_TypeInfo->static_fields->shaHashSerialization =
           (bool)((byte)((uint)iVar12 >> 0x1f) ^ 1);
      if (BinaryDeserialization_TypeInfo->static_fields->shaHashSerialization != false) {
        pSVar18 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
        System_Version___ctor(pSVar18,_Str_1_5_11);
        iVar12 = System_Version__CompareTo(__this_02,pSVar18);
        if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BinaryDeserialization_TypeInfo);
        }
        BinaryDeserialization_TypeInfo->static_fields->strHashSerialization =
             (bool)((byte)((uint)iVar12 >> 0x1f) ^ 1);
        if (BinaryDeserialization_TypeInfo->static_fields->strHashSerialization != false) {
          pSVar18 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
          System_Version___ctor(pSVar18,_Str_1_5_12);
          iVar12 = System_Version__CompareTo(__this_02,pSVar18);
          if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(BinaryDeserialization_TypeInfo);
          }
          BinaryDeserialization_TypeInfo->static_fields->animationCurveAdvance =
               iVar12 >> 0x1f & 4U | 0x10;
          pSVar18 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
          System_Version___ctor(pSVar18,_Str_1_6_4);
          iVar12 = System_Version__CompareTo(__this_02,pSVar18);
          BinaryDeserialization_TypeInfo->static_fields->enumSerialization =
               (bool)((byte)((uint)iVar12 >> 0x1f) ^ 1);
        }
      }
    }
  }
  cVar11 = '\x01';
  if ((taskSerializationData->fields).variableStartIndex ==
      (System_Collections_Generic_List_int__o *)0x0) {
LAB_180890c93:
    iVar31 = 0;
    if (cVar11 == '\0') {
      return;
    }
    pSVar19 = (System_Collections_Generic_List_Task__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Task>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar19,
               _Method_System_Collections_Generic_List<Task>__ctor__);
    pSStack_68 = pSVar19;
    iVar33 = iVar31;
    if ((taskSerializationData->fields).types == (System_Collections_Generic_List_string__o *)0x0) {
LAB_180890d27:
      pSVar19 = pSStack_68;
      pSVar3 = (taskSerializationData->fields).parentIndex;
      if ((pSVar3 != (System_Collections_Generic_List_int__o *)0x0) &&
         (pSStack_68 != (System_Collections_Generic_List_Task__o *)0x0)) {
        iVar33 = iVar31;
        if ((pSVar3->fields)._size != (pSStack_68->fields)._size) {
          UnityEngine_Debug__LogError
                    (_Str_Deserialization_Error__parent_index_count_does_not_match_tas);
          return;
        }
LAB_180890d50:
        pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (taskSerializationData->fields).parentIndex;
        if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto LAB_180891595;
        if ((pSVar25->fields)._size <= iVar33) {
          if (BinaryDeserialization_TypeInfo->static_fields->taskIDs ==
              (System_Collections_Generic_Dictionary_BinaryDeserialization_ObjectFieldMap__List_int___o
               *)0x0) {
            return;
          }
          __this_00 = BinaryDeserialization_TypeInfo->static_fields->taskIDs;
          if ((__this_00 !=
               (System_Collections_Generic_Dictionary_BinaryDeserialization_ObjectFieldMap__List_int___o
                *)0x0) &&
             (__this_04 = (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)
                          System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Keys
                                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                     __this_00,
                                     _Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_get_Keys__
                                    ),
             __this_04 !=
             (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0)) {
            method_00 = 
            _Method_System_Collections_Generic_Dictionary_KeyCollection<BinaryDeserialization_ObjectFieldMap__List<int>>_GetEnumerator__
            ;
            System_Collections_Generic_Dictionary_KeyCollection<KeyValuePair<Int32Enum__Int32Enum>__int>__GetEnumerator
                      ((System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o
                        *)auStack_60,__this_04,
                       (MethodInfo_D80F90 *)
                       _Method_System_Collections_Generic_Dictionary_KeyCollection<BinaryDeserialization_ObjectFieldMap__List<int>>_GetEnumerator__
                      );
            auStack_40 = (undefined1  [8])auStack_60._0_8_;
            pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60._8_8_
            ;
            pSStack_30 = pSStack_50;
            auStack_60._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
            auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40
            ;
            goto LAB_180891044;
          }
          goto LAB_180891595;
        }
        SVar13 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                 System_Collections_Generic_List<Color32>__get_Item
                           (pSVar25,iVar33,
                            (MethodInfo_E4FB00 *)
                            _Method_System_Collections_Generic_List<int>_get_Item__);
        if (SVar13 == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff)
        {
          if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0)
          goto LAB_180891595;
          if ((behaviorSource->fields).mEntryTask != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
            if ((Il2CppRGCTXData *)(behaviorSource->fields).mDetachedTasks == (Il2CppRGCTXData *)0x0
               ) {
              pIVar24 = (Il2CppRGCTXData *)
                        func_0x00018044fd60(System_Collections_Generic_List<Task>_TypeInfo);
              System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                        ((System_Collections_Generic_LowLevelList_T__o *)pIVar24,
                         _Method_System_Collections_Generic_List<Task>__ctor__);
              (behaviorSource->fields).mDetachedTasks =
                   (System_Collections_Generic_List_Task__o *)pIVar24;
              func_0x00018044ee10(&(behaviorSource->fields).mDetachedTasks,pIVar24);
            }
            if ((behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) ||
               (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0)) goto LAB_180891595;
            pIVar24 = (Il2CppRGCTXData *)(behaviorSource->fields).mDetachedTasks;
            pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar19,iVar33,
                                 _Method_System_Collections_Generic_List<Task>_get_Item__);
            if (pIVar24 == (Il2CppRGCTXData *)0x0) goto LAB_180891595;
            FUN_1800036f0(pIVar24,pIVar16,_Method_System_Collections_Generic_List<Task>_Add__);
            iVar33 = iVar33 + 1;
            goto LAB_180890d50;
          }
          if ((pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) ||
             (pBVar23 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar19,iVar33,
                                   _Method_System_Collections_Generic_List<Task>_get_Item__),
             behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0))
          goto LAB_180891595;
          (behaviorSource->fields).mEntryTask = pBVar23;
          func_0x00018044ee10(&(behaviorSource->fields).mEntryTask,pBVar23);
        }
        else {
          pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (taskSerializationData->fields).parentIndex;
          if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
          goto LAB_180891595;
          SVar13 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                   System_Collections_Generic_List<Color32>__get_Item
                             (pSVar25,iVar33,
                              (MethodInfo_E4FB00 *)
                              _Method_System_Collections_Generic_List<int>_get_Item__);
          if (SVar13 == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0x0) {
            if ((pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) ||
               (pBVar23 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar19,iVar33,
                                     _Method_System_Collections_Generic_List<Task>_get_Item__),
               behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0))
            goto LAB_180891595;
            (behaviorSource->fields).mRootTask = pBVar23;
            func_0x00018044ee10(&(behaviorSource->fields).mRootTask,pBVar23);
            iVar33 = iVar33 + 1;
            goto LAB_180890d50;
          }
          pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (taskSerializationData->fields).parentIndex;
          if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
          goto LAB_180891595;
          SVar13 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                   System_Collections_Generic_List<Color32>__get_Item
                             (pSVar25,iVar33,
                              (MethodInfo_E4FB00 *)
                              _Method_System_Collections_Generic_List<int>_get_Item__);
          if (SVar13 != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff
             ) {
            pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (taskSerializationData->fields).parentIndex;
            if ((pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) ||
               (SVar15 = System_Collections_Generic_List<Color32>__get_Item
                                   (pSVar25,iVar33,
                                    (MethodInfo_E4FB00 *)
                                    _Method_System_Collections_Generic_List<int>_get_Item__),
               pSVar19 == (System_Collections_Generic_List_Task__o *)0x0)) goto LAB_180891595;
            __this_03 = (BehaviorDesigner_Runtime_Tasks_ParentTask_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar19,
                                   (int32_t)SVar15.fields,
                                   _Method_System_Collections_Generic_List<Task>_get_Item__);
            if (__this_03 == (BehaviorDesigner_Runtime_Tasks_ParentTask_o *)0x0) goto LAB_180890f94;
            bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
            if ((bVar1 <= (__this_03->klass->_2).naturalAligment) &&
               ((__this_03->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
              iVar32 = iVar31;
              if ((__this_03->fields).children != (System_Collections_Generic_List_Task__o *)0x0) {
                iVar32 = (((__this_03->fields).children)->fields)._size;
              }
              if (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180891595;
              pBVar23 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar19,iVar33,
                                   _Method_System_Collections_Generic_List<Task>_get_Item__);
              BehaviorDesigner_Runtime_Tasks_ParentTask__AddChild
                        (__this_03,pBVar23,iVar32);
              iVar33 = iVar33 + 1;
              goto LAB_180890d50;
            }
          }
        }
LAB_180890f94:
        iVar33 = iVar33 + 1;
        goto LAB_180890d50;
      }
    }
    else {
      while (pSVar4 = (taskSerializationData->fields).types,
            pSVar4 != (System_Collections_Generic_List_string__o *)0x0) {
        behaviorSource = pBStackX_10;
        if ((pSVar4->fields)._size <= iVar33) goto LAB_180890d27;
        BinaryDeserialization__LoadTask
                  (taskSerializationData,fieldSerializationData,&pSStack_68,&pBStackX_10);
        iVar33 = iVar33 + 1;
      }
    }
  }
  else {
    pSVar19 = (System_Collections_Generic_List_Task__o *)
              func_0x00018044fd60(System_Collections_Generic_List<SharedVariable>_TypeInfo);
    pSStack_68 = pSVar19;
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar19,
               _Method_System_Collections_Generic_List<SharedVariable>__ctor__);
    fieldIndexMap =
         (System_Configuration_ConfigurationCollectionAttribute_c *)
         BehaviorDesigner_Runtime_ObjectPool__Get<object>
                   (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<Dictionary<int__int>>__);
    auStack_60._0_8_ = fieldIndexMap;
    while (pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                     (taskSerializationData->fields).variableStartIndex,
          pSVar25 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
      if ((pSVar25->fields)._size <= iVar32) {
        BehaviorDesigner_Runtime_ObjectPool__Return<object>
                  ((Il2CppObject *)fieldIndexMap,
                   _Method_BehaviorDesigner_Runtime_ObjectPool_Return<Dictionary<int__int>>__);
        if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) break;
        (behaviorSource->fields).mVariables =
             (System_Collections_Generic_List_SharedVariable__o *)pSVar19;
        func_0x00018044ee10(&(behaviorSource->fields).mVariables,pSVar19);
        pSVar2 = (behaviorSource->fields).mSharedVariableIndex;
        if ((behaviorSource->fields).mVariables ==
            (System_Collections_Generic_List_SharedVariable__o *)0x0) {
          cVar11 = cStackX_18;
          if (pSVar2 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
            (behaviorSource->fields).mSharedVariableIndex =
                 (System_Collections_Generic_Dictionary_string__int__o *)0x0;
            func_0x00018044ee10(&(behaviorSource->fields).mSharedVariableIndex,0);
            cVar11 = cStackX_18;
          }
          goto LAB_180890c93;
        }
        if (pSVar2 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
          pSVar22 = (behaviorSource->fields).mVariables;
          if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
          iVar32 = (pSVar22->fields)._size;
          pSVar21 = (System_Collections_Generic_Dictionary_object__int__o *)
                    func_0x00018044fd60(System_Collections_Generic_Dictionary<string__int>_TypeInfo)
          ;
          System_Collections_Generic_Dictionary<object__int>___ctor
                    (pSVar21,iVar32,
                     _Method_System_Collections_Generic_Dictionary<string__int>__ctor__);
          (behaviorSource->fields).mSharedVariableIndex =
               (System_Collections_Generic_Dictionary_string__int__o *)pSVar21;
          func_0x00018044ee10(&(behaviorSource->fields).mSharedVariableIndex,pSVar21);
        }
        else {
          System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     _Method_System_Collections_Generic_Dictionary<string__int>_Clear__);
        }
        iVar32 = 0;
        pSVar22 = (behaviorSource->fields).mVariables;
        if (pSVar22 != (System_Collections_Generic_List_SharedVariable__o *)0x0) goto LAB_180890ba1;
        break;
      }
      SVar13 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
               System_Collections_Generic_List<Color32>__get_Item
                         (pSVar25,iVar32,
                          (MethodInfo_E4FB00 *)
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                (taskSerializationData->fields).variableStartIndex;
      if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
      if (iVar32 + 1 < (pSVar25->fields)._size) {
        if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
        iVar12 = iVar32 + 1;
LAB_180890969:
        SVar14 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                 System_Collections_Generic_List<Color32>__get_Item
                           (pSVar25,iVar12,
                            (MethodInfo_E4FB00 *)
                            _Method_System_Collections_Generic_List<int>_get_Item__);
      }
      else {
        if (((taskSerializationData->fields).startIndex !=
             (System_Collections_Generic_List_int__o *)0x0) &&
           (pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (taskSerializationData->fields).startIndex, 0 < (pSVar25->fields)._size)) {
          iVar12 = 0;
          goto LAB_180890969;
        }
        pSVar3 = (fieldSerializationData->fields).startIndex;
        if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) break;
        SVar14 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                 (pSVar3->fields)._size;
      }
      if (fieldIndexMap == (System_Configuration_ConfigurationCollectionAttribute_c *)0x0) break;
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)fieldIndexMap,
                 _Method_System_Collections_Generic_Dictionary<int__int>_Clear__);
      for (; (int)SVar13 < (int)SVar14;
          SVar13 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                   ((int)SVar13 + 1)) {
        pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (fieldSerializationData->fields).fieldNameHash;
        if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto LAB_180891595;
        SVar15 = System_Collections_Generic_List<Color32>__get_Item
                           (pSVar25,SVar13,
                            (MethodInfo_E4FB00 *)
                            _Method_System_Collections_Generic_List<int>_get_Item__);
        pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (fieldSerializationData->fields).startIndex;
        if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto LAB_180891595;
        value = System_Collections_Generic_List<Color32>__get_Item
                          (pSVar25,SVar13,
                           (MethodInfo_E4FB00 *)
                           _Method_System_Collections_Generic_List<int>_get_Item__);
        fieldIndexMap = (System_Configuration_ConfigurationCollectionAttribute_c *)auStack_60._0_8_;
        System_Collections_Generic_Dictionary<int__int>__Add
                  ((System_Collections_Generic_Dictionary_int__int__o *)auStack_60._0_8_,
                   (int32_t)SVar15.fields,(int32_t)value.fields,
                   _Method_System_Collections_Generic_Dictionary<int__int>_Add__);
      }
      pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                (taskSerializationData->fields).variableStartIndex;
      if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
      bytes = (fieldSerializationData->fields).byteDataArray;
      SVar15 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar25,iVar32,
                          (MethodInfo_E4FB00 *)
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      pBVar20 = BinaryDeserialization__BytesToSharedVariable
                          (fieldSerializationData,
                           (System_Collections_Generic_Dictionary_int__int__o *)fieldIndexMap,bytes,
                           (int32_t)SVar15.fields,
                           (BehaviorDesigner_Runtime_IVariableSource_o *)behaviorSource,false,0);
      pSVar19 = pSStack_68;
      if (pBVar20 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
        if (pSStack_68 == (System_Collections_Generic_List_Task__o *)0x0) break;
        FUN_1800036f0(pSStack_68,pBVar20,
                      _Method_System_Collections_Generic_List<SharedVariable>_Add__);
      }
      iVar32 = iVar32 + 1;
    }
  }
LAB_180891595:
  FUN_18044fdc0();
LAB_18089159b:
  FUN_18044fdc0();
LAB_1808915a1:
  FUN_18044fdc0();
LAB_1808915a6:
  FUN_18044fdc0();
LAB_1808915ab:
  FUN_18044fdc0();
LAB_1808915b0:
  FUN_18044fdb0();
LAB_1808915b5:
  uVar30 = func_0x00018044f6f0();
  FUN_18044fd80(uVar30,0);
LAB_1808915c4:
  FUN_18044fdb0();
LAB_1808915c9:
  FUN_18044fdc0();
LAB_1808915ce:
  FUN_18044fdc0();
LAB_1808915d3:
  FUN_18044fdc0();
LAB_1808915d8:
  FUN_18044fdc0();
LAB_1808915dd:
  FUN_18044fdc0();
LAB_1808915e2:
  FUN_18044fdc0();
LAB_1808915e7:
  FUN_18044fdc0();
LAB_1808915ec:
  FUN_18044fdc0();
LAB_1808915f1:
  FUN_18044fdc0();
LAB_1808915f6:
  FUN_18044fdc0();
LAB_1808915fb:
  FUN_18044fdc0();
LAB_180891600:
  FUN_18044fdc0();
LAB_180891605:
  FUN_18044fdc0();
LAB_18089160a:
  FUN_18044fdc0();
LAB_18089160f:
  FUN_18044fdc0();
LAB_180891614:
  FUN_18044fdc0();
LAB_180891619:
  FUN_18044fdc0();
LAB_18089161e:
  FUN_18044fdc0();
LAB_180891623:
  FUN_18044fdc0();
LAB_180891628:
  FUN_18044fdc0();
LAB_18089162d:
  FUN_18044fdc0();
LAB_180891632:
  FUN_18044fdc0();
LAB_180891637:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
  while( true ) {
    iVar32 = iVar32 + 1;
    pSVar22 = (behaviorSource->fields).mVariables;
    if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
LAB_180890ba1:
    cVar11 = cStackX_18;
    if ((pSVar22->fields)._size <= iVar32) goto LAB_180890c93;
    pSVar22 = (behaviorSource->fields).mVariables;
    if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
    pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar22,iVar32,
                         _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
    if (pIVar16 != (Il2CppObject *)0x0) {
      pSVar22 = (behaviorSource->fields).mVariables;
      if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
      pSVar2 = (behaviorSource->fields).mSharedVariableIndex;
      pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar22,iVar32,
                           _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
      if ((pIVar16 == (Il2CppObject *)0x0) ||
         (pSVar2 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) break;
      bVar10 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                          (Il2CppObject *)pIVar16[1].monitor,
                          _Method_System_Collections_Generic_Dictionary<string__int>_ContainsKey__);
      if (!bVar10) {
        pSVar22 = (behaviorSource->fields).mVariables;
        if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
        pSVar21 = (System_Collections_Generic_Dictionary_object__int__o *)
                  (behaviorSource->fields).mSharedVariableIndex;
        pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar22,iVar32,
                             _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
        if ((pIVar16 == (Il2CppObject *)0x0) ||
           (pSVar21 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) break;
        System_Collections_Generic_Dictionary<object__int>__Add
                  (pSVar21,(Il2CppObject *)pIVar16[1].monitor,iVar32,
                   _Method_System_Collections_Generic_Dictionary<string__int>_Add__);
      }
    }
  }
  goto LAB_180891595;
LAB_180891044:
  bVar10 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator<object__bool>__MoveNext
                     ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o
                       *)auStack_40,
                      _Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<BinaryDeserialization_ObjectFieldMap__List<int>>_MoveNext__
                     );
  key = pSStack_30;
  if (!bVar10) {
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
               _Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<BinaryDeserialization_ObjectFieldMap__List<int>>_Dispose__
               ,(MethodInfo *)method_00);
    return;
  }
  pSStack_68 = pSStack_30;
  if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BinaryDeserialization_TypeInfo);
  }
  __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
              BinaryDeserialization_TypeInfo->static_fields->taskIDs;
  if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
  goto LAB_180891637;
  pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
            System_Collections_Generic_Dictionary<object__long>__get_Item
                      (__this_01,(Il2CppObject *)key,
                       _Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_get_Item__
                      );
  if (key == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180891632;
  plVar5 = *(longlong **)&(key->fields)._size;
  if (plVar5 == (longlong *)0x0) goto LAB_18089162d;
  pSVar26 = (System_Type_o *)(**(code **)(*plVar5 + 0x248))();
  pIVar9 = System_Collections_IList_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar27 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar9);
  if (pSVar27 == (System_Type_o *)0x0) goto LAB_180891628;
  cVar11 = (*(pSVar27->klass->vtable)._22_IsAssignableFrom.methodPtr)
                     (pSVar27,pSVar26,(pSVar27->klass->vtable)._22_IsAssignableFrom.method);
  if (cVar11 == '\0') {
    if (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_1808915ab;
    if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
    goto LAB_1808915a6;
    iVar31 = (pSVar19->fields)._size;
    method_00 = _Method_System_Collections_Generic_List<int>_get_Item__;
    SVar15 = System_Collections_Generic_List<Color32>__get_Item
                       (pSVar25,0,
                        (MethodInfo_E4FB00 *)_Method_System_Collections_Generic_List<int>_get_Item__
                       );
    if ((int)SVar15.fields < iVar31) {
      pSVar6 = *(System_Reflection_FieldInfo_o **)&(key->fields)._size;
      obj = (key->fields)._items;
      SVar15 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar25,0,
                          (MethodInfo_E4FB00 *)
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      if (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_1808915a1;
      method_00 = (BehaviorDesigner_Runtime_BehaviorSource_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar19,
                             (int32_t)SVar15.fields,
                             _Method_System_Collections_Generic_List<Task>_get_Item__);
      if (pSVar6 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_18089159b;
      System_Reflection_FieldInfo__SetValue
                (pSVar6,&obj->obj,(Il2CppObject *)method_00);
    }
    goto LAB_180891044;
  }
  if (pSVar26 == (System_Type_o *)0x0) goto LAB_180891623;
  bVar10 = World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__get_EvolutionAbilityId
                     (pSVar26);
  pSVar7 = pSVar26->klass;
  if (bVar10) {
    pSVar26 = (System_Type_o *)
              (*(pSVar7->vtable)._47_unknown.methodPtr)(pSVar26,(pSVar7->vtable)._47_unknown.method)
    ;
    if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
    goto LAB_18089161e;
    iVar31 = 0;
    for (iVar33 = 0; iVar33 < (pSVar25->fields)._size; iVar33 = iVar33 + 1) {
      SVar15 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar25,iVar33,
                          (MethodInfo_E4FB00 *)
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      if (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180891600;
      pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar19,
                           (int32_t)SVar15.fields,
                           _Method_System_Collections_Generic_List<Task>_get_Item__);
      if (pIVar16 == (Il2CppObject *)0x0) goto LAB_1808915fb;
      pSVar27 = System_Object__GetType(pIVar16);
      if (pSVar26 == (System_Type_o *)0x0) goto LAB_1808915f6;
      cVar11 = (*(pSVar26->klass->vtable)._22_IsAssignableFrom.methodPtr)(pSVar26,pSVar27);
      if (cVar11 != '\0') {
        iVar31 = iVar31 + 1;
      }
    }
    method_00 = (BehaviorDesigner_Runtime_BehaviorSource_o *)
                System_Array__CreateInstance(pSVar26,iVar31);
    pBStackX_10 = method_00;
    if (method_00 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_180891619;
    iVar31 = 0;
    iVar33 = 0;
    while (iVar32 = System_Array__System_Collections_ICollection_get_Count
                              ((System_Array_o *)method_00), iVar33 < iVar32) {
      SVar15 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar25,iVar33,
                          (MethodInfo_E4FB00 *)
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      if (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_18089160f;
      pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar19,
                           (int32_t)SVar15.fields,
                           _Method_System_Collections_Generic_List<Task>_get_Item__);
      if (pIVar16 == (Il2CppObject *)0x0) goto LAB_18089160a;
      pSVar27 = System_Object__GetType(pIVar16);
      if (pSVar26 == (System_Type_o *)0x0) goto LAB_180891605;
      cVar11 = (*(pSVar26->klass->vtable)._22_IsAssignableFrom.methodPtr)
                         (pSVar26,pSVar27,(pSVar26->klass->vtable)._22_IsAssignableFrom.method);
      method_00 = pBStackX_10;
      if (cVar11 == '\0') {
        iVar33 = iVar33 + 1;
      }
      else {
        System_Array__SetValue((System_Array_o *)pBStackX_10,pIVar16,iVar31);
        iVar31 = iVar31 + 1;
        iVar33 = iVar33 + 1;
      }
    }
    pSVar6 = *(System_Reflection_FieldInfo_o **)&(pSStack_68->fields)._size;
    if (pSVar6 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_180891614;
    System_Reflection_FieldInfo__SetValue
              (pSVar6,&((pSStack_68->fields)._items)->obj,(Il2CppObject *)method_00);
  }
  else {
    lVar28 = (*(pSVar7->vtable)._51_GetGenericArguments.methodPtr)();
    pIVar9 = System_Collections_Generic_List<T>_var;
    if (lVar28 == 0) goto LAB_1808915f1;
    if (*(int *)(lVar28 + 0x18) == 0) goto LAB_1808915b0;
    plVar5 = *(longlong **)(lVar28 + 0x20);
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar26 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar9);
    plVar29 = (longlong *)func_0x00018044ee90(System_Type___TypeInfo,1);
    if (plVar29 == (longlong *)0x0) goto LAB_1808915ec;
    if ((plVar5 != (longlong *)0x0) &&
       (lVar28 = func_0x00018044ee30(plVar5,*(undefined8 *)(*plVar29 + 0x40)), lVar28 == 0))
    goto LAB_1808915b5;
    if ((int)plVar29[3] == 0) goto LAB_1808915c4;
    plVar29[4] = (longlong)plVar5;
    func_0x00018044ee10(plVar29 + 4,plVar5);
    if (pSVar26 == (System_Type_o *)0x0) goto LAB_1808915e7;
    pSVar26 = (System_Type_o *)
              (*(pSVar26->klass->vtable)._131_MakeGenericType.methodPtr)
                        (pSVar26,plVar29,(pSVar26->klass->vtable)._131_MakeGenericType.method);
    pIVar16 = BehaviorDesigner_Runtime_TaskUtility__CreateInstance(pSVar26);
    method_00 = (BehaviorDesigner_Runtime_BehaviorSource_o *)
                func_0x00018044ee30(pIVar16,System_Collections_IList_TypeInfo);
    iVar31 = 0;
    if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
    goto LAB_1808915e2;
    for (; iVar31 < (pSVar25->fields)._size; iVar31 = iVar31 + 1) {
      SVar15 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar25,iVar31,
                          (MethodInfo_E4FB00 *)
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      if (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_1808915d8;
      pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar19,
                           (int32_t)SVar15.fields,
                           _Method_System_Collections_Generic_List<Task>_get_Item__);
      if (pIVar16 == (Il2CppObject *)0x0) goto LAB_1808915d3;
      pSVar26 = System_Object__GetType(pIVar16);
      if (plVar5 == (longlong *)0x0) goto LAB_1808915ce;
      cVar11 = (**(code **)(*plVar5 + 0x298))(plVar5,pSVar26,*(undefined8 *)(*plVar5 + 0x2a0));
      if (cVar11 != '\0') {
        if (method_00 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_1808915c9;
        FUN_1800043c0(2,System_Collections_IList_TypeInfo,method_00);
      }
    }
    pSVar6 = *(System_Reflection_FieldInfo_o **)&(pSStack_68->fields)._size;
    if (pSVar6 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_1808915dd;
    System_Reflection_FieldInfo__SetValue
              (pSVar6,&((pSStack_68->fields)._items)->obj,(Il2CppObject *)method_00);
  }
  goto LAB_180891044;
}


// RVA 0x890110


void BinaryDeserialization__Load
               (BehaviorDesigner_Runtime_TaskSerializationData_o *taskData,
               BehaviorDesigner_Runtime_BehaviorSource_o *behaviorSource,bool loadTasks,
               MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_string__int__o *pSVar2;
  BehaviorDesigner_Runtime_FieldSerializationData_o *fieldSerializationData;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  System_String_o *version;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Byte_array *bytes;
  System_Collections_Generic_List_string__o *pSVar4;
  System_Collections_Generic_Dictionary_BinaryDeserialization_ObjectFieldMap__List_int___o
  *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  longlong *plVar5;
  System_Reflection_FieldInfo_o *pSVar6;
  System_Threading_Tasks_Task_array *obj;
  System_Type_c *pSVar7;
  code *pcVar8;
  Il2CppType *pIVar9;
  System_Collections_Generic_List_Task__o *key;
  bool bVar10;
  char cVar11;
  int32_t iVar12;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar13;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar14;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar15;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o value;
  Il2CppObject *pIVar16;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar17;
  System_Version_o *__this_02;
  System_Version_o *pSVar18;
  System_Collections_Generic_List_Task__o *pSVar19;
  System_Configuration_ConfigurationCollectionAttribute_c *fieldIndexMap;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar20;
  System_Collections_Generic_Dictionary_object__int__o *pSVar21;
  System_Collections_Generic_List_SharedVariable__o *pSVar22;
  BehaviorDesigner_Runtime_Tasks_ParentTask_o *__this_03;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar23;
  Il2CppRGCTXData *pIVar24;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *__this_04;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar25;
  System_Type_o *pSVar26;
  System_Type_o *pSVar27;
  BehaviorDesigner_Runtime_BehaviorSource_o *method_00;
  longlong lVar28;
  longlong *plVar29;
  undefined8 uVar30;
  int iVar31;
  int32_t iVar32;
  int iVar33;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBStackX_10;
  char cStackX_18;
  System_Collections_Generic_List_Task__o *pSStack_68;
  undefined1 auStack_60 [16];
  System_Collections_Generic_List_Task__o *pSStack_50;
  undefined1 auStack_40 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_38;
  System_Collections_Generic_List_Task__o *pSStack_30;
  
  pBStackX_10 = behaviorSource;
  cStackX_18 = loadTasks;
  if (DAT_184bdf78c == '\0') {
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__int>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__int>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_get_Keys__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<BinaryDeserialization_ObjectFieldMap__List<int>>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<BinaryDeserialization_ObjectFieldMap__List<int>>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<BinaryDeserialization_ObjectFieldMap__List<int>>_get_Current__
                 );
    il2cpp_init_metadata(&System_Collections_IList_var);
    il2cpp_init_metadata(&System_Collections_IList_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection<BinaryDeserialization_ObjectFieldMap__List<int>>_GetEnumerator__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SharedVariable>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<byte>_ToArray__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SharedVariable>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<byte>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<string>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&System_Collections_Generic_List<Task>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<SharedVariable>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<T>_var);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Get<Dictionary<int__int>>__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Return<Dictionary<int__int>>__);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
    il2cpp_init_metadata(&System_Type___TypeInfo);
    il2cpp_init_metadata(&System_Version_TypeInfo);
    il2cpp_init_metadata(&Str_1_5_9);
    il2cpp_init_metadata(&Str_1_6_4);
    il2cpp_init_metadata(&Str_1_5_11);
    il2cpp_init_metadata(&Str_1_5_7);
    il2cpp_init_metadata(&Str_1_5_12);
    il2cpp_init_metadata(&Str_Deserialization_Error__parent_index_count_does_not_match_tas);
    DAT_184bdf78c = '\x01';
  }
  auStack_40 = (undefined1  [8])0x0;
  pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pSStack_30 = (System_Collections_Generic_List_Task__o *)0x0;
  if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_180891595;
  iVar32 = 0;
  (behaviorSource->fields).mEntryTask = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
  func_0x00018044ee10(&(behaviorSource->fields).mEntryTask);
  if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_180891595;
  (behaviorSource->fields).mRootTask = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
  func_0x00018044ee10(&(behaviorSource->fields).mRootTask);
  if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_180891595;
  (behaviorSource->fields).mDetachedTasks = (System_Collections_Generic_List_Task__o *)0x0;
  func_0x00018044ee10(&(behaviorSource->fields).mDetachedTasks);
  if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_180891595;
  (behaviorSource->fields).mVariables = (System_Collections_Generic_List_SharedVariable__o *)0x0;
  func_0x00018044ee10(&(behaviorSource->fields).mVariables);
  pSVar2 = (behaviorSource->fields).mSharedVariableIndex;
  if ((behaviorSource->fields).mVariables !=
      (System_Collections_Generic_List_SharedVariable__o *)0x0) {
    if (pSVar2 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
      pSVar22 = (behaviorSource->fields).mVariables;
      if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) goto LAB_180891595;
      iVar12 = (pSVar22->fields)._size;
      pSVar21 = (System_Collections_Generic_Dictionary_object__int__o *)
                func_0x00018044fd60(System_Collections_Generic_Dictionary<string__int>_TypeInfo);
      System_Collections_Generic_Dictionary<object__int>___ctor
                (pSVar21,iVar12,_Method_System_Collections_Generic_Dictionary<string__int>__ctor__);
      (behaviorSource->fields).mSharedVariableIndex =
           (System_Collections_Generic_Dictionary_string__int__o *)pSVar21;
      func_0x00018044ee10(&(behaviorSource->fields).mSharedVariableIndex);
    }
    else {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                 _Method_System_Collections_Generic_Dictionary<string__int>_Clear__);
    }
    pSVar22 = (behaviorSource->fields).mVariables;
    iVar31 = iVar32;
    while (pSVar22 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
      if ((pSVar22->fields)._size <= iVar31) goto LAB_180890559;
      pSVar22 = (behaviorSource->fields).mVariables;
      if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
      pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar22,iVar31,
                           _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
      if (pIVar16 != (Il2CppObject *)0x0) {
        pSVar22 = (behaviorSource->fields).mVariables;
        if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
        pSVar2 = (behaviorSource->fields).mSharedVariableIndex;
        pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar22,iVar31,
                             _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
        if ((pIVar16 == (Il2CppObject *)0x0) ||
           (pSVar2 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) break;
        bVar10 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                           ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                            (Il2CppObject *)pIVar16[1].monitor,
                            _Method_System_Collections_Generic_Dictionary<string__int>_ContainsKey__
                           );
        if (!bVar10) {
          pSVar22 = (behaviorSource->fields).mVariables;
          if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
          pSVar21 = (System_Collections_Generic_Dictionary_object__int__o *)
                    (behaviorSource->fields).mSharedVariableIndex;
          pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar22,iVar31,
                               _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
          if ((pIVar16 == (Il2CppObject *)0x0) ||
             (pSVar21 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) break;
          System_Collections_Generic_Dictionary<object__int>__Add
                    (pSVar21,(Il2CppObject *)pIVar16[1].monitor,iVar31,
                     _Method_System_Collections_Generic_Dictionary<string__int>_Add__);
        }
      }
      iVar31 = iVar31 + 1;
      pSVar22 = (behaviorSource->fields).mVariables;
    }
    goto LAB_180891595;
  }
  if (pSVar2 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    (behaviorSource->fields).mSharedVariableIndex =
         (System_Collections_Generic_Dictionary_string__int__o *)0x0;
    func_0x00018044ee10(&(behaviorSource->fields).mSharedVariableIndex);
  }
LAB_180890559:
  if (taskData == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) {
    return;
  }
  fieldSerializationData = (taskData->fields).fieldSerializationData;
  if (fieldSerializationData == (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)
  goto LAB_180891595;
  if (((fieldSerializationData->fields).byteData == (System_Collections_Generic_List_byte__o *)0x0)
     || ((((fieldSerializationData->fields).byteData)->fields)._size == 0)) {
    if ((fieldSerializationData->fields).byteDataArray == (System_Byte_array *)0x0) {
      return;
    }
    if ((int)((fieldSerializationData->fields).byteDataArray)->max_length == 0) {
      return;
    }
    if ((fieldSerializationData->fields).byteData != (System_Collections_Generic_List_byte__o *)0x0)
    goto LAB_18089059d;
  }
  else {
LAB_18089059d:
    __this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
             (fieldSerializationData->fields).byteData;
    if (0 < this->_size) {
      if (__this == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)0x0) goto LAB_180891595;
      pUVar17 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                          (__this,_Method_System_Collections_Generic_List<byte>_ToArray__);
      (fieldSerializationData->fields).byteDataArray = (System_Byte_array *)pUVar17;
      func_0x00018044ee10(&(fieldSerializationData->fields).byteDataArray);
    }
  }
  if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BinaryDeserialization_TypeInfo);
  }
  BinaryDeserialization_TypeInfo->static_fields->taskIDs =
       (System_Collections_Generic_Dictionary_BinaryDeserialization_ObjectFieldMap__List_int___o *)
       0x0;
  func_0x00018044ee10(&BinaryDeserialization_TypeInfo->static_fields->taskIDs);
  bVar10 = System_String__IsNullOrEmpty((taskData->fields).Version);
  if (!bVar10) {
    version = (taskData->fields).Version;
    __this_02 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
    System_Version___ctor(__this_02,version);
    pSVar18 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
    System_Version___ctor(pSVar18,_Str_1_5_7);
    if (__this_02 == (System_Version_o *)0x0) goto LAB_180891595;
    iVar12 = System_Version__CompareTo(__this_02,pSVar18);
    if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BinaryDeserialization_TypeInfo);
    }
    BinaryDeserialization_TypeInfo->static_fields->updatedSerialization =
         (bool)((byte)((uint)iVar12 >> 0x1f) ^ 1);
    BinaryDeserialization_TypeInfo->static_fields->strHashSerialization = false;
    BinaryDeserialization_TypeInfo->static_fields->shaHashSerialization = false;
    BinaryDeserialization_TypeInfo->static_fields->enumSerialization = false;
    if (BinaryDeserialization_TypeInfo->static_fields->updatedSerialization != false) {
      pSVar18 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
      System_Version___ctor(pSVar18,_Str_1_5_9);
      iVar12 = System_Version__CompareTo(__this_02,pSVar18);
      if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BinaryDeserialization_TypeInfo);
      }
      BinaryDeserialization_TypeInfo->static_fields->shaHashSerialization =
           (bool)((byte)((uint)iVar12 >> 0x1f) ^ 1);
      if (BinaryDeserialization_TypeInfo->static_fields->shaHashSerialization != false) {
        pSVar18 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
        System_Version___ctor(pSVar18,_Str_1_5_11);
        iVar12 = System_Version__CompareTo(__this_02,pSVar18);
        if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BinaryDeserialization_TypeInfo);
        }
        BinaryDeserialization_TypeInfo->static_fields->strHashSerialization =
             (bool)((byte)((uint)iVar12 >> 0x1f) ^ 1);
        if (BinaryDeserialization_TypeInfo->static_fields->strHashSerialization != false) {
          pSVar18 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
          System_Version___ctor(pSVar18,_Str_1_5_12);
          iVar12 = System_Version__CompareTo(__this_02,pSVar18);
          if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(BinaryDeserialization_TypeInfo);
          }
          BinaryDeserialization_TypeInfo->static_fields->animationCurveAdvance =
               iVar12 >> 0x1f & 4U | 0x10;
          pSVar18 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
          System_Version___ctor(pSVar18,_Str_1_6_4);
          iVar12 = System_Version__CompareTo(__this_02,pSVar18);
          BinaryDeserialization_TypeInfo->static_fields->enumSerialization =
               (bool)((byte)((uint)iVar12 >> 0x1f) ^ 1);
        }
      }
    }
  }
  if ((taskData->fields).variableStartIndex == (System_Collections_Generic_List_int__o *)0x0) {
LAB_180890c93:
    iVar31 = 0;
    if (loadTasks == false) {
      return;
    }
    pSVar19 = (System_Collections_Generic_List_Task__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Task>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar19,
               _Method_System_Collections_Generic_List<Task>__ctor__);
    pSStack_68 = pSVar19;
    iVar33 = iVar31;
    if ((taskData->fields).types == (System_Collections_Generic_List_string__o *)0x0) {
LAB_180890d27:
      pSVar19 = pSStack_68;
      pSVar3 = (taskData->fields).parentIndex;
      if ((pSVar3 != (System_Collections_Generic_List_int__o *)0x0) &&
         (pSStack_68 != (System_Collections_Generic_List_Task__o *)0x0)) {
        iVar33 = iVar31;
        if ((pSVar3->fields)._size != (pSStack_68->fields)._size) {
          UnityEngine_Debug__LogError
                    (_Str_Deserialization_Error__parent_index_count_does_not_match_tas);
          return;
        }
LAB_180890d50:
        pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (taskData->fields).parentIndex;
        if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto LAB_180891595;
        if ((pSVar25->fields)._size <= iVar33) {
          if (BinaryDeserialization_TypeInfo->static_fields->taskIDs ==
              (System_Collections_Generic_Dictionary_BinaryDeserialization_ObjectFieldMap__List_int___o
               *)0x0) {
            return;
          }
          __this_00 = BinaryDeserialization_TypeInfo->static_fields->taskIDs;
          if ((__this_00 !=
               (System_Collections_Generic_Dictionary_BinaryDeserialization_ObjectFieldMap__List_int___o
                *)0x0) &&
             (__this_04 = (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)
                          System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Keys
                                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                     __this_00,
                                     _Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_get_Keys__
                                    ),
             __this_04 !=
             (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0)) {
            method_00 = 
            _Method_System_Collections_Generic_Dictionary_KeyCollection<BinaryDeserialization_ObjectFieldMap__List<int>>_GetEnumerator__
            ;
            System_Collections_Generic_Dictionary_KeyCollection<KeyValuePair<Int32Enum__Int32Enum>__int>__GetEnumerator
                      ((System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o
                        *)auStack_60,__this_04,
                       (MethodInfo_D80F90 *)
                       _Method_System_Collections_Generic_Dictionary_KeyCollection<BinaryDeserialization_ObjectFieldMap__List<int>>_GetEnumerator__
                      );
            auStack_40 = (undefined1  [8])auStack_60._0_8_;
            pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60._8_8_
            ;
            pSStack_30 = pSStack_50;
            auStack_60._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
            auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40
            ;
            goto LAB_180891044;
          }
          goto LAB_180891595;
        }
        SVar13 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                 System_Collections_Generic_List<Color32>__get_Item
                           (pSVar25,iVar33,
                            (MethodInfo_E4FB00 *)
                            _Method_System_Collections_Generic_List<int>_get_Item__);
        if (SVar13 == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff)
        {
          if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0)
          goto LAB_180891595;
          if ((behaviorSource->fields).mEntryTask != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
            if ((Il2CppRGCTXData *)(behaviorSource->fields).mDetachedTasks == (Il2CppRGCTXData *)0x0
               ) {
              pIVar24 = (Il2CppRGCTXData *)
                        func_0x00018044fd60(System_Collections_Generic_List<Task>_TypeInfo);
              System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                        ((System_Collections_Generic_LowLevelList_T__o *)pIVar24,
                         _Method_System_Collections_Generic_List<Task>__ctor__);
              (behaviorSource->fields).mDetachedTasks =
                   (System_Collections_Generic_List_Task__o *)pIVar24;
              func_0x00018044ee10(&(behaviorSource->fields).mDetachedTasks,pIVar24);
            }
            if ((behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) ||
               (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0)) goto LAB_180891595;
            pIVar24 = (Il2CppRGCTXData *)(behaviorSource->fields).mDetachedTasks;
            pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar19,iVar33,
                                 _Method_System_Collections_Generic_List<Task>_get_Item__);
            if (pIVar24 == (Il2CppRGCTXData *)0x0) goto LAB_180891595;
            FUN_1800036f0(pIVar24,pIVar16,_Method_System_Collections_Generic_List<Task>_Add__);
            iVar33 = iVar33 + 1;
            goto LAB_180890d50;
          }
          if ((pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) ||
             (pBVar23 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar19,iVar33,
                                   _Method_System_Collections_Generic_List<Task>_get_Item__),
             behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0))
          goto LAB_180891595;
          (behaviorSource->fields).mEntryTask = pBVar23;
          func_0x00018044ee10(&(behaviorSource->fields).mEntryTask,pBVar23);
        }
        else {
          pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (taskData->fields).parentIndex;
          if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
          goto LAB_180891595;
          SVar13 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                   System_Collections_Generic_List<Color32>__get_Item
                             (pSVar25,iVar33,
                              (MethodInfo_E4FB00 *)
                              _Method_System_Collections_Generic_List<int>_get_Item__);
          if (SVar13 == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0x0) {
            if ((pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) ||
               (pBVar23 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar19,iVar33,
                                     _Method_System_Collections_Generic_List<Task>_get_Item__),
               behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0))
            goto LAB_180891595;
            (behaviorSource->fields).mRootTask = pBVar23;
            func_0x00018044ee10(&(behaviorSource->fields).mRootTask,pBVar23);
            iVar33 = iVar33 + 1;
            goto LAB_180890d50;
          }
          pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (taskData->fields).parentIndex;
          if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
          goto LAB_180891595;
          SVar13 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                   System_Collections_Generic_List<Color32>__get_Item
                             (pSVar25,iVar33,
                              (MethodInfo_E4FB00 *)
                              _Method_System_Collections_Generic_List<int>_get_Item__);
          if (SVar13 != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff
             ) {
            pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (taskData->fields).parentIndex;
            if ((pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) ||
               (SVar15 = System_Collections_Generic_List<Color32>__get_Item
                                   (pSVar25,iVar33,
                                    (MethodInfo_E4FB00 *)
                                    _Method_System_Collections_Generic_List<int>_get_Item__),
               pSVar19 == (System_Collections_Generic_List_Task__o *)0x0)) goto LAB_180891595;
            __this_03 = (BehaviorDesigner_Runtime_Tasks_ParentTask_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar19,
                                   (int32_t)SVar15.fields,
                                   _Method_System_Collections_Generic_List<Task>_get_Item__);
            if (__this_03 == (BehaviorDesigner_Runtime_Tasks_ParentTask_o *)0x0) goto LAB_180890f94;
            bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
            if ((bVar1 <= (__this_03->klass->_2).naturalAligment) &&
               ((__this_03->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
              iVar32 = iVar31;
              if ((__this_03->fields).children != (System_Collections_Generic_List_Task__o *)0x0) {
                iVar32 = (((__this_03->fields).children)->fields)._size;
              }
              if (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180891595;
              pBVar23 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar19,iVar33,
                                   _Method_System_Collections_Generic_List<Task>_get_Item__);
              BehaviorDesigner_Runtime_Tasks_ParentTask__AddChild
                        (__this_03,pBVar23,iVar32);
              iVar33 = iVar33 + 1;
              goto LAB_180890d50;
            }
          }
        }
LAB_180890f94:
        iVar33 = iVar33 + 1;
        goto LAB_180890d50;
      }
    }
    else {
      while (pSVar4 = (taskData->fields).types,
            pSVar4 != (System_Collections_Generic_List_string__o *)0x0) {
        behaviorSource = pBStackX_10;
        if ((pSVar4->fields)._size <= iVar33) goto LAB_180890d27;
        BinaryDeserialization__LoadTask
                  (taskData,fieldSerializationData,&pSStack_68,&pBStackX_10);
        iVar33 = iVar33 + 1;
      }
    }
  }
  else {
    pSVar19 = (System_Collections_Generic_List_Task__o *)
              func_0x00018044fd60(System_Collections_Generic_List<SharedVariable>_TypeInfo);
    pSStack_68 = pSVar19;
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar19,
               _Method_System_Collections_Generic_List<SharedVariable>__ctor__);
    fieldIndexMap =
         (System_Configuration_ConfigurationCollectionAttribute_c *)
         BehaviorDesigner_Runtime_ObjectPool__Get<object>
                   (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<Dictionary<int__int>>__);
    auStack_60._0_8_ = fieldIndexMap;
    while (pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                     (taskData->fields).variableStartIndex,
          pSVar25 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
      if ((pSVar25->fields)._size <= iVar32) {
        BehaviorDesigner_Runtime_ObjectPool__Return<object>
                  ((Il2CppObject *)fieldIndexMap,
                   _Method_BehaviorDesigner_Runtime_ObjectPool_Return<Dictionary<int__int>>__);
        if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) break;
        (behaviorSource->fields).mVariables =
             (System_Collections_Generic_List_SharedVariable__o *)pSVar19;
        func_0x00018044ee10(&(behaviorSource->fields).mVariables,pSVar19);
        pSVar2 = (behaviorSource->fields).mSharedVariableIndex;
        if ((behaviorSource->fields).mVariables ==
            (System_Collections_Generic_List_SharedVariable__o *)0x0) {
          loadTasks = (bool)cStackX_18;
          if (pSVar2 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
            (behaviorSource->fields).mSharedVariableIndex =
                 (System_Collections_Generic_Dictionary_string__int__o *)0x0;
            func_0x00018044ee10(&(behaviorSource->fields).mSharedVariableIndex,0);
            loadTasks = (bool)cStackX_18;
          }
          goto LAB_180890c93;
        }
        if (pSVar2 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
          pSVar22 = (behaviorSource->fields).mVariables;
          if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
          iVar32 = (pSVar22->fields)._size;
          pSVar21 = (System_Collections_Generic_Dictionary_object__int__o *)
                    func_0x00018044fd60(System_Collections_Generic_Dictionary<string__int>_TypeInfo)
          ;
          System_Collections_Generic_Dictionary<object__int>___ctor
                    (pSVar21,iVar32,
                     _Method_System_Collections_Generic_Dictionary<string__int>__ctor__);
          (behaviorSource->fields).mSharedVariableIndex =
               (System_Collections_Generic_Dictionary_string__int__o *)pSVar21;
          func_0x00018044ee10(&(behaviorSource->fields).mSharedVariableIndex,pSVar21);
        }
        else {
          System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     _Method_System_Collections_Generic_Dictionary<string__int>_Clear__);
        }
        iVar32 = 0;
        pSVar22 = (behaviorSource->fields).mVariables;
        if (pSVar22 != (System_Collections_Generic_List_SharedVariable__o *)0x0) goto LAB_180890ba1;
        break;
      }
      SVar13 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
               System_Collections_Generic_List<Color32>__get_Item
                         (pSVar25,iVar32,
                          (MethodInfo_E4FB00 *)
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                (taskData->fields).variableStartIndex;
      if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
      if (iVar32 + 1 < (pSVar25->fields)._size) {
        if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
        iVar12 = iVar32 + 1;
LAB_180890969:
        SVar14 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                 System_Collections_Generic_List<Color32>__get_Item
                           (pSVar25,iVar12,
                            (MethodInfo_E4FB00 *)
                            _Method_System_Collections_Generic_List<int>_get_Item__);
      }
      else {
        if (((taskData->fields).startIndex != (System_Collections_Generic_List_int__o *)0x0) &&
           (pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (taskData->fields).startIndex, 0 < (pSVar25->fields)._size)) {
          iVar12 = 0;
          goto LAB_180890969;
        }
        pSVar3 = (fieldSerializationData->fields).startIndex;
        if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) break;
        SVar14 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                 (pSVar3->fields)._size;
      }
      if (fieldIndexMap == (System_Configuration_ConfigurationCollectionAttribute_c *)0x0) break;
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)fieldIndexMap,
                 _Method_System_Collections_Generic_Dictionary<int__int>_Clear__);
      for (; (int)SVar13 < (int)SVar14;
          SVar13 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                   ((int)SVar13 + 1)) {
        pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (fieldSerializationData->fields).fieldNameHash;
        if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto LAB_180891595;
        SVar15 = System_Collections_Generic_List<Color32>__get_Item
                           (pSVar25,SVar13,
                            (MethodInfo_E4FB00 *)
                            _Method_System_Collections_Generic_List<int>_get_Item__);
        pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (fieldSerializationData->fields).startIndex;
        if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto LAB_180891595;
        value = System_Collections_Generic_List<Color32>__get_Item
                          (pSVar25,SVar13,
                           (MethodInfo_E4FB00 *)
                           _Method_System_Collections_Generic_List<int>_get_Item__);
        fieldIndexMap = (System_Configuration_ConfigurationCollectionAttribute_c *)auStack_60._0_8_;
        System_Collections_Generic_Dictionary<int__int>__Add
                  ((System_Collections_Generic_Dictionary_int__int__o *)auStack_60._0_8_,
                   (int32_t)SVar15.fields,(int32_t)value.fields,
                   _Method_System_Collections_Generic_Dictionary<int__int>_Add__);
      }
      pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                (taskData->fields).variableStartIndex;
      if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
      bytes = (fieldSerializationData->fields).byteDataArray;
      SVar15 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar25,iVar32,
                          (MethodInfo_E4FB00 *)
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      pBVar20 = BinaryDeserialization__BytesToSharedVariable
                          (fieldSerializationData,
                           (System_Collections_Generic_Dictionary_int__int__o *)fieldIndexMap,bytes,
                           (int32_t)SVar15.fields,
                           (BehaviorDesigner_Runtime_IVariableSource_o *)behaviorSource,false,0);
      pSVar19 = pSStack_68;
      if (pBVar20 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
        if (pSStack_68 == (System_Collections_Generic_List_Task__o *)0x0) break;
        FUN_1800036f0(pSStack_68,pBVar20,
                      _Method_System_Collections_Generic_List<SharedVariable>_Add__);
      }
      iVar32 = iVar32 + 1;
    }
  }
LAB_180891595:
  FUN_18044fdc0();
LAB_18089159b:
  FUN_18044fdc0();
LAB_1808915a1:
  FUN_18044fdc0();
LAB_1808915a6:
  FUN_18044fdc0();
LAB_1808915ab:
  FUN_18044fdc0();
LAB_1808915b0:
  FUN_18044fdb0();
LAB_1808915b5:
  uVar30 = func_0x00018044f6f0();
  FUN_18044fd80(uVar30,0);
LAB_1808915c4:
  FUN_18044fdb0();
LAB_1808915c9:
  FUN_18044fdc0();
LAB_1808915ce:
  FUN_18044fdc0();
LAB_1808915d3:
  FUN_18044fdc0();
LAB_1808915d8:
  FUN_18044fdc0();
LAB_1808915dd:
  FUN_18044fdc0();
LAB_1808915e2:
  FUN_18044fdc0();
LAB_1808915e7:
  FUN_18044fdc0();
LAB_1808915ec:
  FUN_18044fdc0();
LAB_1808915f1:
  FUN_18044fdc0();
LAB_1808915f6:
  FUN_18044fdc0();
LAB_1808915fb:
  FUN_18044fdc0();
LAB_180891600:
  FUN_18044fdc0();
LAB_180891605:
  FUN_18044fdc0();
LAB_18089160a:
  FUN_18044fdc0();
LAB_18089160f:
  FUN_18044fdc0();
LAB_180891614:
  FUN_18044fdc0();
LAB_180891619:
  FUN_18044fdc0();
LAB_18089161e:
  FUN_18044fdc0();
LAB_180891623:
  FUN_18044fdc0();
LAB_180891628:
  FUN_18044fdc0();
LAB_18089162d:
  FUN_18044fdc0();
LAB_180891632:
  FUN_18044fdc0();
LAB_180891637:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
  while( true ) {
    iVar32 = iVar32 + 1;
    pSVar22 = (behaviorSource->fields).mVariables;
    if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
LAB_180890ba1:
    loadTasks = (bool)cStackX_18;
    if ((pSVar22->fields)._size <= iVar32) goto LAB_180890c93;
    pSVar22 = (behaviorSource->fields).mVariables;
    if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
    pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar22,iVar32,
                         _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
    if (pIVar16 != (Il2CppObject *)0x0) {
      pSVar22 = (behaviorSource->fields).mVariables;
      if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
      pSVar2 = (behaviorSource->fields).mSharedVariableIndex;
      pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar22,iVar32,
                           _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
      if ((pIVar16 == (Il2CppObject *)0x0) ||
         (pSVar2 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) break;
      bVar10 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                          (Il2CppObject *)pIVar16[1].monitor,
                          _Method_System_Collections_Generic_Dictionary<string__int>_ContainsKey__);
      if (!bVar10) {
        pSVar22 = (behaviorSource->fields).mVariables;
        if (pSVar22 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
        pSVar21 = (System_Collections_Generic_Dictionary_object__int__o *)
                  (behaviorSource->fields).mSharedVariableIndex;
        pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar22,iVar32,
                             _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
        if ((pIVar16 == (Il2CppObject *)0x0) ||
           (pSVar21 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) break;
        System_Collections_Generic_Dictionary<object__int>__Add
                  (pSVar21,(Il2CppObject *)pIVar16[1].monitor,iVar32,
                   _Method_System_Collections_Generic_Dictionary<string__int>_Add__);
      }
    }
  }
  goto LAB_180891595;
LAB_180891044:
  bVar10 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator<object__bool>__MoveNext
                     ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o
                       *)auStack_40,
                      _Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<BinaryDeserialization_ObjectFieldMap__List<int>>_MoveNext__
                     );
  key = pSStack_30;
  if (!bVar10) {
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
               _Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<BinaryDeserialization_ObjectFieldMap__List<int>>_Dispose__
               ,(MethodInfo *)method_00);
    return;
  }
  pSStack_68 = pSStack_30;
  if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BinaryDeserialization_TypeInfo);
  }
  __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
              BinaryDeserialization_TypeInfo->static_fields->taskIDs;
  if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
  goto LAB_180891637;
  pSVar25 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
            System_Collections_Generic_Dictionary<object__long>__get_Item
                      (__this_01,(Il2CppObject *)key,
                       _Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_get_Item__
                      );
  if (key == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180891632;
  plVar5 = *(longlong **)&(key->fields)._size;
  if (plVar5 == (longlong *)0x0) goto LAB_18089162d;
  pSVar26 = (System_Type_o *)(**(code **)(*plVar5 + 0x248))();
  pIVar9 = System_Collections_IList_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar27 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar9);
  if (pSVar27 == (System_Type_o *)0x0) goto LAB_180891628;
  cVar11 = (*(pSVar27->klass->vtable)._22_IsAssignableFrom.methodPtr)
                     (pSVar27,pSVar26,(pSVar27->klass->vtable)._22_IsAssignableFrom.method);
  if (cVar11 == '\0') {
    if (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_1808915ab;
    if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
    goto LAB_1808915a6;
    iVar31 = (pSVar19->fields)._size;
    method_00 = _Method_System_Collections_Generic_List<int>_get_Item__;
    SVar15 = System_Collections_Generic_List<Color32>__get_Item
                       (pSVar25,0,
                        (MethodInfo_E4FB00 *)_Method_System_Collections_Generic_List<int>_get_Item__
                       );
    if ((int)SVar15.fields < iVar31) {
      pSVar6 = *(System_Reflection_FieldInfo_o **)&(key->fields)._size;
      obj = (key->fields)._items;
      SVar15 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar25,0,
                          (MethodInfo_E4FB00 *)
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      if (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_1808915a1;
      method_00 = (BehaviorDesigner_Runtime_BehaviorSource_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar19,
                             (int32_t)SVar15.fields,
                             _Method_System_Collections_Generic_List<Task>_get_Item__);
      if (pSVar6 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_18089159b;
      System_Reflection_FieldInfo__SetValue
                (pSVar6,&obj->obj,(Il2CppObject *)method_00);
    }
    goto LAB_180891044;
  }
  if (pSVar26 == (System_Type_o *)0x0) goto LAB_180891623;
  bVar10 = World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__get_EvolutionAbilityId
                     (pSVar26);
  pSVar7 = pSVar26->klass;
  if (bVar10) {
    pSVar26 = (System_Type_o *)
              (*(pSVar7->vtable)._47_unknown.methodPtr)(pSVar26,(pSVar7->vtable)._47_unknown.method)
    ;
    if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
    goto LAB_18089161e;
    iVar31 = 0;
    for (iVar33 = 0; iVar33 < (pSVar25->fields)._size; iVar33 = iVar33 + 1) {
      SVar15 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar25,iVar33,
                          (MethodInfo_E4FB00 *)
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      if (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180891600;
      pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar19,
                           (int32_t)SVar15.fields,
                           _Method_System_Collections_Generic_List<Task>_get_Item__);
      if (pIVar16 == (Il2CppObject *)0x0) goto LAB_1808915fb;
      pSVar27 = System_Object__GetType(pIVar16);
      if (pSVar26 == (System_Type_o *)0x0) goto LAB_1808915f6;
      cVar11 = (*(pSVar26->klass->vtable)._22_IsAssignableFrom.methodPtr)(pSVar26,pSVar27);
      if (cVar11 != '\0') {
        iVar31 = iVar31 + 1;
      }
    }
    method_00 = (BehaviorDesigner_Runtime_BehaviorSource_o *)
                System_Array__CreateInstance(pSVar26,iVar31);
    pBStackX_10 = method_00;
    if (method_00 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_180891619;
    iVar31 = 0;
    iVar33 = 0;
    while (iVar32 = System_Array__System_Collections_ICollection_get_Count
                              ((System_Array_o *)method_00), iVar33 < iVar32) {
      SVar15 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar25,iVar33,
                          (MethodInfo_E4FB00 *)
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      if (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_18089160f;
      pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar19,
                           (int32_t)SVar15.fields,
                           _Method_System_Collections_Generic_List<Task>_get_Item__);
      if (pIVar16 == (Il2CppObject *)0x0) goto LAB_18089160a;
      pSVar27 = System_Object__GetType(pIVar16);
      if (pSVar26 == (System_Type_o *)0x0) goto LAB_180891605;
      cVar11 = (*(pSVar26->klass->vtable)._22_IsAssignableFrom.methodPtr)
                         (pSVar26,pSVar27,(pSVar26->klass->vtable)._22_IsAssignableFrom.method);
      method_00 = pBStackX_10;
      if (cVar11 == '\0') {
        iVar33 = iVar33 + 1;
      }
      else {
        System_Array__SetValue((System_Array_o *)pBStackX_10,pIVar16,iVar31);
        iVar31 = iVar31 + 1;
        iVar33 = iVar33 + 1;
      }
    }
    pSVar6 = *(System_Reflection_FieldInfo_o **)&(pSStack_68->fields)._size;
    if (pSVar6 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_180891614;
    System_Reflection_FieldInfo__SetValue
              (pSVar6,&((pSStack_68->fields)._items)->obj,(Il2CppObject *)method_00);
  }
  else {
    lVar28 = (*(pSVar7->vtable)._51_GetGenericArguments.methodPtr)();
    pIVar9 = System_Collections_Generic_List<T>_var;
    if (lVar28 == 0) goto LAB_1808915f1;
    if (*(int *)(lVar28 + 0x18) == 0) goto LAB_1808915b0;
    plVar5 = *(longlong **)(lVar28 + 0x20);
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar26 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar9);
    plVar29 = (longlong *)func_0x00018044ee90(System_Type___TypeInfo,1);
    if (plVar29 == (longlong *)0x0) goto LAB_1808915ec;
    if ((plVar5 != (longlong *)0x0) &&
       (lVar28 = func_0x00018044ee30(plVar5,*(undefined8 *)(*plVar29 + 0x40)), lVar28 == 0))
    goto LAB_1808915b5;
    if ((int)plVar29[3] == 0) goto LAB_1808915c4;
    plVar29[4] = (longlong)plVar5;
    func_0x00018044ee10(plVar29 + 4,plVar5);
    if (pSVar26 == (System_Type_o *)0x0) goto LAB_1808915e7;
    pSVar26 = (System_Type_o *)
              (*(pSVar26->klass->vtable)._131_MakeGenericType.methodPtr)
                        (pSVar26,plVar29,(pSVar26->klass->vtable)._131_MakeGenericType.method);
    pIVar16 = BehaviorDesigner_Runtime_TaskUtility__CreateInstance(pSVar26);
    method_00 = (BehaviorDesigner_Runtime_BehaviorSource_o *)
                func_0x00018044ee30(pIVar16,System_Collections_IList_TypeInfo);
    iVar31 = 0;
    if (pSVar25 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
    goto LAB_1808915e2;
    for (; iVar31 < (pSVar25->fields)._size; iVar31 = iVar31 + 1) {
      SVar15 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar25,iVar31,
                          (MethodInfo_E4FB00 *)
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      if (pSVar19 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_1808915d8;
      pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar19,
                           (int32_t)SVar15.fields,
                           _Method_System_Collections_Generic_List<Task>_get_Item__);
      if (pIVar16 == (Il2CppObject *)0x0) goto LAB_1808915d3;
      pSVar26 = System_Object__GetType(pIVar16);
      if (plVar5 == (longlong *)0x0) goto LAB_1808915ce;
      cVar11 = (**(code **)(*plVar5 + 0x298))(plVar5,pSVar26,*(undefined8 *)(*plVar5 + 0x2a0));
      if (cVar11 != '\0') {
        if (method_00 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_1808915c9;
        FUN_1800043c0(2,System_Collections_IList_TypeInfo,method_00);
      }
    }
    pSVar6 = *(System_Reflection_FieldInfo_o **)&(pSStack_68->fields)._size;
    if (pSVar6 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_1808915dd;
    System_Reflection_FieldInfo__SetValue
              (pSVar6,&((pSStack_68->fields)._items)->obj,(Il2CppObject *)method_00);
  }
  goto LAB_180891044;
}


// RVA 0x8916c0


void BinaryDeserialization__Load
               (BehaviorDesigner_Runtime_GlobalVariables_o *globalVariables,System_String_o *version
               ,MethodInfo *method)

{
  BehaviorDesigner_Runtime_FieldSerializationData_o *fieldSerializationData;
  BehaviorDesigner_Runtime_VariableSerializationData_o *pBVar1;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  System_String_o *version_00;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Byte_array *bytes;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar7;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar8;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o value;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar9;
  System_Version_o *__this_00;
  System_Version_o *pSVar10;
  System_Collections_Generic_List_SharedVariable__o *value_00;
  System_Collections_Generic_Dictionary_int__int__o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar11;
  int index_00;
  
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)globalVariables,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    return;
  }
  if (globalVariables != (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0) {
    BehaviorDesigner_Runtime_GlobalVariables__set_Variables
              (globalVariables,(System_Collections_Generic_List_SharedVariable__o *)0x0);
    if ((globalVariables->fields).mVariableData ==
        (BehaviorDesigner_Runtime_VariableSerializationData_o *)0x0) {
      return;
    }
    fieldSerializationData =
         (((globalVariables->fields).mVariableData)->fields).fieldSerializationData;
    if (fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) {
      if (((fieldSerializationData->fields).byteData ==
           (System_Collections_Generic_List_byte__o *)0x0) ||
         ((((fieldSerializationData->fields).byteData)->fields)._size == 0)) {
        if ((fieldSerializationData->fields).byteDataArray == (System_Byte_array *)0x0) {
          return;
        }
        if ((int)((fieldSerializationData->fields).byteDataArray)->max_length == 0) {
          return;
        }
      }
      pBVar1 = (globalVariables->fields).mVariableData;
      if (((fieldSerializationData->fields).byteData !=
           (System_Collections_Generic_List_byte__o *)0x0) &&
         (__this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                    *)(fieldSerializationData->fields).byteData, 0 < this->_size)) {
        pUVar9 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                           (__this,_Method_System_Collections_Generic_List<byte>_ToArray__);
        (fieldSerializationData->fields).byteDataArray = (System_Byte_array *)pUVar9;
        func_0x00018044ee10(&(fieldSerializationData->fields).byteDataArray,pUVar9);
      }
      version_00 = (globalVariables->fields).mVersion;
      __this_00 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
      System_Version___ctor(__this_00,version_00);
      pSVar10 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
      System_Version___ctor(pSVar10,_Str_1_5_7);
      if (__this_00 != (System_Version_o *)0x0) {
        iVar6 = System_Version__CompareTo(__this_00,pSVar10);
        if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BinaryDeserialization_TypeInfo);
        }
        BinaryDeserialization_TypeInfo->static_fields->updatedSerialization =
             (bool)((byte)((uint)iVar6 >> 0x1f) ^ 1);
        BinaryDeserialization_TypeInfo->static_fields->strHashSerialization = false;
        BinaryDeserialization_TypeInfo->static_fields->shaHashSerialization = false;
        BinaryDeserialization_TypeInfo->static_fields->enumSerialization = false;
        if (BinaryDeserialization_TypeInfo->static_fields->updatedSerialization != false) {
          pSVar10 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
          System_Version___ctor(pSVar10,_Str_1_5_9);
          iVar6 = System_Version__CompareTo(__this_00,pSVar10);
          if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(BinaryDeserialization_TypeInfo);
          }
          BinaryDeserialization_TypeInfo->static_fields->shaHashSerialization =
               (bool)((byte)((uint)iVar6 >> 0x1f) ^ 1);
          if (BinaryDeserialization_TypeInfo->static_fields->shaHashSerialization != false) {
            pSVar10 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
            System_Version___ctor(pSVar10,_Str_1_5_11);
            iVar6 = System_Version__CompareTo(__this_00,pSVar10);
            if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(BinaryDeserialization_TypeInfo);
            }
            BinaryDeserialization_TypeInfo->static_fields->strHashSerialization =
                 (bool)((byte)((uint)iVar6 >> 0x1f) ^ 1);
            if (BinaryDeserialization_TypeInfo->static_fields->strHashSerialization != false) {
              pSVar10 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
              System_Version___ctor(pSVar10,_Str_1_5_12);
              iVar6 = System_Version__CompareTo(__this_00,pSVar10);
              if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(BinaryDeserialization_TypeInfo);
              }
              BinaryDeserialization_TypeInfo->static_fields->animationCurveAdvance =
                   iVar6 >> 0x1f & 4U | 0x10;
              pSVar10 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
              System_Version___ctor(pSVar10,_Str_1_6_4);
              iVar6 = System_Version__CompareTo(__this_00,pSVar10);
              BinaryDeserialization_TypeInfo->static_fields->enumSerialization =
                   (bool)((byte)((uint)iVar6 >> 0x1f) ^ 1);
            }
          }
        }
        if ((pBVar1->fields).variableStartIndex == (System_Collections_Generic_List_int__o *)0x0) {
          return;
        }
        value_00 = (System_Collections_Generic_List_SharedVariable__o *)
                   func_0x00018044fd60(System_Collections_Generic_List<SharedVariable>_TypeInfo);
        System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                  ((System_Collections_Generic_LowLevelList_T__o *)value_00,
                   _Method_System_Collections_Generic_List<SharedVariable>__ctor__);
        __this_01 = (System_Collections_Generic_Dictionary_int__int__o *)
                    BehaviorDesigner_Runtime_ObjectPool__Get<object>
                              (
                              _Method_BehaviorDesigner_Runtime_ObjectPool_Get<Dictionary<int__int>>__
                              );
        index_00 = 0;
        while (pSVar2 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                        (pBVar1->fields).variableStartIndex,
              pSVar2 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
          if ((pSVar2->fields)._size <= index_00) {
            BehaviorDesigner_Runtime_ObjectPool__Return<object>
                      ((Il2CppObject *)__this_01,
                       _Method_BehaviorDesigner_Runtime_ObjectPool_Return<Dictionary<int__int>>__);
            BehaviorDesigner_Runtime_GlobalVariables__set_Variables
                      (globalVariables,value_00);
            return;
          }
          index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                  System_Collections_Generic_List<Color32>__get_Item
                            (pSVar2,index_00,_Method_System_Collections_Generic_List<int>_get_Item__
                            );
          pSVar2 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                   (pBVar1->fields).variableStartIndex;
          if (pSVar2 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
          if (index_00 + 1 < (pSVar2->fields)._size) {
            SVar7 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                    System_Collections_Generic_List<Color32>__get_Item
                              (pSVar2,index_00 + 1,
                               _Method_System_Collections_Generic_List<int>_get_Item__);
          }
          else {
            pSVar3 = (fieldSerializationData->fields).startIndex;
            if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) break;
            SVar7 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                    (pSVar3->fields)._size;
          }
          if (__this_01 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                     _Method_System_Collections_Generic_Dictionary<int__int>_Clear__);
          for (; (int)index < (int)SVar7;
              index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                      ((int)index + 1)) {
            pSVar2 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                     (fieldSerializationData->fields).fieldNameHash;
            if (pSVar2 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            goto LAB_180891d3d;
            SVar8 = System_Collections_Generic_List<Color32>__get_Item
                              (pSVar2,index,_Method_System_Collections_Generic_List<int>_get_Item__)
            ;
            pSVar2 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                     (fieldSerializationData->fields).startIndex;
            if (pSVar2 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            goto LAB_180891d3d;
            value = System_Collections_Generic_List<Color32>__get_Item
                              (pSVar2,index,_Method_System_Collections_Generic_List<int>_get_Item__)
            ;
            System_Collections_Generic_Dictionary<int__int>__Add
                      (__this_01,(int32_t)SVar8.fields,(int32_t)value.fields,
                       _Method_System_Collections_Generic_Dictionary<int__int>_Add__);
          }
          pSVar2 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                   (pBVar1->fields).variableStartIndex;
          if (pSVar2 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
          bytes = (fieldSerializationData->fields).byteDataArray;
          SVar8 = System_Collections_Generic_List<Color32>__get_Item
                            (pSVar2,index_00,_Method_System_Collections_Generic_List<int>_get_Item__
                            );
          pBVar11 = BinaryDeserialization__BytesToSharedVariable
                              (fieldSerializationData,__this_01,bytes,(int32_t)SVar8.fields,
                               (BehaviorDesigner_Runtime_IVariableSource_o *)globalVariables,false,0
                               );
          if (pBVar11 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
            if (value_00 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
            FUN_1800036f0(value_00,pBVar11);
          }
          index_00 = index_00 + 1;
        }
      }
    }
  }
LAB_180891d3d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x88f330


void BinaryDeserialization__LoadTask
               (BehaviorDesigner_Runtime_TaskSerializationData_o *taskSerializationData,
               BehaviorDesigner_Runtime_FieldSerializationData_o *fieldSerializationData,
               System_Collections_Generic_List_Task__o **taskList,
               BehaviorDesigner_Runtime_BehaviorSource_o **behaviorSource,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint8_t item;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  uint uVar3;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  System_Collections_Generic_List_string__o *__this;
  System_Collections_Generic_List_T__o *pSVar6;
  System_Object_array *pSVar7;
  System_Delegate_o *__this_00;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar8;
  System_Byte_array *pSVar9;
  System_Collections_Generic_Stack_object__c *pSVar10;
  System_Threading_Tasks_Task_array *pSVar11;
  System_Threading_Tasks_Task_c *pSVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  BehaviorDesigner_Runtime_BehaviorSource_o *variableSource;
  System_Collections_Generic_Dictionary_object__object__o *pSVar17;
  code *pcVar18;
  longlong lVar19;
  Il2CppType *pIVar20;
  BehaviorDesigner_Runtime_TaskSerializationData_o *pBVar21;
  BehaviorDesigner_Runtime_BehaviorSource_o **ppBVar22;
  bool bVar23;
  char cVar24;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar25;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar26;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar27;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields item_00;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar28;
  System_Collections_Generic_Dictionary_int__float__o *__this_01;
  System_String_o *pSVar29;
  System_Type_o *pSVar30;
  System_Threading_Tasks_Task_o *item_01;
  System_Threading_Tasks_TaskScheduler_o *pSVar31;
  Il2CppObject *pIVar32;
  undefined4 *puVar33;
  undefined1 *puVar34;
  BehaviorDesigner_Runtime_Tasks_Task_o *task;
  System_Type_o *pSVar35;
  longlong lVar36;
  System_Collections_Generic_Stack_object__o *pSVar37;
  Il2CppClass *pIVar38;
  System_Threading_Tasks_TaskScheduler_o *pSVar39;
  System_Threading_Tasks_TaskScheduler_o *pSVar40;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar41;
  int32_t index_00;
  System_RuntimeTypeHandle_o SVar42;
  System_Threading_Tasks_Task_o *pSVar43;
  BehaviorDesigner_Runtime_TaskSerializationData_o *pBStackX_8;
  System_Collections_Generic_Stack_object__o *pSStackX_18;
  BehaviorDesigner_Runtime_BehaviorSource_o **ppBStackX_20;
  
  pBStackX_8 = taskSerializationData;
  pSStackX_18 = (System_Collections_Generic_Stack_object__o *)taskList;
  ppBStackX_20 = behaviorSource;
  if (((*taskList == (System_Collections_Generic_List_Task__o *)0x0) ||
      (taskSerializationData == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0)) ||
     (pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               (taskSerializationData->fields).startIndex,
     pSVar4 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0))
  goto LAB_1808900e4;
  index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
          ((*taskList)->fields)._size;
  SVar25 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
           System_Collections_Generic_List<Color32>__get_Item
                     (pSVar4,(int32_t)index,_Method_System_Collections_Generic_List<int>_get_Item__)
  ;
  pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
           (taskSerializationData->fields).startIndex;
  if (pSVar4 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
  goto LAB_1808900e4;
  if ((int)index + 1 < (pSVar4->fields)._size) {
    SVar28 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
             System_Collections_Generic_List<Color32>__get_Item
                       (pSVar4,(int)index + 1,
                        _Method_System_Collections_Generic_List<int>_get_Item__);
  }
  else {
    if ((fieldSerializationData == (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) ||
       (pSVar5 = (fieldSerializationData->fields).startIndex,
       pSVar5 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1808900e4;
    SVar28 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
             (pSVar5->fields)._size;
  }
  __this_01 = (System_Collections_Generic_Dictionary_int__float__o *)
              BehaviorDesigner_Runtime_ObjectPool__Get<object>
                        (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<Dictionary<int__int>>__);
  if (__this_01 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) goto LAB_1808900e4;
  System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<int__int>_Clear__);
  if ((int)SVar25 < (int)SVar28) {
    SVar41 = SVar25;
    if (fieldSerializationData == (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)
    goto LAB_1808900e4;
    do {
      pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               (fieldSerializationData->fields).fieldNameHash;
      if (pSVar4 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
      goto LAB_1808900e4;
      SVar26 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar4,SVar41,_Method_System_Collections_Generic_List<int>_get_Item__);
      bVar23 = System_Collections_Generic_Dictionary<int__bool>__ContainsKey
                         (__this_01,(int32_t)SVar26.fields,
                          _Method_System_Collections_Generic_Dictionary<int__int>_ContainsKey__);
      if (!bVar23) {
        pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                 (fieldSerializationData->fields).fieldNameHash;
        if (pSVar4 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto LAB_1808900e4;
        SVar26 = System_Collections_Generic_List<Color32>__get_Item
                           (pSVar4,SVar41,_Method_System_Collections_Generic_List<int>_get_Item__);
        pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                 (fieldSerializationData->fields).startIndex;
        if (pSVar4 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto LAB_1808900e4;
        SVar27 = System_Collections_Generic_List<Color32>__get_Item
                           (pSVar4,SVar41,_Method_System_Collections_Generic_List<int>_get_Item__);
        System_Collections_Generic_Dictionary<int__int>__Add
                  ((System_Collections_Generic_Dictionary_int__int__o *)__this_01,
                   (int32_t)SVar26.fields,(int32_t)SVar27.fields,
                   _Method_System_Collections_Generic_Dictionary<int__int>_Add__);
      }
      SVar41 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)((int)SVar41 + 1);
    } while ((int)SVar41 < (int)SVar28);
  }
  __this = (taskSerializationData->fields).types;
  if (__this == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1808900e4;
  pSVar29 = (System_String_o *)
            System_Collections_Generic_List<DataPoint<int>>__get_Item
                      ((System_Collections_Generic_List_object__o *)__this,(int32_t)index,
                       _Method_System_Collections_Generic_List<string>_get_Item__);
  pSVar30 = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly(pSVar29);
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  bVar23 = System_TimeSpan__op_Equality
                     ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar30,
                      (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0,
                      (MethodInfo_8E1420 *)0x0);
  if (bVar23) {
    index_00 = 0;
    while (pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (taskSerializationData->fields).parentIndex,
          pSVar4 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
      SVar42.fields.value =
           (System_RuntimeTypeHandle_Fields)
           (System_RuntimeTypeHandle_Fields)BehaviorDesigner_Runtime_Tasks_UnknownTask_var;
      if (((pSVar4->fields)._size <= index_00) ||
         (SVar41 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                   System_Collections_Generic_List<Color32>__get_Item
                             (pSVar4,index_00,
                              _Method_System_Collections_Generic_List<int>_get_Item__),
         SVar42.fields.value =
              (System_RuntimeTypeHandle_Fields)
              (System_RuntimeTypeHandle_Fields)BehaviorDesigner_Runtime_Tasks_UnknownParentTask_var,
         index == SVar41)) {
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar30 = System_Type__GetTypeFromHandle(SVar42);
        goto LAB_18088f721;
      }
      index_00 = index_00 + 1;
    }
    goto LAB_1808900e4;
  }
LAB_18088f721:
  item_01 = (System_Threading_Tasks_Task_o *)
            BehaviorDesigner_Runtime_TaskUtility__CreateInstance(pSVar30);
  if (item_01 != (System_Threading_Tasks_Task_o *)0x0) {
    pIVar38 = (Il2CppClass *)item_01->klass;
    bVar2 = (BehaviorDesigner_Runtime_Tasks_Task_TypeInfo->_2).naturalAligment;
    if ((bVar2 <= (pIVar38->_2).naturalAligment) &&
       ((pIVar38->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
        (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Task_TypeInfo)) {
      bVar2 = (BehaviorDesigner_Runtime_Tasks_UnknownTask_TypeInfo->_2).naturalAligment;
      if ((bVar2 <= (pIVar38->_2).naturalAligment) &&
         ((pIVar38->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
          (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_UnknownTask_TypeInfo)) {
        pSVar43 = (System_Threading_Tasks_Task_o *)0x0;
        if ((((Il2CppClass *)item_01->klass)->_2).typeHierarchy
            [(ulonglong)(BehaviorDesigner_Runtime_Tasks_UnknownTask_TypeInfo->_2).naturalAligment -
             1] == (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_UnknownTask_TypeInfo) {
          pSVar43 = item_01;
        }
        if ((int)SVar25 < (int)SVar28) {
          if ((pSVar43 == (System_Threading_Tasks_Task_o *)0x0) ||
             (SVar41 = SVar25,
             fieldSerializationData == (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0))
          goto LAB_1808900e4;
          do {
            pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                     (fieldSerializationData->fields).fieldNameHash;
            if (pSVar4 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            goto LAB_1808900e4;
            pSVar6 = (System_Collections_Generic_List_T__o *)pSVar43[1].monitor;
            item_00 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                      System_Collections_Generic_List<Color32>__get_Item
                                (pSVar4,(int32_t)SVar41,
                                 _Method_System_Collections_Generic_List<int>_get_Item__);
            lVar19 = _Method_System_Collections_Generic_List<int>_Add__;
            if (pSVar6 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1808900e4;
            piVar1 = &(pSVar6->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar7 = (pSVar6->fields)._items;
            if (pSVar7 == (System_Object_array *)0x0) goto LAB_1808900e4;
            uVar3 = (pSVar6->fields)._size;
            if (uVar3 < (uint)pSVar7->max_length) {
              (pSVar6->fields)._size = uVar3 + 1;
              if ((uint)pSVar7->max_length <= uVar3) goto LAB_1808900ea;
              *(System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields *)
               ((longlong)pSVar7->m_Items + (longlong)(int)uVar3 * 4) = item_00;
            }
            else {
              System_Collections_Generic_List<int>__AddWithResize
                        (pSVar6,(uint32_t)item_00,
                         *(MethodInfo_E798A0 **)
                          (*(longlong *)(*(longlong *)(lVar19 + 0x20) + 0xc0) + 0x70));
            }
            pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                     (fieldSerializationData->fields).startIndex;
            if (pSVar4 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            goto LAB_1808900e4;
            pSVar6 = *(System_Collections_Generic_List_T__o **)&pSVar43[1].fields.m_taskId;
            SVar26 = System_Collections_Generic_List<Color32>__get_Item
                               (pSVar4,SVar41,
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                     (fieldSerializationData->fields).startIndex;
            if ((pSVar4 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) ||
               (SVar27 = System_Collections_Generic_List<Color32>__get_Item
                                   (pSVar4,(int32_t)SVar25,
                                    _Method_System_Collections_Generic_List<int>_get_Item__),
               lVar19 = _Method_System_Collections_Generic_List<int>_Add__,
               pSVar6 == (System_Collections_Generic_List_T__o *)0x0)) goto LAB_1808900e4;
            piVar1 = &(pSVar6->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar7 = (pSVar6->fields)._items;
            if (pSVar7 == (System_Object_array *)0x0) goto LAB_1808900e4;
            uVar3 = (pSVar6->fields)._size;
            if (uVar3 < (uint)pSVar7->max_length) {
              (pSVar6->fields)._size = uVar3 + 1;
              if ((uint)pSVar7->max_length <= uVar3) goto LAB_1808900ea;
              *(int *)((longlong)pSVar7->m_Items + (longlong)(int)uVar3 * 4) =
                   (int)SVar26.fields - (int)SVar27.fields;
            }
            else {
              System_Collections_Generic_List<int>__AddWithResize
                        (pSVar6,(int)SVar26.fields - (int)SVar27.fields,
                         *(MethodInfo_E798A0 **)
                          (*(longlong *)(*(longlong *)(lVar19 + 0x20) + 0xc0) + 0x70));
            }
            SVar41 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     ((int)SVar41 + 1);
          } while ((int)SVar41 < (int)SVar28);
        }
        else if (fieldSerializationData == (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)
        goto LAB_1808900e4;
        pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                 (fieldSerializationData->fields).startIndex;
        if (pSVar4 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
          SVar41 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                   System_Collections_Generic_List<Color32>__get_Item
                             (pSVar4,(int32_t)SVar25,
                              _Method_System_Collections_Generic_List<int>_get_Item__);
          while (pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                          (fieldSerializationData->fields).startIndex,
                pSVar4 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
            SVar26 = System_Collections_Generic_List<Color32>__get_Item
                               (pSVar4,(int)SVar28 + -1,
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            pBVar21 = pBStackX_8;
            if ((int)SVar26.fields < (int)SVar41) {
              pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                       (pBStackX_8->fields).startIndex;
              if (pSVar4 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
              break;
              if ((int)index + 1 < (pSVar4->fields)._size) {
                SVar26 = System_Collections_Generic_List<Color32>__get_Item
                                   (pSVar4,(int)index + 1,
                                    _Method_System_Collections_Generic_List<int>_get_Item__);
                pSVar5 = (fieldSerializationData->fields).dataPosition;
                if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) break;
                if ((pSVar5->fields)._size <= (int)SVar26.fields) goto LAB_18088fabe;
                pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                         (pBVar21->fields).startIndex;
                if (pSVar4 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                break;
                pSVar8 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                         (fieldSerializationData->fields).dataPosition;
                SVar26 = System_Collections_Generic_List<Color32>__get_Item
                                   (pSVar4,(int)index + 1,
                                    _Method_System_Collections_Generic_List<int>_get_Item__);
                SVar28 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                         System_Collections_Generic_List<Color32>__get_Item
                                   (pSVar8,SVar26.fields,
                                    _Method_System_Collections_Generic_List<int>_get_Item__);
              }
              else {
LAB_18088fabe:
                pSVar9 = (fieldSerializationData->fields).byteDataArray;
                if (pSVar9 == (System_Byte_array *)0x0) break;
                SVar28 = *(System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields *)
                          &pSVar9->max_length;
              }
              pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                       (fieldSerializationData->fields).startIndex;
              if (pSVar4 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
                pSVar8 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                         (fieldSerializationData->fields).dataPosition;
                SVar26 = System_Collections_Generic_List<Color32>__get_Item
                                   (pSVar4,(int32_t)SVar25,
                                    _Method_System_Collections_Generic_List<int>_get_Item__);
                if (pSVar8 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                {
                  SVar25 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           System_Collections_Generic_List<Color32>__get_Item
                                     (pSVar8,SVar26.fields,
                                      _Method_System_Collections_Generic_List<int>_get_Item__);
                  if ((int)SVar25 < (int)SVar28) {
                    if (pSVar43 != (System_Threading_Tasks_Task_o *)0x0) goto LAB_18088fb20;
                  }
                  else if (pSVar43 != (System_Threading_Tasks_Task_o *)0x0) goto LAB_18088fbb2;
                }
              }
              break;
            }
            if ((pSVar43 == (System_Threading_Tasks_Task_o *)0x0) ||
               (pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                         (fieldSerializationData->fields).dataPosition,
               pSVar4 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0))
            break;
            __this_00 = pSVar43[1].fields.m_action;
            SVar26 = System_Collections_Generic_List<Color32>__get_Item
                               (pSVar4,SVar41,
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                     (fieldSerializationData->fields).startIndex;
            if (pSVar4 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            break;
            pSVar8 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                     (fieldSerializationData->fields).dataPosition;
            SVar27 = System_Collections_Generic_List<Color32>__get_Item
                               (pSVar4,(int32_t)SVar25,
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            if ((pSVar8 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) ||
               (SVar27 = System_Collections_Generic_List<Color32>__get_Item
                                   (pSVar8,SVar27.fields,
                                    _Method_System_Collections_Generic_List<int>_get_Item__),
               lVar19 = _Method_System_Collections_Generic_List<int>_Add__,
               __this_00 == (System_Delegate_o *)0x0)) break;
            piVar1 = (int32_t *)((longlong)&(__this_00->fields).invoke_impl + 4);
            *piVar1 = *piVar1 + 1;
            pSVar7 = (System_Object_array *)(__this_00->fields).method_ptr;
            if (pSVar7 == (System_Object_array *)0x0) break;
            uVar3 = (uint)(__this_00->fields).invoke_impl;
            if (uVar3 < (uint)pSVar7->max_length) {
              *(uint *)&(__this_00->fields).invoke_impl = uVar3 + 1;
              if ((uint)pSVar7->max_length <= uVar3) goto LAB_1808900ea;
              *(int *)((longlong)pSVar7->m_Items + (longlong)(int)uVar3 * 4) =
                   (int)SVar26.fields - (int)SVar27.fields;
              SVar41 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                       ((int)SVar41 + 1);
            }
            else {
              System_Collections_Generic_List<int>__AddWithResize
                        ((System_Collections_Generic_List_T__o *)__this_00,
                         (int)SVar26.fields - (int)SVar27.fields,
                         *(MethodInfo_E798A0 **)
                          (*(longlong *)(*(longlong *)(lVar19 + 0x20) + 0xc0) + 0x70));
              SVar41 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                       ((int)SVar41 + 1);
            }
          }
        }
        goto LAB_1808900e4;
      }
      goto LAB_18088fbd6;
    }
  }
  item_01 = (System_Threading_Tasks_Task_o *)0x0;
  goto LAB_18088fbd6;
  while( true ) {
    if ((uint)*(System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields *)
               &pSVar9->max_length <= (uint)SVar25) goto LAB_1808900ea;
    pSVar6 = (System_Collections_Generic_List_T__o *)pSVar43[1].fields.m_taskScheduler;
    if (pSVar6 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1808900e4;
    pSVar7 = (pSVar6->fields)._items;
    item = pSVar9->m_Items[(int)SVar25];
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_1808900e4;
    uVar3 = (pSVar6->fields)._size;
    if (uVar3 < (uint)pSVar7->max_length) {
      (pSVar6->fields)._size = uVar3 + 1;
      if ((uint)pSVar7->max_length <= uVar3) goto LAB_1808900ea;
      *(uint8_t *)((longlong)pSVar7->m_Items + (longlong)(int)uVar3) = item;
    }
    else {
      System_Collections_Generic_List<bool>__AddWithResize
                (pSVar6,item,
                 *(MethodInfo_E377D0 **)(*(longlong *)(*(longlong *)(lVar19 + 0x20) + 0xc0) + 0x70))
      ;
    }
    SVar25 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)((int)SVar25 + 1);
    if ((int)SVar28 <= (int)SVar25) break;
LAB_18088fb20:
    lVar19 = _Method_System_Collections_Generic_List<byte>_Add__;
    pSVar9 = (fieldSerializationData->fields).byteDataArray;
    if (pSVar9 == (System_Byte_array *)0x0) goto LAB_1808900e4;
  }
LAB_18088fbb2:
  pSVar43[1].fields.m_stateObject = (Il2CppObject *)(fieldSerializationData->fields).unityObjects;
  func_0x00018044ee10(&pSVar43[1].fields.m_stateObject);
LAB_18088fbd6:
  ppBVar22 = ppBStackX_20;
  pSVar40 = (System_Threading_Tasks_TaskScheduler_o *)0x0;
  if (((*ppBStackX_20 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) ||
      (((*ppBStackX_20)->fields).mOwner == (BehaviorDesigner_Runtime_IBehavior_o *)0x0)) ||
     (pSVar31 = (System_Threading_Tasks_TaskScheduler_o *)
                FUN_180003600(4,BehaviorDesigner_Runtime_IBehavior_TypeInfo),
     item_01 == (System_Threading_Tasks_Task_o *)0x0)) goto LAB_1808900e4;
  pSVar39 = pSVar40;
  if (pSVar31 != (System_Threading_Tasks_TaskScheduler_o *)0x0) {
    bVar2 = (BehaviorDesigner_Runtime_Behavior_TypeInfo->_2).naturalAligment;
    if (((((Il2CppClass *)pSVar31->klass)->_2).naturalAligment < bVar2) ||
       (bVar23 = true,
       (((Il2CppClass *)pSVar31->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
       (Il2CppClass *)BehaviorDesigner_Runtime_Behavior_TypeInfo)) {
      bVar23 = false;
    }
    if (bVar23) {
      pSVar39 = pSVar31;
    }
  }
  (item_01->fields).m_taskScheduler = pSVar39;
  func_0x00018044ee10(&(item_01->fields).m_taskScheduler);
  pSVar37 = pSStackX_18;
  lVar19 = _Method_System_Collections_Generic_List<Task>_Add__;
  pSVar10 = pSStackX_18->klass;
  if (pSVar10 == (System_Collections_Generic_Stack_object__c *)0x0) goto LAB_1808900e4;
  piVar1 = (int32_t *)((longlong)&(pSVar10->_1).namespaze + 4);
  *piVar1 = *piVar1 + 1;
  pSVar11 = ((System_Collections_Generic_List_Task__Fields *)&(pSVar10->_1).name)->_items;
  if (pSVar11 == (System_Threading_Tasks_Task_array *)0x0) goto LAB_1808900e4;
  uVar3 = *(uint *)&(pSVar10->_1).namespaze;
  if (uVar3 < (uint)pSVar11->max_length) {
    *(uint *)&(pSVar10->_1).namespaze = uVar3 + 1;
    if ((uint)pSVar11->max_length <= uVar3) {
LAB_1808900ea:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar11->m_Items[(int)uVar3] = item_01;
    func_0x00018044ee10(pSVar11->m_Items + (int)uVar3);
  }
  else {
    System_Collections_Generic_List<object>__AddWithResize
              ((System_Collections_Generic_List_object__o *)pSVar10,(Il2CppObject *)item_01,
               *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar19 + 0x20) + 0xc0) + 0x70));
  }
  lVar19 = _DAT_184bf8b38;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar30 = System_Type__GetTypeFromHandle
                      ((System_RuntimeTypeHandle_o)(lVar19 + 0x20));
  pIVar32 = BinaryDeserialization__LoadField
                      (fieldSerializationData,
                       (System_Collections_Generic_Dictionary_int__int__o *)__this_01,pSVar30,
                       _Str_ID,0,(BehaviorDesigner_Runtime_IVariableSource_o *)0x0,
                       (Il2CppObject *)0x0,(System_Reflection_FieldInfo_o *)0x0);
  if (pIVar32 == (Il2CppObject *)0x0) goto LAB_1808900e4;
  if ((pIVar32->klass->_1).element_class != *(Il2CppClass **)(_DAT_184bf8b38 + 0x40)) {
    FUN_18044ee50(pIVar32,_DAT_184bf8b38);
    pcVar18 = (code *)swi(3);
    (*pcVar18)();
    return;
  }
  puVar33 = (undefined4 *)func_0x00018044eff0();
  *(undefined4 *)&(item_01->fields).m_parent = *puVar33;
  pSVar30 = System_Type__GetTypeFromHandle
                      ((System_RuntimeTypeHandle_o)&(_DAT_184bf8b80->_1).byval_arg,(MethodInfo *)0x0
                      );
  pSVar31 = (System_Threading_Tasks_TaskScheduler_o *)
            BinaryDeserialization__LoadField
                      (fieldSerializationData,
                       (System_Collections_Generic_Dictionary_int__int__o *)__this_01,pSVar30,
                       _Str_FriendlyName,0,(BehaviorDesigner_Runtime_IVariableSource_o *)0x0,
                       (Il2CppObject *)0x0,(System_Reflection_FieldInfo_o *)0x0);
  if ((pSVar31 != (System_Threading_Tasks_TaskScheduler_o *)0x0) &&
     ((Il2CppClass *)pSVar31->klass == _DAT_184bf8b80)) {
    pSVar40 = pSVar31;
  }
  pSVar12 = item_01->klass;
  uVar13._0_4_ = pSVar12[1]._2.static_fields_size;
  uVar13._4_4_ = pSVar12[1]._2.thread_static_fields_size;
  (**(code **)&pSVar12[1]._2.element_size)(item_01,pSVar40,uVar13);
  pSVar30 = System_Type__GetTypeFromHandle
                      ((System_RuntimeTypeHandle_o)(_DAT_184bf8b18 + 0x20));
  pIVar32 = BinaryDeserialization__LoadField
                      (fieldSerializationData,
                       (System_Collections_Generic_Dictionary_int__int__o *)__this_01,pSVar30,
                       _Str_IsInstant,0,(BehaviorDesigner_Runtime_IVariableSource_o *)0x0,
                       (Il2CppObject *)0x0,(System_Reflection_FieldInfo_o *)0x0);
  if (pIVar32 == (Il2CppObject *)0x0) goto LAB_1808900e4;
  if ((pIVar32->klass->_1).element_class != *(Il2CppClass **)(_DAT_184bf8b18 + 0x40)) {
    FUN_18044ee50(pIVar32,_DAT_184bf8b18);
    pcVar18 = (code *)swi(3);
    (*pcVar18)();
    return;
  }
  puVar34 = (undefined1 *)func_0x00018044eff0();
  *(undefined1 *)&(item_01->fields).m_continuationObject = *puVar34;
  pSVar30 = System_Type__GetTypeFromHandle
                      ((System_RuntimeTypeHandle_o)(_DAT_184bf8b18 + 0x20));
  pIVar32 = BinaryDeserialization__LoadField
                      (fieldSerializationData,
                       (System_Collections_Generic_Dictionary_int__int__o *)__this_01,pSVar30,
                       _Str_Disabled,0,(BehaviorDesigner_Runtime_IVariableSource_o *)0x0,
                       (Il2CppObject *)0x0,(System_Reflection_FieldInfo_o *)0x0);
  if (pIVar32 != (Il2CppObject *)0x0) {
    if ((pIVar32->klass->_1).element_class != *(Il2CppClass **)(_DAT_184bf8b18 + 0x40)) {
      FUN_18044ee50(pIVar32,_DAT_184bf8b18);
      pcVar18 = (code *)swi(3);
      (*pcVar18)();
      return;
    }
    puVar34 = (undefined1 *)func_0x00018044eff0();
    *(undefined1 *)&(item_01->fields).m_contingentProperties = *puVar34;
  }
  pSVar10 = pSVar37->klass;
  if (pSVar10 == (System_Collections_Generic_Stack_object__c *)0x0) goto LAB_1808900e4;
  task = (BehaviorDesigner_Runtime_Tasks_Task_o *)
         System_Collections_Generic_List<DataPoint<int>>__get_Item
                   ((System_Collections_Generic_List_object__o *)pSVar10,(int32_t)index,
                    _Method_System_Collections_Generic_List<Task>_get_Item__);
  BinaryDeserialization__LoadNodeData
            (fieldSerializationData,(System_Collections_Generic_Dictionary_int__int__o *)__this_01,
             task);
  pSVar30 = System_Object__GetType((Il2CppObject *)item_01);
  pIVar20 = BehaviorDesigner_Runtime_Tasks_UnknownTask_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar20);
  if (pSVar30 == (System_Type_o *)0x0) goto LAB_1808900e4;
  cVar24 = (*(pSVar30->klass->vtable)._133_Equals.methodPtr)(pSVar30);
  if (cVar24 == '\0') {
    pSVar30 = System_Object__GetType((Il2CppObject *)item_01);
    pIVar20 = BehaviorDesigner_Runtime_Tasks_UnknownParentTask_var;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar35 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar20);
    if (pSVar30 == (System_Type_o *)0x0) goto LAB_1808900e4;
    cVar24 = (*(pSVar30->klass->vtable)._133_Equals.methodPtr)(pSVar30,pSVar35);
    if (cVar24 != '\0') goto LAB_18088ffb3;
  }
  else {
LAB_18088ffb3:
    pSVar12 = item_01->klass;
    uVar14._0_4_ = pSVar12[1]._2.instance_size;
    uVar14._4_4_ = pSVar12[1]._2.actualSize;
    pSVar29 = (System_String_o *)(*(code *)pSVar12[1]._2.genericContainerHandle)(item_01,uVar14);
    if (pSVar29 == (System_String_o *)0x0) goto LAB_1808900e4;
    bVar23 = System_String__Contains(pSVar29,_Str_Unknown_);
    if (!bVar23) {
      pSVar12 = item_01->klass;
      uVar15._0_4_ = pSVar12[1]._2.instance_size;
      uVar15._4_4_ = pSVar12[1]._2.actualSize;
      pIVar32 = (Il2CppObject *)(*(code *)pSVar12[1]._2.genericContainerHandle)(item_01,uVar15);
      pSVar29 = System_String__Format(_Str_Unknown__0_,pIVar32);
      pSVar12 = item_01->klass;
      uVar16._0_4_ = pSVar12[1]._2.static_fields_size;
      uVar16._4_4_ = pSVar12[1]._2.thread_static_fields_size;
      (**(code **)&pSVar12[1]._2.element_size)(item_01,pSVar29,uVar16);
    }
    pIVar32 = (item_01->fields).m_stateObject;
    if (pIVar32 == (Il2CppObject *)0x0) goto LAB_1808900e4;
    pIVar32[2].monitor = _Str_Unknown_Task__Right_click_and_Replace_to_locate_new_task_;
    func_0x00018044ee10(&pIVar32[2].monitor);
  }
  pSVar10 = pSVar37->klass;
  if (pSVar10 == (System_Collections_Generic_Stack_object__c *)0x0) {
LAB_1808900e4:
    /*NullRef*/ THROW();
    return;
  }
  pIVar32 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                      ((System_Collections_Generic_List_object__o *)pSVar10,(int32_t)index,
                       _Method_System_Collections_Generic_List<Task>_get_Item__);
  variableSource = *ppBVar22;
  BinaryDeserialization__LoadFields
            (fieldSerializationData,(System_Collections_Generic_Dictionary_int__int__o *)__this_01,
             pIVar32,0,(BehaviorDesigner_Runtime_IVariableSource_o *)variableSource);
  lVar19 = _Method_BehaviorDesigner_Runtime_ObjectPool_Return<Dictionary<int__int>>__;
  if (*(longlong *)
       (_Method_BehaviorDesigner_Runtime_ObjectPool_Return<Dictionary<int__int>>__ + 0x38) == 0) {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__object>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__object>_TryGetValue__);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    if (*(longlong *)(lVar19 + 0x38) == 0) {
      FUN_18044d6b0(lVar19);
    }
  }
  pBStackX_8 = (BehaviorDesigner_Runtime_TaskSerializationData_o *)
               ((ulonglong)pBStackX_8 & 0xffffffffffffff00);
  pSStackX_18 = (System_Collections_Generic_Stack_object__o *)0x0;
  if (__this_01 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
    return;
  }
  if (*(int *)&(BehaviorDesigner_Runtime_ObjectPool_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
  }
  pIVar32 = BehaviorDesigner_Runtime_ObjectPool_TypeInfo->static_fields->lockObject;
  pBStackX_8 = (BehaviorDesigner_Runtime_TaskSerializationData_o *)
               ((ulonglong)pBStackX_8 & 0xffffffffffffff00);
  System_Threading_Monitor__Enter(pIVar32,(bool *)&pBStackX_8);
  if (*(int *)&(BehaviorDesigner_Runtime_ObjectPool_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
  }
  pSVar17 = (System_Collections_Generic_Dictionary_object__object__o *)
            BehaviorDesigner_Runtime_ObjectPool_TypeInfo->static_fields->poolDictionary;
  SVar42.fields.value =
       (System_RuntimeTypeHandle_Fields)
       ((System_RuntimeTypeHandle_Fields *)(*(longlong *)(lVar19 + 0x38) + 8))->value;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar30 = System_Type__GetTypeFromHandle(SVar42);
  if (pSVar17 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar23 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                       (pSVar17,(Il2CppObject *)pSVar30,(Il2CppObject **)&pSStackX_18,
                        _Method_System_Collections_Generic_Dictionary<Type__object>_TryGetValue__);
    pSVar37 = pSStackX_18;
    if (bVar23) {
      pIVar38 = *(Il2CppClass **)(*(longlong *)(lVar19 + 0x38) + 0x10);
      if (((pIVar38->_2).field_0x6d & 1) == 0) {
        pIVar38 = (Il2CppClass *)FUN_18044d630();
      }
      if (pSVar37 != (System_Collections_Generic_Stack_object__o *)0x0) {
        bVar2 = (pIVar38->_2).naturalAligment;
        if ((bVar2 <= (pSVar37->klass->_2).naturalAligment) &&
           ((pSVar37->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] == pIVar38)) {
          System_Collections_Generic_Stack<object>__Push
                    (pSVar37,(Il2CppObject *)__this_01,
                     *(MethodInfo_131F6C0 **)(*(longlong *)(lVar19 + 0x38) + 0x18));
          goto LAB_180b67806;
        }
      }
    }
    else {
      lVar36 = *(longlong *)(*(longlong *)(lVar19 + 0x38) + 0x10);
      if ((*(byte *)(lVar36 + 0x135) & 1) == 0) {
        lVar36 = FUN_18044d630(lVar36);
      }
      pSVar37 = (System_Collections_Generic_Stack_object__o *)func_0x00018044fd60(lVar36);
      System_Collections_Generic_Stack<object>___ctor
                (pSVar37,*(MethodInfo_13223F0 **)(*(longlong *)(lVar19 + 0x38) + 0x20));
      if (pSVar37 != (System_Collections_Generic_Stack_object__o *)0x0) {
        System_Collections_Generic_Stack<object>__Push
                  (pSVar37,(Il2CppObject *)__this_01,
                   *(MethodInfo_131F6C0 **)(*(longlong *)(lVar19 + 0x38) + 0x18));
        if (*(int *)&(BehaviorDesigner_Runtime_ObjectPool_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
        }
        pSVar17 = (System_Collections_Generic_Dictionary_object__object__o *)
                  BehaviorDesigner_Runtime_ObjectPool_TypeInfo->static_fields->poolDictionary;
        SVar42.fields.value =
             (System_RuntimeTypeHandle_Fields)
             ((System_RuntimeTypeHandle_Fields *)(*(longlong *)(lVar19 + 0x38) + 8))->value;
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar30 = System_Type__GetTypeFromHandle(SVar42);
        if (pSVar17 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary<object__object>__Add
                    (pSVar17,(Il2CppObject *)pSVar30,(Il2CppObject *)pSVar37,
                     _Method_System_Collections_Generic_Dictionary<Type__object>_Add__);
LAB_180b67806:
          if ((char)pBStackX_8 != '\0') {
            System_Threading_Monitor__Exit(pIVar32);
          }
          return;
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar18 = (code *)swi(3);
  (*pcVar18)();
  return;
}


// RVA 0x88ec60


void BinaryDeserialization__LoadNodeData
               (BehaviorDesigner_Runtime_FieldSerializationData_o *fieldSerializationData,
               System_Collections_Generic_Dictionary_int__int__o *fieldIndexMap,
               BehaviorDesigner_Runtime_Tasks_Task_o *task,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  float fVar3;
  ulonglong uVar4;
  code *pcVar5;
  Il2CppType *handle;
  BehaviorDesigner_Runtime_NodeData_o *__this;
  System_Type_o *pSVar6;
  Il2CppObject *pIVar7;
  float *pfVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  ulonglong uVar11;
  bool bVar12;
  
  __this = (BehaviorDesigner_Runtime_NodeData_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_NodeData_TypeInfo);
  BehaviorDesigner_Runtime_NodeData___ctor(__this);
  handle = UnityEngine_Vector2_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  pIVar7 = BinaryDeserialization__LoadField
                     (fieldSerializationData,fieldIndexMap,pSVar6,_Str_NodeDataOffset,0,
                      (BehaviorDesigner_Runtime_IVariableSource_o *)0x0,(Il2CppObject *)0x0,
                      (System_Reflection_FieldInfo_o *)0x0);
  if ((__this != (BehaviorDesigner_Runtime_NodeData_o *)0x0) && (pIVar7 != (Il2CppObject *)0x0)) {
    if ((pIVar7->klass->_1).element_class != (UnityEngine_Vector2_TypeInfo->_1).element_class) {
      FUN_18044ee50(pIVar7,UnityEngine_Vector2_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    pfVar8 = (float *)func_0x00018044eff0();
    fVar3 = pfVar8[1];
    this->offset.fields.x = *pfVar8;
    this->offset.fields.y = fVar3;
    pSVar6 = System_Type__GetTypeFromHandle
                       ((System_RuntimeTypeHandle_o)&(_DAT_184bf8b80->_1).byval_arg);
    pSVar9 = (System_String_o *)
             BinaryDeserialization__LoadField
                       (fieldSerializationData,fieldIndexMap,pSVar6,_Str_NodeDataComment,0,
                        (BehaviorDesigner_Runtime_IVariableSource_o *)0x0,(Il2CppObject *)0x0,
                        (System_Reflection_FieldInfo_o *)0x0);
    pSVar10 = (System_String_o *)0x0;
    if ((pSVar9 != (System_String_o *)0x0) &&
       (pSVar10 = (System_String_o *)0x0, pSVar9->klass == _DAT_184bf8b80)) {
      pSVar10 = pSVar9;
    }
    ppSVar1 = &this->comment;
    this->comment = pSVar10;
    if (_DAT_184bfa5b8 != 0) {
      uVar11 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
      do {
        uVar4 = *(ulonglong *)(uVar11 * 8 + 0x184c42760);
        puVar2 = (ulonglong *)(uVar11 * 8 + 0x184c42760);
        LOCK();
        bVar12 = uVar4 == *puVar2;
        if (bVar12) {
          *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar12);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x88e850


void BinaryDeserialization__LoadFields
               (BehaviorDesigner_Runtime_FieldSerializationData_o *fieldSerializationData,
               System_Collections_Generic_Dictionary_int__int__o *fieldIndexMap,Il2CppObject *obj,
               int32_t hashPrefix,BehaviorDesigner_Runtime_IVariableSource_o *variableSource,
               MethodInfo *method)

{
  byte bVar1;
  System_Reflection_FieldInfo_o *pSVar2;
  code *pcVar3;
  Il2CppType *pIVar4;
  bool bVar5;
  char cVar6;
  System_Type_o *pSVar7;
  System_Reflection_FieldInfo_array *pSVar8;
  System_String_o *pSVar9;
  Il2CppObject *__this;
  longlong *plVar10;
  uint uVar11;
  
  if (obj != (Il2CppObject *)0x0) {
    pSVar7 = System_Object__GetType(obj);
    pSVar8 = BehaviorDesigner_Runtime_TaskUtility__GetSerializableFields(pSVar7);
    if (pSVar8 != (System_Reflection_FieldInfo_array *)0x0) {
      uVar11 = 0;
      do {
        pIVar4 = System_NonSerializedAttribute_var;
        if ((int)pSVar8->max_length <= (int)uVar11) {
          return;
        }
        if ((uint)pSVar8->max_length <= uVar11) goto LAB_18088ec4e;
        pSVar2 = pSVar8->m_Items[(int)uVar11];
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar7 = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)pIVar4);
        bVar5 = BehaviorDesigner_Runtime_TaskUtility__HasAttribute(pSVar2,pSVar7);
        if (!bVar5) {
          if ((uint)pSVar8->max_length <= uVar11) goto LAB_18088ec4e;
          if (pSVar8->m_Items[(int)uVar11] == (System_Reflection_FieldInfo_o *)0x0) break;
          bVar5 = System_Reflection_FieldInfo__get_IsPrivate
                            (pSVar8->m_Items[(int)uVar11]);
          if (bVar5) {
LAB_18088e9e8:
            pIVar4 = UnityEngine_SerializeField_var;
            if ((uint)pSVar8->max_length <= uVar11) goto LAB_18088ec4e;
            pSVar2 = pSVar8->m_Items[(int)uVar11];
            if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
              func_0x00018044fe60();
            }
            pSVar7 = System_Type__GetTypeFromHandle
                               ((System_RuntimeTypeHandle_o)pIVar4);
            bVar5 = BehaviorDesigner_Runtime_TaskUtility__HasAttribute
                              (pSVar2,pSVar7);
            if (!bVar5) goto LAB_18088ec1b;
          }
          else {
            if ((uint)pSVar8->max_length <= uVar11) goto LAB_18088ec4e;
            if (pSVar8->m_Items[(int)uVar11] == (System_Reflection_FieldInfo_o *)0x0) break;
            bVar5 = System_Reflection_FieldInfo__get_IsFamily
                              (pSVar8->m_Items[(int)uVar11]);
            if (bVar5) goto LAB_18088e9e8;
          }
          bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
          if ((bVar1 <= (obj->klass->_2).naturalAligment) &&
             ((obj->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
              (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
            if ((uint)pSVar8->max_length <= uVar11) goto LAB_18088ec4e;
            pSVar2 = pSVar8->m_Items[(int)uVar11];
            if (pSVar2 == (System_Reflection_FieldInfo_o *)0x0) break;
            pSVar9 = (System_String_o *)
                     (*(pSVar2->klass->vtable)._8_unknown.methodPtr)
                               (pSVar2,(pSVar2->klass->vtable)._8_unknown.method);
            if (pSVar9 == (System_String_o *)0x0) break;
            bVar5 = System_String__Equals(pSVar9,_Str_children);
            if (bVar5) goto LAB_18088ec1b;
          }
          if ((uint)pSVar8->max_length <= uVar11) {
LAB_18088ec4e:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar2 = pSVar8->m_Items[(int)uVar11];
          if (pSVar2 == (System_Reflection_FieldInfo_o *)0x0) break;
          pSVar7 = (System_Type_o *)
                   (*(pSVar2->klass->vtable)._17_unknown.methodPtr)
                             (pSVar2,(pSVar2->klass->vtable)._17_unknown.method);
          if ((uint)pSVar8->max_length <= uVar11) goto LAB_18088ec4e;
          pSVar2 = pSVar8->m_Items[(int)uVar11];
          if (pSVar2 == (System_Reflection_FieldInfo_o *)0x0) break;
          pSVar9 = (System_String_o *)
                   (*(pSVar2->klass->vtable)._8_unknown.methodPtr)
                             (pSVar2,(pSVar2->klass->vtable)._8_unknown.method);
          if ((uint)pSVar8->max_length <= uVar11) goto LAB_18088ec4e;
          pSVar2 = pSVar8->m_Items[(int)uVar11];
          __this = BinaryDeserialization__LoadField
                             (fieldSerializationData,fieldIndexMap,pSVar7,pSVar9,hashPrefix,
                              variableSource,obj,pSVar2);
          if (__this != (Il2CppObject *)0x0) {
            cVar6 = (*__this->klass->vtable[0].methodPtr)(__this);
            if (cVar6 == '\0') {
              if ((uint)pSVar8->max_length <= uVar11) goto LAB_18088ec4e;
              if (pSVar8->m_Items[(int)uVar11] == (System_Reflection_FieldInfo_o *)0x0) break;
              plVar10 = (longlong *)
                        (*(pSVar8->m_Items[(int)uVar11]->klass->vtable)._17_unknown.methodPtr)();
              System_Object__GetType(__this);
              if (plVar10 == (longlong *)0x0) break;
              cVar6 = (**(code **)(*plVar10 + 0x298))(plVar10);
              if (cVar6 != '\0') {
                if ((uint)pSVar8->max_length <= uVar11) goto LAB_18088ec4e;
                if (pSVar8->m_Items[(int)uVar11] == (System_Reflection_FieldInfo_o *)0x0) break;
                System_Reflection_FieldInfo__SetValue
                          (pSVar8->m_Items[(int)uVar11],obj,__this);
              }
            }
          }
        }
LAB_18088ec1b:
        uVar11 = uVar11 + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x88bd30


Il2CppObject *
BinaryDeserialization__LoadField
          (BehaviorDesigner_Runtime_FieldSerializationData_o *fieldSerializationData,
          System_Collections_Generic_Dictionary_int__int__o *fieldIndexMap,System_Type_o *fieldType,
          System_String_o *fieldName,int32_t hashPrefix,
          BehaviorDesigner_Runtime_IVariableSource_o *variableSource,Il2CppObject *obj,
          System_Reflection_FieldInfo_o *fieldInfo,MethodInfo *method)

{
  byte bVar1;
  System_Type_c *pSVar2;
  System_Byte_array *pSVar3;
  System_Collections_Generic_List_Object__o *__this;
  System_Collections_Generic_Dictionary_object__object__o *pSVar4;
  code *pcVar5;
  Il2CppType *pIVar6;
  System_Reflection_FieldInfo_o *owner;
  bool bVar7;
  char cVar8;
  char extraout_AL;
  uint16_t uVar9;
  int iVar10;
  int iVar11;
  int32_t iVar12;
  int32_t iVar13;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar14;
  uint32_t uVar15;
  uint32_t uVar16;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar17;
  longlong *plVar18;
  System_Type_o *pSVar19;
  System_Attribute_o *__this_00;
  System_String_o *pSVar20;
  Il2CppObject *pIVar21;
  undefined8 uVar22;
  UnityEngine_AnimationCurve_o *pUVar23;
  UnityEngine_Matrix4x4_o *pUVar24;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar25;
  System_Xml_Linq_XNamespace_o *left;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_01;
  System_Collections_Generic_Dictionary_BinaryDeserialization_ObjectFieldMap__List_int___o *pSVar26;
  NavMeshPlus_Extensions_RotateAgentInstantly_o *__this_02;
  System_Collections_Generic_LowLevelList_T__o *__this_03;
  longlong lVar27;
  System_Type_o *pSVar28;
  Il2CppObject *pIVar29;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar30;
  UnityEngine_Vector2Int_c *pUVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float afStack_108 [2];
  undefined8 uStack_100;
  float fStack_f8;
  float fStack_f4;
  int32_t iStack_f0;
  int iStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  UnityEngine_Matrix4x4_o UStack_98;
  
  if (DAT_184bdf791 == '\0') {
    il2cpp_init_metadata(&UnityEngine_AnimationCurve_var);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Color_var);
    il2cpp_init_metadata(&UnityEngine_Color_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_ContainsKey__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__int>_TryGetValue__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_Serialization_FormerlySerializedAsAttribute_var);
    il2cpp_init_metadata(&UnityEngine_Serialization_FormerlySerializedAsAttribute_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IList_var);
    il2cpp_init_metadata(&System_Collections_IList_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_InspectTaskAttribute_var);
    il2cpp_init_metadata(&UnityEngine_LayerMask_var);
    il2cpp_init_metadata(&UnityEngine_LayerMask_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&System_Collections_Generic_List<int>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<T>_var);
    il2cpp_init_metadata(&UnityEngine_Matrix4x4_var);
    il2cpp_init_metadata(&UnityEngine_Matrix4x4_TypeInfo);
    il2cpp_init_metadata(&BinaryDeserialization_ObjectFieldMapComparer_TypeInfo);
    il2cpp_init_metadata(&BinaryDeserialization_ObjectFieldMap_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_var);
    il2cpp_init_metadata(&UnityEngine_Quaternion_var);
    il2cpp_init_metadata(&UnityEngine_Quaternion_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Rect_var);
    il2cpp_init_metadata(&UnityEngine_Rect_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedVariable_var);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedVariable_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Task_var);
    il2cpp_init_metadata(&System_Type___TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Vector2Int_var);
    il2cpp_init_metadata(&UnityEngine_Vector2Int_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Vector2_var);
    il2cpp_init_metadata(&UnityEngine_Vector2_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Vector3Int_var);
    il2cpp_init_metadata(&UnityEngine_Vector3Int_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Vector3_var);
    il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Vector4_var);
    il2cpp_init_metadata(&UnityEngine_Vector4_TypeInfo);
    DAT_184bdf791 = '\x01';
  }
  afStack_108[0] = 0.0;
  iStack_f0 = 0;
  iStack_ec = 0;
  if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BinaryDeserialization_TypeInfo);
  }
  if (fieldType == (System_Type_o *)0x0) goto LAB_18088e831;
  pSVar2 = fieldType->klass;
  if (BinaryDeserialization_TypeInfo->static_fields->shaHashSerialization == false) {
    plVar18 = (longlong *)(*(pSVar2->vtable)._8_unknown.methodPtr)();
    if ((plVar18 == (longlong *)0x0) ||
       (iVar10 = (**(code **)(*plVar18 + 0x158))(plVar18,*(undefined8 *)(*plVar18 + 0x160)),
       fieldName == (System_String_o *)0x0)) goto LAB_18088e831;
    iVar11 = (*(fieldName->klass->vtable)._2_GetHashCode.methodPtr)
                       (fieldName,(fieldName->klass->vtable)._2_GetHashCode.method);
  }
  else {
    plVar18 = (longlong *)
              (*(pSVar2->vtable)._8_unknown.methodPtr)(fieldType,(pSVar2->vtable)._8_unknown.method)
    ;
    if (plVar18 == (longlong *)0x0) goto LAB_18088e831;
    pSVar20 = (System_String_o *)
              (**(code **)(*plVar18 + 0x168))(plVar18,*(undefined8 *)(*plVar18 + 0x170));
    if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BinaryDeserialization_TypeInfo);
    }
    iVar10 = BinaryDeserialization__StringHash
                       (pSVar20,BinaryDeserialization_TypeInfo->static_fields->strHashSerialization);
    iVar11 = BinaryDeserialization__StringHash
                       (fieldName,
                        BinaryDeserialization_TypeInfo->static_fields->strHashSerialization);
  }
  if (fieldIndexMap == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_18088e831;
  fVar32 = (float)(hashPrefix + iVar11 + iVar10);
  fStack_e8 = fVar32;
  bVar7 = System_Collections_Generic_Dictionary<int__int>__TryGetValue
                    ((System_Collections_Generic_Dictionary_int__float__o *)fieldIndexMap,
                     (int32_t)fVar32,afStack_108,
                     _Method_System_Collections_Generic_Dictionary<int__int>_TryGetValue__);
  owner = fieldInfo;
  if (!bVar7) {
    bVar7 = System_Reflection_EventInfo__op_Inequality
                      ((System_Reflection_PropertyInfo_o *)fieldInfo,
                       (System_Reflection_PropertyInfo_o *)0x0);
    pIVar6 = UnityEngine_Serialization_FormerlySerializedAsAttribute_var;
    if (bVar7) {
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar19 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar6)
      ;
      __this_00 = System_Reflection_CustomAttributeExtensions__GetCustomAttribute
                            ((System_Reflection_MemberInfo_o *)owner,pSVar19,true)
      ;
      if (__this_00 != (System_Attribute_o *)0x0) {
        bVar1 = (UnityEngine_Serialization_FormerlySerializedAsAttribute_TypeInfo->_2).
                naturalAligment;
        if ((bVar1 <= (__this_00->klass->_2).naturalAligment) &&
           ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
            (Il2CppClass *)UnityEngine_Serialization_FormerlySerializedAsAttribute_TypeInfo)) {
          plVar18 = (longlong *)
                    (*(fieldType->klass->vtable)._8_unknown.methodPtr)
                              (fieldType,(fieldType->klass->vtable)._8_unknown.method);
          if (plVar18 == (longlong *)0x0) goto LAB_18088e831;
          pSVar20 = (System_String_o *)
                    (**(code **)(*plVar18 + 0x168))(plVar18,*(undefined8 *)(*plVar18 + 0x170));
          if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(BinaryDeserialization_TypeInfo);
          }
          iVar12 = BinaryDeserialization__StringHash
                             (pSVar20,BinaryDeserialization_TypeInfo->static_fields->
                                      strHashSerialization);
          pSVar20 = (System_String_o *)
                    UnityEngine_UIElements_DropdownMenu__MenuItems
                              ((UnityEngine_Tilemaps_Tilemap_SyncTile_o *)__this_00);
          iVar13 = BinaryDeserialization__StringHash
                             (pSVar20,BinaryDeserialization_TypeInfo->static_fields->
                                      strHashSerialization);
          fVar32 = (float)(iVar12 + iVar13 + hashPrefix);
          fStack_e8 = fVar32;
          bVar7 = System_Collections_Generic_Dictionary<int__int>__TryGetValue
                            ((System_Collections_Generic_Dictionary_int__float__o *)fieldIndexMap,
                             (int32_t)fVar32,afStack_108,
                             _Method_System_Collections_Generic_Dictionary<int__int>_TryGetValue__);
          if (bVar7) goto LAB_18088c3ef;
        }
      }
    }
    bVar7 = System_Type__get_IsAbstract(fieldType);
    pIVar6 = BehaviorDesigner_Runtime_SharedVariable_var;
    if (bVar7) {
      return (Il2CppObject *)0x0;
    }
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar19 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar6);
    if (pSVar19 != (System_Type_o *)0x0) {
      cVar8 = (*(pSVar19->klass->vtable)._22_IsAssignableFrom.methodPtr)
                        (pSVar19,fieldType,(pSVar19->klass->vtable)._22_IsAssignableFrom.method);
      if (cVar8 == '\0') {
        return (Il2CppObject *)0x0;
      }
      pIVar21 = BehaviorDesigner_Runtime_TaskUtility__CreateInstance(fieldType);
      if (pIVar21 == (Il2CppObject *)0x0) {
        pIVar29 = (Il2CppObject *)0x0;
      }
      else {
        bVar1 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
        if (((pIVar21->klass->_2).naturalAligment < bVar1) ||
           ((pIVar21->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        pIVar29 = (Il2CppObject *)0x0;
        if (bVar7) {
          pIVar29 = pIVar21;
        }
      }
      if (owner != (System_Reflection_FieldInfo_o *)0x0) {
        plVar18 = (longlong *)
                  (*(owner->klass->vtable)._29_unknown.methodPtr)
                            (owner,obj,(owner->klass->vtable)._29_unknown.method);
        if (plVar18 == (longlong *)0x0) {
          return pIVar29;
        }
        lVar27 = *plVar18;
        bVar1 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
        if (*(byte *)(lVar27 + 0x130) < bVar1) {
          return pIVar29;
        }
        if (*(BehaviorDesigner_Runtime_SharedVariable_c **)
             (*(longlong *)(lVar27 + 200) + -8 + (ulonglong)bVar1 * 8) !=
            BehaviorDesigner_Runtime_SharedVariable_TypeInfo) {
          return pIVar29;
        }
        uVar22 = (**(code **)(lVar27 + 0x188))(plVar18,*(undefined8 *)(lVar27 + 400));
        if (pIVar29 != (Il2CppObject *)0x0) {
          (*pIVar29->klass->vtable[6].methodPtr)(pIVar29,uVar22,pIVar29->klass->vtable[6].method);
          return pIVar29;
        }
      }
    }
LAB_18088e831:
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pIVar21 = (Il2CppObject *)(*pcVar5)();
    return pIVar21;
  }
LAB_18088c3ef:
  pIVar6 = System_Collections_IList_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar19 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar6);
  if (pSVar19 == (System_Type_o *)0x0) goto LAB_18088e831;
  cVar8 = (*(pSVar19->klass->vtable)._22_IsAssignableFrom.methodPtr)
                    (pSVar19,fieldType,(pSVar19->klass->vtable)._22_IsAssignableFrom.method);
  pIVar6 = BehaviorDesigner_Runtime_Tasks_Task_var;
  if (cVar8 != '\0') {
    if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
       (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (fieldSerializationData->fields).dataPosition,
       pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
      pSVar3 = (fieldSerializationData->fields).byteDataArray;
      SVar14 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar30,(int32_t)afStack_108[0],
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      uVar15 = System_BitConverter__ToInt32(pSVar3,(int32_t)SVar14.fields);
      bVar7 = World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__get_EvolutionAbilityId
                        (fieldType);
      pSVar19 = fieldType;
      if (bVar7) {
        pSVar19 = (System_Type_o *)(*(fieldType->klass->vtable)._47_unknown.methodPtr)();
        uStack_100 = pSVar19;
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        bVar7 = System_TimeSpan__op_Equality
                          ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar19,
                           (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0,
                           (MethodInfo_8E1420 *)0x0);
        if (bVar7) {
          return (Il2CppObject *)0x0;
        }
        pIVar21 = (Il2CppObject *)System_Array__CreateInstance(pSVar19,uVar15);
        iStack_f0 = 0;
        if ((int)uVar15 < 1) {
          return pIVar21;
        }
        while( true ) {
          pSVar20 = System_Int32__ToString((int32_t)&iStack_f0);
          if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(BinaryDeserialization_TypeInfo);
          }
          if (BinaryDeserialization_TypeInfo->static_fields->updatedSerialization == false) {
            iVar10 = 1;
          }
          else {
            iVar10 = iStack_f0 + 1;
          }
          if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(BinaryDeserialization_TypeInfo);
          }
          pIVar29 = BinaryDeserialization__LoadField
                              (fieldSerializationData,fieldIndexMap,uStack_100,pSVar20,
                               (int)fStack_e8 / iVar10,variableSource,obj,owner);
          if ((pIVar29 == (Il2CppObject *)0x0) ||
             (cVar8 = (*pIVar29->klass->vtable[0].methodPtr)
                                (pIVar29,0,pIVar29->klass->vtable[0].method), cVar8 != '\0')) {
            pIVar29 = (Il2CppObject *)0x0;
          }
          if (pIVar21 == (Il2CppObject *)0x0) break;
          System_Array__SetValue((System_Array_o *)pIVar21,pIVar29,iStack_f0);
          iStack_f0 = iStack_f0 + 1;
          if ((int)uVar15 <= iStack_f0) {
            return pIVar21;
          }
        }
      }
      else {
        while (cVar8 = (*(pSVar19->klass->vtable)._40_get_IsGenericType.methodPtr)
                                 (pSVar19,(pSVar19->klass->vtable)._40_get_IsGenericType.method),
              cVar8 == '\0') {
          if ((pSVar19 == (System_Type_o *)0x0) ||
             (pSVar19 = (System_Type_o *)
                        (*(pSVar19->klass->vtable)._121_unknown.methodPtr)
                                  (pSVar19,(pSVar19->klass->vtable)._121_unknown.method),
             pSVar19 == (System_Type_o *)0x0)) goto LAB_18088e831;
        }
        if ((pSVar19 != (System_Type_o *)0x0) &&
           (lVar27 = (*(pSVar19->klass->vtable)._51_GetGenericArguments.methodPtr)
                               (pSVar19,(pSVar19->klass->vtable)._51_GetGenericArguments.method),
           lVar27 != 0)) {
          if (*(int *)(lVar27 + 0x18) == 0) {
LAB_18088e847:
            FUN_18044fdb0();
            pcVar5 = (code *)swi(3);
            pIVar21 = (Il2CppObject *)(*pcVar5)();
            return pIVar21;
          }
          uStack_100 = *(System_Type_o **)(lVar27 + 0x20);
          cVar8 = (*(fieldType->klass->vtable)._40_get_IsGenericType.methodPtr)(fieldType);
          pIVar6 = System_Collections_Generic_List<T>_var;
          if (cVar8 == '\0') {
            pIVar21 = BehaviorDesigner_Runtime_TaskUtility__CreateInstance
                                (fieldType);
            pIVar21 = (Il2CppObject *)func_0x00018044ee30(pIVar21);
            pSVar19 = uStack_100;
LAB_18088e52f:
            iStack_ec = 0;
            if ((int)uVar15 < 1) {
              return pIVar21;
            }
            while( true ) {
              uStack_100 = (System_Type_o *)
                           System_Int32__ToString((int32_t)&iStack_ec);
              if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(BinaryDeserialization_TypeInfo);
              }
              if (BinaryDeserialization_TypeInfo->static_fields->updatedSerialization == false) {
                iVar10 = 1;
              }
              else {
                iVar10 = iStack_ec + 1;
              }
              if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(BinaryDeserialization_TypeInfo);
              }
              pIVar29 = BinaryDeserialization__LoadField
                                  (fieldSerializationData,fieldIndexMap,pSVar19,
                                   (System_String_o *)uStack_100,(int)fStack_e8 / iVar10,
                                   variableSource,obj,owner);
              if ((pIVar29 == (Il2CppObject *)0x0) ||
                 (cVar8 = (*pIVar29->klass->vtable[0].methodPtr)
                                    (pIVar29,0,pIVar29->klass->vtable[0].method), cVar8 != '\0')) {
                pIVar29 = (Il2CppObject *)0x0;
              }
              if (pIVar21 == (Il2CppObject *)0x0) break;
              FUN_1800043c0(2,System_Collections_IList_TypeInfo,pIVar21,pIVar29);
              iStack_ec = iStack_ec + 1;
              if ((int)uVar15 <= iStack_ec) {
                return pIVar21;
              }
            }
            goto LAB_18088e831;
          }
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          pSVar28 = System_Type__GetTypeFromHandle
                              ((System_RuntimeTypeHandle_o)pIVar6);
          plVar18 = (longlong *)func_0x00018044ee90(System_Type___TypeInfo,1);
          pSVar19 = uStack_100;
          if (plVar18 != (longlong *)0x0) {
            if ((uStack_100 != (System_Type_o *)0x0) &&
               (lVar27 = func_0x00018044ee30(uStack_100,*(undefined8 *)(*plVar18 + 0x40)),
               lVar27 == 0)) {
              uVar22 = func_0x00018044f6f0();
              FUN_18044fd80(uVar22,0);
              pcVar5 = (code *)swi(3);
              pIVar21 = (Il2CppObject *)(*pcVar5)();
              return pIVar21;
            }
            if ((int)plVar18[3] == 0) goto LAB_18088e847;
            plVar18[4] = (longlong)pSVar19;
            func_0x00018044ee10(plVar18 + 4,pSVar19);
            if (pSVar28 != (System_Type_o *)0x0) {
              pSVar28 = (System_Type_o *)
                        (*(pSVar28->klass->vtable)._131_MakeGenericType.methodPtr)
                                  (pSVar28,plVar18,
                                   (pSVar28->klass->vtable)._131_MakeGenericType.method);
              pIVar21 = BehaviorDesigner_Runtime_TaskUtility__CreateInstance
                                  (pSVar28);
              pIVar21 = (Il2CppObject *)func_0x00018044ee30(pIVar21);
              goto LAB_18088e52f;
            }
          }
        }
      }
    }
    goto LAB_18088e831;
  }
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar19 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar6);
  if (pSVar19 == (System_Type_o *)0x0) goto LAB_18088e831;
  cVar8 = (*(pSVar19->klass->vtable)._22_IsAssignableFrom.methodPtr)(pSVar19);
  pIVar6 = BehaviorDesigner_Runtime_SharedVariable_var;
  if (cVar8 != '\0') {
    bVar7 = System_Reflection_EventInfo__op_Inequality
                      ((System_Reflection_PropertyInfo_o *)owner,
                       (System_Reflection_PropertyInfo_o *)0x0);
    pIVar6 = BehaviorDesigner_Runtime_Tasks_InspectTaskAttribute_var;
    if (bVar7) {
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar19 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar6)
      ;
      bVar7 = BehaviorDesigner_Runtime_TaskUtility__HasAttribute(owner,pSVar19);
      if (bVar7) {
        if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
           (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (fieldSerializationData->fields).dataPosition,
           pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
          pSVar3 = (fieldSerializationData->fields).byteDataArray;
          SVar14 = System_Collections_Generic_List<Color32>__get_Item
                             (pSVar30,(int32_t)afStack_108[0],
                              _Method_System_Collections_Generic_List<int>_get_Item__);
          fVar33 = afStack_108[0];
          iVar12 = BinaryDeserialization__GetFieldSize
                             (fieldSerializationData,(int32_t)fVar33);
          pSVar20 = BinaryDeserialization__BytesToString
                              (pSVar3,(int32_t)SVar14.fields,iVar12);
          bVar7 = System_String__IsNullOrEmpty(pSVar20);
          if (bVar7) {
            return (Il2CppObject *)0x0;
          }
          left = (System_Xml_Linq_XNamespace_o *)
                 BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                           (pSVar20);
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          bVar7 = System_TimeSpan__op_Inequality
                            (left,(System_Xml_Linq_XNamespace_o *)0x0);
          if (bVar7) {
            pIVar21 = BehaviorDesigner_Runtime_TaskUtility__CreateInstance
                                ((System_Type_o *)left);
            BinaryDeserialization__LoadFields
                      (fieldSerializationData,fieldIndexMap,pIVar21,(int32_t)fVar32,variableSource);
            return pIVar21;
          }
          return (Il2CppObject *)0x0;
        }
        goto LAB_18088e831;
      }
    }
    if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BinaryDeserialization_TypeInfo);
    }
    if (BinaryDeserialization_TypeInfo->static_fields->taskIDs ==
        (System_Collections_Generic_Dictionary_BinaryDeserialization_ObjectFieldMap__List_int___o *)
        0x0) {
      __this_01 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                  func_0x00018044fd60(BinaryDeserialization_ObjectFieldMapComparer_TypeInfo);
      ExampleSceneManagerController_<>c___ctor(__this_01);
      pSVar26 = (System_Collections_Generic_Dictionary_BinaryDeserialization_ObjectFieldMap__List_int___o
                 *)func_0x00018044fd60(
                                      System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_TypeInfo
                                      );
      System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar26,
                 (System_Collections_Generic_IEqualityComparer_TKey__o *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>__ctor__
                );
      if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BinaryDeserialization_TypeInfo);
      }
      BinaryDeserialization_TypeInfo->static_fields->taskIDs = pSVar26;
      func_0x00018044ee10(&BinaryDeserialization_TypeInfo->static_fields->taskIDs,pSVar26);
    }
    if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
       (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (fieldSerializationData->fields).dataPosition,
       pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
      pSVar3 = (fieldSerializationData->fields).byteDataArray;
      SVar14 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar30,(int32_t)afStack_108[0],
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      iVar12 = BinaryDeserialization__BytesToInt(pSVar3,(int32_t)SVar14.fields);
      __this_02 = (NavMeshPlus_Extensions_RotateAgentInstantly_o *)
                  func_0x00018044fd60(BinaryDeserialization_ObjectFieldMap_TypeInfo);
      System_Tuple<object__object>___ctor
                (__this_02,(UnityEngine_AI_NavMeshAgent_o *)obj,
                 (NavMeshPlus_Extensions_AgentOverride2d_o *)owner);
      pSVar26 = BinaryDeserialization_TypeInfo->static_fields->taskIDs;
      if (pSVar26 !=
          (System_Collections_Generic_Dictionary_BinaryDeserialization_ObjectFieldMap__List_int___o
           *)0x0) {
        bVar7 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar26,
                           (Il2CppObject *)__this_02,
                           _Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_ContainsKey__
                          );
        if (bVar7) {
          if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(BinaryDeserialization_TypeInfo);
          }
          pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)
                   BinaryDeserialization_TypeInfo->static_fields->taskIDs;
          if ((pSVar4 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
             (pIVar21 = System_Collections_Generic_Dictionary<object__long>__get_Item
                                  (pSVar4,(Il2CppObject *)__this_02,
                                   _Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_get_Item__
                                  ), pIVar21 != (Il2CppObject *)0x0)) {
            FUN_180003690(pIVar21,iVar12,_Method_System_Collections_Generic_List<int>_Add__);
            return (Il2CppObject *)0x0;
          }
        }
        else {
          __this_03 = (System_Collections_Generic_LowLevelList_T__o *)
                      func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    (__this_03,_Method_System_Collections_Generic_List<int>__ctor__);
          if (__this_03 != (System_Collections_Generic_LowLevelList_T__o *)0x0) {
            FUN_180003690(__this_03,iVar12,_Method_System_Collections_Generic_List<int>_Add__);
            if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(BinaryDeserialization_TypeInfo);
            }
            pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)
                     BinaryDeserialization_TypeInfo->static_fields->taskIDs;
            if (pSVar4 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
              System_Collections_Generic_Dictionary<object__object>__Add
                        (pSVar4,(Il2CppObject *)__this_02,(Il2CppObject *)__this_03,
                         _Method_System_Collections_Generic_Dictionary<BinaryDeserialization_ObjectFieldMap__List<int>>_Add__
                        );
              return (Il2CppObject *)0x0;
            }
          }
        }
      }
    }
    goto LAB_18088e831;
  }
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar19 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar6);
  if (pSVar19 == (System_Type_o *)0x0) goto LAB_18088e831;
  cVar8 = (*(pSVar19->klass->vtable)._22_IsAssignableFrom.methodPtr)
                    (pSVar19,fieldType,(pSVar19->klass->vtable)._22_IsAssignableFrom.method);
  pIVar6 = UnityEngine_Object_var;
  if (cVar8 != '\0') {
    if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
       (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (fieldSerializationData->fields).dataPosition,
       pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
      pSVar3 = (fieldSerializationData->fields).byteDataArray;
      SVar14 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar30,(int32_t)afStack_108[0],
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      pBVar25 = BinaryDeserialization__BytesToSharedVariable
                          (fieldSerializationData,fieldIndexMap,pSVar3,(int32_t)SVar14.fields,
                           variableSource,true,(int32_t)fVar32);
      return (Il2CppObject *)pBVar25;
    }
    goto LAB_18088e831;
  }
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar19 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar6);
  if (pSVar19 == (System_Type_o *)0x0) goto LAB_18088e831;
  cVar8 = (*(pSVar19->klass->vtable)._22_IsAssignableFrom.methodPtr)
                    (pSVar19,fieldType,(pSVar19->klass->vtable)._22_IsAssignableFrom.method);
  lVar27 = _DAT_184bf8b38;
  if (cVar8 != '\0') {
    if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
       (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (fieldSerializationData->fields).dataPosition,
       pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
      pSVar3 = (fieldSerializationData->fields).byteDataArray;
      SVar14 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar30,(int32_t)afStack_108[0],
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      iVar12 = BinaryDeserialization__BytesToInt(pSVar3,(int32_t)SVar14.fields);
      if (iVar12 < 0) {
        return (Il2CppObject *)0x0;
      }
      __this = (fieldSerializationData->fields).unityObjects;
      if (__this != (System_Collections_Generic_List_Object__o *)0x0) {
        if (iVar12 < this->_size) {
          pIVar21 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this,iVar12,
                               _Method_System_Collections_Generic_List<Object>_get_Item__);
          return pIVar21;
        }
        return (Il2CppObject *)0x0;
      }
    }
    goto LAB_18088e831;
  }
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar19 = System_Type__GetTypeFromHandle
                      ((System_RuntimeTypeHandle_o)(lVar27 + 0x20));
  cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                    (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
  if (cVar8 != '\0') {
LAB_18088dd5a:
    if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
       (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (fieldSerializationData->fields).dataPosition,
       pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
      pSVar3 = (fieldSerializationData->fields).byteDataArray;
      SVar14 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar30,(int32_t)afStack_108[0],
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      hashPrefix = BinaryDeserialization__BytesToInt
                             (pSVar3,(int32_t)SVar14.fields);
      pIVar21 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&hashPrefix);
      cVar8 = (*(fieldType->klass->vtable)._73_get_IsEnum.methodPtr)
                        (fieldType,(fieldType->klass->vtable)._73_get_IsEnum.method);
      if (cVar8 != '\0') {
        if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pIVar21 = System_Enum__ToObject(fieldType,pIVar21);
      }
      return pIVar21;
    }
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pIVar21 = (Il2CppObject *)(*pcVar5)();
    return pIVar21;
  }
  if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BinaryDeserialization_TypeInfo);
  }
  if ((BinaryDeserialization_TypeInfo->static_fields->enumSerialization == false) &&
     (cVar8 = (*(fieldType->klass->vtable)._73_get_IsEnum.methodPtr)
                        (fieldType,(fieldType->klass->vtable)._73_get_IsEnum.method), cVar8 != '\0')
     ) goto LAB_18088dd5a;
  cVar8 = (*(fieldType->klass->vtable)._73_get_IsEnum.methodPtr)(fieldType);
  lVar27 = _DAT_184bf8b40;
  if (cVar8 != '\0') {
    if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar19 = System_Enum__GetUnderlyingType(fieldType);
    pIVar21 = BinaryDeserialization__LoadField
                        (fieldSerializationData,fieldIndexMap,pSVar19,fieldName,(int32_t)fVar32,
                         variableSource,obj,owner);
    pIVar21 = System_Enum__ToObject(fieldType,pIVar21);
    return pIVar21;
  }
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar19 = System_Type__GetTypeFromHandle
                      ((System_RuntimeTypeHandle_o)(lVar27 + 0x20));
  cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                    (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
  pUVar31 = _DAT_184bf8b60;
  if (cVar8 != '\0') {
    if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
       (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (fieldSerializationData->fields).dataPosition,
       pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
      pSVar3 = (fieldSerializationData->fields).byteDataArray;
      SVar14 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar30,(int32_t)afStack_108[0],
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      hashPrefix = System_BitConverter__ToInt32(pSVar3,(int32_t)SVar14.fields);
      pIVar21 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b40,&hashPrefix);
      return pIVar21;
    }
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pIVar21 = (Il2CppObject *)(*pcVar5)();
    return pIVar21;
  }
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar19 = System_Type__GetTypeFromHandle
                      ((System_RuntimeTypeHandle_o)&(pUVar31->_1).byval_arg);
  cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                    (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
  pUVar31 = _DAT_184bf8b60;
  if (cVar8 == '\0') {
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar19 = System_Type__GetTypeFromHandle
                        ((System_RuntimeTypeHandle_o)&(pUVar31->_1).byval_arg);
    cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                      (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
    lVar27 = _DAT_184bf8b30;
    if (cVar8 != '\0') goto LAB_18088dbd1;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar19 = System_Type__GetTypeFromHandle
                        ((System_RuntimeTypeHandle_o)(lVar27 + 0x20));
    cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                      (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
    lVar27 = _DAT_184bf8b68;
    if (cVar8 != '\0') {
      if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
         (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (fieldSerializationData->fields).dataPosition,
         pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
        pSVar3 = (fieldSerializationData->fields).byteDataArray;
        SVar14 = System_Collections_Generic_List<Color32>__get_Item
                           (pSVar30,(int32_t)afStack_108[0],
                            _Method_System_Collections_Generic_List<int>_get_Item__);
        uVar9 = System_BitConverter__ToInt16(pSVar3,(int32_t)SVar14.fields);
        hashPrefix = CONCAT22(hashPrefix._2_2_,uVar9);
        pIVar21 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b30,&hashPrefix);
        return pIVar21;
      }
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      pIVar21 = (Il2CppObject *)(*pcVar5)();
      return pIVar21;
    }
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar19 = System_Type__GetTypeFromHandle
                        ((System_RuntimeTypeHandle_o)(lVar27 + 0x20));
    cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                      (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
    lVar27 = _DAT_184bf8b70;
    if (cVar8 != '\0') {
      if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
         (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (fieldSerializationData->fields).dataPosition,
         pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
        pSVar3 = (fieldSerializationData->fields).byteDataArray;
        SVar14 = System_Collections_Generic_List<Color32>__get_Item
                           (pSVar30,(int32_t)afStack_108[0],
                            _Method_System_Collections_Generic_List<int>_get_Item__);
        hashPrefix = (int32_t)BinaryDeserialization__BytesToFloat
                                        (pSVar3,(int32_t)SVar14.fields);
        pIVar21 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,&hashPrefix);
        return pIVar21;
      }
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      pIVar21 = (Il2CppObject *)(*pcVar5)();
      return pIVar21;
    }
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar19 = System_Type__GetTypeFromHandle
                        ((System_RuntimeTypeHandle_o)(lVar27 + 0x20));
    cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                      (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
    lVar27 = _DAT_184bf8b58;
    if (cVar8 != '\0') {
      if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
         (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (fieldSerializationData->fields).dataPosition,
         pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
        pSVar3 = (fieldSerializationData->fields).byteDataArray;
        SVar14 = System_Collections_Generic_List<Color32>__get_Item
                           (pSVar30,(int32_t)afStack_108[0],
                            _Method_System_Collections_Generic_List<int>_get_Item__);
        uStack_100 = (System_Type_o *)
                     System_BitConverter__ToDouble(pSVar3,(int32_t)SVar14.fields);
        pIVar21 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b70,&uStack_100);
        return pIVar21;
      }
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      pIVar21 = (Il2CppObject *)(*pcVar5)();
      return pIVar21;
    }
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar19 = System_Type__GetTypeFromHandle
                        ((System_RuntimeTypeHandle_o)(lVar27 + 0x20));
    cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                      (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
    pUVar31 = _DAT_184bf8b60;
    if (cVar8 != '\0') {
      if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
         (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (fieldSerializationData->fields).dataPosition,
         pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
        pSVar3 = (fieldSerializationData->fields).byteDataArray;
        SVar14 = System_Collections_Generic_List<Color32>__get_Item
                           (pSVar30,(int32_t)afStack_108[0],
                            _Method_System_Collections_Generic_List<int>_get_Item__);
        uStack_100 = (System_Type_o *)
                     System_BitConverter__ToInt64(pSVar3,(int32_t)SVar14.fields);
        pIVar21 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b58,&uStack_100);
        return pIVar21;
      }
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      pIVar21 = (Il2CppObject *)(*pcVar5)();
      return pIVar21;
    }
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar19 = System_Type__GetTypeFromHandle
                        ((System_RuntimeTypeHandle_o)&(pUVar31->_1).byval_arg);
    cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                      (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
    lVar27 = _DAT_184bf8b18;
    if (cVar8 == '\0') {
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar19 = System_Type__GetTypeFromHandle
                          ((System_RuntimeTypeHandle_o)(lVar27 + 0x20));
      cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                        (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
      lVar27 = _DAT_184bf8b80;
      if (cVar8 != '\0') {
        if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
           (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (fieldSerializationData->fields).dataPosition,
           pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
          pSVar3 = (fieldSerializationData->fields).byteDataArray;
          SVar14 = System_Collections_Generic_List<Color32>__get_Item
                             (pSVar30,(int32_t)afStack_108[0],
                              _Method_System_Collections_Generic_List<int>_get_Item__);
          bVar7 = System_BitConverter__ToBoolean(pSVar3,(int32_t)SVar14.fields);
          hashPrefix = CONCAT31(hashPrefix._1_3_,bVar7);
          pIVar21 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,&hashPrefix);
          return pIVar21;
        }
        FUN_18044fdc0();
        pcVar5 = (code *)swi(3);
        pIVar21 = (Il2CppObject *)(*pcVar5)();
        return pIVar21;
      }
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar19 = System_Type__GetTypeFromHandle
                          ((System_RuntimeTypeHandle_o)(lVar27 + 0x20));
      cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                        (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
      lVar27 = _DAT_184bf8b08;
      if (cVar8 != '\0') {
        if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
           (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (fieldSerializationData->fields).dataPosition,
           pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
          pSVar3 = (fieldSerializationData->fields).byteDataArray;
          SVar14 = System_Collections_Generic_List<Color32>__get_Item
                             (pSVar30,(int32_t)afStack_108[0],
                              _Method_System_Collections_Generic_List<int>_get_Item__);
          fVar32 = afStack_108[0];
          iVar12 = BinaryDeserialization__GetFieldSize
                             (fieldSerializationData,(int32_t)fVar32);
          pSVar20 = BinaryDeserialization__BytesToString
                              (pSVar3,(int32_t)SVar14.fields,iVar12);
          return (Il2CppObject *)pSVar20;
        }
LAB_18088e7f5:
        FUN_18044fdc0();
        pcVar5 = (code *)swi(3);
        pIVar21 = (Il2CppObject *)(*pcVar5)();
        return pIVar21;
      }
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar19 = System_Type__GetTypeFromHandle
                          ((System_RuntimeTypeHandle_o)(lVar27 + 0x20));
      cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                        (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
      pIVar6 = UnityEngine_Vector2_var;
      if (cVar8 != '\0') {
        if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
           (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (fieldSerializationData->fields).dataPosition,
           pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
          pSVar3 = (fieldSerializationData->fields).byteDataArray;
          SVar17 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                   System_Collections_Generic_List<Color32>__get_Item
                             (pSVar30,(int32_t)afStack_108[0],
                              _Method_System_Collections_Generic_List<int>_get_Item__);
          if (pSVar3 != (System_Byte_array *)0x0) {
            if ((uint)*(System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields *)
                       &pSVar3->max_length <= (uint)SVar17) {
              FUN_18044fdb0();
              pcVar5 = (code *)swi(3);
              pIVar21 = (Il2CppObject *)(*pcVar5)();
              return pIVar21;
            }
            hashPrefix = CONCAT31(hashPrefix._1_3_,pSVar3->m_Items[(int)SVar17]);
            pIVar21 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b08,&hashPrefix);
            return pIVar21;
          }
        }
        FUN_18044fdc0();
        pcVar5 = (code *)swi(3);
        pIVar21 = (Il2CppObject *)(*pcVar5)();
        return pIVar21;
      }
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar19 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar6)
      ;
      cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                        (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
      pIVar6 = UnityEngine_Vector2Int_var;
      if (cVar8 != '\0') {
        if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
           (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (fieldSerializationData->fields).dataPosition,
           pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
          pSVar3 = (fieldSerializationData->fields).byteDataArray;
          SVar14 = System_Collections_Generic_List<Color32>__get_Item
                             (pSVar30,(int32_t)afStack_108[0],
                              _Method_System_Collections_Generic_List<int>_get_Item__);
          fVar32 = System_BitConverter__ToSingle(pSVar3,(int32_t)SVar14.fields);
          fStack_e4 = System_BitConverter__ToSingle(pSVar3,(int)SVar14.fields + 4)
          ;
          fStack_e8 = fVar32;
          pIVar21 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,&fStack_e8);
          return pIVar21;
        }
        FUN_18044fdc0();
        pcVar5 = (code *)swi(3);
        pIVar21 = (Il2CppObject *)(*pcVar5)();
        return pIVar21;
      }
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar19 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar6)
      ;
      cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                        (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
      pIVar6 = UnityEngine_Vector3_var;
      if (cVar8 == '\0') {
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar19 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)pIVar6);
        cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                          (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
        pIVar6 = UnityEngine_Vector3Int_var;
        if (cVar8 != '\0') {
          if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)
             && (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                           (fieldSerializationData->fields).dataPosition,
                pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
            pSVar3 = (fieldSerializationData->fields).byteDataArray;
            SVar14 = System_Collections_Generic_List<Color32>__get_Item
                               (pSVar30,(int32_t)afStack_108[0],
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            fVar32 = System_BitConverter__ToSingle(pSVar3,(int32_t)SVar14.fields);
            fVar33 = System_BitConverter__ToSingle(pSVar3,(int)SVar14.fields + 4);
            fStack_f8 = System_BitConverter__ToSingle
                                  (pSVar3,(int)SVar14.fields + 8);
            uStack_100 = (System_Type_o *)CONCAT44(fVar33,fVar32);
            pIVar21 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&uStack_100);
            return pIVar21;
          }
          FUN_18044fdc0();
          pcVar5 = (code *)swi(3);
          pIVar21 = (Il2CppObject *)(*pcVar5)();
          return pIVar21;
        }
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar19 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)pIVar6);
        cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                          (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
        pIVar6 = UnityEngine_Vector4_var;
        if (cVar8 != '\0') {
          if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)
             && (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                           (fieldSerializationData->fields).dataPosition,
                pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
            pSVar3 = (fieldSerializationData->fields).byteDataArray;
            SVar14 = System_Collections_Generic_List<Color32>__get_Item
                               (pSVar30,(int32_t)afStack_108[0],
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            uVar15 = System_BitConverter__ToInt32(pSVar3,(int32_t)SVar14.fields);
            uVar16 = System_BitConverter__ToInt32(pSVar3,(int)SVar14.fields + 4);
            fStack_f8 = (float)System_BitConverter__ToInt32
                                         (pSVar3,(int)SVar14.fields + 8);
            uStack_100 = (System_Type_o *)CONCAT44(uVar16,uVar15);
            pIVar21 = (Il2CppObject *)
                      func_0x00018044ede0(UnityEngine_Vector3Int_TypeInfo,&uStack_100);
            return pIVar21;
          }
          FUN_18044fdc0();
          pcVar5 = (code *)swi(3);
          pIVar21 = (Il2CppObject *)(*pcVar5)();
          return pIVar21;
        }
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar19 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)pIVar6);
        cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                          (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
        pIVar6 = UnityEngine_Quaternion_var;
        if (cVar8 != '\0') {
          if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)
             && (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                           (fieldSerializationData->fields).dataPosition,
                pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
            pSVar3 = (fieldSerializationData->fields).byteDataArray;
            SVar14 = System_Collections_Generic_List<Color32>__get_Item
                               (pSVar30,(int32_t)afStack_108[0],
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            fVar32 = System_BitConverter__ToSingle(pSVar3,(int32_t)SVar14.fields);
            fVar33 = System_BitConverter__ToSingle(pSVar3,(int)SVar14.fields + 4);
            fVar34 = System_BitConverter__ToSingle(pSVar3,(int)SVar14.fields + 8);
            fStack_f4 = System_BitConverter__ToSingle
                                  (pSVar3,(int)SVar14.fields + 0xc);
            uStack_100 = (System_Type_o *)CONCAT44(fVar33,fVar32);
            fStack_f8 = fVar34;
            pIVar21 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector4_TypeInfo,&uStack_100);
            return pIVar21;
          }
          FUN_18044fdc0();
          pcVar5 = (code *)swi(3);
          pIVar21 = (Il2CppObject *)(*pcVar5)();
          return pIVar21;
        }
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar19 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)pIVar6);
        cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                          (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
        pIVar6 = UnityEngine_Color_var;
        if (cVar8 != '\0') {
          if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)
             && (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                           (fieldSerializationData->fields).dataPosition,
                pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
            pSVar3 = (fieldSerializationData->fields).byteDataArray;
            SVar14 = System_Collections_Generic_List<Color32>__get_Item
                               (pSVar30,(int32_t)afStack_108[0],
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            fVar32 = System_BitConverter__ToSingle(pSVar3,(int32_t)SVar14.fields);
            fVar33 = System_BitConverter__ToSingle(pSVar3,(int)SVar14.fields + 4);
            fVar34 = System_BitConverter__ToSingle(pSVar3,(int)SVar14.fields + 8);
            fStack_f4 = System_BitConverter__ToSingle
                                  (pSVar3,(int)SVar14.fields + 0xc);
            uStack_100 = (System_Type_o *)CONCAT44(fVar33,fVar32);
            fStack_f8 = fVar34;
            pIVar21 = (Il2CppObject *)
                      func_0x00018044ede0(UnityEngine_Quaternion_TypeInfo,&uStack_100);
            return pIVar21;
          }
          FUN_18044fdc0();
          pcVar5 = (code *)swi(3);
          pIVar21 = (Il2CppObject *)(*pcVar5)();
          return pIVar21;
        }
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar19 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)pIVar6);
        cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                          (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
        pIVar6 = UnityEngine_Rect_var;
        if (cVar8 != '\0') {
          if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)
             && (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                           (fieldSerializationData->fields).dataPosition,
                pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
            pSVar3 = (fieldSerializationData->fields).byteDataArray;
            SVar14 = System_Collections_Generic_List<Color32>__get_Item
                               (pSVar30,(int32_t)afStack_108[0],
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            fVar32 = System_BitConverter__ToSingle(pSVar3,(int32_t)SVar14.fields);
            fVar33 = System_BitConverter__ToSingle(pSVar3,(int)SVar14.fields + 4);
            fVar34 = System_BitConverter__ToSingle(pSVar3,(int)SVar14.fields + 8);
            fStack_f4 = System_BitConverter__ToSingle
                                  (pSVar3,(int)SVar14.fields + 0xc);
            uStack_100 = (System_Type_o *)CONCAT44(fVar33,fVar32);
            fStack_f8 = fVar34;
            pIVar21 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Color_TypeInfo,&uStack_100);
            return pIVar21;
          }
          FUN_18044fdc0();
          pcVar5 = (code *)swi(3);
          pIVar21 = (Il2CppObject *)(*pcVar5)();
          return pIVar21;
        }
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar19 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)pIVar6);
        cVar8 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                          (fieldType,pSVar19,(fieldType->klass->vtable)._133_Equals.method);
        pIVar6 = UnityEngine_Matrix4x4_var;
        if (cVar8 != '\0') {
          if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)
             && (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                           (fieldSerializationData->fields).dataPosition,
                pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
            pSVar3 = (fieldSerializationData->fields).byteDataArray;
            SVar14 = System_Collections_Generic_List<Color32>__get_Item
                               (pSVar30,(int32_t)afStack_108[0],
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            fVar32 = BinaryDeserialization__BytesToFloat
                               (pSVar3,(int32_t)SVar14.fields);
            fVar33 = BinaryDeserialization__BytesToFloat
                               (pSVar3,(int)SVar14.fields + 4);
            fVar34 = BinaryDeserialization__BytesToFloat
                               (pSVar3,(int)SVar14.fields + 8);
            fStack_f4 = BinaryDeserialization__BytesToFloat
                                  (pSVar3,(int)SVar14.fields + 0xc);
            uStack_100 = (System_Type_o *)CONCAT44(fVar33,fVar32);
            fStack_f8 = fVar34;
            pIVar21 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Rect_TypeInfo,&uStack_100);
            return pIVar21;
          }
          FUN_18044fdc0();
          pcVar5 = (code *)swi(3);
          pIVar21 = (Il2CppObject *)(*pcVar5)();
          return pIVar21;
        }
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar19 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)pIVar6);
        cVar8 = func_0x000180003fd0(0x85,fieldType,pSVar19);
        pIVar6 = UnityEngine_AnimationCurve_var;
        if (cVar8 != '\0') {
          if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)
             && (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                           (fieldSerializationData->fields).dataPosition,
                pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
            pSVar3 = (fieldSerializationData->fields).byteDataArray;
            SVar14 = System_Collections_Generic_List<Color32>__get_Item
                               (pSVar30,(int32_t)afStack_108[0],
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            pUVar24 = BinaryDeserialization__BytesToMatrix4x4
                                (&UStack_98,pSVar3,(int32_t)SVar14.fields);
            uStack_d8._0_4_ = (pUVar24->fields).m00;
            uStack_d8._4_4_ = (pUVar24->fields).m10;
            uStack_d0._0_4_ = (pUVar24->fields).m20;
            uStack_d0._4_4_ = (pUVar24->fields).m30;
            uStack_c8._0_4_ = (pUVar24->fields).m01;
            uStack_c8._4_4_ = (pUVar24->fields).m11;
            uStack_c0._0_4_ = (pUVar24->fields).m21;
            uStack_c0._4_4_ = (pUVar24->fields).m31;
            fStack_b8 = (pUVar24->fields).m02;
            fStack_b4 = (pUVar24->fields).m12;
            fStack_b0 = (pUVar24->fields).m22;
            fStack_ac = (pUVar24->fields).m32;
            fStack_a8 = (pUVar24->fields).m03;
            fStack_a4 = (pUVar24->fields).m13;
            fStack_a0 = (pUVar24->fields).m23;
            fStack_9c = (pUVar24->fields).m33;
            pIVar21 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Matrix4x4_TypeInfo,&uStack_d8)
            ;
            return pIVar21;
          }
          FUN_18044fdc0();
          pcVar5 = (code *)swi(3);
          pIVar21 = (Il2CppObject *)(*pcVar5)();
          return pIVar21;
        }
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar19 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)pIVar6);
        cVar8 = func_0x000180003fd0(0x85,fieldType,pSVar19);
        pIVar6 = UnityEngine_LayerMask_var;
        if (cVar8 == '\0') {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          pSVar19 = System_Type__GetTypeFromHandle
                              ((System_RuntimeTypeHandle_o)pIVar6);
          cVar8 = func_0x000180003fd0(0x85,fieldType,pSVar19);
          if (cVar8 != '\0') {
            if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)
               && (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                             (fieldSerializationData->fields).dataPosition,
                  pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0))
            {
              pSVar3 = (fieldSerializationData->fields).byteDataArray;
              SVar14 = System_Collections_Generic_List<Color32>__get_Item
                                 (pSVar30,(int32_t)afStack_108[0],
                                  _Method_System_Collections_Generic_List<int>_get_Item__);
              hashPrefix = (int32_t)BinaryDeserialization__BytesToLayerMask
                                              (pSVar3,(int32_t)SVar14.fields);
              pIVar21 = (Il2CppObject *)
                        func_0x00018044ede0(UnityEngine_LayerMask_TypeInfo,&hashPrefix);
              return pIVar21;
            }
            FUN_18044fdc0();
            pcVar5 = (code *)swi(3);
            pIVar21 = (Il2CppObject *)(*pcVar5)();
            return pIVar21;
          }
          bVar7 = System_Type__get_IsClass(fieldType);
          if (!bVar7) {
            System_Type__get_IsValueType
                      ((MoreMountains_TopDownEngine_ChargeWeapon_o *)fieldType);
            if (extraout_AL == '\0') {
              return (Il2CppObject *)0x0;
            }
            bVar7 = System_Type__get_IsPrimitive(fieldType);
            if (bVar7) {
              return (Il2CppObject *)0x0;
            }
          }
          pIVar21 = BehaviorDesigner_Runtime_TaskUtility__CreateInstance
                              (fieldType);
          BinaryDeserialization__LoadFields
                    (fieldSerializationData,fieldIndexMap,pIVar21,(int32_t)fVar32,variableSource);
          return pIVar21;
        }
        if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
           (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (fieldSerializationData->fields).dataPosition,
           pSVar30 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
          pSVar3 = (fieldSerializationData->fields).byteDataArray;
          SVar14 = System_Collections_Generic_List<Color32>__get_Item
                             (pSVar30,(int32_t)afStack_108[0],
                              _Method_System_Collections_Generic_List<int>_get_Item__);
          pUVar23 = BinaryDeserialization__BytesToAnimationCurve
                              (pSVar3,(int32_t)SVar14.fields);
          return (Il2CppObject *)pUVar23;
        }
        goto LAB_18088e7f5;
      }
      if ((fieldSerializationData == (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) ||
         (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (fieldSerializationData->fields).dataPosition,
         pSVar30 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
        FUN_18044fdc0();
        pcVar5 = (code *)swi(3);
        pIVar21 = (Il2CppObject *)(*pcVar5)();
        return pIVar21;
      }
      pSVar3 = (fieldSerializationData->fields).byteDataArray;
      SVar14 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar30,(int32_t)afStack_108[0],
                          _Method_System_Collections_Generic_List<int>_get_Item__);
      fStack_e8 = (float)System_BitConverter__ToInt32
                                   (pSVar3,(int32_t)SVar14.fields);
      fStack_e4 = (float)System_BitConverter__ToInt32
                                   (pSVar3,(int)SVar14.fields + 4);
      uStack_100 = (System_Type_o *)CONCAT44(fStack_e4,fStack_e8);
      pUVar31 = UnityEngine_Vector2Int_TypeInfo;
      goto LAB_18088dc26;
    }
    if ((fieldSerializationData == (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) ||
       (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (fieldSerializationData->fields).dataPosition,
       pSVar30 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      pIVar21 = (Il2CppObject *)(*pcVar5)();
      return pIVar21;
    }
  }
  else {
LAB_18088dbd1:
    if ((fieldSerializationData == (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) ||
       (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (fieldSerializationData->fields).dataPosition,
       pSVar30 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      pIVar21 = (Il2CppObject *)(*pcVar5)();
      return pIVar21;
    }
  }
  pSVar3 = (fieldSerializationData->fields).byteDataArray;
  SVar14 = System_Collections_Generic_List<Color32>__get_Item
                     (pSVar30,(int32_t)afStack_108[0],
                      _Method_System_Collections_Generic_List<int>_get_Item__);
  uStack_100 = (System_Type_o *)
               BinaryDeserialization__BytesToULong(pSVar3,(int32_t)SVar14.fields);
  pUVar31 = _DAT_184bf8b60;
LAB_18088dc26:
  pIVar21 = (Il2CppObject *)func_0x00018044ede0(pUVar31,&uStack_100);
  return pIVar21;
}


// RVA 0x891d50


int32_t BinaryDeserialization__StringHash(System_String_o *value,bool fastHash,MethodInfo *method)

{
  int iVar1;
  System_Security_Cryptography_HashAlgorithm_o *__this;
  code *pcVar2;
  bool bVar3;
  uint16_t uVar4;
  int32_t iVar5;
  System_Text_Encoding_o *pSVar6;
  System_Byte_array *pSVar7;
  System_Security_Cryptography_SHA1Managed_o *__this_00;
  int index;
  
  bVar3 = System_String__IsNullOrEmpty(value);
  if (bVar3) {
    return 0;
  }
  if (fastHash) {
    if (value != (System_String_o *)0x0) {
      index = 0;
      iVar1 = (value->fields)._stringLength;
      iVar5 = 0x17;
      if (0 < iVar1) {
        do {
          uVar4 = System_String__get_Chars(value,index);
          index = index + 1;
          iVar5 = iVar5 * 0x1f + (uint)uVar4;
        } while (index < iVar1);
      }
      return iVar5;
    }
  }
  else {
    pSVar6 = System_Text_Encoding__get_UTF8();
    if (pSVar6 != (System_Text_Encoding_o *)0x0) {
      pSVar7 = (System_Byte_array *)(*(pSVar6->klass->vtable)._19_GetBytes.methodPtr)(pSVar6);
      if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BinaryDeserialization_TypeInfo);
      }
      if (BinaryDeserialization_TypeInfo->static_fields->shaHash ==
          (System_Security_Cryptography_SHA1_o *)0x0) {
        __this_00 = (System_Security_Cryptography_SHA1Managed_o *)
                    func_0x00018044fd60(System_Security_Cryptography_SHA1Managed_TypeInfo);
        System_Security_Cryptography_SHA1Managed___ctor(__this_00);
        BinaryDeserialization_TypeInfo->static_fields->shaHash =
             (System_Security_Cryptography_SHA1_o *)__this_00;
        func_0x00018044ee10(&BinaryDeserialization_TypeInfo->static_fields->shaHash,__this_00);
      }
      if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BinaryDeserialization_TypeInfo);
      }
      __this = (System_Security_Cryptography_HashAlgorithm_o *)
               BinaryDeserialization_TypeInfo->static_fields->shaHash;
      if (__this != (System_Security_Cryptography_HashAlgorithm_o *)0x0) {
        pSVar7 = System_Security_Cryptography_HashAlgorithm__ComputeHash
                           (__this,pSVar7);
        if (pSVar7 == (System_Byte_array *)0x0) {
          System_ThrowHelper__ThrowArgumentNullException(0xf);
          /*NullRef*/ THROW();
          return iVar5;
        }
        if ((int)pSVar7->max_length == 0) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0xe,0x16);
        }
        if ((int)pSVar7->max_length + -4 < 0) {
          System_ThrowHelper__ThrowArgumentException(5,0xf);
        }
        if ((int)pSVar7->max_length == 0) {
          /*IndexOutOfRange*/ THROW();
          return iVar5;
        }
        return *(int32_t *)pSVar7->m_Items;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x88bc00


int32_t BinaryDeserialization__GetFieldSize
                  (BehaviorDesigner_Runtime_FieldSerializationData_o *fieldSerializationData,
                  int32_t fieldIndex,MethodInfo *method)

{
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar1;
  System_Byte_array *pSVar2;
  code *pcVar3;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar5;
  int32_t iVar6;
  
  if ((fieldSerializationData != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) &&
     (pSVar1 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               (fieldSerializationData->fields).dataPosition,
     pSVar1 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
    if (fieldIndex + 1 < (pSVar1->fields)._size) {
      SVar4 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
              System_Collections_Generic_List<Color32>__get_Item
                        (pSVar1,fieldIndex + 1,
                         _Method_System_Collections_Generic_List<int>_get_Item__);
    }
    else {
      pSVar2 = (fieldSerializationData->fields).byteDataArray;
      if (pSVar2 == (System_Byte_array *)0x0) goto LAB_18088bc9c;
      SVar4 = *(System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields *)
               &pSVar2->max_length;
    }
    pSVar1 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
             (fieldSerializationData->fields).dataPosition;
    if (pSVar1 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
      SVar5 = System_Collections_Generic_List<Color32>__get_Item
                        (pSVar1,fieldIndex,_Method_System_Collections_Generic_List<int>_get_Item__);
      return (int)SVar4 - (int)SVar5.fields;
    }
  }
LAB_18088bc9c:
  /*NullRef*/ THROW();
  return iVar6;
}


// RVA 0x88a100


int32_t BinaryDeserialization__BytesToInt
                  (System_Byte_array *bytes,int32_t dataPosition,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  if (bytes == (System_Byte_array *)0x0) {
    System_ThrowHelper__ThrowArgumentNullException(0xf);
    /*NullRef*/ THROW();
    return iVar2;
  }
  if ((uint)bytes->max_length <= (uint)dataPosition) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0xe,0x16);
  }
  if ((int)bytes->max_length + -4 < dataPosition) {
    System_ThrowHelper__ThrowArgumentException(5,0xf);
  }
  if ((uint)dataPosition < (uint)bytes->max_length) {
    return *(int32_t *)(bytes->m_Items + dataPosition);
  }
  /*IndexOutOfRange*/ THROW();
  return iVar2;
}


// RVA 0x88b520


uint32_t BinaryDeserialization__BytesToUInt
                   (System_Byte_array *bytes,int32_t dataPosition,MethodInfo *method)

{
  code *pcVar1;
  uint32_t uVar2;
  
  if (bytes == (System_Byte_array *)0x0) {
    System_ThrowHelper__ThrowArgumentNullException(0xf);
    /*NullRef*/ THROW();
    return uVar2;
  }
  if ((uint)bytes->max_length <= (uint)dataPosition) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0xe,0x16);
  }
  if ((int)bytes->max_length + -4 < dataPosition) {
    System_ThrowHelper__ThrowArgumentException(5,0xf);
  }
  if ((uint)dataPosition < (uint)bytes->max_length) {
    return *(uint32_t *)(bytes->m_Items + dataPosition);
  }
  /*IndexOutOfRange*/ THROW();
  return uVar2;
}


// RVA 0x88b570


uint64_t BinaryDeserialization__BytesToULong
                   (System_Byte_array *bytes,int32_t dataPosition,MethodInfo *method)

{
  code *pcVar1;
  uint64_t uVar2;
  
  if (bytes == (System_Byte_array *)0x0) {
    System_ThrowHelper__ThrowArgumentNullException(0xf);
    /*NullRef*/ THROW();
    return uVar2;
  }
  if ((uint)bytes->max_length <= (uint)dataPosition) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0xe,0x16);
  }
  if ((int)bytes->max_length + -8 < dataPosition) {
    System_ThrowHelper__ThrowArgumentException(5,0xf);
  }
  if ((uint)dataPosition < (uint)bytes->max_length) {
    return *(uint64_t *)(bytes->m_Items + dataPosition);
  }
  /*IndexOutOfRange*/ THROW();
  return uVar2;
}


// RVA 0x88b5c0


uint16_t BinaryDeserialization__BytesToUShort
                   (System_Byte_array *bytes,int32_t dataPosition,MethodInfo *method)

{
  code *pcVar1;
  uint16_t uVar2;
  
  if (bytes == (System_Byte_array *)0x0) {
    System_ThrowHelper__ThrowArgumentNullException(0xf);
    /*NullRef*/ THROW();
    return uVar2;
  }
  if ((uint)bytes->max_length <= (uint)dataPosition) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0xe,0x16);
  }
  if ((int)bytes->max_length + -2 < dataPosition) {
    System_ThrowHelper__ThrowArgumentException(5,0xf);
  }
  if ((uint)dataPosition < (uint)bytes->max_length) {
    return *(uint16_t *)(bytes->m_Items + dataPosition);
  }
  /*IndexOutOfRange*/ THROW();
  return uVar2;
}


// RVA 0x88a0b0


float BinaryDeserialization__BytesToFloat
                (System_Byte_array *bytes,int32_t dataPosition,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  
  if (bytes == (System_Byte_array *)0x0) {
    System_ThrowHelper__ThrowArgumentNullException(0xf);
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    fVar2 = (float)(*pcVar1)();
    return fVar2;
  }
  if ((uint)bytes->max_length <= (uint)dataPosition) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0xe,0x16);
  }
  if ((int)bytes->max_length + -4 < dataPosition) {
    System_ThrowHelper__ThrowArgumentException(5,0xf);
  }
  if ((uint)dataPosition < (uint)bytes->max_length) {
    return *(float *)(bytes->m_Items + dataPosition);
  }
  FUN_18044fdb0();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}


// RVA 0x88a060


double BinaryDeserialization__BytesToDouble
                 (System_Byte_array *bytes,int32_t dataPosition,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  
  if (bytes == (System_Byte_array *)0x0) {
    System_ThrowHelper__ThrowArgumentNullException(0xf);
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    dVar2 = (double)(*pcVar1)();
    return dVar2;
  }
  if ((uint)bytes->max_length <= (uint)dataPosition) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0xe,0x16);
  }
  if ((int)bytes->max_length + -8 < dataPosition) {
    System_ThrowHelper__ThrowArgumentException(5,0xf);
  }
  if ((uint)dataPosition < (uint)bytes->max_length) {
    return *(double *)(bytes->m_Items + dataPosition);
  }
  FUN_18044fdb0();
  pcVar1 = (code *)swi(3);
  dVar2 = (double)(*pcVar1)();
  return dVar2;
}


// RVA 0x88a1f0


int64_t BinaryDeserialization__BytesToLong
                  (System_Byte_array *bytes,int32_t dataPosition,MethodInfo *method)

{
  code *pcVar1;
  int64_t iVar2;
  
  if (bytes == (System_Byte_array *)0x0) {
    System_ThrowHelper__ThrowArgumentNullException(0xf);
    /*NullRef*/ THROW();
    return iVar2;
  }
  if ((uint)bytes->max_length <= (uint)dataPosition) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0xe,0x16);
  }
  if ((int)bytes->max_length + -8 < dataPosition) {
    System_ThrowHelper__ThrowArgumentException(5,0xf);
  }
  if ((uint)dataPosition < (uint)bytes->max_length) {
    return *(int64_t *)(bytes->m_Items + dataPosition);
  }
  /*IndexOutOfRange*/ THROW();
  return iVar2;
}


// RVA 0x889ed0


bool BinaryDeserialization__BytesToBool
               (System_Byte_array *bytes,int32_t dataPosition,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  
  if (bytes == (System_Byte_array *)0x0) {
    System_ThrowHelper__ThrowArgumentNullException(0xf);
  }
  if (dataPosition < 0) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0xe,0x16);
  }
  if (bytes != (System_Byte_array *)0x0) {
    if ((int)bytes->max_length + -1 < dataPosition) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0xe,0x16);
    }
    if ((uint)dataPosition < (uint)bytes->max_length) {
      return bytes->m_Items[dataPosition] != 0;
    }
    /*IndexOutOfRange*/ THROW();
    return (bool)uVar2;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x88b310


System_String_o *
BinaryDeserialization__BytesToString
          (System_Byte_array *bytes,int32_t dataPosition,int32_t dataSize,MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  System_Collections_Generic_Dictionary_uint__string__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  System_Text_Encoding_o *pSVar6;
  System_String_o *pSVar7;
  BinaryDeserialization_c *pBVar8;
  uint uVar9;
  uint uVar10;
  System_String_o *apSStack_28 [2];
  
  apSStack_28[0] = (System_String_o *)0x0;
  if (dataSize == 0) {
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BinaryDeserialization_TypeInfo);
  }
  if (bytes != (System_Byte_array *)0x0) {
    uVar9 = 0xffffffff;
    pBVar8 = BinaryDeserialization_TypeInfo;
    uVar10 = dataPosition;
    if (dataPosition < dataSize + dataPosition) {
      do {
        if (*(int *)&(pBVar8->_2).field_0x1c == 0) {
          func_0x00018044fe60(pBVar8);
          pBVar8 = BinaryDeserialization_TypeInfo;
        }
        if ((uint)bytes->max_length <= uVar10) {
LAB_18088b513:
          FUN_18044fdb0();
          pcVar3 = (code *)swi(3);
          pSVar7 = (System_String_o *)(*pcVar3)();
          return pSVar7;
        }
        pSVar1 = pBVar8->static_fields->crcTable;
        if (pSVar1 == (System_UInt32_array *)0x0) goto LAB_18088b519;
        uVar5 = (bytes->m_Items[(int)uVar10] ^ uVar9) & 0xff;
        if ((uint)pSVar1->max_length <= uVar5) goto LAB_18088b513;
        uVar10 = uVar10 + 1;
        uVar9 = uVar9 >> 8 ^ pSVar1->m_Items[uVar5];
      } while ((int)uVar10 < dataSize + dataPosition);
    }
    pSVar2 = pBVar8->static_fields->stringCache;
    if (pSVar2 != (System_Collections_Generic_Dictionary_uint__string__o *)0x0) {
      bVar4 = System_Collections_Generic_Dictionary<uint__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,~uVar9,
                         (Il2CppObject **)apSStack_28,
                         _Method_System_Collections_Generic_Dictionary<uint__string>_TryGetValue__);
      if (bVar4) {
        return apSStack_28[0];
      }
      pSVar6 = System_Text_Encoding__get_UTF8();
      if (pSVar6 != (System_Text_Encoding_o *)0x0) {
        apSStack_28[0] =
             (System_String_o *)
             (*(pSVar6->klass->vtable)._36_GetString.methodPtr)
                       (pSVar6,bytes,(ulonglong)(uint)dataPosition,(ulonglong)(uint)dataSize,
                        (pSVar6->klass->vtable)._36_GetString.method);
        if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BinaryDeserialization_TypeInfo);
        }
        pSVar2 = BinaryDeserialization_TypeInfo->static_fields->stringCache;
        if (pSVar2 != (System_Collections_Generic_Dictionary_uint__string__o *)0x0) {
          System_Collections_Generic_Dictionary<uint__object>__Add
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,~uVar9,
                     (Il2CppObject *)apSStack_28[0],
                     _Method_System_Collections_Generic_Dictionary<uint__string>_Add__);
          return apSStack_28[0];
        }
      }
    }
  }
LAB_18088b519:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar3)();
  return pSVar7;
}


// RVA 0x892080


uint32_t BinaryDeserialization__crc32
                   (System_Byte_array *input,int32_t dataPosition,int32_t dataSize,
                   MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  code *pcVar2;
  uint uVar3;
  uint32_t uVar4;
  BinaryDeserialization_c *pBVar5;
  uint uVar6;
  int iVar7;
  
  if (input == (System_Byte_array *)0x0) {
code_r0x00018089213a:
    /*NullRef*/ THROW();
    return uVar4;
  }
  iVar7 = dataSize + dataPosition;
  uVar6 = 0xffffffff;
  pBVar5 = BinaryDeserialization_TypeInfo;
  if (dataPosition < iVar7) {
    do {
      if (*(int *)&(pBVar5->_2).field_0x1c == 0) {
        func_0x00018044fe60(pBVar5);
        pBVar5 = BinaryDeserialization_TypeInfo;
      }
      if ((uint)input->max_length <= (uint)dataPosition) {
code_r0x000180892140:
        /*IndexOutOfRange*/ THROW();
        return uVar4;
      }
      pSVar1 = pBVar5->static_fields->crcTable;
      if (pSVar1 == (System_UInt32_array *)0x0) goto code_r0x00018089213a;
      uVar3 = (input->m_Items[dataPosition] ^ uVar6) & 0xff;
      if ((uint)pSVar1->max_length <= uVar3) goto code_r0x000180892140;
      dataPosition = dataPosition + 1;
      uVar6 = uVar6 >> 8 ^ pSVar1->m_Items[uVar3];
    } while (dataPosition < iVar7);
  }
  return ~uVar6;
}


// RVA 0x889ee0


uint8_t BinaryDeserialization__BytesToByte
                  (System_Byte_array *bytes,int32_t dataPosition,MethodInfo *method)

{
  code *pcVar1;
  uint8_t uVar2;
  
  if (bytes == (System_Byte_array *)0x0) {
    /*NullRef*/ THROW();
    return uVar2;
  }
  if ((uint)dataPosition < (uint)bytes->max_length) {
    return bytes->m_Items[dataPosition];
  }
  /*IndexOutOfRange*/ THROW();
  return uVar2;
}


// RVA 0x889f10


UnityEngine_Color_o *
BinaryDeserialization__BytesToColor
          (UnityEngine_Color_o *__return_storage_ptr__,System_Byte_array *bytes,int32_t dataPosition
          ,MethodInfo *method)

{
  BinaryDeserialization_c *pBVar1;
  bool bVar2;
  float fVar3;
  
  pBVar1 = BinaryDeserialization_TypeInfo;
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 1.0;
  if (*(int *)&(pBVar1->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  fVar3 = System_BitConverter__ToSingle(bytes,dataPosition);
  bVar2 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).r = fVar3;
  if (bVar2) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar3 = System_BitConverter__ToSingle(bytes,dataPosition + 4);
  bVar2 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).g = fVar3;
  if (bVar2) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar3 = System_BitConverter__ToSingle(bytes,dataPosition + 8);
  bVar2 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).b = fVar3;
  if (bVar2) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar3 = System_BitConverter__ToSingle(bytes,dataPosition + 0xc);
  (__return_storage_ptr__->fields).a = fVar3;
  return __return_storage_ptr__;
}


// RVA 0x88b6f0


UnityEngine_Vector2_o
BinaryDeserialization__BytesToVector2
          (System_Byte_array *bytes,int32_t dataPosition,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = System_BitConverter__ToSingle(bytes,dataPosition);
  fVar3 = System_BitConverter__ToSingle(bytes,dataPosition + 4);
  UVar1.y = fVar3;
  UVar1.x = fVar2;
  return (UnityEngine_Vector2_o)UVar1;
}


// RVA 0x88b610


UnityEngine_Vector2Int_o
BinaryDeserialization__BytesToVector2Int
          (System_Byte_array *bytes,int32_t dataPosition,MethodInfo *method)

{
  UnityEngine_Vector2Int_Fields UVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  
  uVar2 = System_BitConverter__ToInt32(bytes,dataPosition);
  uVar3 = System_BitConverter__ToInt32(bytes,dataPosition + 4);
  UVar1.m_Y = uVar3;
  UVar1.m_X = uVar2;
  return (UnityEngine_Vector2Int_o)UVar1;
}


// RVA 0x88b930


UnityEngine_Vector3_o *
BinaryDeserialization__BytesToVector3
          (UnityEngine_Vector3_o *__return_storage_ptr__,System_Byte_array *bytes,
          int32_t dataPosition,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  
  bVar4 = DAT_184bdd8e6 == '\0';
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = 0.0;
  if (bVar4) {
    il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
    DAT_184bdd8e6 = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  iVar1 = *(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c;
  fVar5 = (pUVar2->zeroVector).fields.z;
  (__return_storage_ptr__->fields).x = (pUVar2->zeroVector).fields.x;
  (__return_storage_ptr__->fields).y = fVar3;
  (__return_storage_ptr__->fields).z = fVar5;
  if (iVar1 == 0) {
    func_0x00018044fe60();
  }
  fVar5 = System_BitConverter__ToSingle(bytes,dataPosition);
  bVar4 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).x = fVar5;
  if (bVar4) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar5 = System_BitConverter__ToSingle(bytes,dataPosition + 4);
  bVar4 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).y = fVar5;
  if (bVar4) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar5 = System_BitConverter__ToSingle(bytes,dataPosition + 8);
  (__return_storage_ptr__->fields).z = fVar5;
  return __return_storage_ptr__;
}


// RVA 0x88b7e0


UnityEngine_Vector3Int_o *
BinaryDeserialization__BytesToVector3Int
          (UnityEngine_Vector3Int_o *__return_storage_ptr__,System_Byte_array *bytes,
          int32_t dataPosition,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  UnityEngine_Vector3Int_StaticFields *pUVar3;
  int32_t iVar4;
  uint32_t uVar5;
  bool bVar6;
  
  bVar6 = DAT_184bdf7ac == '\0';
  (__return_storage_ptr__->fields).m_X = 0;
  (__return_storage_ptr__->fields).m_Y = 0;
  (__return_storage_ptr__->fields).m_Z = 0;
  if (bVar6) {
    il2cpp_init_metadata(&UnityEngine_Vector3Int_TypeInfo);
    DAT_184bdf7ac = '\x01';
  }
  pUVar3 = UnityEngine_Vector3Int_TypeInfo->static_fields;
  iVar4 = (pUVar3->s_Zero).fields.m_Y;
  iVar1 = *(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c;
  iVar2 = (pUVar3->s_Zero).fields.m_Z;
  (__return_storage_ptr__->fields).m_X = (pUVar3->s_Zero).fields.m_X;
  (__return_storage_ptr__->fields).m_Y = iVar4;
  (__return_storage_ptr__->fields).m_Z = iVar2;
  if (iVar1 == 0) {
    func_0x00018044fe60();
  }
  uVar5 = System_BitConverter__ToInt32(bytes,dataPosition);
  bVar6 = DAT_184bdf794 == '\0';
  (__return_storage_ptr__->fields).m_X = uVar5;
  if (bVar6) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf794 = '\x01';
  }
  uVar5 = System_BitConverter__ToInt32(bytes,dataPosition + 4);
  bVar6 = DAT_184bdf794 == '\0';
  (__return_storage_ptr__->fields).m_Y = uVar5;
  if (bVar6) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf794 = '\x01';
  }
  uVar5 = System_BitConverter__ToInt32(bytes,dataPosition + 8);
  (__return_storage_ptr__->fields).m_Z = uVar5;
  return __return_storage_ptr__;
}


// RVA 0x88ba80


UnityEngine_Vector4_o *
BinaryDeserialization__BytesToVector4
          (UnityEngine_Vector4_o *__return_storage_ptr__,System_Byte_array *bytes,
          int32_t dataPosition,MethodInfo *method)

{
  UnityEngine_Vector4_StaticFields *pUVar1;
  float fVar2;
  float fVar3;
  BinaryDeserialization_c *pBVar4;
  bool bVar5;
  float fVar6;
  
  bVar5 = DAT_184bded90 == '\0';
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = 0.0;
  (__return_storage_ptr__->fields).w = 0.0;
  if (bVar5) {
    il2cpp_init_metadata(&UnityEngine_Vector4_TypeInfo);
    DAT_184bded90 = '\x01';
  }
  pBVar4 = BinaryDeserialization_TypeInfo;
  pUVar1 = UnityEngine_Vector4_TypeInfo->static_fields;
  fVar6 = (pUVar1->zeroVector).fields.y;
  fVar2 = (pUVar1->zeroVector).fields.z;
  fVar3 = (pUVar1->zeroVector).fields.w;
  (__return_storage_ptr__->fields).x = (pUVar1->zeroVector).fields.x;
  (__return_storage_ptr__->fields).y = fVar6;
  (__return_storage_ptr__->fields).z = fVar2;
  (__return_storage_ptr__->fields).w = fVar3;
  if (*(int *)&(pBVar4->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  fVar6 = System_BitConverter__ToSingle(bytes,dataPosition);
  bVar5 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).x = fVar6;
  if (bVar5) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar6 = System_BitConverter__ToSingle(bytes,dataPosition + 4);
  bVar5 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).y = fVar6;
  if (bVar5) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar6 = System_BitConverter__ToSingle(bytes,dataPosition + 8);
  bVar5 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).z = fVar6;
  if (bVar5) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar6 = System_BitConverter__ToSingle(bytes,dataPosition + 0xc);
  (__return_storage_ptr__->fields).w = fVar6;
  return __return_storage_ptr__;
}


// RVA 0x88a6b0


UnityEngine_Quaternion_o *
BinaryDeserialization__BytesToQuaternion
          (UnityEngine_Quaternion_o *__return_storage_ptr__,System_Byte_array *bytes,
          int32_t dataPosition,MethodInfo *method)

{
  UnityEngine_Quaternion_StaticFields *pUVar1;
  float fVar2;
  float fVar3;
  BinaryDeserialization_c *pBVar4;
  bool bVar5;
  float fVar6;
  
  bVar5 = DAT_184bddc99 == '\0';
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = 0.0;
  (__return_storage_ptr__->fields).w = 0.0;
  if (bVar5) {
    il2cpp_init_metadata(&UnityEngine_Quaternion_TypeInfo);
    DAT_184bddc99 = '\x01';
  }
  pBVar4 = BinaryDeserialization_TypeInfo;
  pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
  fVar6 = (pUVar1->identityQuaternion).fields.y;
  fVar2 = (pUVar1->identityQuaternion).fields.z;
  fVar3 = (pUVar1->identityQuaternion).fields.w;
  (__return_storage_ptr__->fields).x = (pUVar1->identityQuaternion).fields.x;
  (__return_storage_ptr__->fields).y = fVar6;
  (__return_storage_ptr__->fields).z = fVar2;
  (__return_storage_ptr__->fields).w = fVar3;
  if (*(int *)&(pBVar4->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  fVar6 = System_BitConverter__ToSingle(bytes,dataPosition);
  bVar5 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).x = fVar6;
  if (bVar5) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar6 = System_BitConverter__ToSingle(bytes,dataPosition + 4);
  bVar5 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).y = fVar6;
  if (bVar5) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar6 = System_BitConverter__ToSingle(bytes,dataPosition + 8);
  bVar5 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).z = fVar6;
  if (bVar5) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar6 = System_BitConverter__ToSingle(bytes,dataPosition + 0xc);
  (__return_storage_ptr__->fields).w = fVar6;
  return __return_storage_ptr__;
}


// RVA 0x88a830


UnityEngine_Rect_o *
BinaryDeserialization__BytesToRect
          (UnityEngine_Rect_o *__return_storage_ptr__,System_Byte_array *bytes,int32_t dataPosition,
          MethodInfo *method)

{
  BinaryDeserialization_c *pBVar1;
  bool bVar2;
  float fVar3;
  
  pBVar1 = BinaryDeserialization_TypeInfo;
  (__return_storage_ptr__->fields).m_XMin = 0.0;
  (__return_storage_ptr__->fields).m_YMin = 0.0;
  (__return_storage_ptr__->fields).m_Width = 0.0;
  (__return_storage_ptr__->fields).m_Height = 0.0;
  if (*(int *)&(pBVar1->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  fVar3 = System_BitConverter__ToSingle(bytes,dataPosition);
  bVar2 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m_XMin = fVar3;
  if (bVar2) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar3 = System_BitConverter__ToSingle(bytes,dataPosition + 4);
  bVar2 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m_YMin = fVar3;
  if (bVar2) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar3 = System_BitConverter__ToSingle(bytes,dataPosition + 8);
  bVar2 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m_Width = fVar3;
  if (bVar2) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar3 = System_BitConverter__ToSingle(bytes,dataPosition + 0xc);
  (__return_storage_ptr__->fields).m_Height = fVar3;
  return __return_storage_ptr__;
}


// RVA 0x88a240


UnityEngine_Matrix4x4_o *
BinaryDeserialization__BytesToMatrix4x4
          (UnityEngine_Matrix4x4_o *__return_storage_ptr__,System_Byte_array *bytes,
          int32_t dataPosition,MethodInfo *method)

{
  UnityEngine_Matrix4x4_StaticFields *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  BinaryDeserialization_c *pBVar9;
  bool bVar10;
  float fVar11;
  
  bVar10 = DAT_184bde142 == '\0';
  (__return_storage_ptr__->fields).m00 = 0.0;
  (__return_storage_ptr__->fields).m10 = 0.0;
  (__return_storage_ptr__->fields).m20 = 0.0;
  (__return_storage_ptr__->fields).m30 = 0.0;
  (__return_storage_ptr__->fields).m01 = 0.0;
  (__return_storage_ptr__->fields).m11 = 0.0;
  (__return_storage_ptr__->fields).m21 = 0.0;
  (__return_storage_ptr__->fields).m31 = 0.0;
  (__return_storage_ptr__->fields).m02 = 0.0;
  (__return_storage_ptr__->fields).m12 = 0.0;
  (__return_storage_ptr__->fields).m22 = 0.0;
  (__return_storage_ptr__->fields).m32 = 0.0;
  (__return_storage_ptr__->fields).m03 = 0.0;
  (__return_storage_ptr__->fields).m13 = 0.0;
  (__return_storage_ptr__->fields).m23 = 0.0;
  (__return_storage_ptr__->fields).m33 = 0.0;
  if (bVar10) {
    il2cpp_init_metadata(&UnityEngine_Matrix4x4_TypeInfo);
    DAT_184bde142 = '\x01';
  }
  pUVar1 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
  fVar11 = (pUVar1->identityMatrix).fields.m10;
  fVar2 = (pUVar1->identityMatrix).fields.m20;
  fVar3 = (pUVar1->identityMatrix).fields.m30;
  fVar5 = (pUVar1->identityMatrix).fields.m01;
  fVar6 = (pUVar1->identityMatrix).fields.m11;
  fVar7 = (pUVar1->identityMatrix).fields.m21;
  fVar8 = (pUVar1->identityMatrix).fields.m31;
  (__return_storage_ptr__->fields).m00 = (pUVar1->identityMatrix).fields.m00;
  (__return_storage_ptr__->fields).m10 = fVar11;
  (__return_storage_ptr__->fields).m20 = fVar2;
  (__return_storage_ptr__->fields).m30 = fVar3;
  fVar11 = (pUVar1->identityMatrix).fields.m02;
  fVar2 = (pUVar1->identityMatrix).fields.m12;
  fVar3 = (pUVar1->identityMatrix).fields.m22;
  fVar4 = (pUVar1->identityMatrix).fields.m32;
  (__return_storage_ptr__->fields).m01 = fVar5;
  (__return_storage_ptr__->fields).m11 = fVar6;
  (__return_storage_ptr__->fields).m21 = fVar7;
  pBVar9 = BinaryDeserialization_TypeInfo;
  (__return_storage_ptr__->fields).m31 = fVar8;
  fVar5 = (pUVar1->identityMatrix).fields.m03;
  fVar6 = (pUVar1->identityMatrix).fields.m13;
  fVar7 = (pUVar1->identityMatrix).fields.m23;
  fVar8 = (pUVar1->identityMatrix).fields.m33;
  (__return_storage_ptr__->fields).m02 = fVar11;
  (__return_storage_ptr__->fields).m12 = fVar2;
  (__return_storage_ptr__->fields).m22 = fVar3;
  (__return_storage_ptr__->fields).m32 = fVar4;
  (__return_storage_ptr__->fields).m03 = fVar5;
  (__return_storage_ptr__->fields).m13 = fVar6;
  (__return_storage_ptr__->fields).m23 = fVar7;
  (__return_storage_ptr__->fields).m33 = fVar8;
  if (*(int *)&(pBVar9->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m00 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 4);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m01 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 8);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m02 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 0xc);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m03 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 0x10);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m10 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 0x14);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m11 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 0x18);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m12 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 0x1c);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m13 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 0x20);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m20 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 0x24);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m21 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 0x28);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m22 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 0x2c);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m23 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 0x30);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m30 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 0x34);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m31 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 0x38);
  bVar10 = DAT_184bdf798 == '\0';
  (__return_storage_ptr__->fields).m32 = fVar11;
  if (bVar10) {
    il2cpp_init_metadata(&Method_System_Array_Reverse<byte>__);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    DAT_184bdf798 = '\x01';
  }
  fVar11 = System_BitConverter__ToSingle(bytes,dataPosition + 0x3c);
  (__return_storage_ptr__->fields).m33 = fVar11;
  return __return_storage_ptr__;
}


// RVA 0x889c00


UnityEngine_AnimationCurve_o *
BinaryDeserialization__BytesToAnimationCurve
          (System_Byte_array *bytes,int32_t dataPosition,MethodInfo *method)

{
  code *pcVar1;
  uint32_t uVar2;
  UnityEngine_AnimationCurve_o *pUVar3;
  int iVar4;
  float fVar5;
  undefined1 auStack_68 [32];
  UnityEngine_Sprite_array *pUStack_48;
  float fStack_40;
  float fStack_3c;
  int32_t iStack_38;
  float fStack_34;
  float fStack_30;
  
  auStack_68._0_8_ = (UnityEngine_Sprite_array *)0x0;
  auStack_68._8_4_ = 0.0;
  auStack_68._12_4_ = 0.0;
  auStack_68._16_4_ = 0;
  auStack_68._20_4_ = 0.0;
  auStack_68._24_4_ = 0.0;
  pUVar3 = (UnityEngine_AnimationCurve_o *)func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
  UnityEngine_AnimationCurve___ctor(pUVar3);
  uVar2 = System_BitConverter__ToInt32(bytes,dataPosition);
  iVar4 = 0;
  if (0 < (int)uVar2) {
    do {
      auStack_68._0_8_ = (UnityEngine_Sprite_array *)0x0;
      auStack_68._8_4_ = 0.0;
      auStack_68._12_4_ = 0.0;
      auStack_68._16_4_ = 0;
      auStack_68._20_4_ = 0.0;
      auStack_68._24_4_ = 0.0;
      fVar5 = System_BitConverter__ToSingle(bytes,dataPosition + 4);
      UnityEngine_UIElements_PostProcessingMargins__set_left
                ((UnityEngine_TextCore_LowLevel_MarkPositionAdjustment_o)auStack_68,fVar5);
      fVar5 = System_BitConverter__ToSingle(bytes,dataPosition + 8);
      UnityEngine_UIElements_PostProcessingMargins__set_top
                ((UnityEngine_TextCore_LowLevel_MarkPositionAdjustment_o)auStack_68,fVar5);
      fVar5 = System_BitConverter__ToSingle(bytes,dataPosition + 0xc);
      UnityEngine_UIElements_PostProcessingMargins__set_right
                ((UnityEngine_Tilemaps_TileAnimationData_o *)auStack_68,fVar5);
      fVar5 = System_BitConverter__ToSingle(bytes,dataPosition + 0x10);
      UnityEngine_UIElements_PostProcessingMargins__set_bottom
                ((UnityEngine_Tilemaps_TileAnimationData_o *)auStack_68,fVar5);
      if (pUVar3 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_180889ebc;
      pUStack_48 = (UnityEngine_Sprite_array *)auStack_68._0_8_;
      fStack_40 = (float)auStack_68._8_4_;
      fStack_3c = (float)auStack_68._12_4_;
      iStack_38 = auStack_68._16_4_;
      fStack_34 = (float)auStack_68._20_4_;
      fStack_30 = (float)auStack_68._24_4_;
      UnityEngine_AnimationCurve__AddKey
                (pUVar3,(UnityEngine_Keyframe_o *)&pUStack_48);
      iVar4 = iVar4 + 1;
      dataPosition = dataPosition +
                     BinaryDeserialization_TypeInfo->static_fields->animationCurveAdvance;
    } while (iVar4 < (int)uVar2);
  }
  uVar2 = System_BitConverter__ToInt32(bytes,dataPosition + 4);
  if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
    UnityEngine_AnimationCurve__set_preWrapMode(pUVar3,uVar2);
    uVar2 = System_BitConverter__ToInt32(bytes,dataPosition + 8);
    UnityEngine_AnimationCurve__set_postWrapMode(pUVar3,uVar2);
    return pUVar3;
  }
LAB_180889ebc:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_AnimationCurve_o *)(*pcVar1)();
  return pUVar3;
}


// RVA 0x88a150


UnityEngine_LayerMask_o
BinaryDeserialization__BytesToLayerMask
          (System_Byte_array *bytes,int32_t dataPosition,MethodInfo *method)

{
  uint32_t value;
  UnityEngine_U2D_SpriteShapeSegment_o UStackX_10;
  
  UStackX_10.fields.m_GeomIndex = 0;
  value = System_BitConverter__ToInt32(bytes,dataPosition);
  World_Mushrooms_Effects_Medicinal_Medicinal_RuntimeImpactData___ctor
            (&UStackX_10,value);
  return (UnityEngine_LayerMask_Fields)(UnityEngine_LayerMask_Fields)UStackX_10.fields.m_GeomIndex;
}


// RVA 0x88bcb0


UnityEngine_Object_o *
BinaryDeserialization__IndexToUnityObject
          (int32_t index,
          BehaviorDesigner_Runtime_FieldSerializationData_o *activeFieldSerializationData,
          MethodInfo *method)

{
  System_Collections_Generic_List_Object__o *pSVar1;
  UnityEngine_Object_array *pUVar2;
  code *pcVar3;
  UnityEngine_Object_o *pUVar4;
  
  if (-1 < index) {
    if ((activeFieldSerializationData == (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)
       || (pSVar1 = (activeFieldSerializationData->fields).unityObjects,
          pSVar1 == (System_Collections_Generic_List_Object__o *)0x0)) {
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      pUVar4 = (UnityEngine_Object_o *)(*pcVar3)();
      return pUVar4;
    }
    if (index < (pSVar1->fields)._size) {
      if ((uint)(pSVar1->fields)._size <= (uint)index) {
        System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
      }
      pUVar2 = (pSVar1->fields)._items;
      if (pUVar2 != (UnityEngine_Object_array *)0x0) {
        if ((uint)index < (uint)pUVar2->max_length) {
          return pUVar2->m_Items[index];
        }
        FUN_18044fdb0();
        pcVar3 = (code *)swi(3);
        pUVar4 = (UnityEngine_Object_o *)(*pcVar3)();
        return pUVar4;
      }
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      pUVar4 = (UnityEngine_Object_o *)(*pcVar3)();
      return pUVar4;
    }
  }
  return (UnityEngine_Object_o *)0x0;
}


// RVA 0x88a980


BehaviorDesigner_Runtime_SharedVariable_o *
BinaryDeserialization__BytesToSharedVariable
          (BehaviorDesigner_Runtime_FieldSerializationData_o *fieldSerializationData,
          System_Collections_Generic_Dictionary_int__int__o *fieldIndexMap,System_Byte_array *bytes,
          int32_t dataPosition,BehaviorDesigner_Runtime_IVariableSource_o *variableSource,
          bool fromField,int32_t hashPrefix,MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_IVariableSource_c *pBVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  Il2CppClass *pIVar5;
  ushort uVar21;
  ushort uVar22;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  bool bVar10;
  System_Type_o *pSVar11;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar12;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar13;
  Il2CppObject *pIVar14;
  BehaviorDesigner_Runtime_GlobalVariables_o *pBVar15;
  BehaviorDesigner_Runtime_SharedVariable_o *__this;
  System_Type_o *pSVar16;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar17;
  System_String_o *pSVar18;
  UnityEngine_GameObject_o *pUVar19;
  Il2CppMethodPointer *ppIVar20;
  System_String_o *pSVar23;
  UnityEngine_GameObject_o *pUVar24;
  BehaviorDesigner_Runtime_IVariableSource_o *pBVar25;
  undefined4 in_register_0000008c;
  
  if (DAT_184bdf7a9 == '\0') {
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo,fieldIndexMap,bytes,
                  CONCAT44(in_register_0000008c,dataPosition));
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorSource_TypeInfo);
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    il2cpp_init_metadata(&System_Convert_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_GameObject_var);
    il2cpp_init_metadata(&UnityEngine_GameObject_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_GlobalVariables_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_IVariableSource_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedVariable_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
    il2cpp_init_metadata(&Str_IsGlobal);
    il2cpp_init_metadata(&Str_IsShared);
    il2cpp_init_metadata(&Str_Name);
    il2cpp_init_metadata(&Str_IsDynamic);
    il2cpp_init_metadata(&Str_Tooltip);
    il2cpp_init_metadata(&Str_Type);
    il2cpp_init_metadata(&Str_PropertyMapping);
    il2cpp_init_metadata(&Str_PropertyMappingOwner);
    DAT_184bdf7a9 = '\x01';
  }
  pIVar5 = _DAT_184bf8b80;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar11 = System_Type__GetTypeFromHandle
                      ((System_RuntimeTypeHandle_o)&(pIVar5->_1).byval_arg);
  __this = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  pBVar12 = (BehaviorDesigner_Runtime_SharedVariable_o *)
            BinaryDeserialization__LoadField
                      (fieldSerializationData,fieldIndexMap,pSVar11,_Str_Type,hashPrefix,
                       (BehaviorDesigner_Runtime_IVariableSource_o *)0x0,(Il2CppObject *)0x0,
                       (System_Reflection_FieldInfo_o *)0x0);
  pBVar17 = __this;
  if ((pBVar12 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) &&
     (pBVar17 = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0,
     (Il2CppClass *)pBVar12->klass == _DAT_184bf8b80)) {
    pBVar17 = pBVar12;
  }
  bVar6 = System_String__IsNullOrEmpty((System_String_o *)pBVar17);
  pIVar5 = _DAT_184bf8b80;
  if (bVar6) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar11 = System_Type__GetTypeFromHandle
                      ((System_RuntimeTypeHandle_o)&(pIVar5->_1).byval_arg);
  pBVar13 = (BehaviorDesigner_Runtime_SharedVariable_o *)
            BinaryDeserialization__LoadField
                      (fieldSerializationData,fieldIndexMap,pSVar11,_Str_Name,hashPrefix,
                       (BehaviorDesigner_Runtime_IVariableSource_o *)0x0,(Il2CppObject *)0x0,
                       (System_Reflection_FieldInfo_o *)0x0);
  pBVar12 = __this;
  if ((pBVar13 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) &&
     ((Il2CppClass *)pBVar13->klass == _DAT_184bf8b80)) {
    pBVar12 = pBVar13;
  }
  pSVar11 = System_Type__GetTypeFromHandle
                      ((System_RuntimeTypeHandle_o)(_DAT_184bf8b18 + 0x20));
  pIVar14 = BinaryDeserialization__LoadField
                      (fieldSerializationData,fieldIndexMap,pSVar11,_Str_IsShared,hashPrefix,
                       (BehaviorDesigner_Runtime_IVariableSource_o *)0x0,(Il2CppObject *)0x0,
                       (System_Reflection_FieldInfo_o *)0x0);
  bVar6 = System_Convert__ToBoolean(pIVar14);
  pSVar11 = System_Type__GetTypeFromHandle
                      ((System_RuntimeTypeHandle_o)(_DAT_184bf8b18 + 0x20));
  pIVar14 = BinaryDeserialization__LoadField
                      (fieldSerializationData,fieldIndexMap,pSVar11,_Str_IsGlobal,hashPrefix,
                       (BehaviorDesigner_Runtime_IVariableSource_o *)0x0,(Il2CppObject *)0x0,
                       (System_Reflection_FieldInfo_o *)0x0);
  bVar7 = System_Convert__ToBoolean(pIVar14);
  pSVar11 = System_Type__GetTypeFromHandle
                      ((System_RuntimeTypeHandle_o)(_DAT_184bf8b18 + 0x20));
  pIVar14 = BinaryDeserialization__LoadField
                      (fieldSerializationData,fieldIndexMap,pSVar11,_Str_IsDynamic,hashPrefix,
                       (BehaviorDesigner_Runtime_IVariableSource_o *)0x0,(Il2CppObject *)0x0,
                       (System_Reflection_FieldInfo_o *)0x0);
  bVar8 = System_Convert__ToBoolean(pIVar14);
  if (bVar6) {
    if (bVar8) {
      cVar9 = FUN_180874990();
      if (cVar9 == '\0') goto LAB_18088aec5;
    }
    __this = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
    if (fromField) {
      if (bVar7) {
        if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BinaryDeserialization_TypeInfo);
        }
        pBVar15 = BinaryDeserialization_TypeInfo->static_fields->globalVariables;
        bVar10 = UnityEngine_Object__op_Equality
                           ((UnityEngine_Object_o *)pBVar15,(UnityEngine_Object_o *)0x0);
        if (bVar10) {
          pBVar15 = BehaviorDesigner_Runtime_GlobalVariables__get_Instance();
          BinaryDeserialization_TypeInfo->static_fields->globalVariables = pBVar15;
          func_0x00018044ee10(BinaryDeserialization_TypeInfo->static_fields);
        }
        if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BinaryDeserialization_TypeInfo);
        }
        pBVar15 = BinaryDeserialization_TypeInfo->static_fields->globalVariables;
        bVar10 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pBVar15,(UnityEngine_Object_o *)0x0);
        if (bVar10) {
          if (*(int *)&(BinaryDeserialization_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(BinaryDeserialization_TypeInfo);
          }
          pBVar15 = BinaryDeserialization_TypeInfo->static_fields->globalVariables;
          if (pBVar15 == (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0) goto LAB_18088b309;
          __this = BehaviorDesigner_Runtime_GlobalVariables__GetVariable
                             (pBVar15,(System_String_o *)pBVar12);
        }
      }
      else {
        if (variableSource == (BehaviorDesigner_Runtime_IVariableSource_o *)0x0) goto LAB_18088b309;
        pBVar2 = variableSource->klass;
        uVar22._0_1_ = (pBVar2->_2).rank;
        uVar22._1_1_ = (pBVar2->_2).minimumAlignment;
        if (uVar22 != 0) {
          pIVar3 = (pBVar2->_1).interfaceOffsets;
          uVar21 = 0;
          do {
            if (pIVar3[uVar21].interfaceType ==
                (Il2CppClass *)BehaviorDesigner_Runtime_IVariableSource_TypeInfo) {
              ppIVar20 = &pBVar2->vtable[pIVar3[uVar21].offset].methodPtr;
              goto LAB_18088aeb6;
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 < uVar22);
        }
        ppIVar20 = (Il2CppMethodPointer *)
                   FUN_18044cf50(variableSource,BehaviorDesigner_Runtime_IVariableSource_TypeInfo,0)
        ;
LAB_18088aeb6:
        __this = (BehaviorDesigner_Runtime_SharedVariable_o *)(**ppIVar20)(variableSource);
      }
    }
  }
LAB_18088aec5:
  pSVar11 = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                      ((System_String_o *)pBVar17);
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  bVar10 = System_TimeSpan__op_Equality
                     ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar11,
                      (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0,
                      (MethodInfo_8E1420 *)0x0);
  if (bVar10) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  if (__this == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    bVar10 = true;
  }
  else {
    pSVar16 = System_Object__GetType((Il2CppObject *)__this);
    if (pSVar16 == (System_Type_o *)0x0) goto LAB_18088b309;
    cVar9 = (*(pSVar16->klass->vtable)._133_Equals.methodPtr)
                      (pSVar16,pSVar11,(pSVar16->klass->vtable)._133_Equals.method);
    if (cVar9 != '\0') {
      return __this;
    }
    bVar10 = false;
  }
  pBVar17 = (BehaviorDesigner_Runtime_SharedVariable_o *)
            BehaviorDesigner_Runtime_TaskUtility__CreateInstance(pSVar11);
  if (pBVar17 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    bVar1 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (((Il2CppClass *)pBVar17->klass)->_2).naturalAligment) &&
       ((((Il2CppClass *)pBVar17->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) {
      (pBVar17->fields).mName = (System_String_o *)pBVar12;
      func_0x00018044ee10(&(pBVar17->fields).mName);
      (pBVar17->fields).mIsShared = bVar6;
      (pBVar17->fields).mIsGlobal = bVar7;
      (pBVar17->fields).mIsDynamic = bVar8;
      pIVar5 = _DAT_184bf8b80;
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar11 = System_Type__GetTypeFromHandle
                          ((System_RuntimeTypeHandle_o)&(pIVar5->_1).byval_arg);
      pSVar18 = (System_String_o *)
                BinaryDeserialization__LoadField
                          (fieldSerializationData,fieldIndexMap,pSVar11,_Str_Tooltip,hashPrefix,
                           (BehaviorDesigner_Runtime_IVariableSource_o *)0x0,(Il2CppObject *)0x0,
                           (System_Reflection_FieldInfo_o *)0x0);
      pSVar23 = (System_String_o *)0x0;
      if ((pSVar18 != (System_String_o *)0x0) && ((Il2CppClass *)pSVar18->klass == _DAT_184bf8b80))
      {
        pSVar23 = pSVar18;
      }
      (pBVar17->fields).mToolTip = pSVar23;
      func_0x00018044ee10(&(pBVar17->fields).mToolTip);
      pIVar5 = _DAT_184bf8b80;
      if (!bVar7) {
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar11 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)&(pIVar5->_1).byval_arg);
        pSVar18 = (System_String_o *)
                  BinaryDeserialization__LoadField
                            (fieldSerializationData,fieldIndexMap,pSVar11,_Str_PropertyMapping,
                             hashPrefix,(BehaviorDesigner_Runtime_IVariableSource_o *)0x0,
                             (Il2CppObject *)0x0,(System_Reflection_FieldInfo_o *)0x0);
        pSVar23 = (System_String_o *)0x0;
        if ((pSVar18 != (System_String_o *)0x0) && ((Il2CppClass *)pSVar18->klass == _DAT_184bf8b80)
           ) {
          pSVar23 = pSVar18;
        }
        (pBVar17->fields).mPropertyMapping = pSVar23;
        func_0x00018044ee10(&(pBVar17->fields).mPropertyMapping);
        pSVar11 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)UnityEngine_GameObject_var);
        pUVar19 = (UnityEngine_GameObject_o *)
                  BinaryDeserialization__LoadField
                            (fieldSerializationData,fieldIndexMap,pSVar11,_Str_PropertyMappingOwner,
                             hashPrefix,(BehaviorDesigner_Runtime_IVariableSource_o *)0x0,
                             (Il2CppObject *)0x0,(System_Reflection_FieldInfo_o *)0x0);
        pUVar24 = (UnityEngine_GameObject_o *)0x0;
        if ((pUVar19 != (UnityEngine_GameObject_o *)0x0) &&
           ((Il2CppClass *)pUVar19->klass == (Il2CppClass *)UnityEngine_GameObject_TypeInfo)) {
          pUVar24 = pUVar19;
        }
        (pBVar17->fields).mPropertyMappingOwner = pUVar24;
        func_0x00018044ee10(&(pBVar17->fields).mPropertyMappingOwner);
        if (variableSource == (BehaviorDesigner_Runtime_IVariableSource_o *)0x0) {
          pBVar25 = (BehaviorDesigner_Runtime_IVariableSource_o *)0x0;
        }
        else {
          bVar1 = (BehaviorDesigner_Runtime_BehaviorSource_TypeInfo->_2).naturalAligment;
          if (((variableSource->klass->_2).naturalAligment < bVar1) ||
             ((variableSource->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)BehaviorDesigner_Runtime_BehaviorSource_TypeInfo)) {
            bVar6 = false;
          }
          else {
            bVar6 = true;
          }
          pBVar25 = (BehaviorDesigner_Runtime_IVariableSource_o *)0x0;
          if (bVar6) {
            pBVar25 = variableSource;
          }
        }
        (*((Il2CppClass *)pBVar17->klass)->vtable[4].methodPtr)
                  (pBVar17,pBVar25,((Il2CppClass *)pBVar17->klass)->vtable[4].method);
      }
      if (!bVar10) {
        (pBVar17->fields).mIsShared = true;
      }
      if (bVar8) {
        cVar9 = FUN_180874990();
        if (cVar9 != '\0') {
          if (variableSource == (BehaviorDesigner_Runtime_IVariableSource_o *)0x0)
          goto LAB_18088b309;
          pBVar2 = variableSource->klass;
          uVar21._0_1_ = (pBVar2->_2).rank;
          uVar21._1_1_ = (pBVar2->_2).minimumAlignment;
          if (uVar21 != 0) {
            pIVar3 = (pBVar2->_1).interfaceOffsets;
            uVar22 = 0;
            do {
              if (pIVar3[uVar22].interfaceType ==
                  (Il2CppClass *)BehaviorDesigner_Runtime_IVariableSource_TypeInfo) {
                ppIVar20 = &pBVar2->vtable[pIVar3[uVar22].offset + 2].methodPtr;
                goto LAB_18088b285;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < uVar21);
          }
          ppIVar20 = (Il2CppMethodPointer *)
                     FUN_18044cf50(variableSource,BehaviorDesigner_Runtime_IVariableSource_TypeInfo,
                                   2);
LAB_18088b285:
          (**ppIVar20)(variableSource,pBVar12,pBVar17,(MethodInfo *)ppIVar20[1]);
        }
      }
      BinaryDeserialization__LoadFields
                (fieldSerializationData,fieldIndexMap,(Il2CppObject *)pBVar17,hashPrefix,
                 variableSource);
      return pBVar17;
    }
  }
LAB_18088b309:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pBVar17 = (BehaviorDesigner_Runtime_SharedVariable_o *)(*pcVar4)();
  return pBVar17;
}


// RVA 0x891f20


void BinaryDeserialization___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BinaryDeserialization_StaticFields *pBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bdf7aa == '\0') {
    il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<uint__string>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<uint__string>_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>__field_373B494F210C656134C5728D551D4C97B013EB33
                 );
    il2cpp_init_metadata(&uint___TypeInfo);
    cRam0000000184bdf7aa = '\x01';
  }
  BinaryDeserialization_TypeInfo->static_fields->globalVariables =
       (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0;
  pBVar3 = BinaryDeserialization_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


