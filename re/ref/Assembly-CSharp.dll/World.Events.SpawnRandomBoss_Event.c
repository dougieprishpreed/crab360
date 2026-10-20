// RVA 0x61ec40


void World_Events_SpawnRandomBoss_Event__Initialize
               (World_Events_SpawnRandomBoss_Event_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  uint uVar3;
  System_Collections_Generic_List_EBoss__o *pSVar4;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  World_Characters_Enemies_BossSpawnInfo_array *pWVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  int32_t iVar9;
  int32_t iVar10;
  longlong lVar11;
  System_Collections_Generic_List_BossSpawnInfo__o *pSVar12;
  World_WorldStats_o *pWVar13;
  Il2CppObject *pIVar14;
  Il2CppObject *arg1;
  System_String_o *message;
  int iVar15;
  byte bVar16;
  double dVar17;
  World_Characters_Enemies_BossSpawnInfo_Fields WStackX_8;
  int32_t aiStackX_18 [4];
  
  pSVar4 = this->_bossesToPickFrom;
  iVar15 = 0;
  this->super._triggerState = 0;
  if (pSVar4 != (System_Collections_Generic_List_EBoss__o *)0x0) {
    if ((pSVar4->fields)._size == 0) {
      lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = FUN_18044d630(lVar11);
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
      if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = FUN_18044d630(lVar11);
      }
      lVar11 = **(longlong **)(lVar11 + 0xb8);
      if (lVar11 != 0) {
        iVar15 = *(int *)(lVar11 + 0x7c);
        fVar2 = *(float *)(lVar11 + 0x50);
        dVar17 = (double)func_0x0001804e3410((double)(((float)(iVar15 * 0x3c0) + fVar2) / 60.0));
        WStackX_8.BossArchetype = (int)dVar17;
        pIVar14 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38);
        lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar11 + 0xb8) !=
            (World_TimeManagement_TimeManager_o *)0x0) {
          aiStackX_18[0] =
               World_TimeManagement_TimeManager__get_ProgressTime_CurrentSecondOfCurrentMinute
                         ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar11 + 0xb8));
          arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
          message = System_String__Format
                              (_Str__Event__Unable_to_spawn_random_boss_at__0_mins__1_s_due_to_n,
                               pIVar14,arg1);
          UnityEngine_Debug__LogError((Il2CppObject *)message);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    __this_00 = (World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar11 + 0xb8);
    pSVar12 = (System_Collections_Generic_List_BossSpawnInfo__o *)
              func_0x00018044fd60(System_Collections_Generic_List<BossSpawnInfo>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar12,
               _Method_System_Collections_Generic_List<BossSpawnInfo>__ctor__);
    this->_bossesToSpawn = pSVar12;
    func_0x00018044ee10(&this->_bossesToSpawn,pSVar12);
    bVar7 = this->_supportsSpawningMultipleBosses;
    pWVar13 = World_WorldStats__get_Instance();
    if (pWVar13 != (World_WorldStats_o *)0x0) {
      bVar16 = bVar7 & (pWVar13->fields)._SpawnMultipleBossesOnLastRegularBossFight_k__BackingField;
      if (((bVar16 == 0) &&
          ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial != false
          )) && ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty == 1)) {
        if ((__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) ||
           ((__this_00->fields)._bannedBossGroups ==
            (System_Collections_Generic_HashSet_EBossGroup__o *)0x0)) goto code_r0x00018061f1e6;
        iVar8 = FUN_180003600(0);
        if (iVar8 == 0) {
          iVar9 = World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                            (__this_00);
          pSVar12 = this->_bossesToSpawn;
          WStackX_8.BossArchetype = 0;
          WStackX_8.ShinyState = 0;
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_8,1000,iVar9);
          if (pSVar12 != (System_Collections_Generic_List_BossSpawnInfo__o *)0x0) {
            FUN_180004ed0(pSVar12,WStackX_8);
            World_Characters_Enemies_EnemyDirector__BanBossByItsGroup
                      (__this_00,1000);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
      pSVar4 = this->_bossesToPickFrom;
      if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) {
code_r0x00018061f204:
        /*NullRef*/ THROW();
        return;
      }
      do {
        iVar9 = World_Characters_Enemies_EnemyDirector__DetermineWhichBossWillSpawn
                          (__this_00,(System_Collections_Generic_IReadOnlyList_EBoss__o *)pSVar4);
        iVar10 = World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                           (__this_00);
        pSVar12 = this->_bossesToSpawn;
        WStackX_8.BossArchetype = 0;
        WStackX_8.ShinyState = 0;
        DebugHelpers_ForcedEvolutionPickerData___ctor
                  ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_8,iVar9,iVar10);
        lVar11 = _Method_System_Collections_Generic_List<BossSpawnInfo>_Add__;
        if (pSVar12 == (System_Collections_Generic_List_BossSpawnInfo__o *)0x0)
        goto code_r0x00018061f204;
        piVar1 = &(pSVar12->fields)._version;
        *piVar1 = *piVar1 + 1;
        pWVar5 = (pSVar12->fields)._items;
        if (pWVar5 == (World_Characters_Enemies_BossSpawnInfo_array *)0x0)
        goto code_r0x00018061f204;
        uVar3 = (pSVar12->fields)._size;
        if (uVar3 < (uint)pWVar5->max_length) {
          (pSVar12->fields)._size = uVar3 + 1;
          if ((uint)pWVar5->max_length <= uVar3) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pWVar5->m_Items[(int)uVar3].fields = WStackX_8;
        }
        else {
          System_Collections_Generic_List<DataPoint<int>>__AddWithResize
                    ((System_Collections_Generic_List_TextSection_Relocation__o *)pSVar12,
                     (IKVM_Reflection_Writer_TextSection_Relocation_o)WStackX_8,
                     *(MethodInfo_DD5EB0 **)
                      (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70));
        }
        World_Characters_Enemies_EnemyDirector__BanBossByItsGroup(__this_00,iVar9)
        ;
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)((bVar16 != 0) + 1));
      if (((this->_supportsSpawningMultipleBosses == false) || (bVar16 == 0)) &&
         (bVar7 = System_Linq_Enumerable__Contains<object>
                            ((System_Collections_Generic_IEnumerable_TSource__o *)
                             (__this_00->fields)._bossMomentsToSpawnOffspringIn,
                             (Il2CppObject *)__this,
                             _Method_System_Linq_Enumerable_Contains<SpawnRandomBoss_Event>__),
         bVar7)) {
        pSVar12 = this->_bossesToSpawn;
        if (pSVar12 == (System_Collections_Generic_List_BossSpawnInfo__o *)0x0)
        goto code_r0x00018061f1e6;
        pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar12,0,
                             _Method_System_Collections_Generic_List<BossSpawnInfo>_get_Item__);
        iVar9 = World_Characters_Bosses_EBossExt__GetAssociatedBabyBoss
                          ((int32_t)pIVar14);
        if (iVar9 != 0) {
          iVar10 = World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                             (__this_00);
          pSVar12 = this->_bossesToSpawn;
          WStackX_8.BossArchetype = 0;
          WStackX_8.ShinyState = 0;
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_8,iVar9,iVar10);
          lVar11 = _Method_System_Collections_Generic_List<BossSpawnInfo>_Add__;
          if (pSVar12 != (System_Collections_Generic_List_BossSpawnInfo__o *)0x0) {
            piVar1 = &(pSVar12->fields)._version;
            *piVar1 = *piVar1 + 1;
            pWVar5 = (pSVar12->fields)._items;
            if (pWVar5 != (World_Characters_Enemies_BossSpawnInfo_array *)0x0) {
              uVar3 = (pSVar12->fields)._size;
              if ((uint)pWVar5->max_length <= uVar3) {
                System_Collections_Generic_List<DataPoint<int>>__AddWithResize
                          ((System_Collections_Generic_List_TextSection_Relocation__o *)pSVar12,
                           (IKVM_Reflection_Writer_TextSection_Relocation_o)WStackX_8,
                           *(MethodInfo_DD5EB0 **)
                            (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70));
                return;
              }
              (pSVar12->fields)._size = uVar3 + 1;
              if (uVar3 < (uint)pWVar5->max_length) {
                pWVar5->m_Items[(int)uVar3].fields = WStackX_8;
                return;
              }
              /*IndexOutOfRange*/ THROW();
              return;
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
      return;
    }
  }
code_r0x00018061f1e6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61f210


void World_Events_SpawnRandomBoss_Event___ctor
               (World_Events_SpawnRandomBoss_Event_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EBoss__o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_EBoss__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EBoss>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EBoss>__ctor__);
  this->_bossesToPickFrom = __this_00;
  func_0x00018044ee10(&this->_bossesToPickFrom,__this_00);
  this->super._timeoutDuration = 60.0;
  this->super._timeoutDurationForConferenceMode = 120.0;
  return;
}


