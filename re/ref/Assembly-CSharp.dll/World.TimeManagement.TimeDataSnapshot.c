// RVA 0x6204c0


void World_TimeManagement_TimeDataSnapshot___ctor
               (World_TimeManagement_TimeDataSnapshot_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o *__this_00;
  General_FloatRarityMapping_o *__this_01;
  World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o *__this_02;
  World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o *__this_03;
  World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o *__this_04;
  World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o *__this_05;
  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_o
  *__this_06;
  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *__this_07;
  World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o *__this_08;
  World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *__this_09;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_o *__this_10;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_o *__this_11;
  World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
  *__this_12;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o *__this_13
  ;
  World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o *__this_14;
  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_o *__this_15;
  World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o *__this_16;
  World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o *__this_17;
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  if (cRam0000000184bddeea == '\0') {
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_TypeInfo
                 );
    cRam0000000184bddeea = '\x01';
  }
  __this_00 = (World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o *)
              func_0x00018044fd60(
                                 World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_TypeInfo
                                 );
  __this_01 = (General_FloatRarityMapping_o *)
              func_0x00018044fd60(General_FloatRarityMapping_TypeInfo);
  General_FloatRarityMapping___ctor(__this_01);
  (__this_00->fields)._foodRarityToFloatDropMultiplier = __this_01;
  func_0x00018044ee10(&__this_00->fields);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  this->FoodRarityDropMultiplier = __this_00;
  func_0x00018044ee10(&__this->fields);
  __this_02 = (World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o *
              )func_0x00018044fd60(
                                  World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_TypeInfo
                                  );
  (__this_02->fields)._maxLifetimeFood.fields = (UnityEngine_Vector2Int_Fields)0xa00000003;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_02,
             (System_Type_o *)0x0,in_R8);
  this->MaxLifetimeFoodPerSpawner = __this_02;
  func_0x00018044ee10(&this->MaxLifetimeFoodPerSpawner);
  __this_03 = (World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o
               *)func_0x00018044fd60(
                                    World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_TypeInfo
                                    );
  (__this_03->fields)._maxFoodAtOneTime.fields = (UnityEngine_Vector2Int_Fields)0x400000002;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_03,
             (System_Type_o *)0x0,in_R8);
  this->MaxFoodAtOneTimePerSpawner = __this_03;
  func_0x00018044ee10(&this->MaxFoodAtOneTimePerSpawner);
  __this_04 = (World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o *)
              func_0x00018044fd60(
                                 World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_TypeInfo
                                 );
  (__this_04->fields)._spawnDelayRange.fields.x = 1.0;
  (__this_04->fields)._spawnDelayRange.fields.y = 5.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_04,
             (System_Type_o *)0x0,in_R8);
  this->FoodProviderSpawnTimesTime = __this_04;
  func_0x00018044ee10(&this->FoodProviderSpawnTimesTime);
  __this_05 = (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o *
              )func_0x00018044fd60(
                                  World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_TypeInfo
                                  );
  (__this_05->fields)._numFoodProvidersPerRegionRange.fields =
       (UnityEngine_Vector2Int_Fields)0x200000001;
  (__this_05->fields)._numFoodProvidersPerRegion = 1.5;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_05,
             (System_Type_o *)0x0,in_R8);
  this->NumFoodProvidersPerRegion = __this_05;
  func_0x00018044ee10(&this->NumFoodProvidersPerRegion);
  __this_06 = (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_o
               *)func_0x00018044fd60(
                                    World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_TypeInfo
                                    );
  (__this_06->fields)._hpFoodChanceIncrease = 0.05;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_06,
             (System_Type_o *)0x0,in_R8);
  this->HpFoodPityTimerIncrementalIncrease = __this_06;
  func_0x00018044ee10(&this->HpFoodPityTimerIncrementalIncrease);
  __this_07 = (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *)
              func_0x00018044fd60(
                                 World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_TypeInfo
                                 );
  (__this_07->fields)._hpFoodPityTimerCap = 0.5;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_07,
             (System_Type_o *)0x0,in_R8);
  this->HpFoodPityTimerCap = __this_07;
  func_0x00018044ee10(&this->HpFoodPityTimerCap);
  __this_08 = (World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o
               *)func_0x00018044fd60(
                                    World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_TypeInfo
                                    );
  (__this_08->fields)._normalizedMaxEnemiesAllowed = 1.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_08,
             (System_Type_o *)0x0,in_R8);
  this->NormalizedMaxEnemiesAllowed = __this_08;
  func_0x00018044ee10(&this->NormalizedMaxEnemiesAllowed);
  __this_09 = (World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *)
              func_0x00018044fd60(
                                 World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_TypeInfo
                                 );
  (__this_09->fields)._numEnemiesPerRegion.fields = (UnityEngine_Vector2Int_Fields)0xa00000002;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_09,
             (System_Type_o *)0x0,in_R8);
  this->NumEnemiesSpawned = __this_09;
  func_0x00018044ee10(&this->NumEnemiesSpawned);
  __this_10 = (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_o *)
              func_0x00018044fd60(
                                 World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_TypeInfo
                                 );
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride___ctor
            (__this_10);
  this->EnemyTypeSpawnRates = __this_10;
  func_0x00018044ee10(&this->EnemyTypeSpawnRates);
  __this_11 = (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_o *)
              func_0x00018044fd60(
                                 World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_TypeInfo
                                 );
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride___ctor
            (__this_11);
  this->EnemyRankSpawnRates = __this_11;
  func_0x00018044ee10(&this->EnemyRankSpawnRates);
  __this_12 = (World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
               *)func_0x00018044fd60(
                                    World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_TypeInfo
                                    );
  (__this_12->fields)._chanceToSpawnPoiInRegion = 0.1;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_12,
             (System_Type_o *)0x0,in_R8);
  this->PointOfInterestSpawnChancePerRegion = __this_12;
  func_0x00018044ee10(&this->PointOfInterestSpawnChancePerRegion);
  __this_13 = (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
               *)func_0x00018044fd60(
                                    World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_TypeInfo
                                    );
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride___ctor
            (__this_13);
  this->PointOfInterestTypeSpawnRates = __this_13;
  func_0x00018044ee10(&this->PointOfInterestTypeSpawnRates);
  __this_14 = (World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o *)
              func_0x00018044fd60(
                                 World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_TypeInfo
                                 );
  (__this_14->fields)._numMapElementsPerRegion.fields = (UnityEngine_Vector2Int_Fields)0x800000003;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_14,
             (System_Type_o *)0x0,in_R8);
  this->NumMapElementsPerRegion = __this_14;
  func_0x00018044ee10(&this->NumMapElementsPerRegion);
  __this_15 = (World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_o *
              )func_0x00018044fd60(
                                  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_TypeInfo
                                  );
  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride___ctor
            (__this_15);
  this->MapElementsTypeSpawnRates = __this_15;
  func_0x00018044ee10(&this->MapElementsTypeSpawnRates);
  __this_16 = (World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o *)
              func_0x00018044fd60(
                                 World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_TypeInfo
                                 );
  (__this_16->fields)._numMushroomsPerRegion.fields.x = 0.0;
  (__this_16->fields)._numMushroomsPerRegion.fields.y = 1.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_16,
             (System_Type_o *)0x0,in_R8);
  this->NumMushroomsPerRegion = __this_16;
  func_0x00018044ee10(&this->NumMushroomsPerRegion,__this_16);
  __this_17 = (World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o
               *)func_0x00018044fd60(
                                    World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_TypeInfo
                                    );
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,1.0,1.0);
  (__this_17->fields)._damageTextIntensityModifierCurve = pUVar1;
  func_0x00018044ee10(&__this_17->fields);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_17,
             (System_Type_o *)0x0,in_R8);
  this->DamageTextIntensityModifier = __this_17;
  func_0x00018044ee10(&this->DamageTextIntensityModifier,__this_17);
  return;
}


