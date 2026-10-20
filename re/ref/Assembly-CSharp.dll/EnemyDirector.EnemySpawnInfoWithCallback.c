// RVA 0x729bd0


void World_Characters_Enemies_EnemyDirector_EnemySpawnInfoWithCallback___ctor
               (World_Characters_Enemies_EnemyDirector_EnemySpawnInfoWithCallback_o *__this,
               World_Characters_Enemies_EnemySpawnInfo_o *spawnInfo,
               World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_o *callback,
               MethodInfo *method)

{
  ulonglong *puVar1;
  int32_t iVar2;
  ulonglong uVar3;
  World_MapGeneration_GridCellId_Fields WVar4;
  int32_t iVar5;
  int32_t iVar6;
  World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_o **ppWVar7;
  ulonglong uVar8;
  bool bVar9;
  
  iVar5 = (spawnInfo->fields).Rank;
  iVar6 = (spawnInfo->fields).Archetype;
  WVar4 = (spawnInfo->fields).GridCellId.fields;
  iVar2 = (spawnInfo->fields).ShinyState;
  this->Callback = callback;
  this->SpawnInfo.fields.Rank = iVar5;
  this->SpawnInfo.fields.Archetype = iVar6;
  this->SpawnInfo.fields.GridCellId.fields = WVar4;
  this->SpawnInfo.fields.ShinyState = iVar2;
  ppWVar7 = &this->Callback;
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppWVar7 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar3 == *puVar1;
      if (bVar9) {
        *puVar1 = uVar3 | 1L << ((uint)((ulonglong)ppWVar7 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


