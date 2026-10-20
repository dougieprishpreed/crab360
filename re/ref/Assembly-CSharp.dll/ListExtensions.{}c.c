// RVA 0x5da4c0


void ListExtensions_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ListExtensions___c_StaticFields *pLVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(ListExtensions_<>c_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  ListExtensions_<>c_TypeInfo->static_fields->__9 = (ListExtensions___c_o *)__this;
  pLVar3 = ListExtensions_<>c_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pLVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pLVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5da190


System_Random_o *
ListExtensions_<>c__<_cctor>b__3_0(ListExtensions___c_o *__this,MethodInfo *method)

{
  int64_t iVar1;
  System_Random_o *__this_00;
  System_DateTime_Fields SStackX_18;
  
  SStackX_18._dateData = 0;
  SStackX_18._dateData = (uint64_t)System_DateTime__get_Now();
  iVar1 = System_DateTime__get_Ticks((System_DateTime_o)&SStackX_18);
  __this_00 = (System_Random_o *)func_0x00018044fd60(System_Random_TypeInfo);
  System_Random___ctor(__this_00,(int32_t)iVar1);
  return __this_00;
}


