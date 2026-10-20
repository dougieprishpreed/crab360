// RVA 0x5c5000


void ListExtensions___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Il2CppObject *pIVar3;
  ListExtensions_StaticFields *pLVar4;
  Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *__this;
  System_Lazy_Random__o *__this_00;
  ulonglong uVar5;
  bool bVar6;
  
  if (*(int *)&(ListExtensions_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(ListExtensions_<>c_TypeInfo);
  }
  pIVar3 = (Il2CppObject *)ListExtensions_<>c_TypeInfo->static_fields->__9;
  __this = (Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *)
           func_0x00018044fd60(System_Func<Random>_TypeInfo);
  System_Func<Nullable<bool>>___ctor
            (__this,pIVar3,_Method_ListExtensions_<>c_<_cctor>b__3_0__);
  __this_00 = (System_Lazy_Random__o *)func_0x00018044fd60(System_Lazy<Random>_TypeInfo);
  System_Lazy<object>___ctor
            ((System_Lazy_T__o *)__this_00,(System_Func_T__o *)__this,
             _Method_System_Lazy<Random>__ctor__);
  ListExtensions_TypeInfo->static_fields->RANDOM = __this_00;
  pLVar4 = ListExtensions_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pLVar4 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pLVar4 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


