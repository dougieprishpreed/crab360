// RVA 0x7347a0


bool World_Characters_Enemies_EnemyDirector_<CoDoSpawnBosses>d__225__MoveNext
               (World_Characters_Enemies_EnemyDirector__CoDoSpawnBosses_d__225_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  Helpers_Events_Event_BossEntity__o *__this_02;
  System_Action_BossEntity__o *pSVar3;
  System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *pSVar4;
  World_MapGeneration_TerraformTerrain_TerraformPatternsDataContainer_o *__this_03;
  World_MapGeneration_MapGenerator_o *pWVar5;
  System_Collections_Generic_List_BossEntity__o *pSVar6;
  World_Characters_Bosses_BossEntity_array *pWVar7;
  System_Collections_Generic_HashSet_object__o *__this_04;
  code *pcVar8;
  bool bVar9;
  undefined1 uVar10;
  int32_t iVar11;
  int iVar12;
  int iVar13;
  uint32_t uVar14;
  World_WorldStats_o *pWVar15;
  longlong *plVar16;
  longlong lVar17;
  undefined8 uVar18;
  UnityEngine_Object_o *exists;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar19;
  World_MapGeneration_TerraformTerrain_TerraformPatternData_o *terraformPatternData;
  UnityEngine_Coroutine_o *pUVar20;
  UnityEngine_GameObject_o *gameObject;
  World_Characters_Bosses_BossEntity_o *pWVar21;
  World_Statuses_StatusController_o *__this_05;
  World_Characters_Bosses_BossTierData_o *__this_06;
  Il2CppObject *pIVar22;
  AudioManager_o *__this_07;
  System_Type_o *pSVar23;
  System_String_o *pSVar24;
  Il2CppObject *pIVar25;
  System_Exception_o *pSVar26;
  int32_t shinyState;
  float fVar27;
  World_MapGeneration_GridCellId_Fields WStackX_8;
  int32_t iStackX_18;
  int32_t iStackX_1c;
  World_Characters_Enemies_BasicEnemyCharacter_o *pWStackX_20;
  
  uVar2 = this->__1__state;
  pWStackX_20 = (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0;
  if (7 < uVar2) {
    return false;
  }
  __this_00 = this->__4__this;
  switch(uVar2) {
  case 0:
    this->__1__state = -1;
    if (this->isWildBoss == false) {
      if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x000180735323;
      (__this_00->fields)._isBossCountdownTicking = false;
      (__this_00->fields)._triggerRealBossState = 3;
      fVar27 = UnityEngine_Time__get_time();
      (__this_00->fields)._BossSpawnedTime_k__BackingField = fVar27;
      (__this_00->fields)._AutoTimeoutOrDeathResult_k__BackingField =
           this->bossTimeOutOrDeathResult;
      (__this_00->fields)._AutoTimeoutDuration_k__BackingField = this->timeoutDuration;
      fVar27 = UnityEngine_Time__get_time();
      (__this_00->fields)._autoTimeoutTime =
           fVar27 + (__this_00->fields)._AutoTimeoutDuration_k__BackingField;
    }
    WStackX_8.X = 0;
    WStackX_8.Y = 0;
    DebugHelpers_ForcedEvolutionPickerData___ctor
              ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_8,
               this->targetSpawnCell.fields.X,
               this->targetSpawnCell.fields.Y + -3);
    this->_centerOfArena_5__2.fields = WStackX_8;
    if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar10;
    }
    piVar1 = &(__this_00->fields)._fightingAreaGridCellsWidth;
    iStackX_18 = *piVar1;
    iStackX_1c = (__this_00->fields)._fightingAreaGridCellsHeight;
    this->_ringSize_5__3.fields = *(UnityEngine_Vector2Int_Fields *)piVar1;
    this->_mainBoss_5__4 = (World_Characters_Bosses_BossEntity_o *)0x0;
    func_0x00018044ee10(&this->_mainBoss_5__4,0);
    this->_i_5__5 = 0;
    goto code_r0x000180734cee;
  case 1:
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 2;
    break;
  case 2:
    this->__1__state = -1;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_01 = World_WorldEvents_TypeInfo->static_fields->ForceRebuildNavMesh;
    if (__this_01 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_01);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 3;
      return true;
    }
    goto code_r0x000180735323;
  case 3:
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 4;
    break;
  case 4:
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 5;
    break;
  case 5:
    this->__1__state = -1;
    goto code_r0x000180734e54;
  case 6:
    pWVar21 = this->_mainBoss_5__4;
    this->__1__state = -1;
    bVar9 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar21,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar9) {
      this->_mainBoss_5__4 = this->_instanceBossEntity_5__9;
      func_0x00018044ee10();
      if (this->bosses ==
          (System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *)0x0)
      goto code_r0x000180735323;
      iVar13 = FUN_180003600();
      if (1 < iVar13) {
        pWVar15 = World_WorldStats__get_Instance();
        if (((pWVar15 == (World_WorldStats_o *)0x0) ||
            (pWVar21 = this->_instanceBossEntity_5__9,
            pWVar21 == (World_Characters_Bosses_BossEntity_o *)0x0)) ||
           ((pWVar21->fields)._StatCharacter_k__BackingField ==
            (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) goto code_r0x000180735323;
        fVar27 = (pWVar15->fields)._HealthMultiplierOfMainBossOnLastRegularBossFight_k__BackingField
        ;
        goto code_r0x000180734b82;
      }
    }
    else {
      pWVar15 = World_WorldStats__get_Instance();
      if (((pWVar15 == (World_WorldStats_o *)0x0) ||
          (pWVar21 = this->_instanceBossEntity_5__9,
          pWVar21 == (World_Characters_Bosses_BossEntity_o *)0x0)) ||
         ((pWVar21->fields)._StatCharacter_k__BackingField ==
          (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) goto code_r0x000180735323;
      fVar27 = (pWVar15->fields).
               _HealthMultiplierOfExtraBossesOnLastRegularBossFight_k__BackingField;
code_r0x000180734b82:
      plVar16 = (longlong *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
      if (plVar16 == (longlong *)0x0) goto code_r0x000180735323;
      *(float *)(plVar16 + 9) = fVar27 * *(float *)(plVar16 + 9);
      (**(code **)(*plVar16 + 0x368))(plVar16);
      *(float *)((longlong)plVar16 + 0x54) = fVar27 * *(float *)((longlong)plVar16 + 0x54);
    }
    if (this->isWildBoss == false) {
      if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x000180735323;
      World_Characters_Enemies_EnemyDirector__KillAllOutsideOfBossArenaAndScreen
                (__this_00,false,false,false);
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_02 = World_WorldEvents_TypeInfo->static_fields->BossSpawned;
      if (__this_02 != (Helpers_Events_Event_BossEntity__o *)0x0) {
        Helpers_Events_Event<object>__Invoke
                  ((Helpers_Events_Event_T0__o *)__this_02,
                   (Il2CppObject *)this->_instanceBossEntity_5__9,
                   _Method_Helpers_Events_Event<BossEntity>_Invoke__);
      }
    }
    pSVar3 = this->OnSpawned;
    if (pSVar3 != (System_Action_BossEntity__o *)0x0) {
      (*(code *)(pSVar3->fields).super.super.invoke_impl)
                ((pSVar3->fields).super.super.method_code,this->_instanceBossEntity_5__9,
                 (pSVar3->fields).super.super.method);
    }
    iVar11 = this->_boss_5__6;
    iVar11 = World_Characters_Bosses_EBossExt__ToBossGroup(iVar11);
    if (iVar11 == 10) {
      lVar17 = *(longlong *)
                (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
        lVar17 = FUN_18044d630(lVar17);
      }
      lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
      if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
        lVar17 = FUN_18044d630(lVar17);
      }
      plVar16 = (longlong *)**(longlong **)(lVar17 + 0xb8);
      if (plVar16 == (longlong *)0x0) goto code_r0x000180735323;
      (**(code **)(*plVar16 + 0x1f8))(plVar16,0x44c,1,0,*(undefined8 *)(*plVar16 + 0x200));
    }
    this->_instanceBossEntity_5__9 = (World_Characters_Bosses_BossEntity_o *)0x0;
    func_0x00018044ee10(&this->_instanceBossEntity_5__9,0);
    piVar1 = &this->_i_5__5;
    *piVar1 = *piVar1 + 1;
code_r0x000180734cee:
    if (this->bosses != (System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *)0x0)
    {
      iVar13 = this->_i_5__5;
      iVar12 = FUN_180003600(0,
                             System_Collections_Generic_IReadOnlyCollection<BossSpawnInfo>_TypeInfo)
      ;
      if (iVar13 < iVar12) {
        pSVar4 = this->bosses;
        if (pSVar4 != (System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *)0x0) {
          uVar18 = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<BossSpawnInfo>_TypeInfo,
                                 pSVar4,this->_i_5__5);
          iVar11 = (int32_t)uVar18;
          this->_boss_5__6 = iVar11;
          shinyState = (int32_t)((ulonglong)uVar18 >> 0x20);
          this->_shinyState_5__7 = shinyState;
          this->_enemyArchetype_5__8 = iVar11;
          if (__this_00 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
            bVar9 = World_Characters_Enemies_EnemyDirector__TryGetEnemyCharacterPrefab
                              (__this_00,iVar11,2,shinyState,&pWStackX_20);
            if (!bVar9) {
              FUN_1800020b0(__this_00);
              pSVar23 = System_Object__GetType((Il2CppObject *)__this_00);
              WStackX_8.X = this->_enemyArchetype_5__8;
              uVar18 = func_0x00018044faf0(&World_Characters_Enemies_EEnemyArchetype_TypeInfo);
              pIVar22 = (Il2CppObject *)func_0x00018044ede0(uVar18,&WStackX_8);
              iStackX_18 = 2;
              uVar18 = func_0x00018044faf0(&World_Characters_Enemies_EEnemyRank_TypeInfo);
              pIVar25 = (Il2CppObject *)func_0x00018044ede0(uVar18,&iStackX_18);
              pSVar24 = (System_String_o *)
                        func_0x00018044faf0(&
                                            Str___0___Unable_to_create_boss_due_to_missing_prefab_for___1___
                                           );
              pSVar24 = System_String__Format
                                  (pSVar24,(Il2CppObject *)pSVar23,pIVar22,pIVar25,(MethodInfo *)0x0
                                  );
              uVar18 = func_0x00018044faf0(&System_Exception_TypeInfo);
              pSVar26 = (System_Exception_o *)func_0x00018044fd60(uVar18);
              System_Exception___ctor(pSVar26,pSVar24);
              uVar18 = func_0x00018044faf0(&
                                           Method_World_Characters_Enemies_EnemyDirector_<CoDoSpawnBosses>d__225_MoveNext__
                                          );
              FUN_18044fd80(pSVar26,uVar18);
              pcVar8 = (code *)swi(3);
              uVar10 = (*pcVar8)();
              return (bool)uVar10;
            }
            if (pWStackX_20 != (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) {
              exists = (UnityEngine_Object_o *)
                       UnityEngine_Component__GetComponent<object>
                                 ((UnityEngine_Component_o *)pWStackX_20,
                                  _Method_UnityEngine_Component_GetComponent<BossEntity>__);
              bVar9 = UnityEngine_Object__op_Implicit(exists);
              if (!bVar9) {
                FUN_1800020b0(__this_00);
                pSVar23 = System_Object__GetType((Il2CppObject *)__this_00);
                WStackX_8.X = this->_enemyArchetype_5__8;
                uVar18 = func_0x00018044faf0(&World_Characters_Enemies_EEnemyArchetype_TypeInfo);
                pIVar22 = (Il2CppObject *)func_0x00018044ede0(uVar18,&WStackX_8);
                iStackX_18 = 2;
                uVar18 = func_0x00018044faf0(&World_Characters_Enemies_EEnemyRank_TypeInfo);
                pIVar25 = (Il2CppObject *)func_0x00018044ede0(uVar18,&iStackX_18);
                pSVar24 = (System_String_o *)
                          func_0x00018044faf0(&
                                              Str___0___Unable_to_create_boss_due_to_missing_BossEntity_compon
                                             );
                pSVar24 = System_String__Format
                                    (pSVar24,(Il2CppObject *)pSVar23,pIVar22,pIVar25);
                uVar18 = func_0x00018044faf0(&System_Exception_TypeInfo);
                pSVar26 = (System_Exception_o *)func_0x00018044fd60(uVar18);
                System_Exception___ctor(pSVar26,pSVar24);
                uVar18 = func_0x00018044faf0(&
                                             Method_World_Characters_Enemies_EnemyDirector_<CoDoSpawnBosses>d__225_MoveNext__
                                            );
                FUN_18044fd80(pSVar26,uVar18);
                pcVar8 = (code *)swi(3);
                uVar10 = (*pcVar8)();
                return (bool)uVar10;
              }
              if (this->isWildBoss == false) {
                if ((this->bosses ==
                     (System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *)0x0) ||
                   (iVar13 = FUN_180003600(0), exists == (UnityEngine_Object_o *)0x0))
                goto code_r0x000180735323;
                if ((iVar13 == 1) && (*(char *)&exists[0xe].monitor != '\0')) {
                  this->_ringSize_5__3.fields =
                       *(UnityEngine_Vector2Int_Fields *)((longlong)&exists[0xe].monitor + 4);
                }
                __this_03 = (World_MapGeneration_TerraformTerrain_TerraformPatternsDataContainer_o *
                            )exists[0xb].fields.m_CachedPtr;
                bVar9 = UnityEngine_Object__op_Implicit
                                  ((UnityEngine_Object_o *)__this_03);
                if (bVar9) {
                  bVar9 = World_Characters_Bosses_EBossExt__IsBabyBoss(iVar11);
                  if (!bVar9) {
                    if (this->bosses !=
                        (System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *)0x0) {
                      iVar13 = FUN_180003600(0,
                                             System_Collections_Generic_IReadOnlyCollection<BossSpawnInfo>_TypeInfo
                                            );
                      if (iVar13 < 2) {
                        bVar9 = false;
                      }
                      else {
                        if (this->bosses ==
                            (System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *)0x0)
                        goto code_r0x000180735323;
                        iVar11 = FUN_180004190(0);
                        if (*(int *)&(World_Characters_Bosses_EBossExt_TypeInfo->_2).field_0x1c == 0
                           ) {
                          func_0x00018044fe60();
                        }
                        bVar9 = World_Characters_Bosses_EBossExt__IsBabyBoss
                                          (iVar11);
                        bVar9 = !bVar9;
                      }
                      if (__this_03 !=
                          (World_MapGeneration_TerraformTerrain_TerraformPatternsDataContainer_o *)
                          0x0) {
                        terraformPatternData =
                             World_MapGeneration_TerraformTerrain_TerraformPatternsDataContainer__GetRandomTerraformPattern
                                       (__this_03,
                                        (SeededRandom_IRandomFloatProvider_o *)
                                        (__this_00->fields)._terraformingRandomValue,bVar9);
                        pWVar5 = (__this_00->fields)._mapGenerator;
                        if (pWVar5 != (World_MapGeneration_MapGenerator_o *)0x0) {
                          pUVar20 = World_MapGeneration_MapGenerator__Terraform
                                              (pWVar5,terraformPatternData,
                                               (World_MapGeneration_GridCellId_o)
                                               this->_centerOfArena_5__2.fields,
                                               this->_ringSize_5__3.fields.m_X + 1,
                                               this->_ringSize_5__3.fields.m_Y + 1);
                          this->__2__current = (Il2CppObject *)pUVar20;
                          func_0x00018044ee10(&this->__2__current,pUVar20);
                          this->__1__state = 1;
                          return true;
                        }
                      }
                    }
                    goto code_r0x000180735323;
                  }
code_r0x000180734e54:
                  if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                  goto code_r0x000180735323;
                }
              }
              pWVar19 = World_Characters_Enemies_EnemyDirector__CreateEnemy
                                  (__this_00,
                                   (World_MapGeneration_GridCellId_o)
                                   this->targetSpawnCell.fields,
                                   this->_enemyArchetype_5__8,2,
                                   this->_shinyState_5__7,true);
              if (pWVar19 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                pSVar23 = System_Object__GetType((Il2CppObject *)__this_00);
                WStackX_8.X = this->_boss_5__6;
                pIVar22 = (Il2CppObject *)
                          func_0x00018044ede0(World_Characters_Bosses_EBoss_TypeInfo,&WStackX_8);
                pSVar24 = System_String__Format
                                    (_Str___0___Unable_to_spawn_Boss__1__from_MapGenerator,
                                     (Il2CppObject *)pSVar23,pIVar22);
                UnityEngine_Debug__LogError((Il2CppObject *)pSVar24);
              }
              else {
                gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
                pWVar21 = (World_Characters_Bosses_BossEntity_o *)
                          NonAllocExtensions__GetComponentNonAlloc<object>
                                    (gameObject,
                                     _Method_NonAllocExtensions_GetComponentNonAlloc<BossEntity>__);
                this->_instanceBossEntity_5__9 = pWVar21;
                func_0x00018044ee10(&this->_instanceBossEntity_5__9,pWVar21);
                lVar17 = _Method_System_Collections_Generic_List<BossEntity>_Add__;
                if (this->isWildBoss == false) {
                  pSVar6 = (__this_00->fields)._currentActiveBosses;
                  if (pSVar6 == (System_Collections_Generic_List_BossEntity__o *)0x0)
                  goto code_r0x000180735323;
                  pWVar21 = this->_instanceBossEntity_5__9;
                  piVar1 = &(pSVar6->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pWVar7 = (pSVar6->fields)._items;
                  if (pWVar7 == (World_Characters_Bosses_BossEntity_array *)0x0)
                  goto code_r0x000180735323;
                  uVar2 = (pSVar6->fields)._size;
                  if (uVar2 < (uint)pWVar7->max_length) {
                    (pSVar6->fields)._size = uVar2 + 1;
                    if ((uint)pWVar7->max_length <= uVar2) {
                      /*IndexOutOfRange*/ THROW();
                      return (bool)uVar10;
                    }
                    pWVar7->m_Items[(int)uVar2] = pWVar21;
                    func_0x00018044ee10(pWVar7->m_Items + (int)uVar2);
                  }
                  else {
                    System_Collections_Generic_List<object>__AddWithResize
                              ((System_Collections_Generic_List_object__o *)pSVar6,
                               (Il2CppObject *)pWVar21,
                               *(MethodInfo_E9F6C0 **)
                                (*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0x70));
                  }
                  if (0.0 < (__this_00->fields)._ProtectBossDurationTimeAfterSpawn_k__BackingField)
                  {
                    pWVar21 = this->_instanceBossEntity_5__9;
                    if (((pWVar21 == (World_Characters_Bosses_BossEntity_o *)0x0) ||
                        ((pWVar21->fields)._StatCharacter_k__BackingField ==
                         (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) ||
                       (__this_05 = (World_Statuses_StatusController_o *)
                                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
                       __this_05 == (World_Statuses_StatusController_o *)0x0))
                    goto code_r0x000180735323;
                    World_Statuses_StatusController__AddStatusForTime
                              (__this_05,1,(World_Statuses_IStatusChanger_o *)__this_00,
                               (__this_00->fields).
                               _ProtectBossDurationTimeAfterSpawn_k__BackingField)
                    ;
                  }
                }
                pWVar21 = this->_instanceBossEntity_5__9;
                if (pWVar21 != (World_Characters_Bosses_BossEntity_o *)0x0) {
                  World_Characters_Bosses_BossEntity__InitializeBoss
                            (pWVar21,this->isWildBoss);
                  this->__2__current = (Il2CppObject *)0x0;
                  func_0x00018044ee10(&this->__2__current,0);
                  this->__1__state = 6;
                  return true;
                }
              }
            }
          }
        }
      }
      else {
        iVar13 = 0;
        if (__this_00 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
          while (pSVar6 = (__this_00->fields)._currentActiveBosses,
                pSVar6 != (System_Collections_Generic_List_BossEntity__o *)0x0) {
            if ((pSVar6->fields)._size <= iVar13) {
              if (this->isWildBoss != false) {
                return false;
              }
              bVar9 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
              if (!bVar9) {
                return false;
              }
              __this_06 = World_Characters_Bosses_BossTierData__get_Instance();
              pWVar21 = this->_mainBoss_5__4;
              if ((pWVar21 != (World_Characters_Bosses_BossEntity_o *)0x0) &&
                 (__this_06 != (World_Characters_Bosses_BossTierData_o *)0x0)) {
                iVar11 = World_Characters_Bosses_BossTierData__GetBossGroupForBoss
                                   (__this_06,(pWVar21->fields)._BossArchetype_k__BackingField);
                this->_bossGroup_5__10 = iVar11;
                if ((__this_00->fields)._blockingBrambleId != 0) goto code_r0x00018073521d;
                pWVar5 = (__this_00->fields)._mapGenerator;
                if (pWVar5 != (World_MapGeneration_MapGenerator_o *)0x0) {
                  uVar14 = World_MapGeneration_MapGenerator__CreateBlockingBramble
                                     (pWVar5,(World_MapGeneration_GridCellId_o)
                                             this->_centerOfArena_5__2.fields,
                                      this->_ringSize_5__3.fields.m_X,
                                      this->_ringSize_5__3.fields.m_Y,iVar11);
                  (__this_00->fields)._blockingBrambleId = uVar14;
                  goto code_r0x00018073521d;
                }
              }
              break;
            }
            pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar6,iVar13,
                                 _Method_System_Collections_Generic_List<BossEntity>_get_Item__);
            iVar12 = 0;
            while( true ) {
              pSVar6 = (__this_00->fields)._currentActiveBosses;
              if (pSVar6 == (System_Collections_Generic_List_BossEntity__o *)0x0)
              goto code_r0x000180735323;
              if ((pSVar6->fields)._size <= iVar12) break;
              if (iVar12 != iVar13) {
                pIVar25 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar6,iVar12,
                                     _Method_System_Collections_Generic_List<BossEntity>_get_Item__)
                ;
                if ((((pIVar22 == (Il2CppObject *)0x0) || (pIVar22[0x14].monitor == (void *)0x0)) ||
                    (pIVar25 == (Il2CppObject *)0x0)) ||
                   (__this_04 = *(System_Collections_Generic_HashSet_object__o **)
                                 ((longlong)pIVar22[0x14].monitor + 0xa8),
                   __this_04 == (System_Collections_Generic_HashSet_object__o *)0x0))
                goto code_r0x000180735323;
                System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                          (__this_04,(Il2CppObject *)pIVar25[0x14].monitor,
                           _Method_System_Collections_Generic_HashSet<IAttackableEntity>_Add__);
              }
              iVar12 = iVar12 + 1;
            }
            iVar13 = iVar13 + 1;
          }
        }
      }
    }
code_r0x000180735323:
    /*NullRef*/ THROW();
    return (bool)uVar10;
  case 7:
    this->__1__state = -1;
code_r0x00018073521d:
    fVar27 = UnityEngine_Time__get_timeScale();
    if (fVar27 <= 0.0) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 7;
      return true;
    }
    pIVar22 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                        (
                        _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                        );
    if ((pIVar22 != (Il2CppObject *)0x0) &&
       ((World_Characters_Bosses_BossMusicChanger_o *)pIVar22[2].monitor !=
        (World_Characters_Bosses_BossMusicChanger_o *)0x0)) {
      World_Characters_Bosses_BossMusicChanger__PlayBossStartMusic
                ((World_Characters_Bosses_BossMusicChanger_o *)pIVar22[2].monitor,
                 this->_bossGroup_5__10);
      __this_07 = (AudioManager_o *)
                  MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                            (
                            _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                            );
      if (__this_07 != (AudioManager_o *)0x0) {
        AudioManager__IncreaseCurrentGameplayMusicIntensityLevel(__this_07);
        return false;
      }
    }
    goto code_r0x000180735323;
  }
  return true;
}


// RVA 0x7354f0


void World_Characters_Enemies_EnemyDirector_<CoDoSpawnBosses>d__225__System_Collections_IEnumerator_Reset
               (World_Characters_Enemies_EnemyDirector__CoDoSpawnBosses_d__225_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Characters_Enemies_EnemyDirector_<CoDoSpawnBosses>d__225_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


