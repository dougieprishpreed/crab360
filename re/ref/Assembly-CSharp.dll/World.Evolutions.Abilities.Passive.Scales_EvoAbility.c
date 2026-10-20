// RVA 0x6924b0


int32_t World_Evolutions_Abilities_Passive_Scales_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,MethodInfo *method
                  )

{
  return 0x3e9;
}


// RVA 0x6924c0


System_String_o *
World_Evolutions_Abilities_Passive_Scales_EvoAbility__get_StatusProviderName
          (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  World_Characters_IStatCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  VirtualInvokeData *pVVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  System_IndexOutOfRangeException_o *pSVar11;
  System_String_o *pSVar12;
  ushort uVar13;
  
  if (cRam0000000184bde342 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&Str__Scales_EvoAbility);
    cRam0000000184bde342 = '\x01';
  }
  pWVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_StatCharacter__
                     );
  if (pWVar6 == (World_Characters_IStatCharacter_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pSVar12 = (System_String_o *)(*pcVar5)();
    return pSVar12;
  }
  pWVar3 = pWVar6->klass;
  uVar1._0_1_ = (pWVar3->_2).rank;
  uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar4 = (pWVar3->_1).interfaceOffsets;
    uVar13 = 0;
    do {
      if (pIVar4[uVar13].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
        pVVar7 = pWVar3->vtable + (pIVar4[uVar13].offset + 3);
        goto code_r0x000180692565;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar6,IMonoBehaviour_TypeInfo,3);
code_r0x000180692565:
  pSVar8 = (System_String_o *)(*pVVar7->methodPtr)(pWVar6,pVVar7->method);
  pSVar12 = _Str__Scales_EvoAbility;
  if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields)._stringLength == 0)) {
    if ((_Str__Scales_EvoAbility != (System_String_o *)0x0) &&
       ((_Str__Scales_EvoAbility->fields)._stringLength != 0)) {
      return _Str__Scales_EvoAbility;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((_Str__Scales_EvoAbility == (System_String_o *)0x0) ||
     ((_Str__Scales_EvoAbility->fields)._stringLength == 0)) {
    return pSVar8;
  }
  iVar2 = (pSVar8->fields)._stringLength;
  pSVar9 = (System_String_o *)
           func_0x000180474550((_Str__Scales_EvoAbility->fields)._stringLength + iVar2,
                               _Str__Scales_EvoAbility,0);
  if (pSVar9 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pSVar12 = (System_String_o *)(*pcVar5)();
    return pSVar12;
  }
  if ((pSVar8->fields)._stringLength <= (pSVar9->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar9->fields)._firstChar,(uint8_t *)&(pSVar8->fields)._firstChar,
               (pSVar8->fields)._stringLength * 2);
    if ((pSVar12->fields)._stringLength <= (pSVar9->fields)._stringLength - iVar2) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar9->fields)._firstChar + iVar2),
                 (uint8_t *)&(pSVar12->fields)._firstChar,(pSVar12->fields)._stringLength * 2);
      return pSVar9;
    }
    uVar10 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar11 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar10);
    System_IndexOutOfRangeException___ctor(pSVar11);
    uVar10 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar11,uVar10);
    pcVar5 = (code *)swi(3);
    pSVar12 = (System_String_o *)(*pcVar5)();
    return pSVar12;
  }
  uVar10 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar11 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar10);
  System_IndexOutOfRangeException___ctor(pSVar11);
  uVar10 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar11,uVar10);
  pcVar5 = (code *)swi(3);
  pSVar12 = (System_String_o *)(*pcVar5)();
  return pSVar12;
}


// RVA 0x691ca0


void World_Evolutions_Abilities_Passive_Scales_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde343 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_OnDestroy__
                 );
    cRam0000000184bde343 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_OnDestroy__
            );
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


// RVA 0x692200


