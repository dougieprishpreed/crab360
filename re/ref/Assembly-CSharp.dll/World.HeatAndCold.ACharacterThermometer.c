// RVA 0x60ce20


void World_HeatAndCold_ACharacterThermometer__Awake
               (World_HeatAndCold_ACharacterThermometer_o *__this,MethodInfo *method)

{
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar2;
  Il2CppObject *pIVar3;
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar4;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bddf8d == '\0') {
    il2cpp_init_metadata(&Method_World_HeatAndCold_ACharacterThermometer_OnCurrentCustomRuleTileChanged__);
    il2cpp_init_metadata(&System_Action<WorldMapGridCellTrackable__TerrainTypeData>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<IStatCharacter>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                 );
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInParentNonAlloc<TopDownController2D>__);
    cRam0000000184bddf8d = '\x01';
  }
  pWVar1 = this->_gridCellTrackable;
  if (pWVar1 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
    pIVar3 = UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)pWVar1,
                        _Method_UnityEngine_Component_GetComponent<IStatCharacter>__);
    this->_statCharacter = (World_Characters_IStatCharacter_o *)pIVar3;
    func_0x00018044ee10(&this->_statCharacter,pIVar3);
    pMVar4 = (MoreMountains_TopDownEngine_TopDownController2D_o *)
             NonAllocExtensions__GetComponentInParentNonAlloc<object>
                       ((UnityEngine_Component_o *)this->_health,true,
                        _Method_NonAllocExtensions_GetComponentInParentNonAlloc<TopDownController2D>__
                       );
    this->_controller = pMVar4;
    func_0x00018044ee10(&this->_controller,pMVar4);
    pWVar1 = this->_gridCellTrackable;
    if (pWVar1 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
      __this_00 = this->_eventBinder;
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               (pWVar1->fields).OnCurrentCustomRuleTileChanged;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(
                                    System_Action<WorldMapGridCellTrackable__TerrainTypeData>_TypeInfo
                                    );
      System_Action<object__long>___ctor();
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (__this_00,source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                  );
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60d1e0


void World_HeatAndCold_ACharacterThermometer__OnDestroy
               (World_HeatAndCold_ACharacterThermometer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_ACharacterThermometer__ETemperatureChangeType__o *pHVar3;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar4;
  code *pcVar5;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    this->_statCharacter = (World_Characters_IStatCharacter_o *)0x0;
    func_0x00018044ee10(&this->_statCharacter);
    this->_controller = (MoreMountains_TopDownEngine_TopDownController2D_o *)0x0;
    func_0x00018044ee10(&this->_controller);
    pHVar3 = this->OnTemperatureDamageTriggered;
    if (pHVar3 != (Helpers_Events_Event_ACharacterThermometer__ETemperatureChangeType__o *)0x0) {
      pSVar4 = (pHVar3->fields).super.m_MultiCallListeners;
      if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
        iVar2 = (pSVar4->fields)._size;
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar4->fields)._size = 0;
        if (0 < iVar2) {
          System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
        }
        pSVar4 = (pHVar3->fields).super.m_CachedListeners;
        if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
          iVar2 = (pSVar4->fields)._size;
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar4->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2)
            ;
          }
        }
        pSVar4 = (pHVar3->fields).super.m_SingleCallListeners;
        if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
          iVar2 = (pSVar4->fields)._size;
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar4->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2)
            ;
          }
        }
        (pHVar3->fields).super.m_AreListenersDirty = false;
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60d240


void World_HeatAndCold_ACharacterThermometer__OnDisable
               (World_HeatAndCold_ACharacterThermometer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_ITemperatureDamageCloaker__o *pSVar2;
  code *pcVar3;
  
  pSVar2 = this->_activeTemperatureDamageCloakers;
  this->_currentTemperatureDamageState = 0;
  this->_currentTemperature = 0.0;
  this->_currentTemperatureState = 0;
  this->_timeSinceLastTemperatureChangeType = 0.0;
  this->_timeSinceLastTemperatureDamageTick = 0.0;
  if (pSVar2 != (System_Collections_Generic_List_ITemperatureDamageCloaker__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
    }
    this->_normalizedSoakBuildup = 0.0;
    this->_timeSinceLastSoakChange = 0.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60d1d0


void World_HeatAndCold_ACharacterThermometer__OnCurrentCustomRuleTileChanged
               (World_HeatAndCold_ACharacterThermometer_o *__this,
               World_MapGeneration_WorldMapGridCellTrackable_o *gridCellTrackable,
               World_MapGeneration_TerrainTypeData_o *terrainTypeData,MethodInfo *method)

{
  this->_timeSinceLastTemperatureChangeType = 0.0;
  this->_timeSinceLastSoakChange = 0.0;
  return;
}


// RVA 0x60d610


void World_HeatAndCold_ACharacterThermometer__ResetTemperature
               (World_HeatAndCold_ACharacterThermometer_o *__this,MethodInfo *method)

{
  if (this->_currentTemperature != 0.0) {
    this->_currentTemperatureDamageState = 0;
    this->_currentTemperature = 0.0;
    this->_currentTemperatureState = 0;
                                            (*(__this->klass->vtable)._6_unknown.methodPtr)(0,(__this->klass->vtable)._6_unknown.method);
    return;
  }
  return;
}


// RVA 0x60e2d0


void World_HeatAndCold_ACharacterThermometer__Update
               (World_HeatAndCold_ACharacterThermometer_o *__this,MethodInfo *method)

{
  float fVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar2;
  World_MapGeneration_TerrainTypeData_o *exists;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  World_HeatAndCold_TemperatureChangerData_o *temperatureChangerDataToUse;
  int32_t temperatureModifier;
  bool isUsingTerrainData;
  
  pWVar2 = this->_gridCellTrackable;
  if (pWVar2 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
    isUsingTerrainData = false;
    temperatureChangerDataToUse = this->_highestPriorityTemperatureCloakerData;
    exists = (pWVar2->fields)._CurrentTerrainTypeData_k__BackingField;
    bVar4 = UnityEngine_Object__op_Implicit
                      ((UnityEngine_Object_o *)temperatureChangerDataToUse);
    if (!bVar4) {
      bVar4 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)exists);
      if (bVar4) {
        if (exists == (World_MapGeneration_TerrainTypeData_o *)0x0) goto code_r0x00018060e4b2;
        temperatureChangerDataToUse = (exists->fields).temperatureChangerData;
        isUsingTerrainData = true;
      }
    }
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if (**(longlong **)(lVar5 + 0xb8) != 0) {
      fVar1 = *(float *)(**(longlong **)(lVar5 + 0xb8) + 0x30);
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)temperatureChangerDataToUse,
                         (UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (temperatureChangerDataToUse == (World_HeatAndCold_TemperatureChangerData_o *)0x0)
        goto code_r0x00018060e4b2;
        temperatureModifier =
             (&(temperatureChangerDataToUse->fields)._changeTypeDaytime)
             [(ulonglong)(0.5 < fVar1) * 2];
      }
      else {
        temperatureModifier = 0;
      }
      World_HeatAndCold_ACharacterThermometer__UpdateTemperature
                (__this,isUsingTerrainData,temperatureModifier,bVar4,temperatureChangerDataToUse,
                 fVar1 <= 0.5);
      World_HeatAndCold_ACharacterThermometer__UpdateSoak
                (__this,isUsingTerrainData,temperatureModifier,bVar4,temperatureChangerDataToUse,
                 fVar1 <= 0.5);
      return;
    }
  }
