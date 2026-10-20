// RVA 0x5fe7c0


Il2CppObject *
World_POIs_EmptyNest_Poi__get_PoiSpecificData(World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  int32_t aiStackX_8 [8];
  
  aiStackX_8[0] = this->_visualState;
  pIVar1 = (Il2CppObject *)
           func_0x00018044ede0(World_POIs_EmptyNest_Poi_EAnimatorState_TypeInfo,aiStackX_8);
  return pIVar1;
}


// RVA 0x5fe010


void World_POIs_EmptyNest_Poi__Start(World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  World_POIs_DummyTarget_EmptyNest_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  code *pcVar3;
  System_Func_GameObject__bool__o *pSVar4;
  
  World_POIs_AInteractablePoi<object>__Start
            ((World_POIs_AInteractablePoi_TPoiData__o *)__this,
             _Method_World_POIs_AInteractablePoi<EmptyNest_PoiData>_Start__);
  pWVar1 = this->_dummyTarget;
  if (pWVar1 != (World_POIs_DummyTarget_EmptyNest_o *)0x0) {
    pMVar2 = (pWVar1->fields)._health;
    pSVar4 = (System_Func_GameObject__bool__o *)
             func_0x00018044fd60(System_Func<GameObject__bool>_TypeInfo);
    System_Func<object__bool>___ctor();
    if (pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      (pMVar2->fields).CanIgnoreDamageFromTargetCallback = pSVar4;
      func_0x00018044ee10(&(pMVar2->fields).CanIgnoreDamageFromTargetCallback,pSVar4);
      pWVar1 = this->_dummyTarget;
      if ((pWVar1 != (World_POIs_DummyTarget_EmptyNest_o *)0x0) &&
         (pMVar2 = (pWVar1->fields)._health, pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0))
      {
        (pMVar2->fields)._CanPlayVisualFeedbacks_k__BackingField = true;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fcff0


void World_POIs_EmptyNest_Poi__OnDestroy(World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  World_POIs_DummyTarget_EmptyNest_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *x;
  code *pcVar2;
  System_Func_GameObject__bool__c *pSVar3;
  bool bVar4;
  System_Delegate_o *pSVar5;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar6;
  System_Func_GameObject__bool__o *pSVar7;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar8;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar9;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar10;
  
  World_POIs_AInteractablePoi<object>__OnDestroy
            ((World_POIs_AInteractablePoi_TPoiData__o *)__this,
             _Method_World_POIs_AInteractablePoi<EmptyNest_PoiData>_OnDestroy__);
  pWVar1 = this->_dummyTarget;
  if (pWVar1 != (World_POIs_DummyTarget_EmptyNest_o *)0x0) {
    x = (pWVar1->fields)._health;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      if (x == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001805fd1f9;
      pMVar10 = (x->fields).OnDeath;
      pSVar5 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      System_Threading_ParameterizedThreadStart___ctor();
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
               System_Delegate__Remove((System_Delegate_o *)pMVar10,pSVar5);
      pMVar8 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
      pMVar10 = pMVar8;
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        (x->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
      }
      else {
        pMVar9 = pMVar8;
        if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar9 = pMVar6;
        }
        if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (x->fields).OnDeath = pMVar9;
        if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar10 = pMVar6;
        }
        if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(&(x->fields).OnDeath,pMVar10);
      pSVar7 = (x->fields).CanIgnoreDamageFromTargetCallback;
      pSVar5 = (System_Delegate_o *)func_0x00018044fd60(System_Func<GameObject__bool>_TypeInfo);
      System_Func<object__bool>___ctor();
      pSVar5 = System_Delegate__Remove((System_Delegate_o *)pSVar7,pSVar5);
      pSVar3 = System_Func<GameObject__bool>_TypeInfo;
      if (pSVar5 == (System_Delegate_o *)0x0) {
        (x->fields).CanIgnoreDamageFromTargetCallback = (System_Func_GameObject__bool__o *)0x0;
      }
      else {
        pSVar7 = (System_Func_GameObject__bool__o *)
                 func_0x00018044ee30(pSVar5,System_Func<GameObject__bool>_TypeInfo);
        if (pSVar7 == (System_Func_GameObject__bool__o *)0x0) {
          FUN_18044ee50(pSVar5,pSVar3);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (x->fields).CanIgnoreDamageFromTargetCallback = pSVar7;
        pSVar3 = System_Func<GameObject__bool>_TypeInfo;
        pMVar8 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
                 func_0x00018044ee30(pSVar5,System_Func<GameObject__bool>_TypeInfo);
        if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pSVar5,pSVar3);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(&(x->fields).CanIgnoreDamageFromTargetCallback,pMVar8);
    }
    return;
  }
code_r0x0001805fd1f9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fe490


void World_POIs_EmptyNest_Poi__Update(World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  float *pfVar1;
  World_Characters_Bosses_BossEntity_o **ppWVar2;
  ulonglong *puVar3;
  int iVar4;
  ulonglong uVar5;
  World_POIs_EmptyNest_PoiData_o *pWVar6;
  World_POIs_DefendPoi_PoiChoiceData_o *pWVar7;
  World_POIs_DefendPoi_PoiChoiceData_BabyBossSpawnChancesDictionary_o *__this_00;
  SeededRandom_IRandomFloatProvider_o *randomProvider;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar8;
  System_Collections_Generic_List_AIDetectionController__o *pSVar9;
  World_POIs_DummyTarget_EmptyNest_o *pWVar10;
  World_Characters_Bosses_BossEntity_o *pWVar11;
  World_AI_AIDetectionController_o *pWVar12;
  World_Characters_PlayerCharacter_o *character;
  code *pcVar13;
  UnityEngine_AnimationCurve_o *__this_01;
  bool bVar14;
  int32_t iVar15;
  longlong lVar16;
  System_Collections_Generic_List_T__o *weightedChances;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_02;
  World_MapGeneration_Regions_RegionId_o WVar17;
  MoreMountains_TopDownEngine_Health_o *pMVar18;
  World_WorldStats_o *pWVar19;
  ulonglong uVar20;
  MethodInfo *method_00;
  float fVar21;
  float fVar22;
  World_MapGeneration_GridCellId_Fields WStackX_18;
  World_MapGeneration_GridCellId_Fields WStackX_20;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [8];
  char *pcStack_98;
  Il2CppClass *pIStack_90;
  UnityEngine_AnimationCurve_o *pUStack_88;
  Il2CppType **ppIStack_80;
  _union_14 _Stack_70;
  char *pcStack_68;
  Il2CppClass *pIStack_60;
  UnityEngine_AnimationCurve_o *pUStack_58;
  Il2CppType **ppIStack_50;
  undefined *puStack_40;
  undefined *puStack_30;
  
  if ((this->super.super._IsUsed_k__BackingField != false) &&
     (iVar4 = this->_usedChoice, iVar4 != 0)) {
    if (iVar4 == 1) {
      if (cRam0000000184bdddce == '\0') {
        puStack_30 = &UNK_1805fe579;
        il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
        puStack_30 = &UNK_1805fe585;
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        cRam0000000184bdddce = '\x01';
      }
      if (this->_isAggroed != false) {
        pWVar11 = this->_bossEntity;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          puStack_30 = &UNK_1805fe5ba;
          func_0x00018044fe60();
        }
        puStack_30 = &UNK_1805fe5c7;
        bVar14 = UnityEngine_Object__op_Equality
                           ((UnityEngine_Object_o *)pWVar11,(UnityEngine_Object_o *)0x0);
        if (!bVar14) {
          pWVar11 = this->_bossEntity;
          if ((pWVar11 == (World_Characters_Bosses_BossEntity_o *)0x0) ||
             ((pWVar11->fields)._StatCharacter_k__BackingField ==
              (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) {
code_r0x0001805fe682:
            puStack_30 = &UNK_1805fe687;
            /*NullRef*/ THROW();
            return;
          }
          puStack_30 = &UNK_1805fe605;
          pMVar18 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3);
          if (pMVar18 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001805fe682;
          puStack_30 = &UNK_1805fe614;
          bVar14 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar18);
          if (bVar14) {
            puStack_30 = &UNK_1805fe61f;
            fVar22 = UnityEngine_Time__get_time();
            pWVar11 = this->_bossEntity;
            if (fVar22 <= this->_enemiesAggroEndTime) {
              if (pWVar11 != (World_Characters_Bosses_BossEntity_o *)0x0) {
                if (DAT_184bde87d == '\0') {
                  puStack_40 = &UNK_1806fd0de;
                  il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo,0);
                  DAT_184bde87d = '\x01';
                }
                if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
                  puStack_40 = &UNK_1806fd0fa;
                  func_0x00018044fe60();
                }
                puStack_40 = &UNK_1806fd101;
                bVar14 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
                if (!bVar14) {
                  return;
                }
                if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
                  puStack_40 = &UNK_1806fd11e;
                  func_0x00018044fe60();
                }
                if (DAT_184bddacb == '\0') {
                  puStack_40 = &UNK_1806fd133;
                  il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
                  DAT_184bddacb = '\x01';
                }
                if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
                  puStack_40 = &UNK_1806fd14f;
                  func_0x00018044fe60();
                }
                pWVar12 = (pWVar11->fields)._aiDetectionController;
                if (pWVar12 != (World_AI_AIDetectionController_o *)0x0) {
                  character = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                              _Instance_k__BackingField;
                  puStack_40 = &UNK_1806fd182;
                  fVar22 = World_AI_AIDetectionController__GetCurrentAggro
                                     (pWVar12,(World_Characters_IAttackableEntity_o *)character);
                  puStack_40 = &UNK_1806fd18c;
                  pWVar19 = World_WorldStats__get_Instance();
                  if (pWVar19 != (World_WorldStats_o *)0x0) {
                    fVar21 = (pWVar19->fields).
                             _BossMinimumAllowedAggroToPlayerDuringFight_k__BackingField;
                    if (fVar22 <= fVar21) {
                      pWVar12 = (pWVar11->fields)._aiDetectionController;
                      if (pWVar12 == (World_AI_AIDetectionController_o *)0x0) goto DAT_1806fd1cd;
                      puStack_40 = &UNK_1806fd1bd;
                      World_AI_AIDetectionController__DrawAttention
                                (pWVar12,(World_Characters_IAttackableEntity_o *)character,
                                 fVar21 * 2.5);
                    }
                    return;
                  }
                }
DAT_1806fd1cd:
                puStack_40 = &UNK_1806fd1d2;
                /*NullRef*/ THROW();
                return;
              }
            }
            else {
              this->_isAggroed = false;
              if (pWVar11 != (World_Characters_Bosses_BossEntity_o *)0x0) {
                puStack_30 = &UNK_1805fe646;
                World_Characters_Bosses_BossEntity__ReduceBossVisibility(pWVar11);
                ppWVar2 = &this->_bossEntity;
                this->_bossEntity = (World_Characters_Bosses_BossEntity_o *)0x0;
                if (_DAT_184bfa5b8 != 0) {
                  uVar20 = (ulonglong)((uint)((ulonglong)ppWVar2 >> 0x12) & 0x7fff);
                  do {
                    uVar5 = *(ulonglong *)(uVar20 * 8 + 0x184c42760);
                    puVar3 = (ulonglong *)(uVar20 * 8 + 0x184c42760);
                    LOCK();
                    bVar14 = uVar5 == *puVar3;
                    if (bVar14) {
                      *puVar3 = uVar5 | 1L << ((uint)((ulonglong)ppWVar2 >> 0xc) & 0x3f);
                    }
                    UNLOCK();
                  } while (!bVar14);
                }
                return;
              }
            }
            goto code_r0x0001805fe682;
          }
        }
        this->_isAggroed = false;
      }
    }
    else if ((iVar4 != 2) && (iVar4 == 3)) {
      if (cRam0000000184bdddd0 == '\0') {
        puStack_30 = &UNK_1805fe4e1;
        il2cpp_init_metadata();
        cRam0000000184bdddd0 = '\x01';
      }
      if (this->_isAggroed != false) {
        puStack_30 = &UNK_1805fe4fc;
        fVar22 = UnityEngine_Time__get_time();
        pfVar1 = &this->_enemiesAggroEndTime;
        if (*pfVar1 <= fVar22 && fVar22 != *pfVar1) {
          pSVar9 = this->_aggroedEnemies;
          if (pSVar9 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
            if (0 < (pSVar9->fields)._size) {
              puStack_30 = &UNK_1805fe529;
              World_POIs_EmptyNest_Poi__LoseAggro(__this);
            }
            pWVar10 = this->_dummyTarget;
            if ((pWVar10 != (World_POIs_DummyTarget_EmptyNest_o *)0x0) &&
               (pMVar18 = (pWVar10->fields)._health,
               pMVar18 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
              puStack_30 = &UNK_1805fe54d;
              bVar14 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar18);
              if (!bVar14) {
                return;
              }
              if (cRam0000000184bdddd4 == '\0') {
                il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
                il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
                il2cpp_init_metadata(&
                              Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                             );
                il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_Dictionary<EEnemyArchetype__AnimationCurve>_GetEnumerator__
                             );
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_Dispose__
                             );
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_MoveNext__
                             );
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_get_Current__
                             );
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                             );
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__AnimationCurve>_get_Key__
                             );
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__AnimationCurve>_get_Value__
                             );
                il2cpp_init_metadata(&
                              Method_ListBasedSpawningPool_Get<KeyValuePair<EEnemyArchetype__float>>__
                             );
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                             );
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_get_Count__
                             );
                cRam0000000184bdddd4 = '\x01';
              }
              WStackX_20.X = 0;
              WStackX_20.Y = 0;
              WStackX_18.X = 0;
              WStackX_18.Y = 0;
              auStack_a0 = (undefined1  [8])0x0;
              pcStack_98 = (char *)0x0;
              pIStack_90 = (Il2CppClass *)0x0;
              pUStack_88 = (UnityEngine_AnimationCurve_o *)0x0;
              ppIStack_80 = (Il2CppType **)0x0;
              auStack_b0._0_8_ = (Il2CppMethodPointer)0x0;
              this->_isAggroed = false;
              lVar16 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
              if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
                lVar16 = FUN_18044d630(lVar16);
              }
              lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x10);
              if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
                lVar16 = FUN_18044d630(lVar16);
              }
              if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar16 + 0xb8) !=
                  (World_TimeManagement_TimeManager_o *)0x0) {
                fVar22 = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                                   ((World_TimeManagement_TimeManager_o *)
                                    **(undefined8 **)(lVar16 + 0xb8));
                pWVar6 = this->super._data;
                if ((pWVar6 != (World_POIs_EmptyNest_PoiData_o *)0x0) &&
                   (pWVar7 = (pWVar6->fields).Protect,
                   pWVar7 != (World_POIs_DefendPoi_PoiChoiceData_o *)0x0)) {
                  __this_00 = (pWVar7->fields)._landBabyBossSpawnChances;
                  weightedChances =
                       HashSetBasedSpawningPool__Get<GridCellId>
                                 (
                                 _Method_ListBasedSpawningPool_Get<KeyValuePair<EEnemyArchetype__float>>__
                                 );
                  if (__this_00 !=
                      (World_POIs_DefendPoi_PoiChoiceData_BabyBossSpawnChancesDictionary_o *)0x0) {
                    method_00 = 
                    _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__AnimationCurve>_GetEnumerator__
                    ;
                    auStack_b0._8_8_ = weightedChances;
                    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                               &_Stack_70,
                               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                               (MethodInfo_174BC60 *)
                               _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__AnimationCurve>_GetEnumerator__
                              );
                    auStack_a0 = (undefined1  [8])_Stack_70;
                    pcStack_98 = pcStack_68;
                    pIStack_90 = pIStack_60;
                    pUStack_88 = pUStack_58;
                    ppIStack_80 = ppIStack_50;
                    uStack_c0 = 0;
                    pSStack_b8 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                                 auStack_a0;
                    while (bVar14 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                                              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                                *)auStack_a0,
                                               _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_MoveNext__
                                              ), __this_01 = pUStack_88, bVar14) {
                      iVar15 = (int32_t)pIStack_90;
                      __this_02 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                            ();
                      if (__this_02 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                      goto code_r0x0001805fe001;
                      method_00 = (MethodInfo *)auStack_b0;
                      bVar14 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                         (__this_02,iVar15,
                                          (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o **)
                                          method_00);
                      if (bVar14) {
                        if (__this_01 == (UnityEngine_AnimationCurve_o *)0x0)
                        goto code_r0x0001805fdffc;
                        method_00 = (MethodInfo *)0x0;
                        fVar21 = UnityEngine_AnimationCurve__Evaluate
                                           (__this_01,fVar22);
                        if (0.0 < fVar21) {
                          uStack_c8 = 0;
                          System_ValueTuple<int__float>___ctor
                                    ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)
                                     &uStack_c8,iVar15,fVar21,
                                     _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                                    );
                          if (weightedChances == (System_Collections_Generic_List_T__o *)0x0)
                          goto code_r0x0001805fdff6;
                          method_00 = 
                          _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                          ;
                          FUN_180004de0(weightedChances,uStack_c8);
                        }
                      }
                    }
                    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a0
                               ,
                               _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_Dispose__
                               ,method_00);
                    if (weightedChances != (System_Collections_Generic_List_T__o *)0x0) {
                      if ((weightedChances->fields)._size == 0) {
                        return;
                      }
                      lVar16 = *(longlong *)
                                (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20
                                );
                      if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
                        lVar16 = FUN_18044d630(lVar16);
                      }
                      lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x10);
                      if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
                        lVar16 = FUN_18044d630(lVar16);
                      }
                      if (**(longlong **)(lVar16 + 0xb8) != 0) {
                        randomProvider =
                             *(SeededRandom_IRandomFloatProvider_o **)
                              (**(longlong **)(lVar16 + 0xb8) + 0x218);
                        iVar15 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                           ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                             *)weightedChances,randomProvider,
                                            _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                                           );
                        pWVar8 = this->_gridCellTrackable;
                        if (pWVar8 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
                          WStackX_20 = (pWVar8->fields)._currentGridCellId.fields;
                          WVar17 = World_MapGeneration_GridCellId__get_AboveNeighbour
                                             ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
                          bVar14 = World_POIs_EmptyNest_Poi__TryGetSpawnPosFromGridCellId
                                             (__this,(World_MapGeneration_GridCellId_o)WVar17.fields
                                              ,(World_MapGeneration_GridCellId_o *)&WStackX_18);
                          if ((bVar14) &&
                             (bVar14 = World_POIs_EmptyNest_Poi__SpawnAlly
                                                 (__this,iVar15,0,
                                                  (World_MapGeneration_GridCellId_o)WStackX_18), bVar14)) {
                            return;
                          }
                          WVar17 = World_MapGeneration_GridCellId__get_BelowNeighbour
                                             ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
                          bVar14 = World_POIs_EmptyNest_Poi__TryGetSpawnPosFromGridCellId
                                             (__this,(World_MapGeneration_GridCellId_o)WVar17.fields
                                              ,(World_MapGeneration_GridCellId_o *)&WStackX_18);
                          if ((bVar14) &&
                             (bVar14 = World_POIs_EmptyNest_Poi__SpawnAlly
                                                 (__this,iVar15,0,
                                                  (World_MapGeneration_GridCellId_o)WStackX_18), bVar14)) {
                            return;
                          }
                          WVar17 = World_MapGeneration_GridCellId__get_LeftNeighbour
                                             ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
                          bVar14 = World_POIs_EmptyNest_Poi__TryGetSpawnPosFromGridCellId
                                             (__this,(World_MapGeneration_GridCellId_o)WVar17.fields
                                              ,(World_MapGeneration_GridCellId_o *)&WStackX_18);
                          if ((bVar14) &&
                             (bVar14 = World_POIs_EmptyNest_Poi__SpawnAlly
                                                 (__this,iVar15,0,
                                                  (World_MapGeneration_GridCellId_o)WStackX_18), bVar14)) {
                            return;
                          }
                          WVar17 = World_MapGeneration_GridCellId__get_RightNeighbour
                                             ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
                          bVar14 = World_POIs_EmptyNest_Poi__TryGetSpawnPosFromGridCellId
                                             (__this,(World_MapGeneration_GridCellId_o)WVar17.fields
                                              ,(World_MapGeneration_GridCellId_o *)&WStackX_18);
                          if (!bVar14) {
                            return;
                          }
                          World_POIs_EmptyNest_Poi__SpawnAlly
                                    (__this,iVar15,0,(World_MapGeneration_GridCellId_o)WStackX_18);
                          return;
                        }
                      }
                    }
                  }
                }
              }
              FUN_18044fdc0();
