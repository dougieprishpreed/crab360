// RVA 0x694c00


int32_t World_Evolutions_Abilities_Passive_Snout_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Snout_EvoAbility_o *__this,MethodInfo *method)

{
  return 0x5de;
}


// RVA 0x694310


void World_Evolutions_Abilities_Passive_Snout_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Snout_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde360 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_OnDestroy__
                 );
    cRam0000000184bde360 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_OnDestroy__)
  ;
  pHVar2 = this->_specializationEventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x694250


void World_Evolutions_Abilities_Passive_Snout_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Snout_EvoAbility_o *__this,int32_t levelUpRarity,
               MethodInfo *method)

{
  Il2CppObject *pIVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  World_Stats_PlayerStats_o *pWVar4;
  float fVar5;
  
  if (cRam0000000184bde361 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde361 = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    World_Evolutions_Abilities_Passive_Snout_EvoAbility__RefreshSpawnedMushroomsTracking
              (__this);
  }
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    fVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                       pIVar1[2].klass,&this->_sensesChangedSoFar,
                       (System_Nullable_ERarity__o)0x0,true,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                      );
    if ((pWVar4 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (pWVar4->fields).Senses,
       __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_00,fVar5 + (__this_00->fields)._currentPercentageValue);
      if (cRam0000000184bde363 == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      ,0);
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                     );
        cRam0000000184bde363 = '\x01';
      }
      pIVar1 = this->super.super._evolutionAbilityData;
      if (pIVar1 != (Il2CppObject *)0x0) {
        WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[2].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                          );
        pIVar1 = this->super.super._evolutionAbilityData;
        this->_sensesNightSpeedGainInterval = (float)WVar3.fields.Value;
        if (pIVar1 != (Il2CppObject *)0x0) {
          WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar1[3].klass,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                            );
          pIVar1 = this->super.super._evolutionAbilityData;
          this->_everyXthSensesNightSpeedGain = (float)WVar3.fields.Value;
          if (pIVar1 != (Il2CppObject *)0x0) {
            WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                               __this,(System_Object_array *)pIVar1[3].monitor,
                               (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                               (System_Nullable_ERarity__o)0x0,
                               _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                              );
            this->_poisonDamageIncreasePerPoisonousMushroom = (float)WVar3.fields.Value;
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x693f00


void World_Evolutions_Abilities_Passive_Snout_EvoAbility__DoSetSpecialization
               (World_Evolutions_Abilities_Passive_Snout_EvoAbility_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  float fVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar3;
  Helpers_Events_Event_o *source;
  Helpers_Events_Event_T0__T1__T2__T3__o *source_00;
  World_Stats_PlayerStats_o *pWVar4;
  MoreMountains_InventoryEngine_Inventory_o *pMVar5;
  Il2CppObject *pIVar6;
  code *pcVar7;
  bool bVar8;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar9;
  World_Stats_PlayerStats_o *pWVar10;
  System_Action_o *listener;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  longlong lVar11;
  World_WorldStats_o *pWVar12;
  bool bVar13;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  double dVar14;
  float fVar15;
  
  if (cRam0000000184bde362 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_DoSetSpecialization__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<ETimeOfDay>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ETimeOfDay>__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Snout_EvoAbility_OnSensesChanged__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Snout_EvoAbility_OnTimeOfDayChanged__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde362 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_DoSetSpecialization__
            );
  pHVar2 = this->_specializationEventBinder;
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar2);
    if (specializationAbilityId != 100) {
DAT_180694219:
      if (cRam0000000184bde363 == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      ,0);
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                     );
        cRam0000000184bde363 = '\x01';
      }
      pIVar6 = this->super.super._evolutionAbilityData;
      if (pIVar6 != (Il2CppObject *)0x0) {
        WVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar6[2].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                          );
        pIVar6 = this->super.super._evolutionAbilityData;
        this->_sensesNightSpeedGainInterval = (float)WVar9.fields.Value;
        if (pIVar6 != (Il2CppObject *)0x0) {
          WVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar6[3].klass,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                            );
          pIVar6 = this->super.super._evolutionAbilityData;
          this->_everyXthSensesNightSpeedGain = (float)WVar9.fields.Value;
          if (pIVar6 != (Il2CppObject *)0x0) {
            WVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                               __this,(System_Object_array *)pIVar6[3].monitor,
                               (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                               (System_Nullable_ERarity__o)0x0,
                               _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                              );
            this->_poisonDamageIncreasePerPoisonousMushroom = (float)WVar9.fields.Value;
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    pWVar10 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar10 != (World_Stats_PlayerStats_o *)0x0) &&
       (pWVar3 = (pWVar10->fields).Senses,
       pWVar3 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      source = (pWVar3->fields).super.super.OnChanged;
      pHVar2 = this->_specializationEventBinder;
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar2,source,listener,false,1000);
        pHVar2 = this->_specializationEventBinder;
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        source_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                    World_WorldEvents_TypeInfo->static_fields->TimeOfDayChanged;
        __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *
                    )func_0x00018044fd60(System_Action<ETimeOfDay>_TypeInfo);
        System_Action<int>___ctor
                  (__this_00,(Il2CppObject *)__this,
                   _Method_World_Evolutions_Abilities_Passive_Snout_EvoAbility_OnTimeOfDayChanged__);
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar2,source_00,(System_Action_T0__T1__T2__T3__o *)__this_00,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<ETimeOfDay>__);
          lVar11 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20)
          ;
          if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
            lVar11 = FUN_18044d630(lVar11);
          }
          lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
          if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
            lVar11 = FUN_18044d630(lVar11);
          }
          if ((World_TimeManagement_DayAndNightCycleManager_o *)**(undefined8 **)(lVar11 + 0xb8) !=
              (World_TimeManagement_DayAndNightCycleManager_o *)0x0) {
            bVar8 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytime
                              ((World_TimeManagement_DayAndNightCycleManager_o *)
                               **(undefined8 **)(lVar11 + 0xb8));
            bVar13 = cRam0000000184bde365 == '\0';
            this->_isNightTime = !bVar8;
            if (bVar13) {
              il2cpp_init_metadata();
              cRam0000000184bde365 = '\x01';
            }
            pWVar10 = World_Stats_PlayerStats__get_Instance();
            pWVar12 = World_WorldStats__get_Instance();
            if (((pWVar12 != (World_WorldStats_o *)0x0) &&
                (pWVar4 = (pWVar12->fields)._originalPlayerStats,
                pWVar4 != (World_Stats_PlayerStats_o *)0x0)) &&
               (pMVar5 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar4->fields).Senses,
               pMVar5 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
              World_Stats_StatValueTypes_AStatValue<int>__get_Value
                        (pMVar5,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
              if ((pWVar10 != (World_Stats_PlayerStats_o *)0x0) &&
                 (pMVar5 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar10->fields).Senses,
                 pMVar5 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
                World_Stats_StatValueTypes_AStatValue<int>__get_Value
                          (pMVar5,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
                fVar1 = this->_sensesNightSpeedGainInterval;
                dVar14 = (double)func_0x0001804e3410((double)((extraout_XMM0_Da_00 -
                                                              extraout_XMM0_Da) / fVar1));
                fVar15 = (float)(int)dVar14 * this->_everyXthSensesNightSpeedGain;
                fVar1 = 0.0;
                if (0.0 <= fVar15) {
                  fVar1 = fVar15;
                }
                this->_intendedNightSpeedBonus = fVar1;
                World_Evolutions_Abilities_Passive_Snout_EvoAbility__RecalculateWhiskersSpeedBonus
                          (__this);
                goto DAT_180694219;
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


// RVA 0x694aa0


void World_Evolutions_Abilities_Passive_Snout_EvoAbility__RefreshSpecializationData
               (World_Evolutions_Abilities_Passive_Snout_EvoAbility_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  
  if (cRam0000000184bde363 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    cRam0000000184bde363 = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[2].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                      );
    pIVar1 = this->super.super._evolutionAbilityData;
    this->_sensesNightSpeedGainInterval = (float)WVar3.fields.Value;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[3].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      pIVar1 = this->super.super._evolutionAbilityData;
      this->_everyXthSensesNightSpeedGain = (float)WVar3.fields.Value;
      if (pIVar1 != (Il2CppObject *)0x0) {
        WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[3].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                          );
        this->_poisonDamageIncreasePerPoisonousMushroom = (float)WVar3.fields.Value;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6948d0


void World_Evolutions_Abilities_Passive_Snout_EvoAbility__RefreshSpawnedMushroomsTracking
               (World_Evolutions_Abilities_Passive_Snout_EvoAbility_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  World_Mushrooms_EdibleMushroom_o *__this_00;
  ushort uVar6;
  int iVar7;
  
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((**(longlong **)(lVar4 + 0xb8) != 0) &&
     (plVar1 = *(longlong **)(**(longlong **)(lVar4 + 0xb8) + 0x68), plVar1 != (longlong *)0x0)) {
    iVar7 = 0;
    do {
      lVar4 = *plVar1;
      if (*(ushort *)(lVar4 + 0x12e) != 0) {
        uVar6 = 0;
        do {
          if (*(System_Collections_Generic_IReadOnlyCollection_EdibleMushroom__c **)
               (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar6 * 0x10) ==
              System_Collections_Generic_IReadOnlyCollection<EdibleMushroom>_TypeInfo) {
            puVar5 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar6 * 0x10)
                      * 0x10 + 0x138 + lVar4);
            goto code_r0x0001806949c6;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(lVar4 + 0x12e));
      }
      puVar5 = (undefined8 *)
               FUN_18044cf50(plVar1,
                             System_Collections_Generic_IReadOnlyCollection<EdibleMushroom>_TypeInfo
                             ,0);
code_r0x0001806949c6:
      iVar3 = (*(code *)*puVar5)(plVar1,puVar5[1]);
      if (iVar3 <= iVar7) {
        return;
      }
      lVar4 = *plVar1;
      uVar6 = 0;
      if (*(ushort *)(lVar4 + 0x12e) != 0) {
        do {
          if (*(System_Collections_Generic_IReadOnlyList_EdibleMushroom__c **)
               (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar6 * 0x10) ==
              System_Collections_Generic_IReadOnlyList<EdibleMushroom>_TypeInfo) {
            puVar5 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar6 * 0x10)
                      * 0x10 + 0x138 + lVar4);
            goto code_r0x000180694a22;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(lVar4 + 0x12e));
      }
      puVar5 = (undefined8 *)
               FUN_18044cf50(plVar1,
                             System_Collections_Generic_IReadOnlyList<EdibleMushroom>_TypeInfo,0);
code_r0x000180694a22:
      __this_00 = (World_Mushrooms_EdibleMushroom_o *)(*(code *)*puVar5)(plVar1);
      if (__this_00 == (World_Mushrooms_EdibleMushroom_o *)0x0) break;
      World_Mushrooms_EdibleMushroom__RefreshMushroomTracking(__this_00);
      iVar7 = iVar7 + 1;
    } while( true );
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x694500


void World_Evolutions_Abilities_Passive_Snout_EvoAbility__OnSensesChanged
               (World_Evolutions_Abilities_Passive_Snout_EvoAbility_o *__this,MethodInfo *method)

{
  float fVar1;
  World_Stats_PlayerStats_o *pWVar2;
  MoreMountains_InventoryEngine_Inventory_o *pMVar3;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  code *pcVar4;
  char cVar5;
  World_Stats_PlayerStats_o *pWVar6;
  World_WorldStats_o *pWVar7;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  
  pWVar6 = World_Stats_PlayerStats__get_Instance();
  pWVar7 = World_WorldStats__get_Instance();
  if (((pWVar7 != (World_WorldStats_o *)0x0) &&
      (pWVar2 = (pWVar7->fields)._originalPlayerStats, pWVar2 != (World_Stats_PlayerStats_o *)0x0))
     && (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar2->fields).Senses,
        pMVar3 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    if ((pWVar6 != (World_Stats_PlayerStats_o *)0x0) &&
       (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar6->fields).Senses,
       pMVar3 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar1 = this->_sensesNightSpeedGainInterval;
      dVar9 = (double)func_0x0001804e3410((double)((extraout_XMM0_Da_00 - extraout_XMM0_Da) / fVar1)
                                         );
      fVar10 = (float)(int)dVar9 * this->_everyXthSensesNightSpeedGain;
      fVar1 = 0.0;
      if (0.0 <= fVar10) {
        fVar1 = fVar10;
      }
      this->_intendedNightSpeedBonus = fVar1;
      pWVar6 = World_Stats_PlayerStats__get_Instance();
      if (pWVar6 != (World_Stats_PlayerStats_o *)0x0) {
        __this_00 = (pWVar6->fields).super.MovementSpeed;
        cVar5 = FUN_18058b250();
        if (cVar5 == '\0') {
          if (__this_00 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) goto LAB_1806948ca;
          World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                    (__this_00,
                     (__this_00->fields)._currentFlatValue -
                     this->_sensesSpeedBonusAppliedSoFar);
          this->_sensesSpeedBonusAppliedSoFar = 0.0;
        }
        if (this->_isNightTime != false) {
          fVar1 = this->_intendedNightSpeedBonus;
          fVar11 = ABS(fVar1);
          fVar10 = 0.0;
          if (0.0 <= fVar11) {
            fVar10 = fVar11;
          }
          fVar8 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
          fVar11 = fVar10 * 1e-06;
          if (fVar10 * 1e-06 <= fVar8) {
            fVar11 = fVar8;
          }
          if (fVar11 <= ABS(fVar1 - 0.0)) {
            if (__this_00 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)
            goto LAB_1806948ca;
            fVar1 = (__this_00->fields)._currentFlatValue;
            World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                      (__this_00,this->_intendedNightSpeedBonus + fVar1,(MethodInfo *)0x0
                      );
            this->_sensesSpeedBonusAppliedSoFar =
                 (__this_00->fields)._currentFlatValue - fVar1;
          }
        }
        return;
      }
LAB_1806948ca:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x694630


void World_Evolutions_Abilities_Passive_Snout_EvoAbility__OnTimeOfDayChanged
               (World_Evolutions_Abilities_Passive_Snout_EvoAbility_o *__this,int32_t timeOfDay,
               MethodInfo *method)

{
  float fVar1;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  this->_isNightTime = timeOfDay == 1;
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    __this_00 = (pWVar4->fields).super.MovementSpeed;
    cVar3 = FUN_18058b250();
    if (cVar3 == '\0') {
      if (__this_00 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) goto LAB_1806948ca;
      World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                (__this_00,
                 (__this_00->fields)._currentFlatValue -
                 this->_sensesSpeedBonusAppliedSoFar);
      this->_sensesSpeedBonusAppliedSoFar = 0.0;
    }
    if (this->_isNightTime != false) {
      fVar1 = this->_intendedNightSpeedBonus;
      fVar7 = ABS(fVar1);
      fVar6 = 0.0;
      if (0.0 <= fVar7) {
        fVar6 = fVar7;
      }
      fVar5 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
      fVar7 = fVar6 * 1e-06;
      if (fVar6 * 1e-06 <= fVar5) {
        fVar7 = fVar5;
      }
      if (fVar7 <= ABS(fVar1 - 0.0)) {
        if (__this_00 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) goto LAB_1806948ca;
        fVar1 = (__this_00->fields)._currentFlatValue;
        World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                  (__this_00,this->_intendedNightSpeedBonus + fVar1);
        this->_sensesSpeedBonusAppliedSoFar =
             (__this_00->fields)._currentFlatValue - fVar1;
      }
    }
    return;
  }
LAB_1806948ca:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6947b0


void World_Evolutions_Abilities_Passive_Snout_EvoAbility__RecalculateWhiskersSpeedBonus
               (World_Evolutions_Abilities_Passive_Snout_EvoAbility_o *__this,MethodInfo *method)

{
  float fVar1;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    __this_00 = (pWVar4->fields).super.MovementSpeed;
    cVar3 = FUN_18058b250();
    if (cVar3 == '\0') {
      if (__this_00 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) goto LAB_1806948ca;
      World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                (__this_00,
                 (__this_00->fields)._currentFlatValue -
                 this->_sensesSpeedBonusAppliedSoFar);
      this->_sensesSpeedBonusAppliedSoFar = 0.0;
    }
    if (this->_isNightTime != false) {
      fVar1 = this->_intendedNightSpeedBonus;
      fVar7 = ABS(fVar1);
      fVar6 = 0.0;
      if (0.0 <= fVar7) {
        fVar6 = fVar7;
      }
      fVar5 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
      fVar7 = fVar6 * 1e-06;
      if (fVar6 * 1e-06 <= fVar5) {
        fVar7 = fVar5;
      }
      if (fVar7 <= ABS(fVar1 - 0.0)) {
        if (__this_00 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) goto LAB_1806948ca;
        fVar1 = (__this_00->fields)._currentFlatValue;
        World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                  (__this_00,this->_intendedNightSpeedBonus + fVar1);
        this->_sensesSpeedBonusAppliedSoFar =
             (__this_00->fields)._currentFlatValue - fVar1;
      }
    }
    return;
  }
LAB_1806948ca:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x694370


void World_Evolutions_Abilities_Passive_Snout_EvoAbility__OnPoisonousMushroomEaten
               (World_Evolutions_Abilities_Passive_Snout_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar2;
  MoreMountains_InventoryEngine_Inventory_o *pMVar3;
  code *pcVar4;
  char cVar5;
  World_Stats_PlayerStats_o *pWVar6;
  float fVar7;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (this->super.super._SpecializationAbilityId_k__BackingField == 0x65) {
    piVar1 = &this->_poisonMushroomsEaten;
    *piVar1 = *piVar1 + 1;
    pWVar6 = World_Stats_PlayerStats__get_Instance();
    cVar5 = FUN_18058b250(this->_poisonDamageChangedSoFar);
    if (cVar5 == '\0') {
      if ((pWVar6 == (World_Stats_PlayerStats_o *)0x0) ||
         (pWVar2 = (pWVar6->fields).super.PoisonDamageMultiplier,
         pWVar2 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
      goto DAT_1806944f9;
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (pWVar2,(pWVar2->fields)._currentPercentageValue -
                        this->_poisonDamageChangedSoFar);
      this->_poisonDamageChangedSoFar = 0.0;
    }
    fVar8 = (float)this->_poisonMushroomsEaten *
            this->_poisonDamageIncreasePerPoisonousMushroom;
    fVar9 = 0.0;
    if (0.0 <= ABS(fVar8)) {
      fVar9 = ABS(fVar8);
    }
    fVar7 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
    fVar10 = fVar9 * 1e-06;
    if (fVar9 * 1e-06 <= fVar7) {
      fVar10 = fVar7;
    }
    if (fVar10 <= ABS(fVar8 - 0.0)) {
      if ((pWVar6 != (World_Stats_PlayerStats_o *)0x0) &&
         (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)
                   (pWVar6->fields).super.PoisonDamageMultiplier,
         pMVar3 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        pWVar2 = (pWVar6->fields).super.PoisonDamageMultiplier;
        if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
          World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                    (pWVar2,fVar8 + (pWVar2->fields)._currentPercentageValue);
          pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)
                   (pWVar6->fields).super.PoisonDamageMultiplier;
          if (pMVar3 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
            World_Stats_StatValueTypes_AStatValue<int>__get_Value
                      (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
            this->_poisonDamageChangedSoFar = extraout_XMM0_Da_00 - extraout_XMM0_Da;
            return;
          }
        }
      }
DAT_1806944f9:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x694640


void World_Evolutions_Abilities_Passive_Snout_EvoAbility__RecalculatePoisonDamage
               (World_Evolutions_Abilities_Passive_Snout_EvoAbility_o *__this,MethodInfo *method)

{
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar1;
  MoreMountains_InventoryEngine_Inventory_o *pMVar2;
  code *pcVar3;
  char cVar4;
  World_Stats_PlayerStats_o *pWVar5;
  float fVar6;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar7;
  float fVar8;
  float fVar9;
  
  pWVar5 = World_Stats_PlayerStats__get_Instance();
  cVar4 = FUN_18058b250(this->_poisonDamageChangedSoFar);
  if (cVar4 == '\0') {
    if ((pWVar5 == (World_Stats_PlayerStats_o *)0x0) ||
       (pWVar1 = (pWVar5->fields).super.PoisonDamageMultiplier,
       pWVar1 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
    goto code_r0x00018069479f;
    World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
              (pWVar1,(pWVar1->fields)._currentPercentageValue -
                      this->_poisonDamageChangedSoFar);
    this->_poisonDamageChangedSoFar = 0.0;
  }
  fVar7 = (float)this->_poisonMushroomsEaten *
          this->_poisonDamageIncreasePerPoisonousMushroom;
  fVar8 = 0.0;
  if (0.0 <= ABS(fVar7)) {
    fVar8 = ABS(fVar7);
  }
  fVar6 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
  fVar9 = fVar8 * 1e-06;
  if (fVar8 * 1e-06 <= fVar6) {
    fVar9 = fVar6;
  }
  if (ABS(fVar7 - 0.0) < fVar9) {
    return;
  }
  if ((pWVar5 != (World_Stats_PlayerStats_o *)0x0) &&
     (pMVar2 = (MoreMountains_InventoryEngine_Inventory_o *)
               (pWVar5->fields).super.PoisonDamageMultiplier,
     pMVar2 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar2,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    pWVar1 = (pWVar5->fields).super.PoisonDamageMultiplier;
    if (pWVar1 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (pWVar1,fVar7 + (pWVar1->fields)._currentPercentageValue);
      pMVar2 = (MoreMountains_InventoryEngine_Inventory_o *)
               (pWVar5->fields).super.PoisonDamageMultiplier;
      if (pMVar2 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar2,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        this->_poisonDamageChangedSoFar = extraout_XMM0_Da_00 - extraout_XMM0_Da;
        return;
      }
    }
  }
code_r0x00018069479f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x693e40


void World_Evolutions_Abilities_Passive_Snout_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Snout_EvoAbility_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_Stats_PlayerStats_o *pWVar2;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde368 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_ResetHybridStat_Flat__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_ResetStat__
                 );
    cRam0000000184bde368 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar2 = World_Stats_PlayerStats__get_Instance();
  if (pWVar2 != (World_Stats_PlayerStats_o *)0x0) {
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar2->fields).Senses,&this->_sensesChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_ResetStat__
              );
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetHybridStat_Flat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar2->fields).super.MovementSpeed,&this->_sensesSpeedBonusAppliedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_ResetHybridStat_Flat__
              );
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar2->fields).super.PoisonDamageMultiplier,
               &this->_poisonDamageChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Snout_EvoAbilityData>_ResetStat__
              );
    this->_poisonMushroomsEaten = 0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x694b80


void World_Evolutions_Abilities_Passive_Snout_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Snout_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde369 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Snout_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde369 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_specializationEventBinder = __this_00;
  func_0x00018044ee10(&this->_specializationEventBinder,__this_00);
  return;
}


