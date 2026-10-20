// RVA 0x6e0030


void Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  code *pcVar5;
  World_Stats_PlayerStats_o *currentPlayerStats;
  System_Int32_array *seedPlacementIndices;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_00;
  
  if (cRam0000000184bde6b0 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<SpawnOfChaos_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_1EDAA441F25D694DB18F8D75DB230DA6F9221D6D79B2993F0BD7EAD0757D9200
                 );
    cRam0000000184bde6b0 = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<SpawnOfChaos_GeneticData>_TriggerOnGameReady__
            );
  pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) {
    currentPlayerStats =
         (World_Stats_PlayerStats_o *)
         (*(pWVar3->klass->vtable)._104_get_EntityStats.methodPtr)
                   (pWVar3,(pWVar3->klass->vtable)._104_get_EntityStats.method);
    seedPlacementIndices = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,5);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              ((System_Array_o *)seedPlacementIndices,
               _Field_<PrivateImplementationDetails>_1EDAA441F25D694DB18F8D75DB230DA6F9221D6D79B2993F0BD7EAD0757D9200
               );
    __this_00 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
                func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
    SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor
              (__this_00,(SeededRandom_Seed_o *)0x0,seedPlacementIndices);
    this->_seedDrivenRandomValue = __this_00;
    func_0x00018044ee10(&this->_seedDrivenRandomValue,__this_00);
    Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__RunPasses
              (__this,currentPlayerStats);
    pMVar4 = (pWVar3->fields).super.super.CharacterHealth;
    if (pMVar4 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      fVar2 = (pMVar4->fields).MaximumHealth;
      pfVar1 = &(pMVar4->fields).CurrentHealth;
      if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
        (*(pMVar4->klass->vtable)._37_ResetHealthToMaxHealth.methodPtr)
                  (pMVar4,(pMVar4->klass->vtable)._37_ResetHealthToMaxHealth.method);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6dfd70


void Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__RunPasses
               (Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic_o *__this,
               World_Stats_PlayerStats_o *currentPlayerStats,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EStat__int__o *pSVar1;
  Unlockables_Genetics_SpawnOfChaos_GeneticData_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  System_Collections_Generic_List_WeightedAffectableChaosStat__o *clonedChaosStats;
  int iVar6;
  int iVar7;
  bool isImprovement;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int32_t aiStackX_20 [2];
  int32_t aiStack_44 [3];
  
  if (cRam0000000184bde6b1 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<SpawnOfChaos_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EStat__int>_Clear__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_Contains<EStat>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<WeightedAffectableChaosStat>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<WeightedAffectableChaosStat>_get_Count__);
    il2cpp_init_metadata(&System_Collections_Generic_List<WeightedAffectableChaosStat>_TypeInfo);
    cRam0000000184bde6b1 = '\x01';
  }
  pSVar1 = this->_numBumpsPerStatMappings;
  aiStackX_20[0] = 0;
  aiStack_44[0] = 0;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EStat__int__o *)0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
               _Method_System_Collections_Generic_Dictionary<EStat__int>_Clear__);
    clonedChaosStats =
         (System_Collections_Generic_List_WeightedAffectableChaosStat__o *)
         func_0x00018044fd60(System_Collections_Generic_List<WeightedAffectableChaosStat>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)clonedChaosStats,
               _Method_System_Collections_Generic_List<WeightedAffectableChaosStat>__ctor__);
    Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__GenerateWeightedStats
              (__this,clonedChaosStats);
    pUVar2 = this->super._data;
    if (pUVar2 != (Unlockables_Genetics_SpawnOfChaos_GeneticData_o *)0x0) {
      iVar10 = (pUVar2->fields)._numBumpsTotal;
      iVar7 = iVar10 * 2;
      bVar5 = ((this->super._data)->fields)._triggerHelpingHand;
      if (iVar7 < 1) {
        iVar6 = 0;
        iVar8 = 0;
      }
      else {
        if (clonedChaosStats ==
            (System_Collections_Generic_List_WeightedAffectableChaosStat__o *)0x0)
        goto code_r0x0001806e001d;
        iVar9 = 0;
        iVar8 = 0;
        iVar11 = 0;
        iVar6 = 0;
        do {
          if ((clonedChaosStats->fields)._size == 0) {
            return;
          }
          isImprovement = (bool)(~(byte)iVar9 & 1);
          bVar4 = Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__ApplyPass
                            (__this,currentPlayerStats,clonedChaosStats,isImprovement,aiStackX_20);
          if (bVar4) {
            if (bVar5 != false) {
              pUVar2 = this->super._data;
              if (pUVar2 == (Unlockables_Genetics_SpawnOfChaos_GeneticData_o *)0x0)
              goto code_r0x0001806e001d;
              bVar4 = System_Linq_Enumerable__Contains<Int32Enum>
                                ((System_Collections_Generic_IEnumerable_TSource__o *)
                                 (pUVar2->fields)._primaryStatsToMonitor,aiStackX_20[0],
                                 _Method_System_Linq_Enumerable_Contains<EStat>__);
              if (bVar4) {
                if (isImprovement == false) {
                  iVar6 = iVar6 + 1;
                }
                else {
                  iVar8 = iVar8 + 1;
                }
              }
            }
            iVar9 = iVar9 + 1;
            if (iVar10 <= iVar9) break;
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar7);
      }
      if (bVar5 != false) {
        if (iVar6 - iVar8 < 1) {
          iVar10 = 0;
        }
        else {
          pUVar2 = this->super._data;
          if (pUVar2 == (Unlockables_Genetics_SpawnOfChaos_GeneticData_o *)0x0)
          goto code_r0x0001806e001d;
          iVar10 = (iVar6 - iVar8) /
                   (pUVar2->fields)._numBadRollsOverAverageNeededToAddEachExtraPositiveRoll;
        }
        pSVar1 = this->_numBumpsPerStatMappings;
        if (pSVar1 == (System_Collections_Generic_Dictionary_EStat__int__o *)0x0)
        goto code_r0x0001806e001d;
        System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                   _Method_System_Collections_Generic_Dictionary<EStat__int>_Clear__);
        Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__GenerateWeightedStats
                  (__this,clonedChaosStats);
        if (0 < iVar10 * 4) {
          if (clonedChaosStats ==
              (System_Collections_Generic_List_WeightedAffectableChaosStat__o *)0x0)
          goto code_r0x0001806e001d;
          iVar6 = 0;
          iVar7 = 0;
          while ((clonedChaosStats->fields)._size != 0) {
            bVar5 = Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__ApplyPass
                              (__this,currentPlayerStats,clonedChaosStats,true,aiStack_44);
            if ((bVar5) && (iVar6 = iVar6 + 1, iVar10 <= iVar6)) {
              return;
            }
            iVar7 = iVar7 + 1;
            if (iVar10 * 4 <= iVar7) {
              return;
            }
          }
        }
      }
      return;
    }
  }