code_r0x0001805fdff6:
              FUN_18044fdc0();
code_r0x0001805fdffc:
              FUN_18044fdc0();
code_r0x0001805fe001:
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar13 = (code *)swi(3);
              (*pcVar13)();
              return;
            }
          }
          goto code_r0x0001805fe682;
        }
      }
    }
  }
  return;
}


// RVA 0x5fe0f0


void World_POIs_EmptyNest_Poi__StopCrackCoroutine
               (World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (this->_crackEggCoroutine == (UnityEngine_Coroutine_o *)0x0) {
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,this->_crackEggCoroutine);
  ppUVar1 = &this->_crackEggCoroutine;
  this->_crackEggCoroutine = (UnityEngine_Coroutine_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5fce20


bool World_POIs_EmptyNest_Poi__OnCanIgnoreDamageFromTarget
               (World_POIs_EmptyNest_Poi_o *__this,UnityEngine_GameObject_o *targetGo,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_Characters_IAttackableEntity_o *pWStackX_20;
  
  pWStackX_20 = (World_Characters_IAttackableEntity_o *)0x0;
  bVar2 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (bVar2) {
    bVar2 = GameObjectExtensions__TryGetIAttackableEntity(targetGo,&pWStackX_20);
    if (bVar2) {
      if (pWStackX_20 != (World_Characters_IAttackableEntity_o *)0x0) {
        bVar2 = (bool)FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo);
        return bVar2;
      }
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      bVar2 = (bool)(*pcVar1)();
      return bVar2;
    }
  }
  return false;
}


// RVA 0x5fe2c0


void World_POIs_EmptyNest_Poi__UpdateCrack(World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  World_Characters_Bosses_BossEntity_o **ppWVar1;
  ulonglong *puVar2;
  float fVar3;
  ulonglong uVar4;
  World_Characters_Bosses_BossEntity_o *pWVar5;
  World_AI_AIDetectionController_o *pWVar6;
  World_Characters_PlayerCharacter_o *character;
  code *pcVar7;
  bool bVar8;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  World_WorldStats_o *pWVar9;
  ulonglong uVar10;
  float fVar11;
  
  if (this->_isAggroed != false) {
    pWVar5 = this->_bossEntity;
    bVar8 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar8) {
      pWVar5 = this->_bossEntity;
      if (((pWVar5 == (World_Characters_Bosses_BossEntity_o *)0x0) ||
          ((pWVar5->fields)._StatCharacter_k__BackingField ==
           (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) ||
         (__this_00 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3),
         __this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0)) {
code_r0x0001805fe3e7:
        /*NullRef*/ THROW();
        return;
      }
      bVar8 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
      if (bVar8) {
        fVar11 = UnityEngine_Time__get_time();
        pWVar5 = this->_bossEntity;
        if (fVar11 <= this->_enemiesAggroEndTime) {
          if (pWVar5 != (World_Characters_Bosses_BossEntity_o *)0x0) {
            bVar8 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
            if (!bVar8) {
              return;
            }
            pWVar6 = (pWVar5->fields)._aiDetectionController;
            if (pWVar6 != (World_AI_AIDetectionController_o *)0x0) {
              character = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                          _Instance_k__BackingField;
              fVar11 = World_AI_AIDetectionController__GetCurrentAggro
                                 (pWVar6,(World_Characters_IAttackableEntity_o *)character);
              pWVar9 = World_WorldStats__get_Instance();
              if (pWVar9 != (World_WorldStats_o *)0x0) {
                fVar3 = (pWVar9->fields)._BossMinimumAllowedAggroToPlayerDuringFight_k__BackingField
                ;
                if (fVar11 <= fVar3) {
                  pWVar6 = (pWVar5->fields)._aiDetectionController;
                  if (pWVar6 == (World_AI_AIDetectionController_o *)0x0) goto DAT_1806fd1cd;
                  World_AI_AIDetectionController__DrawAttention
                            (pWVar6,(World_Characters_IAttackableEntity_o *)character,fVar3 * 2.5);
                }
                return;
              }
            }
DAT_1806fd1cd:
            /*NullRef*/ THROW();
            return;
          }
        }
        else {
          this->_isAggroed = false;
          if (pWVar5 != (World_Characters_Bosses_BossEntity_o *)0x0) {
            World_Characters_Bosses_BossEntity__ReduceBossVisibility(pWVar5);
            ppWVar1 = &this->_bossEntity;
            this->_bossEntity = (World_Characters_Bosses_BossEntity_o *)0x0;
            if (_DAT_184bfa5b8 != 0) {
              uVar10 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
              do {
                uVar4 = *(ulonglong *)(uVar10 * 8 + 0x184c42760);
                puVar2 = (ulonglong *)(uVar10 * 8 + 0x184c42760);
                LOCK();
                bVar8 = uVar4 == *puVar2;
                if (bVar8) {
                  *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
                }
                UNLOCK();
              } while (!bVar8);
            }
            return;
          }
        }
        goto code_r0x0001805fe3e7;
      }
    }
    this->_isAggroed = false;
  }
  return;
}


// RVA 0x5fbac0


void World_POIs_EmptyNest_Poi__ApplyCrackedUsedEffect
               (World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_POIs_EmptyNest_PoiData_o *pWVar3;
  World_POIs_SpawnFoodAndBoss_PoiChoiceData_o *pWVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar6;
  World_MapGeneration_GridCellId_Fields gridCellId;
  World_Items_FoodDropChancesData_o *__this_00;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_01;
  World_POIs_SpawnFoodAndBoss_PoiChoiceData_BossSpawnChancesDictionary_o *__this_02;
  World_Characters_Enemies_EnemyDirector_o *__this_03;
  SeededRandom_IRandomFloatProvider_o *randomProvider;
  IKVM_Reflection_Writer_TextSection_Relocation_array *pIVar7;
  code *pcVar8;
  UnityEngine_Vector2_Fields currentPosition;
  UnityEngine_Vector2_Fields UVar9;
  UnityEngine_AnimationCurve_o *__this_04;
  bool bVar10;
  int32_t iVar11;
  int32_t tileZ;
  longlong lVar12;
  UnityEngine_Vector2_Fields *pUVar13;
  System_Collections_Generic_List_T__o *list;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_05;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_06;
  System_Action_BossEntity__o *OnSpawned;
  MethodInfo *method_00;
  float fVar14;
  float fVar15;
  UnityEngine_Vector2_Fields UStackX_18;
  Il2CppMethodPointer pIStackX_20;
  World_POIs_SpawnFoodAndBoss_PoiChoiceData_o *pWStack_108;
  float fStack_100;
  System_Collections_Generic_List_T__o *apSStack_f8 [2];
  undefined8 uStack_e8;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_e0;
  undefined1 auStack_d8 [8];
  void *pvStack_d0;
  Il2CppObject *pIStack_c8;
  UnityEngine_AnimationCurve_o *pUStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_a8 [16];
  Il2CppObject *pIStack_98;
  UnityEngine_AnimationCurve_o *pUStack_90;
  int32_t iStack_88;
  undefined4 uStack_84;
  
  if (cRam0000000184bdddcf == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GridCellTrackable__);
    il2cpp_init_metadata(&System_Action<BossEntity>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EBoss>__);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EBoss__AnimationCurve>_GetEnumerator__
                 );
    il2cpp_init_metadata(&Method_World_POIs_EmptyNest_Poi_HandleBossSpawned__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EBoss__AnimationCurve>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EBoss__AnimationCurve>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EBoss__AnimationCurve>_get_Current__
                 );
    il2cpp_init_metadata(&World_Items_FoodSpawningHelpers_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EBoss__float>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EBoss__AnimationCurve>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EBoss__AnimationCurve>_get_Value__
                 );
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<EBoss__float>>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<KeyValuePair<EBoss__float>>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<EBoss__float>>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BossSpawnInfo>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BossSpawnInfo>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<EBoss__float>>_get_Count__);
    il2cpp_init_metadata(&System_Collections_Generic_List<BossSpawnInfo>_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdddcf = '\x01';
  }
  UStackX_18.x = 0.0;
  UStackX_18.y = 0.0;
  auStack_d8 = (undefined1  [8])0x0;
  pvStack_d0 = (void *)0x0;
  pIStack_c8 = (Il2CppObject *)0x0;
  pUStack_c0 = (UnityEngine_AnimationCurve_o *)0x0;
  uStack_b8._0_4_ = 0;
  uStack_b8._4_4_ = 0;
  pIStackX_20 = (Il2CppMethodPointer)0x0;
  pWVar3 = this->super._data;
  if (pWVar3 != (World_POIs_EmptyNest_PoiData_o *)0x0) {
    pWVar4 = (pWVar3->fields).Crack;
    pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (pWVar6 = (pWVar5->fields).super._gridCellTrackable,
       pWVar6 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) {
      gridCellId = (pWVar6->fields)._currentGridCellId.fields;
      lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      if ((((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar12 + 0xb8) !=
            (World_MapGeneration_MapGenerator_o *)0x0) &&
          (pUVar13 = (UnityEngine_Vector2_Fields *)
                     World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                               ((UnityEngine_Vector3_o *)apSStack_f8,
                                (World_MapGeneration_MapGenerator_o *)
                                **(undefined8 **)(lVar12 + 0xb8),
                                (World_MapGeneration_GridCellId_o)gridCellId,false,(MethodInfo *)0x0
                               ), pWVar4 != (World_POIs_SpawnFoodAndBoss_PoiChoiceData_o *)0x0)) &&
         (__this_00 = (pWVar4->fields)._foodDropChances,
         __this_00 != (World_Items_FoodDropChancesData_o *)0x0)) {
        currentPosition = *pUVar13;
        pWStack_108 = pWVar4;
        iVar11 = World_Items_FoodDropChancesData__get_NumFoodItemsToDrop
                           (__this_00);
        iVar11 = World_Items_FoodSpawningHelpers__CalculateNumFoodItemsToDrop
                           (iVar11,1);
        if (0 < iVar11) {
          do {
            UVar9 = (pWVar4->fields)._dropRadius.fields;
            bVar10 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                               ((UnityEngine_Vector2_o)currentPosition,(UnityEngine_Vector2_o)UVar9,
                                (UnityEngine_Vector2_o *)&UStackX_18,true,
                                (System_Func_Vector2__bool__o *)0x0);
            UVar9 = UStackX_18;
            if (bVar10) {
              World_Items_FoodSpawningHelpers__CreateRandomFood
                        (__this_00,(UnityEngine_Vector2_o)UVar9,true);
            }
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        fVar15 = (pWVar4->fields)._chanceToSpawnBoss;
        lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = FUN_18044d630(lVar12);
        }
        lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
        if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = FUN_18044d630(lVar12);
        }
        if ((**(longlong **)(lVar12 + 0xb8) != 0) &&
           (__this_01 = *(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o **)
                         (**(longlong **)(lVar12 + 0xb8) + 0x218),
           __this_01 != (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)) {
          fVar14 = SeededRandom_ASeedDrivenRandomValue__DoGetNextFloat
                             (__this_01,0.0,1.0);
          if (fVar15 < fVar14) {
            return;
          }
          lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20)
          ;
          if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
            lVar12 = FUN_18044d630(lVar12);
          }
          lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
          if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
            lVar12 = FUN_18044d630(lVar12);
          }
          if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar12 + 0xb8) !=
              (World_TimeManagement_TimeManager_o *)0x0) {
            fVar15 = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                               ((World_TimeManagement_TimeManager_o *)
                                **(undefined8 **)(lVar12 + 0xb8));
            __this_02 = (pWVar4->fields)._landBossSpawnChances;
            list = HashSetBasedSpawningPool__Get<GridCellId>
                             (_Method_ListBasedSpawningPool_Get<KeyValuePair<EBoss__float>>__);
            if (__this_02 !=
                (World_POIs_SpawnFoodAndBoss_PoiChoiceData_BossSpawnChancesDictionary_o *)0x0) {
              method_00 = 
              _Method_System_Collections_Generic_Dictionary<EBoss__AnimationCurve>_GetEnumerator__;
              apSStack_f8[0] = list;
              System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_a8,
                         (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                         (MethodInfo_174BC60 *)
                         _Method_System_Collections_Generic_Dictionary<EBoss__AnimationCurve>_GetEnumerator__
                        );
              auStack_d8 = (undefined1  [8])auStack_a8._0_8_;
              pvStack_d0 = (void *)auStack_a8._8_8_;
              pIStack_c8 = pIStack_98;
              pUStack_c0 = pUStack_90;
              uStack_b8._0_4_ = iStack_88;
              uStack_b8._4_4_ = uStack_84;
              uStack_e8 = 0;
              pSStack_e0 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_d8;
              while (bVar10 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                          *)auStack_d8,
                                         _Method_System_Collections_Generic_Dictionary_Enumerator<EBoss__AnimationCurve>_MoveNext__
                                        ), __this_04 = pUStack_c0, bVar10) {
                iVar11 = (int32_t)pIStack_c8;
                __this_05 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                      ();
                if (__this_05 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                goto code_r0x0001805fc2c1;
                method_00 = (MethodInfo *)&pIStackX_20;
                bVar10 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                   (__this_05,iVar11,
                                    (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o **)method_00);
                if (bVar10) {
                  if (__this_04 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x0001805fc2bc;
                  method_00 = (MethodInfo *)0x0;
                  fVar14 = UnityEngine_AnimationCurve__Evaluate(__this_04,fVar15);
                  if (0.0 < fVar14) {
                    UStackX_18.x = 0.0;
                    UStackX_18.y = 0.0;
                    System_ValueTuple<int__float>___ctor
                              ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&UStackX_18,
                               iVar11,fVar14,
                               _Method_System_Collections_Generic_KeyValuePair<EBoss__float>__ctor__
                              );
                    if (list == (System_Collections_Generic_List_T__o *)0x0)
                    goto code_r0x0001805fc2b6;
                    method_00 = 
                    _Method_System_Collections_Generic_List<KeyValuePair<EBoss__float>>_Add__;
                    FUN_180004de0(list,UStackX_18);
                  }
                }
              }
              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                        ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_d8,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<EBoss__AnimationCurve>_Dispose__
                         ,method_00);
              if (list != (System_Collections_Generic_List_T__o *)0x0) {
                if ((list->fields)._size == 0) {
                  return;
                }
                lVar12 = *(longlong *)
                          (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
                if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                  lVar12 = FUN_18044d630(lVar12);
                }
                lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
                if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                  lVar12 = FUN_18044d630(lVar12);
                }
                __this_03 = (World_Characters_Enemies_EnemyDirector_o *)
                            **(undefined8 **)(lVar12 + 0xb8);
                lVar12 = *(longlong *)
                          (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
                if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                  lVar12 = FUN_18044d630(lVar12);
                }
                lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
                if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                  lVar12 = FUN_18044d630(lVar12);
                }
                if (**(longlong **)(lVar12 + 0xb8) != 0) {
                  randomProvider =
                       *(SeededRandom_IRandomFloatProvider_o **)
                        (**(longlong **)(lVar12 + 0xb8) + 0x218);
                  iVar11 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                     ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                       *)list,randomProvider,
                                      _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EBoss>__
                                     );
                  if (__this_03 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
                    tileZ = World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                                      (__this_03);
                    __this_06 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                                func_0x00018044fd60(
                                                  System_Collections_Generic_List<BossSpawnInfo>_TypeInfo
                                                  );
                    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                              ((System_Collections_Generic_LowLevelList_T__o *)__this_06,
                               _Method_System_Collections_Generic_List<BossSpawnInfo>__ctor__);
                    UStackX_18.x = 0.0;
                    UStackX_18.y = 0.0;
                    DebugHelpers_ForcedEvolutionPickerData___ctor
                              ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&UStackX_18,iVar11,tileZ
                               );
                    lVar12 = _Method_System_Collections_Generic_List<BossSpawnInfo>_Add__;
                    if (__this_06 !=
                        (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
                      piVar1 = &(__this_06->fields)._version;
                      *piVar1 = *piVar1 + 1;
                      pIVar7 = (__this_06->fields)._items;
                      if (pIVar7 != (IKVM_Reflection_Writer_TextSection_Relocation_array *)0x0) {
                        uVar2 = (__this_06->fields)._size;
                        if (uVar2 < (uint)pIVar7->max_length) {
                          (__this_06->fields)._size = uVar2 + 1;
                          if ((uint)pIVar7->max_length <= uVar2) {
                            /*IndexOutOfRange*/ THROW();
                            return;
                          }
                          *(UnityEngine_Vector2_Fields *)(pIVar7->m_Items + (int)uVar2) = UStackX_18
                          ;
                        }
                        else {
                          System_Collections_Generic_List<DataPoint<int>>__AddWithResize
                                    (__this_06,
                                     (IKVM_Reflection_Writer_TextSection_Relocation_o)UStackX_18,
                                     *(MethodInfo_DD5EB0 **)
                                      (*(longlong *)(*(longlong *)(lVar12 + 0x20) + 0xc0) + 0x70));
                        }
                        apSStack_f8[0] = (System_Collections_Generic_List_T__o *)0x0;
                        OnSpawned = (System_Action_BossEntity__o *)
                                    func_0x00018044fd60(System_Action<BossEntity>_TypeInfo);
                        System_Action<object>___ctor();
                        pWStack_108 = (World_POIs_SpawnFoodAndBoss_PoiChoiceData_o *)0x0;
                        fStack_100 = SUB84(apSStack_f8[0],0);
                        World_Characters_Enemies_EnemyDirector__SpawnBosses
                                  (__this_03,
                                   (System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *)
                                   __this_06,0,0.0,(System_Nullable_GridCellId__o *)&pWStack_108,
                                   true,OnSpawned);
                        fVar15 = UnityEngine_Time__get_time();
                        this->_enemiesAggroEndTime =
                             fVar15 + (pWVar4->fields)._bossAggroTime;
                        ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                                  (list,
                                   _Method_ListBasedSpawningPool_Return<KeyValuePair<EBoss__float>>__
                                  );
                        return;
                      }
                    }
                  }
                }
                /*NullRef*/ THROW();
                return;
              }
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
code_r0x0001805fc2b6:
  FUN_18044fdc0();
