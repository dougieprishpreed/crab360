// RVA 0x5f6e20


void World_Mushrooms_Effects_EMushroomEffectExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Mushrooms_Effects_EMushroomEffectExt_StaticFields *pWVar3;
  code *pcVar4;
  Il2CppType *handle;
  Il2CppClass *pIVar5;
  System_Type_o *enumType;
  System_Array_o *pSVar6;
  World_Mushrooms_Effects_EMushroomEffect_array *pWVar7;
  longlong lVar8;
  ulonglong uVar9;
  bool bVar10;
  
  handle = World_Mushrooms_Effects_EMushroomEffect_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar6 = System_Enum__GetValues(enumType);
  pIVar5 = World_Mushrooms_Effects_EMushroomEffect___TypeInfo;
  if (pSVar6 == (System_Array_o *)0x0) {
    World_Mushrooms_Effects_EMushroomEffectExt_TypeInfo->static_fields->AllMushroomEffects =
         (World_Mushrooms_Effects_EMushroomEffect_array *)0x0;
  }
  else {
    pWVar7 = (World_Mushrooms_Effects_EMushroomEffect_array *)
             func_0x00018044ee30(pSVar6,World_Mushrooms_Effects_EMushroomEffect___TypeInfo);
    if (pWVar7 == (World_Mushrooms_Effects_EMushroomEffect_array *)0x0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    World_Mushrooms_Effects_EMushroomEffectExt_TypeInfo->static_fields->AllMushroomEffects = pWVar7;
    pIVar5 = World_Mushrooms_Effects_EMushroomEffect___TypeInfo;
    lVar8 = func_0x00018044ee30(pSVar6,World_Mushrooms_Effects_EMushroomEffect___TypeInfo);
    if (lVar8 == 0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  pWVar3 = World_Mushrooms_Effects_EMushroomEffectExt_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar2 == *puVar1;
      if (bVar10) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


