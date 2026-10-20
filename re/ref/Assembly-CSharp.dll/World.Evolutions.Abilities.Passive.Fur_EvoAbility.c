// RVA 0x679590


int32_t World_Evolutions_Abilities_Passive_Fur_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Fur_EvoAbility_o *__this,MethodInfo *method)

{
  return 0x3eb;
}


// RVA 0x678ee0


void World_Evolutions_Abilities_Passive_Fur_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Fur_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde2a5 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_OnDestroy__
                 );
    cRam0000000184bde2a5 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_OnDestroy__);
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


// RVA 0x678cb0


void World_Evolutions_Abilities_Passive_Fur_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Fur_EvoAbility_o *__this,int32_t levelUpRarity,
               MethodInfo *method)

{
  int iVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar2;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar4;
  World_Stats_PlayerStats_o *pWVar5;
  undefined8 uVar6;
  Il2CppObject *pIVar7;
  Il2CppObject *arg1;
  System_String_o *pSVar8;
  System_NotSupportedException_o *__this_00;
  Il2CppClass *pIVar9;
  float fVar10;
  float fVar11;
  int32_t aiStackX_8 [2];
  undefined4 auStackX_20 [2];
  
  pWVar5 = World_Stats_PlayerStats__get_Instance();
  pIVar7 = this->super.super._evolutionAbilityData;
  if (((pIVar7 != (Il2CppObject *)0x0) &&
      (fVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                           pIVar7[2].klass,&this->_damageReductionChangedSoFar,
                           (System_Nullable_ERarity__o)0x0,true,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                          ), pWVar5 != (World_Stats_PlayerStats_o *)0x0)) &&
     (pWVar2 = (pWVar5->fields).DamageReductionPercentage,
     pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
    World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
              (pWVar2,fVar10 + (pWVar2->fields)._currentPercentageValue);
    pIVar7 = this->super.super._evolutionAbilityData;
    if (pIVar7 != (Il2CppObject *)0x0) {
      fVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                          pIVar7[2].monitor,&this->_coldAdaptationChangedSoFar,
                          (System_Nullable_ERarity__o)0x0,true,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                         );
      pWVar2 = (pWVar5->fields).super.ColdAdaptation;
      if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (pWVar2,fVar10 + (pWVar2->fields)._currentPercentageValue);
        pIVar7 = this->super.super._evolutionAbilityData;
        if (pIVar7 != (Il2CppObject *)0x0) {
          fVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                             ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this
                              ,(World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array
                                *)pIVar7[3].klass,
                              &this->_snowTerrainAdaptationChangedSoFar,
                              (System_Nullable_ERarity__o)0x0,true,
                              _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                             );
          pWVar2 = (pWVar5->fields).super.SnowTerrainAdaptation;
          if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
            World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                      (pWVar2,fVar10 + (pWVar2->fields)._currentPercentageValue);
            pIVar7 = this->super.super._evolutionAbilityData;
            if (pIVar7 != (Il2CppObject *)0x0) {
              if (levelUpRarity == 0) {
                pIVar9 = (Il2CppClass *)pIVar7[5].monitor;
              }
              else if (levelUpRarity == 1) {
                pIVar9 = pIVar7[6].klass;
              }
              else if (levelUpRarity == 2) {
                pIVar9 = (Il2CppClass *)pIVar7[6].monitor;
              }
              else {
                if (levelUpRarity != 3) {
                  aiStackX_8[0] = levelUpRarity;
                  uVar6 = func_0x00018044faf0(&General_ERarity_TypeInfo);
                  pIVar7 = (Il2CppObject *)func_0x00018044ede0(uVar6,aiStackX_8);
                  auStackX_20[0] = 0x3eb;
                  uVar6 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
                  arg1 = (Il2CppObject *)func_0x00018044ede0(uVar6,auStackX_20);
                  pSVar8 = (System_String_o *)
                           func_0x00018044faf0(&Str_Unsupported_rarity___0__for__1_);
                  pSVar8 = System_String__Format(pSVar8,pIVar7,arg1);
                  uVar6 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
                  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar6);
                  System_NotSupportedException___ctor(__this_00,pSVar8);
                  uVar6 = func_0x00018044faf0(&
                                              Method_World_Evolutions_Abilities_Passive_Fur_EvoAbilityData_FoodDropChances__
                                             );
                  FUN_18044fd80(__this_00,uVar6);
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
                pIVar9 = pIVar7[7].klass;
              }
              this->_dropTypesData = (World_Items_FoodDropChancesData_o *)pIVar9;
              func_0x00018044ee10(&this->_dropTypesData);
              if (cRam0000000184bde2a8 == '\0') {
                il2cpp_init_metadata(&
                              Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                              ,0);
                il2cpp_init_metadata(&
                              Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_get_SpecializationAbilityId__
                             );
                cRam0000000184bde2a8 = '\x01';
              }
              pIVar7 = this->super.super._evolutionAbilityData;
              if (pIVar7 != (Il2CppObject *)0x0) {
                WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                  ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                   __this,(System_Object_array *)pIVar7[3].monitor,
                                   (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                                   (System_Nullable_ERarity__o)0x0,
                                   _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                                  );
                pIVar7 = this->super.super._evolutionAbilityData;
                this->_percentageOfColdAdaptationToBeAppliedToHeat =
                     (float)WVar4.fields.Value;
                if (pIVar7 != (Il2CppObject *)0x0) {
                  WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                    ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *
                                     )__this,(System_Object_array *)pIVar7[4].klass,
                                     (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0
                                     ,(System_Nullable_ERarity__o)0x0,
                                     _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                                    );
                  iVar1 = this->super.super._SpecializationAbilityId_k__BackingField;
                  this->_foodSpawnChance = (float)WVar4.fields.Value;
                  if (iVar1 != 0x51) {
                    return;
                  }
                  pWVar5 = World_Stats_PlayerStats__get_Instance();
                  if ((pWVar5 != (World_Stats_PlayerStats_o *)0x0) &&
                     (pWVar2 = (pWVar5->fields).super.ColdAdaptation,
                     pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
                    fVar10 = (pWVar2->fields)._currentPercentageValue;
                    fVar11 = fVar10 - this->_previousColdAdaptation;
                    this->_previousColdAdaptation = fVar10;
                    if (fVar11 <= 0.0) {
                      return;
                    }
                    pWVar2 = (pWVar5->fields).super.HeatAdaptation;
                    if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
                      fVar10 = (pWVar2->fields)._currentPercentageValue;
                      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                                (pWVar2,fVar11 * this->
                                                 _percentageOfColdAdaptationToBeAppliedToHeat +
                                        fVar10);
                      pWVar2 = (pWVar5->fields).super.HeatAdaptation;
                      if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
                        this->_heatAdaptationChangedSoFar =
                             ((pWVar2->fields)._currentPercentageValue - fVar10) +
                             this->_heatAdaptationChangedSoFar;
                        return;
                      }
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x678930


void World_Evolutions_Abilities_Passive_Fur_EvoAbility__DoSetSpecialization
               (World_Evolutions_Abilities_Passive_Fur_EvoAbility_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  Helpers_Events_EventBinder_o *pHVar4;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar5;
  Helpers_Events_Event_o *source;
  World_Characters_IStatCharacter_c *pWVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar8;
  Il2CppObject *pIVar9;
  code *pcVar10;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar11;
  World_Stats_PlayerStats_o *pWVar12;
  System_Action_o *pSVar13;
  World_Characters_IStatCharacter_o *pWVar14;
  VirtualInvokeData *pVVar15;
  longlong lVar16;
  System_Action_T0__T1__T2__T3__o *listener;
  ushort uVar17;
  float fVar18;
  
  if (cRam0000000184bde2a7 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_DoSetSpecialization__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&System_Action<ADashCharacterAbility>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ADashCharacterAbility>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Fur_EvoAbility_ApplyWoolHeatResistance__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Fur_EvoAbility_OnPlayerDashStopped__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Fur_EvoAbility_RefreshTerrain__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde2a7 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_DoSetSpecialization__
            );
  pHVar4 = this->_specializationEventBinder;
  if (pHVar4 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180678ca5;
  Helpers_Events_EventBinder__UnBind(pHVar4);
  if (this->super.super._SpecializationAbilityId_k__BackingField == 0x51) {
    pWVar12 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar12 == (World_Stats_PlayerStats_o *)0x0) ||
       (pWVar5 = (pWVar12->fields).super.ColdAdaptation,
       pWVar5 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
    goto code_r0x000180678ca5;
    source = (pWVar5->fields).super.super.OnChanged;
    pHVar4 = this->_specializationEventBinder;
    pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar4 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180678ca5;
    Helpers_Events_EventBinder__Bind(pHVar4,source,pSVar13,false,1000);
  }
  if (this->super.super._SpecializationAbilityId_k__BackingField != 0x50) {
code_r0x000180678c65:
    if (cRam0000000184bde2a8 == '\0') {
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                    ,0);
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_get_SpecializationAbilityId__
                   );
      cRam0000000184bde2a8 = '\x01';
    }
    pIVar9 = this->super.super._evolutionAbilityData;
    if (pIVar9 != (Il2CppObject *)0x0) {
      WVar11 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          (System_Object_array *)pIVar9[3].monitor,
                          (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                          (System_Nullable_ERarity__o)0x0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                         );
      pIVar9 = this->super.super._evolutionAbilityData;
      this->_percentageOfColdAdaptationToBeAppliedToHeat = (float)WVar11.fields.Value;
      if (pIVar9 != (Il2CppObject *)0x0) {
        WVar11 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                           ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                            (System_Object_array *)pIVar9[4].klass,
                            (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                            (System_Nullable_ERarity__o)0x0,
                            _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                           );
        iVar3 = this->super.super._SpecializationAbilityId_k__BackingField;
        this->_foodSpawnChance = (float)WVar11.fields.Value;
        if (iVar3 != 0x51) {
          return;
        }
        pWVar12 = World_Stats_PlayerStats__get_Instance();
        if ((pWVar12 != (World_Stats_PlayerStats_o *)0x0) &&
           (pWVar5 = (pWVar12->fields).super.ColdAdaptation,
           pWVar5 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
          fVar1 = (pWVar5->fields)._currentPercentageValue;
          fVar18 = fVar1 - this->_previousColdAdaptation;
          this->_previousColdAdaptation = fVar1;
          if (fVar18 <= 0.0) {
            return;
          }
          pWVar5 = (pWVar12->fields).super.HeatAdaptation;
          if (pWVar5 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
            fVar1 = (pWVar5->fields)._currentPercentageValue;
            World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                      (pWVar5,fVar18 * this->_percentageOfColdAdaptationToBeAppliedToHeat
                              + fVar1);
            pWVar5 = (pWVar12->fields).super.HeatAdaptation;
            if (pWVar5 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
              this->_heatAdaptationChangedSoFar =
                   ((pWVar5->fields)._currentPercentageValue - fVar1) +
                   this->_heatAdaptationChangedSoFar;
              return;
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  pHVar4 = this->_specializationEventBinder;
  pWVar14 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_get_StatCharacter__
                      );
  if (pWVar14 != (World_Characters_IStatCharacter_o *)0x0) {
    pWVar6 = pWVar14->klass;
    uVar2._0_1_ = (pWVar6->_2).rank;
    uVar2._1_1_ = (pWVar6->_2).minimumAlignment;
    if (uVar2 != 0) {
      pIVar7 = (pWVar6->_1).interfaceOffsets;
      uVar17 = 0;
      do {
        if (pIVar7[uVar17].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo)
        {
          pVVar15 = pWVar6->vtable + (pIVar7[uVar17].offset + 5);
          goto code_r0x000180678b09;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar2);
    }
    pVVar15 = (VirtualInvokeData *)FUN_18044cf50(pWVar14,World_Characters_IStatCharacter_TypeInfo,5)
    ;
code_r0x000180678b09:
    lVar16 = (*pVVar15->methodPtr)(pWVar14,pVVar15->method);
    if (lVar16 != 0) {
      pHVar8 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar16 + 0x128);
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<ADashCharacterAbility>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar4,pHVar8,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<ADashCharacterAbility>__);
        pHVar4 = this->_specializationEventBinder;
        pWVar14 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_get_StatCharacter__
                            );
        if ((pWVar14 != (World_Characters_IStatCharacter_o *)0x0) &&
           (lVar16 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo,pWVar14),
           lVar16 != 0)) {
          pHVar8 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar16 + 0x50);
          pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<int>
                      (pHVar4,pHVar8,pSVar13,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                      );
            if (cRam0000000184bde2a9 == '\0') {
              il2cpp_init_metadata(&
                            Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_get_StatCharacter__
                           );
              il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
              cRam0000000184bde2a9 = '\x01';
            }
            pWVar14 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                                ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                 __this,
                                 _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_get_StatCharacter__
                                );
            if ((pWVar14 != (World_Characters_IStatCharacter_o *)0x0) &&
               (lVar16 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo,pWVar14),
               lVar16 != 0)) {
              this->_isOnSnow = *(int *)(lVar16 + 0x38) == 4;
              goto code_r0x000180678c65;
            }
          }
        }
      }
    }
  }
code_r0x000180678ca5:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x679190


void World_Evolutions_Abilities_Passive_Fur_EvoAbility__RefreshSpecializationData
               (World_Evolutions_Abilities_Passive_Fur_EvoAbility_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  Il2CppObject *pIVar3;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar4;
  code *pcVar5;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar6;
  World_Stats_PlayerStats_o *pWVar7;
  float fVar8;
  
  if (cRam0000000184bde2a8 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    cRam0000000184bde2a8 = '\x01';
  }
  pIVar3 = this->super.super._evolutionAbilityData;
  if (pIVar3 != (Il2CppObject *)0x0) {
    WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar3[3].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                      );
    pIVar3 = this->super.super._evolutionAbilityData;
    this->_percentageOfColdAdaptationToBeAppliedToHeat = (float)WVar6.fields.Value;
    if (pIVar3 != (Il2CppObject *)0x0) {
      WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar3[4].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      iVar2 = this->super.super._SpecializationAbilityId_k__BackingField;
      this->_foodSpawnChance = (float)WVar6.fields.Value;
      if (iVar2 != 0x51) {
        return;
      }
      pWVar7 = World_Stats_PlayerStats__get_Instance();
      if ((pWVar7 != (World_Stats_PlayerStats_o *)0x0) &&
         (pWVar4 = (pWVar7->fields).super.ColdAdaptation,
         pWVar4 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
        fVar1 = (pWVar4->fields)._currentPercentageValue;
        fVar8 = fVar1 - this->_previousColdAdaptation;
        this->_previousColdAdaptation = fVar1;
        if (fVar8 <= 0.0) {
          return;
        }
        pWVar4 = (pWVar7->fields).super.HeatAdaptation;
        if (pWVar4 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
          fVar1 = (pWVar4->fields)._currentPercentageValue;
          World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                    (pWVar4,fVar8 * this->_percentageOfColdAdaptationToBeAppliedToHeat +
                            fVar1);
          pWVar4 = (pWVar7->fields).super.HeatAdaptation;
          if (pWVar4 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
            this->_heatAdaptationChangedSoFar =
                 ((pWVar4->fields)._currentPercentageValue - fVar1) +
                 this->_heatAdaptationChangedSoFar;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6787b0


void World_Evolutions_Abilities_Passive_Fur_EvoAbility__ApplyWoolHeatResistance
               (World_Evolutions_Abilities_Passive_Fur_EvoAbility_o *__this,MethodInfo *method)

{
  float fVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar2;
  code *pcVar3;
  World_Stats_PlayerStats_o *pWVar4;
  float fVar5;
  
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar4 != (World_Stats_PlayerStats_o *)0x0) &&
     (pWVar2 = (pWVar4->fields).super.ColdAdaptation,
     pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
    fVar1 = (pWVar2->fields)._currentPercentageValue;
    fVar5 = fVar1 - this->_previousColdAdaptation;
    this->_previousColdAdaptation = fVar1;
    if (fVar5 <= 0.0) {
      return;
    }
    pWVar2 = (pWVar4->fields).super.HeatAdaptation;
    if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
      fVar1 = (pWVar2->fields)._currentPercentageValue;
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (pWVar2,fVar5 * this->_percentageOfColdAdaptationToBeAppliedToHeat +
                        fVar1);
      pWVar2 = (pWVar4->fields).super.HeatAdaptation;
      if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
        this->_heatAdaptationChangedSoFar =
             ((pWVar2->fields)._currentPercentageValue - fVar1) +
             this->_heatAdaptationChangedSoFar;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6792d0


void World_Evolutions_Abilities_Passive_Fur_EvoAbility__RefreshTerrain
               (World_Evolutions_Abilities_Passive_Fur_EvoAbility_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  longlong lVar3;
  
  if (cRam0000000184bde2a9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde2a9 = '\x01';
  }
  pWVar2 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_get_StatCharacter__
                     );
  if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
    lVar3 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo,pWVar2);
    if (lVar3 != 0) {
      this->_isOnSnow = *(int *)(lVar3 + 0x38) == 4;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x678f40


void World_Evolutions_Abilities_Passive_Fur_EvoAbility__OnPlayerDashStopped
               (World_Evolutions_Abilities_Passive_Fur_EvoAbility_o *__this,
               World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *dashAbility,
               MethodInfo *method)

{
  byte bVar1;
  Il2CppObject *pIVar2;
  World_Items_FoodDropChancesData_o *pWVar3;
  code *pcVar4;
  UnityEngine_Vector2_Fields UVar5;
  UnityEngine_Vector2_Fields currentPosition;
  bool bVar6;
  int32_t iVar7;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector2_Fields *pUVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  if (this->_isOnSnow != false) {
    fVar11 = this->_foodSpawnChance;
    if (dashAbility != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
      bVar1 = (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_TypeInfo->_2).
              naturalAligment;
      if ((bVar1 <= (dashAbility->klass->_2).naturalAligment) &&
         ((dashAbility->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_TypeInfo))
      {
        pIVar2 = this->super.super._evolutionAbilityData;
        if (pIVar2 == (Il2CppObject *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        fVar11 = fVar11 * *(float *)&pIVar2[4].monitor;
      }
    }
    fVar10 = UnityEngine_Random__Range(0.0,1.0);
    iVar9 = 0;
    if (fVar10 < fVar11) {
      pWVar3 = this->_dropTypesData;
      UStackX_8.x = 0.0;
      UStackX_8.y = 0.0;
      if (pWVar3 == (World_Items_FoodDropChancesData_o *)0x0) {
DAT_180679183:
        /*NullRef*/ THROW();
        return;
      }
      iVar7 = World_Items_FoodDropChancesData__get_NumFoodItemsToDrop(pWVar3);
      iVar7 = World_Items_FoodSpawningHelpers__CalculateNumFoodItemsToDrop
                        (iVar7,1);
      if (0 < iVar7) {
        do {
          __this_00 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          if (__this_00 == (UnityEngine_Transform_o *)0x0) goto DAT_180679183;
          pUVar8 = (UnityEngine_Vector2_Fields *)
                   UnityEngine_Transform__get_position(aUStack_68,__this_00);
          pIVar2 = this->super.super._evolutionAbilityData;
          if (pIVar2 == (Il2CppObject *)0x0) goto DAT_180679183;
          UVar5 = *(UnityEngine_Vector2_Fields *)((longlong)&pIVar2[4].monitor + 4);
          currentPosition = *pUVar8;
          bVar6 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                            ((UnityEngine_Vector2_o)currentPosition,(UnityEngine_Vector2_o)UVar5,
                             (UnityEngine_Vector2_o *)&UStackX_8,true,
                             (System_Func_Vector2__bool__o *)0x0);
          UVar5 = UStackX_8;
          if (bVar6) {
            pWVar3 = this->_dropTypesData;
            World_Items_FoodSpawningHelpers__CreateRandomFood
                      (pWVar3,(UnityEngine_Vector2_o)UVar5,true);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar7);
      }
    }
  }
  return;
}


// RVA 0x679350


void World_Evolutions_Abilities_Passive_Fur_EvoAbility__SpawnFood
               (World_Evolutions_Abilities_Passive_Fur_EvoAbility_o *__this,MethodInfo *method)

{
  World_Items_FoodDropChancesData_o *pWVar1;
  Il2CppObject *pIVar2;
  code *pcVar3;
  UnityEngine_Vector2_Fields UVar4;
  UnityEngine_Vector2_Fields currentPosition;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector2_Fields *pUVar7;
  int iVar8;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  pWVar1 = this->_dropTypesData;
  UStackX_8.x = 0.0;
  UStackX_8.y = 0.0;
  if (pWVar1 != (World_Items_FoodDropChancesData_o *)0x0) {
    iVar6 = World_Items_FoodDropChancesData__get_NumFoodItemsToDrop(pWVar1);
    iVar6 = World_Items_FoodSpawningHelpers__CalculateNumFoodItemsToDrop(iVar6,1);
    iVar8 = 0;
    if (0 < iVar6) {
      do {
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018067950a;
        pUVar7 = (UnityEngine_Vector2_Fields *)
                 UnityEngine_Transform__get_position(aUStack_68,__this_00);
        pIVar2 = this->super.super._evolutionAbilityData;
        if (pIVar2 == (Il2CppObject *)0x0) goto code_r0x00018067950a;
        UVar4 = *(UnityEngine_Vector2_Fields *)((longlong)&pIVar2[4].monitor + 4);
        currentPosition = *pUVar7;
        bVar5 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                          ((UnityEngine_Vector2_o)currentPosition,(UnityEngine_Vector2_o)UVar4,
                           (UnityEngine_Vector2_o *)&UStackX_8,true,
                           (System_Func_Vector2__bool__o *)0x0);
        UVar4 = UStackX_8;
        if (bVar5) {
          pWVar1 = this->_dropTypesData;
          World_Items_FoodSpawningHelpers__CreateRandomFood
                    (pWVar1,(UnityEngine_Vector2_o)UVar4,true);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar6);
    }
    return;
  }
code_r0x00018067950a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x678860


void World_Evolutions_Abilities_Passive_Fur_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Fur_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  undefined8 unaff_RDI;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde2ac == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_ResetStat__
                 );
    cRam0000000184bde2ac = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar4->fields).DamageReductionPercentage,
               &this->_damageReductionChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_ResetStat__)
    ;
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar4->fields).super.ColdAdaptation,&this->_coldAdaptationChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_ResetStat__)
    ;
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar4->fields).super.HeatAdaptation,&this->_heatAdaptationChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_ResetStat__)
    ;
    pfVar1 = &this->_snowTerrainAdaptationChangedSoFar;
    __this_00 = (pWVar4->fields).super.SnowTerrainAdaptation;
    cVar3 = FUN_18058b250(*pfVar1,0,0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Fur_EvoAbilityData>_ResetStat__
                          ,unaff_RDI);
    if (cVar3 == '\0') {
      if (__this_00 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_00,(__this_00->fields)._currentPercentageValue - *pfVar1);
      *pfVar1 = 0.0;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x679510


void World_Evolutions_Abilities_Passive_Fur_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Fur_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde2ad == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Fur_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde2ad = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_specializationEventBinder = __this_00;
  func_0x00018044ee10(&this->_specializationEventBinder,__this_00);
  return;
}


