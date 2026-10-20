// RVA 0x2056aa0


void MoreMountains_Tools_MMSpeedTest__StartTest(System_String_o *testID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__MMSpeedTestItem__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSStack_28;
  System_Diagnostics_Stopwatch_o *pSStack_20;
  MoreMountains_Tools_MMSpeedTestItem_o MStack_18;
  
  if (cRam0000000184be6f8d == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_ContainsKey__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_Remove__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSpeedTest_TypeInfo);
    cRam0000000184be6f8d = '\x01';
  }
  pSStack_28 = (System_String_o *)0x0;
  pSStack_20 = (System_Diagnostics_Stopwatch_o *)0x0;
  if (*(int *)&(MoreMountains_Tools_MMSpeedTest_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMSpeedTest_TypeInfo);
  }
  pSVar1 = MoreMountains_Tools_MMSpeedTest_TypeInfo->static_fields->_speedTests;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__MMSpeedTestItem__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__KeyValuePair<object__object>>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)testID,
                       _Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_ContainsKey__
                      );
    if (bVar3) {
      if (*(int *)&(MoreMountains_Tools_MMSpeedTest_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMSpeedTest_TypeInfo);
      }
      pSVar1 = MoreMountains_Tools_MMSpeedTest_TypeInfo->static_fields->_speedTests;
      if (pSVar1 == (System_Collections_Generic_Dictionary_string__MMSpeedTestItem__o *)0x0)
      goto code_r0x000182056c26;
      System_Collections_Generic_Dictionary<object__KeyValuePair<object__object>>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 (Il2CppObject *)testID,
                 _Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_Remove__);
    }
    pSStack_28 = testID;
    func_0x00018044ee10(&pSStack_28,testID);
    pSStack_20 = System_Diagnostics_Stopwatch__StartNew();
    func_0x00018044ee10(&pSStack_20,pSStack_20);
    if (*(int *)&(MoreMountains_Tools_MMSpeedTest_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMSpeedTest_TypeInfo);
    }
    pSVar1 = MoreMountains_Tools_MMSpeedTest_TypeInfo->static_fields->_speedTests;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__MMSpeedTestItem__o *)0x0) {
      MStack_18.fields.TestID = pSStack_28;
      MStack_18.fields.Timer = pSStack_20;
      System_Collections_Generic_Dictionary<object__MMSpeedTestItem>__Add
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 (Il2CppObject *)testID,&MStack_18,
                 _Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_Add__);
      return;
    }
  }
code_r0x000182056c26:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20567f0


void MoreMountains_Tools_MMSpeedTest__EndTest(System_String_o *testID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__MMSpeedTestItem__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_array *values;
  System_String_o *pSVar4;
  float __this;
  undefined1 auStack_18 [16];
  
  if (cRam0000000184be6f8e == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_ContainsKey__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_get_Item__)
    ;
    il2cpp_init_metadata(&MoreMountains_Tools_MMSpeedTest_TypeInfo);
    il2cpp_init_metadata(&string___TypeInfo);
    il2cpp_init_metadata(&Str_<color_red>MMSpeedTest<_color>__Test_);
    il2cpp_init_metadata(&Str___test_duration___);
    il2cpp_init_metadata(&Str_s);
    cRam0000000184be6f8e = '\x01';
  }
  if (*(int *)&(MoreMountains_Tools_MMSpeedTest_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMSpeedTest_TypeInfo);
  }
  pSVar1 = MoreMountains_Tools_MMSpeedTest_TypeInfo->static_fields->_speedTests;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__MMSpeedTestItem__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__KeyValuePair<object__object>>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)testID,
                       _Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_ContainsKey__
                      );
    if (!bVar3) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMSpeedTest_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMSpeedTest_TypeInfo);
    }
    pSVar1 = MoreMountains_Tools_MMSpeedTest_TypeInfo->static_fields->_speedTests;
    if ((pSVar1 != (System_Collections_Generic_Dictionary_string__MMSpeedTestItem__o *)0x0) &&
       (System_Collections_Generic_Dictionary<object__KeyValuePair<object__object>>__get_Item
                  ((NavMeshPlus_Components_NavMeshModifierTilemap_TileModifier_o *)auStack_18,
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                   (Il2CppObject *)testID,
                   _Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_get_Item__
                  ),
       (System_Diagnostics_Stopwatch_o *)auStack_18._8_8_ != (System_Diagnostics_Stopwatch_o *)0x0))
    {
      System_Diagnostics_Stopwatch__Stop
                ((System_Diagnostics_Stopwatch_o *)auStack_18._8_8_);
      pSVar1 = MoreMountains_Tools_MMSpeedTest_TypeInfo->static_fields->_speedTests;
      if ((pSVar1 != (System_Collections_Generic_Dictionary_string__MMSpeedTestItem__o *)0x0) &&
         (System_Collections_Generic_Dictionary<object__KeyValuePair<object__object>>__get_Item
                    ((NavMeshPlus_Components_NavMeshModifierTilemap_TileModifier_o *)auStack_18,
                     (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                     (Il2CppObject *)testID,
                     _Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_get_Item__
                    ),
         (System_Diagnostics_Stopwatch_o *)auStack_18._8_8_ != (System_Diagnostics_Stopwatch_o *)0x0
         )) {
        System_Diagnostics_Stopwatch__get_ElapsedMilliseconds
                  ((System_Diagnostics_Stopwatch_o *)auStack_18._8_8_);
        pSVar1 = MoreMountains_Tools_MMSpeedTest_TypeInfo->static_fields->_speedTests;
        if (pSVar1 != (System_Collections_Generic_Dictionary_string__MMSpeedTestItem__o *)0x0) {
          System_Collections_Generic_Dictionary<object__KeyValuePair<object__object>>__Remove
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                     (Il2CppObject *)testID,
                     _Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_Remove__
                    );
          values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
          if (values != (System_String_array *)0x0) {
            if ((int)values->max_length != 0) {
              values->m_Items[0] = _Str_<color_red>MMSpeedTest<_color>__Test_;
              func_0x00018044ee10(values->m_Items);
              if (1 < (uint)values->max_length) {
                values->m_Items[1] = testID;
                func_0x00018044ee10(values->m_Items + 1,testID);
                if (2 < (uint)values->max_length) {
                  values->m_Items[2] = _Str___test_duration___;
                  __this = (float)func_0x00018044ee10(values->m_Items + 2);
                  pSVar4 = System_Single__ToString(__this);
                  if (3 < (uint)values->max_length) {
                    values->m_Items[3] = pSVar4;
                    func_0x00018044ee10(values->m_Items + 3,pSVar4);
                    if (4 < (uint)values->max_length) {
                      values->m_Items[4] = _Str_s;
                      func_0x00018044ee10(values->m_Items + 4);
                      pSVar4 = System_String__Concat(values);
                      UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
                      return;
                    }
                  }
                }
              }
            }
            /*IndexOutOfRange*/ THROW();
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2056c30


void MoreMountains_Tools_MMSpeedTest___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSpeedTest_StaticFields *pMVar3;
  System_Collections_Generic_Dictionary_string__MMSpeedTestItem__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_Dictionary_string__MMSpeedTestItem__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<string__MMSpeedTestItem>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             _Method_System_Collections_Generic_Dictionary<string__MMSpeedTestItem>__ctor__);
  MoreMountains_Tools_MMSpeedTest_TypeInfo->static_fields->_speedTests = __this;
  pMVar3 = MoreMountains_Tools_MMSpeedTest_TypeInfo->static_fields;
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


