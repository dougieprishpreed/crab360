// RVA 0x7d8920


System_String_o * General_ERarityExt__ToStringFast(int32_t rarity,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this;
  System_String_o *pSVar3;
  
  if (rarity == 0) {
    return _Str_Common;
  }
  if (rarity == 1) {
    return _Str_Rare;
  }
  if (rarity != 2) {
    if (rarity == 3) {
      return _Str_Legendary;
    }
    if (rarity == 4) {
      return _Str_Boss;
    }
    uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
    System_NotImplementedException___ctor(__this);
    uVar2 = func_0x00018044faf0(&Method_General_ERarityExt_ToStringFast__);
    FUN_18044fd80(__this,uVar2);
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar1)();
    return pSVar3;
  }
  return _Str_Epic;
}


// RVA 0x7d8a10


void General_ERarityExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  General_ERarityExt_StaticFields *pGVar3;
  code *pcVar4;
  Il2CppType *handle;
  Il2CppClass *pIVar5;
  System_Type_o *enumType;
  System_Array_o *pSVar6;
  General_ERarity_array *pGVar7;
  longlong lVar8;
  ulonglong uVar9;
  bool bVar10;
  
  handle = General_ERarity_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar6 = System_Enum__GetValues(enumType);
  pIVar5 = General_ERarity___TypeInfo;
  if (pSVar6 == (System_Array_o *)0x0) {
    General_ERarityExt_TypeInfo->static_fields->AllRarities = (General_ERarity_array *)0x0;
  }
  else {
    pGVar7 = (General_ERarity_array *)func_0x00018044ee30(pSVar6,General_ERarity___TypeInfo);
    if (pGVar7 == (General_ERarity_array *)0x0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    General_ERarityExt_TypeInfo->static_fields->AllRarities = pGVar7;
    pIVar5 = General_ERarity___TypeInfo;
    lVar8 = func_0x00018044ee30(pSVar6,General_ERarity___TypeInfo);
    if (lVar8 == 0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  pGVar3 = General_ERarityExt_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)pGVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar2 == *puVar1;
      if (bVar10) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pGVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


