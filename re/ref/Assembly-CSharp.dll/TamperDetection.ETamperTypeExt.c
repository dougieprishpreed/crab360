// RVA 0x7c0f50


void TamperDetection_ETamperTypeExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  TamperDetection_ETamperTypeExt_StaticFields *pTVar3;
  code *pcVar4;
  Il2CppType *handle;
  Il2CppClass *pIVar5;
  System_Type_o *enumType;
  System_Array_o *pSVar6;
  TamperDetection_ETamperType_array *pTVar7;
  longlong lVar8;
  ulonglong uVar9;
  bool bVar10;
  
  handle = TamperDetection_ETamperType_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar6 = System_Enum__GetValues(enumType);
  pIVar5 = TamperDetection_ETamperType___TypeInfo;
  if (pSVar6 == (System_Array_o *)0x0) {
    TamperDetection_ETamperTypeExt_TypeInfo->static_fields->AllTamperTypes =
         (TamperDetection_ETamperType_array *)0x0;
  }
  else {
    pTVar7 = (TamperDetection_ETamperType_array *)
             func_0x00018044ee30(pSVar6,TamperDetection_ETamperType___TypeInfo);
    if (pTVar7 == (TamperDetection_ETamperType_array *)0x0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    TamperDetection_ETamperTypeExt_TypeInfo->static_fields->AllTamperTypes = pTVar7;
    pIVar5 = TamperDetection_ETamperType___TypeInfo;
    lVar8 = func_0x00018044ee30(pSVar6,TamperDetection_ETamperType___TypeInfo);
    if (lVar8 == 0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  pTVar3 = TamperDetection_ETamperTypeExt_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)pTVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar2 == *puVar1;
      if (bVar10) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pTVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


