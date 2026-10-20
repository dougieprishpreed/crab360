// RVA 0x7f9620


void Cosmetics_ECosmeticExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Cosmetics_ECosmeticExt_StaticFields *pCVar3;
  code *pcVar4;
  Il2CppType *handle;
  Il2CppClass *pIVar5;
  System_Type_o *enumType;
  System_Array_o *pSVar6;
  Cosmetics_ECosmetic_array *pCVar7;
  longlong lVar8;
  ulonglong uVar9;
  bool bVar10;
  
  handle = Cosmetics_ECosmetic_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar6 = System_Enum__GetValues(enumType);
  pIVar5 = Cosmetics_ECosmetic___TypeInfo;
  if (pSVar6 == (System_Array_o *)0x0) {
    Cosmetics_ECosmeticExt_TypeInfo->static_fields->AllCosmetics = (Cosmetics_ECosmetic_array *)0x0;
  }
  else {
    pCVar7 = (Cosmetics_ECosmetic_array *)func_0x00018044ee30(pSVar6,Cosmetics_ECosmetic___TypeInfo)
    ;
    if (pCVar7 == (Cosmetics_ECosmetic_array *)0x0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    Cosmetics_ECosmeticExt_TypeInfo->static_fields->AllCosmetics = pCVar7;
    pIVar5 = Cosmetics_ECosmetic___TypeInfo;
    lVar8 = func_0x00018044ee30(pSVar6,Cosmetics_ECosmetic___TypeInfo);
    if (lVar8 == 0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  pCVar3 = Cosmetics_ECosmeticExt_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)pCVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar2 == *puVar1;
      if (bVar10) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pCVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


