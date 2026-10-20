// RVA 0x61f2a0


void World_Events_SpawnSpecificBoss_Event__Initialize
               (World_Events_SpawnSpecificBoss_Event_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_Characters_Enemies_BossSpawnInfo_array *pWVar3;
  code *pcVar4;
  int32_t tileZ;
  longlong lVar5;
  System_Collections_Generic_List_BossSpawnInfo__o *__this_00;
  World_Characters_Enemies_BossSpawnInfo_Fields WStackX_8;
  
  WStackX_8.BossArchetype = 0;
  WStackX_8.ShinyState = 0;
  this->super._triggerState = 0;
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar5 + 0xb8) !=
      (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    tileZ = World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                      ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar5 + 0xb8));
    DebugHelpers_ForcedEvolutionPickerData___ctor
              ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_8,this->_boss,tileZ);
    __this_00 = (System_Collections_Generic_List_BossSpawnInfo__o *)
                func_0x00018044fd60(System_Collections_Generic_List<BossSpawnInfo>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
               _Method_System_Collections_Generic_List<BossSpawnInfo>__ctor__);
    lVar5 = _Method_System_Collections_Generic_List<BossSpawnInfo>_Add__;
    if (__this_00 != (System_Collections_Generic_List_BossSpawnInfo__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pWVar3 = (__this_00->fields)._items;
      if (pWVar3 != (World_Characters_Enemies_BossSpawnInfo_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pWVar3->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          if ((uint)pWVar3->max_length <= uVar2) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pWVar3->m_Items[(int)uVar2].fields = WStackX_8;
        }
        else {
          System_Collections_Generic_List<DataPoint<int>>__AddWithResize
                    ((System_Collections_Generic_List_TextSection_Relocation__o *)__this_00,
                     (IKVM_Reflection_Writer_TextSection_Relocation_o)WStackX_8,
                     *(MethodInfo_DD5EB0 **)
                      (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
        }
        this->_bossesToSpawn = __this_00;
        func_0x00018044ee10(&this->_bossesToSpawn,__this_00);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


