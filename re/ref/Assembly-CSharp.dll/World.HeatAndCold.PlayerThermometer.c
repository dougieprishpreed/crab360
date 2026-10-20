// RVA 0x61d4a0


void World_HeatAndCold_PlayerThermometer__set_NormalizedHeatBuildup
               (World_HeatAndCold_PlayerThermometer_o *__this,float value,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  AK_Wwise_RTPC_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  code *pcVar4;
  
  fVar2 = this->__normalizedHeatBuildup;
  if (value < 0.0) {
    value = 0.0;
  }
  else if (1.0 < value) {
    value = 1.0;
  }
  __this_00 = this->_heatBuildupRtpc;
  this->__normalizedHeatBuildup = value;
  if (__this_00 != (AK_Wwise_RTPC_o *)0x0) {
    fVar3 = this->_maxNormalizedHeatToAllowMirages;
    AK_Wwise_RTPC__SetGlobalValue(__this_00,value);
    if ((fVar3 <= fVar2) &&
       (fVar2 = this->_maxNormalizedHeatToAllowMirages,
       pfVar1 = &this->__normalizedHeatBuildup, *pfVar1 <= fVar2 && fVar2 != *pfVar1)) {
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_01 = World_WorldEvents_TypeInfo->static_fields->PlayerRecoveredFromSeeingMirages;
      if (__this_01 == (Helpers_Events_Event_o *)0x0) goto code_r0x00018061d596;
      Helpers_Events_Event__Invoke(__this_01);
    }
    return;
  }
code_r0x00018061d596:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61d360


float World_HeatAndCold_PlayerThermometer__get_NormalizedColdBuildup
                (UnityEngine_Rendering_Universal_Light2D_o *__this,MethodInfo *method)

{
  return this->m_ShadowVolumeIntensity;
}


// RVA 0x61d380


void World_HeatAndCold_PlayerThermometer__set_NormalizedColdBuildup
               (World_HeatAndCold_PlayerThermometer_o *__this,float value,MethodInfo *method)

{
  AK_Wwise_RTPC_o *pAVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  uint32_t in_rtpcID;
  
  if (value < 0.0) {
    value = 0.0;
  }
  else if (1.0 < value) {
    value = 1.0;
  }
  this->__normalizedColdBuildup = value;
  pAVar1 = this->_coldBuildupRtpc;
  if (pAVar1 != (AK_Wwise_RTPC_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
    if (cVar3 != '\0') {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 == '\0') {
        in_rtpcID = 0;
      }
      else {
        lVar4 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_rtpcID = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetRTPCValue(in_rtpcID,value);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61d3d0


void World_HeatAndCold_PlayerThermometer__set_NormalizedDamageTickBuildup
               (World_HeatAndCold_PlayerThermometer_o *__this,float value,MethodInfo *method)

{
  Helpers_Events_Event_PlayerThermometer__o *__this_00;
  char cVar1;
  
  cVar1 = FUN_18058b250(this->__normalizedDamageTickBuildup,value,0);
  if (cVar1 == '\0') {
    if (value < 0.0) {
      value = 0.0;
    }
    else if (1.0 < value) {
      value = 1.0;
    }
    this->__normalizedDamageTickBuildup = value;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_00 = World_WorldEvents_TypeInfo->static_fields->PlayerThermometerStateChanged;
    if (__this_00 != (Helpers_Events_Event_PlayerThermometer__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)__this,
                 _Method_Helpers_Events_Event<PlayerThermometer>_Invoke__);
    }
  }
  return;
}


// RVA 0x61cbd0


void World_HeatAndCold_PlayerThermometer__Start
               (World_HeatAndCold_PlayerThermometer_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_Statuses_StatusController_o *__this_00;
  
  if (this->super._statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
    __this_00 = (World_Statuses_StatusController_o *)FUN_180003600(3);
    if (__this_00 != (World_Statuses_StatusController_o *)0x0) {
      World_Statuses_StatusController__SetThermometerNormalizedAmount
                (__this_00,0,0.0,(System_Nullable_bool__o)0x0);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61d260


void World_HeatAndCold_PlayerThermometer__Update
               (World_HeatAndCold_PlayerThermometer_o *__this,MethodInfo *method)

{
  float fVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar2;
  World_MapGeneration_TerrainTypeData_o *exists;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  longlong lVar6;
  World_HeatAndCold_TemperatureChangerData_o *temperatureChangerDataToUse;
  int32_t temperatureModifier;
  
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if (**(longlong **)(lVar6 + 0xb8) == 0) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(char *)(**(longlong **)(lVar6 + 0xb8) + 0x78) != '\0') {
    bVar5 = DebugGameOptions__get_PlayerDisableEnvironmentalDamage();
    if (!bVar5) {
      pWVar2 = this->super._gridCellTrackable;
      if (pWVar2 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
        bVar5 = false;
        temperatureChangerDataToUse = this->super._highestPriorityTemperatureCloakerData;
        exists = (pWVar2->fields)._CurrentTerrainTypeData_k__BackingField;
        bVar4 = UnityEngine_Object__op_Implicit
                          ((UnityEngine_Object_o *)temperatureChangerDataToUse);
        if (!bVar4) {
          bVar4 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)exists);
          if (bVar4) {
            if (exists == (World_MapGeneration_TerrainTypeData_o *)0x0) goto code_r0x00018060e4b2;
            temperatureChangerDataToUse = (exists->fields).temperatureChangerData;
            bVar5 = true;
          }
        }
        lVar6 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        if (**(longlong **)(lVar6 + 0xb8) != 0) {
          fVar1 = *(float *)(**(longlong **)(lVar6 + 0xb8) + 0x30);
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
                    ((World_HeatAndCold_ACharacterThermometer_o *)__this,bVar5,temperatureModifier,
                     bVar4,temperatureChangerDataToUse,fVar1 <= 0.5);
          World_HeatAndCold_ACharacterThermometer__UpdateSoak
                    ((World_HeatAndCold_ACharacterThermometer_o *)__this,bVar5,temperatureModifier,
                     bVar4,temperatureChangerDataToUse,fVar1 <= 0.5);
          return;
        }
      }
code_r0x00018060e4b2:
      /*NullRef*/ THROW();
      return;
    }
    if (this->super._currentTemperature != 0.0) {
      this->super._currentTemperatureDamageState = 0;
      this->super._currentTemperature = 0.0;
      return;
    }
  }
  return;
}


// RVA 0x61ca50


float World_HeatAndCold_PlayerThermometer__GetBuildupSpeedModifier
                (World_HeatAndCold_PlayerThermometer_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_WorldStats_o *pWVar2;
  float fVar3;
  
  pWVar2 = World_WorldStats__get_Instance();
  if (pWVar2 != (World_WorldStats_o *)0x0) {
    return (pWVar2->fields).TerrainEnvironmentTimeBetweenBuildupPlayerModifier;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}


// RVA 0x61ce20


void World_HeatAndCold_PlayerThermometer__TickTemperatureIntervalAndReevaluateTemperatureState
               (World_HeatAndCold_PlayerThermometer_o *__this,bool isIncreasing,MethodInfo *method)

{
  float fVar1;
  AK_Wwise_RTPC_o *pAVar2;
  bool bVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  World_MapGeneration_Biomes_WeatherController_o *__this_00;
  World_Statuses_StatusController_o *__this_01;
  AK_Wwise_Event_o *pAVar7;
  int32_t iVar8;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float value;
  System_Nullable_bool__Fields aSStackX_10 [4];
  
  aSStackX_10[0].hasValue = false;
  aSStackX_10[0].value = false;
  System_Nullable<bool>___ctor
            ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_10,0),isIncreasing,
             _Method_System_Nullable<bool>__ctor__);
  iVar8 = 0;
  if (this->super._currentTemperatureState == 1) {
    pAVar2 = this->_coldBuildupRtpc;
    this->__normalizedColdBuildup = 0.0;
    if ((pAVar2 == (AK_Wwise_RTPC_o *)0x0) ||
       (AK_Wwise_RTPC__SetGlobalValue(pAVar2,0.0),
       this->super._statCharacter == (World_Characters_IStatCharacter_o *)0x0))
    goto code_r0x00018061d250;
    fVar1 = this->__normalizedHeatBuildup;
    lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    if ((lVar5 == 0) ||
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0xa0) ==
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018061d250;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0xa0),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    if (1.0 <= extraout_XMM0_Da_00) {
      this->super._currentTemperature = 0.0;
      World_HeatAndCold_PlayerThermometer__set_NormalizedHeatBuildup(__this,0.0);
code_r0x00018061d1e8:
      value = 0.0;
      this->super._currentTemperatureState = 0;
      this->super._currentTemperatureDamageState = 0;
      goto code_r0x00018061d1ec;
    }
    value = this->super._currentTemperature;
    bVar3 = 1.0 <= value;
    if (bVar3) {
      this->super._currentTemperature = 1.0;
      value = 1.0;
    }
    World_HeatAndCold_PlayerThermometer__set_NormalizedHeatBuildup(__this,value);
    this->super._currentTemperatureDamageState = (uint)bVar3;
    if (isIncreasing) {
      if (fVar1 < 1.0 && 1.0 <= value) {
        if (this->super._statCharacter == (World_Characters_IStatCharacter_o *)0x0)
        goto code_r0x00018061d250;
        pAVar7 = this->_heatBuildupFinalEvent;
      }
      else {
        if (1.0 <= value) goto code_r0x00018061d1ac;
        if (this->super._statCharacter == (World_Characters_IStatCharacter_o *)0x0)
        goto code_r0x00018061d250;
        pAVar7 = this->_heatBuildupEvent;
      }
      pUVar6 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
      if (pAVar7 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018061d250;
      AK_Wwise_Event__Post(pAVar7,pUVar6);
    }
code_r0x00018061d1ac:
    __this_00 = (World_MapGeneration_Biomes_WeatherController_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__);
    if (__this_00 == (World_MapGeneration_Biomes_WeatherController_o *)0x0)
    goto code_r0x00018061d250;
    World_MapGeneration_Biomes_WeatherController__UpdateMirageSpawnTimer
              (__this_00,this->__normalizedHeatBuildup);
  }
  else {
    value = 0.0;
    if (this->super._currentTemperatureState == 2) {
      World_HeatAndCold_PlayerThermometer__set_NormalizedHeatBuildup(__this,0.0);
      if (this->super._statCharacter == (World_Characters_IStatCharacter_o *)0x0)
      goto code_r0x00018061d250;
      fVar1 = this->__normalizedColdBuildup;
      lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
      if ((lVar5 == 0) ||
         (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0xa8) ==
          (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018061d250;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0xa8),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      if (1.0 <= extraout_XMM0_Da) {
        this->super._currentTemperature = 0.0;
        pAVar2 = this->_coldBuildupRtpc;
        this->__normalizedColdBuildup = 0.0;
        if (pAVar2 == (AK_Wwise_RTPC_o *)0x0) goto code_r0x00018061d250;
        AK_Wwise_RTPC__SetGlobalValue(pAVar2,0.0);
        goto code_r0x00018061d1e8;
      }
      if (this->super._currentTemperature <= -1.0) {
        this->super._currentTemperature = -1.0;
        value = 1.0;
        iVar8 = 2;
      }
      else {
        value = -this->super._currentTemperature;
      }
      World_HeatAndCold_PlayerThermometer__set_NormalizedColdBuildup(__this,value)
      ;
      this->super._currentTemperatureDamageState = iVar8;
      if (isIncreasing) {
        if (fVar1 < 1.0 && 1.0 <= value) {
          if (this->super._statCharacter == (World_Characters_IStatCharacter_o *)0x0)
          goto code_r0x00018061d250;
          pAVar7 = this->_coldBuildupFinalEvent;
          pUVar6 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
          if (pAVar7 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018061d250;
          AK_Wwise_Event__Post(pAVar7,pUVar6);
        }
        else if (1.0 > value) {
          if (this->super._statCharacter == (World_Characters_IStatCharacter_o *)0x0)
          goto code_r0x00018061d250;
          pAVar7 = this->_coldBuildupEvent;
          pUVar6 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
          if (pAVar7 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018061d250;
          AK_Wwise_Event__Post(pAVar7,pUVar6);
        }
      }
    }
    else {
      this->super._currentTemperatureDamageState = 0;
      World_HeatAndCold_PlayerThermometer__set_NormalizedDamageTickBuildup
                (__this,0.0);
      aSStackX_10[0].hasValue = false;
      aSStackX_10[0].value = false;
    }
  }
code_r0x00018061d1ec:
  if ((this->super._statCharacter != (World_Characters_IStatCharacter_o *)0x0) &&
     (__this_01 = (World_Statuses_StatusController_o *)
                  FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
     __this_01 != (World_Statuses_StatusController_o *)0x0)) {
    World_Statuses_StatusController__SetThermometerNormalizedAmount
              (__this_01,this->super._currentTemperatureState,value,
               (System_Nullable_bool__o)aSStackX_10[0]);
    return;
  }
code_r0x00018061d250:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61cb10


void World_HeatAndCold_PlayerThermometer__OnTickedDamageAmountInBiome
               (World_HeatAndCold_PlayerThermometer_o *__this,int32_t currentTemperatureDamageState,
               float timeSinceLastTemperatureDamageTick,float targetTime,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Color_o *pUVar2;
  longlong lVar3;
  UnityEngine_SpriteRenderer_o *__this_00;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_58 [12];
  float fStack_4c;
  UnityEngine_Color_o aUStack_48 [4];
  
  if (cRam0000000184bddfa6 == '\0') {
    stack0xffffffffffffffb0 = &UNK_18061cb44;
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bddfa6 = '\x01';
  }
  fVar4 = timeSinceLastTemperatureDamageTick / targetTime;
  if (fVar4 < 0.0) {
    fVar4 = 0.0;
  }
  else if (1.0 < fVar4) {
    fVar4 = 1.0;
  }
  stack0xffffffffffffffb0 = &UNK_18061cb7a;
  World_HeatAndCold_PlayerThermometer__set_NormalizedDamageTickBuildup
            (__this,fVar4);
  if (this->super._statCharacter == (World_Characters_IStatCharacter_o *)0x0) {
code_r0x00018061cbc2:
    stack0xffffffffffffffb0 = &UNK_18061cbc7;
    /*NullRef*/ THROW();
    return;
  }
  stack0xffffffffffffffb0 = &UNK_18061cb94;
  lVar3 = FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
  if (lVar3 == 0) goto code_r0x00018061cbc2;
  fVar4 = this->__normalizedDamageTickBuildup;
  if (currentTemperatureDamageState == 2) {
    if (*(UnityEngine_Gradient_o **)(lVar3 + 0xe0) == (UnityEngine_Gradient_o *)0x0)
    goto code_r0x0001805efe02;
    pUVar2 = UnityEngine_Gradient__Evaluate
                       (aUStack_48,*(UnityEngine_Gradient_o **)(lVar3 + 0xe0),fVar4);
    if (*(UnityEngine_SpriteRenderer_o **)(lVar3 + 0xd8) == (UnityEngine_SpriteRenderer_o *)0x0)
    goto code_r0x0001805efe02;
    fVar4 = (pUVar2->fields).r;
    fVar5 = (pUVar2->fields).g;
    fVar6 = (pUVar2->fields).b;
    pUVar2 = UnityEngine_SpriteRenderer__get_color
                       (aUStack_48,*(UnityEngine_SpriteRenderer_o **)(lVar3 + 0xd8));
    __this_00 = *(UnityEngine_SpriteRenderer_o **)(lVar3 + 0xd8);
  }
  else {
    if (currentTemperatureDamageState != 1) {
      return;
    }
    if (*(UnityEngine_Gradient_o **)(lVar3 + 0x118) == (UnityEngine_Gradient_o *)0x0)
    goto code_r0x0001805efe02;
    pUVar2 = UnityEngine_Gradient__Evaluate
                       ((UnityEngine_Color_o *)auStack_58,
                        *(UnityEngine_Gradient_o **)(lVar3 + 0x118),fVar4);
    if (*(UnityEngine_SpriteRenderer_o **)(lVar3 + 0x110) == (UnityEngine_SpriteRenderer_o *)0x0)
    goto code_r0x0001805efe02;
    fVar4 = (pUVar2->fields).r;
    fVar5 = (pUVar2->fields).g;
    fVar6 = (pUVar2->fields).b;
    pUVar2 = UnityEngine_SpriteRenderer__get_color
                       (aUStack_48,*(UnityEngine_SpriteRenderer_o **)(lVar3 + 0x110));
    __this_00 = *(UnityEngine_SpriteRenderer_o **)(lVar3 + 0x110);
  }
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    fStack_4c = (pUVar2->fields).a;
    auStack_58._8_4_ = fVar6;
    auStack_58._0_4_ = fVar4;
    auStack_58._4_4_ = fVar5;
    UnityEngine_SpriteRenderer__set_color
              (__this_00,(UnityEngine_Color_o *)auStack_58);
    return;
  }
code_r0x0001805efe02:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61ca80


void World_HeatAndCold_PlayerThermometer__OnDealtTerrainDamage
               (World_HeatAndCold_PlayerThermometer_o *__this,int32_t temperatureDamageType,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Event_o *__this_00;
  
  if (temperatureDamageType == 1) {
    if (this->super._statCharacter == (World_Characters_IStatCharacter_o *)0x0)
    goto code_r0x00018061cb06;
    __this_00 = this->_heatBuildupFinalEvent;
  }
  else {
    if (temperatureDamageType != 2) {
      return;
    }
    if (this->super._statCharacter == (World_Characters_IStatCharacter_o *)0x0)
    goto code_r0x00018061cb06;
    __this_00 = this->_coldDamageEvent;
  }
  gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(__this_00,gameObject);
    return;
  }
code_r0x00018061cb06:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61c980


void World_HeatAndCold_PlayerThermometer__DoResetTemperature
               (World_HeatAndCold_PlayerThermometer_o *__this,MethodInfo *method)

{
  Il2CppObject *obj;
  AK_Wwise_RTPC_o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  World_Statuses_StatusController_o *__this_01;
  longlong lVar3;
  
  __this_00 = this->_coldBuildupRtpc;
  this->__normalizedColdBuildup = 0.0;
  if (__this_00 != (AK_Wwise_RTPC_o *)0x0) {
    AK_Wwise_RTPC__SetGlobalValue(__this_00,0.0);
    World_HeatAndCold_PlayerThermometer__set_NormalizedHeatBuildup(__this,0.0);
    World_HeatAndCold_PlayerThermometer__set_NormalizedDamageTickBuildup
              (__this,0.0);
    if (this->super._statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
      __this_01 = (World_Statuses_StatusController_o *)FUN_180003600(3);
      if (__this_01 != (World_Statuses_StatusController_o *)0x0) {
        World_Statuses_StatusController__ShowBiomeTemperatureDecreaseArrows
                  (__this_01,false);
        if (this->super._statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
          lVar3 = FUN_180003600(3);
          if (lVar3 != 0) {
            obj = *(Il2CppObject **)(lVar3 + 0x148);
            if (obj == (Il2CppObject *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,0,0);
              DAT_184bf30c0 = '\x01';
            }
            if (obj != (Il2CppObject *)0x0) {
              pIVar1 = obj[1].klass;
              if (pIVar1 == (Il2CppClass *)0x0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(obj)
                ;
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(pIVar1,0);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61cc40


void World_HeatAndCold_PlayerThermometer__TickSoakInterval
               (World_HeatAndCold_PlayerThermometer_o *__this,bool isIncreasing,
               float prevSoakBuildup,MethodInfo *method)

{
  float fVar1;
  AK_Wwise_RTPC_o *__this_00;
  Helpers_Events_Event_PlayerThermometer__o *__this_01;
  code *pcVar2;
  World_Statuses_StatusController_o *__this_02;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Event_o *__this_03;
  System_Nullable_bool__Fields aSStackX_10 [12];
  
  aSStackX_10[0].hasValue = false;
  aSStackX_10[0].value = false;
  fVar1 = this->super._normalizedSoakBuildup;
  System_Nullable<bool>___ctor
            ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_10,0),isIncreasing,
             _Method_System_Nullable<bool>__ctor__);
  if (this->super._statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
    __this_02 = (World_Statuses_StatusController_o *)
                FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
    if (__this_02 != (World_Statuses_StatusController_o *)0x0) {
      World_Statuses_StatusController__SetSoakNormalizedAmount
                (__this_02,this->super._normalizedSoakBuildup,
                 (System_Nullable_bool__o)aSStackX_10[0]);
      if (this->super._statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
        FUN_180002010(9,World_Characters_IStatCharacter_TypeInfo);
        __this_00 = this->_soakBuildupRtpc;
        if (__this_00 != (AK_Wwise_RTPC_o *)0x0) {
          AK_Wwise_RTPC__SetGlobalValue
                    (__this_00,this->super._normalizedSoakBuildup);
          if (isIncreasing) {
            if (prevSoakBuildup < 1.0 && 1.0 <= fVar1) {
              if (this->super._statCharacter == (World_Characters_IStatCharacter_o *)0x0)
              goto code_r0x00018061ce13;
              __this_03 = this->_soakBuildupFinalEvent;
            }
            else {
              if (1.0 <= fVar1) goto code_r0x00018061cdc4;
              if (this->super._statCharacter == (World_Characters_IStatCharacter_o *)0x0)
              goto code_r0x00018061ce13;
              __this_03 = this->_soakBuildupEvent;
            }
            gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
            if (__this_03 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018061ce13;
            AK_Wwise_Event__Post(__this_03,gameObject);
          }
code_r0x00018061cdc4:
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          __this_01 = World_WorldEvents_TypeInfo->static_fields->PlayerSoakStateChanged;
          if (__this_01 != (Helpers_Events_Event_PlayerThermometer__o *)0x0) {
            Helpers_Events_Event<object>__Invoke
                      ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)__this,
                       _Method_Helpers_Events_Event<PlayerThermometer>_Invoke__);
          }
          return;
        }
      }
    }
  }
code_r0x00018061ce13:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61d340


void World_HeatAndCold_PlayerThermometer___ctor
               (World_HeatAndCold_PlayerThermometer_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_02;
  
  this->_maxNormalizedHeatToAllowMirages = 0.5;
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