code_r0x0001805fc2bc:
  FUN_18044fdc0();
code_r0x0001805fc2c1:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}


// RVA 0x5fca50


void World_POIs_EmptyNest_Poi__HandleBossSpawned
               (World_POIs_EmptyNest_Poi_o *__this,World_Characters_Bosses_BossEntity_o *bossEntity,
               MethodInfo *method)

{
  this->_bossEntity = bossEntity;
  func_0x00018044ee10(&this->_bossEntity);
  this->_isAggroed = true;
  return;
}


// RVA 0x5fe3f0


void World_POIs_EmptyNest_Poi__UpdateProtect(World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  float *pfVar1;
  World_POIs_EmptyNest_PoiData_o *pWVar2;
  World_POIs_DefendPoi_PoiChoiceData_o *pWVar3;
  World_POIs_DefendPoi_PoiChoiceData_BabyBossSpawnChancesDictionary_o *__this_00;
  SeededRandom_IRandomFloatProvider_o *randomProvider;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar4;
  System_Collections_Generic_List_AIDetectionController__o *pSVar5;
  World_POIs_DummyTarget_EmptyNest_o *pWVar6;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  code *pcVar7;
  UnityEngine_AnimationCurve_o *__this_02;
  bool bVar8;
  int32_t iVar9;
  longlong lVar10;
  System_Collections_Generic_List_T__o *weightedChances;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_03;
  World_MapGeneration_Regions_RegionId_o WVar11;
  MethodInfo *method_00;
  float duration;
  float fVar12;
  World_MapGeneration_GridCellId_Fields WStackX_18;
  World_MapGeneration_GridCellId_Fields WStackX_20;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [8];
  char *pcStack_98;
  Il2CppClass *pIStack_90;
  UnityEngine_AnimationCurve_o *pUStack_88;
  Il2CppType **ppIStack_80;
  _union_14 _Stack_70;
  char *pcStack_68;
  Il2CppClass *pIStack_60;
  UnityEngine_AnimationCurve_o *pUStack_58;
  Il2CppType **ppIStack_50;
  undefined *puStack_30;
  
  if (cRam0000000184bdddd0 == '\0') {
    puStack_30 = &UNK_1805fe40e;
    il2cpp_init_metadata();
    cRam0000000184bdddd0 = '\x01';
  }
  if (this->_isAggroed != false) {
    puStack_30 = &UNK_1805fe425;
    fVar12 = UnityEngine_Time__get_time();
    pfVar1 = &this->_enemiesAggroEndTime;
    if (*pfVar1 <= fVar12 && fVar12 != *pfVar1) {
      pSVar5 = this->_aggroedEnemies;
      if (pSVar5 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
        if (0 < (pSVar5->fields)._size) {
          puStack_30 = &UNK_1805fe44a;
          World_POIs_EmptyNest_Poi__LoseAggro(__this);
        }
        pWVar6 = this->_dummyTarget;
        if ((pWVar6 != (World_POIs_DummyTarget_EmptyNest_o *)0x0) &&
           (__this_01 = (pWVar6->fields)._health,
           __this_01 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
          puStack_30 = &UNK_1805fe466;
          bVar8 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
          if (!bVar8) {
            return;
          }
          if (cRam0000000184bdddd4 == '\0') {
            il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
            il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
            il2cpp_init_metadata(&
                          Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                         );
            il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<EEnemyArchetype__AnimationCurve>_GetEnumerator__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_Dispose__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_MoveNext__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_get_Current__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__AnimationCurve>_get_Key__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__AnimationCurve>_get_Value__
                         );
            il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<EEnemyArchetype__float>>__)
            ;
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_get_Count__
                         );
            cRam0000000184bdddd4 = '\x01';
          }
          WStackX_20.X = 0;
          WStackX_20.Y = 0;
          WStackX_18.X = 0;
          WStackX_18.Y = 0;
          auStack_a0 = (undefined1  [8])0x0;
          pcStack_98 = (char *)0x0;
          pIStack_90 = (Il2CppClass *)0x0;
          pUStack_88 = (UnityEngine_AnimationCurve_o *)0x0;
          ppIStack_80 = (Il2CppType **)0x0;
          auStack_b0._0_8_ = (Il2CppMethodPointer)0x0;
          this->_isAggroed = false;
          lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20)
          ;
          if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = FUN_18044d630(lVar10);
          }
          lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
          if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = FUN_18044d630(lVar10);
          }
          if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar10 + 0xb8) !=
              (World_TimeManagement_TimeManager_o *)0x0) {
            fVar12 = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                               ((World_TimeManagement_TimeManager_o *)
                                **(undefined8 **)(lVar10 + 0xb8));
            pWVar2 = this->super._data;
            if ((pWVar2 != (World_POIs_EmptyNest_PoiData_o *)0x0) &&
               (pWVar3 = (pWVar2->fields).Protect,
               pWVar3 != (World_POIs_DefendPoi_PoiChoiceData_o *)0x0)) {
              __this_00 = (pWVar3->fields)._landBabyBossSpawnChances;
              weightedChances =
                   HashSetBasedSpawningPool__Get<GridCellId>
                             (
                             _Method_ListBasedSpawningPool_Get<KeyValuePair<EEnemyArchetype__float>>__
                             );
              if (__this_00 !=
                  (World_POIs_DefendPoi_PoiChoiceData_BabyBossSpawnChancesDictionary_o *)0x0) {
                method_00 = 
                _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__AnimationCurve>_GetEnumerator__
                ;
                auStack_b0._8_8_ = weightedChances;
                System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           &_Stack_70,
                           (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                           (MethodInfo_174BC60 *)
                           _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__AnimationCurve>_GetEnumerator__
                          );
                auStack_a0 = (undefined1  [8])_Stack_70;
                pcStack_98 = pcStack_68;
                pIStack_90 = pIStack_60;
                pUStack_88 = pUStack_58;
                ppIStack_80 = ppIStack_50;
                uStack_c0 = 0;
                pSStack_b8 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a0;
                while (bVar8 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                                         ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                           *)auStack_a0,
                                          _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_MoveNext__
                                         ), __this_02 = pUStack_88, bVar8) {
                  iVar9 = (int32_t)pIStack_90;
                  __this_03 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                        ();
                  if (__this_03 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                  goto code_r0x0001805fe001;
                  method_00 = (MethodInfo *)auStack_b0;
                  bVar8 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                    (__this_03,iVar9,
                                     (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o **)method_00);
                  if (bVar8) {
                    if (__this_02 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x0001805fdffc;
                    method_00 = (MethodInfo *)0x0;
                    duration = UnityEngine_AnimationCurve__Evaluate
                                         (__this_02,fVar12);
                    if (0.0 < duration) {
                      uStack_c8 = 0;
                      System_ValueTuple<int__float>___ctor
                                ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&uStack_c8,
                                 iVar9,duration,
                                 _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                                );
                      if (weightedChances == (System_Collections_Generic_List_T__o *)0x0)
                      goto code_r0x0001805fdff6;
                      method_00 = 
                      _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                      ;
                      FUN_180004de0(weightedChances,uStack_c8);
                    }
                  }
                }
                BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                          ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a0,
                           _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_Dispose__
                           ,method_00);
                if (weightedChances != (System_Collections_Generic_List_T__o *)0x0) {
                  if ((weightedChances->fields)._size == 0) {
                    return;
                  }
                  lVar10 = *(longlong *)
                            (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
                  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                    lVar10 = FUN_18044d630(lVar10);
                  }
                  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
                  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                    lVar10 = FUN_18044d630(lVar10);
                  }
                  if (**(longlong **)(lVar10 + 0xb8) != 0) {
                    randomProvider =
                         *(SeededRandom_IRandomFloatProvider_o **)
                          (**(longlong **)(lVar10 + 0xb8) + 0x218);
                    iVar9 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                      ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                        *)weightedChances,randomProvider,
                                       _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                                      );
                    pWVar4 = this->_gridCellTrackable;
                    if (pWVar4 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
                      WStackX_20 = (pWVar4->fields)._currentGridCellId.fields;
                      WVar11 = World_MapGeneration_GridCellId__get_AboveNeighbour
                                         ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
                      bVar8 = World_POIs_EmptyNest_Poi__TryGetSpawnPosFromGridCellId
                                        (__this,(World_MapGeneration_GridCellId_o)WVar11.fields,
                                         (World_MapGeneration_GridCellId_o *)&WStackX_18);
                      if ((bVar8) &&
                         (bVar8 = World_POIs_EmptyNest_Poi__SpawnAlly
                                            (__this,iVar9,0,
                                             (World_MapGeneration_GridCellId_o)WStackX_18), bVar8)) {
                        return;
                      }
                      WVar11 = World_MapGeneration_GridCellId__get_BelowNeighbour
                                         ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
                      bVar8 = World_POIs_EmptyNest_Poi__TryGetSpawnPosFromGridCellId
                                        (__this,(World_MapGeneration_GridCellId_o)WVar11.fields,
                                         (World_MapGeneration_GridCellId_o *)&WStackX_18);
                      if ((bVar8) &&
                         (bVar8 = World_POIs_EmptyNest_Poi__SpawnAlly
                                            (__this,iVar9,0,
                                             (World_MapGeneration_GridCellId_o)WStackX_18), bVar8)) {
                        return;
                      }
                      WVar11 = World_MapGeneration_GridCellId__get_LeftNeighbour
                                         ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
                      bVar8 = World_POIs_EmptyNest_Poi__TryGetSpawnPosFromGridCellId
                                        (__this,(World_MapGeneration_GridCellId_o)WVar11.fields,
                                         (World_MapGeneration_GridCellId_o *)&WStackX_18);
                      if ((bVar8) &&
                         (bVar8 = World_POIs_EmptyNest_Poi__SpawnAlly
                                            (__this,iVar9,0,
                                             (World_MapGeneration_GridCellId_o)WStackX_18), bVar8)) {
                        return;
                      }
                      WVar11 = World_MapGeneration_GridCellId__get_RightNeighbour
                                         ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
                      bVar8 = World_POIs_EmptyNest_Poi__TryGetSpawnPosFromGridCellId
                                        (__this,(World_MapGeneration_GridCellId_o)WVar11.fields,
                                         (World_MapGeneration_GridCellId_o *)&WStackX_18);
                      if (!bVar8) {
                        return;
                      }
                      World_POIs_EmptyNest_Poi__SpawnAlly
                                (__this,iVar9,0,(World_MapGeneration_GridCellId_o)WStackX_18);
                      return;
                    }
                  }
                }
              }
            }
          }
          FUN_18044fdc0();
