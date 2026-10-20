// RVA 0x6766b0


bool World_Evolutions_Affinities_EAffinityExt__IsPrimaryAffinity
               (int32_t affinity,MethodInfo *method)

{
  if (affinity < 1) {
    return false;
  }
  return affinity < 6;
}


// RVA 0x6766c0


void World_Evolutions_Affinities_EAffinityExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Evolutions_Affinities_EAffinityExt_StaticFields *pWVar3;
  Il2CppType *handle;
  MethodInfo_AB55B0 *method_00;
  System_Type_o *enumType;
  System_Array_o *pSVar4;
  System_Collections_Generic_IEnumerable_TSource__o *source;
  System_Collections_Generic_List_TSource__o *pSVar5;
  ulonglong uVar6;
  bool bVar7;
  
  handle = World_Evolutions_Affinities_EAffinity_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar4 = System_Enum__GetValues(enumType);
  method_00 = _Method_System_Linq_Enumerable_ToList<EAffinity>__;
  source = (System_Collections_Generic_IEnumerable_TSource__o *)
           func_0x00018044ee30(pSVar4,World_Evolutions_Affinities_EAffinity___TypeInfo);
  pSVar5 = System_Linq_Enumerable__ToList<Int32Enum>(source,method_00);
  World_Evolutions_Affinities_EAffinityExt_TypeInfo->static_fields->AllAffinities =
       (System_Collections_Generic_IReadOnlyList_EAffinity__o *)pSVar5;
  pWVar3 = World_Evolutions_Affinities_EAffinityExt_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


