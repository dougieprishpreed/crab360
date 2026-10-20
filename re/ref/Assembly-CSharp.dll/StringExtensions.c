// RVA 0x5cc6d0


System_String_o * StringExtensions__ToStringFast(int32_t number,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *pSVar1;
  code *pcVar2;
  int32_t key;
  bool bVar3;
  System_String_o *pSVar4;
  int32_t aiStackX_8 [2];
  System_String_o *pSStackX_18;
  
  aiStackX_8[0] = number;
  pSStackX_18 = (System_String_o *)0x0;
  if (*(int *)&(StringExtensions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(StringExtensions_TypeInfo);
  }
  pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
           StringExtensions_TypeInfo->static_fields->_cachedFastNumbers;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
LAB_1805cc7e2:
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar2)();
    return pSVar4;
  }
  bVar3 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                    (pSVar1,aiStackX_8[0],(Il2CppObject **)&pSStackX_18,
                     _Method_System_Collections_Generic_Dictionary<int__string>_TryGetValue__);
  if (!bVar3) {
    if (*(int *)&(StringExtensions_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(StringExtensions_TypeInfo);
    }
    key = aiStackX_8[0];
    pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
             StringExtensions_TypeInfo->static_fields->_cachedFastNumbers;
    pSVar4 = System_Int32__ToString((int32_t)aiStackX_8);
    if (pSVar1 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) goto LAB_1805cc7e2;
    System_Collections_Generic_Dictionary<int__object>__set_Item
              (pSVar1,key,(Il2CppObject *)pSVar4,
               _Method_System_Collections_Generic_Dictionary<int__string>_set_Item__);
    pSStackX_18 = pSVar4;
  }
  return pSStackX_18;
}


// RVA 0x5cc5b0


System_String_o * StringExtensions__ToStringFast(uint32_t number,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__string__o *pSVar1;
  code *pcVar2;
  uint32_t key;
  bool bVar3;
  System_String_o *pSVar4;
  uint32_t auStackX_8 [2];
  System_String_o *pSStackX_18;
  
  auStackX_8[0] = number;
  pSStackX_18 = (System_String_o *)0x0;
  if (*(int *)&(StringExtensions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(StringExtensions_TypeInfo);
  }
  pSVar1 = StringExtensions_TypeInfo->static_fields->_cachedFastUints;
  if (pSVar1 == (System_Collections_Generic_Dictionary_uint__string__o *)0x0) {
LAB_1805cc6c4:
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar2)();
    return pSVar4;
  }
  bVar3 = System_Collections_Generic_Dictionary<uint__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,auStackX_8[0],
                     (Il2CppObject **)&pSStackX_18,
                     _Method_System_Collections_Generic_Dictionary<uint__string>_TryGetValue__);
  if (!bVar3) {
    if (*(int *)&(StringExtensions_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(StringExtensions_TypeInfo);
    }
    key = auStackX_8[0];
    pSVar1 = StringExtensions_TypeInfo->static_fields->_cachedFastUints;
    pSVar4 = System_UInt32__ToString((uint32_t)auStackX_8);
    if (pSVar1 == (System_Collections_Generic_Dictionary_uint__string__o *)0x0) goto LAB_1805cc6c4;
    System_Collections_Generic_Dictionary<uint__object>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,key,
               (Il2CppObject *)pSVar4,
               _Method_System_Collections_Generic_Dictionary<uint__string>_set_Item__);
    pSStackX_18 = pSVar4;
  }
  return pSStackX_18;
}


// RVA 0x5cc7f0


void StringExtensions___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  StringExtensions_StaticFields *pSVar3;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
            *)func_0x00018044fd60(System_Collections_Generic_Dictionary<int__string>_TypeInfo);
  System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this,_Method_System_Collections_Generic_Dictionary<int__string>__ctor__);
  StringExtensions_TypeInfo->static_fields->_cachedFastNumbers =
       (System_Collections_Generic_Dictionary_int__string__o *)__this;
  pSVar3 = StringExtensions_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