code_r0x0001805fdff6:
          FUN_18044fdc0();
code_r0x0001805fdffc:
          FUN_18044fdc0();
code_r0x0001805fe001:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
      }
      puStack_30 = &UNK_1805fe484;
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x5fc2e0


void World_POIs_EmptyNest_Poi__ApplyProtectUsedEffect
               (World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  int32_t layerMask;
  int iVar2;
  World_POIs_EmptyNest_PoiData_o *pWVar3;
  World_POIs_DefendPoi_PoiChoiceData_o *pWVar4;
  UnityEngine_AnimationCurve_o *__this_00;
  World_POIs_DummyTarget_EmptyNest_o *pWVar5;
  MoreMountains_TopDownEngine_Health_o *pMVar6;
  System_Collections_Generic_List_EEnemyArchetype__o *pSVar7;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar13;
  UnityEngine_GameObject_o *pUVar14;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar15;
  World_AI_AIDetectionController_o *__this_02;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar16;
  uint uVar17;
  uint uVar18;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar19;
  float fVar20;
  int32_t aiStackX_8 [2];
  UnityEngine_Collider2D_array *apUStackX_18 [2];
  UnityEngine_Vector3_Fields aUStack_58 [2];
  
  pWVar3 = this->super._data;
  pMVar19 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
  apUStackX_18[0] = (UnityEngine_Collider2D_array *)0x0;
  aiStackX_8[0] = 0;
  if (pWVar3 != (World_POIs_EmptyNest_PoiData_o *)0x0) {
    pWVar4 = (pWVar3->fields).Protect;
    fVar20 = UnityEngine_Time__get_time();
    if (pWVar4 != (World_POIs_DefendPoi_PoiChoiceData_o *)0x0) {
      this->_enemiesAggroEndTime = fVar20 + (pWVar4->fields)._enemiesAggroTime;
      lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar12 + 0xb8) !=
          (World_TimeManagement_TimeManager_o *)0x0) {
        fVar20 = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                           ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar12 + 0xb8));
        __this_00 = (pWVar4->fields)._poiHealth;
        if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar20 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar20);
          pWVar5 = this->_dummyTarget;
          if ((pWVar5 != (World_POIs_DummyTarget_EmptyNest_o *)0x0) &&
             (pMVar6 = (pWVar5->fields)._health,
             pMVar6 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
            (pMVar6->fields).CurrentHealth = fVar20;
            pWVar5 = this->_dummyTarget;
            if ((pWVar5 != (World_POIs_DummyTarget_EmptyNest_o *)0x0) &&
               (pMVar6 = (pWVar5->fields)._health,
               pMVar6 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
              (pMVar6->fields).ImmuneToDamage = false;
              pWVar5 = this->_dummyTarget;
              if ((pWVar5 != (World_POIs_DummyTarget_EmptyNest_o *)0x0) &&
                 (pMVar6 = (pWVar5->fields)._health,
                 pMVar6 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
                pMVar13 = (pMVar6->fields).OnDeath;
                b = (System_Delegate_o *)
                    func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo)
                ;
                System_Threading_ParameterizedThreadStart___ctor();
                pMVar13 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
                          System_Delegate__Combine((System_Delegate_o *)pMVar13,b)
                ;
                if (pMVar13 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
                  (pMVar6->fields).OnDeath =
                       (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
                }
                else {
                  pMVar16 = pMVar19;
                  if (pMVar13->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo)
                  {
                    pMVar16 = pMVar13;
                  }
                  if (pMVar16 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
                    FUN_18044ee50(pMVar13);
                    pcVar8 = (code *)swi(3);
                    (*pcVar8)();
                    return;
                  }
                  (pMVar6->fields).OnDeath = pMVar16;
                  pMVar16 = pMVar19;
                  if (pMVar13->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo)
                  {
                    pMVar16 = pMVar13;
                  }
                  if (pMVar16 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
                    FUN_18044ee50(pMVar13,
                                  MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
                    pcVar8 = (code *)swi(3);
                    (*pcVar8)();
                    return;
                  }
                }
                func_0x00018044ee10(&(pMVar6->fields).OnDeath);
                pWVar5 = this->_dummyTarget;
                if ((pWVar5 != (World_POIs_DummyTarget_EmptyNest_o *)0x0) &&
                   (pUVar14 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pWVar5),
                   pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(pUVar14,true);
                  __this_01 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this);
                  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
                    pUVar15 = UnityEngine_Transform__get_position
                                        ((UnityEngine_Vector3_o *)aUStack_58,__this_01);
                    uVar1._0_4_ = (pUVar15->fields).x;
                    uVar1._4_4_ = (pUVar15->fields).y;
                    fVar20 = (pUVar15->fields).z;
                    layerMask = LayerMaskHelper_TypeInfo->static_fields->
                                _EnemiesLayerMask_k__BackingField;
                    aUStack_58[0]._0_8_ = uVar1;
                    aUStack_58[0].z = fVar20;
                    bVar9 = Helpers_Collisions_PhysicsHelpers__OverlapSphereNonAllocSorted
                                      ((UnityEngine_Vector3_o *)aUStack_58,50.0,apUStackX_18,
                                       aiStackX_8,layerMask,0);
                    if (bVar9) {
                      pSVar7 = (pWVar4->fields)._enemyArchetypesToAvoidAttractingWhenProtecting;
                      if (pSVar7 == (System_Collections_Generic_List_EEnemyArchetype__o *)0x0)
                      goto code_r0x0001805fc770;
                      iVar10 = FUN_180003600(0,
                                             System_Collections_Generic_IReadOnlyCollection<EEnemyArchetype>_TypeInfo
                                             ,pSVar7);
                      pMVar13 = pMVar19;
                      if (0 < aiStackX_8[0]) {
                        do {
                          if (apUStackX_18[0] == (UnityEngine_Collider2D_array *)0x0)
                          goto code_r0x0001805fc770;
                          uVar18 = (uint)pMVar13;
                          if ((uint)apUStackX_18[0]->max_length <= uVar18) {
                            /*IndexOutOfRange*/ THROW();
                            return;
                          }
                          if ((UnityEngine_Component_o *)apUStackX_18[0]->m_Items[(int)uVar18] ==
                              (UnityEngine_Component_o *)0x0) goto code_r0x0001805fc770;
                          pUVar14 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)
                                               apUStackX_18[0]->m_Items[(int)uVar18]);
                          __this_02 = (World_AI_AIDetectionController_o *)
                                      NonAllocExtensions__GetComponentInParentNonAlloc<object>
                                                (pUVar14,true,
                                                 _Method_NonAllocExtensions_GetComponentInParentNonAlloc<AIDetectionController>__
                                                );
                          bVar9 = UnityEngine_Object__op_Inequality
                                            ((UnityEngine_Object_o *)__this_02,
                                             (UnityEngine_Object_o *)0x0);
                          if (bVar9) {
                            if (__this_02 == (World_AI_AIDetectionController_o *)0x0)
                            goto code_r0x0001805fc770;
                            iVar2 = (__this_02->fields)._enemyArchetype;
                            pMVar13 = pMVar19;
                            if (0 < iVar10) {
                              do {
                                iVar11 = FUN_180004190(0,
                                                  System_Collections_Generic_IReadOnlyList<EEnemyArchetype>_TypeInfo
                                                  ,pSVar7);
                                if (iVar11 == iVar2) goto code_r0x0001805fc724;
                                uVar17 = (int)pMVar13 + 1;
                                pMVar13 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
                                          (ulonglong)uVar17;
                              } while ((int)uVar17 < iVar10);
                            }
                            World_AI_AIDetectionController__DrawAttention
                                      (__this_02,
                                       (World_Characters_IAttackableEntity_o *)
                                       this->_dummyTarget,50.0);
                          }
code_r0x0001805fc724:
                          pMVar13 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
                                    (ulonglong)(uVar18 + 1);
                        } while ((int)(uVar18 + 1) < aiStackX_8[0]);
                      }
                    }
                    this->_isAggroed = true;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001805fc770:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fcee0


void World_POIs_EmptyNest_Poi__OnDeath
               (World_POIs_EmptyNest_Poi_o *__this,
               MoreMountains_TopDownEngine_Health_o *affectedHealth,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  World_POIs_EmptyNest_Poi__LoseAggro(__this);
  if (this->_crackEggCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_crackEggCoroutine);
    this->_crackEggCoroutine = (UnityEngine_Coroutine_o *)0x0;
    func_0x00018044ee10(&this->_crackEggCoroutine,0);
  }
  __this_00 = this->super.super._animator;
  if (*(int *)&(World_POIs_EmptyNest_Poi_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_POIs_EmptyNest_Poi_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetFloat
              (__this_00,World_POIs_EmptyNest_Poi_TypeInfo->static_fields->CRACK_LEVEL_ANIM_HASH,3.0
               );
    pAVar1 = this->_crackSfx;
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar3 != '\0') {
        pAVar1 = this->_crackSfx;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001805fcfdc;
        AK_Wwise_Event__Post(pAVar1,gameObject);
      }
      return;
    }
  }
code_r0x0001805fcfdc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fcc00


void World_POIs_EmptyNest_Poi__LoseAggro(World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  World_POIs_DummyTarget_EmptyNest_o *pWVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  System_Collections_Generic_List_AIDetectionController__o *pSVar4;
  System_Collections_Generic_List_AIDetectionController__o *__this_00;
  code *pcVar5;
  bool bVar6;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar7;
  World_AI_AIDetectionController_o *__this_01;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar8;
  int index;
  
  pWVar2 = this->_dummyTarget;
  if ((pWVar2 != (World_POIs_DummyTarget_EmptyNest_o *)0x0) &&
     (pMVar3 = (pWVar2->fields)._health, pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    pMVar7 = (pMVar3->fields).OnDeath;
    value = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    pMVar7 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar7,value);
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      (pMVar3->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    }
    else {
      pMVar8 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
      if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar8 = pMVar7;
      }
      if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar7);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pMVar3->fields).OnDeath = pMVar8;
      pMVar8 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
      if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar8 = pMVar7;
      }
      if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar7,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar3->fields).OnDeath);
    index = 0;
    pSVar4 = this->_aggroedEnemies;
    while (pSVar4 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
      __this_00 = this->_aggroedEnemies;
      if ((pSVar4->fields)._size <= index) {
        if (__this_00 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
          length = (__this_00->fields)._size;
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          (__this_00->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length);
          }
          this->_isAggroed = false;
          return;
        }
        break;
      }
      if (__this_00 == (System_Collections_Generic_List_AIDetectionController__o *)0x0) break;
      __this_01 = (World_AI_AIDetectionController_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)__this_00,index,
                             _Method_System_Collections_Generic_List<AIDetectionController>_get_Item__
                            );
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        if (__this_01 == (World_AI_AIDetectionController_o *)0x0) break;
        bVar6 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)__this_01);
        if (bVar6) {
          World_AI_AIDetectionController__ForgetAboutCharacter
                    (__this_01,(World_Characters_IAttackableEntity_o *)this->_dummyTarget
                     );
        }
      }
      index = index + 1;
      pSVar4 = this->_aggroedEnemies;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fdb20