code_r0x0001806e001d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6df410


bool Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__ApplyPass
               (Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic_o *__this,
               World_Stats_PlayerStats_o *currentPlayerStats,
               System_Collections_Generic_List_WeightedAffectableChaosStat__o *clonedChaosStats,
               bool isImprovement,int32_t *statToAffect,MethodInfo *method)

{
  int32_t key;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *randomProvider;
  System_Collections_Generic_Dictionary_EStat__int__o *pSVar1;
  Unlockables_Genetics_SpawnOfChaos_GeneticData_o *pUVar2;
  World_Stats_StatValueTypes_HybridStatValue_c *pWVar3;
  code *pcVar4;
  double dVar5;
  int iVar6;
  int32_t *piVar7;
  bool bVar8;
  undefined1 uVar9;
  Il2CppObject *item;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  System_Type_o *arg0;
  System_String_o *message;
  bool bVar10;
  byte bVar11;
  double dVar12;
  int32_t *piVar13;
  float fVar14;
  float fVar15;
  float afStackX_8 [2];
  
  if (cRam0000000184bde6b2 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<SpawnOfChaos_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<WeightedAffectableChaosStat>__
                 );
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EStat__int>_TryGetValue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EStat__int>_set_Item__);
    il2cpp_init_metadata(&World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo);
    il2cpp_init_metadata(&World_Stats_StatValueTypes_FlatStatValue_TypeInfo);
    il2cpp_init_metadata(&World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<WeightedAffectableChaosStat>_Remove__);
    il2cpp_init_metadata(&World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
    il2cpp_init_metadata(&Str___0___The_stat__1__is_not_supported);
    cRam0000000184bde6b2 = '\x01';
  }
  randomProvider = this->_seedDrivenRandomValue;
  afStackX_8[0] = 0.0;
  item = Helpers_ChanceHelpers__PickFromFloatWeightedChances<object>
                   ((System_Collections_Generic_IReadOnlyList_TWeightedChance__o *)clonedChaosStats,
                    (SeededRandom_IRandomFloatProvider_o *)randomProvider,
                    _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<WeightedAffectableChaosStat>__
                   );
  piVar7 = statToAffect;
  if (item == (Il2CppObject *)0x0) goto code_r0x0001806df8eb;
  key = *(int32_t *)&item[1].klass;
  *statToAffect = key;
  if (key == 0) {
code_r0x0001806df57c:
    bVar11 = 0;
  }
  else {
    pSVar1 = this->_numBumpsPerStatMappings;
    if (pSVar1 == (System_Collections_Generic_Dictionary_EStat__int__o *)0x0)
    goto code_r0x0001806df8eb;
    bVar8 = System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,key,
                       afStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EStat__int>_TryGetValue__);
    if (bVar8) {
      pUVar2 = this->super._data;
      if (pUVar2 == (Unlockables_Genetics_SpawnOfChaos_GeneticData_o *)0x0)
      goto code_r0x0001806df8eb;
      if ((pUVar2->fields)._maxAllowedBumpsPerStatInAnyDirection <= (int)afStackX_8[0]) {
        if (clonedChaosStats ==
            (System_Collections_Generic_List_WeightedAffectableChaosStat__o *)0x0)
        goto code_r0x0001806df8eb;
        System_Collections_Generic_List<object>__Remove
                  ((System_Collections_Generic_List_object__o *)clonedChaosStats,item,
                   _Method_System_Collections_Generic_List<WeightedAffectableChaosStat>_Remove__);
        goto code_r0x0001806df57c;
      }
    }
    if ((currentPlayerStats == (World_Stats_PlayerStats_o *)0x0) ||
       (__this_00 = (World_Stats_StatValueTypes_HybridStatValue_o *)
                    World_Stats_AEntityStats__GetStatValue
                              ((World_Stats_AEntityStats_o *)currentPlayerStats,*piVar7),
       __this_00 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) goto code_r0x0001806df8eb;
    pWVar3 = __this_00->klass;
    bVar8 = (__this_00->fields).super.super._isLowerStatValueBetter;
    bVar11 = (World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo->_2).naturalAligment;
    if (((pWVar3->_2).naturalAligment < bVar11) ||
       ((pWVar3->_2).typeHierarchy[(ulonglong)bVar11 - 1] !=
        (Il2CppClass *)World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo)) {
      bVar11 = (World_Stats_StatValueTypes_FlatStatValue_TypeInfo->_2).naturalAligment;
      if (((pWVar3->_2).naturalAligment < bVar11) ||
         ((pWVar3->_2).typeHierarchy[(ulonglong)bVar11 - 1] !=
          (Il2CppClass *)World_Stats_StatValueTypes_FlatStatValue_TypeInfo)) {
        bVar11 = (World_Stats_StatValueTypes_HybridStatValue_TypeInfo->_2).naturalAligment;
        if (((pWVar3->_2).naturalAligment < bVar11) ||
           ((pWVar3->_2).typeHierarchy[(ulonglong)bVar11 - 1] !=
            (Il2CppClass *)World_Stats_StatValueTypes_HybridStatValue_TypeInfo)) {
          bVar11 = (World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo->_2).
                   naturalAligment;
          if (((pWVar3->_2).naturalAligment < bVar11) ||
             ((pWVar3->_2).typeHierarchy[(ulonglong)bVar11 - 1] !=
              (Il2CppClass *)World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo)) {
            arg0 = System_Object__GetType((Il2CppObject *)__this);
            message = System_String__Format
                                (_Str___0___The_stat__1__is_not_supported,(Il2CppObject *)arg0,
                                 (Il2CppObject *)__this_00);
            UnityEngine_Debug__LogError((Il2CppObject *)message);
            goto code_r0x0001806df57c;
          }
          fVar15 = (__this_00->fields)._currentFlatValue;
          fVar14 = *(float *)((longlong)&item[1].klass + 4);
          bVar10 = bVar8 == false;
          if (!isImprovement) {
            bVar10 = bVar8 != false;
          }
          if (bVar10) {
            fVar14 = fVar14 + fVar15;
          }
          else {
            fVar14 = fVar15 - fVar14;
          }
          World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                    ((World_Stats_StatValueTypes_SummedPercentageStatValue_o *)__this_00,fVar14);
        }
        else {
          fVar15 = (__this_00->fields)._currentFlatValue;
          fVar14 = *(float *)((longlong)&item[1].klass + 4);
          bVar10 = bVar8 == false;
          if (!isImprovement) {
            bVar10 = bVar8 != false;
          }
          if (bVar10) {
            World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                      (__this_00,fVar14 + fVar15);
          }
          else {
            World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                      (__this_00,fVar15 - fVar14);
          }
        }
      }
      else {
        fVar15 = (__this_00->fields)._currentFlatValue;
        fVar14 = *(float *)((longlong)&item[1].klass + 4);
        bVar10 = bVar8 == false;
        if (!isImprovement) {
          bVar10 = bVar8 != false;
        }
        if (bVar10) {
          World_Stats_StatValueTypes_FlatStatValue__set_FlatValue
                    ((World_Stats_StatValueTypes_FlatStatValue_o *)__this_00,fVar14 + fVar15);
        }
        else {
          World_Stats_StatValueTypes_FlatStatValue__set_FlatValue
                    ((World_Stats_StatValueTypes_FlatStatValue_o *)__this_00,fVar15 - fVar14);
        }
      }
      bVar11 = FUN_18058b250((__this_00->fields)._currentFlatValue,fVar15,0);
      bVar11 = bVar11 ^ 1;
    }
    else {
      fVar14 = (__this_00->fields)._currentFlatValue;
      fVar15 = *(float *)((longlong)&item[1].klass + 4);
      dVar5 = (double)fVar15;
      if (dVar5 < 0.0) {
        dVar12 = (double)func_0x0001804e3b90(dVar5,&statToAffect);
        if (dVar12 == -0.5) {
          piVar13 = statToAffect;
          if (((longlong)(double)statToAffect & 1U) != 0) {
            piVar13 = (int32_t *)((double)statToAffect - 1.0);
          }
        }
        else {
          piVar13 = (int32_t *)func_0x0001804e2e80(dVar5 - 0.5);
        }
      }
      else {
        dVar12 = (double)func_0x0001804e3b90(dVar5,&statToAffect);
        if (dVar12 == 0.5) {
          piVar13 = statToAffect;
          if (((longlong)(double)statToAffect & 1U) != 0) {
            piVar13 = (int32_t *)((double)statToAffect + 1.0);
          }
        }
        else {
          piVar13 = (int32_t *)func_0x0001804e3410(dVar5 + 0.5);
        }
      }
      bVar10 = bVar8 == false;
      if (!isImprovement) {
        bVar10 = bVar8 != false;
      }
      iVar6 = -(int)(double)piVar13;
      if (bVar10) {
        iVar6 = (int)(double)piVar13;
      }
      World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue
                ((World_Stats_StatValueTypes_FlatIntStatValue_o *)__this_00,(int)fVar14 + iVar6);
      bVar11 = (__this_00->fields)._currentFlatValue != fVar14;
    }
    if (bVar11 != 0) {
      pSVar1 = this->_numBumpsPerStatMappings;
      if (pSVar1 == (System_Collections_Generic_Dictionary_EStat__int__o *)0x0) {
code_r0x0001806df8eb:
        /*NullRef*/ THROW();
        return (bool)uVar9;
      }
      System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,*piVar7,
                 (int)afStackX_8[0] + 1,
                 _Method_System_Collections_Generic_Dictionary<EStat__int>_set_Item__);
    }
  }
  return (bool)bVar11;
}


