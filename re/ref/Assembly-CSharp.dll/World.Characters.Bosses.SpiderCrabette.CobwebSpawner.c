// RVA 0x6ff970


void World_Characters_Bosses_SpiderCrabette_CobwebSpawner__OnEnable
               (World_Characters_Bosses_SpiderCrabette_CobwebSpawner_o *__this,MethodInfo *method)

{
  World_Characters_Bosses_SpiderCrabette_CobwebSpawnerData_o *pWVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = UnityEngine_Time__get_time();
  pWVar1 = this->_cobwebSpawnerData;
  if (pWVar1 != (World_Characters_Bosses_SpiderCrabette_CobwebSpawnerData_o *)0x0) {
    fVar4 = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2_o)(pWVar1->fields)._timeBetweenSpawns.fields);
    this->_nextSpawnTime = fVar4 + fVar3;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ff9d0


void World_Characters_Bosses_SpiderCrabette_CobwebSpawner__Update
               (World_Characters_Bosses_SpiderCrabette_CobwebSpawner_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  uint uVar3;
  System_Collections_Generic_List_Cobweb__o *pSVar4;
  World_Characters_Bosses_SpiderCrabette_CobwebSpawnerData_o *pWVar5;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  World_Characters_Bosses_SpiderCrabette_Cobweb_array *pWVar6;
  UnityEngine_Animator_o *__this_01;
  AK_Wwise_Event_o *__this_02;
  Helpers_Events_Event_o *__this_03;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  bool bVar10;
  char cVar11;
  char cVar12;
  World_MapGeneration_Regions_Region_o *pWVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_Component_o *__this_04;
  SpawningPoolManager_o *__this_05;
  World_Characters_Bosses_SpiderCrabette_Cobweb_o *pWVar16;
  World_MapGeneration_MapGenerator_o *__this_06;
  World_Characters_Bosses_SpiderCrabette_Cobweb_OnCobwebReturnedDelegate_o *pWVar17;
  UnityEngine_GameObject_o *gameObject;
  code *pcVar18;
  int index;
  float fVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  System_Nullable_Vector3__Fields SStack_88;
  System_Nullable_Vector3__Fields aSStack_78 [7];
  
  fVar19 = UnityEngine_Time__get_time();
  if (this->_nextSpawnTime <= fVar19) {
    pSVar4 = this->_activeCobwebs;
    if ((pSVar4 == (System_Collections_Generic_List_Cobweb__o *)0x0) ||
       (pWVar5 = this->_cobwebSpawnerData,
       pWVar5 == (World_Characters_Bosses_SpiderCrabette_CobwebSpawnerData_o *)0x0))
    goto code_r0x00018070004b;
    if ((pSVar4->fields)._size < (pWVar5->fields)._maxNumCobwebsAllowed) {
      if (World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
          _NumGlobalCobwebs_k__BackingField < 0x19) {
        World_Characters_Bosses_SpiderCrabette_CobwebSpawner__OnEnable(__this);
        __this_00 = this->_worldMapGridCellTrackable;
        if ((__this_00 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
           (pWVar13 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                                (__this_00),
           pWVar13 == (World_MapGeneration_Regions_Region_o *)0x0)) {
code_r0x00018070004b:
          /*NullRef*/ THROW();
          return;
        }
        if ((pWVar13->fields)._RegionState_k__BackingField == 3) {
          fVar19 = UnityEngine_Time__get_time();
          if (World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
              _TimeLastSpawnedACobweb_k__BackingField +
              this->TIME_BETWEEN_GLOBAL_COBWEB_SPAWNING <= fVar19) {
            pUVar14 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
              pUVar15 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&SStack_88,pUVar14);
              index = 0;
              fVar19 = (pUVar15->fields).x;
              fVar20 = (pUVar15->fields).y;
              uVar8 = *(undefined8 *)&pUVar15->fields;
              uVar7 = *(undefined8 *)&pUVar15->fields;
              fVar2 = (pUVar15->fields).z;
              pSVar4 = this->_activeCobwebs;
              while (pSVar4 != (System_Collections_Generic_List_Cobweb__o *)0x0) {
                if ((pSVar4->fields)._size <= index) {
                  __this_05 = (SpawningPoolManager_o *)
                              Singleton_get_Instance(
                                           _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                           );
                  pWVar16 = this->_cobwebPrefab;
                  aSStack_78[0].hasValue = false;
                  aSStack_78[0]._1_3_ = 0;
                  aSStack_78[0].value.fields.x = 0.0;
                  aSStack_78[0].value.fields.y = 0.0;
                  aSStack_78[0].value.fields.z = 0.0;
                  SStack_88.value.fields.y = fVar2;
                  SStack_88._0_8_ = uVar7;
                  System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                            ((System_Nullable_Vector3__o *)aSStack_78,
                             (UnityEngine_Vector3_o *)&SStack_88,
                             _Method_System_Nullable<Vector3>__ctor__);
                  if (__this_05 == (SpawningPoolManager_o *)0x0) {
code_r0x000180700045:
                    /*NullRef*/ THROW();
                    return;
                  }
                  SStack_88.hasValue = aSStack_78[0].hasValue;
                  SStack_88._1_3_ = aSStack_78[0]._1_3_;
                  SStack_88.value.fields.x = aSStack_78[0].value.fields.x;
                  SStack_88.value.fields.y = aSStack_78[0].value.fields.y;
                  SStack_88.value.fields.z = aSStack_78[0].value.fields.z;
                  pWVar16 = (World_Characters_Bosses_SpiderCrabette_Cobweb_o *)
                            SpawningPoolManager__GetInstance<object>
                                      (__this_05,(Il2CppObject *)pWVar16,
                                       (UnityEngine_Transform_o *)0x0,
                                       (System_Nullable_Vector3__o *)&SStack_88,
                                       _Method_SpawningPoolManager_GetInstance<Cobweb>__);
                  lVar9 = _Method_System_Collections_Generic_List<Cobweb>_Add__;
                  pSVar4 = this->_activeCobwebs;
                  if (pSVar4 == (System_Collections_Generic_List_Cobweb__o *)0x0)
                  goto code_r0x000180700045;
                  piVar1 = &(pSVar4->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pWVar6 = (pSVar4->fields)._items;
                  if (pWVar6 == (World_Characters_Bosses_SpiderCrabette_Cobweb_array *)0x0)
                  goto code_r0x000180700045;
                  uVar3 = (pSVar4->fields)._size;
                  if (uVar3 < (uint)pWVar6->max_length) {
                    (pSVar4->fields)._size = uVar3 + 1;
                    if ((uint)pWVar6->max_length <= uVar3) {
                      /*IndexOutOfRange*/ THROW();
                      return;
                    }
                    pWVar6->m_Items[(int)uVar3] = pWVar16;
                    func_0x00018044ee10(pWVar6->m_Items + (int)uVar3,pWVar16);
                  }
                  else {
                    System_Collections_Generic_List<object>__AddWithResize
                              ((System_Collections_Generic_List_object__o *)pSVar4,
                               (Il2CppObject *)pWVar16,
                               *(MethodInfo_E9F6C0 **)
                                (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
                  }
                  __this_06 = (World_MapGeneration_MapGenerator_o *)
                              Singleton_get_Instance(
                                           _Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__
                                           );
                  if (__this_06 == (World_MapGeneration_MapGenerator_o *)0x0)
                  goto code_r0x000180700045;
                  SStack_88.value.fields.y = fVar2;
                  SStack_88._0_8_ = uVar8;
                  bVar10 = World_MapGeneration_MapGenerator__IsPositionInBlockingBrambleArea
                                     (__this_06,(UnityEngine_Vector3_o *)&SStack_88);
                  pWVar5 = this->_cobwebSpawnerData;
                  if (pWVar5 != (World_Characters_Bosses_SpiderCrabette_CobwebSpawnerData_o *)0x0) {
                    if (bVar10) {
                      fVar19 = (pWVar5->fields)._cobwebExistDurationInsideOfBramble;
                    }
                    else {
                      fVar19 = (pWVar5->fields)._cobwebExistDurationOutsideOfBramble;
                    }
                    pWVar17 = (World_Characters_Bosses_SpiderCrabette_Cobweb_OnCobwebReturnedDelegate_o
                               *)func_0x00018044fd60(
                                                  World_Characters_Bosses_SpiderCrabette_Cobweb_OnCobwebReturnedDelegate_TypeInfo
                                                  );
                    lVar9 = 
                    _Method_World_Characters_Bosses_SpiderCrabette_CobwebSpawner_OnCobwebRemoved__;
                    (pWVar17->fields).super.super.method_ptr =
                         *(intptr_t *)
                          (
                          _Method_World_Characters_Bosses_SpiderCrabette_CobwebSpawner_OnCobwebRemoved__
                          + 8);
                    (pWVar17->fields).super.super.method = lVar9;
                    (pWVar17->fields).super.super.m_target = (Il2CppObject *)__this;
                    func_0x00018044ee10(&(pWVar17->fields).super.super.m_target,__this);
                    cVar12 = *(char *)(lVar9 + 0x52);
                    (pWVar17->fields).super.super.method_code = (intptr_t)pWVar17;
                    cVar11 = FUN_18044ee40(lVar9);
                    if (cVar11 == '\0') {
                      if (cVar12 != '\0') goto code_r0x0001806fff1b;
                      if ((pWVar17->fields).super.super.method_is_virtual == false) {
                        pcVar18 = FUN_180002120;
                      }
                      else {
                        cVar12 = func_0x00018044fd10(lVar9);
                        if (cVar12 == '\0') {
                          cVar12 = FUN_18044fd20(lVar9);
                          pcVar18 = FUN_1800071a0;
                          if (cVar12 != '\0') {
                            pcVar18 = FUN_180007160;
                          }
                        }
                        else {
                          cVar12 = FUN_18044fd20(lVar9);
                          pcVar18 = FUN_180007070;
                          if (cVar12 == '\0') {
                            pcVar18 = FUN_180007120;
                          }
                        }
                      }
                    }
                    else if (cVar12 == '\x01') {
                      pcVar18 = (code *)&UNK_180002150;
                    }
                    else {
code_r0x0001806fff1b:
                      pcVar18 = (code *)(pWVar17->fields).super.super.method_ptr;
                      (pWVar17->fields).super.super.method_code =
                           (intptr_t)(pWVar17->fields).super.super.m_target;
                    }
                    (pWVar17->fields).super.super.invoke_impl = (intptr_t)pcVar18;
                    (pWVar17->fields).super.super.extra_arg = (intptr_t)FUN_1800020d0;
                    if (pWVar16 != (World_Characters_Bosses_SpiderCrabette_Cobweb_o *)0x0) {
                      fVar20 = UnityEngine_Time__get_time();
                      World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
                      _TimeLastSpawnedACobweb_k__BackingField = fVar20;
                      (pWVar16->fields)._onCobwebReturned = pWVar17;
                      func_0x00018044ee10(&(pWVar16->fields)._onCobwebReturned,pWVar17);
                      fVar20 = UnityEngine_Time__get_time();
                      __this_01 = (pWVar16->fields)._animator;
                      (pWVar16->fields)._timeToDisappear = fVar20 + fVar19;
                      if (__this_01 != (UnityEngine_Animator_o *)0x0) {
                        UnityEngine_Animator__Play
                                  (__this_01,(pWVar16->fields)._startingAnimationHash);
                        __this_02 = (pWVar16->fields)._spawnSfx;
                        gameObject = UnityEngine_Component__get_gameObject
                                               ((UnityEngine_Component_o *)pWVar16,(MethodInfo *)0x0
                                               );
                        if (__this_02 != (AK_Wwise_Event_o *)0x0) {
                          AK_Wwise_Event__Post(__this_02,gameObject);
                          bVar10 = World_Characters_Bosses_SpiderCrabette_Cobweb__ShouldRefreshNavmesh
                                             (pWVar16);
                          if (!bVar10) {
                            return;
                          }
                          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                            func_0x00018044fe60(World_WorldEvents_TypeInfo);
                          }
                          __this_03 = World_WorldEvents_TypeInfo->static_fields->
                                      RequestRebuildNavMesh;
                          if (__this_03 != (Helpers_Events_Event_o *)0x0) {
                            Helpers_Events_Event__Invoke(__this_03);
                            return;
                          }
                        }
                      }
                    }
                  }
                  break;
                }
                pSVar4 = this->_activeCobwebs;
                if (((pSVar4 == (System_Collections_Generic_List_Cobweb__o *)0x0) ||
                    (__this_04 = (UnityEngine_Component_o *)
                                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                                           ((System_Collections_Generic_List_object__o *)pSVar4,
                                            index,
                                            _Method_System_Collections_Generic_List<Cobweb>_get_Item__
                                           ), __this_04 == (UnityEngine_Component_o *)0x0)) ||
                   (pUVar14 = UnityEngine_Component__get_transform(__this_04),
                   pUVar14 == (UnityEngine_Transform_o *)0x0)) break;
                pUVar15 = UnityEngine_Transform__get_position
                                    ((UnityEngine_Vector3_o *)&SStack_88,pUVar14);
                fVar23 = (pUVar15->fields).x;
                fVar22 = (pUVar15->fields).y;
                fVar24 = (pUVar15->fields).z;
                pWVar5 = this->_cobwebSpawnerData;
                if (pWVar5 == (World_Characters_Bosses_SpiderCrabette_CobwebSpawnerData_o *)0x0)
                break;
                fVar22 = fVar22 - fVar20;
                fVar23 = fVar23 - fVar19;
                fVar24 = fVar24 - fVar2;
                dVar21 = (double)(fVar22 * fVar22 + fVar23 * fVar23 + fVar24 * fVar24);
                if (dVar21 < 0.0) {
                  dVar21 = (double)FUN_1804e2a60(SUB84(dVar21,0));
                }
                else {
                  dVar21 = SQRT(dVar21);
                }
                if ((float)dVar21 <= (pWVar5->fields)._minDistanceBetweenActiveWebs) {
                  fVar19 = UnityEngine_Time__get_time();
                  pWVar5 = this->_cobwebSpawnerData;
                  if (pWVar5 != (World_Characters_Bosses_SpiderCrabette_CobwebSpawnerData_o *)0x0) {
                    this->_nextSpawnTime =
                         fVar19 + (pWVar5->fields)._delayToRecheckIfCanDeployAfterFailing;
                    return;
                  }
                  break;
                }
                index = index + 1;
                pSVar4 = this->_activeCobwebs;
              }
            }
            goto code_r0x00018070004b;
          }
        }
      }
    }
  }
  return;
}


// RVA 0x6ff8a0


void World_Characters_Bosses_SpiderCrabette_CobwebSpawner__OnCobwebRemoved
               (World_Characters_Bosses_SpiderCrabette_CobwebSpawner_o *__this,
               World_Characters_Bosses_SpiderCrabette_Cobweb_o *cobweb,MethodInfo *method)

{
  System_Collections_Generic_List_Cobweb__o *__this_00;
  World_Characters_Bosses_SpiderCrabette_CobwebSpawnerData_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)cobweb,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  __this_00 = this->_activeCobwebs;
  if (__this_00 != (System_Collections_Generic_List_Cobweb__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)cobweb,
               _Method_System_Collections_Generic_List<Cobweb>_Remove__);
    fVar4 = UnityEngine_Time__get_time();
    pWVar1 = this->_cobwebSpawnerData;
    if (pWVar1 != (World_Characters_Bosses_SpiderCrabette_CobwebSpawnerData_o *)0x0) {
      fVar5 = UnityRandomExtensions__GetRandomValueInRange
                        ((UnityEngine_Vector2_o)(pWVar1->fields)._timeBetweenSpawns.fields);
      this->_nextSpawnTime = fVar5 + fVar4;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x700060


void World_Characters_Bosses_SpiderCrabette_CobwebSpawner___ctor
               (World_Characters_Bosses_SpiderCrabette_CobwebSpawner_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Cobweb__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->TIME_BETWEEN_GLOBAL_COBWEB_SPAWNING = 0.8;
  __this_00 = (System_Collections_Generic_List_Cobweb__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Cobweb>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Cobweb>__ctor__);
  this->_activeCobwebs = __this_00;
  func_0x00018044ee10(&this->_activeCobwebs,__this_00);
  return;
}


