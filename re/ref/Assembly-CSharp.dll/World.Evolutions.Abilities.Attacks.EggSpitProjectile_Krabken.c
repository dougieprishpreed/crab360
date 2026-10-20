// RVA 0x6a57c0


void World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken__TriggerImpact
               (World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  World_MapGeneration_MapGenerator_o *__this_00;
  World_CarcinisationEffects_CarcinisationEffectsManager_o *__this_01;
  SeededRandom_PureRandom_NonSeeded_o *randomProvider;
  World_Evolutions_Abilities_Attacks_EggSpit_EnemySpawnChances_o *pWVar6;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *weightedChances;
  SeededRandom_PureRandom_NonSeeded_o *__this_02;
  Il2CppClass *weightedChances_00;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  bool bVar9;
  bool bVar10;
  int32_t iVar11;
  int32_t shinyState;
  int32_t archetype;
  longlong lVar12;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar13;
  World_MapGeneration_GridCellId_o requestedGridCellId;
  UnityEngine_GameObject_o *__this_04;
  Il2CppObject *pIVar14;
  Il2CppObject *pIVar15;
  World_Characters_Enemies_IEnemyCharacter_o *ally;
  Helpers_CoroutineRunner_o *__this_05;
  System_Collections_IEnumerator_o *routine;
  World_Characters_Enemies_EnemyDirector_o *__this_06;
  int32_t rank;
  int iVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  World_Characters_Enemies_EnemyDirector_o *apWStack_f8 [2];
  undefined8 uStack_e8;
  float fStack_e0;
  World_MapGeneration_MapElements_ThrowableStone_o *apWStack_d8 [20];
  
  if (cRam0000000184bde4ca == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_World_CarcinisationEffects_CarcinisationEffectsManager_GetData<EggsHaveAlphas_CarcinisationEffectData>__
                 );
    il2cpp_init_metadata(&
                  Method_World_CarcinisationEffects_CarcinisationEffectsManager_GetData<EggsHaveBoss_CarcinisationEffectData>__
                 );
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances_MemAllocs<EBoss>__);
    il2cpp_init_metadata(&
                  Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances_MemAllocs<EEnemyArchetype>__
                 );
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<AIDetectionController>__);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    cRam0000000184bde4ca = '\x01';
  }
  apWStack_d8[0] = (World_MapGeneration_MapElements_ThrowableStone_o *)0x0;
  World_Evolutions_Abilities_Attacks_AEICProjectile__TriggerImpact
            ((World_Evolutions_Abilities_Attacks_AEICProjectile_o *)__this);
  lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar12 + 0xb8);
  iVar11 = UnityRandomExtensions__GetRandomValueInRange
                     ((UnityEngine_Vector2Int_o)this->_numEnemiesToSpawnRange.fields);
  __this_03 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if ((__this_03 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar13 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&uStack_e8,__this_03),
     __this_00 != (World_MapGeneration_MapGenerator_o *)0x0)) {
    fVar1 = (pUVar13->fields).x;
    fVar2 = (pUVar13->fields).y;
    uStack_e8 = *(World_AI_AIDetectionController_o **)&pUVar13->fields;
    fVar3 = (pUVar13->fields).z;
    fStack_e0 = fVar3;
    requestedGridCellId =
         World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                   (__this_00,(UnityEngine_Vector3_o *)&uStack_e8);
    lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = FUN_18044d630(lVar12);
    }
    lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = FUN_18044d630(lVar12);
    }
    if (this->super.super._AttackableEntityOwner_k__BackingField !=
        (World_Characters_IAttackableEntity_o *)0x0) {
      __this_06 = (World_Characters_Enemies_EnemyDirector_o *)**(longlong **)(lVar12 + 0xb8);
      apWStack_f8[0] = __this_06;
      __this_04 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
      if (__this_04 != (UnityEngine_GameObject_o *)0x0) {
        uStack_e8 = (World_AI_AIDetectionController_o *)
                    UnityEngine_GameObject__GetComponentInParent<object>
                              (__this_04,
                               _Method_UnityEngine_GameObject_GetComponentInParent<AIDetectionController>__
                              );
        lVar12 = *(longlong *)
                  (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__ +
                  0x20);
        if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = FUN_18044d630(lVar12);
        }
        lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
        if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = FUN_18044d630(lVar12);
        }
        __this_01 = (World_CarcinisationEffects_CarcinisationEffectsManager_o *)
                    **(undefined8 **)(lVar12 + 0xb8);
        if (__this_01 != (World_CarcinisationEffects_CarcinisationEffectsManager_o *)0x0) {
          bVar9 = false;
          bVar10 = World_CarcinisationEffects_CarcinisationEffectsManager__IsEffectActive
                             (__this_01,0xb);
          if (bVar10) {
            pIVar14 = World_CarcinisationEffects_CarcinisationEffectsManager__GetData<object>
                                (__this_01,0xb,
                                 _Method_World_CarcinisationEffects_CarcinisationEffectsManager_GetData<EggsHaveBoss_CarcinisationEffectData>__
                                );
            fVar4 = UnityEngine_Time__get_time();
            if (pIVar14 == (Il2CppObject *)0x0) goto code_r0x0001806a5ee0;
            if (World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken_TypeInfo->static_fields
                ->_timeSinceLastSpawningABoss + *(float *)&pIVar14[1].monitor <= fVar4) {
              bVar9 = true;
            }
          }
          else {
            pIVar14 = (Il2CppObject *)0x0;
          }
          bVar10 = World_CarcinisationEffects_CarcinisationEffectsManager__IsEffectActive
                             (__this_01,10);
          if (bVar10) {
            pIVar15 = World_CarcinisationEffects_CarcinisationEffectsManager__GetData<object>
                                (__this_01,10,
                                 _Method_World_CarcinisationEffects_CarcinisationEffectsManager_GetData<EggsHaveAlphas_CarcinisationEffectData>__
                                );
            if (pIVar15 == (Il2CppObject *)0x0) goto code_r0x0001806a5ee0;
            fVar4 = *(float *)&pIVar15[1].monitor;
          }
          else {
            fVar4 = 0.0;
          }
          if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
          }
          if (0 < iVar11) {
            randomProvider = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
            if (__this_06 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
            goto code_r0x0001806a5ee0;
            iVar16 = 0;
            do {
              shinyState = World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                                     (__this_06);
              if (bVar9) {
                if (pIVar14 == (Il2CppObject *)0x0) goto code_r0x0001806a5ee0;
                weightedChances_00 = pIVar14[2].klass;
                archetype = Helpers_ChanceHelpers__PickFromFloatWeightedChances_MemAllocs<Int32Enum>
                                      ((System_Collections_Generic_IEnumerable_KeyValuePair_TData__float___o
                                        *)weightedChances_00,
                                       (SeededRandom_IRandomFloatProvider_o *)randomProvider,
                                       _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances_MemAllocs<EBoss>__
                                      );
                bVar9 = false;
                rank = 2;
                fVar5 = UnityEngine_Time__get_time();
                World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken_TypeInfo->static_fields
                ->_timeSinceLastSpawningABoss = fVar5;
              }
              else {
                pWVar6 = this->_eggSpitEnemySpawnChances;
                if (pWVar6 == (World_Evolutions_Abilities_Attacks_EggSpit_EnemySpawnChances_o *)0x0)
                goto code_r0x0001806a5ee0;
                weightedChances = (pWVar6->fields)._enemySpawnChances;
                rank = 0;
                archetype = Helpers_ChanceHelpers__PickFromFloatWeightedChances_MemAllocs<Int32Enum>
                                      ((System_Collections_Generic_IEnumerable_KeyValuePair_TData__float___o
                                        *)weightedChances,
                                       (SeededRandom_IRandomFloatProvider_o *)randomProvider,
                                       _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances_MemAllocs<EEnemyArchetype>__
                                      );
                if (bVar10) {
                  __this_02 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
                  if (__this_02 == (SeededRandom_PureRandom_NonSeeded_o *)0x0)
                  goto code_r0x0001806a5ee0;
                  fVar5 = SeededRandom_PureRandom_NonSeeded__GetNextFloat
                                    (__this_02,0.0,1.0);
                  if (fVar5 < fVar4) {
                    rank = 2;
                  }
                }
              }
              ally = World_Characters_Enemies_EnemyDirector__CreateEnemy
                               (apWStack_f8[0],requestedGridCellId,archetype,rank,shinyState,true);
              if (ally != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                __this_05 = Helpers_CoroutineRunner__get_Instance();
                routine = World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken__CharmAfterInitialising
                                    (__this,uStack_e8,ally);
                if (__this_05 == (Helpers_CoroutineRunner_o *)0x0) goto code_r0x0001806a5ee0;
                UnityEngine_MonoBehaviour__StartCoroutine
                          ((UnityEngine_MonoBehaviour_o *)__this_05,routine);
              }
              iVar16 = iVar16 + 1;
              __this_06 = apWStack_f8[0];
            } while (iVar16 < iVar11);
          }
          iVar11 = UnityRandomExtensions__GetRandomValueInRange
                             ((UnityEngine_Vector2Int_o)
                              this->_numRocksToSpawnRange.fields);
          if (0 < iVar11) {
            do {
              fVar17 = UnityRandomExtensions__GetRandomValueInRange
                                 ((UnityEngine_Vector2_o)this->_rockSpawningRange.fields);
              pUVar13 = UnityEngine_Random__get_onUnitSphere
                                  ((UnityEngine_Vector3_o *)apWStack_f8);
              fVar4 = (pUVar13->fields).x;
              fVar5 = (pUVar13->fields).y;
              fVar20 = (pUVar13->fields).z;
              dVar19 = (double)(fVar5 * fVar5 + fVar4 * fVar4 + fVar20 * fVar20);
              if (dVar19 < 0.0) {
                dVar19 = (double)FUN_1804e2a60(dVar19);
              }
              else {
                dVar19 = SQRT(dVar19);
              }
              fVar18 = (float)dVar19;
              if (1e-05 < fVar18) {
                fVar4 = fVar4 / fVar18;
                fVar5 = fVar5 / fVar18;
                fVar20 = fVar20 / fVar18;
              }
              else {
                pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
                fVar4 = (pUVar7->zeroVector).fields.x;
                fVar5 = (pUVar7->zeroVector).fields.y;
                fVar20 = (pUVar7->zeroVector).fields.z;
              }
              fStack_e0 = fVar20 * fVar17 + fVar3;
              uStack_e8 = (World_AI_AIDetectionController_o *)
                          CONCAT44(fVar5 * fVar17 + fVar2,fVar4 * fVar17 + fVar1);
              World_MapGeneration_MapElements_ThrowableStoneGenerator__TryGenerate
                        ((UnityEngine_Vector3_o *)&uStack_e8,apWStack_d8,
                         (SeededRandom_IRandomIntProvider_o *)0x0);
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
          return;
        }
      }
    }
  }