void World_Evolutions_Abilities_Passive_Scales_EvoAbility__Update
               (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  ushort uVar2;
  World_Characters_IStatCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  UnityEngine_AnimationCurve_o *__this_00;
  EvolutionHandler_o *pEVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  code *pcVar8;
  bool bVar9;
  int32_t iVar10;
  longlong lVar11;
  VirtualInvokeData *pVVar12;
  MoreMountains_TopDownEngine_Health_o *__this_02;
  World_TimeManagement_TimeManager_o *__this_03;
  QFSW_QC_Actions_ReadLine_o *__this_04;
  World_WorldGuiManager_o *__this_05;
  World_TimeManagement_DayAndNightCycleManager_o *__this_06;
  World_Stats_PlayerStats_o *pWVar13;
  World_Evolutions_EvolutionAbilitiesData_o *__this_07;
  World_WorldStats_o *pWVar14;
  ushort uVar15;
  float fVar16;
  float extraout_XMM0_Da;
  undefined4 unaff_XMM6_Da;
  float fVar17;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined4 unaff_XMM7_Da;
  undefined4 unaff_XMM7_Db;
  undefined4 unaff_XMM7_Dc;
  undefined4 unaff_XMM7_Dd;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  if (cRam0000000184bde344 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde344 = '\x01';
  }
  if ((this->_getsProgressOnSand == false) || (this->_isOnSand == false)) {
    return;
  }
  uVar20 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar21 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  uVar18 = CONCAT44(unaff_XMM7_Db,unaff_XMM7_Da);
  uVar19 = CONCAT44(unaff_XMM7_Dd,unaff_XMM7_Dc);
  __this_06 = (World_TimeManagement_DayAndNightCycleManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__)
  ;
  if (__this_06 != (World_TimeManagement_DayAndNightCycleManager_o *)0x0) {
    bVar9 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytime(__this_06)
    ;
    if (bVar9) {
      fVar17 = this->_timeSinceLastProgress;
      fVar16 = UnityEngine_Time__get_deltaTime();
      fVar16 = fVar16 + fVar17;
      this->_timeSinceLastProgress = fVar16;
      fVar16 = fVar16 / this->_timeIntervalToGainProgress;
      if (fVar16 < 0.0) {
        fVar16 = 0.0;
      }
      else if (1.0 < fVar16) {
        fVar16 = 1.0;
      }
      pEVar6 = this->super.super._evolutionHandler;
      if ((pEVar6 != (EvolutionHandler_o *)0x0) &&
         (pWVar7 = (pEVar6->fields)._StatCharacter_k__BackingField,
         pWVar7 != (World_Characters_IStatCharacter_o *)0x0)) {
        FUN_180006be0(0x15,World_Characters_IStatCharacter_TypeInfo,pWVar7,6,fVar16);
        fVar17 = this->_timeSinceLastProgress;
        pfVar1 = &this->_timeIntervalToGainProgress;
        if (fVar17 < *pfVar1 || fVar17 == *pfVar1) {
          return;
        }
        if (cRam0000000184bde349 == '\0') {
          il2cpp_init_metadata(&
                        Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_EvolutionHandler__
                       );
          il2cpp_init_metadata();
          cRam0000000184bde349 = '\x01';
        }
        this->_timeSinceLastProgress = 0.0;
        pWVar13 = World_Stats_PlayerStats__get_Instance();
        if ((pWVar13 != (World_Stats_PlayerStats_o *)0x0) &&
           (__this_01 = (MoreMountains_InventoryEngine_Inventory_o *)
                        (pWVar13->fields).super.HeatAdaptation,
           __this_01 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          __this_07 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
          pEVar6 = this->super.super._evolutionHandler;
          if ((pEVar6 != (EvolutionHandler_o *)0x0) &&
             (__this_07 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0)) {
            iVar10 = World_Evolutions_EvolutionAbilitiesData__GetPointsNeededToLevelUp
                               (__this_07,(pEVar6->fields)._EvolutionLevel_k__BackingField,false);
            fVar17 = extraout_XMM0_Da * this->_percentageOfHeatAdaptation * (float)iVar10
            ;
            if (fVar17 <= 0.0) {
              return;
            }
            pWVar14 = World_WorldStats__get_Instance();
            if (pWVar14 != (World_WorldStats_o *)0x0) {
              fVar16 = World_WorldStats__CalculatePercentageBasedXPGainMultiplier
                                 (pWVar14);
              pEVar6 = this->super.super._evolutionHandler;
              if (pEVar6 != (EvolutionHandler_o *)0x0) {
                fVar16 = fVar16 * fVar17;
                if (cRam0000000184bddb8c == '\0') {
                  il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__,fVar16,1
                                ,0,uVar18,uVar19,uVar20,uVar21);
                  il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
                  il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__);
                  il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
                  cRam0000000184bddb8c = '\x01';
                }
                lVar11 = *(longlong *)
                          (_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
                if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                  lVar11 = FUN_18044d630(lVar11);
                }
                lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
                if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                  lVar11 = FUN_18044d630(lVar11);
                }
                if (**(longlong **)(lVar11 + 0xb8) != 0) {
                  if (*(char *)(**(longlong **)(lVar11 + 0xb8) + 0x78) == '\0') {
                    return;
                  }
                  if ((pEVar6->fields)._CanAddEvoPoints_k__BackingField == false) {
                    return;
                  }
                  pWVar7 = (pEVar6->fields)._StatCharacter_k__BackingField;
                  if (pWVar7 != (World_Characters_IStatCharacter_o *)0x0) {
                    pWVar3 = pWVar7->klass;
                    uVar2._0_1_ = (pWVar3->_2).rank;
                    uVar2._1_1_ = (pWVar3->_2).minimumAlignment;
                    if (uVar2 != 0) {
                      pIVar4 = (pWVar3->_1).interfaceOffsets;
                      uVar15 = 0;
                      do {
                        if (pIVar4[uVar15].interfaceType ==
                            (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
                          pVVar12 = pWVar3->vtable + (pIVar4[uVar15].offset + 3);
                          goto code_r0x0001805be079;
                        }
                        uVar15 = uVar15 + 1;
                      } while (uVar15 < uVar2);
                    }
                    pVVar12 = (VirtualInvokeData *)
                              FUN_18044cf50(pWVar7,World_Characters_IStatCharacter_TypeInfo,3,
                                            World_Characters_IStatCharacter_TypeInfo,uVar18,uVar19);
code_r0x0001805be079:
                    __this_02 = (MoreMountains_TopDownEngine_Health_o *)
                                (*pVVar12->methodPtr)(pWVar7);
                    if (__this_02 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                      bVar9 = MoreMountains_TopDownEngine_Health__get_IsAlive
                                        (__this_02);
                      if (!bVar9) {
                        return;
                      }
                      pWVar5 = (pEVar6->fields)._PlayerCharacter_k__BackingField;
                      if (pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) {
                        lVar11 = (*(pWVar5->klass->vtable)._104_get_EntityStats.methodPtr)();
                        if (lVar11 != 0) {
                          if (*(longlong *)(lVar11 + 0x198) == 0) goto code_r0x0001805be1fc;
                          fVar16 = fVar16 * *(float *)(*(longlong *)(lVar11 + 0x198) + 0x30);
                        }
                        __this_03 = (World_TimeManagement_TimeManager_o *)
                                    Singleton_get_Instance(
                                                 _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                                 );
                        if (__this_03 != (World_TimeManagement_TimeManager_o *)0x0) {
                          fVar17 = World_TimeManagement_TimeManager__get_ProgressTimeWithExtinction_NormalizedTimePassedSoFar
                                             (__this_03);
                          pWVar14 = World_WorldStats__get_Instance();
                          if ((pWVar14 != (World_WorldStats_o *)0x0) &&
                             (__this_00 = (pWVar14->fields).TimeToAllXpContributionImpact,
                             __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
                            fVar17 = UnityEngine_AnimationCurve__Evaluate
                                               (__this_00,fVar17);
                            fVar16 = fVar16 * fVar17;
                            __this_04 = (QFSW_QC_Actions_ReadLine_o *)
                                        Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__
                                                  );
                            if (__this_04 != (QFSW_QC_Actions_ReadLine_o *)0x0) {
                              bVar9 = World_Evolutions_EvolutionManager__get_IsLevellingUp
                                                (__this_04);
                              if (bVar9) {
                                (pEVar6->fields)._excessPointsToAddAfterLevelUp =
                                     fVar16 + (pEVar6->fields)._excessPointsToAddAfterLevelUp;
                              }
                              else {
                                __this_05 = (World_WorldGuiManager_o *)
                                            Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__
                                                  );
                                if (__this_05 == (World_WorldGuiManager_o *)0x0)
                                goto code_r0x0001805be1fc;
                                bVar9 = World_WorldGuiManager__get_IsOnCombatScreen
                                                  (__this_05);
                                if (bVar9) {
                                  lVar11 = Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                                  );
                                  if (lVar11 == 0) goto code_r0x0001805be1fc;
                                  if (*(char *)(lVar11 + 0x78) != '\0') {
                                    EvolutionHandler__DoAddEvolutionPoints
                                              (pEVar6,fVar16);
                                    return;
                                  }
                                }
                                (pEVar6->fields)._excessPointsToAddAfterGameUnpauses =
                                     fVar16 + (pEVar6->fields)._excessPointsToAddAfterGameUnpauses;
                              }
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
code_r0x0001805be1fc:
                /*NullRef*/ THROW();
                return;
              }
            }
          }
        }
      }
    }
    else {
      pEVar6 = this->super.super._evolutionHandler;
      this->_timeSinceLastProgress = 0.0;
      if ((pEVar6 != (EvolutionHandler_o *)0x0) &&
         (pWVar7 = (pEVar6->fields)._StatCharacter_k__BackingField,
         pWVar7 != (World_Characters_IStatCharacter_o *)0x0)) {
        FUN_180004190(0x17,World_Characters_IStatCharacter_TypeInfo,pWVar7,6);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x691b60


void World_Evolutions_Abilities_Passive_Scales_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,int32_t levelUpRarity
               ,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar2;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar4;
  World_Stats_PlayerStats_o *pWVar5;
  undefined4 in_register_00000014;
  float fVar6;
  
  if (cRam0000000184bde345 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    cRam0000000184bde345 = '\x01';
  }
  pWVar5 = World_Stats_PlayerStats__get_Instance();
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    fVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                       pIVar1[2].klass,&this->_damageReductionChangedSoFar,
                       (System_Nullable_ERarity__o)0x0,true,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                      );
    if ((pWVar5 != (World_Stats_PlayerStats_o *)0x0) &&
       (pWVar2 = (pWVar5->fields).DamageReductionPercentage,
       pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (pWVar2,fVar6 + (pWVar2->fields)._currentPercentageValue);
      pIVar1 = this->super.super._evolutionAbilityData;
      if (pIVar1 != (Il2CppObject *)0x0) {
        fVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                           pIVar1[2].monitor,&this->_heatAdaptationChangedSoFar,
                           (System_Nullable_ERarity__o)0x0,true,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                          );
        pWVar2 = (pWVar5->fields).super.HeatAdaptation;
        if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
          World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                    (pWVar2,fVar6 + (pWVar2->fields)._currentPercentageValue);
          pIVar1 = this->super.super._evolutionAbilityData;
          if (pIVar1 != (Il2CppObject *)0x0) {
            fVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                               __this,(World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array
                                       *)pIVar1[3].klass,
                               &this->_sandTerrainAdaptationChangedSoFar,
                               (System_Nullable_ERarity__o)0x0,true,
                               _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                              );
            pWVar2 = (pWVar5->fields).super.SandTerrainAdaptation;
            if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
              World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                        (pWVar2,fVar6 + (pWVar2->fields)._currentPercentageValue);
              if (cRam0000000184bde347 == '\0') {
                il2cpp_init_metadata(&
                              Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                              ,0);
                il2cpp_init_metadata(&
                              Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                             );
                cRam0000000184bde347 = '\x01';
              }
              pIVar1 = this->super.super._evolutionAbilityData;
              if (pIVar1 != (Il2CppObject *)0x0) {
                WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                  ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                   __this,(System_Object_array *)pIVar1[3].monitor,
                                   (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                                   (System_Nullable_ERarity__o)0x0,
                                   _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                                  );
                pIVar1 = this->super.super._evolutionAbilityData;
                this->_timeIntervalToGainProgress = (float)WVar4.fields.Value;
                if (pIVar1 != (Il2CppObject *)0x0) {
                  WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                    ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *
                                     )__this,(System_Object_array *)pIVar1[4].klass,
                                     (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0
                                     ,(System_Nullable_ERarity__o)0x0,
                                     _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                                    );
                  pIVar1 = this->super.super._evolutionAbilityData;
                  this->_percentageOfHeatAdaptation = (float)WVar4.fields.Value;
                  if (pIVar1 != (Il2CppObject *)0x0) {
                    WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o
                                        *)__this,(System_Object_array *)pIVar1[4].monitor,
                                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)
                                       0x0,(System_Nullable_ERarity__o)0x0,
                                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                                      );
                    this->_baseTimeToStunAttacker = (float)WVar4.fields.Value;
                    return;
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


// RVA 0x691500


void World_Evolutions_Abilities_Passive_Scales_EvoAbility__DoSetSpecialization
               (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  EvolutionHandler_o *pEVar2;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *pTVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  Il2CppObject *pIVar4;
  code *pcVar5;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar6;
  longlong lVar7;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *pTVar8;
  System_Delegate_o *pSVar9;
  System_Delegate_o *pSVar10;
  World_Characters_IStatCharacter_o *pWVar11;
  longlong lVar12;
  System_Action_o *listener;
  System_Delegate_o *pSVar13;
  System_Delegate_o *pSVar14;
  bool bVar15;
  
  if (cRam0000000184bde346 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_DoSetSpecialization__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Scales_EvoAbility_OnPreHit__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Scales_EvoAbility_OnTookHit__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Scales_EvoAbility_RefreshTerrain__);
    cRam0000000184bde346 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_DoSetSpecialization__
            );
  pHVar1 = this->_specializationEventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pEVar2 = this->super.super._evolutionHandler;
    if ((pEVar2 != (EvolutionHandler_o *)0x0) &&
       ((pEVar2->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
       ) {
      lVar7 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
      if (lVar7 != 0) {
        pTVar3 = *(TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o **)(lVar7 + 0x148);
        pTVar8 = (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *)
                 func_0x00018044fd60(
                                    TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo
                                    );
        TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate___ctor();
        if (pTVar3 != (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *)0x0) {
          TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__Unregister
                    (pTVar3,pTVar8);
          pSVar13 = *(System_Delegate_o **)(lVar7 + 0x158);
          pSVar9 = (System_Delegate_o *)
                   func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                      );
          System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
          pSVar10 = System_Delegate__Remove(pSVar13,pSVar9);
          pSVar9 = (System_Delegate_o *)0x0;
          pSVar13 = pSVar9;
          if (pSVar10 == (System_Delegate_o *)0x0) {
            *(undefined8 *)(lVar7 + 0x158) = 0;
          }
          else {
            pSVar14 = pSVar9;
            if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar10->klass ==
                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pSVar14 = pSVar10;
            }
            if (pSVar14 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar10);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            *(System_Delegate_o **)(lVar7 + 0x158) = pSVar14;
            if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar10->klass ==
                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pSVar13 = pSVar10;
            }
            if (pSVar13 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar10,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
          }
          func_0x00018044ee10(lVar7 + 0x158,pSVar13);
          if (this->super.super._SpecializationAbilityId_k__BackingField == 0x46) {
            pHVar1 = this->_specializationEventBinder;
            this->_getsProgressOnSand = true;
            pWVar11 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                                ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                 __this,
                                 _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_StatCharacter__
                                );
            if (pWVar11 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180691944;
            lVar12 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo,pWVar11);
            if (lVar12 == 0) goto code_r0x000180691944;
            source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar12 + 0x50);
            listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180691944;
            Helpers_Events_EventBinder__Bind<int>
                      (pHVar1,source,listener,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                      );
            if (cRam0000000184bde348 == '\0') {
              il2cpp_init_metadata(&
                            Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_EvolutionHandler__
                           );
              il2cpp_init_metadata(&
                            Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_StatCharacter__
                           );
              il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
              cRam0000000184bde348 = '\x01';
            }
            pWVar11 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                                ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                 __this,
                                 _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_StatCharacter__
                                );
            if (pWVar11 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180691944;
            lVar12 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo,pWVar11);
            if (lVar12 == 0) goto code_r0x000180691944;
            bVar15 = *(int *)(lVar12 + 0x38) == 2;
            this->_timeSinceLastProgress = 0.0;
            this->_isOnSand = bVar15;
            if (!bVar15) {
              pEVar2 = this->super.super._evolutionHandler;
              if ((pEVar2 == (EvolutionHandler_o *)0x0) ||
                 ((pEVar2->fields)._StatCharacter_k__BackingField ==
                  (World_Characters_IStatCharacter_o *)0x0)) goto code_r0x000180691944;
              FUN_180004190(0x17,World_Characters_IStatCharacter_TypeInfo);
            }
          }
          else {
            this->_getsProgressOnSand = false;
          }
          if (this->super.super._SpecializationAbilityId_k__BackingField == 0x47) {
            pTVar3 = *(TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o **)(lVar7 + 0x148);
            pTVar8 = (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *)
                     func_0x00018044fd60(
                                        TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo
                                        );
            TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate___ctor();
            if (pTVar3 == (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *)0x0)
            goto code_r0x000180691944;
            TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__Register
                      (pTVar3,pTVar8,0);
            pSVar13 = *(System_Delegate_o **)(lVar7 + 0x158);
            pSVar10 = (System_Delegate_o *)
                      func_0x00018044fd60(
                                         MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                         );
            System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
            pSVar13 = System_Delegate__Combine(pSVar13,pSVar10);
            if (pSVar13 == (System_Delegate_o *)0x0) {
              *(undefined8 *)(lVar7 + 0x158) = 0;
            }
            else {
              pSVar10 = pSVar9;
              if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar13->klass ==
                  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                pSVar10 = pSVar13;
              }
              if (pSVar10 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar13);
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              *(System_Delegate_o **)(lVar7 + 0x158) = pSVar10;
              if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar13->klass ==
                  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                pSVar9 = pSVar13;
              }
              if (pSVar9 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar13);
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
            }
            func_0x00018044ee10(lVar7 + 0x158,pSVar9);
          }
          if (cRam0000000184bde347 == '\0') {
            il2cpp_init_metadata(&
                          Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          ,0);
            il2cpp_init_metadata(&
                          Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                         );
            cRam0000000184bde347 = '\x01';
          }
          pIVar4 = this->super.super._evolutionAbilityData;
          if (pIVar4 != (Il2CppObject *)0x0) {
            WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                               __this,(System_Object_array *)pIVar4[3].monitor,
                               (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                               (System_Nullable_ERarity__o)0x0,
                               _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                              );
            pIVar4 = this->super.super._evolutionAbilityData;
            this->_timeIntervalToGainProgress = (float)WVar6.fields.Value;
            if (pIVar4 != (Il2CppObject *)0x0) {
              WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                 __this,(System_Object_array *)pIVar4[4].klass,
                                 (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                                 (System_Nullable_ERarity__o)0x0,
                                 _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                                );
              pIVar4 = this->super.super._evolutionAbilityData;
              this->_percentageOfHeatAdaptation = (float)WVar6.fields.Value;
              if (pIVar4 != (Il2CppObject *)0x0) {
                WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                  ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                   __this,(System_Object_array *)pIVar4[4].monitor,
                                   (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                                   (System_Nullable_ERarity__o)0x0,
                                   _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                                  );
                this->_baseTimeToStunAttacker = (float)WVar6.fields.Value;
                return;
              }
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
code_r0x000180691944:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x692060


void World_Evolutions_Abilities_Passive_Scales_EvoAbility__RefreshSpecializationData
               (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  
  if (cRam0000000184bde347 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    cRam0000000184bde347 = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[3].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pIVar1 = this->super.super._evolutionAbilityData;
    this->_timeIntervalToGainProgress = (float)WVar3.fields.Value;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[4].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      pIVar1 = this->super.super._evolutionAbilityData;
      this->_percentageOfHeatAdaptation = (float)WVar3.fields.Value;
      if (pIVar1 != (Il2CppObject *)0x0) {
        WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[4].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        this->_baseTimeToStunAttacker = (float)WVar3.fields.Value;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x692140


void World_Evolutions_Abilities_Passive_Scales_EvoAbility__RefreshTerrain
               (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  EvolutionHandler_o *pEVar4;
  code *pcVar5;
  ushort uVar6;
  VirtualInvokeData *pVVar7;
  World_Characters_IStatCharacter_o *pWVar8;
  longlong lVar9;
  bool bVar10;
  
  if (cRam0000000184bde348 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde348 = '\x01';
  }
  pWVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_StatCharacter__
                     );
  if (pWVar8 != (World_Characters_IStatCharacter_o *)0x0) {
    lVar9 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo,pWVar8);
    if (lVar9 != 0) {
      bVar10 = *(int *)(lVar9 + 0x38) == 2;
      this->_timeSinceLastProgress = 0.0;
      this->_isOnSand = bVar10;
      if (bVar10) {
        return;
      }
      pEVar4 = this->super.super._evolutionHandler;
      if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
         (pWVar8 = (pEVar4->fields)._StatCharacter_k__BackingField,
         pWVar8 != (World_Characters_IStatCharacter_o *)0x0)) {
        uVar6 = 0;
        pWVar2 = pWVar8->klass;
        uVar1._0_1_ = (pWVar2->_2).rank;
        uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar3 = (pWVar2->_1).interfaceOffsets;
          do {
            if (pIVar3[uVar6].interfaceType ==
                (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
              pVVar7 = pWVar2->vtable + (pIVar3[uVar6].offset + 0x17);
              goto LAB_1800041e0;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar8);
LAB_1800041e0:
                                                (*pVVar7->methodPtr)(pWVar8,6,pVVar7->method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x691980


void World_Evolutions_Abilities_Passive_Scales_EvoAbility__GrantBaskingProgress
               (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,MethodInfo *method)

{
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  int32_t iVar3;
  World_Stats_PlayerStats_o *pWVar4;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  World_WorldStats_o *__this_02;
  float extraout_XMM0_Da;
  float fVar5;
  float fVar6;
  
  if (cRam0000000184bde349 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde349 = '\x01';
  }
  this->_timeSinceLastProgress = 0.0;
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar4 != (World_Stats_PlayerStats_o *)0x0) &&
     (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar4->fields).super.HeatAdaptation
     , __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
    pEVar1 = this->super.super._evolutionHandler;
    if ((pEVar1 != (EvolutionHandler_o *)0x0) &&
       (__this_01 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0)) {
      iVar3 = World_Evolutions_EvolutionAbilitiesData__GetPointsNeededToLevelUp
                        (__this_01,(pEVar1->fields)._EvolutionLevel_k__BackingField,false);
      fVar6 = extraout_XMM0_Da * this->_percentageOfHeatAdaptation * (float)iVar3;
      if (fVar6 <= 0.0) {
        return;
      }
      __this_02 = World_WorldStats__get_Instance();
      if (__this_02 != (World_WorldStats_o *)0x0) {
        fVar5 = World_WorldStats__CalculatePercentageBasedXPGainMultiplier
                          (__this_02);
        pEVar1 = this->super.super._evolutionHandler;
        if (pEVar1 != (EvolutionHandler_o *)0x0) {
          EvolutionHandler__AddEvolutionPoints(pEVar1,fVar5 * fVar6,true);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x691d00


float World_Evolutions_Abilities_Passive_Scales_EvoAbility__OnPreHit
                (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,float originalDamage
                ,float currentDamage,UnityEngine_GameObject_o *instigator,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  Il2CppClass *__this_00;
  code *pcVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  longlong lVar4;
  float fVar5;
  
  if (cRam0000000184bde34a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde34a = '\x01';
  }
  pWVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_StatCharacter__
                     );
  if (pWVar3 != (World_Characters_IStatCharacter_o *)0x0) {
    lVar4 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
    if (((lVar4 != 0) &&
        (pIVar1 = this->super.super._evolutionAbilityData, pIVar1 != (Il2CppObject *)0x0)
        ) && (__this_00 = pIVar1[5].klass, __this_00 != (Il2CppClass *)0x0)) {
      fVar5 = UnityEngine_AnimationCurve__Evaluate
                        ((UnityEngine_AnimationCurve_o *)__this_00,*(float *)(lVar4 + 0x3c));
      this->_platingMultiplier = fVar5;
      return currentDamage;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar5 = (float)(*pcVar2)();
  return fVar5;
}


// RVA 0x691da0


void World_Evolutions_Abilities_Passive_Scales_EvoAbility__OnTookHit
               (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Object_o *pUVar3;
  World_Characters_PlayerCharacter_o *__this_00;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  World_AI_AIDetectionController_o *__this_02;
  World_Characters_IStatCharacter_o *pWVar7;
  longlong lVar8;
  World_Stats_PlayerStats_o *pWVar9;
  World_Statuses_StatusController_o *__this_03;
  float extraout_XMM0_Da;
  
  pUVar3 = (UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator;
  bVar5 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    return;
  }
  if ((hitResponseInfo->fields).DamageMode == 1) {
    return;
  }
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (__this_00 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180692054;
  bVar5 = World_Characters_PlayerCharacter__get_IsInBurrow(__this_00);
  if (!bVar5) {
    __this_02 = (World_AI_AIDetectionController_o *)
                NonAllocExtensions__GetComponentInParentNonAlloc<object>
                          ((UnityEngine_GameObject_o *)pUVar3,true,
                           _Method_NonAllocExtensions_GetComponentInParentNonAlloc<AIDetectionController>__
                          );
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_02,(UnityEngine_Object_o *)0x0);
    if (!bVar5) {
      if (((__this_02 != (World_AI_AIDetectionController_o *)0x0) &&
          (pWVar7 = World_AI_AIDetectionController__get_EnemyCharacter(__this_02),
          pWVar7 != (World_Characters_IStatCharacter_o *)0x0)) &&
         (lVar8 = FUN_180003600(4), lVar8 != 0)) {
        pUVar3 = *(UnityEngine_Object_o **)(lVar8 + 0x188);
        bVar5 = UnityEngine_Object__op_Inequality
                          (pUVar3,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          if (pUVar3 == (UnityEngine_Object_o *)0x0) goto code_r0x000180692054;
          cVar6 = (**(code **)&pUVar3->klass[4]._1.byval_arg.bits)
                            (pUVar3,pUVar3->klass[4]._1.this_arg.data);
          if (cVar6 == '\0') {
            return;
          }
          cVar6 = (**(code **)&pUVar3->klass[4]._1.this_arg.bits)
                            (pUVar3,pUVar3->klass[4]._1.element_class);
          if (cVar6 == '\0') {
            return;
          }
        }
        pWVar9 = World_Stats_PlayerStats__get_Instance();
        if ((pWVar9 != (World_Stats_PlayerStats_o *)0x0) &&
           (__this_01 = (MoreMountains_InventoryEngine_Inventory_o *)
                        (pWVar9->fields).super.StunDurationMultiplier,
           __this_01 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
          fVar1 = this->_baseTimeToStunAttacker;
          fVar2 = this->_platingMultiplier;
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          this->_currentStunDuration = extraout_XMM0_Da * fVar2 * fVar1;
          pWVar7 = World_AI_AIDetectionController__get_EnemyCharacter(__this_02);
          if ((pWVar7 != (World_Characters_IStatCharacter_o *)0x0) &&
             (__this_03 = (World_Statuses_StatusController_o *)
                          FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar7),
             __this_03 != (World_Statuses_StatusController_o *)0x0)) {
            World_Statuses_StatusController__AddStatusForTime
                      (__this_03,4,(World_Statuses_IStatusChanger_o *)__this,
                       this->_currentStunDuration);
            return;
          }
        }
      }
code_r0x000180692054:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x691a70


void World_Evolutions_Abilities_Passive_Scales_EvoAbility__HardStunAttacker
               (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,
               World_AI_AIDetectionController_o *aiController,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  code *pcVar3;
  World_Stats_PlayerStats_o *pWVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  World_Statuses_StatusController_o *__this_01;
  float extraout_XMM0_Da;
  
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar4 != (World_Stats_PlayerStats_o *)0x0) &&
     (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                  (pWVar4->fields).super.StunDurationMultiplier,
     __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    fVar1 = this->_baseTimeToStunAttacker;
    fVar2 = this->_platingMultiplier;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    this->_currentStunDuration = extraout_XMM0_Da * fVar2 * fVar1;
    if (aiController != (World_AI_AIDetectionController_o *)0x0) {
      pWVar5 = World_AI_AIDetectionController__get_EnemyCharacter(aiController);
      if (pWVar5 != (World_Characters_IStatCharacter_o *)0x0) {
        __this_01 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar5);
        if (__this_01 != (World_Statuses_StatusController_o *)0x0) {
          World_Statuses_StatusController__AddStatusForTime
                    (__this_01,4,(World_Statuses_IStatusChanger_o *)__this,
                     this->_currentStunDuration);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x691400


void World_Evolutions_Abilities_Passive_Scales_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  EvolutionHandler_o *pEVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  code *pcVar6;
  ushort uVar7;
  VirtualInvokeData *pVVar8;
  World_Stats_PlayerStats_o *pWVar9;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde34d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_ResetStat__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde34d = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar9 = World_Stats_PlayerStats__get_Instance();
  if (pWVar9 != (World_Stats_PlayerStats_o *)0x0) {
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar9->fields).DamageReductionPercentage,
               &this->_damageReductionChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_ResetStat__
              );
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar9->fields).super.HeatAdaptation,&this->_heatAdaptationChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_ResetStat__
              );
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar9->fields).super.SandTerrainAdaptation,
               &this->_sandTerrainAdaptationChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Scales_EvoAbilityData>_ResetStat__
              );
    pEVar4 = this->super.super._evolutionHandler;
    if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
       (pWVar5 = (pEVar4->fields)._StatCharacter_k__BackingField,
       pWVar5 != (World_Characters_IStatCharacter_o *)0x0)) {
      uVar7 = 0;
      pWVar2 = pWVar5->klass;
      uVar1._0_1_ = (pWVar2->_2).rank;
      uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar3 = (pWVar2->_1).interfaceOffsets;
        do {
          if (pIVar3[uVar7].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo
             ) {
            pVVar8 = pWVar2->vtable + (pIVar3[uVar7].offset + 0x17);
            goto LAB_1800041e0;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar1);
      }
      pVVar8 = (VirtualInvokeData *)FUN_18044cf50(pWVar5);
LAB_1800041e0:
                                              (*pVVar8->methodPtr)(pWVar5,6,pVVar8->method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x692430


void World_Evolutions_Abilities_Passive_Scales_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Scales_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde34e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Scales_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde34e = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_specializationEventBinder = __this_00;
  func_0x00018044ee10(&this->_specializationEventBinder,__this_00);
  return;
}


