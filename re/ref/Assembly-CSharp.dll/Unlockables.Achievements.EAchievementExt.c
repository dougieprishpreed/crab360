// RVA 0x7c0db0


void Unlockables_Achievements_EAchievementExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unlockables_Achievements_EAchievementExt_StaticFields *pUVar3;
  Il2CppType *handle;
  System_Type_o *enumType;
  System_Array_o *pSVar4;
  Unlockables_Achievements_EAchievement_array *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  handle = Unlockables_Achievements_EAchievement_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar4 = System_Enum__GetValues(enumType);
  pUVar5 = (Unlockables_Achievements_EAchievement_array *)
           func_0x00018044ee30(pSVar4,Unlockables_Achievements_EAchievement___TypeInfo);
  Unlockables_Achievements_EAchievementExt_TypeInfo->static_fields->AllAchievements = pUVar5;
  func_0x00018044ee30(pSVar4,Unlockables_Achievements_EAchievement___TypeInfo);
  pUVar3 = Unlockables_Achievements_EAchievementExt_TypeInfo->static_fields;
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