code_r0x00018060e4b2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60dc20


void World_HeatAndCold_ACharacterThermometer__UpdateSoak
               (World_HeatAndCold_ACharacterThermometer_o *__this,bool isUsingTerrainData,
               int32_t temperatureModifier,bool hasActiveTemperatureChangerData,
               World_HeatAndCold_TemperatureChangerData_o *temperatureChangerDataToUse,
               bool isDaytime,MethodInfo *method)

{
  World_HeatAndCold_CharacterTemperatureRegulatorData_o *pWVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  World_Statuses_StatusController_o *__this_00;
  undefined7 in_register_00000011;
  undefined4 in_register_00000084;
  bool bVar5;
  float fVar6;
  float fVar7;
  
  if (cRam0000000184bddf90 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__,
                  CONCAT71(in_register_00000011,isUsingTerrainData),
                  CONCAT44(in_register_00000084,temperatureModifier));
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bddf90 = '\x01';
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (**(longlong **)(lVar4 + 0xb8) == 0) goto code_r0x00018060de74;
  if (*(char *)(**(longlong **)(lVar4 + 0xb8) + 0x162) == '\0') {
    bVar5 = false;
  }
  else {
    if (this->_statCharacter == (World_Characters_IStatCharacter_o *)0x0)
    goto code_r0x00018060de74;
    lVar4 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo);
    if (lVar4 == 0) goto code_r0x00018060de74;
    bVar5 = *(int *)(lVar4 + 0x38) == 1;
  }
  if ((bVar5 != false) || (0.0 < this->_normalizedSoakBuildup)) {
    fVar6 = UnityEngine_Time__get_deltaTime();
    if (hasActiveTemperatureChangerData) {
      if (temperatureChangerDataToUse == (World_HeatAndCold_TemperatureChangerData_o *)0x0)
      goto code_r0x00018060de74;
      fVar6 = fVar6 * (&(temperatureChangerDataToUse->fields)._soakChangeRateMultiplierDaytime)
                      [((ulonglong)isDaytime ^ 1) * 2];
      if ((&(temperatureChangerDataToUse->fields)._reduceRainEffectDaytime)
          [((ulonglong)isDaytime ^ 1) * 8] != false) {
        bVar5 = false;
      }
    }
    if (this->_statCharacter == (World_Characters_IStatCharacter_o *)0x0)
    goto code_r0x00018060de74;
    cVar3 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
    if (cVar3 != '\0') {
      if (this->_statCharacter == (World_Characters_IStatCharacter_o *)0x0)
      goto code_r0x00018060de74;
      __this_00 = (World_Statuses_StatusController_o *)
                  FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
      if (__this_00 == (World_Statuses_StatusController_o *)0x0) goto code_r0x00018060de74;
      World_Statuses_StatusController__ShowBiomeSoakDecreaseArrows
                (__this_00,bVar5 == false);
    }
    fVar6 = fVar6 + this->_timeSinceLastSoakChange;
    pWVar1 = this->_regulatorData;
    this->_timeSinceLastSoakChange = fVar6;
    if (pWVar1 == (World_HeatAndCold_CharacterTemperatureRegulatorData_o *)0x0) {
code_r0x00018060de74:
      /*NullRef*/ THROW();
      return;
    }
    if (bVar5 == false) {
      fVar7 = (pWVar1->fields)._soakDecayInterval;
    }
    else {
      fVar7 = (pWVar1->fields)._soakBuildupInterval;
    }
    if (fVar7 <= fVar6) {
      this->_timeSinceLastSoakChange = fVar6 - fVar7;
      if (pWVar1 == (World_HeatAndCold_CharacterTemperatureRegulatorData_o *)0x0)
      goto code_r0x00018060de74;
      if (bVar5 == false) {
        fVar6 = -(pWVar1->fields)._soakDecayAmount;
      }
      else {
        fVar6 = (pWVar1->fields)._soakBuildupAmount;
      }
      fVar7 = this->_normalizedSoakBuildup;
      fVar6 = fVar6 + fVar7;
      if (fVar6 < 0.0) {
        fVar6 = 0.0;
      }
      else if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      this->_normalizedSoakBuildup = fVar6;
      cVar3 = FUN_18058b250(fVar6,fVar7,0);
      if (cVar3 == '\0') {
        (*(__this->klass->vtable)._8_unknown.methodPtr)
                  (__this,(ulonglong)bVar5,fVar7,(__this->klass->vtable)._8_unknown.method);
      }
    }
  }
  return;
}


