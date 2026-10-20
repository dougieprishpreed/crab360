// RVA 0x7c0e80


void Unlockables_Challenges_EChallengeExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unlockables_Challenges_EChallengeExt_StaticFields *pUVar3;
  Il2CppType *handle;
  System_Type_o *enumType;
  System_Array_o *pSVar4;
  Unlockables_Challenges_EChallenge_array *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  handle = Unlockables_Challenges_EChallenge_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar4 = System_Enum__GetValues(enumType);
  pUVar5 = (Unlockables_Challenges_EChallenge_array *)
           func_0x00018044ee30(pSVar4,Unlockables_Challenges_EChallenge___TypeInfo);
  Unlockables_Challenges_EChallengeExt_TypeInfo->static_fields->AllChallenges = pUVar5;
  func_0x00018044ee30(pSVar4,Unlockables_Challenges_EChallenge___TypeInfo);
  pUVar3 = Unlockables_Challenges_EChallengeExt_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)pUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