// RVA 0x6df900


bool Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__ApplyStatChange
               (Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic_o *__this,
               World_Stats_StatValueTypes_FlatIntStatValue_o *currentStatValue,
               Unlockables_Genetics_WeightedAffectableChaosStat_o *chaosStatData,bool isImprovement,
               bool isHigherBetter,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  double dVar4;
  int iVar5;
  undefined1 uVar6;
  double dVar7;
  double dStackX_10;
  
  if ((currentStatValue != (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0) &&
     (chaosStatData != (Unlockables_Genetics_WeightedAffectableChaosStat_o *)0x0)) {
    iVar2 = (currentStatValue->fields)._currentFlatValue;
    fVar1 = (chaosStatData->fields)._chaosDeltaChange;
    dVar4 = (double)fVar1;
    if (dVar4 < 0.0) {
      dVar7 = (double)func_0x0001804e3b90(dVar4,&dStackX_10);
      if (dVar7 == -0.5) {
        if (((longlong)dStackX_10 & 1U) != 0) {
          dStackX_10 = dStackX_10 - 1.0;
        }
      }
      else {
        dStackX_10 = (double)func_0x0001804e2e80(dVar4 - 0.5);
      }
    }
    else {
      dVar7 = (double)func_0x0001804e3b90(dVar4,&dStackX_10);
      if (dVar7 == 0.5) {
        if (((longlong)dStackX_10 & 1U) != 0) {
          dStackX_10 = dStackX_10 + 1.0;
        }
      }
      else {
        dStackX_10 = (double)func_0x0001804e3410(dVar4 + 0.5);
      }
    }
    if (!isImprovement) {
      isHigherBetter = !isHigherBetter;
    }
    iVar5 = -(int)dStackX_10;
    if (isHigherBetter != false) {
      iVar5 = (int)dStackX_10;
    }
    World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue
              (currentStatValue,iVar2 + iVar5);
    return (currentStatValue->fields)._currentFlatValue != iVar2;
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x6dfb40


bool Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__ApplyStatChange
               (Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic_o *__this,
               World_Stats_StatValueTypes_FlatStatValue_o *currentStatValue,
               Unlockables_Genetics_WeightedAffectableChaosStat_o *chaosStatData,bool isImprovement,
               bool isHigherBetter,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  byte bVar3;
  undefined1 uVar4;
  float fVar5;
  
  if ((currentStatValue != (World_Stats_StatValueTypes_FlatStatValue_o *)0x0) &&
     (chaosStatData != (Unlockables_Genetics_WeightedAffectableChaosStat_o *)0x0)) {
    fVar5 = (chaosStatData->fields)._chaosDeltaChange;
    fVar1 = (currentStatValue->fields)._currentFlatValue;
    if (!isImprovement) {
      isHigherBetter = !isHigherBetter;
    }
    if (isHigherBetter == false) {
      fVar5 = fVar1 - fVar5;
    }
    else {
      fVar5 = fVar5 + fVar1;
    }
    World_Stats_StatValueTypes_FlatStatValue__set_FlatValue
              (currentStatValue,fVar5);
    bVar3 = FUN_18058b250((currentStatValue->fields)._currentFlatValue,fVar1,0);
    return (bool)(bVar3 ^ 1);
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6dfa40


bool Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__ApplyStatChange
               (Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic_o *__this,
               World_Stats_StatValueTypes_HybridStatValue_o *currentStatValue,
               Unlockables_Genetics_WeightedAffectableChaosStat_o *chaosStatData,bool isImprovement,
               bool isHigherBetter,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  byte bVar3;
  undefined1 uVar4;
  float fVar5;
  
  if ((currentStatValue != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) &&
     (chaosStatData != (Unlockables_Genetics_WeightedAffectableChaosStat_o *)0x0)) {
    fVar5 = (chaosStatData->fields)._chaosDeltaChange;
    fVar1 = (currentStatValue->fields)._currentFlatValue;
    if (!isImprovement) {
      isHigherBetter = !isHigherBetter;
    }
    if (isHigherBetter == false) {
      fVar5 = fVar1 - fVar5;
    }
    else {
      fVar5 = fVar5 + fVar1;
    }
    World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
              (currentStatValue,fVar5);
    bVar3 = FUN_18058b250((currentStatValue->fields)._currentFlatValue,fVar1,0);
    return (bool)(bVar3 ^ 1);
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6dfac0


bool Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__ApplyStatChange
               (Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic_o *__this,
               World_Stats_StatValueTypes_SummedPercentageStatValue_o *currentStatValue,
               Unlockables_Genetics_WeightedAffectableChaosStat_o *chaosStatData,bool isImprovement,
               bool isHigherBetter,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  byte bVar3;
  undefined1 uVar4;
  float fVar5;
  
  if ((currentStatValue != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) &&
     (chaosStatData != (Unlockables_Genetics_WeightedAffectableChaosStat_o *)0x0)) {
    fVar5 = (chaosStatData->fields)._chaosDeltaChange;
    fVar1 = (currentStatValue->fields)._currentPercentageValue;
    if (!isImprovement) {
      isHigherBetter = !isHigherBetter;
    }
    if (isHigherBetter == false) {
      fVar5 = fVar1 - fVar5;
    }
    else {
      fVar5 = fVar5 + fVar1;
    }
    World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
              (currentStatValue,fVar5);
    bVar3 = FUN_18058b250((currentStatValue->fields)._currentPercentageValue,fVar1,0);
    return (bool)(bVar3 ^ 1);
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6dfd50


int32_t Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__GetAdjustedIntValue
                  (Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic_o *__this,
                  int32_t currentValue,int32_t deltaValue,bool isImprovement,bool isHigherBetter,
                  MethodInfo *method)

{
  int iVar1;
  
  if (!isImprovement) {
    isHigherBetter = !isHigherBetter;
  }
  iVar1 = currentValue - deltaValue;
  if (isHigherBetter != false) {
    iVar1 = currentValue + deltaValue;
  }
  return iVar1;
}


// RVA 0x6dfd20


float Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__GetAdjustedFloatValue
                (Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic_o *__this,float currentValue,
                float deltaValue,bool isImprovement,bool isHigherBetter,MethodInfo *method)

{
  if (!isImprovement) {
    isHigherBetter = !isHigherBetter;
  }
  if (isHigherBetter == false) {
    return currentValue - deltaValue;
  }
  return currentValue + deltaValue;
}


// RVA 0x6dfbc0


void Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic__GenerateWeightedStats
               (Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic_o *__this,
               System_Collections_Generic_List_WeightedAffectableChaosStat__o *clonedChaosStats,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int index;
  Unlockables_Genetics_SpawnOfChaos_GeneticData_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  
  if (cRam0000000184bde6b3 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<SpawnOfChaos_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_Contains<EChallenge>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<WeightedAffectableChaosStat>_AddRange__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<WeightedAffectableChaosStat>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<WeightedAffectableChaosStat>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<WeightedAffectableChaosStat>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<WeightedAffectableChaosStat>_get_Item__);
    cRam0000000184bde6b3 = '\x01';
  }
  if (clonedChaosStats != (System_Collections_Generic_List_WeightedAffectableChaosStat__o *)0x0) {
    iVar2 = (clonedChaosStats->fields)._size;
    piVar1 = &(clonedChaosStats->fields)._version;
    *piVar1 = *piVar1 + 1;
    (clonedChaosStats->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(clonedChaosStats->fields)._items,0,iVar2);
    }
    pUVar3 = this->super._data;
    if (pUVar3 != (Unlockables_Genetics_SpawnOfChaos_GeneticData_o *)0x0) {
      System_Collections_Generic_List<object>__AddRange
                ((System_Collections_Generic_List_object__o *)clonedChaosStats,
                 (System_Collections_Generic_IEnumerable_T__o *)(pUVar3->fields)._affectableStats,
                 _Method_System_Collections_Generic_List<WeightedAffectableChaosStat>_AddRange__);
      iVar2 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
      if (iVar2 != 0) {
        index = (clonedChaosStats->fields)._size;
        while (index = index + -1, -1 < index) {
          pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)clonedChaosStats,index,
                              _Method_System_Collections_Generic_List<WeightedAffectableChaosStat>_get_Item__
                             );
          if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001806dfd12;
          bVar5 = System_Linq_Enumerable__Contains<Int32Enum>
                            ((System_Collections_Generic_IEnumerable_TSource__o *)pIVar6[2].klass,
                             iVar2,_Method_System_Linq_Enumerable_Contains<EChallenge>__);
          if (bVar5) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      ((System_Collections_Generic_List_UsageHint__o *)clonedChaosStats,index,
                       _Method_System_Collections_Generic_List<WeightedAffectableChaosStat>_RemoveAt__
                      );
          }
        }
      }
      return;
    }
  }
code_r0x0001806dfd12:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e01e0


void Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_SpawnOfChaos_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EStat__int__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde6b4 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<SpawnOfChaos_GeneticData>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EStat__int>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<EStat__int>_TypeInfo);
    cRam0000000184bde6b4 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_EStat__int__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<EStat__int>_TypeInfo);
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<EStat__int>__ctor__);
  this->_numBumpsPerStatMappings = __this_00;
  func_0x00018044ee10(&this->_numBumpsPerStatMappings,__this_00);
  return;
}