void World_POIs_EmptyNest_Poi__SpawnBabyBossAlly
               (World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  World_POIs_EmptyNest_PoiData_o *pWVar1;
  World_POIs_DefendPoi_PoiChoiceData_o *pWVar2;
  World_POIs_DefendPoi_PoiChoiceData_BabyBossSpawnChancesDictionary_o *__this_00;
  SeededRandom_IRandomFloatProvider_o *randomProvider;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar3;
  code *pcVar4;
  UnityEngine_AnimationCurve_o *__this_01;
  bool bVar5;
  int32_t iVar6;
  longlong lVar7;
  System_Collections_Generic_List_T__o *weightedChances;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_02;
  World_MapGeneration_Regions_RegionId_o WVar8;
  MethodInfo *method_00;
  float time;
  float duration;
  World_MapGeneration_GridCellId_Fields WStackX_18;
  World_MapGeneration_GridCellId_Fields WStackX_20;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [8];
  char *pcStack_98;
  Il2CppClass *pIStack_90;
  UnityEngine_AnimationCurve_o *pUStack_88;
  Il2CppType **ppIStack_80;
  _union_14 _Stack_70;
  char *pcStack_68;
  Il2CppClass *pIStack_60;
  UnityEngine_AnimationCurve_o *pUStack_58;
  Il2CppType **ppIStack_50;
  
  if (cRam0000000184bdddd4 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__AnimationCurve>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__AnimationCurve>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__AnimationCurve>_get_Value__
                 );
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<EEnemyArchetype__float>>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_get_Count__
                 );
    cRam0000000184bdddd4 = '\x01';
  }
  WStackX_20.X = 0;
  WStackX_20.Y = 0;
  WStackX_18.X = 0;
  WStackX_18.Y = 0;
  auStack_a0 = (undefined1  [8])0x0;
  pcStack_98 = (char *)0x0;
  pIStack_90 = (Il2CppClass *)0x0;
  pUStack_88 = (UnityEngine_AnimationCurve_o *)0x0;
  ppIStack_80 = (Il2CppType **)0x0;
  auStack_b0._0_8_ = (Il2CppMethodPointer)0x0;
  this->_isAggroed = false;
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar7 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    time = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                     ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar7 + 0xb8));
    pWVar1 = this->super._data;
    if ((pWVar1 != (World_POIs_EmptyNest_PoiData_o *)0x0) &&
       (pWVar2 = (pWVar1->fields).Protect, pWVar2 != (World_POIs_DefendPoi_PoiChoiceData_o *)0x0)) {
      __this_00 = (pWVar2->fields)._landBabyBossSpawnChances;
      weightedChances =
           HashSetBasedSpawningPool__Get<GridCellId>
                     (_Method_ListBasedSpawningPool_Get<KeyValuePair<EEnemyArchetype__float>>__);
      if (__this_00 != (World_POIs_DefendPoi_PoiChoiceData_BabyBossSpawnChancesDictionary_o *)0x0) {
        method_00 = 
        _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__AnimationCurve>_GetEnumerator__
        ;
        auStack_b0._8_8_ = weightedChances;
        System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&_Stack_70,
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                   (MethodInfo_174BC60 *)
                   _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__AnimationCurve>_GetEnumerator__
                  );
        auStack_a0 = (undefined1  [8])_Stack_70;
        pcStack_98 = pcStack_68;
        pIStack_90 = pIStack_60;
        pUStack_88 = pUStack_58;
        ppIStack_80 = ppIStack_50;
        uStack_c0 = 0;
        pSStack_b8 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a0;
        while (bVar5 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                                 ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                   *)auStack_a0,
                                  _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_MoveNext__
                                 ), __this_01 = pUStack_88, bVar5) {
          iVar6 = (int32_t)pIStack_90;
          __this_02 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                ();
          if (__this_02 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
          goto code_r0x0001805fe001;
          method_00 = (MethodInfo *)auStack_b0;
          bVar5 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                            (__this_02,iVar6,
                             (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o **)method_00);
          if (bVar5) {
            if (__this_01 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x0001805fdffc;
            method_00 = (MethodInfo *)0x0;
            duration = UnityEngine_AnimationCurve__Evaluate(__this_01,time);
            if (0.0 < duration) {
              uStack_c8 = 0;
              System_ValueTuple<int__float>___ctor
                        ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&uStack_c8,iVar6,
                         duration,
                         _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                        );
              if (weightedChances == (System_Collections_Generic_List_T__o *)0x0)
              goto code_r0x0001805fdff6;
              method_00 = 
              _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__;
              FUN_180004de0(weightedChances,uStack_c8);
            }
          }
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a0,
                   _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__AnimationCurve>_Dispose__
                   ,method_00);
        if (weightedChances != (System_Collections_Generic_List_T__o *)0x0) {
          if ((weightedChances->fields)._size == 0) {
            return;
          }
          lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20)
          ;
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_18044d630(lVar7);
          }
          lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_18044d630(lVar7);
          }
          if (**(longlong **)(lVar7 + 0xb8) != 0) {
            randomProvider =
                 *(SeededRandom_IRandomFloatProvider_o **)(**(longlong **)(lVar7 + 0xb8) + 0x218);
            iVar6 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                              ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                *)weightedChances,randomProvider,
                               _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                              );
            pWVar3 = this->_gridCellTrackable;
            if (pWVar3 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
              WStackX_20 = (pWVar3->fields)._currentGridCellId.fields;
              WVar8 = World_MapGeneration_GridCellId__get_AboveNeighbour
                                ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
              bVar5 = World_POIs_EmptyNest_Poi__TryGetSpawnPosFromGridCellId
                                (__this,(World_MapGeneration_GridCellId_o)WVar8.fields,
                                 (World_MapGeneration_GridCellId_o *)&WStackX_18);
              if ((bVar5) &&
                 (bVar5 = World_POIs_EmptyNest_Poi__SpawnAlly
                                    (__this,iVar6,0,(World_MapGeneration_GridCellId_o)WStackX_18), bVar5)) {
                return;
              }
              WVar8 = World_MapGeneration_GridCellId__get_BelowNeighbour
                                ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
              bVar5 = World_POIs_EmptyNest_Poi__TryGetSpawnPosFromGridCellId
                                (__this,(World_MapGeneration_GridCellId_o)WVar8.fields,
                                 (World_MapGeneration_GridCellId_o *)&WStackX_18);
              if ((bVar5) &&
                 (bVar5 = World_POIs_EmptyNest_Poi__SpawnAlly
                                    (__this,iVar6,0,(World_MapGeneration_GridCellId_o)WStackX_18), bVar5)) {
                return;
              }
              WVar8 = World_MapGeneration_GridCellId__get_LeftNeighbour
                                ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
              bVar5 = World_POIs_EmptyNest_Poi__TryGetSpawnPosFromGridCellId
                                (__this,(World_MapGeneration_GridCellId_o)WVar8.fields,
                                 (World_MapGeneration_GridCellId_o *)&WStackX_18);
              if ((bVar5) &&
                 (bVar5 = World_POIs_EmptyNest_Poi__SpawnAlly
                                    (__this,iVar6,0,(World_MapGeneration_GridCellId_o)WStackX_18), bVar5)) {
                return;
              }
              WVar8 = World_MapGeneration_GridCellId__get_RightNeighbour
                                ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
              bVar5 = World_POIs_EmptyNest_Poi__TryGetSpawnPosFromGridCellId
                                (__this,(World_MapGeneration_GridCellId_o)WVar8.fields,
                                 (World_MapGeneration_GridCellId_o *)&WStackX_18);
              if (!bVar5) {
                return;
              }
              World_POIs_EmptyNest_Poi__SpawnAlly
                        (__this,iVar6,0,(World_MapGeneration_GridCellId_o)WStackX_18);
              return;
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
code_r0x0001805fdff6:
  FUN_18044fdc0();
code_r0x0001805fdffc:
  FUN_18044fdc0();
code_r0x0001805fe001:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x5fd8e0


bool World_POIs_EmptyNest_Poi__SpawnAlly
               (World_POIs_EmptyNest_Poi_o *__this,int32_t archetype,int32_t enemyRank,
               World_MapGeneration_GridCellId_o gridCellIdToSpawn,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int32_t shinyState;
  longlong lVar3;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  System_Collections_IEnumerator_c *pSVar4;
  Helpers_CoroutineRunner_o *__this_00;
  System_Collections_IEnumerator_o *routine;
  MethodInfo *method_00;
  World_Characters_Enemies_EnemySpawnInfo_Fields WStack_78;
  int32_t iStack_60;
  int32_t iStack_5c;
  int32_t iStack_58;
  int32_t iStack_54;
  int32_t iStack_50;
  World_Characters_Enemies_EnemySpawnInfo_Fields aWStack_48 [2];
  
  WStack_78.ShinyState = 0;
  WStack_78.Rank = 0;
  WStack_78.Archetype = 0;
  WStack_78.GridCellId.fields.X = 0;
  WStack_78.GridCellId.fields.Y = 0;
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar3 + 0xb8) !=
      (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    shinyState = World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                           ((World_Characters_Enemies_EnemyDirector_o *)
                            **(undefined8 **)(lVar3 + 0xb8));
    World_Characters_Enemies_EnemySpawnInfo___ctor
              ((World_Characters_Enemies_EnemySpawnInfo_o *)&WStack_78,gridCellIdToSpawn,archetype,
               enemyRank,shinyState);
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    iStack_50 = WStack_78.ShinyState;
    iStack_60 = WStack_78.Rank;
    iStack_5c = WStack_78.Archetype;
    iStack_58 = WStack_78.GridCellId.fields.X;
    iStack_54 = WStack_78.GridCellId.fields.Y;
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(World_Characters_Enemies_EnemySpawnInfo_TypeInfo,&iStack_60);
    message = System_String__Format
                        (_Str___0___Trying_to_spawn__1_,(Il2CppObject *)arg0,arg1)
    ;
    UnityEngine_Debug__Log((Il2CppObject *)message);
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar3 + 0xb8) !=
        (World_Characters_Enemies_EnemyDirector_o *)0x0) {
      aWStack_48[0].ShinyState = WStack_78.ShinyState;
      method_00 = (MethodInfo *)CONCAT71((int7)((ulonglong)arg1 >> 8),1);
      aWStack_48[0].Rank = WStack_78.Rank;
      aWStack_48[0].Archetype = WStack_78.Archetype;
      aWStack_48[0].GridCellId.fields = WStack_78.GridCellId.fields;
      pSVar4 = (System_Collections_IEnumerator_c *)
               World_Characters_Enemies_EnemyDirector__CreateEnemy
                         ((World_Characters_Enemies_EnemyDirector_o *)
                          **(undefined8 **)(lVar3 + 0xb8),
                          (World_Characters_Enemies_EnemySpawnInfo_o *)aWStack_48,true);
      if (pSVar4 != (System_Collections_IEnumerator_c *)0x0) {
        __this_00 = Helpers_CoroutineRunner__get_Instance();
        routine = (System_Collections_IEnumerator_o *)
                  func_0x00018044fd60(World_POIs_EmptyNest_Poi_<CreateAndCharm>d__38_TypeInfo);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                   (System_Type_o *)0x0,method_00);
        *(undefined4 *)&routine[1].klass = 0;
        routine[2].klass = pSVar4;
        func_0x00018044ee10(routine + 2,pSVar4);
        if (__this_00 == (Helpers_CoroutineRunner_o *)0x0) {
          /*NullRef*/ THROW();
          return (bool)uVar2;
        }
        UnityEngine_MonoBehaviour__StartCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this_00,routine);
      }
      return pSVar4 != (System_Collections_IEnumerator_c *)0x0;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x5fc810


