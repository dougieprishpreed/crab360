// RVA 0x82a0c0


int32_t World_UI_ProgressScreen_EScreenStateExt__get_FinalScreenState(MethodInfo *method)

{
  int iVar1;
  World_UI_ProgressScreen_EScreenState_array *pWVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if (*(int *)&(World_UI_ProgressScreen_EScreenStateExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_ProgressScreen_EScreenStateExt_TypeInfo);
  }
  pWVar2 = World_UI_ProgressScreen_EScreenStateExt_TypeInfo->static_fields->AllScreenStates;
  if (pWVar2 != (World_UI_ProgressScreen_EScreenState_array *)0x0) {
    iVar1 = (int)pWVar2->max_length;
    if (iVar1 - 1U < (uint)pWVar2->max_length) {
      return pWVar2->m_Items[(longlong)iVar1 + -1];
    }
    /*IndexOutOfRange*/ THROW();
    return iVar4;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x829fd0


bool World_UI_ProgressScreen_EScreenStateExt__IsBigFeatureScreenState
               (int32_t state,MethodInfo *method)

{
  if (4 < state - 1U) {
    return state == 7;
  }
  return true;
}


// RVA 0x829ff0


void World_UI_ProgressScreen_EScreenStateExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_ProgressScreen_EScreenStateExt_StaticFields *pWVar3;
  Il2CppType *handle;
  System_Type_o *enumType;
  System_Array_o *pSVar4;
  World_UI_ProgressScreen_EScreenState_array *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  handle = World_UI_ProgressScreen_EScreenState_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar4 = System_Enum__GetValues(enumType);
  pWVar5 = (World_UI_ProgressScreen_EScreenState_array *)
           func_0x00018044ee30(pSVar4,World_UI_ProgressScreen_EScreenState___TypeInfo);
  World_UI_ProgressScreen_EScreenStateExt_TypeInfo->static_fields->AllScreenStates = pWVar5;
  func_0x00018044ee30(pSVar4,World_UI_ProgressScreen_EScreenState___TypeInfo);
  pWVar3 = World_UI_ProgressScreen_EScreenStateExt_TypeInfo->static_fields;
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


