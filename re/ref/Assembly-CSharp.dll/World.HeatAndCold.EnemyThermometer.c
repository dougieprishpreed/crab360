// RVA 0x619370


bool World_HeatAndCold_EnemyThermometer__get_HasInitialisedBt
               (World_HeatAndCold_EnemyThermometer_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  pTVar2 = (pWVar1->fields).TriggerWhenBehaviourTreeReady;
  if (pTVar2 != (TriggerWhenReadyEvent_o *)0x0) {
    return (pTVar2->fields).super._IsReady_k__BackingField;
  }
  FUN_18044fdc0(pWVar1,0);
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}


// RVA 0x618d20


void World_HeatAndCold_EnemyThermometer__OnEnable
               (World_HeatAndCold_EnemyThermometer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  World_AI_AIDetectionController_o *pWVar7;
  TriggerWhenReadyEvent_o *pTVar8;
  code *pcVar9;
  uint uVar10;
  bool bVar11;
  uint uVar12;
  World_Characters_IStatCharacter_o *pWVar13;
  longlong lVar14;
  System_Action_o *pSVar15;
  System_Action_o **ppSVar16;
  uint uVar17;
  undefined8 unaff_RDI;
  ulonglong uVar18;
  bool bVar19;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  
  pWVar7 = this->_aiDetectionController;
  if ((pWVar7 == (World_AI_AIDetectionController_o *)0x0) ||
     (pWVar13 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar7),
     pWVar13 == (World_Characters_IStatCharacter_o *)0x0)) {
code_r0x000180618e85:
    /*NullRef*/ THROW();
    return;
  }
  bVar19 = true;
  lVar14 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pWVar13);
  pWVar7 = this->_aiDetectionController;
  if (pWVar7 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180618e85;
  bVar11 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(pWVar7);
  if (bVar11) {
    this->_avoidSeekingCoverForHeatwave = true;
  }
  else {
    if ((lVar14 == 0) ||
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar14 + 0xa0) ==
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x000180618e85;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar14 + 0xa0),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    this->_avoidSeekingCoverForHeatwave = 1.0 <= extraout_XMM0_Da;
    if (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar14 + 0xa8) ==
        (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x000180618e85;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar14 + 0xa8),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    bVar19 = 1.0 <= extraout_XMM0_Da_00;
  }
  this->_avoidSeekingCoverForBlizzard = bVar19;
  pWVar7 = this->_aiDetectionController;
  if (pWVar7 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180618e85;
  pTVar8 = (pWVar7->fields).TriggerWhenBehaviourTreeReady;
  pSVar15 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar8 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x000180618e85;
  lVar14 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar8->fields).super._IsReady_k__BackingField != false) {
    if (pSVar15 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar15->fields).super.super.invoke_impl)
                ((pSVar15->fields).super.super.method_code,(pSVar15->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar8->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar15;
    ppSVar16 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar17 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar17) {
    if (pSVar6->max_length == 0) {
      lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x78);
      uVar10 = 4;
LAB_180e9f72f:
      uVar12 = uVar10;
    }
    else {
      uVar10 = (int)pSVar6->max_length * 2;
      uVar12 = 0x7fefffff;
      lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x78);
      if (uVar10 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar17 <= (int)uVar12) {
      uVar17 = uVar12;
    }
    func_0x0001800324b0(pSVar5,uVar17,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0xf0),
                        lVar14,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar15;
  ppSVar16 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar18 = (ulonglong)((uint)((ulonglong)ppSVar16 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar18 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar18 * 8 + 0x184c42760);
      LOCK();
      bVar19 = uVar4 == *puVar2;
      if (bVar19) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar16 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar19);
  }
  return;
}


// RVA 0x618c40


