// RVA 0x701470


bool World_Characters_Enemies_EEnemyArchetypeExt__IsBoss(int32_t archetype,MethodInfo *method)

{
  if (archetype < 1000) {
    return false;
  }
  return archetype < 2000;
}


// RVA 0x701460


bool World_Characters_Enemies_EEnemyArchetypeExt__IsBabyBoss(int32_t archetype,MethodInfo *method)

{
  return 4999 < archetype;
}


// RVA 0x7014b0


bool World_Characters_Enemies_EEnemyArchetypeExt__IsSpecialEnemy
               (int32_t archetype,MethodInfo *method)

{
  if (archetype < 1000) {
    return false;
  }
  return archetype < 5000;
}


// RVA 0x7014d0


bool World_Characters_Enemies_EEnemyArchetypeExt__IsSpider(int32_t archetype,MethodInfo *method)

{
  if ((2 < archetype - 2000U) && (2 < archetype - 0x410U)) {
    return archetype == 0x139c;
  }
  return true;
}


// RVA 0x701490


bool World_Characters_Enemies_EEnemyArchetypeExt__IsCrawlee(int32_t archetype,MethodInfo *method)

{
  if (archetype < 2000) {
    return false;
  }
  return archetype < 0x7d3;
}


// RVA 0x701440


bool World_Characters_Enemies_EEnemyArchetypeExt__IsAllowedToSpawnDuringInitialTutorial
               (int32_t archetype,MethodInfo *method)

{
  if (1 < archetype - 1U) {
    return archetype - 0x14U < 2;
  }
  return true;
}


// RVA 0x701500


void World_Characters_Enemies_EEnemyArchetypeExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Characters_Enemies_EEnemyArchetypeExt_StaticFields *pWVar3;
  Il2CppType *handle;
  System_Type_o *enumType;
  System_Array_o *pSVar4;
  World_Characters_Enemies_EEnemyArchetype_array *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  handle = World_Characters_Enemies_EEnemyArchetype_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar4 = System_Enum__GetValues(enumType);
  pWVar5 = (World_Characters_Enemies_EEnemyArchetype_array *)
           func_0x00018044ee30(pSVar4,World_Characters_Enemies_EEnemyArchetype___TypeInfo);
  World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->static_fields->AllEnemyArchetypes = pWVar5;
  func_0x00018044ee30(pSVar4,World_Characters_Enemies_EEnemyArchetype___TypeInfo);
  pWVar3 = World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->static_fields;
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