code_r0x0001806a5ee0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a5730


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken__CharmAfterInitialising
          (World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken_o *__this,
          World_AI_AIDetectionController_o *finalBoss,
          World_Characters_Enemies_IEnemyCharacter_o *ally,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)ally;
  if (cRam0000000184bde4cb == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken_<CharmAfterInitialising>d__6_TypeInfo
                 );
    cRam0000000184bde4cb = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken_<CharmAfterInitialising>d__6_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method_00);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)finalBoss;
  func_0x00018044ee10(__this_00 + 2,finalBoss);
  __this_00[2].monitor = ally;
  func_0x00018044ee10(&__this_00[2].monitor,ally);
  return __this_00;
}


// RVA 0x6a5ef0


void World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken___ctor
               (World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_numEnemiesToSpawnRange.fields = (UnityEngine_Vector2Int_Fields)0x300000001;
  this->_rockSpawningRange.fields.x = 0.2;
  this->_rockSpawningRange.fields.y = 4.0;
  this->_numRocksToSpawnRange.fields = (UnityEngine_Vector2Int_Fields)0x600000002;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_SplineBasedProjectile_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  this->super._xControlPointNormalizedPos = 0.3;
  this->super._heightOffsetAtApexOfSpline = 0.3;
  this->super._normalizedTimeToEnableDamageArea = 0.95;
  this->super._additionalTimeToShowAfterLanding = 0.3;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super.super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super.super._eventBinder,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<Health>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<Health>__ctor__);
  this->super.super.OnDamagedEntity = (Helpers_Events_Event_Health__o *)pHVar1;
  func_0x00018044ee10(&this->super.super.OnDamagedEntity,pHVar1);
  this->super.super._projectileSpeed = 5.0;
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AEICProjectile>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AEICProjectile>__ctor__);
  this->super.super.OnReturnedToPool = (Helpers_Events_Event_AEICProjectile__o *)pHVar1;
  func_0x00018044ee10(&this->super.super.OnReturnedToPool,pHVar1);
  return;
}