void World_HeatAndCold_EnemyThermometer__OnDisable
               (World_HeatAndCold_EnemyThermometer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar2;
  ulonglong *puVar3;
  int32_t length;
  ulonglong uVar4;
  System_Collections_Generic_List_ITemperatureDamageCloaker__o *pSVar5;
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar6;
  bool bVar7;
  ulonglong uVar8;
  
  pSVar5 = this->super._activeTemperatureDamageCloakers;
  this->super._currentTemperatureDamageState = 0;
  this->super._currentTemperature = 0.0;
  this->super._currentTemperatureState = 0;
  this->super._timeSinceLastTemperatureChangeType = 0.0;
  this->super._timeSinceLastTemperatureDamageTick = 0.0;
  if (pSVar5 != (System_Collections_Generic_List_ITemperatureDamageCloaker__o *)0x0) {
    length = (pSVar5->fields)._size;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar5->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length);
    }
    __this_00 = this->_aiDetectionController;
    this->super._normalizedSoakBuildup = 0.0;
    this->super._timeSinceLastSoakChange = 0.0;
    if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
      bVar7 = World_AI_AIDetectionController__get_HasInitializedBt(__this_00);
      if (bVar7) {
        World_HeatAndCold_EnemyThermometer__ClearNearestShelter(__this);
      }
      ppBVar2 = &this->_shouldFindShelterBtParam;
      this->_shouldFindShelterBtParam = (BehaviorDesigner_Runtime_SharedBool_o *)0x0;
      if (_DAT_184bfa5b8 != 0) {
        uVar8 = (ulonglong)((uint)((ulonglong)ppBVar2 >> 0x12) & 0x7fff);
        do {
          uVar4 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
          puVar3 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
          LOCK();
          bVar7 = uVar4 == *puVar3;
          if (bVar7) {
            *puVar3 = uVar4 | 1L << ((uint)((ulonglong)ppBVar2 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar7);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x618b60


void World_HeatAndCold_EnemyThermometer__OnAiBtReady
               (World_HeatAndCold_EnemyThermometer_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_AI_AIDetectionController_o *pWVar4;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *__this_00;
  code *pcVar5;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (cRam0000000184bddf9b == '\0') {
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__)
    ;
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObject>__
                 );
    il2cpp_init_metadata(&Str_ClosestShelter);
    il2cpp_init_metadata(&Str_RequiresShelter);
    cRam0000000184bddf9b = '\x01';
  }
  pWVar4 = this->_aiDetectionController;
  if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_00 = (pWVar4->fields)._behaviourTreeWrapper,
     __this_00 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
    pBVar6 = (BehaviorDesigner_Runtime_SharedBool_o *)
             AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                       (__this_00,_Str_RequiresShelter,
                        _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__
                       );
    ppBVar1 = &this->_shouldFindShelterBtParam;
    this->_shouldFindShelterBtParam = pBVar6;
    if (_DAT_184bfa5b8 != 0) {
      uVar7 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
      do {
        uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
        puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
        LOCK();
        bVar8 = uVar3 == *puVar2;
        if (bVar8) {
          *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar8);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x618b30


float World_HeatAndCold_EnemyThermometer__GetBuildupSpeedModifier
                (World_HeatAndCold_EnemyThermometer_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_WorldStats_o *pWVar2;
  float fVar3;
  
  pWVar2 = World_WorldStats__get_Instance();
  if (pWVar2 != (World_WorldStats_o *)0x0) {
    return (pWVar2->fields).TerrainEnvironmentTimeBetweenBuildupEnemyModifier;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}


// RVA 0x619130


void World_HeatAndCold_EnemyThermometer__TickTemperatureIntervalAndReevaluateTemperatureState
               (World_HeatAndCold_EnemyThermometer_o *__this,bool isIncreasing,MethodInfo *method)

{
  float *pfVar1;
  World_Biomes_WeatherCoverManager_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar2;
  World_AI_AIDetectionController_o *pWVar3;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_02;
  System_Action_T__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  World_Characters_IStatCharacter_o *character;
  World_Biomes_WeatherCover_o *pWVar7;
  UnityEngine_GameObject_o *pUVar8;
  World_MapGeneration_Regions_Region_o *pWVar9;
  longlong lVar10;
  int32_t weatherEffect;
  float maxDistance;
  
  pWVar3 = this->_aiDetectionController;
  if (pWVar3 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x00018061933d:
    /*NullRef*/ THROW();
    return;
  }
  bVar6 = World_AI_AIDetectionController__get_HasInitializedBt(pWVar3);
  if (!bVar6) {
    return;
  }
  __this_02 = this->super._gridCellTrackable;
  if ((__this_02 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
     (pWVar9 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                         (__this_02),
     pWVar9 == (World_MapGeneration_Regions_Region_o *)0x0)) goto code_r0x00018061933d;
  if ((pWVar9->fields)._RegionState_k__BackingField != 3) {
    this->super._currentTemperatureDamageState = 0;
    this->super._currentTemperature = 0.0;
code_r0x0001806192a2:
    World_HeatAndCold_EnemyThermometer__ClearNearestShelter(__this);
    return;
  }
  pWVar7 = this->_closestWeatherCover;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
  if ((bVar6) &&
     (bVar6 = World_HeatAndCold_EnemyThermometer__get_IsCoverValid(__this), !bVar6
     )) {
    World_HeatAndCold_EnemyThermometer__ClearNearestShelter(__this);
  }
  if (1.0 <= this->super._currentTemperature) {
    bVar6 = this->_avoidSeekingCoverForHeatwave;
    this->super._currentTemperature = 1.0;
    this->super._currentTemperatureDamageState = 1;
    if (bVar6 != false) {
      return;
    }
    bVar6 = World_HeatAndCold_EnemyThermometer__get_IsCoverValid(__this);
    if (bVar6) {
      return;
    }
    weatherEffect = 0;
  }
  else {
    if (-1.0 < this->super._currentTemperature) {
      pWVar7 = this->_closestWeatherCover;
      this->super._currentTemperatureDamageState = 0;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
      if (!bVar6) {
        return;
      }
      lVar10 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__);
      if (this->_safetyTemperatureToReachBeforeVenturingOutNormalized <
          ABS(this->super._currentTemperature)) {
        pfVar1 = &this->super._currentTemperature;
        if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
          if (lVar10 == 0) goto code_r0x00018061933d;
          if (*(char *)(lVar10 + 0x160) == '\0') goto code_r0x0001806192a2;
        }
        if (this->super._currentTemperature <= 0.0) {
          return;
        }
        if (lVar10 == 0) goto code_r0x00018061933d;
        if (*(char *)(lVar10 + 0x161) != '\0') {
          return;
        }
      }
      goto code_r0x0001806192a2;
    }
    bVar6 = this->_avoidSeekingCoverForBlizzard;
    this->super._currentTemperature = -1.0;
    this->super._currentTemperatureDamageState = 2;
    if (bVar6 != false) {
      return;
    }
    bVar6 = World_HeatAndCold_EnemyThermometer__get_IsCoverValid(__this);
    if (bVar6) {
      return;
    }
    weatherEffect = 1;
  }
  if (cRam0000000184bddf9e == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__,weatherEffect,
                  0);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
    cRam0000000184bddf9e = '\x01';
  }
  pWVar3 = this->_aiDetectionController;
  if (pWVar3 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806190da;
  bVar6 = World_AI_AIDetectionController__get_CanAttack(pWVar3);
  pWVar3 = this->_aiDetectionController;
  if (pWVar3 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806190da;
  maxDistance = World_AI_AIDetectionController__get_SeekCoverMaxDistance(pWVar3);
  lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__ + 0x20)
  ;
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  pWVar3 = this->_aiDetectionController;
  if (pWVar3 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806190da;
  __this_00 = (World_Biomes_WeatherCoverManager_o *)**(undefined8 **)(lVar10 + 0xb8);
  character = World_AI_AIDetectionController__get_EnemyCharacter(pWVar3);
  if (__this_00 == (World_Biomes_WeatherCoverManager_o *)0x0) goto code_r0x0001806190da;
  pWVar7 = World_Biomes_WeatherCoverManager__GetClosestCover
                     (__this_00,character,weatherEffect,!bVar6,maxDistance);
  lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar10 + 0xb8) ==
      (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x0001806190da;
  bVar6 = World_Characters_Enemies_EnemyDirector__get_IsActivelyInBossFight
                    ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar10 + 0xb8));
  if (bVar6) {
code_r0x000180619050:
    bVar6 = false;
code_r0x000180619053:
    pWVar7 = (World_Biomes_WeatherCover_o *)0x0;
  }
  else {
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar6) goto code_r0x000180619050;
    if (pWVar7 == (World_Biomes_WeatherCover_o *)0x0) goto code_r0x0001806190da;
    bVar6 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pWVar7);
    if (!bVar6) goto code_r0x000180619053;
  }
  this->_closestWeatherCover = pWVar7;
  func_0x00018044ee10(&this->_closestWeatherCover,pWVar7);
  __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
              this->_shouldFindShelterBtParam;
  if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
              (__this_01,bVar6,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
    pBVar2 = this->_closestShelterTargetBtParam;
    if (bVar6 == false) {
      pUVar8 = (UnityEngine_GameObject_o *)0x0;
    }
    else {
      pWVar7 = this->_closestWeatherCover;
      if (pWVar7 == (World_Biomes_WeatherCover_o *)0x0) goto code_r0x0001806190da;
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pWVar7);
    }
    if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      if ((pBVar2->fields).super.mSetter == (System_Action_T__o *)0x0) {
        (pBVar2->fields).super.mValue = pUVar8;
        func_0x00018044ee10(&(pBVar2->fields).super.mValue);
        return;
      }
      pSVar4 = (pBVar2->fields).super.mSetter;
      if (pSVar4 != (System_Action_T__o *)0x0) {
                                                (*(code *)(pSVar4->fields).super.super.invoke_impl)
                  ((pSVar4->fields).super.super.method_code,pUVar8,
                   (pSVar4->fields).super.super.method);
        return;
      }
      FUN_18044fdc0(pBVar2,pUVar8,
                    _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
code_r0x0001806190da:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6193a0


bool World_HeatAndCold_EnemyThermometer__get_IsCoverValid
               (World_HeatAndCold_EnemyThermometer_o *__this,MethodInfo *method)

{
  World_Biomes_WeatherCover_o *pWVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  
  pWVar1 = this->_closestWeatherCover;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return bVar4;
  }
  pWVar1 = this->_closestWeatherCover;
  if (pWVar1 == (World_Biomes_WeatherCover_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  if (pWVar1 != (World_Biomes_WeatherCover_o *)0x0) {
    lVar2 = (pWVar1->fields).super.super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)pWVar1);
    }
    if (_DAT_184bf3050 == (code *)0x0) {
      _DAT_184bf3050 = (code *)FUN_18044fe30(&UNK_183acf150);
    }
                                            uVar5 = (*_DAT_184bf3050)(lVar2);
    return (bool)uVar5;
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x618e90


void World_HeatAndCold_EnemyThermometer__RecalculateNearestCover
               (World_HeatAndCold_EnemyThermometer_o *__this,int32_t weatherEffect,
               MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  World_Biomes_WeatherCoverManager_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar2;
  System_Action_T__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  World_Characters_IStatCharacter_o *character;
  World_Biomes_WeatherCover_o *pWVar7;
  UnityEngine_GameObject_o *pUVar8;
  float maxDistance;
  
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806190da;
  bVar5 = World_AI_AIDetectionController__get_CanAttack(pWVar1);
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806190da;
  maxDistance = World_AI_AIDetectionController__get_SeekCoverMaxDistance(pWVar1);
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806190da;
  __this_00 = (World_Biomes_WeatherCoverManager_o *)**(undefined8 **)(lVar6 + 0xb8);
  character = World_AI_AIDetectionController__get_EnemyCharacter(pWVar1);
  if (__this_00 == (World_Biomes_WeatherCoverManager_o *)0x0) goto code_r0x0001806190da;
  pWVar7 = World_Biomes_WeatherCoverManager__GetClosestCover
                     (__this_00,character,weatherEffect,!bVar5,maxDistance);
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar6 + 0xb8) ==
      (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x0001806190da;
  bVar5 = World_Characters_Enemies_EnemyDirector__get_IsActivelyInBossFight
                    ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar6 + 0xb8));
  if (bVar5) {
code_r0x000180619050:
    bVar5 = false;
code_r0x000180619053:
    pWVar7 = (World_Biomes_WeatherCover_o *)0x0;
  }
  else {
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar5) goto code_r0x000180619050;
    if (pWVar7 == (World_Biomes_WeatherCover_o *)0x0) goto code_r0x0001806190da;
    bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pWVar7);
    if (!bVar5) goto code_r0x000180619053;
  }
  this->_closestWeatherCover = pWVar7;
  func_0x00018044ee10(&this->_closestWeatherCover,pWVar7);
  __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
              this->_shouldFindShelterBtParam;
  if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
              (__this_01,bVar5,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
    pBVar2 = this->_closestShelterTargetBtParam;
    if (bVar5 == false) {
      pUVar8 = (UnityEngine_GameObject_o *)0x0;
    }
    else {
      pWVar7 = this->_closestWeatherCover;
      if (pWVar7 == (World_Biomes_WeatherCover_o *)0x0) goto code_r0x0001806190da;
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pWVar7);
    }
    if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      if ((pBVar2->fields).super.mSetter == (System_Action_T__o *)0x0) {
        (pBVar2->fields).super.mValue = pUVar8;
        func_0x00018044ee10(&(pBVar2->fields).super.mValue);
        return;
      }
      pSVar3 = (pBVar2->fields).super.mSetter;
      if (pSVar3 == (System_Action_T__o *)0x0) {
        FUN_18044fdc0(pBVar2,pUVar8,
                      _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
                                              (*(code *)(pSVar3->fields).super.super.invoke_impl)
                ((pSVar3->fields).super.super.method_code,pUVar8,(pSVar3->fields).super.super.method
                );
      return;
    }
  }
code_r0x0001806190da:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x618aa0


void World_HeatAndCold_EnemyThermometer__ClearNearestShelter
               (World_HeatAndCold_EnemyThermometer_o *__this,MethodInfo *method)

{
  World_Biomes_WeatherCover_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_01;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
              this->_shouldFindShelterBtParam;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
              (__this_00,false,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
    __this_01 = this->_closestShelterTargetBtParam;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,(Il2CppObject *)0x0,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
      ppWVar1 = &this->_closestWeatherCover;
      this->_closestWeatherCover = (World_Biomes_WeatherCover_o *)0x0;
      if (_DAT_184bfa5b8 != 0) {
        uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
          LOCK();
          bVar6 = uVar3 == *puVar2;
          if (bVar6) {
            *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar6);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6190e0


void World_HeatAndCold_EnemyThermometer__TickSoakInterval
               (World_HeatAndCold_EnemyThermometer_o *__this,bool isIncreasing,float prevSoakBuildup
               ,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  code *pcVar5;
  ushort uVar6;
  undefined8 *puVar7;
  undefined7 in_register_00000011;
  undefined8 unaff_RBX;
  
  if (cRam0000000184bddfa0 == '\0') {
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo,
                  CONCAT71(in_register_00000011,isIncreasing));
    cRam0000000184bddfa0 = '\x01';
  }
  pWVar4 = this->super._statCharacter;
  if (pWVar4 != (World_Characters_IStatCharacter_o *)0x0) {
    pWVar2 = pWVar4->klass;
    uVar6 = 0;
    uVar1._0_1_ = (pWVar2->_2).rank;
    uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pWVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar6].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo)
        {
                                                  (*pWVar2->vtable[pIVar3[uVar6].offset + 9].methodPtr)
                    (pWVar4,pWVar2->vtable[pIVar3[uVar6].offset + 9].method);
          return;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    puVar7 = (undefined8 *)
             FUN_18044cf50(pWVar4,World_Characters_IStatCharacter_TypeInfo,9,uVar1,unaff_RBX);
                                            (*(code *)*puVar7)(pWVar4,puVar7[1]);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x619350


void World_HeatAndCold_EnemyThermometer___ctor
               (World_HeatAndCold_EnemyThermometer_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_02;
  
  this->_safetyTemperatureToReachBeforeVenturingOutNormalized = 0.2;
  if (DAT_184bddf99 == '\0') {
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo,0);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<ACharacterThermometer__ETemperatureChangeType>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_Event<ACharacterThermometer__ETemperatureChangeType>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ITemperatureDamageCloaker>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<ITemperatureDamageCloaker>_TypeInfo);
    DAT_184bddf99 = '\x01';
  }
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(
                                 Helpers_Events_Event<ACharacterThermometer__ETemperatureChangeType>_TypeInfo
                                 );
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,
             _Method_Helpers_Events_Event<ACharacterThermometer__ETemperatureChangeType>__ctor__);
  this->super.OnTemperatureDamageTriggered =
       (Helpers_Events_Event_ACharacterThermometer__ETemperatureChangeType__o *)__this_00;
  func_0x00018044ee10(&this->super.OnTemperatureDamageTriggered);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->super._eventBinder = __this_01;
  func_0x00018044ee10(&this->super._eventBinder,__this_01);
  __this_02 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<ITemperatureDamageCloaker>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this_02,1,_Method_System_Collections_Generic_List<ITemperatureDamageCloaker>__ctor__)
  ;
  this->super._activeTemperatureDamageCloakers =
       (System_Collections_Generic_List_ITemperatureDamageCloaker__o *)__this_02;
  func_0x00018044ee10(&this->super._activeTemperatureDamageCloakers,__this_02);
  return;
}