System_Collections_IEnumerator_o *
World_POIs_EmptyNest_Poi__CreateAndCharm
          (World_POIs_EmptyNest_Poi_o *__this,World_Characters_Enemies_IEnemyCharacter_o *ally,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_POIs_EmptyNest_Poi_<CreateAndCharm>d__38_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)ally;
  func_0x00018044ee10(__this_00 + 2,ally);
  return __this_00;
}


// RVA 0x5fe140


bool World_POIs_EmptyNest_Poi__TryGetSpawnPosFromGridCellId
               (World_POIs_EmptyNest_Poi_o *__this,
               World_MapGeneration_GridCellId_o gridCellIdToCheck,
               World_MapGeneration_GridCellId_o *gridCellIdToSpawn,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  bool bVar5;
  undefined1 uVar6;
  longlong lVar7;
  UnityEngine_Vector3_o *pUVar8;
  World_MapGeneration_GridCellId_Fields WVar9;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_AI_NavMeshHit_o UStack_48;
  
  UStack_48.fields.m_Hit = 0;
  UStack_48.fields.m_Position.fields.x = 0.0;
  UStack_48.fields.m_Position.fields.y = 0.0;
  UStack_48.fields.m_Position.fields.z = 0.0;
  UStack_48.fields.m_Normal.fields.x = 0.0;
  UStack_48.fields.m_Normal.fields.y = 0.0;
  UStack_48.fields.m_Normal.fields.z = 0.0;
  UStack_48.fields.m_Distance = 0.0;
  UStack_48.fields.m_Mask = 0;
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar7 + 0xb8) !=
      (World_MapGeneration_MapGenerator_o *)0x0) {
    pUVar8 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                       (&UStack_58,
                        (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar7 + 0xb8),
                        gridCellIdToCheck,false);
    UStack_68.x = (pUVar8->fields).x;
    UStack_68.y = (pUVar8->fields).y;
    UStack_68.z = (pUVar8->fields).z;
    bVar5 = UnityEngine_AI_NavMesh__SamplePosition
                      ((UnityEngine_Vector3_o *)&UStack_68,&UStack_48,8.0,-1);
    uVar2 = UStack_48.fields.m_Position.fields._0_8_;
    if (bVar5) {
      fVar4 = UStack_48.fields.m_Position.fields.z;
      lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      uVar3 = UStack_48.fields.m_Position.fields._0_8_;
      if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar7 + 0xb8) ==
          (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x0001805fe2b7;
      UStack_48.fields.m_Position.fields.x = (float)uVar2;
      UStack_48.fields.m_Position.fields.y = SUB84(uVar2,4);
      UStack_68.x = UStack_48.fields.m_Position.fields.x;
      UStack_68.y = UStack_48.fields.m_Position.fields.y;
      UStack_68.z = fVar4;
      UStack_48.fields.m_Position.fields._0_8_ = uVar3;
      WVar9 = (World_MapGeneration_GridCellId_Fields)
              World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                        ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar7 + 0xb8),
                         (UnityEngine_Vector3_o *)&UStack_68);
      gridCellIdToSpawn->fields = WVar9;
      bVar5 = true;
    }
    else {
      gridCellIdToSpawn->fields = (World_MapGeneration_GridCellId_Fields)gridCellIdToCheck;
    }
    return bVar5;
  }