// RVA 0x60de80


void World_HeatAndCold_ACharacterThermometer__UpdateTemperature
               (World_HeatAndCold_ACharacterThermometer_o *__this,bool isUsingTerrainData,
               int32_t temperatureModifier,bool hasActiveTemperatureChangerData,
               World_HeatAndCold_TemperatureChangerData_o *temperatureChangerDataToUse,
               bool isDaytime,MethodInfo *method)

{
  float *pfVar1;
  World_HeatAndCold_CharacterTemperatureRegulatorData_o *pWVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  World_Statuses_StatusController_o *__this_00;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  bool isIncreasing;
  bool bVar6;
  bool bVar7;
  float fVar8;
  float extraout_XMM0_Da;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if ((isUsingTerrainData) && (temperatureModifier != 0)) {
    if (temperatureModifier == 2) {
      lVar5 = Singleton_get_Instance();
      if (lVar5 == 0) goto code_r0x00018060e2c9;
      cVar4 = *(char *)(lVar5 + 0x160);
    }
    else {
      if (temperatureModifier != 1) goto code_r0x00018060df4c;
      lVar5 = Singleton_get_Instance();
      if (lVar5 == 0) goto code_r0x00018060e2c9;
      cVar4 = *(char *)(lVar5 + 0x161);
    }
    if (cVar4 == '\0') {
      temperatureModifier = 0;
    }
  }
code_r0x00018060df4c:
  if ((temperatureModifier == 0 && this->_currentTemperatureDamageState == 0) &&
     (this->_currentTemperatureState == 0)) {
    (*(__this->klass->vtable)._6_unknown.methodPtr)
              (__this,(__this->klass->vtable)._6_unknown.method);
    return;
  }
  fVar8 = UnityEngine_Time__get_deltaTime();
  if (hasActiveTemperatureChangerData) {
    if (temperatureChangerDataToUse == (World_HeatAndCold_TemperatureChangerData_o *)0x0)
    goto code_r0x00018060e2c9;
    fVar8 = fVar8 * (&(temperatureChangerDataToUse->fields)._changeRateMultiplierDaytime)
                    [((ulonglong)isDaytime ^ 1) * 2];
  }
  if (this->_currentTemperatureState == 0) {
code_r0x00018060dfef:
    if (temperatureModifier == 1) {
      bVar6 = true;
    }
    else {
      if (temperatureModifier == 0) goto code_r0x00018060e000;
      bVar6 = false;
    }
  }
  else {
    if (temperatureModifier != 0) {
      if (this->_currentTemperatureState != temperatureModifier) {
        pWVar2 = this->_regulatorData;
        if (pWVar2 == (World_HeatAndCold_CharacterTemperatureRegulatorData_o *)0x0)
        goto code_r0x00018060e2c9;
        fVar8 = fVar8 * (pWVar2->fields)._opposingTemperatureRateMultiplier;
      }
      goto code_r0x00018060dfef;
    }
code_r0x00018060e000:
    bVar6 = this->_currentTemperatureState == 2;
  }
  if (bVar6 == false) {
    if (temperatureModifier == 2) {
      bVar7 = true;
      isIncreasing = true;
    }
    else if (temperatureModifier == 0) {
      bVar7 = this->_currentTemperatureState == 1;
      isIncreasing = false;
    }
    else {
code_r0x00018060e03c:
      bVar7 = false;
      isIncreasing = bVar6;
    }
  }
  else {
    bVar7 = false;
    if (temperatureModifier == 0) {
      isIncreasing = false;
    }
    else {
      if (temperatureModifier != 2) goto code_r0x00018060e03c;
      isIncreasing = false;
    }
  }
  fVar10 = 1.0;
  if (bVar6 == false) {
    if (!bVar7) {
      return;
    }
    pWVar2 = this->_regulatorData;
    if (pWVar2 == (World_HeatAndCold_CharacterTemperatureRegulatorData_o *)0x0)
    goto code_r0x00018060e2c9;
    if (this->_currentTemperatureState == 1) {
      fVar11 = -(pWVar2->fields)._heatwaveDecayAmount;
      fVar12 = (pWVar2->fields)._heatwaveDecayInterval;
    }
    else {
      fVar11 = -(pWVar2->fields)._freezingBuildupAmount;
      if (this->_statCharacter == (World_Characters_IStatCharacter_o *)0x0)
      goto code_r0x00018060e2c9;
      fVar12 = (pWVar2->fields)._freezingBuildupInterval;
      lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
      if (lVar5 == 0) goto code_r0x00018060e2c9;
      __this_01 = *(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0xa8);
code_r0x00018060e11e:
      if (__this_01 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x00018060e2c9;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      if (1.0 <= extraout_XMM0_Da) {
        fVar11 = 0.0;
        isIncreasing = false;
      }
      else {
        fVar9 = 1.0 - extraout_XMM0_Da;
        fVar10 = 0.01;
        if ((0.01 <= fVar9) && (fVar10 = 2.0, fVar9 <= 2.0)) {
          fVar10 = fVar9;
        }
      }
    }
  }
  else {
    pWVar2 = this->_regulatorData;
    if (pWVar2 == (World_HeatAndCold_CharacterTemperatureRegulatorData_o *)0x0)
    goto code_r0x00018060e2c9;
    if (this->_currentTemperatureState != 2) {
      if (this->_statCharacter == (World_Characters_IStatCharacter_o *)0x0)
      goto code_r0x00018060e2c9;
      fVar12 = (pWVar2->fields)._heatwaveBuildupInterval;
      fVar11 = (pWVar2->fields)._heatwaveBuildupAmount;
      lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
      if (lVar5 == 0) goto code_r0x00018060e2c9;
      __this_01 = *(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0xa0);
      goto code_r0x00018060e11e;
    }
    fVar12 = (pWVar2->fields)._freezingDecayInterval;
    fVar11 = (pWVar2->fields)._freezingDecayAmount;
  }
  if (temperatureModifier == 2) {
    World_HeatAndCold_ACharacterThermometer__UpdateBlizzardKnockback
              (__this,fVar10 * fVar8);
  }
  fVar9 = (float)(*(__this->klass->vtable)._9_unknown.methodPtr)
                           (__this,(__this->klass->vtable)._9_unknown.method);
  this->_timeSinceLastTemperatureChangeType =
       fVar9 * fVar10 * fVar8 + this->_timeSinceLastTemperatureChangeType;
  if (this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
    cVar4 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
    if (cVar4 != '\0') {
      if ((this->_statCharacter == (World_Characters_IStatCharacter_o *)0x0) ||
         (__this_00 = (World_Statuses_StatusController_o *)
                      FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
         __this_00 == (World_Statuses_StatusController_o *)0x0)) goto code_r0x00018060e2c9;
      World_Statuses_StatusController__ShowBiomeTemperatureDecreaseArrows
                (__this_00,isIncreasing == false);
    }
    pfVar1 = &this->_timeSinceLastTemperatureChangeType;
    if (fVar12 < *pfVar1 || fVar12 == *pfVar1) {
      this->_timeSinceLastTemperatureChangeType =
           this->_timeSinceLastTemperatureChangeType - fVar12;
      fVar10 = this->_currentTemperature;
      fVar11 = fVar11 + fVar10;
      this->_currentTemperature = fVar11;
      if ((0.0 < fVar11 != 0.0 < fVar10) && (cVar4 = FUN_18058b250(0.0 < fVar11,0,0), cVar4 == '\0')
         ) {
        this->_currentTemperature = 0.0;
      }
      pfVar1 = &this->_currentTemperature;
      if (*pfVar1 <= -0.05 && *pfVar1 != -0.05) {
        this->_currentTemperatureState = 2;
      }
      else if (0.05 < this->_currentTemperature) {
        this->_currentTemperatureState = 1;
      }
      else {
        this->_currentTemperatureState = 0;
        if (temperatureModifier == 0) {
          this->_currentTemperature = 0.0;
        }
      }
      (*(__this->klass->vtable)._10_unknown.methodPtr)
                (__this,(ulonglong)isIncreasing,(__this->klass->vtable)._10_unknown.method);
    }
    if (this->_currentTemperatureDamageState != 0) {
      World_HeatAndCold_ACharacterThermometer__UpdateCharacterInDamageBiome
                (__this,fVar9 * fVar8,isIncreasing);
    }
    return;
  }
code_r0x00018060e2c9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60d2c0


void World_HeatAndCold_ACharacterThermometer__RecalculateCurrentTemperatureState
               (World_HeatAndCold_ACharacterThermometer_o *__this,int32_t temperatureModifier,
               MethodInfo *method)

{
  float *pfVar1;
  
  pfVar1 = &this->_currentTemperature;
  if (*pfVar1 <= -0.05 && *pfVar1 != -0.05) {
    this->_currentTemperatureState = 2;
  }
  else {
    if (0.05 < this->_currentTemperature) {
      this->_currentTemperatureState = 1;
      return;
    }
    this->_currentTemperatureState = 0;
    if (temperatureModifier == 0) {
      this->_currentTemperature = 0.0;
      return;
    }
  }
  return;
}


// RVA 0x60d700


void World_HeatAndCold_ACharacterThermometer__UpdateBlizzardKnockback
               (World_HeatAndCold_ACharacterThermometer_o *__this,float timeDelta,MethodInfo *method
               )

{
  World_HeatAndCold_CharacterTemperatureRegulatorData_o *pWVar1;
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  float extraout_XMM0_Da;
  float fVar6;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((World_MapGeneration_Biomes_WeatherController_o *)**(undefined8 **)(lVar5 + 0xb8) !=
      (World_MapGeneration_Biomes_WeatherController_o *)0x0) {
    bVar4 = World_MapGeneration_Biomes_WeatherController__get_WillKnockback
                      ((World_MapGeneration_Biomes_WeatherController_o *)
                       **(undefined8 **)(lVar5 + 0xb8));
    if (!bVar4) {
code_r0x00018060d9bc:
      this->_timeSinceLastBlizzardPush = 0.0;
      return;
    }
    if ((this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) &&
       (lVar5 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo), lVar5 != 0)) {
      if (*(int *)(lVar5 + 0x38) != 4) goto code_r0x00018060d9bc;
      fVar6 = timeDelta + this->_timeSinceLastBlizzardPush;
      pWVar1 = this->_regulatorData;
      this->_timeSinceLastBlizzardPush = fVar6;
      if (pWVar1 != (World_HeatAndCold_CharacterTemperatureRegulatorData_o *)0x0) {
        if (fVar6 < (pWVar1->fields)._freezingKnockbackInterval) {
          return;
        }
        bVar4 = cRam0000000184bddf94 == '\0';
        this->_timeSinceLastBlizzardPush =
             fVar6 - (pWVar1->fields)._freezingKnockbackInterval;
        if (bVar4) {
          il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__);
          il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
          il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
          cRam0000000184bddf94 = '\x01';
        }
        if (((this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) &&
            (lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo), lVar5 != 0))
           && (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0xa8) !=
               (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0xa8),
                     _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          if (1.0 <= extraout_XMM0_Da) {
            return;
          }
          if ((this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) &&
             (lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar5 != 0)) {
            if (*(char *)(lVar5 + 0x40) != '\0') {
              return;
            }
            lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__)
            ;
            if ((lVar5 != 0) &&
               (pWVar1 = this->_regulatorData,
               pWVar1 != (World_HeatAndCold_CharacterTemperatureRegulatorData_o *)0x0)) {
              fVar6 = *(float *)(lVar5 + 0x170) * (pWVar1->fields)._freezingKnockbackStrength;
              if (*(char *)(lVar5 + 0x16c) == '\0') {
                fStack_48 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.x;
                fStack_44 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.y;
              }
              else {
                fStack_48 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.x;
                fStack_44 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.y;
              }
              pMVar2 = this->_controller;
              if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController2D_o *)0x0) {
                uStack_40 = 0;
                (*(pMVar2->klass->vtable)._34_Impact.methodPtr)
                          (pMVar2,&fStack_48,fVar6 - fVar6 * extraout_XMM0_Da,
                           (pMVar2->klass->vtable)._34_Impact.method);
                return;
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


// RVA 0x60d9d0


void World_HeatAndCold_ACharacterThermometer__UpdateCharacterInDamageBiome
               (World_HeatAndCold_ACharacterThermometer_o *__this,float timeDelta,bool isIncreasing,
               MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  int32_t arg0;
  World_HeatAndCold_CharacterTemperatureRegulatorData_o *pWVar3;
  World_HeatAndCold_ACharacterThermometer_c *pWVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  Helpers_Events_Event_ACharacterThermometer__ETemperatureChangeType__o *__this_00;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar6;
  Helpers_Events_Event_ETerrainType__Health__float__o *__this_01;
  code *pcVar7;
  World_WorldStats_o *pWVar8;
  MoreMountains_TopDownEngine_TypedDamage_o *pMVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined8 uStack_38;
  undefined4 uStack_30;
  
  fVar11 = this->_timeSinceLastTemperatureDamageTick;
  if (isIncreasing) {
    fVar12 = fVar11 + timeDelta;
  }
  else {
    fVar11 = fVar11 - timeDelta;
    fVar12 = 0.0;
    if (0.0 <= fVar11) {
      fVar12 = fVar11;
    }
  }
  pWVar3 = this->_regulatorData;
  this->_timeSinceLastTemperatureDamageTick = fVar12;
  if (pWVar3 == (World_HeatAndCold_CharacterTemperatureRegulatorData_o *)0x0) {
code_r0x00018060dc11:
    /*NullRef*/ THROW();
    return;
  }
  if (this->_currentTemperatureDamageState == 2) {
    fVar12 = (pWVar3->fields)._freezingDamageInterval;
  }
  else {
    fVar12 = (pWVar3->fields)._heatwaveDamageInterval;
  }
  pWVar4 = __this->klass;
  (*(pWVar4->vtable)._11_OnTickedDamageAmountInBiome.methodPtr)
            (fVar11,(ulonglong)(uint)this->_currentTemperatureDamageState,pWVar4,fVar12,
             (pWVar4->vtable)._11_OnTickedDamageAmountInBiome.method);
  pfVar1 = &this->_timeSinceLastTemperatureDamageTick;
  if (fVar12 < *pfVar1 || fVar12 == *pfVar1) {
    bVar10 = cRam0000000184bddf93 == '\0';
    iVar2 = this->_currentTemperatureDamageState;
    this->_timeSinceLastTemperatureDamageTick =
         this->_timeSinceLastTemperatureDamageTick - fVar12;
    if (bVar10) {
      il2cpp_init_metadata(&
                    Method_Helpers_Events_Event<ACharacterThermometer__ETemperatureChangeType>_Invoke__
                   );
      il2cpp_init_metadata(&Method_Helpers_Events_Event<ETerrainType__Health__float>_Invoke__);
      il2cpp_init_metadata();
      cRam0000000184bddf93 = '\x01';
    }
    if (iVar2 != 0) {
      pWVar3 = this->_regulatorData;
      if (pWVar3 != (World_HeatAndCold_CharacterTemperatureRegulatorData_o *)0x0) {
        iVar2 = this->_currentTemperatureDamageState;
        if (iVar2 == 2) {
          fVar11 = (pWVar3->fields)._freezingDamage;
        }
        else {
          fVar11 = (pWVar3->fields)._heatwaveDamage;
        }
        pWVar8 = World_WorldStats__get_Instance();
        if ((pWVar8 != (World_WorldStats_o *)0x0) &&
           (pWVar3 = this->_regulatorData,
           pWVar3 != (World_HeatAndCold_CharacterTemperatureRegulatorData_o *)0x0)) {
          if (iVar2 == 2) {
            pMVar9 = (pWVar3->fields)._coldDamageType;
          }
          else {
            pMVar9 = (pWVar3->fields)._heatDamageType;
          }
          if (pMVar9 != (MoreMountains_TopDownEngine_TypedDamage_o *)0x0) {
            fVar11 = fVar11 * (pWVar8->fields).TerrainEnvironmentDamageModifier;
            (pMVar9->fields).MinDamageCaused = fVar11;
            (pMVar9->fields).MaxDamageCaused = fVar11;
            pMVar5 = this->_health;
            if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
              uStack_38 = 0;
              uStack_30 = 0;
              (*(pMVar5->klass->vtable)._20_Damage.methodPtr)
                        (pMVar5,0,0,0x3e4ccccd,pMVar9,&uStack_38,0,
                         (pMVar5->klass->vtable)._20_Damage.method);
              __this_00 = this->OnTemperatureDamageTriggered;
              if (__this_00 !=
                  (Helpers_Events_Event_ACharacterThermometer__ETemperatureChangeType__o *)0x0) {
                Helpers_Events_Event<object__int>__Invoke
                          ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
                           this->_currentTemperatureDamageState,
                           _Method_Helpers_Events_Event<ACharacterThermometer__ETemperatureChangeType>_Invoke__
                          );
              }
              pWVar6 = this->_gridCellTrackable;
              if ((pWVar6 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) &&
                 (pMVar5 = this->_health,
                 pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
                arg0 = (pWVar6->fields)._CurrentTerrainType_k__BackingField;
                fVar11 = (float)(*(pMVar5->klass->vtable)._6_get_LastDamageActuallyTaken.methodPtr)
                                          (pMVar5,(pMVar5->klass->vtable).
                                                  _6_get_LastDamageActuallyTaken.method);
                if (fVar11 <= 0.0) {
                  return;
                }
                if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_WorldEvents_TypeInfo);
                }
                __this_01 = World_WorldEvents_TypeInfo->static_fields->DamageCausedByTerrain;
                if (__this_01 == (Helpers_Events_Event_ETerrainType__Health__float__o *)0x0) {
                  return;
                }
                Helpers_Events_Event<Int32Enum__object__float>__Invoke
                          ((Helpers_Events_Event_T0__T1__T2__o *)__this_01,arg0,
                           (Il2CppObject *)this->_health,fVar11,
                           _Method_Helpers_Events_Event<ETerrainType__Health__float>_Invoke__);
                return;
              }
            }
          }
        }
      }
      goto code_r0x00018060dc11;
    }
  }
  return;
}


// RVA 0x60cf50


void World_HeatAndCold_ACharacterThermometer__DealTerrainDamage
               (World_HeatAndCold_ACharacterThermometer_o *__this,int32_t temperatureDamageType,
               MethodInfo *method)

{
  int iVar1;
  int32_t arg0;
  World_HeatAndCold_CharacterTemperatureRegulatorData_o *pWVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  Helpers_Events_Event_ACharacterThermometer__ETemperatureChangeType__o *__this_00;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar4;
  Helpers_Events_Event_ETerrainType__Health__float__o *__this_01;
  code *pcVar5;
  World_WorldStats_o *pWVar6;
  MoreMountains_TopDownEngine_TypedDamage_o *pMVar7;
  float fVar8;
  undefined8 uStack_38;
  undefined4 uStack_30;
  
  if (cRam0000000184bddf93 == '\0') {
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<ACharacterThermometer__ETemperatureChangeType>_Invoke__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<ETerrainType__Health__float>_Invoke__);
    il2cpp_init_metadata();
    cRam0000000184bddf93 = '\x01';
  }
  if (temperatureDamageType == 0) {
    return;
  }
  pWVar2 = this->_regulatorData;
  if (pWVar2 != (World_HeatAndCold_CharacterTemperatureRegulatorData_o *)0x0) {
    iVar1 = this->_currentTemperatureDamageState;
    if (iVar1 == 2) {
      fVar8 = (pWVar2->fields)._freezingDamage;
    }
    else {
      fVar8 = (pWVar2->fields)._heatwaveDamage;
    }
    pWVar6 = World_WorldStats__get_Instance();
    if ((pWVar6 != (World_WorldStats_o *)0x0) &&
       (pWVar2 = this->_regulatorData,
       pWVar2 != (World_HeatAndCold_CharacterTemperatureRegulatorData_o *)0x0)) {
      if (iVar1 == 2) {
        pMVar7 = (pWVar2->fields)._coldDamageType;
      }
      else {
        pMVar7 = (pWVar2->fields)._heatDamageType;
      }
      if (pMVar7 != (MoreMountains_TopDownEngine_TypedDamage_o *)0x0) {
        fVar8 = fVar8 * (pWVar6->fields).TerrainEnvironmentDamageModifier;
        (pMVar7->fields).MinDamageCaused = fVar8;
        (pMVar7->fields).MaxDamageCaused = fVar8;
        pMVar3 = this->_health;
        if (pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
          uStack_38 = 0;
          uStack_30 = 0;
          (*(pMVar3->klass->vtable)._20_Damage.methodPtr)
                    (pMVar3,0,0,0x3e4ccccd,pMVar7,&uStack_38,0,
                     (pMVar3->klass->vtable)._20_Damage.method);
          __this_00 = this->OnTemperatureDamageTriggered;
          if (__this_00 !=
              (Helpers_Events_Event_ACharacterThermometer__ETemperatureChangeType__o *)0x0) {
            Helpers_Events_Event<object__int>__Invoke
                      ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
                       this->_currentTemperatureDamageState,
                       _Method_Helpers_Events_Event<ACharacterThermometer__ETemperatureChangeType>_Invoke__
                      );
          }
          pWVar4 = this->_gridCellTrackable;
          if ((pWVar4 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) &&
             (pMVar3 = this->_health,
             pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
            arg0 = (pWVar4->fields)._CurrentTerrainType_k__BackingField;
            fVar8 = (float)(*(pMVar3->klass->vtable)._6_get_LastDamageActuallyTaken.methodPtr)
                                     (pMVar3,(pMVar3->klass->vtable)._6_get_LastDamageActuallyTaken.
                                             method);
            if (fVar8 <= 0.0) {
              return;
            }
            if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_WorldEvents_TypeInfo);
            }
            __this_01 = World_WorldEvents_TypeInfo->static_fields->DamageCausedByTerrain;
            if (__this_01 == (Helpers_Events_Event_ETerrainType__Health__float__o *)0x0) {
              return;
            }
            Helpers_Events_Event<Int32Enum__object__float>__Invoke
                      ((Helpers_Events_Event_T0__T1__T2__o *)__this_01,arg0,
                       (Il2CppObject *)this->_health,fVar8,
                       _Method_Helpers_Events_Event<ETerrainType__Health__float>_Invoke__);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60cc30


void World_HeatAndCold_ACharacterThermometer__ApplyBlizzardKnockback
               (World_HeatAndCold_ACharacterThermometer_o *__this,MethodInfo *method)

{
  World_HeatAndCold_CharacterTemperatureRegulatorData_o *pWVar1;
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar2;
  code *pcVar3;
  longlong lVar4;
  float extraout_XMM0_Da;
  float fVar5;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  
  if (((this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) &&
      (lVar4 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo), lVar4 != 0)) &&
     (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 0xa8) !=
      (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 0xa8),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    if (1.0 <= extraout_XMM0_Da) {
      return;
    }
    if ((this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) &&
       (lVar4 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar4 != 0)) {
      if (*(char *)(lVar4 + 0x40) != '\0') {
        return;
      }
      lVar4 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__);
      if ((lVar4 != 0) &&
         (pWVar1 = this->_regulatorData,
         pWVar1 != (World_HeatAndCold_CharacterTemperatureRegulatorData_o *)0x0)) {
        fVar5 = *(float *)(lVar4 + 0x170) * (pWVar1->fields)._freezingKnockbackStrength;
        if (*(char *)(lVar4 + 0x16c) == '\0') {
          fStack_48 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.x;
          fStack_44 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.y;
        }
        else {
          fStack_48 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.x;
          fStack_44 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.y;
        }
        pMVar2 = this->_controller;
        if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController2D_o *)0x0) {
          uStack_40 = 0;
          (*(pMVar2->klass->vtable)._34_Impact.methodPtr)
                    (pMVar2,&fStack_48,fVar5 - fVar5 * extraout_XMM0_Da,
                     (pMVar2->klass->vtable)._34_Impact.method);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60d120


void World_HeatAndCold_ACharacterThermometer__IncreaseTemperatureByNormalizedAmount
               (World_HeatAndCold_ACharacterThermometer_o *__this,int32_t temperatureDamageType,
               float amount,MethodInfo *method)

{
  float *pfVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = this->_currentTemperature;
  if (temperatureDamageType == 2) {
    fVar4 = fVar3 - amount;
    bVar2 = 0.0 < fVar3;
LAB_18060d177:
    bVar2 = !bVar2;
  }
  else {
    if (temperatureDamageType == 1) {
      fVar4 = fVar3 + amount;
      bVar2 = fVar3 < 0.0;
      goto LAB_18060d177;
    }
    bVar2 = false;
    if (0.0 <= fVar3) {
      if (0.0 < fVar3) {
        fVar3 = fVar3 - amount;
        if (fVar3 <= 0.0) {
          fVar3 = 0.0;
        }
        this->_currentTemperature = fVar3;
      }
      goto LAB_18060d180;
    }
    fVar4 = fVar3 + amount;
    if (0.0 <= fVar4) {
      fVar4 = 0.0;
    }
  }
  this->_currentTemperature = fVar4;
LAB_18060d180:
  fVar3 = -0.05;
  pfVar1 = &this->_currentTemperature;
  if (*pfVar1 <= -0.05 && *pfVar1 != -0.05) {
    this->_currentTemperatureState = 2;
  }
  else {
    fVar3 = this->_currentTemperature;
    if (0.05 < fVar3) {
      this->_currentTemperatureState = 1;
    }
    else {
      this->_currentTemperatureState = 0;
      if (temperatureDamageType == 0) {
        this->_currentTemperature = 0.0;
      }
    }
  }
                                          (*(__this->klass->vtable)._10_unknown.methodPtr)
            (fVar3,(ulonglong)bVar2,(__this->klass->vtable)._10_unknown.method);
  return;
}


// RVA 0x60e5c0


bool World_HeatAndCold_ACharacterThermometer__get_IsCloakedFromTemperatureDamage
               (World_HeatAndCold_ACharacterThermometer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ITemperatureDamageCloaker__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->_activeTemperatureDamageCloakers;
  if (pSVar1 != (System_Collections_Generic_List_ITemperatureDamageCloaker__o *)0x0) {
    return 0 < (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x60d4d0


void World_HeatAndCold_ACharacterThermometer__RegisterTemperatureDamageCloaker
               (World_HeatAndCold_ACharacterThermometer_o *__this,
               World_Characters_ITemperatureDamageCloaker_o *cloaker,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_object__o *pSVar3;
  System_Object_array *pSVar4;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  UnityEngine_Object_o *x;
  
  pSVar3 = (System_Collections_Generic_List_object__o *)
           this->_activeTemperatureDamageCloakers;
  if (pSVar3 != (System_Collections_Generic_List_object__o *)0x0) {
    bVar7 = System_Collections_Generic_List<object>__Contains
                      (pSVar3,(Il2CppObject *)cloaker,
                       _Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Contains__
                      );
    lVar6 = _Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Add__;
    if (bVar7) {
      return;
    }
    pSVar3 = (System_Collections_Generic_List_object__o *)
             this->_activeTemperatureDamageCloakers;
    if (pSVar3 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (pSVar3->fields)._items;
      if (pSVar4 != (System_Object_array *)0x0) {
        uVar2 = (pSVar3->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (pSVar3->fields)._size = uVar2 + 1;
          if ((uint)pSVar4->max_length <= uVar2) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar4->m_Items[(int)uVar2] = (Il2CppObject *)cloaker;
          func_0x00018044ee10(pSVar4->m_Items + (int)uVar2,cloaker);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    (pSVar3,(Il2CppObject *)cloaker,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
        }
        if (cloaker != (World_Characters_ITemperatureDamageCloaker_o *)0x0) {
          x = (UnityEngine_Object_o *)FUN_180003600(0);
          bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0)
          ;
          if (!bVar7) {
            return;
          }
          World_HeatAndCold_ACharacterThermometer__RecalculateHighestPriorityTemperatureCloakerData
                    (__this);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60d640


void World_HeatAndCold_ACharacterThermometer__UnregisterTemperatureDamageCloaker
               (World_HeatAndCold_ACharacterThermometer_o *__this,
               World_Characters_ITemperatureDamageCloaker_o *cloaker,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  
  __this_00 = (System_Collections_Generic_List_object__o *)
              this->_activeTemperatureDamageCloakers;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Remove
                      (__this_00,(Il2CppObject *)cloaker,
                       _Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Remove__);
    if (bVar2) {
      if (cloaker == (World_Characters_ITemperatureDamageCloaker_o *)0x0) goto LAB_18060d6f4;
      x = (UnityEngine_Object_o *)FUN_180003600(0);
      bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        World_HeatAndCold_ACharacterThermometer__RecalculateHighestPriorityTemperatureCloakerData
                  (__this);
      }
    }
    return;
  }
LAB_18060d6f4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60d300


void World_HeatAndCold_ACharacterThermometer__RecalculateHighestPriorityTemperatureCloakerData
               (World_HeatAndCold_ACharacterThermometer_o *__this,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_List_ITemperatureDamageCloaker__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  Il2CppObject *pIVar8;
  VirtualInvokeData *pVVar9;
  World_HeatAndCold_TemperatureChangerData_o *pWVar10;
  ushort uVar11;
  int index;
  World_HeatAndCold_TemperatureChangerData_o *x;
  int iVar12;
  
  x = (World_HeatAndCold_TemperatureChangerData_o *)0x0;
  index = 0;
  iVar12 = -0x80000000;
  pSVar2 = this->_activeTemperatureDamageCloakers;
  while (pSVar2 != (System_Collections_Generic_List_ITemperatureDamageCloaker__o *)0x0) {
    if ((pSVar2->fields)._size <= index) {
      pWVar10 = this->_highestPriorityTemperatureCloakerData;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pWVar10,(MethodInfo *)0x0
                        );
      if (bVar6) {
        this->_highestPriorityTemperatureCloakerData = x;
        func_0x00018044ee10(&this->_highestPriorityTemperatureCloakerData,x);
        this->_timeSinceLastTemperatureChangeType = 0.0;
      }
      return;
    }
    __this_00 = (System_Collections_Generic_List_object__o *)
                this->_activeTemperatureDamageCloakers;
    if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
       (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_get_Item__
                           ), pIVar8 == (Il2CppObject *)0x0)) break;
    pIVar3 = pIVar8->klass;
    uVar1._0_1_ = (pIVar3->_2).rank;
    uVar1._1_1_ = (pIVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pIVar3->_1).interfaceOffsets;
      uVar11 = 0;
      do {
        if (pIVar4[uVar11].interfaceType ==
            (Il2CppClass *)World_Characters_ITemperatureDamageCloaker_TypeInfo) {
          pVVar9 = pIVar3->vtable + pIVar4[uVar11].offset;
          goto LAB_18060d3f2;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar1);
    }
    pVVar9 = (VirtualInvokeData *)
             FUN_18044cf50(pIVar8,World_Characters_ITemperatureDamageCloaker_TypeInfo);
LAB_18060d3f2:
    pWVar10 = (World_HeatAndCold_TemperatureChangerData_o *)(*pVVar9->methodPtr)(pIVar8);
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if ((!bVar6) &&
       (iVar7 = FUN_180003600(1,World_Characters_ITemperatureDamageCloaker_TypeInfo), iVar12 < iVar7
       )) {
      x = pWVar10;
      iVar12 = iVar7;
    }
    index = index + 1;
    pSVar2 = this->_activeTemperatureDamageCloakers;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60e4c0


void World_HeatAndCold_ACharacterThermometer___ctor
               (World_HeatAndCold_ACharacterThermometer_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_02;
  
  if (DAT_184bddf99 == '\0') {
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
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
  this->OnTemperatureDamageTriggered =
       (Helpers_Events_Event_ACharacterThermometer__ETemperatureChangeType__o *)__this_00;
  func_0x00018044ee10(&this->OnTemperatureDamageTriggered);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  __this_02 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<ITemperatureDamageCloaker>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this_02,1,_Method_System_Collections_Generic_List<ITemperatureDamageCloaker>__ctor__)
  ;
  this->_activeTemperatureDamageCloakers =
       (System_Collections_Generic_List_ITemperatureDamageCloaker__o *)__this_02;
  func_0x00018044ee10(&this->_activeTemperatureDamageCloakers,__this_02);
  return;
}


