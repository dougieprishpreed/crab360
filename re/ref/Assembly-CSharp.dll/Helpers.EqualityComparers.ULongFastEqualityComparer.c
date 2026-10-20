// RVA 0x7edcf0


bool Helpers_EqualityComparers_ULongFastEqualityComparer__Equals
               (Sirenix_Utilities_ReferenceEqualityComparer_T__o *__this,Il2CppObject *x,
               Il2CppObject *y,MethodInfo_7EDCF0 *method)

{
  return x == y;
}


// RVA 0x7edd00


int32_t Helpers_EqualityComparers_ULongFastEqualityComparer__GetHashCode
                  (Helpers_EqualityComparers_ULongFastEqualityComparer_o *__this,uint64_t x,
                  MethodInfo *method)

{
  ulonglong uVar1;
  longlong lVar2;
  
  uVar1 = (x >> 0x21 ^ x) * -0xae502812aa7333;
  lVar2 = (uVar1 >> 0x21 ^ uVar1) * -0x3b314601e57a13ad;
  return (uint)((ulonglong)lVar2 >> 0x21) ^ (uint)lVar2;
}


// RVA 0x7edd40


void Helpers_EqualityComparers_ULongFastEqualityComparer___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Helpers_EqualityComparers_ULongFastEqualityComparer_StaticFields *pHVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo->static_fields->Instance =
       (Helpers_EqualityComparers_ULongFastEqualityComparer_o *)__this;
  pHVar3 = Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pHVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pHVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