code_r0x0001805fe2b7:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x5fc880


System_Collections_Generic_List_APointOfInterestChoiceData__o *
World_POIs_EmptyNest_Poi__GetChoiceData(World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_POIs_EmptyNest_PoiData_o *pWVar3;
  World_POIs_SpawnFoodAndBoss_PoiChoiceData_o *item;
  World_POIs_APointOfInterestChoiceData_array *pWVar4;
  World_POIs_IncreaseStat_PoiChoiceData_o *item_00;
  World_POIs_DefendPoi_PoiChoiceData_o *item_01;
  code *pcVar5;
  longlong lVar6;
  System_Collections_Generic_List_APointOfInterestChoiceData__o *pSVar7;
  
  pSVar7 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)
           func_0x00018044fd60(System_Collections_Generic_List<APointOfInterestChoiceData>_TypeInfo)
  ;
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar7,
             _Method_System_Collections_Generic_List<APointOfInterestChoiceData>__ctor__);
  lVar6 = _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__;
  pWVar3 = this->super._data;
  if ((pWVar3 != (World_POIs_EmptyNest_PoiData_o *)0x0) &&
     (pSVar7 != (System_Collections_Generic_List_APointOfInterestChoiceData__o *)0x0)) {
    item = (pWVar3->fields).Crack;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar4 = (pSVar7->fields)._items;
    if (pWVar4 == (World_POIs_APointOfInterestChoiceData_array *)0x0) goto code_r0x0001805fca3d;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pWVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pWVar4->max_length <= uVar2) goto code_r0x0001805fca43;
      pWVar4->m_Items[(int)uVar2] = (World_POIs_APointOfInterestChoiceData_o *)item;
      func_0x00018044ee10(pWVar4->m_Items + (int)uVar2);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)item,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    lVar6 = _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__;
    pWVar3 = this->super._data;
    if (pWVar3 == (World_POIs_EmptyNest_PoiData_o *)0x0) goto code_r0x0001805fca3d;
    item_00 = (pWVar3->fields).Hide;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar4 = (pSVar7->fields)._items;
    if (pWVar4 == (World_POIs_APointOfInterestChoiceData_array *)0x0) goto code_r0x0001805fca3d;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pWVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pWVar4->max_length <= uVar2) goto code_r0x0001805fca43;
      pWVar4->m_Items[(int)uVar2] = (World_POIs_APointOfInterestChoiceData_o *)item_00;
      func_0x00018044ee10(pWVar4->m_Items + (int)uVar2);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)item_00,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    lVar6 = _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__;
    pWVar3 = this->super._data;
    if (pWVar3 != (World_POIs_EmptyNest_PoiData_o *)0x0) {
      item_01 = (pWVar3->fields).Protect;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pWVar4 = (pSVar7->fields)._items;
      if (pWVar4 != (World_POIs_APointOfInterestChoiceData_array *)0x0) {
        uVar2 = (pSVar7->fields)._size;
        if ((uint)pWVar4->max_length <= uVar2) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)item_01,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
          return pSVar7;
        }
        (pSVar7->fields)._size = uVar2 + 1;
        if (uVar2 < (uint)pWVar4->max_length) {
          pWVar4->m_Items[(int)uVar2] = (World_POIs_APointOfInterestChoiceData_o *)item_01;
          func_0x00018044ee10(pWVar4->m_Items + (int)uVar2);
          return pSVar7;
        }
code_r0x0001805fca43:
        FUN_18044fdb0();
        pcVar5 = (code *)swi(3);
        pSVar7 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)(*pcVar5)();
        return pSVar7;
      }
    }
  }
code_r0x0001805fca3d:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)(*pcVar5)();
  return pSVar7;
}


// RVA 0x5fd230


void World_POIs_EmptyNest_Poi__OnPoiUsed
               (World_POIs_EmptyNest_Poi_o *__this,int32_t poi,
               World_POIs_APointOfInterestChoiceData_o *choice,MethodInfo *method)