// RVA 0x61fbf0


void World_TimeManagement_TimeDataSnapshot___ctor
               (World_TimeManagement_TimeDataSnapshot_o *__this,
               World_TimeManagement_TimeDataSnapshot_o *other,MethodInfo *method)

{
  float fVar1;
  World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o *pWVar2;
  World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o *pWVar3;
  World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o *pWVar4;
  World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o *pWVar5;
  World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o *pWVar6;
  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_o
  *pWVar7;
  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *pWVar8;
  World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o *pWVar9;
  World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *pWVar10;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_o *pWVar11;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *__this_00;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_o *pWVar12;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *__this_01;
  World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
  *pWVar13;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o *pWVar14;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *__this_02;
  World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o *pWVar15;
  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_o *pWVar16;
  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRatesMappings_o *__this_03;
  World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o *pWVar17;
  World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o *pWVar18;
  UnityEngine_AnimationCurve_o *pUVar19;
  longlong lVar20;
  intptr_t iVar21;
  code *pcVar22;
  World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o *pWVar23;
  General_FloatRarityMapping_o *pGVar24;
  World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o *pWVar25;
  World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o *pWVar26;
  World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o *pWVar27;
  World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o *pWVar28;
  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_o
  *pWVar29;
  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *pWVar30;
  World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o *pWVar31;
  World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *pWVar32;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_o *pWVar33;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_o *pWVar34;
  World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
  *pWVar35;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o *pWVar36;
  World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o *pWVar37;
  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_o *pWVar38;
  World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o *pWVar39;
  World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o *pWVar40;
  UnityEngine_AnimationCurve_o *pUVar41;
  
  if (cRam0000000184bddeeb == '\0') {
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_TypeInfo
                 );
    cRam0000000184bddeeb = '\x01';
  }
  pWVar23 = (World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o *)
            func_0x00018044fd60(
                               World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_TypeInfo
                               );
  pGVar24 = (General_FloatRarityMapping_o *)func_0x00018044fd60(General_FloatRarityMapping_TypeInfo)
  ;
  General_FloatRarityMapping___ctor(pGVar24);
  (pWVar23->fields)._foodRarityToFloatDropMultiplier = pGVar24;
  func_0x00018044ee10(&pWVar23->fields);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar23,(System_Type_o *)0x0
             ,method);
  this->FoodRarityDropMultiplier = pWVar23;
  func_0x00018044ee10(&__this->fields);
  pWVar25 = (World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o *)
            func_0x00018044fd60(
                               World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_TypeInfo
                               );
  (pWVar25->fields)._maxLifetimeFood.fields = (UnityEngine_Vector2Int_Fields)0xa00000003;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar25,(System_Type_o *)0x0
             ,method);
  this->MaxLifetimeFoodPerSpawner = pWVar25;
  func_0x00018044ee10(&this->MaxLifetimeFoodPerSpawner);
  pWVar26 = (World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o *)
            func_0x00018044fd60(
                               World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_TypeInfo
                               );
  (pWVar26->fields)._maxFoodAtOneTime.fields = (UnityEngine_Vector2Int_Fields)0x400000002;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar26,(System_Type_o *)0x0
             ,method);
  this->MaxFoodAtOneTimePerSpawner = pWVar26;
  func_0x00018044ee10(&this->MaxFoodAtOneTimePerSpawner);
  pWVar27 = (World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o *)
            func_0x00018044fd60(
                               World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_TypeInfo
                               );
  (pWVar27->fields)._spawnDelayRange.fields.x = 1.0;
  (pWVar27->fields)._spawnDelayRange.fields.y = 5.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar27,(System_Type_o *)0x0
             ,method);
  this->FoodProviderSpawnTimesTime = pWVar27;
  func_0x00018044ee10(&this->FoodProviderSpawnTimesTime);
  pWVar28 = (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o *)
            func_0x00018044fd60(
                               World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_TypeInfo
                               );
  (pWVar28->fields)._numFoodProvidersPerRegionRange.fields =
       (UnityEngine_Vector2Int_Fields)0x200000001;
  (pWVar28->fields)._numFoodProvidersPerRegion = 1.5;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar28,(System_Type_o *)0x0
             ,method);
  this->NumFoodProvidersPerRegion = pWVar28;
  func_0x00018044ee10(&this->NumFoodProvidersPerRegion);
  pWVar29 = (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_o
             *)func_0x00018044fd60(
                                  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_TypeInfo
                                  );
  (pWVar29->fields)._hpFoodChanceIncrease = 0.05;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar29,(System_Type_o *)0x0
             ,method);
  this->HpFoodPityTimerIncrementalIncrease = pWVar29;
  func_0x00018044ee10(&this->HpFoodPityTimerIncrementalIncrease);
  pWVar30 = (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *)
            func_0x00018044fd60(
                               World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_TypeInfo
                               );
  (pWVar30->fields)._hpFoodPityTimerCap = 0.5;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar30,(System_Type_o *)0x0
             ,method);
  this->HpFoodPityTimerCap = pWVar30;
  func_0x00018044ee10(&this->HpFoodPityTimerCap);
  pWVar31 = (World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o *
            )func_0x00018044fd60(
                                World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_TypeInfo
                                );
  (pWVar31->fields)._normalizedMaxEnemiesAllowed = 1.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar31,(System_Type_o *)0x0
             ,method);
  this->NormalizedMaxEnemiesAllowed = pWVar31;
  func_0x00018044ee10(&this->NormalizedMaxEnemiesAllowed);
  pWVar32 = (World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *)
            func_0x00018044fd60(
                               World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_TypeInfo
                               );
  (pWVar32->fields)._numEnemiesPerRegion.fields = (UnityEngine_Vector2Int_Fields)0xa00000002;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar32,(System_Type_o *)0x0
             ,method);
  this->NumEnemiesSpawned = pWVar32;
  func_0x00018044ee10(&this->NumEnemiesSpawned);
  pWVar33 = (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_o *)
            func_0x00018044fd60(
                               World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_TypeInfo
                               );
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride___ctor
            (pWVar33);
  this->EnemyTypeSpawnRates = pWVar33;
  func_0x00018044ee10(&this->EnemyTypeSpawnRates);
  pWVar34 = (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_o *)
            func_0x00018044fd60(
                               World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_TypeInfo
                               );
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride___ctor
            (pWVar34);
  this->EnemyRankSpawnRates = pWVar34;
  func_0x00018044ee10(&this->EnemyRankSpawnRates);
  pWVar35 = (World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
             *)func_0x00018044fd60(
                                  World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_TypeInfo
                                  );
  (pWVar35->fields)._chanceToSpawnPoiInRegion = 0.1;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar35,(System_Type_o *)0x0
             ,method);
  this->PointOfInterestSpawnChancePerRegion = pWVar35;
  func_0x00018044ee10(&this->PointOfInterestSpawnChancePerRegion);
  pWVar36 = (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
             *)func_0x00018044fd60(
                                  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_TypeInfo
                                  );
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride___ctor
            (pWVar36);
  this->PointOfInterestTypeSpawnRates = pWVar36;
  func_0x00018044ee10(&this->PointOfInterestTypeSpawnRates);
  pWVar37 = (World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o *)
            func_0x00018044fd60(
                               World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_TypeInfo
                               );
  (pWVar37->fields)._numMapElementsPerRegion.fields = (UnityEngine_Vector2Int_Fields)0x800000003;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar37,(System_Type_o *)0x0
             ,method);
  this->NumMapElementsPerRegion = pWVar37;
  func_0x00018044ee10(&this->NumMapElementsPerRegion);
  pWVar38 = (World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_o *)
            func_0x00018044fd60(
                               World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_TypeInfo
                               );
  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride___ctor
            (pWVar38);
  this->MapElementsTypeSpawnRates = pWVar38;
  func_0x00018044ee10(&this->MapElementsTypeSpawnRates);
  pWVar39 = (World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o *)
            func_0x00018044fd60(
                               World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_TypeInfo
                               );
  (pWVar39->fields)._numMushroomsPerRegion.fields.x = 0.0;
  (pWVar39->fields)._numMushroomsPerRegion.fields.y = 1.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar39,(System_Type_o *)0x0
             ,method);
  this->NumMushroomsPerRegion = pWVar39;
  func_0x00018044ee10(&this->NumMushroomsPerRegion,pWVar39);
  pWVar40 = (World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o *
            )func_0x00018044fd60(
                                World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_TypeInfo
                                );
  pUVar41 = UnityEngine_AnimationCurve__Linear(0.0,0.0,1.0,1.0);
  (pWVar40->fields)._damageTextIntensityModifierCurve = pUVar41;
  func_0x00018044ee10(&pWVar40->fields);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar40,(System_Type_o *)0x0
             ,method);
  this->DamageTextIntensityModifier = pWVar40;
  func_0x00018044ee10(&this->DamageTextIntensityModifier);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  if ((other != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar23 = this->FoodRarityDropMultiplier,
     pWVar23 !=
     (World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o *)0x0)) {
    pWVar2 = (other->fields).FoodRarityDropMultiplier;
    if ((pWVar2 != (World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o
                    *)0x0) &&
       (pGVar24 = (pWVar23->fields)._foodRarityToFloatDropMultiplier,
       pGVar24 != (General_FloatRarityMapping_o *)0x0)) {
      General_RarityMapping<FloatDataWrapper>__CopyFrom
                ((General_RarityMapping_float__o *)pGVar24,
                 (General_RarityMapping_T__o *)(pWVar2->fields)._foodRarityToFloatDropMultiplier,
                 _Method_General_RarityMapping<float>_CopyFrom__);
      pWVar25 = this->MaxLifetimeFoodPerSpawner;
      if ((pWVar25 !=
           (World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o *)
           0x0) && (pWVar3 = (other->fields).MaxLifetimeFoodPerSpawner,
                   pWVar3 != (World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o
                              *)0x0)) {
        (pWVar25->fields)._maxLifetimeFood.fields = (pWVar3->fields)._maxLifetimeFood.fields;
        pWVar26 = this->MaxFoodAtOneTimePerSpawner;
        if ((pWVar26 !=
             (World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o *
             )0x0) &&
           (pWVar4 = (other->fields).MaxFoodAtOneTimePerSpawner,
           pWVar4 != (World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o
                      *)0x0)) {
          (pWVar26->fields)._maxFoodAtOneTime.fields = (pWVar4->fields)._maxFoodAtOneTime.fields;
          pWVar27 = this->FoodProviderSpawnTimesTime;
          if ((pWVar27 !=
               (World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o *)
               0x0) && (pWVar5 = (other->fields).FoodProviderSpawnTimesTime,
                       pWVar5 != (World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o
                                  *)0x0)) {
            fVar1 = (pWVar5->fields)._spawnDelayRange.fields.x;
            (pWVar27->fields)._spawnDelayRange.fields.y = (pWVar5->fields)._spawnDelayRange.fields.y
            ;
            (pWVar27->fields)._spawnDelayRange.fields.x = fVar1;
            pWVar28 = this->NumFoodProvidersPerRegion;
            if ((pWVar28 !=
                 (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o
                  *)0x0) &&
               (pWVar6 = (other->fields).NumFoodProvidersPerRegion,
               pWVar6 != (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o
                          *)0x0)) {
              (pWVar28->fields)._numFoodProvidersPerRegion =
                   (pWVar6->fields)._numFoodProvidersPerRegion;
              (pWVar28->fields)._numFoodProvidersPerRegionRange.fields =
                   (pWVar6->fields)._numFoodProvidersPerRegionRange.fields;
              pWVar29 = this->HpFoodPityTimerIncrementalIncrease;
              if ((pWVar29 !=
                   (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_o
                    *)0x0) &&
                 (pWVar7 = (other->fields).HpFoodPityTimerIncrementalIncrease,
                 pWVar7 != (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_o
                            *)0x0)) {
                (pWVar29->fields)._hpFoodChanceIncrease = (pWVar7->fields)._hpFoodChanceIncrease;
                pWVar30 = this->HpFoodPityTimerCap;
                if ((pWVar30 !=
                     (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *
                     )0x0) &&
                   (pWVar8 = (other->fields).HpFoodPityTimerCap,
                   pWVar8 != (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o
                              *)0x0)) {
                  (pWVar30->fields)._hpFoodPityTimerCap = (pWVar8->fields)._hpFoodPityTimerCap;
                  pWVar31 = this->NormalizedMaxEnemiesAllowed;
                  if ((pWVar31 !=
                       (World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o
                        *)0x0) &&
                     (pWVar9 = (other->fields).NormalizedMaxEnemiesAllowed,
                     pWVar9 != (World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o
                                *)0x0)) {
                    (pWVar31->fields)._normalizedMaxEnemiesAllowed =
                         (pWVar9->fields)._normalizedMaxEnemiesAllowed;
                    pWVar32 = this->NumEnemiesSpawned;
                    if ((pWVar32 !=
                         (World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o
                          *)0x0) &&
                       (pWVar10 = (other->fields).NumEnemiesSpawned,
                       pWVar10 !=
                       (World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o
                        *)0x0)) {
                      (pWVar32->fields)._numEnemiesPerRegion.fields =
                           (pWVar10->fields)._numEnemiesPerRegion.fields;
                      pWVar33 = this->EnemyTypeSpawnRates;
                      if (pWVar33 !=
                          (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_o
                           *)0x0) {
                        pWVar11 = (other->fields).EnemyTypeSpawnRates;
                        if (cRam0000000184bddeff == '\0') {
                          il2cpp_init_metadata(&
                                        Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_Clear__
                                       );
                          il2cpp_init_metadata(&
                                        Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EEnemyArchetype__float>>__
                                       );
                          cRam0000000184bddeff = '\x01';
                        }
                        __this_00 = (pWVar33->fields)._weightedEnemyTypeSpawnRates;
                        if (__this_00 !=
                            (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *)
                            0x0) {
                          System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                     __this_00,
                                     _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_Clear__
                                    );
                          if (pWVar11 !=
                              (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_o
                               *)0x0) {
                            Unity_VisualScripting_LinqUtility__AddRange<KeyValuePair<Int32Enum__int>>
                                      ((System_Collections_Generic_ICollection_T__o *)
                                       (pWVar33->fields)._weightedEnemyTypeSpawnRates,
                                       (System_Collections_Generic_IEnumerable_T__o *)
                                       (pWVar11->fields)._weightedEnemyTypeSpawnRates,
                                       _Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EEnemyArchetype__float>>__
                                      );
                            pWVar34 = this->EnemyRankSpawnRates;
                            if (pWVar34 !=
                                (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_o
                                 *)0x0) {
                              pWVar12 = (other->fields).EnemyRankSpawnRates;
                              if (cRam0000000184bddef9 == '\0') {
                                il2cpp_init_metadata(&
                                              Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_Clear__
                                             );
                                il2cpp_init_metadata(&
                                              Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EEnemyRank__float>>__
                                             );
                                cRam0000000184bddef9 = '\x01';
                              }
                              __this_01 = (pWVar34->fields)._weightedEnemyRankSpawnRates;
                              if (__this_01 !=
                                  (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o
                                   *)0x0) {
                                System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                           __this_01,
                                           _Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_Clear__
                                          );
                                if (pWVar12 !=
                                    (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_o
                                     *)0x0) {
                                  Unity_VisualScripting_LinqUtility__AddRange<KeyValuePair<Int32Enum__int>>
                                            ((System_Collections_Generic_ICollection_T__o *)
                                             (pWVar34->fields)._weightedEnemyRankSpawnRates,
                                             (System_Collections_Generic_IEnumerable_T__o *)
                                             (pWVar12->fields)._weightedEnemyRankSpawnRates,
                                             _Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EEnemyRank__float>>__
                                            );
                                  pWVar35 = this->PointOfInterestSpawnChancePerRegion;
                                  if ((pWVar35 !=
                                       (World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
                                        *)0x0) &&
                                     (pWVar13 = (other->fields).PointOfInterestSpawnChancePerRegion,
                                     pWVar13 !=
                                     (World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
                                      *)0x0)) {
                                    (pWVar35->fields)._chanceToSpawnPoiInRegion =
                                         (pWVar13->fields)._chanceToSpawnPoiInRegion;
                                    pWVar36 = this->PointOfInterestTypeSpawnRates;
                                    if (pWVar36 !=
                                        (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
                                         *)0x0) {
                                      pWVar14 = (other->fields).PointOfInterestTypeSpawnRates;
                                      if (cRam0000000184bddf16 == '\0') {
                                        il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_Clear__
                                                  );
                                        il2cpp_init_metadata(&
                                                  Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EPointOfInterest__float>>__
                                                  );
                                        cRam0000000184bddf16 = '\x01';
                                      }
                                      __this_02 = (pWVar36->fields)._weightedPoiTypeSpawnRates;
                                      if (__this_02 !=
                                          (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o
                                           *)0x0) {
                                        System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                                                  ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)__this_02,
                                                  _Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_Clear__
                                                  );
                                        if (pWVar14 !=
                                            (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
                                             *)0x0) {
                                          Unity_VisualScripting_LinqUtility__AddRange<KeyValuePair<Int32Enum__int>>
                                                    ((System_Collections_Generic_ICollection_T__o *)
                                                     (pWVar36->fields)._weightedPoiTypeSpawnRates,
                                                     (System_Collections_Generic_IEnumerable_T__o *)
                                                     (pWVar14->fields)._weightedPoiTypeSpawnRates,
                                                                                                          
                                                  _Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EPointOfInterest__float>>__
                                                  );
                                          pWVar37 = this->NumMapElementsPerRegion;
                                          if ((pWVar37 !=
                                               (World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o
                                                *)0x0) &&
                                             (pWVar15 = (other->fields).NumMapElementsPerRegion,
                                             pWVar15 !=
                                             (World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o
                                              *)0x0)) {
                                            (pWVar37->fields)._numMapElementsPerRegion.fields =
                                                 (pWVar15->fields)._numMapElementsPerRegion.fields;
                                            pWVar38 = this->MapElementsTypeSpawnRates;
                                            if (pWVar38 !=
                                                (World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_o
                                                 *)0x0) {
                                              pWVar16 = (other->fields).MapElementsTypeSpawnRates;
                                              if (cRam0000000184bddf09 == '\0') {
                                                il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_Dictionary<MapElementSpawnableWrapper__float>_Clear__
                                                  );
                                                il2cpp_init_metadata(&
                                                  Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<MapElementSpawnableWrapper__float>>__
                                                  );
                                                cRam0000000184bddf09 = '\x01';
                                              }
                                              __this_03 = (pWVar38->fields).
                                                          _weightedMapElementTypeSpawnRates;
                                              if (__this_03 !=
                                                  (
                                                  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRatesMappings_o
                                                  *)0x0) {
                                                System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                                                          ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)__this_03,
                                                  _Method_System_Collections_Generic_Dictionary<MapElementSpawnableWrapper__float>_Clear__
                                                  );
                                                if (pWVar16 !=
                                                    (
                                                  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_o
                                                  *)0x0) {
                                                  Unity_VisualScripting_LinqUtility__AddRange<KeyValuePair<Int32Enum__int>>
                                                            ((
                                                  System_Collections_Generic_ICollection_T__o *)
                                                  (pWVar38->fields).
                                                  _weightedMapElementTypeSpawnRates,
                                                  (System_Collections_Generic_IEnumerable_T__o *)
                                                  (pWVar16->fields).
                                                  _weightedMapElementTypeSpawnRates,
                                                  _Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<MapElementSpawnableWrapper__float>>__
                                                  );
                                                  pWVar39 = this->NumMushroomsPerRegion;
                                                  if ((pWVar39 !=
                                                       (
                                                  World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o
                                                  *)0x0) && (pWVar17 = (other->fields).
                                                                       NumMushroomsPerRegion,
                                                            pWVar17 !=
                                                            (
                                                  World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o
                                                  *)0x0)) {
                                                    fVar1 = (pWVar17->fields)._numMushroomsPerRegion
                                                            .fields.x;
                                                    (pWVar39->fields)._numMushroomsPerRegion.fields.
                                                    y = (pWVar17->fields)._numMushroomsPerRegion.
                                                        fields.y;
                                                    (pWVar39->fields)._numMushroomsPerRegion.fields.
                                                    x = fVar1;
                                                    pWVar40 = this->
                                                              DamageTextIntensityModifier;
                                                    if ((pWVar40 !=
                                                         (
                                                  World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o
                                                  *)0x0) && ((pWVar18 = (other->fields).
                                                                        DamageTextIntensityModifier,
                                                             pWVar18 !=
                                                             (
                                                  World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o
                                                  *)0x0 && (pUVar41 = (pWVar40->fields).
                                                                                                                                            
                                                  _damageTextIntensityModifierCurve,
                                                  pUVar41 != (UnityEngine_AnimationCurve_o *)0x0))))
                                                  {
                                                    pUVar19 = (pWVar18->fields).
                                                              _damageTextIntensityModifierCurve;
                                                    if ((pUVar19 !=
                                                         (UnityEngine_AnimationCurve_o *)0x0) &&
                                                       (pUVar41 !=
                                                        (UnityEngine_AnimationCurve_o *)0x0)) {
                                                      lVar20 = (pUVar41->fields).m_Ptr;
                                                      iVar21 = (pUVar19->fields).m_Ptr;
                                                      if (lVar20 == 0) {
                                                                                                                
                                                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                                            ((Il2CppObject *)pUVar41);
                                                  }
                                                  if (pcRam0000000184bf1470 == (code *)0x0) {
                                                    pcRam0000000184bf1470 =
                                                         (code *)FUN_18044fe30(&UNK_183abf270);
                                                  }
                                                                                          (*pcRam0000000184bf1470)(lVar20,iVar21);
                                                  return;
                                                  }
                                                  FUN_18044fdc0(pUVar41,pUVar19,0);
                                                  pcVar22 = (code *)swi(3);
                                                  (*pcVar22)();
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
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61f6f0


System_String_o *
World_TimeManagement_TimeDataSnapshot__DumpCurrentTimeData
          (World_TimeManagement_TimeDataSnapshot_o *__this,bool showDetails,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o *pWVar3;
  World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o *pWVar4;
  World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o *pWVar5;
  World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o *pWVar6;
  World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o *pWVar7;
  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_o
  *pWVar8;
  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *pWVar9;
  World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o *pWVar10;
  World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *pWVar11;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_o *pWVar12;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_o *pWVar13;
  World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
  *pWVar14;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o *pWVar15;
  World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o *pWVar16;
  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_o *pWVar17;
  World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o *pWVar18;
  World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o *pWVar19;
  code *pcVar20;
  bool bVar21;
  System_Text_StringBuilder_o *__this_00;
  longlong lVar22;
  System_String_o *pSVar23;
  int32_t number;
  double dVar24;
  
  __this_00 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00);
  if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Append
              (__this_00,_Str___Current_Time_Data_Dump__Time__seconds_passed___);
    bVar21 = AMonoBehaviourSingleton<object>__get_IsSpawned
                       (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
    if (bVar21) {
      lVar22 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar22 + 0x135) & 1) == 0) {
        lVar22 = FUN_18044d630(lVar22);
      }
      lVar22 = *(longlong *)(*(longlong *)(lVar22 + 0xc0) + 0x10);
      if ((*(byte *)(lVar22 + 0x135) & 1) == 0) {
        lVar22 = FUN_18044d630(lVar22);
      }
      lVar22 = **(longlong **)(lVar22 + 0xb8);
      if (lVar22 == 0) goto code_r0x00018061fbdc;
      iVar2 = *(int *)(lVar22 + 0x7c);
      fVar1 = *(float *)(lVar22 + 0x50);
      dVar24 = (double)func_0x0001804e3410((double)((float)(iVar2 * 0x3c0) + fVar1));
      number = (int32_t)dVar24;
    }
    else {
      number = 0;
    }
    pSVar23 = StringExtensions__ToStringFast(number);
    System_Text_StringBuilder__AppendLine(__this_00,pSVar23);
    System_Text_StringBuilder__AppendLine(__this_00,_Str____Food);
    pWVar3 = this->FoodRarityDropMultiplier;
    if (pWVar3 != (World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o
                   *)0x0) {
      (*(pWVar3->klass->vtable)._5_DumpCurrentData.methodPtr)
                (pWVar3,__this_00,(pWVar3->klass->vtable)._5_DumpCurrentData.method);
      pWVar4 = this->MaxLifetimeFoodPerSpawner;
      if (pWVar4 != (World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o
                     *)0x0) {
        (*(pWVar4->klass->vtable)._5_DumpCurrentData.methodPtr)
                  (pWVar4,__this_00,(pWVar4->klass->vtable)._5_DumpCurrentData.method);
        pWVar5 = this->MaxFoodAtOneTimePerSpawner;
        if (pWVar5 != (World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o
                       *)0x0) {
          (*(pWVar5->klass->vtable)._5_DumpCurrentData.methodPtr)
                    (pWVar5,__this_00,(pWVar5->klass->vtable)._5_DumpCurrentData.method);
          pWVar6 = this->FoodProviderSpawnTimesTime;
          if (pWVar6 != (World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o
                         *)0x0) {
            (*(pWVar6->klass->vtable)._5_DumpCurrentData.methodPtr)
                      (pWVar6,__this_00,(pWVar6->klass->vtable)._5_DumpCurrentData.method);
            pWVar7 = this->NumFoodProvidersPerRegion;
            if (pWVar7 != (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o
                           *)0x0) {
              (*(pWVar7->klass->vtable)._5_DumpCurrentData.methodPtr)
                        (pWVar7,__this_00,(pWVar7->klass->vtable)._5_DumpCurrentData.method);
              pWVar8 = this->HpFoodPityTimerIncrementalIncrease;
              if (pWVar8 != (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_o
                             *)0x0) {
                (*(pWVar8->klass->vtable)._5_DumpCurrentData.methodPtr)
                          (pWVar8,__this_00,(pWVar8->klass->vtable)._5_DumpCurrentData.method);
                pWVar9 = this->HpFoodPityTimerCap;
                if (pWVar9 != (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o
                               *)0x0) {
                  (*(pWVar9->klass->vtable)._5_DumpCurrentData.methodPtr)();
                  System_Text_StringBuilder__AppendLine(__this_00);
                  System_Text_StringBuilder__AppendLine(__this_00,_Str____Enemies)
                  ;
                  pWVar10 = this->NormalizedMaxEnemiesAllowed;
                  if (pWVar10 !=
                      (World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o
                       *)0x0) {
                    (*(pWVar10->klass->vtable)._5_DumpCurrentData.methodPtr)
                              (pWVar10,__this_00,(pWVar10->klass->vtable)._5_DumpCurrentData.method)
                    ;
                    pWVar11 = this->NumEnemiesSpawned;
                    if (pWVar11 !=
                        (World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o
                         *)0x0) {
                      (*(pWVar11->klass->vtable)._5_DumpCurrentData.methodPtr)
                                (pWVar11,__this_00,
                                 (pWVar11->klass->vtable)._5_DumpCurrentData.method);
                      pWVar12 = this->EnemyTypeSpawnRates;
                      if (pWVar12 !=
                          (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_o
                           *)0x0) {
                        (*(pWVar12->klass->vtable)._5_DumpCurrentData.methodPtr)
                                  (pWVar12,__this_00,
                                   (pWVar12->klass->vtable)._5_DumpCurrentData.method);
                        pWVar13 = this->EnemyRankSpawnRates;
                        if (pWVar13 !=
                            (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_o
                             *)0x0) {
                          (*(pWVar13->klass->vtable)._5_DumpCurrentData.methodPtr)();
                          System_Text_StringBuilder__AppendLine(__this_00);
                          System_Text_StringBuilder__AppendLine
                                    (__this_00,_Str____Points_of_Interest);
                          pWVar14 = this->PointOfInterestSpawnChancePerRegion;
                          if (pWVar14 !=
                              (World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
                               *)0x0) {
                            (*(pWVar14->klass->vtable)._5_DumpCurrentData.methodPtr)
                                      (pWVar14,__this_00,
                                       (pWVar14->klass->vtable)._5_DumpCurrentData.method);
                            pWVar15 = this->PointOfInterestTypeSpawnRates;
                            if (pWVar15 !=
                                (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
                                 *)0x0) {
                              (*(pWVar15->klass->vtable)._5_DumpCurrentData.methodPtr)();
                              System_Text_StringBuilder__AppendLine(__this_00);
                              System_Text_StringBuilder__AppendLine
                                        (__this_00,_Str____Map_Elements);
                              pWVar16 = this->NumMapElementsPerRegion;
                              if (pWVar16 !=
                                  (World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o
                                   *)0x0) {
                                (*(pWVar16->klass->vtable)._5_DumpCurrentData.methodPtr)
                                          (pWVar16,__this_00,
                                           (pWVar16->klass->vtable)._5_DumpCurrentData.method);
                                if (showDetails) {
                                  pWVar17 = this->MapElementsTypeSpawnRates;
                                  if (pWVar17 ==
                                      (World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_o
                                       *)0x0) goto code_r0x00018061fbdc;
                                  (*(pWVar17->klass->vtable)._5_DumpCurrentData.methodPtr)
                                            (pWVar17,__this_00,
                                             (pWVar17->klass->vtable)._5_DumpCurrentData.method);
                                }
                                System_Text_StringBuilder__AppendLine(__this_00);
                                pWVar18 = this->NumMushroomsPerRegion;
                                if (pWVar18 !=
                                    (World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o
                                     *)0x0) {
                                  (*(pWVar18->klass->vtable)._5_DumpCurrentData.methodPtr)
                                            (pWVar18,__this_00);
                                  if (showDetails) {
                                    System_Text_StringBuilder__AppendLine
                                              (__this_00,_Str____Damage_Text_Intensity);
                                    pWVar19 = this->DamageTextIntensityModifier;
                                    if (pWVar19 ==
                                        (World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o
                                         *)0x0) goto code_r0x00018061fbdc;
                                    (*(pWVar19->klass->vtable)._5_DumpCurrentData.methodPtr)
                                              (pWVar19,__this_00,
                                               (pWVar19->klass->vtable)._5_DumpCurrentData.method);
                                    System_Text_StringBuilder__AppendLine
                                              (__this_00);
                                  }
                                  pSVar23 = (System_String_o *)
                                            (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                                                      (__this_00);
                                  UnityEngine_Debug__Log((Il2CppObject *)pSVar23);
                                  return pSVar23;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018061fbdc:
  FUN_18044fdc0();
  pcVar20 = (code *)swi(3);
  pSVar23 = (System_String_o *)(*pcVar20)();
  return pSVar23;
}


