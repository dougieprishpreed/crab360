// RVA 0x7015d0


bool World_Characters_Enemies_EEnemyRankExtensions__TryGetLowerRank
               (int32_t rank,int32_t *lowerRank,MethodInfo *method)

{
  if (rank != 2) {
    *lowerRank = rank;
    return false;
  }
  *lowerRank = 0;
  return true;
}


// RVA 0x7015f0


void World_Characters_Enemies_EEnemyRankExtensions___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Characters_Enemies_EEnemyRankExtensions_StaticFields *pWVar3;
  Il2CppType *handle;
  System_Type_o *enumType;
  System_Array_o *pSVar4;
  World_Characters_Enemies_EEnemyRank_array *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  handle = World_Characters_Enemies_EEnemyRank_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar4 = System_Enum__GetValues(enumType);
  pWVar5 = (World_Characters_Enemies_EEnemyRank_array *)
           func_0x00018044ee30(pSVar4,World_Characters_Enemies_EEnemyRank___TypeInfo);
  World_Characters_Enemies_EEnemyRankExtensions_TypeInfo->static_fields->AllRanks = pWVar5;
  func_0x00018044ee30(pSVar4,World_Characters_Enemies_EEnemyRank___TypeInfo);
  pWVar3 = World_Characters_Enemies_EEnemyRankExtensions_TypeInfo->static_fields;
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