{
  byte bVar1;
  uint value;
  World_POIs_APointOfInterestChoiceData_c *pWVar2;
  World_POIs_EmptyNest_PoiData_o *pWVar3;
  World_POIs_DefendPoi_PoiChoiceData_o *pWVar4;
  UnityEngine_Animator_o *__this_00;
  code *pcVar5;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar6;
  MethodInfo *method_00;
  
  World_POIs_AInteractablePoi<object>__OnPoiUsed
            ((World_POIs_AInteractablePoi_TPoiData__o *)__this,poi,choice,
             _Method_World_POIs_AInteractablePoi<EmptyNest_PoiData>_OnPoiUsed__);
  this->_timePerCrack = 0.1;
  this->_visualState = 2;
  if (choice != (World_POIs_APointOfInterestChoiceData_o *)0x0) {
    pWVar2 = choice->klass;
    bVar1 = (World_POIs_SpawnFoodAndBoss_PoiChoiceData_TypeInfo->_2).naturalAligment;
    if (((pWVar2->_2).naturalAligment < bVar1) ||
       ((pWVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_POIs_SpawnFoodAndBoss_PoiChoiceData_TypeInfo)) {
      bVar1 = (World_POIs_IncreaseStat_PoiChoiceData_TypeInfo->_2).naturalAligment;
      if (((pWVar2->_2).naturalAligment < bVar1) ||
         ((pWVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)World_POIs_IncreaseStat_PoiChoiceData_TypeInfo)) {
        bVar1 = (World_POIs_DefendPoi_PoiChoiceData_TypeInfo->_2).naturalAligment;
        if ((bVar1 <= (pWVar2->_2).naturalAligment) &&
           ((pWVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
            (Il2CppClass *)World_POIs_DefendPoi_PoiChoiceData_TypeInfo)) {
          pWVar3 = this->super._data;
          this->_usedChoice = 3;
          if ((pWVar3 == (World_POIs_EmptyNest_PoiData_o *)0x0) ||
             (pWVar4 = (pWVar3->fields).Protect,
             pWVar4 == (World_POIs_DefendPoi_PoiChoiceData_o *)0x0)) goto code_r0x0001805fd4c3;
          this->_timePerCrack = (pWVar4->fields)._enemiesAggroTime / 3.0;
          World_POIs_EmptyNest_Poi__ApplyProtectUsedEffect(__this);
        }
      }
      else {
        this->_usedChoice = 2;
        this->_visualState = 1;
      }
    }
    else {
      this->_usedChoice = 1;
      World_POIs_EmptyNest_Poi__ApplyCrackedUsedEffect(__this);
    }
  }
  __this_00 = this->super.super._animator;
  if (*(int *)&(World_POIs_EmptyNest_Poi_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_POIs_EmptyNest_Poi_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    value = this->_visualState;
    method_00 = (MethodInfo *)(ulonglong)value;
    UnityEngine_Animator__SetInteger
              (__this_00,World_POIs_EmptyNest_Poi_TypeInfo->static_fields->STATE_ANIM_HASH,value);
    if (this->_visualState == 2) {
      if (this->_crackEggCoroutine != (UnityEngine_Coroutine_o *)0x0) {
        method_00 = (MethodInfo *)0x0;
        UnityEngine_MonoBehaviour__StopCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,this->_crackEggCoroutine);
        this->_crackEggCoroutine = (UnityEngine_Coroutine_o *)0x0;
        func_0x00018044ee10(&this->_crackEggCoroutine);
      }
      routine = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(World_POIs_EmptyNest_Poi_<CoCrackOverTime>d__43_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                 (System_Type_o *)0x0,method_00);
      *(undefined4 *)&routine[1].klass = 0;
      routine[2].klass = (System_Collections_IEnumerator_c *)__this;
      func_0x00018044ee10(routine + 2,__this);
      pUVar6 = UnityEngine_MonoBehaviour__StartCoroutine
                         ((UnityEngine_MonoBehaviour_o *)__this,routine);
      this->_crackEggCoroutine = pUVar6;
      func_0x00018044ee10(&this->_crackEggCoroutine,pUVar6);
    }
    return;
  }
code_r0x0001805fd4c3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fd7a0


void World_POIs_EmptyNest_Poi__PlayUsedAnimation
               (World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  uint value;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar2;
  MethodInfo *method_00;
  
  __this_00 = this->super.super._animator;
  if (*(int *)&(World_POIs_EmptyNest_Poi_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_POIs_EmptyNest_Poi_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    value = this->_visualState;
    method_00 = (MethodInfo *)(ulonglong)value;
    UnityEngine_Animator__SetInteger
              (__this_00,World_POIs_EmptyNest_Poi_TypeInfo->static_fields->STATE_ANIM_HASH,value);
    if (this->_visualState == 2) {
      if (this->_crackEggCoroutine != (UnityEngine_Coroutine_o *)0x0) {
        method_00 = (MethodInfo *)0x0;
        UnityEngine_MonoBehaviour__StopCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,this->_crackEggCoroutine);
        this->_crackEggCoroutine = (UnityEngine_Coroutine_o *)0x0;
        func_0x00018044ee10(&this->_crackEggCoroutine);
      }
      routine = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(World_POIs_EmptyNest_Poi_<CoCrackOverTime>d__43_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                 (System_Type_o *)0x0,method_00);
      *(undefined4 *)&routine[1].klass = 0;
      routine[2].klass = (System_Collections_IEnumerator_c *)__this;
      func_0x00018044ee10(routine + 2,__this);
      pUVar2 = UnityEngine_MonoBehaviour__StartCoroutine
                         ((UnityEngine_MonoBehaviour_o *)__this,routine);
      this->_crackEggCoroutine = pUVar2;
      func_0x00018044ee10(&this->_crackEggCoroutine,pUVar2);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fc7a0


System_Collections_IEnumerator_o *
World_POIs_EmptyNest_Poi__CoCrackOverTime(World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_POIs_EmptyNest_Poi_<CoCrackOverTime>d__43_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x5fd4d0


void World_POIs_EmptyNest_Poi__OnPulledFromSpawningPool
               (World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  World_POIs_DummyTarget_EmptyNest_o *__this_00;
  UnityEngine_Animator_o *obj;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_01;
  
  if (cRam0000000184bddddc == '\0') {
    il2cpp_init_metadata(&Method_World_POIs_AInteractablePoi<EmptyNest_PoiData>_OnPulledFromSpawningPool__)
    ;
    il2cpp_init_metadata(&World_POIs_EmptyNest_Poi_TypeInfo);
    cRam0000000184bddddc = '\x01';
  }
  World_POIs_AInteractablePoi<object>__OnPulledFromSpawningPool
            ((World_POIs_AInteractablePoi_TPoiData__o *)__this,
             _Method_World_POIs_AInteractablePoi<EmptyNest_PoiData>_OnPulledFromSpawningPool__);
  if (this->_crackEggCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_crackEggCoroutine);
    this->_crackEggCoroutine = (UnityEngine_Coroutine_o *)0x0;
    func_0x00018044ee10(&this->_crackEggCoroutine);
  }
  __this_00 = this->_dummyTarget;
  if (__this_00 != (World_POIs_DummyTarget_EmptyNest_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false);
      this->_visualState = 0;
      obj = this->super.super._animator;
      if (*(int *)&(World_POIs_EmptyNest_Poi_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_POIs_EmptyNest_Poi_TypeInfo);
      }
      if (obj != (UnityEngine_Animator_o *)0x0) {
        iVar1 = this->_visualState;
        iVar2 = World_POIs_EmptyNest_Poi_TypeInfo->static_fields->STATE_ANIM_HASH;
        if (DAT_184bf0936 == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                        iVar2,iVar1,0);
          DAT_184bf0936 = '\x01';
        }
        if (obj != (UnityEngine_Animator_o *)0x0) {
          lVar3 = (obj->fields).super.super.super.m_CachedPtr;
          if (lVar3 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf0ae8 == (code *)0x0) {
            _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
          }
                                                  (*_DAT_184bf0ae8)(lVar3,iVar2,iVar1);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fd5d0


void World_POIs_EmptyNest_Poi__OnReturnedBackToSpawningPool
               (World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  int32_t length;
  ulonglong uVar3;
  System_Collections_Generic_List_AIDetectionController__o *pSVar4;
  World_POIs_DummyTarget_EmptyNest_o *pWVar5;
  MoreMountains_TopDownEngine_Health_o *pMVar6;
  code *pcVar7;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar8;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o **ppMVar9;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar10;
  ulonglong uVar11;
  bool bVar12;
  
  if (cRam0000000184bddddd == '\0') {
    il2cpp_init_metadata(&
                  Method_World_POIs_AInteractablePoi<EmptyNest_PoiData>_OnReturnedBackToSpawningPool__
                 );
    il2cpp_init_metadata(&Method_World_POIs_EmptyNest_Poi_OnDeath__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AIDetectionController>_Clear__);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    cRam0000000184bddddd = '\x01';
  }
  World_POIs_AInteractablePoi<object>__OnReturnedBackToSpawningPool
            ((World_POIs_AInteractablePoi_TPoiData__o *)__this,
             _Method_World_POIs_AInteractablePoi<EmptyNest_PoiData>_OnReturnedBackToSpawningPool__);
  if (this->_crackEggCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_crackEggCoroutine);
    ppMVar9 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o **)
              &this->_crackEggCoroutine;
    this->_crackEggCoroutine = (UnityEngine_Coroutine_o *)0x0;
SUB_18044ee10:
    if (_DAT_184bfa5b8 != 0) {
      uVar11 = (ulonglong)((uint)((ulonglong)ppMVar9 >> 0x12) & 0x7fff);
      do {
        uVar3 = *(ulonglong *)(uVar11 * 8 + 0x184c42760);
        puVar2 = (ulonglong *)(uVar11 * 8 + 0x184c42760);
        LOCK();
        bVar12 = uVar3 == *puVar2;
        if (bVar12) {
          *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar9 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar12);
    }
    return;
  }
  this->_isAggroed = false;
  this->_bossEntity = (World_Characters_Bosses_BossEntity_o *)0x0;
  func_0x00018044ee10(&this->_bossEntity);
  pSVar4 = this->_aggroedEnemies;
  if (pSVar4 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
    length = (pSVar4->fields)._size;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
    }
    pWVar5 = this->_dummyTarget;
    if ((pWVar5 != (World_POIs_DummyTarget_EmptyNest_o *)0x0) &&
       (pMVar6 = (pWVar5->fields)._health, pMVar6 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
      pMVar8 = (pMVar6->fields).OnDeath;
      value = (System_Delegate_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      System_Threading_ParameterizedThreadStart___ctor();
      pMVar8 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
               System_Delegate__Remove((System_Delegate_o *)pMVar8,value);
      if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        (pMVar6->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
      }
      else {
        pMVar10 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
        if (pMVar8->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar10 = pMVar8;
        }
        if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar8);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        (pMVar6->fields).OnDeath = pMVar10;
        pMVar10 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
        if (pMVar8->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar10 = pMVar8;
        }
        if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar8,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
      }
      ppMVar9 = &(pMVar6->fields).OnDeath;
      goto SUB_18044ee10;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fca80


void World_POIs_EmptyNest_Poi__InitializeFromMapElementData
               (World_POIs_EmptyNest_Poi_o *__this,
               World_POIs_PointOfInterest_PersistentData_o *mapElementPersistentData,
               MethodInfo *method)

{
  int32_t iVar1;
  Il2CppObject *pIVar2;
  UnityEngine_Animator_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  int32_t *piVar6;
  
  if (cRam0000000184bdddde == '\0') {
    il2cpp_init_metadata(&
                  Method_World_POIs_AInteractablePoi<EmptyNest_PoiData>_InitializeFromMapElementData__
                 );
    il2cpp_init_metadata(&World_POIs_EmptyNest_Poi_EAnimatorState_TypeInfo);
    il2cpp_init_metadata(&World_POIs_EmptyNest_Poi_TypeInfo);
    cRam0000000184bdddde = '\x01';
  }
  World_POIs_AInteractablePoi<object>__InitializeFromMapElementData
            ((World_POIs_AInteractablePoi_TPoiData__o *)__this,mapElementPersistentData,
             _Method_World_POIs_AInteractablePoi<EmptyNest_PoiData>_InitializeFromMapElementData__);
  if (this->_crackEggCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_crackEggCoroutine);
    this->_crackEggCoroutine = (UnityEngine_Coroutine_o *)0x0;
    func_0x00018044ee10(&this->_crackEggCoroutine,0);
  }
  this->_isAggroed = false;
  if ((mapElementPersistentData != (World_POIs_PointOfInterest_PersistentData_o *)0x0) &&
     (pIVar2 = (mapElementPersistentData->fields)._PoiSpecificData_k__BackingField,
     pIVar2 != (Il2CppObject *)0x0)) {
    if ((pIVar2->klass->_1).element_class !=
        (World_POIs_EmptyNest_Poi_EAnimatorState_TypeInfo->_1).element_class) {
      FUN_18044ee50(pIVar2,World_POIs_EmptyNest_Poi_EAnimatorState_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    piVar6 = (int32_t *)func_0x00018044eff0();
    pUVar3 = this->super.super._animator;
    this->_visualState = *piVar6;
    if (*(int *)&(World_POIs_EmptyNest_Poi_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_POIs_EmptyNest_Poi_TypeInfo);
    }
    if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetInteger
                (pUVar3,World_POIs_EmptyNest_Poi_TypeInfo->static_fields->STATE_ANIM_HASH,
                 this->_visualState);
      pUVar3 = this->super.super._animator;
      if (*(int *)&(World_POIs_EmptyNest_Poi_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_POIs_EmptyNest_Poi_TypeInfo);
      }
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        iVar1 = World_POIs_EmptyNest_Poi_TypeInfo->static_fields->CRACK_LEVEL_ANIM_HASH;
        if (DAT_184bf092e == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__)
          ;
          DAT_184bf092e = '\x01';
        }
        if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
          lVar4 = (pUVar3->fields).super.super.super.m_CachedPtr;
          if (lVar4 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar3);
          }
          if (_DAT_184bf0aa8 == (code *)0x0) {
            _DAT_184bf0aa8 = (code *)FUN_18044fe30(&UNK_183ab8ab0);
          }
                                                  (*_DAT_184bf0aa8)(lVar4,iVar1);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fe710


void World_POIs_EmptyNest_Poi___ctor(World_POIs_EmptyNest_Poi_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AIDetectionController__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_02;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_AIDetectionController__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AIDetectionController>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AIDetectionController>__ctor__);
  this->_aggroedEnemies = __this_00;
  func_0x00018044ee10(&this->_aggroedEnemies,__this_00);
  if (*(int *)&(World_POIs_AInteractablePoi<EmptyNest_PoiData>_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->super._eventBinder = __this_01;
  func_0x00018044ee10(&this->super._eventBinder,__this_01,in_R8,in_R9,unaff_RDI);
  __this_02 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<IPlayerInteractable>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_02,_Method_Helpers_Events_Event<IPlayerInteractable>__ctor__);
  this->super._OnInteractStateChanged_k__BackingField =
       (Helpers_Events_Event_IPlayerInteractable__o *)__this_02;
  func_0x00018044ee10(&this->super._OnInteractStateChanged_k__BackingField,__this_02);
  this->super.super._minRadiusToNextObject = 12.0;
  return;
}


// RVA 0x5fe690


void World_POIs_EmptyNest_Poi___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_State);
  World_POIs_EmptyNest_Poi_TypeInfo->static_fields->STATE_ANIM_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_CrackLevel);
  World_POIs_EmptyNest_Poi_TypeInfo->static_fields->CRACK_LEVEL_ANIM_HASH = iVar1;
  return;
}


