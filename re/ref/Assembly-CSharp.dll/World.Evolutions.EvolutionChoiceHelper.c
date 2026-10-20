// RVA 0x648800


SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *
World_Evolutions_EvolutionChoiceHelper__get_RandomProvider(MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  return World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
         _RandomProvider_k__BackingField;
}


// RVA 0x6489b0


void World_Evolutions_EvolutionChoiceHelper__set_RandomProvider
               (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Evolutions_EvolutionChoiceHelper_StaticFields *pWVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->_RandomProvider_k__BackingField =
       value;
  pWVar3 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x648760


System_Collections_Generic_IReadOnlyCollection_EEvolutionAbilityId__o *
World_Evolutions_EvolutionChoiceHelper__get_BlockedEvolutions(MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  return (System_Collections_Generic_IReadOnlyCollection_EEvolutionAbilityId__o *)
         World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->_blockedEvolutions;
}


// RVA 0x6486c0


System_Collections_Generic_IReadOnlyCollection_EEvolutionAbilityId__o *
World_Evolutions_EvolutionChoiceHelper__get_AchievementLockedEvolutions(MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  return (System_Collections_Generic_IReadOnlyCollection_EEvolutionAbilityId__o *)
         World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
         _achievementLockedEvolutions;
}


// RVA 0x6488a0


System_Collections_Generic_IReadOnlyDictionary_EEvolutionAbilityId__float__o *
World_Evolutions_EvolutionChoiceHelper__get_WeightedChancesOfEvolutionsAppearing(MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  return (System_Collections_Generic_IReadOnlyDictionary_EEvolutionAbilityId__float__o *)
         World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
         _weightedChancesOfEvolutionsAppearing;
}


// RVA 0x648850


float World_Evolutions_EvolutionChoiceHelper__get_TotalWeightedAmountOfEvolutionsAppearing
                (MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  return World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
         _TotalWeightedAmountOfEvolutionsAppearing_k__BackingField;
}


// RVA 0x648a20


void World_Evolutions_EvolutionChoiceHelper__set_TotalWeightedAmountOfEvolutionsAppearing
               (float value,MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
  _TotalWeightedAmountOfEvolutionsAppearing_k__BackingField = value;
  return;
}


// RVA 0x6487b0


float World_Evolutions_EvolutionChoiceHelper__get_HighestWeightedAmountOfEvolutionsAppearing
                (MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  return World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
         _HighestWeightedAmountOfEvolutionsAppearing_k__BackingField;
}


// RVA 0x648950


void World_Evolutions_EvolutionChoiceHelper__set_HighestWeightedAmountOfEvolutionsAppearing
               (float value,MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
  _HighestWeightedAmountOfEvolutionsAppearing_k__BackingField = value;
  return;
}


// RVA 0x648710


bool World_Evolutions_EvolutionChoiceHelper__get_AreLastPossibleEvolutions(MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  return World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
         _AreLastPossibleEvolutions_k__BackingField;
}


// RVA 0x6488f0


void World_Evolutions_EvolutionChoiceHelper__set_AreLastPossibleEvolutions
               (bool value,MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
  _AreLastPossibleEvolutions_k__BackingField = value;
  return;
}


// RVA 0x644ba0


void World_Evolutions_EvolutionChoiceHelper__CreateEvolutionChoices
               (EvolutionHandler_o *evolutionHandler,
               System_Collections_Generic_List_EvolutionUpgradeData__o *evolutionChoices,
               int32_t desiredNumber,int32_t evolutionApplyMode,
               System_Collections_Generic_List_EEvolutionAbilityId__o *dispreferredEvolutionChoices,
               int32_t evolutionFlag,
               World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_o
               *isAllowedEvolutionChoiceCallback,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int32_t iVar5;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *pSVar6;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__float__o *pSVar7;
  World_Evolutions_EEvolutionAbilityId_array *pWVar8;
  World_Evolutions_EvolutionAbilitiesData_o *pWVar9;
  World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *__this;
  code *pcVar10;
  Il2CppType *handle;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *evolutionAbilityIdInformationEntry;
  bool bVar11;
  bool bVar12;
  char cVar13;
  bool bVar14;
  int32_t iVar15;
  longlong lVar16;
  GlobalGameDataHolder_o *pGVar17;
  World_WorldStats_o *pWVar18;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_00;
  Il2CppObject *pIVar19;
  System_String_o *pSVar20;
  System_Type_o *arg0;
  World_Evolutions_EvolutionUpgradeData_o *pWVar21;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *pSVar22;
  uint uVar23;
  int iVar24;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar25;
  System_Nullable_float__Fields reWeightingValue;
  int32_t maxRarity;
  uint uVar26;
  int iVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fStack_144;
  System_Nullable_float__Fields SStack_140;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSStack_138;
  int32_t iStack_130;
  int32_t iStack_12c;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSStack_128;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSStack_120;
  int32_t iStack_118;
  uint uStack_114;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_110;
  undefined8 uStack_108;
  undefined8 uStack_f8;
  int32_t iStack_f0;
  undefined8 uStack_e8;
  int32_t iStack_e0;
  undefined8 uStack_d8;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o **ppSStack_d0;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o **ppSStack_c8;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o **ppSStack_c0;
  World_Evolutions_EvolutionUpgradeData_o WStack_b0;
  World_Evolutions_EvolutionUpgradeData_o aWStack_a0 [8];
  
  if (DAT_184bde123 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__float>_Clear__)
    ;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__float>_set_Item__
                 );
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_var);
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__float>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__float>_get_Key__
                 );
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<EEvolutionAbilityId__float>>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Contains__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<float>__ctor__);
    il2cpp_init_metadata(&Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<EvolutionUpgradeData>__);
    il2cpp_init_metadata(&
                  Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<KeyValuePair<EEvolutionAbilityId__float>>__
                 );
    il2cpp_init_metadata(&Str___0___No_valid_evolutions_to_pick_from_);
    il2cpp_init_metadata(&Str_EvolutionChoiceHelper);
    il2cpp_init_metadata(&Str___0___Unable_to_find_EvolutionDataEntry_for__1_);
    DAT_184bde123 = '\x01';
  }
  uVar26 = 0;
  pSStack_138 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0;
  pSStack_128 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0;
  pSStack_120 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0;
  pWStack_110 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  iStack_118 = 0;
  fStack_144 = 0.0;
  if (evolutionChoices == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) {
LAB_180645ea0:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(evolutionChoices->fields)._version;
  *piVar1 = *piVar1 + 1;
  (evolutionChoices->fields)._size = 0;
  if (evolutionHandler == (EvolutionHandler_o *)0x0) goto LAB_180645ea0;
  iStack_130 = (evolutionHandler->fields)._MinRarityAllowed_k__BackingField;
  iStack_12c = (evolutionHandler->fields)._MaxRarityAllowed_k__BackingField;
  pSStack_138 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                HashSetBasedSpawningPool__Get<GridCellId>
                          (
                          _Method_ListBasedSpawningPool_Get<KeyValuePair<EEvolutionAbilityId__float>>__
                          );
  pSStack_128 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                HashSetBasedSpawningPool__Get<GridCellId>
                          (
                          _Method_ListBasedSpawningPool_Get<KeyValuePair<EEvolutionAbilityId__float>>__
                          );
  pSStack_120 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                HashSetBasedSpawningPool__Get<GridCellId>
                          (
                          _Method_ListBasedSpawningPool_Get<KeyValuePair<EEvolutionAbilityId__float>>__
                          );
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  pSVar6 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->_banListCache;
  if (pSVar6 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
  goto LAB_180645ea0;
  System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
            ((System_Collections_Generic_HashSet_T__o *)pSVar6,
             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Clear__);
  uStack_d8 = 0;
  ppSStack_d0 = &pSStack_138;
  ppSStack_c8 = &pSStack_128;
  ppSStack_c0 = &pSStack_120;
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  pSVar7 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
           _weightedChancesOfEvolutionsAppearing;
  if (pSVar7 == (System_Collections_Generic_Dictionary_EEvolutionAbilityId__float__o *)0x0)
  goto LAB_180645e94;
  System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__float>_Clear__);
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
  _TotalWeightedAmountOfEvolutionsAppearing_k__BackingField = 0.0;
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
  _HighestWeightedAmountOfEvolutionsAppearing_k__BackingField = 0.0;
  World_Evolutions_EvolutionChoiceHelper__PopulateBanList
            ((World_Evolutions_IEvolutionHandler_o *)evolutionHandler);
  pSVar6 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
           _forceAvoidAddingEvolutions;
  if (pSVar6 != (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)pSVar6,
               _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Clear__);
    lVar16 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
      lVar16 = FUN_18044d630(lVar16);
    }
    lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x10);
    if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
      lVar16 = FUN_18044d630(lVar16);
    }
    if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar16 + 0xb8) !=
        (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
      bVar11 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                         ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                          **(undefined8 **)(lVar16 + 0xb8),1);
      uVar23 = uVar26;
      if ((bVar11) &&
         (dispreferredEvolutionChoices !=
          (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)) {
        uVar23 = (uint)(0 < (dispreferredEvolutionChoices->fields)._size);
      }
      lVar16 = *(longlong *)
                (_Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__ + 0x20);
      uStack_114 = uVar23;
      if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
        lVar16 = FUN_18044d630(lVar16);
      }
      lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x10);
      if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
        lVar16 = FUN_18044d630(lVar16);
      }
      uStack_108 = (World_Evolutions_EvolutionManager_o *)**(longlong **)(lVar16 + 0xb8);
      if (uStack_108 != (World_Evolutions_EvolutionManager_o *)0x0) {
        bVar11 = (uStack_108->fields)._IsEvolutionDeincentivisationEnabled_k__BackingField;
        if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
        }
        pWVar8 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
        if (pWVar8 != (World_Evolutions_EEvolutionAbilityId_array *)0x0) {
LAB_180645080:
          handle = World_Evolutions_EvolutionChoiceHelper_var;
          uVar2 = (uint)pWVar8->max_length;
          if ((int)uVar26 < (int)uVar2) {
            if (uVar2 <= uVar26) {
              FUN_18044fdb0();
LAB_180645de5:
              FUN_18044fdc0();
LAB_180645dea:
              FUN_18044fdc0();
LAB_180645def:
              FUN_18044fdc0();
LAB_180645df4:
              FUN_18044fdc0();
LAB_180645df9:
              FUN_18044fdc0();
LAB_180645dfe:
              FUN_18044fdc0();
LAB_180645e03:
              FUN_18044fdc0();
LAB_180645e08:
              FUN_18044fdc0();
LAB_180645e0d:
              FUN_18044fdc0();
LAB_180645e12:
              FUN_18044fdc0();
LAB_180645e17:
              FUN_18044fdc0();
LAB_180645e1c:
              FUN_18044fdc0();
LAB_180645e21:
              FUN_18044fdc0();
LAB_180645e26:
              FUN_18044fdc0();
LAB_180645e2b:
              FUN_18044fdc0();
LAB_180645e30:
              FUN_18044fdc0();
LAB_180645e35:
              FUN_18044fdc0();
LAB_180645e3a:
              FUN_18044fdc0();
LAB_180645e3f:
              FUN_18044fdc0();
LAB_180645e44:
              FUN_18044fdc0();
              goto LAB_180645e49;
            }
            fVar30 = (float)pWVar8->m_Items[(int)uVar26];
            if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
            }
            pSVar6 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                     _forceAvoidAddingEvolutions;
            if (pSVar6 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
            goto LAB_180645e30;
            bVar12 = System_Collections_Generic_HashSet<int>__Contains
                               ((System_Collections_Generic_HashSet_T__o *)pSVar6,(int32_t)fVar30,
                                _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                               );
            if (!bVar12) {
              if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
              }
              bVar12 = World_Evolutions_EvolutionChoiceHelper__IsAllowedEvolution
                                 ((World_Evolutions_IEvolutionHandler_o *)evolutionHandler,
                                  (int32_t)fVar30,
                                  World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                                  _banListCache,evolutionApplyMode,evolutionFlag);
              if (!bVar12) goto LAB_180645493;
              if ((char)uVar23 != '\0') {
                if (dispreferredEvolutionChoices ==
                    (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)
                goto LAB_180645de5;
                bVar12 = System_Collections_Generic_List<Int32Enum>__Contains
                                   ((System_Collections_Generic_List_T__o *)
                                    dispreferredEvolutionChoices,(int32_t)fVar30,
                                    _Method_System_Collections_Generic_List<EEvolutionAbilityId>_Contains__
                                   );
                if (bVar12) goto LAB_180645493;
              }
              fVar28 = World_Evolutions_EvolutionChoiceHelper__CalculateEvolutionAppearWeighting
                                 ((World_Evolutions_IEvolutionHandler_o *)evolutionHandler,
                                  (int32_t)fVar30,dispreferredEvolutionChoices);
              if ((fVar28 <= 0.0) ||
                 ((isAllowedEvolutionChoiceCallback !=
                   (World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_o *)0x0
                  && (cVar13 = (*(code *)(isAllowedEvolutionChoiceCallback->fields).super.super.
                                         invoke_impl)(), cVar13 == '\0')))) goto LAB_180645493;
              pGVar17 = GlobalGameDataHolder__get_Instance();
              if (pGVar17 == (GlobalGameDataHolder_o *)0x0) goto LAB_180645e2b;
              pWVar9 = (pGVar17->fields)._evolutionAbilitiesData;
              if (pWVar9 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto LAB_180645e26;
              if (DAT_184bde111 == '\0') {
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                             );
                DAT_184bde111 = '\x01';
              }
              __this = (pWVar9->fields)._evolutionAbilityIdDataMappings;
              if (__this == (World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o
                             *)0x0) goto LAB_180645e21;
              bVar12 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                                 ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                                  (int32_t)fVar30,(Il2CppObject **)&pWStack_110,
                                  _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                                 );
              if (!bVar12) goto LAB_180645601;
              if (pWStack_110 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
              goto LAB_180645e1c;
              if ((((pWStack_110->fields)._shadowBanOnReroll != false) &&
                  (dispreferredEvolutionChoices !=
                   (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)) &&
                 (bVar12 = System_Collections_Generic_List<Int32Enum>__Contains
                                     ((System_Collections_Generic_List_T__o *)
                                      dispreferredEvolutionChoices,(int32_t)fVar30,
                                      _Method_System_Collections_Generic_List<EEvolutionAbilityId>_Contains__
                                     ), bVar12)) goto LAB_180645493;
              bVar12 = EvolutionHandler__HasEvolution
                                 (evolutionHandler,(int32_t)fVar30);
              if (bVar12) {
                bVar14 = EvolutionHandler__TryGetRarityForAbility
                                   (evolutionHandler,(int32_t)fVar30,&iStack_118);
                if (((bVar14) && (iStack_130 <= iStack_118)) && (iStack_118 <= iStack_12c)) {
LAB_1806452eb:
                  evolutionAbilityIdInformationEntry = pWStack_110;
                  if (pWStack_110 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
                  goto LAB_180645e17;
                  if ((pWStack_110->fields)._specialEvolutionRollChanceType == 0) {
                    if (((pWStack_110->fields)._evolutionUnlockMode != 2) &&
                       ((pWStack_110->fields)._minRarity == 3)) {
                      if (!bVar12) {
                        pWVar18 = World_WorldStats__get_Instance();
                        if (pWVar18 == (World_WorldStats_o *)0x0) goto LAB_180645def;
                        fVar28 = fVar28 * (pWVar18->fields).
                                          LegendaryOnlyWeightBiasMultiplierToShowUp;
                      }
                      __this_00 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)
                                  Singleton_get_Instance(
                                               _Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__
                                               );
                      if (__this_00 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0)
                      goto LAB_180645df4;
                      bVar14 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                                         (__this_00,10);
                      if (bVar14) {
                        fVar28 = fVar28 * (evolutionHandler->fields).
                                          _ChosenGeneticLegendaryOnlyMultiplier_k__BackingField;
                      }
                    }
                    pSVar25 = pSStack_128;
                    if (bVar12) {
                      if (pWStack_110 ==
                          (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
                      goto LAB_180645df9;
                      if (((pWStack_110->fields)._isInfinitelyUpgradeable == false) ||
                         ((pWStack_110->fields)._forceTreatAsNewEvolutionEachReroll == false)) {
                        pSVar25 = pSStack_120;
                      }
                    }
                    if ((bVar11 != false) && (0.0 <= fVar28)) {
                      fVar29 = World_Evolutions_EvolutionManager__CalculateDeincentivisationFactorForEvolution
                                         (uStack_108,(int32_t)fVar30);
                      fVar28 = (1.0 - fVar29) * fVar28;
                      if (fVar28 <= 0.0) {
                        if (pSVar25 ==
                            (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                             *)0x0) goto LAB_180645dfe;
                        if (desiredNumber <= (pSVar25->fields)._size) goto LAB_180645493;
                      }
                      if (fVar28 <= 0.0001) {
                        fVar28 = 0.0001;
                      }
                    }
                    SStack_140.hasValue = false;
                    SStack_140._1_3_ = 0;
                    SStack_140.value = 0.0;
                    System_ValueTuple<int__float>___ctor
                              ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&SStack_140,
                               (int32_t)fVar30,fVar28,
                               _Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__float>__ctor__
                              );
                    if (pSVar25 ==
                        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)0x0) goto LAB_180645e08;
                    FUN_180004de0(pSVar25,SStack_140);
                    if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c ==
                        0) {
                      func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
                    }
                    pSVar7 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                             _weightedChancesOfEvolutionsAppearing;
                    if (pSVar7 == (System_Collections_Generic_Dictionary_EEvolutionAbilityId__float__o
                                   *)0x0) goto LAB_180645e03;
                    System_Collections_Generic_Dictionary<Int32Enum__float>__set_Item
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                               (int32_t)fVar30,fVar28,
                               _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__float>_set_Item__
                              );
                    fVar30 = (float)FUN_18063e1b0(0);
                    FUN_18063e260(fVar30 + fVar28);
                    fVar30 = (float)FUN_18063e110(0);
                    if (fVar30 <= fVar28) {
                      fVar30 = fVar28;
                    }
                    FUN_18063e200(fVar30);
                  }
                  else {
                    if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c ==
                        0) {
                      func_0x00018044fe60();
                    }
                    if (DAT_184bde130 == '\0') {
                      il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
                      il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
                      il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
                      il2cpp_init_metadata(&
                                    Str___0___Tried_calculating_a_special_chance_roll_for__1__that_h
                                   );
                      il2cpp_init_metadata(&Str_EvolutionChoiceHelper);
                      DAT_184bde130 = '\x01';
                    }
                    if (evolutionAbilityIdInformationEntry ==
                        (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
                    goto LAB_180645e12;
                    if ((evolutionAbilityIdInformationEntry->fields)._specialEvolutionRollChanceType
                        != 1) {
                      fStack_144 = fVar30;
                      pIVar19 = (Il2CppObject *)
                                func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,
                                                    &fStack_144);
                      pSVar20 = System_String__Format
                                          (_Str___0___Tried_calculating_a_special_chance_roll_for__1__that_h
                                           ,_Str_EvolutionChoiceHelper,pIVar19);
                      UnityEngine_Debug__LogError((Il2CppObject *)pSVar20);
                      fStack_144 = 0.0;
                      uVar26 = uVar26 + 1;
                      uVar23 = uStack_114;
                      goto LAB_180645080;
                    }
                    if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c ==
                        0) {
                      func_0x00018044fe60();
                    }
                    bVar12 = World_Evolutions_EvolutionChoiceHelper__CalculateSpecialEvolutionAbilityAppearChances_PickBasedOnWeightedAffinity
                                       (evolutionHandler,(int32_t)fVar30,
                                        evolutionAbilityIdInformationEntry,&fStack_144);
                    pSVar25 = pSStack_138;
                    if (bVar12) {
                      SStack_140.hasValue = false;
                      SStack_140._1_3_ = 0;
                      SStack_140.value = 0.0;
                      System_ValueTuple<int__float>___ctor
                                ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&SStack_140,
                                 (int32_t)fVar30,fStack_144,
                                 _Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__float>__ctor__
                                );
                      if (pSVar25 ==
                          (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                           *)0x0) goto LAB_180645e0d;
                      FUN_180004de0(pSVar25);
                    }
                  }
                }
              }
              else {
                if (pWStack_110 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
                goto LAB_180645dea;
                iVar27 = 4;
                if ((pWStack_110->fields)._evolutionUnlockMode != 2) {
                  iVar27 = (pWStack_110->fields)._minRarity;
                }
                if (iVar27 <= iStack_12c) {
                  if (iStack_130 <= (int)(((pWStack_110->fields)._evolutionUnlockMode == 2) + 3))
                  goto LAB_1806452eb;
                  uVar26 = uVar26 + 1;
                  uVar23 = uStack_114;
                  goto LAB_180645080;
                }
              }
            }
LAB_180645493:
            uVar26 = uVar26 + 1;
            uVar23 = uStack_114;
            goto LAB_180645080;
          }
          if (pSStack_128 !=
              (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0
             ) {
            if (pSStack_120 !=
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) {
              iVar27 = (pSStack_128->fields)._size;
              iVar24 = (pSStack_120->fields)._size;
              if ((iVar27 == 0) && (iVar24 == 0)) {
                if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                  func_0x00018044fe60();
                }
                arg0 = System_Type__GetTypeFromHandle
                                 ((System_RuntimeTypeHandle_o)handle);
                pSVar20 = System_String__Format
                                    (_Str___0___No_valid_evolutions_to_pick_from_,
                                     (Il2CppObject *)arg0);
                UnityEngine_Debug__LogError((Il2CppObject *)pSVar20);
                ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                          ((System_Collections_Generic_List_T__o *)pSStack_138,
                           _Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__
                          );
                ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                          ((System_Collections_Generic_List_T__o *)pSStack_128,
                           _Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__
                          );
                ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                          ((System_Collections_Generic_List_T__o *)pSStack_120,
                           _Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__
                          );
                return;
              }
              pSVar25 = pSStack_138;
              World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
              _AreLastPossibleEvolutions_k__BackingField = iVar24 + iVar27 <= desiredNumber;
              if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
              }
              SeededRandom_ShuffleHelper__ShuffleDeterministic<KeyValuePair<Int32Enum__int>>
                        ((System_Collections_Generic_List_T__o *)pSVar25,
                         (SeededRandom_IRandomIntProvider_o *)
                         World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                         _RandomProvider_k__BackingField,
                         _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<KeyValuePair<EEvolutionAbilityId__float>>__
                        );
              pSVar25 = pSStack_128;
              if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
              }
              SeededRandom_ShuffleHelper__ShuffleDeterministic<KeyValuePair<Int32Enum__int>>
                        ((System_Collections_Generic_List_T__o *)pSVar25,
                         (SeededRandom_IRandomIntProvider_o *)
                         World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                         _RandomProvider_k__BackingField,
                         _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<KeyValuePair<EEvolutionAbilityId__float>>__
                        );
              pSVar25 = pSStack_120;
              if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
              }
              SeededRandom_ShuffleHelper__ShuffleDeterministic<KeyValuePair<Int32Enum__int>>
                        ((System_Collections_Generic_List_T__o *)pSVar25,
                         (SeededRandom_IRandomIntProvider_o *)
                         World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                         _RandomProvider_k__BackingField,
                         _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<KeyValuePair<EEvolutionAbilityId__float>>__
                        );
              pWVar18 = World_WorldStats__get_Instance();
              if (pWVar18 != (World_WorldStats_o *)0x0) {
                fVar30 = (pWVar18->fields)._baseUpgradeChance;
                iVar15 = EvolutionHandler__get_NumEvolutionsUnlocked
                                   (evolutionHandler);
                pWVar18 = World_WorldStats__get_Instance();
                if (pWVar18 != (World_WorldStats_o *)0x0) {
                  fVar28 = (pWVar18->fields)._numEvolutionsChanceOfUpgrade;
                  pWVar18 = World_WorldStats__get_Instance();
                  if (pWVar18 != (World_WorldStats_o *)0x0) {
                    fVar29 = World_WorldStats__GetChanceOfUpgradeBasedOnNumUpgrades
                                       (pWVar18,iVar15);
                    if (iVar24 < 1) {
                      fVar30 = 0.0;
                    }
                    else {
                      fVar30 = fVar29 * (float)iVar15 * fVar28 + fVar30;
                    }
                    iVar27 = 0;
                    iVar15 = iStack_130;
                    maxRarity = iStack_12c;
LAB_180645940:
                    while( true ) {
                      pSVar25 = pSStack_138;
                      if ((desiredNumber <= (evolutionChoices->fields)._size) || (100 < iVar27)) {
                        if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).
                                     field_0x1c == 0) {
                          func_0x00018044fe60();
                        }
                        if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).
                                     field_0x1c == 0) {
                          func_0x00018044fe60();
                        }
                        SeededRandom_ShuffleHelper__ShuffleDeterministic<EvolutionUpgradeData>
                                  ((System_Collections_Generic_List_T__o *)evolutionChoices,
                                   (SeededRandom_IRandomIntProvider_o *)
                                   World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                                   _RandomProvider_k__BackingField,
                                   _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<EvolutionUpgradeData>__
                                  );
                        ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                                  ((System_Collections_Generic_List_T__o *)pSStack_138,
                                   _Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__
                                  );
                        ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                                  ((System_Collections_Generic_List_T__o *)pSStack_128,
                                   _Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__
                                  );
                        ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                                  ((System_Collections_Generic_List_T__o *)pSStack_120,
                                   _Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__
                                  );
                        return;
                      }
                      if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c
                          == 0) {
                        func_0x00018044fe60();
                      }
                      if (DAT_184bde124 == '\0') {
                        il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
                        il2cpp_init_metadata(&
                                      Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__float>_get_Value__
                                     );
                        il2cpp_init_metadata(&
                                      Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Count__
                                     );
                        il2cpp_init_metadata(&
                                      Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Item__
                                     );
                        DAT_184bde124 = '\x01';
                      }
                      iVar24 = 0;
                      if (pSVar25 ==
                          (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                           *)0x0) break;
                      for (; iVar24 < (pSVar25->fields)._size; iVar24 = iVar24 + 1) {
                        uStack_108 = (World_Evolutions_EvolutionManager_o *)
                                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                                               ((System_Collections_Generic_List_object__o *)pSVar25
                                                ,iVar24,
                                                _Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Item__
                                               );
                        if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).
                                     field_0x1c == 0) {
                          func_0x00018044fe60();
                        }
                        if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).
                                     field_0x1c == 0) {
                          func_0x00018044fe60();
                        }
                        pSVar22 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                                  _RandomProvider_k__BackingField;
                        if (pSVar22 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)
                        goto LAB_180645e44;
                        fVar28 = uStack_108._4_4_;
                        fVar29 = SeededRandom_ASeedDrivenRandomValue__DoGetNextFloat
                                           (pSVar22,0.0,1.0);
                        if (fVar29 <= fVar28) {
                          if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).
                                       field_0x1c == 0) {
                            func_0x00018044fe60();
                          }
                          pWVar21 = World_Evolutions_EvolutionChoiceHelper__PickEvolutionUpgrade
                                              (&WStack_b0,evolutionHandler,
                                               (System_Collections_Generic_List_KeyValuePair_EEvolutionAbilityId__float___o
                                                *)pSVar25,(System_Nullable_float__o)0x0,iVar15,
                                               maxRarity);
                          uVar3._0_4_ = (pWVar21->fields).EvolutionAbilityId;
                          uVar3._4_4_ = (pWVar21->fields).Rarity;
                          iVar5 = (pWVar21->fields).NumLevels;
                          if ((((undefined4)uVar3 != 0) && (iVar15 <= (int)uVar3._4_4_)) &&
                             ((int)uVar3._4_4_ <= maxRarity)) {
                            if (pSStack_138 ==
                                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                 *)0x0) goto LAB_180645e3f;
                            iVar15 = (pSStack_138->fields)._size;
                            goto LAB_180645ae4;
                          }
                        }
                      }
                      if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c
                          == 0) {
                        func_0x00018044fe60();
                      }
                      pSVar22 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
                                FUN_18063e160(0);
                      if (pSVar22 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)
                      goto LAB_180645e5d;
                      fVar28 = SeededRandom_ASeedDrivenRandomValue__DoGetNextFloat
                                         (pSVar22,0.0,100.0);
                      pSVar25 = pSStack_120;
                      if (pSStack_120 ==
                          (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                           *)0x0) goto LAB_180645e58;
                      if (((pSStack_120->fields)._size < 1) || (fVar30 < fVar28)) {
                        if (pSStack_128 ==
                            (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                             *)0x0) goto LAB_180645e53;
                        if ((pSStack_128->fields)._size == 0) goto LAB_180645be5;
                        reWeightingValue.hasValue = false;
                        reWeightingValue._1_3_ = 0;
                        reWeightingValue.value = 0.0;
                        pSVar25 = pSStack_128;
                      }
                      else {
LAB_180645be5:
                        pWVar18 = World_WorldStats__get_Instance();
                        if (pWVar18 == (World_WorldStats_o *)0x0) goto LAB_180645e49;
                        SStack_140.hasValue = false;
                        SStack_140._1_3_ = 0;
                        SStack_140.value = 0.0;
                        System_Nullable<float>___ctor
                                  ((System_Nullable_float__o)&SStack_140,
                                   (pWVar18->fields).EvolutionUpgradeReweightingChance,
                                   _Method_System_Nullable<float>__ctor__);
                        reWeightingValue = SStack_140;
                      }
                      if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c
                          == 0) {
                        func_0x00018044fe60();
                      }
                      iVar27 = iVar27 + 1;
                      pWVar21 = World_Evolutions_EvolutionChoiceHelper__PickEvolutionUpgrade
                                          (aWStack_a0,evolutionHandler,
                                           (System_Collections_Generic_List_KeyValuePair_EEvolutionAbilityId__float___o
                                            *)pSVar25,(System_Nullable_float__o)reWeightingValue,
                                           iVar15,maxRarity);
                      uVar4._0_4_ = (pWVar21->fields).EvolutionAbilityId;
                      uVar4._4_4_ = (pWVar21->fields).Rarity;
                      iVar5 = (pWVar21->fields).NumLevels;
                      if ((undefined4)uVar4 != 0) {
                        if (pSVar25 ==
                            (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                             *)0x0) goto LAB_180645e4e;
                        iVar24 = (pSVar25->fields)._size;
                        while (iVar24 = iVar24 + -1, -1 < iVar24) {
                          pIVar19 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                              ((System_Collections_Generic_List_object__o *)pSVar25,
                                               iVar24,
                                               _Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Item__
                                              );
                          if ((int)pIVar19 == (undefined4)uVar4) {
                            System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                      (pSVar25,iVar24,
                                       _Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_RemoveAt__
                                      );
                          }
                        }
                        uStack_e8 = uVar4;
                        iStack_e0 = iVar5;
                        FUN_180004060(evolutionChoices,&uStack_e8,
                                      _Method_System_Collections_Generic_List<EvolutionUpgradeData>_Add__
                                     );
                      }
                    }
                    goto LAB_180645e62;
                  }
                  goto LAB_180645e67;
                }
                goto LAB_180645e6c;
              }
              goto LAB_180645e71;
            }
            goto LAB_180645e76;
          }
          goto LAB_180645e7b;
        }
        goto LAB_180645e80;
      }
      goto LAB_180645e85;
    }
    goto LAB_180645e8a;
  }
  goto LAB_180645e8f;
LAB_180645601:
  SStack_140._0_4_ = fVar30;
  pIVar19 = (Il2CppObject *)
            func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,&SStack_140);
  pSVar20 = System_String__Format
                      (_Str___0___Unable_to_find_EvolutionDataEntry_for__1_,
                       _Str_EvolutionChoiceHelper,pIVar19);
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar20);
  uVar26 = uVar26 + 1;
  uVar23 = uStack_114;
  goto LAB_180645080;
LAB_180645ae4:
  iVar15 = iVar15 + -1;
  if (-1 < iVar15) {
    if (pSStack_138 ==
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
    goto LAB_180645e3a;
    pIVar19 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSStack_138,iVar15,
                         _Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Item__
                        );
    if ((int)pIVar19 == (undefined4)uVar3) {
      if (pSStack_138 ==
          (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
      goto LAB_180645e35;
      System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                (pSStack_138,iVar15,
                 _Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_RemoveAt__
                );
    }
    goto LAB_180645ae4;
  }
  iVar27 = iVar27 + 1;
  uStack_f8 = uVar3;
  iStack_f0 = iVar5;
  FUN_180004060(evolutionChoices,&uStack_f8,
                _Method_System_Collections_Generic_List<EvolutionUpgradeData>_Add__);
  iVar15 = iStack_130;
  maxRarity = iStack_12c;
  goto LAB_180645940;
LAB_180645e49:
  FUN_18044fdc0();
LAB_180645e4e:
  FUN_18044fdc0();
LAB_180645e53:
  FUN_18044fdc0();
LAB_180645e58:
  FUN_18044fdc0();
LAB_180645e5d:
  FUN_18044fdc0();
LAB_180645e62:
  FUN_18044fdc0();
LAB_180645e67:
  FUN_18044fdc0();
LAB_180645e6c:
  FUN_18044fdc0();
LAB_180645e71:
  FUN_18044fdc0();
LAB_180645e76:
  FUN_18044fdc0();
LAB_180645e7b:
  FUN_18044fdc0();
LAB_180645e80:
  FUN_18044fdc0();
LAB_180645e85:
  FUN_18044fdc0();
LAB_180645e8a:
  FUN_18044fdc0();
LAB_180645e8f:
  FUN_18044fdc0();
LAB_180645e94:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}


// RVA 0x648310


bool World_Evolutions_EvolutionChoiceHelper__TryPickSpecialRollEvolution
               (EvolutionHandler_o *evolutionHandler,
               System_Collections_Generic_List_KeyValuePair_EEvolutionAbilityId__float___o
               *specialRollEvolutionsToPickFrom,int32_t minRarity,int32_t maxRarity,
               World_Evolutions_EvolutionUpgradeData_o *currentPotentialUpgrade,MethodInfo *method)

{
  int32_t iVar1;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this;
  code *pcVar2;
  int32_t iVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  World_Evolutions_EvolutionUpgradeData_o *pWVar6;
  int32_t index;
  float fVar7;
  float fStackX_14;
  World_Evolutions_EvolutionUpgradeData_o aWStack_48 [2];
  
  if (DAT_184bde124 == '\0') {
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__float>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Item__
                 );
    DAT_184bde124 = '\x01';
  }
  if (specialRollEvolutionsToPickFrom !=
      (System_Collections_Generic_List_KeyValuePair_EEvolutionAbilityId__float___o *)0x0) {
    index = 0;
    while( true ) {
      if ((specialRollEvolutionsToPickFrom->fields)._size <= index) {
        (currentPotentialUpgrade->fields).EvolutionAbilityId = 0;
        (currentPotentialUpgrade->fields).Rarity = 0;
        (currentPotentialUpgrade->fields).NumLevels = 0;
        return false;
      }
      pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)
                          specialRollEvolutionsToPickFrom,index,
                          _Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Item__
                         );
      __this = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
               _RandomProvider_k__BackingField;
      if (__this == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0) break;
      fVar7 = SeededRandom_ASeedDrivenRandomValue__DoGetNextFloat(__this,0.0,1.0);
      fStackX_14 = (float)((ulonglong)pIVar5 >> 0x20);
      if (fVar7 <= fStackX_14) {
        pWVar6 = World_Evolutions_EvolutionChoiceHelper__PickEvolutionUpgrade
                           (aWStack_48,evolutionHandler,specialRollEvolutionsToPickFrom,
                            (System_Nullable_float__o)0x0,minRarity,maxRarity);
        iVar3 = (pWVar6->fields).Rarity;
        iVar1 = (pWVar6->fields).NumLevels;
        (currentPotentialUpgrade->fields).EvolutionAbilityId = (pWVar6->fields).EvolutionAbilityId;
        (currentPotentialUpgrade->fields).Rarity = iVar3;
        (currentPotentialUpgrade->fields).NumLevels = iVar1;
        if ((((currentPotentialUpgrade->fields).EvolutionAbilityId != 0) &&
            (minRarity <= (currentPotentialUpgrade->fields).Rarity)) &&
           ((currentPotentialUpgrade->fields).Rarity <= maxRarity)) {
          return true;
        }
      }
      index = index + 1;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x645eb0


void World_Evolutions_EvolutionChoiceHelper__ForceRecalculateWeightedChoices
               (int32_t evolutionApplyMode,MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  int32_t desiredNumber;
  World_Stats_PlayerStats_o *pWVar5;
  System_Collections_Generic_List_EvolutionUpgradeData__o *evolutionChoices;
  EvolutionHandler_o *pEVar6;
  MoreMountains_InventoryEngine_Inventory_o *__this;
  EvolutionHandler_o *evolutionHandler;
  
  bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar4) {
    return;
  }
  pWVar5 = World_Stats_PlayerStats__get_Instance();
  if (pWVar5 != (World_Stats_PlayerStats_o *)0x0) {
    if ((evolutionApplyMode & 2U) == 0) {
      __this = (MoreMountains_InventoryEngine_Inventory_o *)
               (pWVar5->fields).NumberOfStandardEvolutionChoices;
    }
    else {
      __this = (MoreMountains_InventoryEngine_Inventory_o *)
               (pWVar5->fields).NumberOfBranchingEvolutionChoices;
    }
    if (__this != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this,_Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
      evolutionChoices =
           (System_Collections_Generic_List_EvolutionUpgradeData__o *)
           HashSetBasedSpawningPool__Get<GridCellId>
                     (_Method_ListBasedSpawningPool_Get<EvolutionUpgradeData>__);
      pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
        pEVar6 = (EvolutionHandler_o *)
                 (*(pWVar2->klass->vtable)._105_get_EvolutionHandler.methodPtr)();
        evolutionHandler = (EvolutionHandler_o *)0x0;
        if (pEVar6 != (EvolutionHandler_o *)0x0) {
          bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
          if (((pEVar6->klass->_2).naturalAligment < bVar1) ||
             (bVar4 = true,
             (pEVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
             (Il2CppClass *)EvolutionHandler_TypeInfo)) {
            bVar4 = false;
          }
          evolutionHandler = (EvolutionHandler_o *)0x0;
          if (bVar4) {
            evolutionHandler = pEVar6;
          }
        }
        World_Evolutions_EvolutionChoiceHelper__CreateEvolutionChoices
                  (evolutionHandler,evolutionChoices,desiredNumber,evolutionApplyMode,
                   (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0,0,
                   (World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_o *)0x0);
        ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                  ((System_Collections_Generic_List_T__o *)evolutionChoices,
                   _Method_ListBasedSpawningPool_Return<EvolutionUpgradeData>__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6460b0


World_Evolutions_EvolutionUpgradeData_o *
World_Evolutions_EvolutionChoiceHelper__GetRandomLegendaryEvolution
          (World_Evolutions_EvolutionUpgradeData_o *__return_storage_ptr__,
          World_Evolutions_IEvolutionHandler_o *evolutionHandler,
          System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *bannedEvolutions,
          MethodInfo *method)

{
  uint uVar1;
  ushort uVar2;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this;
  World_Evolutions_IEvolutionHandler_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  World_Evolutions_EEvolutionAbilityId_array *pWVar5;
  World_Evolutions_EvolutionAbilitiesData_o *pWVar6;
  World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *__this_00;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *randomProvider;
  code *pcVar7;
  System_Collections_Generic_List_T__o *pSVar8;
  char cVar9;
  bool bVar10;
  int32_t iVar11;
  VirtualInvokeData *pVVar12;
  GlobalGameDataHolder_o *pGVar13;
  World_Evolutions_EvolutionUpgradeData_o *pWVar14;
  ushort uVar15;
  longlong *plVar17;
  uint uVar18;
  float duration;
  float fVar19;
  undefined4 extraout_XMM0_Db;
  undefined8 uVar20;
  float fVar21;
  undefined4 auStack_a8 [2];
  System_Collections_Generic_List_T__o *pSStack_a0;
  longlong *plStack_98;
  Il2CppObject *pIStack_90;
  MoreMountains_Tools_MMGeometry_MMEdge_Fields aMStack_88 [2];
  undefined8 uStack_70;
  System_Collections_Generic_List_T__o **ppSStack_68;
  longlong *plVar16;
  
  if (cRam0000000184bde126 == '\0') {
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEvolutionAbilityId>__)
    ;
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Clear__);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__float>__ctor__
                 );
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<EEvolutionAbilityId__float>>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Count__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Passive_Outlier_EvoAbility_TypeInfo);
    cRam0000000184bde126 = '\x01';
  }
  plVar17 = (longlong *)0x0;
  pSStack_a0 = (System_Collections_Generic_List_T__o *)0x0;
  plStack_98 = (longlong *)0x0;
  auStack_a8[0] = 0;
  pIStack_90 = (Il2CppObject *)0x0;
  (__return_storage_ptr__->fields).EvolutionAbilityId = 0;
  (__return_storage_ptr__->fields).Rarity = 0;
  (__return_storage_ptr__->fields).NumLevels = 0;
  pSStack_a0 = HashSetBasedSpawningPool__Get<GridCellId>
                         (
                         _Method_ListBasedSpawningPool_Get<KeyValuePair<EEvolutionAbilityId__float>>__
                         );
  uStack_70 = 0;
  ppSStack_68 = &pSStack_a0;
  World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
  _TotalWeightedAmountOfEvolutionsAppearing_k__BackingField = 0.0;
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
  _HighestWeightedAmountOfEvolutionsAppearing_k__BackingField = 0.0;
  World_Evolutions_EvolutionChoiceHelper__PopulateBanList(evolutionHandler);
  __this = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
           _forceAvoidAddingEvolutions;
  if (__this == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
  goto code_r0x000180646741;
  System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
            ((System_Collections_Generic_HashSet_T__o *)__this,
             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Clear__);
  if (evolutionHandler != (World_Evolutions_IEvolutionHandler_o *)0x0) {
    pWVar3 = evolutionHandler->klass;
    uVar2._0_1_ = (pWVar3->_2).rank;
    uVar2._1_1_ = (pWVar3->_2).minimumAlignment;
    if (uVar2 != 0) {
      pIVar4 = (pWVar3->_1).interfaceOffsets;
      plVar16 = plVar17;
      do {
        if (pIVar4[(longlong)plVar16].interfaceType ==
            (Il2CppClass *)World_Evolutions_IEvolutionHandler_TypeInfo) {
          pVVar12 = pWVar3->vtable + (pIVar4[(longlong)plVar16].offset + 10);
          goto code_r0x0001806462f9;
        }
        uVar15 = (short)plVar16 + 1;
        plVar16 = (longlong *)(ulonglong)uVar15;
      } while (uVar15 < uVar2);
    }
    pVVar12 = (VirtualInvokeData *)
              FUN_18044cf50(evolutionHandler,World_Evolutions_IEvolutionHandler_TypeInfo,10);
code_r0x0001806462f9:
    fVar21 = 1.0;
    cVar9 = (*pVVar12->methodPtr)(evolutionHandler,0x5e7,&plStack_98,pVVar12->method);
    if (cVar9 == '\0') {
code_r0x000180646345:
      if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
      }
      pWVar5 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
      if (pWVar5 != (World_Evolutions_EEvolutionAbilityId_array *)0x0) {
        while( true ) {
          pSVar8 = pSStack_a0;
          uVar1 = (uint)pWVar5->max_length;
          uVar18 = (uint)plVar17;
          if ((int)uVar1 <= (int)uVar18) break;
          if (uVar1 <= uVar18) {
            FUN_18044fdb0();
            goto code_r0x000180646714;
          }
          iVar11 = pWVar5->m_Items[(int)uVar18];
          if (((bannedEvolutions ==
                (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)0x0) ||
              (bVar10 = System_Linq_Enumerable__Contains<Int32Enum>
                                  ((System_Collections_Generic_IEnumerable_TSource__o *)
                                   bannedEvolutions,iVar11,
                                   _Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__),
              !bVar10)) &&
             (cVar9 = FUN_180004d50(7,World_Evolutions_IEvolutionHandler_TypeInfo,evolutionHandler,
                                    iVar11,auStack_a8), cVar9 == '\0')) {
            if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
            }
            bVar10 = World_Evolutions_EvolutionChoiceHelper__IsAllowedEvolution
                               (evolutionHandler,iVar11,
                                World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                                _banListCache,1,0);
            if (bVar10) {
              duration = World_Evolutions_EvolutionChoiceHelper__CalculateEvolutionAppearWeighting
                                   (evolutionHandler,iVar11,
                                    (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0);
              if (0.0 < duration) {
                pGVar13 = GlobalGameDataHolder__get_Instance();
                if (pGVar13 == (GlobalGameDataHolder_o *)0x0) goto code_r0x00018064672d;
                pWVar6 = (pGVar13->fields)._evolutionAbilitiesData;
                if (pWVar6 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)
                goto code_r0x000180646728;
                if (DAT_184bde111 == '\0') {
                  il2cpp_init_metadata(&
                                Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                               );
                  DAT_184bde111 = '\x01';
                }
                __this_00 = (pWVar6->fields)._evolutionAbilityIdDataMappings;
                if (__this_00 ==
                    (World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *)0x0)
                goto code_r0x000180646723;
                bVar10 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                                   ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                    __this_00,iVar11,&pIStack_90,
                                    _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                                   );
                pSVar8 = pSStack_a0;
                if (bVar10) {
                  if (pIStack_90 == (Il2CppObject *)0x0) goto code_r0x000180646719;
                  if ((*(int *)&pIStack_90[4].monitor == 2) ||
                     (2 < *(int *)((longlong)&pIStack_90[5].klass + 4))) {
                    duration = duration * fVar21;
                  }
                }
                aMStack_88[0].Vertice1 = 0;
                aMStack_88[0].Vertice2 = 0;
                System_ValueTuple<int__float>___ctor
                          ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)aMStack_88,iVar11,
                           duration,
                           _Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__float>__ctor__
                          );
                if (pSVar8 == (System_Collections_Generic_List_T__o *)0x0)
                goto code_r0x00018064671e;
                FUN_180004de0(pSVar8);
                if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0)
                {
                  func_0x00018044fe60();
                }
                fVar19 = (float)FUN_18063e1b0(0);
                FUN_18063e260(fVar19 + duration);
                uVar20 = FUN_18063e110(0);
                if ((float)uVar20 <= duration) {
                  uVar20 = CONCAT44(extraout_XMM0_Db,duration);
                }
                FUN_18063e200(uVar20);
              }
            }
          }
          plVar17 = (longlong *)(ulonglong)(uVar18 + 1);
        }
        if (pSStack_a0 != (System_Collections_Generic_List_T__o *)0x0) {
          if ((pSStack_a0->fields)._size == 0) {
            aMStack_88[0].Vertice1 = 0;
            aMStack_88[0].Vertice2 = 0;
            aMStack_88[0].TriangleIndex = 0;
            Helpers_FpsCaptureData___ctor
                      ((MoreMountains_Tools_MMGeometry_MMEdge_o *)aMStack_88,0,0,1,(MethodInfo *)0x0
                      );
            (__return_storage_ptr__->fields).EvolutionAbilityId = aMStack_88[0].Vertice1;
            (__return_storage_ptr__->fields).Rarity = aMStack_88[0].Vertice2;
            (__return_storage_ptr__->fields).NumLevels = aMStack_88[0].TriangleIndex;
            ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                      (pSStack_a0,
                       _Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__
                      );
          }
          else {
            randomProvider =
                 World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                 _RandomProvider_k__BackingField;
            iVar11 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                               ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                 *)pSVar8,(SeededRandom_IRandomFloatProvider_o *)randomProvider,
                                _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEvolutionAbilityId>__
                               );
            aMStack_88[0].Vertice1 = 0;
            aMStack_88[0].Vertice2 = 0;
            aMStack_88[0].TriangleIndex = 0;
            Helpers_FpsCaptureData___ctor
                      ((MoreMountains_Tools_MMGeometry_MMEdge_o *)aMStack_88,iVar11,3,1);
            (__return_storage_ptr__->fields).EvolutionAbilityId = aMStack_88[0].Vertice1;
            (__return_storage_ptr__->fields).Rarity = aMStack_88[0].Vertice2;
            (__return_storage_ptr__->fields).NumLevels = aMStack_88[0].TriangleIndex;
            ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                      (pSStack_a0,
                       _Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__
                      );
          }
          return __return_storage_ptr__;
        }
        goto code_r0x000180646732;
      }
    }
    else {
      if (plStack_98 != (longlong *)0x0) {
        plVar16 = plVar17;
        if ((World_Evolutions_Abilities_Passive_Outlier_EvoAbility_c *)*plStack_98 ==
            World_Evolutions_Abilities_Passive_Outlier_EvoAbility_TypeInfo) {
          plVar16 = plStack_98;
        }
        if (plVar16 != (longlong *)0x0) {
          fVar21 = *(float *)(plVar16 + 0xb);
          goto code_r0x000180646345;
        }
      }
code_r0x000180646714:
      FUN_18044fdc0();
code_r0x000180646719:
      FUN_18044fdc0();
code_r0x00018064671e:
      FUN_18044fdc0();
code_r0x000180646723:
      FUN_18044fdc0();
code_r0x000180646728:
      FUN_18044fdc0();
code_r0x00018064672d:
      FUN_18044fdc0();
code_r0x000180646732:
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x000180646741:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar7 = (code *)swi(3);
  pWVar14 = (World_Evolutions_EvolutionUpgradeData_o *)(*pcVar7)();
  return pWVar14;
}


// RVA 0x6440b0


float World_Evolutions_EvolutionChoiceHelper__CalculateEvolutionAppearWeighting
                (World_Evolutions_IEvolutionHandler_o *evolutionHandler,int32_t evolutionAbilityId,
                System_Collections_Generic_List_EEvolutionAbilityId__o *dispreferredEvolutionChoices
                ,MethodInfo *method)

{
  World_Evolutions_EvolutionAbilitiesData_o *pWVar1;
  World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *__this;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *pWVar2;
  longlong *plVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  int32_t iVar7;
  int iVar8;
  GlobalGameDataHolder_o *pGVar9;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_00;
  World_WorldStats_o *pWVar10;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar11;
  undefined8 *puVar12;
  Il2CppObject *arg0;
  System_String_o *message;
  ushort uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int32_t aiStack_68 [2];
  Il2CppObject *apIStack_60 [9];
  
  apIStack_60[0] = (Il2CppObject *)0x0;
  pGVar9 = GlobalGameDataHolder__get_Instance();
  if ((pGVar9 == (GlobalGameDataHolder_o *)0x0) ||
     (pWVar1 = (pGVar9->fields)._evolutionAbilitiesData,
     pWVar1 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)) goto LAB_18064473b;
  if (DAT_184bde111 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                 );
    DAT_184bde111 = '\x01';
  }
  __this = (pWVar1->fields)._evolutionAbilityIdDataMappings;
  if (__this == (World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *)0x0)
  goto LAB_18064473b;
  bVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                     evolutionAbilityId,apIStack_60,
                     _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                    );
  if (!bVar6) {
    aiStack_68[0] = evolutionAbilityId;
    arg0 = (Il2CppObject *)
           func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStack_68);
    message = System_String__Format
                        (_Str__EvolutionChoiceHelper__EvolutionData_not_found_for__0_,arg0);
    UnityEngine_Debug__LogError((Il2CppObject *)message);
    return 100.0;
  }
  bVar6 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_IsSpawned__);
  if (bVar6) {
    __this_00 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                Singleton_get_Instance(
                             _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                             );
    if (__this_00 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) goto LAB_18064473b;
    bVar6 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                      (__this_00,0x800);
    if (!bVar6) goto LAB_180644236;
    fVar17 = 2.0;
  }
  else {
LAB_180644236:
    fVar17 = 1.0;
  }
  if (apIStack_60[0] == (Il2CppObject *)0x0) goto LAB_18064473b;
  fVar15 = fVar17 * *(float *)&apIStack_60[0][8].klass;
  iVar7 = *(int32_t *)&apIStack_60[0][7].monitor;
  fVar16 = 0.0;
  if (iVar7 != 0) {
    pWVar10 = World_WorldStats__get_Instance();
    if ((pWVar10 == (World_WorldStats_o *)0x0) ||
       (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
       pWVar2 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) goto LAB_18064473b;
    iVar7 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                      (pWVar2,iVar7);
    pWVar11 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
    if (pWVar11 == (World_Evolutions_Affinities_AffinityMappings_o *)0x0) goto LAB_18064473b;
    fVar16 = (float)iVar7 * (pWVar11->fields)._affinityPointToPercentageMultiplier * fVar15 + 0.0;
  }
  if (apIStack_60[0] == (Il2CppObject *)0x0) goto LAB_18064473b;
  iVar7 = *(int32_t *)((longlong)&apIStack_60[0][7].monitor + 4);
  if (iVar7 != 0) {
    pWVar10 = World_WorldStats__get_Instance();
    if ((pWVar10 == (World_WorldStats_o *)0x0) ||
       (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
       pWVar2 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) goto LAB_18064473b;
    iVar7 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                      (pWVar2,iVar7);
    pWVar11 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
    if (pWVar11 == (World_Evolutions_Affinities_AffinityMappings_o *)0x0) goto LAB_18064473b;
    fVar16 = (float)iVar7 * (pWVar11->fields)._affinityPointToPercentageMultiplier * fVar15 + fVar16
    ;
  }
  if (apIStack_60[0] != (Il2CppObject *)0x0) {
    if (apIStack_60[0][8].monitor == (void *)0x0) {
LAB_1806445a2:
      if (apIStack_60[0] != (Il2CppObject *)0x0) {
        if (*(char *)&apIStack_60[0][3].klass != '\0') {
          pWVar10 = World_WorldStats__get_Instance();
          if (pWVar10 == (World_WorldStats_o *)0x0) goto LAB_18064473b;
          fVar17 = World_WorldStats__GetCarcinisationRerollChance(pWVar10);
          fVar16 = fVar17 + fVar16;
        }
        fVar17 = (fVar16 / 100.0) * 100.0 + 100.0;
        if ((dispreferredEvolutionChoices ==
             (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0) ||
           (bVar6 = System_Collections_Generic_List<Int32Enum>__Contains
                              ((System_Collections_Generic_List_T__o *)dispreferredEvolutionChoices,
                               evolutionAbilityId,
                               _Method_System_Collections_Generic_List<EEvolutionAbilityId>_Contains__
                              ), !bVar6)) {
          if (apIStack_60[0] == (Il2CppObject *)0x0) goto LAB_18064473b;
          if (((*(int *)&apIStack_60[0][7].monitor == 0) &&
              (*(int *)((longlong)&apIStack_60[0][7].monitor + 4) == 0)) &&
             (*(char *)&apIStack_60[0][3].klass == '\0')) {
            if (*(int *)&(World_Evolutions_Affinities_AffinityMappings_TypeInfo->_2).field_0x1c == 0
               ) {
              func_0x00018044fe60();
            }
            pWVar11 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
            if ((pWVar11 == (World_Evolutions_Affinities_AffinityMappings_o *)0x0) ||
               (evolutionHandler == (World_Evolutions_IEvolutionHandler_o *)0x0))
            goto LAB_18064473b;
            fVar16 = (pWVar11->fields)._neutralAffinityPercentageIncreasePerLevelUp;
            iVar14 = FUN_180003600(2,World_Evolutions_IEvolutionHandler_TypeInfo,evolutionHandler);
            fVar17 = (float)iVar14 * fVar16 * fVar17 + fVar17;
          }
        }
        else {
          fVar17 = fVar17 * 0.01;
        }
        if (fVar17 <= 0.0) {
          fVar17 = 0.0;
        }
        return fVar17;
      }
    }
    else {
      iVar14 = 0;
      while (plVar3 = (longlong *)apIStack_60[0][8].monitor, plVar3 != (longlong *)0x0) {
        lVar4 = *plVar3;
        if (*(ushort *)(lVar4 + 0x12e) != 0) {
          uVar13 = 0;
          do {
            if (*(System_Collections_Generic_IReadOnlyCollection_EAffinity__c **)
                 (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar13 * 0x10) ==
                System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo) {
              puVar12 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar13 * 0x10) * 0x10
                         + 0x138 + lVar4);
              goto LAB_180644426;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(ushort *)(lVar4 + 0x12e));
        }
        puVar12 = (undefined8 *)
                  FUN_18044cf50(plVar3,
                                System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo,0
                               );
LAB_180644426:
        iVar8 = (*(code *)*puVar12)();
        if (iVar8 <= iVar14) goto LAB_1806445a2;
        if ((apIStack_60[0] == (Il2CppObject *)0x0) ||
           (plVar3 = (longlong *)apIStack_60[0][8].monitor, plVar3 == (longlong *)0x0)) break;
        lVar4 = *plVar3;
        if (*(ushort *)(lVar4 + 0x12e) != 0) {
          uVar13 = 0;
          do {
            if (*(System_Collections_Generic_IReadOnlyList_EAffinity__c **)
                 (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar13 * 0x10) ==
                System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo) {
              puVar12 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar13 * 0x10) * 0x10
                         + 0x138 + lVar4);
              goto LAB_1806444a6;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(ushort *)(lVar4 + 0x12e));
        }
        puVar12 = (undefined8 *)
                  FUN_18044cf50(plVar3,System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo,
                                0);
LAB_1806444a6:
        iVar8 = (*(code *)*puVar12)(plVar3,iVar14);
        if (iVar8 != 0) {
          pWVar10 = World_WorldStats__get_Instance();
          if ((pWVar10 == (World_WorldStats_o *)0x0) ||
             (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
             pWVar2 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) break;
          iVar7 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                            (pWVar2,iVar8);
          if (*(int *)&(World_Evolutions_Affinities_AffinityMappings_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60();
          }
          pWVar11 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
          if (pWVar11 == (World_Evolutions_Affinities_AffinityMappings_o *)0x0) break;
          fVar16 = (float)iVar7 * (pWVar11->fields)._affinityPointToPercentageMultiplier * fVar17 +
                   fVar16;
        }
        iVar14 = iVar14 + 1;
        if (apIStack_60[0] == (Il2CppObject *)0x0) break;
      }
    }
  }
LAB_18064473b:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  fVar17 = (float)(*pcVar5)();
  return fVar17;
}


// RVA 0x646d40


void World_Evolutions_EvolutionChoiceHelper__ModifyLinkedAffinityRerollChance
               (int32_t affinity,float *currentModifiedAffinityWeight,float strengthMultiplier,
               MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this;
  code *pcVar1;
  int32_t iVar2;
  World_WorldStats_o *pWVar3;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar4;
  
  if (affinity == 0) {
    return;
  }
  pWVar3 = World_WorldStats__get_Instance();
  if ((pWVar3 != (World_WorldStats_o *)0x0) &&
     (__this = (pWVar3->fields)._CurrentAffinityPoints_k__BackingField,
     __this != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
    iVar2 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                      (__this,affinity);
    pWVar4 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
    if (pWVar4 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) {
      *currentModifiedAffinityWeight =
           (float)iVar2 * (pWVar4->fields)._affinityPointToPercentageMultiplier * strengthMultiplier
           + *currentModifiedAffinityWeight;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x646cf0


void World_Evolutions_EvolutionChoiceHelper__ModifyCarcinisationRerollChance
               (float *currentModifiedAffinityWeight,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  World_WorldStats_o *__this;
  float fVar3;
  
  fVar1 = *currentModifiedAffinityWeight;
  __this = World_WorldStats__get_Instance();
  if (__this != (World_WorldStats_o *)0x0) {
    fVar3 = World_WorldStats__GetCarcinisationRerollChance(__this);
    *currentModifiedAffinityWeight = fVar3 + fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x647920


void World_Evolutions_EvolutionChoiceHelper__PopulateBanList
               (World_Evolutions_IEvolutionHandler_o *evolutionHandler,MethodInfo *method)

{
  ushort uVar1;
  uint key;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *pSVar2;
  World_Evolutions_EEvolutionAbilityId_array *pWVar3;
  World_Evolutions_IEvolutionHandler_c *pWVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  World_Evolutions_EvolutionAbilitiesData_o *pWVar6;
  World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *__this;
  Il2CppClass *pIVar7;
  code *pcVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  int32_t item;
  VirtualInvokeData *pVVar12;
  GlobalGameDataHolder_o *pGVar13;
  undefined8 uVar14;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar15;
  System_NotImplementedException_o *__this_00;
  ushort uVar16;
  int iVar17;
  uint uVar18;
  undefined4 auStackX_18 [2];
  uint auStackX_20 [2];
  Il2CppObject *apIStack_38 [2];
  
  auStackX_18[0] = 0;
  apIStack_38[0] = (Il2CppObject *)0x0;
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  pSVar2 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->_banListCache;
  if (pSVar2 != (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)pSVar2,
               _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Clear__);
    pWVar3 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
    if (pWVar3 != (World_Evolutions_EEvolutionAbilityId_array *)0x0) {
      uVar18 = 0;
      do {
        if ((int)pWVar3->max_length <= (int)uVar18) {
          return;
        }
        if ((uint)pWVar3->max_length <= uVar18) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if (evolutionHandler == (World_Evolutions_IEvolutionHandler_o *)0x0) break;
        pWVar4 = evolutionHandler->klass;
        uVar1._0_1_ = (pWVar4->_2).rank;
        uVar1._1_1_ = (pWVar4->_2).minimumAlignment;
        key = pWVar3->m_Items[(int)uVar18];
        if (uVar1 != 0) {
          pIVar5 = (pWVar4->_1).interfaceOffsets;
          uVar16 = 0;
          do {
            if (pIVar5[uVar16].interfaceType ==
                (Il2CppClass *)World_Evolutions_IEvolutionHandler_TypeInfo) {
              pVVar12 = pWVar4->vtable + (pIVar5[uVar16].offset + 7);
              goto LAB_180647aa9;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar1);
        }
        pVVar12 = (VirtualInvokeData *)
                  FUN_18044cf50(evolutionHandler,World_Evolutions_IEvolutionHandler_TypeInfo,7);
LAB_180647aa9:
        cVar9 = (*pVVar12->methodPtr)(evolutionHandler,(ulonglong)key,auStackX_18,pVVar12->method);
        if (cVar9 != '\0') {
          pGVar13 = GlobalGameDataHolder__get_Instance();
          if ((pGVar13 == (GlobalGameDataHolder_o *)0x0) ||
             (pWVar6 = (pGVar13->fields)._evolutionAbilitiesData,
             pWVar6 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)) break;
          if (DAT_184bde111 == '\0') {
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                         );
            DAT_184bde111 = '\x01';
          }
          __this = (pWVar6->fields)._evolutionAbilityIdDataMappings;
          if (__this == (World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *)
                        0x0) break;
          bVar10 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                             ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,key,
                              apIStack_38,
                              _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                             );
          if (!bVar10) {
            auStackX_20[0] = key;
            uVar14 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
            arg2 = (Il2CppObject *)func_0x00018044ede0(uVar14,auStackX_20);
            arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
            arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EvolutionChoiceHelper);
            pSVar15 = (System_String_o *)
                      func_0x00018044faf0(&Str___0___Unable_to_find_EvolutionDataEntry_for__1___2_);
            pSVar15 = System_String__Format(pSVar15,arg0,arg1,arg2);
            uVar14 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
            __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar14);
            System_NotImplementedException___ctor(__this_00,pSVar15);
            uVar14 = func_0x00018044faf0(&
                                         Method_World_Evolutions_EvolutionChoiceHelper_PopulateBanList__
                                        );
            FUN_18044fd80(__this_00,uVar14);
            pcVar8 = (code *)swi(3);
            (*pcVar8)();
            return;
          }
          if ((apIStack_38[0] == (Il2CppObject *)0x0) ||
             (pIVar7 = apIStack_38[0][7].klass, pIVar7 == (Il2CppClass *)0x0)) break;
          iVar17 = 0;
          iVar11 = FUN_180003600(0,
                                 System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo
                                 ,pIVar7);
          if (0 < iVar11) {
            do {
              item = FUN_180004190(0,
                                   System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo
                                   ,pIVar7,iVar17);
              pSVar2 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->_banListCache
              ;
              if (pSVar2 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
              goto LAB_180647cbc;
              System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                        ((System_Collections_Generic_HashSet_T__o *)pSVar2,item,
                         _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
              iVar17 = iVar17 + 1;
            } while (iVar17 < iVar11);
          }
        }
        uVar18 = uVar18 + 1;
      } while( true );
    }
  }
LAB_180647cbc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x647cd0


void World_Evolutions_EvolutionChoiceHelper__PopulateBlockedEvolutionsAndSpecisalisations
               (MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *pSVar2;
  System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  longlong *plVar5;
  World_Evolutions_EEvolutionAbilityId_array *pWVar6;
  World_Evolutions_EvolutionAbilitiesData_o *pWVar7;
  World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *__this;
  code *pcVar8;
  ushort uVar19;
  ushort uVar20;
  bool bVar9;
  char cVar10;
  int iVar11;
  int32_t iVar12;
  uint uVar13;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar14;
  longlong lVar15;
  System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *pSVar16;
  VirtualInvokeData *pVVar17;
  GlobalGameDataHolder_o *pGVar18;
  System_Collections_Generic_List_T__o *list;
  ulonglong uVar22;
  ulonglong uVar23;
  System_Collections_Generic_List_T__o *pSStackX_10;
  World_Evolutions_AAbilityIdInformationEntry_o *apWStackX_18 [2];
  ulonglong uVar21;
  
  uVar23 = 0;
  pSStackX_10 = (System_Collections_Generic_List_T__o *)0x0;
  apWStackX_18[0] = (World_Evolutions_AAbilityIdInformationEntry_o *)0x0;
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  pSVar2 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->_blockedEvolutions;
  if (pSVar2 != (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)pSVar2,
               _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Clear__);
    iVar12 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
    if (iVar12 == 0) {
code_r0x000180647ff4:
      if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
      }
      pSVar2 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
               _achievementLockedEvolutions;
      if (pSVar2 != (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
        System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                  ((System_Collections_Generic_HashSet_T__o *)pSVar2,
                   _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Clear__);
        lVar15 = *(longlong *)
                  (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20
                  );
        if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
          lVar15 = FUN_18044d630(lVar15);
        }
        lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0xc0) + 0x10);
        if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
          lVar15 = FUN_18044d630(lVar15);
        }
        plVar5 = (longlong *)**(longlong **)(lVar15 + 0xb8);
        pSStackX_10 = HashSetBasedSpawningPool__Get<GridCellId>
                                (_Method_ListBasedSpawningPool_Get<EAchievement>__);
        if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
        }
        pWVar6 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
        list = pSStackX_10;
        uVar22 = uVar23;
        if (pWVar6 != (World_Evolutions_EEvolutionAbilityId_array *)0x0) {
code_r0x0001806480c6:
          uVar13 = (uint)uVar22;
          if ((int)pWVar6->max_length <= (int)uVar13) goto code_r0x000180648230;
          if ((uint)pWVar6->max_length <= uVar13) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          iVar12 = pWVar6->m_Items[(int)uVar13];
          if (iVar12 != 0) {
            pGVar18 = GlobalGameDataHolder__get_Instance();
            if ((pGVar18 == (GlobalGameDataHolder_o *)0x0) ||
               (pWVar7 = (pGVar18->fields)._evolutionAbilitiesData,
               pWVar7 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0))
            goto code_r0x0001806482f8;
            if (DAT_184bde111 == '\0') {
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                           );
              DAT_184bde111 = '\x01';
            }
            __this = (pWVar7->fields)._evolutionAbilityIdDataMappings;
            if (__this == (World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o
                           *)0x0) goto code_r0x0001806482f8;
            bVar9 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                               iVar12,(Il2CppObject **)apWStackX_18,
                               _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                              );
            list = pSStackX_10;
            if (!bVar9) goto code_r0x000180648227;
            if (pSStackX_10 == (System_Collections_Generic_List_T__o *)0x0)
            goto code_r0x0001806482f8;
            piVar1 = &(pSStackX_10->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSStackX_10->fields)._size = 0;
            if (apWStackX_18[0] == (World_Evolutions_AAbilityIdInformationEntry_o *)0x0)
            goto code_r0x0001806482f8;
            bVar9 = World_Evolutions_AAbilityIdInformationEntry__IsGatedByAchievements
                              (apWStackX_18[0],
                               (System_Collections_Generic_List_EAchievement__o **)&pSStackX_10);
            list = pSStackX_10;
            uVar22 = uVar23;
            if (bVar9) {
              do {
                if (pSStackX_10 == (System_Collections_Generic_List_T__o *)0x0)
                goto code_r0x0001806482f8;
                iVar11 = (int)uVar22;
                list = pSStackX_10;
                if ((pSStackX_10->fields)._size <= iVar11) break;
                SVar14 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                         System_Collections_Generic_List<Color32>__get_Item
                                   ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *
                                    )pSStackX_10,iVar11,
                                    _Method_System_Collections_Generic_List<EAchievement>_get_Item__
                                   );
                if (SVar14 != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0x0)
                {
                  if (plVar5 == (longlong *)0x0) goto code_r0x0001806482f8;
                  cVar10 = (**(code **)(*plVar5 + 0x1e8))
                                     (plVar5,SVar14,*(undefined8 *)(*plVar5 + 0x1f0));
                  if (cVar10 == '\0') goto code_r0x0001806481e0;
                }
                uVar22 = (ulonglong)(iVar11 + 1);
              } while( true );
            }
          }
          goto code_r0x000180648227;
        }
      }
    }
    else {
      lVar15 = *(longlong *)
                (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
        lVar15 = FUN_18044d630(lVar15);
      }
      lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0xc0) + 0x10);
      if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
        lVar15 = FUN_18044d630(lVar15);
      }
      if (((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar15 + 0xb8) !=
           (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) &&
         (pSVar16 = Unlockables_Challenges_ChallengeRuntimeManager__GetBannedEvolutions
                              ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                               **(undefined8 **)(lVar15 + 0xb8),iVar12),
         uVar22 = uVar23,
         pSVar16 != (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)0x0)) {
        do {
          pSVar3 = pSVar16->klass;
          uVar20._0_1_ = (pSVar3->_2).rank;
          uVar20._1_1_ = (pSVar3->_2).minimumAlignment;
          if (uVar20 != 0) {
            pIVar4 = (pSVar3->_1).interfaceOffsets;
            uVar21 = uVar23;
            do {
              if (pIVar4[uVar21].interfaceType ==
                  (Il2CppClass *)
                  System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo) {
                pVVar17 = pSVar3->vtable + pIVar4[uVar21].offset;
                goto code_r0x000180647f06;
              }
              uVar19 = (short)uVar21 + 1;
              uVar21 = (ulonglong)uVar19;
            } while (uVar19 < uVar20);
          }
          pVVar17 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar16,
                                  System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo
                                  ,0);
code_r0x000180647f06:
          iVar11 = (*pVVar17->methodPtr)(pSVar16,pVVar17->method);
          if (iVar11 <= (int)uVar22) goto code_r0x000180647ff4;
          pSVar3 = pSVar16->klass;
          uVar19._0_1_ = (pSVar3->_2).rank;
          uVar19._1_1_ = (pSVar3->_2).minimumAlignment;
          if (uVar19 != 0) {
            pIVar4 = (pSVar3->_1).interfaceOffsets;
            uVar21 = uVar23;
            do {
              if (pIVar4[uVar21].interfaceType ==
                  (Il2CppClass *)
                  System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo) {
                pVVar17 = pSVar3->vtable + pIVar4[uVar21].offset;
                goto code_r0x000180647f66;
              }
              uVar20 = (short)uVar21 + 1;
              uVar21 = (ulonglong)uVar20;
            } while (uVar20 < uVar19);
          }
          pVVar17 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar16,
                                  System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo
                                  ,0);
code_r0x000180647f66:
          iVar12 = (*pVVar17->methodPtr)(pSVar16,uVar22,pVVar17->method);
          pSVar2 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                   _blockedEvolutions;
          if (pSVar2 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) break;
          System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                    ((System_Collections_Generic_HashSet_T__o *)pSVar2,iVar12,
                     _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
          uVar22 = (ulonglong)((int)uVar22 + 1);
        } while( true );
      }
    }
  }
  goto code_r0x0001806482f8;
code_r0x0001806481e0:
  if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
  }
  pSVar2 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
           _achievementLockedEvolutions;
  if (pSVar2 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
  goto code_r0x0001806482f8;
  System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
            ((System_Collections_Generic_HashSet_T__o *)pSVar2,iVar12,
             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
  list = pSStackX_10;
code_r0x000180648227:
  uVar22 = (ulonglong)(uVar13 + 1);
  goto code_r0x0001806480c6;
code_r0x000180648230:
  ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
            (list,_Method_ListBasedSpawningPool_Return<EAchievement>__);
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  pSVar2 = RemoteConfigManager_TypeInfo->static_fields->BannedEvolutions;
  if (pSVar2 != (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
    if (0 < (pSVar2->fields)._count) {
      if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
      }
      pSVar2 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->_blockedEvolutions;
      if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(RemoteConfigManager_TypeInfo);
      }
      Sirenix_Utilities_LinqExtensions__AddRange<Int32Enum>
                ((System_Collections_Generic_HashSet_T__o *)pSVar2,
                 (System_Collections_Generic_IEnumerable_T__o *)
                 RemoteConfigManager_TypeInfo->static_fields->BannedEvolutions,
                 _Method_Sirenix_Utilities_LinqExtensions_AddRange<EEvolutionAbilityId>__);
    }
    return;
  }
code_r0x0001806482f8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x643fc0


void World_Evolutions_EvolutionChoiceHelper__BlockAllAttacks(MethodInfo *method)

{
  int32_t item;
  World_Evolutions_Abilities_Attacks_EAttackAbilityId_array *pWVar1;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this;
  code *pcVar2;
  uint uVar3;
  
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo->_2).field_0x1c == 0
     ) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo);
  }
  pWVar1 = World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo->static_fields->
           AllAttackEvolutionIds;
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EAttackAbilityId_array *)0x0) {
    uVar3 = 0;
    do {
      if ((int)pWVar1->max_length <= (int)uVar3) {
        return;
      }
      if ((uint)pWVar1->max_length <= uVar3) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      item = pWVar1->m_Items[(int)uVar3];
      if (item != 0) {
        if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
        }
        __this = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->_blockedEvolutions;
        if (__this == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) break;
        System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                  ((System_Collections_Generic_HashSet_T__o *)__this,item,
                   _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
      }
      uVar3 = uVar3 + 1;
    } while( true );
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x646bd0


bool World_Evolutions_EvolutionChoiceHelper__IsAllowedEvolution
               (EvolutionHandler_o *evolutionHandler,int32_t evolutionAbilityId,
               int32_t evolutionApplyMode,int32_t evolutionFlag,MethodInfo *method)

{
  bool bVar1;
  
  World_Evolutions_EvolutionChoiceHelper__PopulateBanList
            ((World_Evolutions_IEvolutionHandler_o *)evolutionHandler);
  bVar1 = World_Evolutions_EvolutionChoiceHelper__IsAllowedEvolution
                    ((World_Evolutions_IEvolutionHandler_o *)evolutionHandler,evolutionAbilityId,
                     World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->_banListCache,
                     evolutionApplyMode,evolutionFlag);
  return bVar1;
}


// RVA 0x646c60


bool World_Evolutions_EvolutionChoiceHelper__IsBannedEvolution
               (EvolutionHandler_o *evolutionHandler,int32_t evolutionAbilityId,MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *pSVar2;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar3;
  System_Int32_array *pSVar4;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar5;
  code *pcVar6;
  longlong lVar7;
  char cVar8;
  undefined1 uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_InvalidOperationException_o *__this;
  System_String_o *message;
  uint uVar13;
  int iVar14;
  
  World_Evolutions_EvolutionChoiceHelper__PopulateBanList
            ((World_Evolutions_IEvolutionHandler_o *)evolutionHandler);
  lVar7 = _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__;
  pSVar2 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->_banListCache;
  if (pSVar2 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar9;
  }
  if ((pSVar2->fields)._buckets == (System_Int32_array *)0x0) {
    return false;
  }
  pSVar3 = (pSVar2->fields)._comparer;
  if (pSVar3 != (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
    lVar11 = *(longlong *)
              (*(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)
                        (_Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                        + 0x20) + 0xc0) + 0xb0) + 0x20) + 0xc0) + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    uVar10 = FUN_180004190(1,lVar11,pSVar3,evolutionAbilityId);
    pSVar4 = (pSVar2->fields)._buckets;
    if (pSVar4 != (System_Int32_array *)0x0) {
      uVar13 = (int)(uVar10 & 0x7fffffff) % (int)pSVar4->max_length;
      if ((uint)pSVar4->max_length <= uVar13) {
LAB_181bf3c91:
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar9;
      }
      uVar13 = pSVar4->m_Items[(int)uVar13] - 1;
      if (-1 < (int)uVar13) {
        pSVar5 = (pSVar2->fields)._slots;
        if (pSVar5 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181bf3c4e;
        iVar14 = 0;
        do {
          if ((uint)pSVar5->max_length <= uVar13) goto LAB_181bf3c91;
          if ((&pSVar5->m_Items[0].fields.hashCode)[(ulonglong)uVar13 * 3] == (uVar10 & 0x7fffffff))
          {
            pSVar3 = (pSVar2->fields)._comparer;
            if (pSVar3 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
            goto LAB_181bf3c4e;
            uVar1 = *(undefined4 *)
                     ((longlong)&pSVar5->m_Items[0].fields.value + (ulonglong)uVar13 * 0xc);
            lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x20);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_18044d630(lVar11);
            }
            cVar8 = FUN_1800058d0(0,lVar11,pSVar3,uVar1,evolutionAbilityId);
            if (cVar8 != '\0') {
              return true;
            }
          }
          if ((int)pSVar5->max_length <= iVar14) {
            uVar12 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
            __this = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar12);
            message = (System_String_o *)
                      func_0x00018044faf0(&
                                          Str_Operations_that_change_non_concurrent_collections_must_have_
                                         );
            System_InvalidOperationException___ctor(__this,message);
            FUN_18044fd80(__this,lVar7);
            pcVar6 = (code *)swi(3);
            uVar9 = (*pcVar6)();
            return (bool)uVar9;
          }
          if ((uint)pSVar5->max_length <= uVar13) goto LAB_181bf3c91;
          iVar14 = iVar14 + 1;
          uVar13 = (&pSVar5->m_Items[0].fields.next)[(ulonglong)uVar13 * 3];
        } while (-1 < (int)uVar13);
      }
      return false;
    }
  }
LAB_181bf3c4e:
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x646750


bool World_Evolutions_EvolutionChoiceHelper__IsAllowedEvolution
               (World_Evolutions_IEvolutionHandler_o *evolutionHandler,int32_t evolutionAbilityId,
               System_Collections_Generic_HashSet_EEvolutionAbilityId__o *banList,
               int32_t evolutionApplyMode,int32_t evolutionFlag,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *pSVar1;
  World_Evolutions_EvolutionAbilitiesData_o *pWVar2;
  World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *__this;
  UnityEngine_Object_o *x;
  World_Evolutions_Constraints_ConstraintData_o *__this_00;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  bool bVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  GlobalGameDataHolder_o *pGVar10;
  World_Characters_IVisualStatCharacter_o *character;
  undefined8 uVar11;
  Il2CppObject *pIVar12;
  Il2CppObject *pIVar13;
  Il2CppObject *pIVar14;
  System_String_o *pSVar15;
  System_NotImplementedException_o *pSVar16;
  int32_t aiStackX_10 [2];
  Il2CppObject *pIStack_28;
  longlong lStack_20;
  
  bVar6 = false;
  pIStack_28 = (Il2CppObject *)0x0;
  lStack_20 = 0;
  if (evolutionAbilityId == 0) {
LAB_180646a67:
    bVar6 = false;
  }
  else {
    if (banList == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
    goto LAB_180646bc2;
    bVar4 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)banList,evolutionAbilityId,
                       _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    if (bVar4) goto LAB_180646a67;
    if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    }
    pSVar1 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->_blockedEvolutions;
    if (pSVar1 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
    goto LAB_180646bc2;
    bVar4 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)pSVar1,evolutionAbilityId,
                       _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    if (bVar4) goto LAB_180646a67;
    if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    }
    pSVar1 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
             _achievementLockedEvolutions;
    if (pSVar1 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
    goto LAB_180646bc2;
    bVar4 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)pSVar1,evolutionAbilityId,
                       _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    if (bVar4) goto LAB_180646a67;
    pGVar10 = GlobalGameDataHolder__get_Instance();
    if ((pGVar10 == (GlobalGameDataHolder_o *)0x0) ||
       (pWVar2 = (pGVar10->fields)._evolutionAbilitiesData,
       pWVar2 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)) goto LAB_180646bc2;
    if (DAT_184bde111 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                   );
      DAT_184bde111 = '\x01';
    }
    __this = (pWVar2->fields)._evolutionAbilityIdDataMappings;
    if (__this == (World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *)0x0)
    goto LAB_180646bc2;
    bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                       evolutionAbilityId,&pIStack_28,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                      );
    aiStackX_10[0] = evolutionAbilityId;
    if (!bVar4) {
      uVar11 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
      pIVar12 = (Il2CppObject *)func_0x00018044ede0(uVar11,aiStackX_10);
      pIVar13 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
      pIVar14 = (Il2CppObject *)func_0x00018044faf0(&Str_EvolutionChoiceHelper);
      pSVar15 = (System_String_o *)
                func_0x00018044faf0(&Str___0___Unable_to_find_EvolutionDataEntry_for__1___2_);
      pSVar15 = System_String__Format(pSVar15,pIVar14,pIVar13,pIVar12);
      uVar11 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      pSVar16 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar11);
      System_NotImplementedException___ctor(pSVar16,pSVar15);
      uVar11 = func_0x00018044faf0(&
                                   Method_World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolution__
                                  );
      FUN_18044fd80(pSVar16,uVar11);
      pcVar3 = (code *)swi(3);
      uVar7 = (*pcVar3)();
      return (bool)uVar7;
    }
    if (evolutionHandler == (World_Evolutions_IEvolutionHandler_o *)0x0) goto LAB_180646bc2;
    cVar5 = FUN_180004d50(10,World_Evolutions_IEvolutionHandler_TypeInfo,evolutionHandler,
                          evolutionAbilityId,&lStack_20);
    if (cVar5 == '\0') {
      cVar5 = FUN_180003600(0,World_Evolutions_IEvolutionHandler_TypeInfo,evolutionHandler);
      if (cVar5 != '\0') {
        uVar11 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
        pIVar12 = (Il2CppObject *)func_0x00018044ede0(uVar11,aiStackX_10);
        pIVar13 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
        pIVar14 = (Il2CppObject *)func_0x00018044faf0(&Str_EvolutionChoiceHelper);
        pSVar15 = (System_String_o *)
                  func_0x00018044faf0(&
                                      Str___0____1___2__not_yet_added_as_an_ability_on_the_Character
                                     );
        pSVar15 = System_String__Format(pSVar15,pIVar14,pIVar13,pIVar12);
        uVar11 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
        pSVar16 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar11);
        System_NotImplementedException___ctor(pSVar16,pSVar15);
        uVar11 = func_0x00018044faf0(&
                                     Method_World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolution__
                                    );
        FUN_18044fd80(pSVar16,uVar11);
        pcVar3 = (code *)swi(3);
        uVar7 = (*pcVar3)();
        return (bool)uVar7;
      }
      goto LAB_180646a67;
    }
    if ((lStack_20 == 0) ||
       (iVar8 = FUN_180003600(5), pIVar12 = pIStack_28, pIStack_28 == (Il2CppObject *)0x0))
    goto LAB_180646bc2;
    if (*(char *)&pIStack_28[6].klass == '\0') {
      if (0 < *(int *)((longlong)&pIStack_28[6].klass + 4)) {
        iVar9 = *(int *)((longlong)&pIStack_28[6].klass + 4);
        goto LAB_180646954;
      }
    }
    else {
      iVar9 = 0x7fffff9b;
LAB_180646954:
      if (iVar9 <= iVar8) goto LAB_180646a67;
    }
    x = (UnityEngine_Object_o *)pIVar12[3].monitor;
    bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      __this_00 = (World_Evolutions_Constraints_ConstraintData_o *)pIVar12[3].monitor;
      character = (World_Characters_IVisualStatCharacter_o *)
                  FUN_180003600(1,World_Evolutions_IEvolutionHandler_TypeInfo);
      if (__this_00 == (World_Evolutions_Constraints_ConstraintData_o *)0x0) goto LAB_180646bc2;
      bVar4 = World_Evolutions_Constraints_ConstraintData__PassesConstraints
                        (__this_00,character);
      if (!bVar4) goto LAB_180646a67;
    }
    if ((evolutionApplyMode & 1U) != 0) {
      if (pIStack_28 == (Il2CppObject *)0x0) goto LAB_180646bc2;
      bVar6 = true;
      if (*(int *)&pIStack_28[4].monitor != 1) {
        if (*(int *)&pIStack_28[4].monitor == 2) {
          bVar6 = 0 < iVar8;
        }
        else {
          bVar6 = false;
        }
      }
    }
    if ((evolutionApplyMode & 2U) == 0) {
LAB_180646a2d:
      if (!bVar6) goto LAB_180646a67;
    }
    else {
      if (pIStack_28 == (Il2CppObject *)0x0) goto LAB_180646bc2;
      if ((*(int *)&pIStack_28[4].monitor != 2) || (iVar8 != 0)) goto LAB_180646a2d;
    }
    if (evolutionFlag != 0) {
      if (pIStack_28 == (Il2CppObject *)0x0) {
LAB_180646bc2:
        /*NullRef*/ THROW();
        return (bool)uVar7;
      }
      if ((*(uint *)((longlong)&pIStack_28[4].monitor + 4) & evolutionFlag) != evolutionFlag)
      goto LAB_180646a67;
    }
    bVar6 = true;
  }
  return bVar6;
}


// RVA 0x646df0


World_Evolutions_EvolutionUpgradeData_o *
World_Evolutions_EvolutionChoiceHelper__PickEvolutionUpgrade
          (World_Evolutions_EvolutionUpgradeData_o *__return_storage_ptr__,
          EvolutionHandler_o *evolutionHandler,
          System_Collections_Generic_List_KeyValuePair_EEvolutionAbilityId__float___o
          *availableEvolutionsToPickFrom,System_Nullable_float__o reWeightingValue,int32_t minRarity
          ,int32_t maxRarity,MethodInfo *method)

{
  int32_t *piVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  longlong lVar3;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *pSVar4;
  World_Evolutions_EvolutionAbilitiesData_o *pWVar5;
  World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *__this;
  code *pcVar6;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar7;
  System_Collections_Generic_List_T__o *weightedChances;
  longlong *plVar8;
  char cVar9;
  bool bVar10;
  int32_t iVar11;
  int iVar12;
  int iVar13;
  int32_t iVar14;
  World_WorldStats_o *pWVar15;
  General_FloatRarityMapping_o *pGVar16;
  System_Collections_Generic_IEnumerable_KeyValuePair_ERarity__T___o *pSVar17;
  undefined8 *puVar18;
  float extraout_var;
  Il2CppObject *pIVar19;
  GlobalGameDataHolder_o *pGVar20;
  World_Evolutions_EvolutionUpgradeData_o *pWVar21;
  ushort uVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  uint32_t uVar26;
  undefined4 uVar27;
  float fVar28;
  System_Nullable_float__Fields SStackX_20;
  IKVM_Reflection_Writer_TextSection_Relocation_Fields IStack_118;
  int32_t iStack_110;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSStack_108;
  IKVM_Reflection_Writer_TextSection_Relocation_Fields IStack_100;
  int32_t iStack_f8;
  undefined8 uStack_f0;
  System_Collections_Generic_List_T__o *pSStack_e8;
  int32_t aiStack_e0 [2];
  longlong *plStack_d8;
  undefined8 uStack_d0;
  Il2CppObject *pIStack_c8;
  undefined8 uStack_c0;
  System_Collections_Generic_List_T__o **ppSStack_b8;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o **ppSStack_b0;
  undefined8 uStack_a8;
  longlong **pplStack_a0;
  
  SStackX_20 = reWeightingValue.fields;
  if (DAT_184bde12f == '\0') {
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEvolutionAbilityId>__)
    ;
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<ERarity>__);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IEnumerable<KeyValuePair<ERarity__float>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__float>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<ERarity__float>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__float>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__float>_get_Key__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<ERarity__float>_get_Key__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__float>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<ERarity__float>_get_Value__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<EEvolutionAbilityId__float>>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<ERarity__float>>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<KeyValuePair<ERarity__float>>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_Clear__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_RemoveAt__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_get_Count__)
    ;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_set_Item__);
    il2cpp_init_metadata(&Method_System_Nullable<float>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<float>_get_Value__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_General_RarityMapping<float>_GetEnumerableItems__);
    il2cpp_init_metadata(&Method_General_RarityMapping<float>_GetForRarity__);
    DAT_184bde12f = '\x01';
  }
  iVar23 = 0;
  pSStack_e8 = (System_Collections_Generic_List_T__o *)0x0;
  pSStack_108 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0;
  plStack_d8 = (longlong *)0x0;
  uStack_d0 = (Il2CppObject *)0x0;
  pIStack_c8 = (Il2CppObject *)0x0;
  aiStack_e0[0] = 0;
  IStack_100.rva = 0;
  IStack_100.type = 0;
  IStack_100._6_2_ = 0;
  iStack_f8 = 0;
  if ((availableEvolutionsToPickFrom ==
       (System_Collections_Generic_List_KeyValuePair_EEvolutionAbilityId__float___o *)0x0) ||
     ((availableEvolutionsToPickFrom->fields)._size == 0)) {
    IStack_100.rva = 0;
    IStack_100.type = 0;
    IStack_100._6_2_ = 0;
    iStack_f8 = 0;
    Helpers_FpsCaptureData___ctor
              ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&IStack_100,0,0,1);
    *(IKVM_Reflection_Writer_TextSection_Relocation_Fields *)&__return_storage_ptr__->fields =
         IStack_100;
    (__return_storage_ptr__->fields).NumLevels = iStack_f8;
    return __return_storage_ptr__;
  }
  pSStack_e8 = HashSetBasedSpawningPool__Get<GridCellId>
                         (
                         _Method_ListBasedSpawningPool_Get<KeyValuePair<EEvolutionAbilityId__float>>__
                         );
  pSStack_108 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                HashSetBasedSpawningPool__Get<GridCellId>
                          (_Method_ListBasedSpawningPool_Get<KeyValuePair<ERarity__float>>__);
  uStack_c0 = 0;
  ppSStack_b8 = &pSStack_e8;
  ppSStack_b0 = &pSStack_108;
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) goto LAB_180647914;
  iVar11 = (*(pWVar2->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                     (pWVar2,(pWVar2->klass->vtable)._106_get_EvolutionLevel.method);
  pWVar15 = World_WorldStats__get_Instance();
  if (pWVar15 != (World_WorldStats_o *)0x0) {
    pGVar16 = World_WorldStats__GetEvolutionRarityDataForPlayerLevel
                        (pWVar15,iVar11);
    if (pGVar16 != (General_FloatRarityMapping_o *)0x0) {
      pSVar17 = General_RarityMapping<FloatDataWrapper>__GetEnumerableItems
                          ((General_RarityMapping_float__o *)pGVar16,
                           _Method_General_RarityMapping<float>_GetEnumerableItems__);
      if (pSVar17 != (System_Collections_Generic_IEnumerable_KeyValuePair_ERarity__T___o *)0x0) {
        fVar28 = 0.0;
        uStack_f0 = (Il2CppObject *)((ulonglong)uStack_f0 & 0xffffffff00000000);
        plStack_d8 = (longlong *)
                     FUN_180003600(0,
                                   System_Collections_Generic_IEnumerable<KeyValuePair<ERarity__float>>_TypeInfo
                                   ,pSVar17);
        uStack_a8 = 0;
        pplStack_a0 = &plStack_d8;
LAB_180647160:
        if (plStack_d8 != (longlong *)0x0) {
          cVar9 = FUN_180003600(0);
          plVar8 = plStack_d8;
          if (cVar9 != '\0') {
            if (plStack_d8 != (longlong *)0x0) goto code_r0x000180647192;
            goto LAB_1806478a0;
          }
          FUN_1805a2aa0();
          if ((SStackX_20.hasValue == false) || (iVar12 = iVar23, fVar28 <= 0.0))
          goto LAB_1806473ca;
          goto LAB_180647330;
        }
LAB_1806478a5:
        FUN_18044fdc0();
        FUN_18044bb50();
LAB_1806478b0:
        FUN_18044fdc0();
LAB_1806478b5:
        FUN_18044fdc0();
LAB_1806478ba:
        FUN_18044fdc0();
LAB_1806478bf:
        FUN_18044fdc0();
LAB_1806478c4:
        FUN_18044fdc0();
LAB_1806478c9:
        FUN_18044fdc0();
LAB_1806478ce:
        FUN_18044fdc0();
LAB_1806478d3:
        FUN_18044fdc0();
LAB_1806478d8:
        FUN_18044fdc0();
LAB_1806478dd:
        FUN_18044fdc0();
LAB_1806478e2:
        FUN_18044fdc0();
LAB_1806478e7:
        FUN_18044fdc0();
LAB_1806478ec:
        FUN_18044fdc0();
LAB_1806478f1:
        FUN_18044fdc0();
LAB_1806478f6:
        FUN_18044fdc0();
        goto LAB_1806478fb;
      }
      goto LAB_180647905;
    }
    goto LAB_18064790a;
  }
LAB_18064790f:
  FUN_18044fdc0();
LAB_180647914:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar6 = (code *)swi(3);
  pWVar21 = (World_Evolutions_EvolutionUpgradeData_o *)(*pcVar6)();
  return pWVar21;
code_r0x000180647192:
  lVar3 = *plStack_d8;
  uVar22 = 0;
  if (*(ushort *)(lVar3 + 0x12e) != 0) {
    do {
      if (*(System_Collections_Generic_IEnumerator_KeyValuePair_ERarity__float___c **)
           (*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar22 * 0x10) ==
          System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__float>>_TypeInfo) {
        puVar18 = (undefined8 *)
                  ((longlong)*(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar22 * 0x10) *
                   0x10 + 0x138 + lVar3);
        goto LAB_1806471e2;
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 < *(ushort *)(lVar3 + 0x12e));
  }
  puVar18 = (undefined8 *)
            FUN_18044cf50(plStack_d8,
                          System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__float>>_TypeInfo
                          ,0);
LAB_1806471e2:
  iVar12 = (*(code *)*puVar18)(plVar8,puVar18[1]);
  if ((minRarity <= iVar12) && (iVar12 <= maxRarity)) {
    if (evolutionHandler != (EvolutionHandler_o *)0x0) {
      if ((evolutionHandler->fields)._RarityWeightingMultipliers_k__BackingField ==
          (General_FloatRarityMapping_o *)0x0) {
        fVar24 = 1.0;
      }
      else {
        fVar24 = General_RarityMapping<float>__GetForRarity
                           ((General_RarityMapping_float__o *)
                            (evolutionHandler->fields)._RarityWeightingMultipliers_k__BackingField,
                            iVar12,_Method_General_RarityMapping<float>_GetForRarity__);
      }
      if (plStack_d8 != (longlong *)0x0) {
        FUN_180003600(0,
                      System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__float>>_TypeInfo)
        ;
        pSVar7 = pSStack_108;
        IStack_118.rva = 0;
        IStack_118.type = 0;
        IStack_118._6_2_ = 0;
        System_ValueTuple<int__float>___ctor
                  ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&IStack_118,iVar12,
                   extraout_var * fVar24,
                   _Method_System_Collections_Generic_KeyValuePair<ERarity__float>__ctor__);
        if (pSVar7 != (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                       *)0x0) {
          FUN_180004de0(pSVar7,IStack_118,
                        _Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_Add__)
          ;
          fVar28 = fVar28 + extraout_var * fVar24;
          uStack_f0 = (Il2CppObject *)CONCAT44(uStack_f0._4_4_,fVar28);
          goto LAB_180647160;
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
LAB_1806478a0:
    FUN_18044fdc0();
    goto LAB_1806478a5;
  }
  goto LAB_180647160;
LAB_180647330:
  if (pSStack_108 ==
      (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
  goto LAB_1806478b5;
  if ((pSStack_108->fields)._size <= iVar12) goto LAB_1806473ca;
  pIVar19 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                      ((System_Collections_Generic_List_object__o *)pSStack_108,iVar12,
                       _Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_get_Item__
                      );
  uStack_f0._4_4_ = (float)((ulonglong)pIVar19 >> 0x20);
  fVar24 = uStack_f0._4_4_;
  uStack_f0 = pIVar19;
  fVar25 = System_Nullable<float>__get_Value
                     ((System_Nullable_float__o)&SStackX_20,
                      _Method_System_Nullable<float>_get_Value__);
  pSVar7 = pSStack_108;
  IStack_118.rva = 0;
  IStack_118.type = 0;
  IStack_118._6_2_ = 0;
  System_ValueTuple<int__float>___ctor
            ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&IStack_118,(int32_t)pIVar19,
             (fVar25 + fVar24 / fVar28) * 0.5,
             _Method_System_Collections_Generic_KeyValuePair<ERarity__float>__ctor__);
  if (pSVar7 == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) goto LAB_1806478b0;
  System_Collections_Generic_List<DataPoint<int>>__set_Item
            ((System_Collections_Generic_List_TextSection_Relocation__o *)pSVar7,iVar12,
             (IKVM_Reflection_Writer_TextSection_Relocation_o)IStack_118,
             _Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_set_Item__);
  iVar12 = iVar12 + 1;
  goto LAB_180647330;
LAB_1806473ca:
  pWVar15 = World_WorldStats__get_Instance();
  if (pWVar15 != (World_WorldStats_o *)0x0) {
    pGVar16 = (pWVar15->fields)._exactMatchRarityWeightingMultiplier;
LAB_1806473e6:
    pSVar7 = pSStack_108;
    if (pSStack_108 !=
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
      iVar11 = 0;
      if ((pSStack_108->fields)._size < 1) {
LAB_180647685:
        weightedChances = pSStack_e8;
        if (pSStack_e8 != (System_Collections_Generic_List_T__o *)0x0) {
          if ((pSStack_e8->fields)._size < 1) {
            IStack_118.rva = 0;
            IStack_118.type = 0;
            IStack_118._6_2_ = 0;
            iStack_110 = 0;
            Helpers_FpsCaptureData___ctor
                      ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&IStack_118,0,0,1);
            iVar11 = iStack_110;
            uVar26 = IStack_118.rva;
            uVar27 = IStack_118._4_4_;
            IStack_100 = IStack_118;
            iStack_f8 = iStack_110;
            ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                      (*ppSStack_b8,
                       _Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__
                      );
            ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                      ((System_Collections_Generic_List_T__o *)*ppSStack_b0,
                       _Method_ListBasedSpawningPool_Return<KeyValuePair<ERarity__float>>__);
          }
          else {
            pSVar4 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                     _RandomProvider_k__BackingField;
            iVar14 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                               ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                 *)weightedChances,(SeededRandom_IRandomFloatProvider_o *)pSVar4,
                                _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEvolutionAbilityId>__
                               );
            IStack_118.rva = 0;
            IStack_118.type = 0;
            IStack_118._6_2_ = 0;
            iStack_110 = 0;
            Helpers_FpsCaptureData___ctor
                      ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&IStack_118,iVar14,iVar11,1);
            iVar11 = iStack_110;
            uVar26 = IStack_118.rva;
            uVar27 = IStack_118._4_4_;
            IStack_100 = IStack_118;
            iStack_f8 = iStack_110;
            ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                      (*ppSStack_b8,
                       _Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__
                      );
            ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                      ((System_Collections_Generic_List_T__o *)*ppSStack_b0,
                       _Method_ListBasedSpawningPool_Return<KeyValuePair<ERarity__float>>__);
          }
          (__return_storage_ptr__->fields).EvolutionAbilityId = uVar26;
          (__return_storage_ptr__->fields).Rarity = uVar27;
          (__return_storage_ptr__->fields).NumLevels = iVar11;
          return __return_storage_ptr__;
        }
        goto LAB_1806478f6;
      }
      if (pSStack_e8 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1806478f1;
      piVar1 = &(pSStack_e8->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSStack_e8->fields)._size = 0;
      pSVar4 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
               _RandomProvider_k__BackingField;
      iVar11 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                         ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o *)
                          pSVar7,(SeededRandom_IRandomFloatProvider_o *)pSVar4,
                          _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<ERarity>__);
      for (iVar12 = iVar23; iVar12 < (availableEvolutionsToPickFrom->fields)._size;
          iVar12 = iVar12 + 1) {
        pIVar19 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)
                             availableEvolutionsToPickFrom,iVar12,
                             _Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Item__
                            );
        uStack_d0 = pIVar19;
        pGVar20 = GlobalGameDataHolder__get_Instance();
        if (pGVar20 == (GlobalGameDataHolder_o *)0x0) goto LAB_1806478dd;
        pWVar5 = (pGVar20->fields)._evolutionAbilitiesData;
        if (pWVar5 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto LAB_1806478d8;
        if (DAT_184bde111 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                       );
          DAT_184bde111 = '\x01';
        }
        __this = (pWVar5->fields)._evolutionAbilityIdDataMappings;
        if (__this == (World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *)
                      0x0) goto LAB_1806478d3;
        iVar14 = (int32_t)pIVar19;
        bVar10 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                           ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,iVar14,
                            &pIStack_c8,
                            _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                           );
        if (bVar10) {
          if (pIStack_c8 == (Il2CppObject *)0x0) goto LAB_1806478ce;
          iVar13 = 4;
          if (*(int *)&pIStack_c8[4].monitor != 2) {
            iVar13 = *(int *)((longlong)&pIStack_c8[5].klass + 4);
          }
          if ((iVar13 <= iVar11) && (iVar11 <= (int)((*(int *)&pIStack_c8[4].monitor == 2) + 3))) {
            if (evolutionHandler == (EvolutionHandler_o *)0x0) goto LAB_1806478c9;
            bVar10 = EvolutionHandler__TryGetRarityForAbility
                               (evolutionHandler,iVar14,aiStack_e0);
            if ((!bVar10) || (aiStack_e0[0] == iVar11)) {
              if (pIStack_c8 == (Il2CppObject *)0x0) goto LAB_1806478c4;
              if (*(int *)&pIStack_c8[4].monitor == 2) {
                iVar13 = 4;
              }
              else {
                iVar13 = *(int *)((longlong)&pIStack_c8[5].klass + 4);
              }
              if (iVar13 == iVar11) {
                if (pGVar16 == (General_FloatRarityMapping_o *)0x0) goto LAB_1806478ba;
                fVar28 = General_RarityMapping<float>__GetForRarity
                                   ((General_RarityMapping_float__o *)pGVar16,iVar11,
                                    _Method_General_RarityMapping<float>_GetForRarity__);
                System_ValueTuple<int__float>___ctor
                          ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&uStack_d0,iVar14,
                           fVar28 * uStack_d0._4_4_,
                           _Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__float>__ctor__
                          );
              }
              if (pSStack_e8 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1806478bf;
              FUN_180004de0();
            }
          }
        }
      }
      if (pSStack_e8 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1806478ec;
      iVar12 = iVar23;
      if (0 < (pSStack_e8->fields)._size) goto LAB_180647685;
      while( true ) {
        if (pSStack_108 ==
            (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
        goto LAB_1806478e7;
        if ((pSStack_108->fields)._size <= iVar12) goto LAB_1806473e6;
        pIVar19 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSStack_108,iVar12,
                             _Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_get_Item__
                            );
        if ((int)pIVar19 == iVar11) break;
        iVar12 = iVar12 + 1;
      }
      if (pSStack_108 ==
          (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
      goto LAB_1806478e2;
      System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                (pSStack_108,iVar12,
                 _Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_RemoveAt__);
      goto LAB_1806473e6;
    }
LAB_1806478fb:
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
LAB_180647905:
  FUN_18044fdc0();
LAB_18064790a:
  FUN_18044fdc0();
  goto LAB_18064790f;
}


// RVA 0x644a80


bool World_Evolutions_EvolutionChoiceHelper__CalculateSpecialEvolutionAbilityAppearChances
               (EvolutionHandler_o *evolutionHandler,int32_t currentEvolutionAbility,
               World_Evolutions_EvolutionAbilityIdInformationEntry_o
               *evolutionAbilityIdInformationEntry,float *specialWeightedChanceToAppear,
               MethodInfo *method)

{
  uint uVar1;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *pWVar2;
  code *pcVar3;
  undefined1 uVar4;
  int32_t iVar5;
  int32_t iVar6;
  int32_t iVar7;
  int32_t iVar8;
  int32_t iVar9;
  World_WorldStats_o *pWVar10;
  longlong lVar11;
  Il2CppObject *arg1;
  System_String_o *message;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  bool bVar15;
  float fVar16;
  int32_t aiStackX_18 [4];
  
  if (evolutionAbilityIdInformationEntry ==
      (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if ((evolutionAbilityIdInformationEntry->fields)._specialEvolutionRollChanceType != 1) {
    aiStackX_18[0] = currentEvolutionAbility;
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_18);
    message = System_String__Format
                        (_Str___0___Tried_calculating_a_special_chance_roll_for__1__that_h,
                         _Str_EvolutionChoiceHelper,arg1);
    UnityEngine_Debug__LogError((Il2CppObject *)message);
    *specialWeightedChanceToAppear = 0.0;
    return false;
  }
  pWVar10 = World_WorldStats__get_Instance();
  if ((pWVar10 != (World_WorldStats_o *)0x0) &&
     (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
     pWVar2 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
    iVar5 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                      (pWVar2,2);
    pWVar10 = World_WorldStats__get_Instance();
    if ((pWVar10 != (World_WorldStats_o *)0x0) &&
       (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
       pWVar2 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
      uVar14 = 1;
      iVar6 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                        (pWVar2,1);
      pWVar10 = World_WorldStats__get_Instance();
      if ((pWVar10 != (World_WorldStats_o *)0x0) &&
         (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
         pWVar2 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
        iVar7 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                          (pWVar2,4);
        pWVar10 = World_WorldStats__get_Instance();
        if ((pWVar10 != (World_WorldStats_o *)0x0) &&
           (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
           pWVar2 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
          iVar8 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                            (pWVar2,3);
          pWVar10 = World_WorldStats__get_Instance();
          if ((pWVar10 != (World_WorldStats_o *)0x0) &&
             (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
             pWVar2 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
            iVar9 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                              (pWVar2,5);
            lVar11 = func_0x00018044ee90(int___TypeInfo,5);
            if (lVar11 != 0) {
              if ((((*(int *)(lVar11 + 0x18) == 0) ||
                   (*(int32_t *)(lVar11 + 0x20) = iVar5, *(uint *)(lVar11 + 0x18) < 2)) ||
                  (*(int32_t *)(lVar11 + 0x24) = iVar6, *(uint *)(lVar11 + 0x18) < 3)) ||
                 ((*(int32_t *)(lVar11 + 0x28) = iVar7, *(uint *)(lVar11 + 0x18) < 4 ||
                  (*(int32_t *)(lVar11 + 0x2c) = iVar8, *(uint *)(lVar11 + 0x18) < 5)))) {
LAB_180644a6f:
                /*IndexOutOfRange*/ THROW();
                return (bool)uVar4;
              }
              *(int32_t *)(lVar11 + 0x30) = iVar9;
              uVar1 = *(uint *)(lVar11 + 0x18);
              if (uVar1 != 0) {
                bVar15 = 1 < uVar1;
                iVar13 = iVar5;
                if (1 < (int)uVar1) {
                  do {
                    if (!bVar15) goto LAB_180644a6f;
                    if (*(int *)(lVar11 + 0x20 + uVar14 * 4) < iVar13) {
                      iVar13 = *(int *)(lVar11 + 0x20 + uVar14 * 4);
                    }
                    uVar12 = (int)uVar14 + 1;
                    uVar14 = (ulonglong)uVar12;
                    bVar15 = uVar12 < uVar1;
                  } while ((int)uVar12 < (int)uVar1);
                }
                if (iVar13 != 0) {
                  iVar5 = iVar5 - iVar13;
                  iVar6 = iVar6 - iVar13;
                  iVar7 = iVar7 - iVar13;
                  iVar8 = iVar8 - iVar13;
                  iVar9 = iVar9 - iVar13;
                }
              }
              *specialWeightedChanceToAppear = 0.0;
              iVar13 = iVar9 + iVar8 + iVar7 + iVar6 + iVar5;
              if ((float)iVar13 <= 0.0) {
                bVar15 = false;
              }
              else {
                if (evolutionAbilityIdInformationEntry ==
                    (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
                goto LAB_180644a69;
                if (((evolutionAbilityIdInformationEntry->fields)._primaryLinkedAffinity1 != 0) &&
                   (0.0 < (evolutionAbilityIdInformationEntry->fields).
                          _primaryAffinity1WeightedSpecialRollChance)) {
                  pWVar10 = World_WorldStats__get_Instance();
                  if ((pWVar10 == (World_WorldStats_o *)0x0) ||
                     (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
                     pWVar2 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
                  goto LAB_180644a69;
                  iVar5 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                                    (pWVar2,(evolutionAbilityIdInformationEntry->fields).
                                            _primaryLinkedAffinity1);
                  *specialWeightedChanceToAppear =
                       ((float)iVar5 / (float)iVar13) *
                       (evolutionAbilityIdInformationEntry->fields).
                       _primaryAffinity1WeightedSpecialRollChance + *specialWeightedChanceToAppear;
                }
                if (((evolutionAbilityIdInformationEntry->fields)._primaryLinkedAffinity2 != 0) &&
                   (0.0 < (evolutionAbilityIdInformationEntry->fields).
                          _primaryAffinity2WeightedSpecialRollChance)) {
                  pWVar10 = World_WorldStats__get_Instance();
                  if ((pWVar10 == (World_WorldStats_o *)0x0) ||
                     (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
                     pWVar2 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
                  goto LAB_180644a69;
                  iVar5 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                                    (pWVar2,(evolutionAbilityIdInformationEntry->fields).
                                            _primaryLinkedAffinity2);
                  *specialWeightedChanceToAppear =
                       ((float)iVar5 / (float)iVar13) *
                       (evolutionAbilityIdInformationEntry->fields).
                       _primaryAffinity2WeightedSpecialRollChance + *specialWeightedChanceToAppear;
                }
                fVar16 = (evolutionAbilityIdInformationEntry->fields).
                         _affinityWeightedSpecialRollChanceMultiplier *
                         *specialWeightedChanceToAppear;
                *specialWeightedChanceToAppear = fVar16;
                bVar15 = 0.0 < fVar16;
              }
              return bVar15;
            }
          }
        }
      }
    }
  }
LAB_180644a69:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x644750


bool World_Evolutions_EvolutionChoiceHelper__CalculateSpecialEvolutionAbilityAppearChances_PickBasedOnWeightedAffinity
               (EvolutionHandler_o *evolutionHandler,int32_t currentEvolutionAbility,
               World_Evolutions_EvolutionAbilityIdInformationEntry_o
               *evolutionAbilityIdInformationEntry,float *specialWeightedChanceToAppear,
               MethodInfo *method)

{
  uint uVar1;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *pWVar2;
  code *pcVar3;
  undefined1 uVar4;
  int32_t iVar5;
  int32_t iVar6;
  int32_t iVar7;
  int32_t iVar8;
  int32_t iVar9;
  World_WorldStats_o *pWVar10;
  longlong lVar11;
  undefined4 in_register_00000014;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  bool bVar15;
  float fVar16;
  
  pWVar10 = World_WorldStats__get_Instance();
  if ((pWVar10 != (World_WorldStats_o *)0x0) &&
     (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
     pWVar2 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
    iVar5 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                      (pWVar2,2);
    pWVar10 = World_WorldStats__get_Instance();
    if ((pWVar10 != (World_WorldStats_o *)0x0) &&
       (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
       pWVar2 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
      uVar14 = 1;
      iVar6 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                        (pWVar2,1);
      pWVar10 = World_WorldStats__get_Instance();
      if ((pWVar10 != (World_WorldStats_o *)0x0) &&
         (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
         pWVar2 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
        iVar7 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                          (pWVar2,4);
        pWVar10 = World_WorldStats__get_Instance();
        if ((pWVar10 != (World_WorldStats_o *)0x0) &&
           (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
           pWVar2 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
          iVar8 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                            (pWVar2,3);
          pWVar10 = World_WorldStats__get_Instance();
          if ((pWVar10 != (World_WorldStats_o *)0x0) &&
             (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
             pWVar2 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
            iVar9 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                              (pWVar2,5);
            lVar11 = func_0x00018044ee90(int___TypeInfo,5);
            if (lVar11 != 0) {
              if ((((*(int *)(lVar11 + 0x18) == 0) ||
                   (*(int32_t *)(lVar11 + 0x20) = iVar5, *(uint *)(lVar11 + 0x18) < 2)) ||
                  (*(int32_t *)(lVar11 + 0x24) = iVar6, *(uint *)(lVar11 + 0x18) < 3)) ||
                 ((*(int32_t *)(lVar11 + 0x28) = iVar7, *(uint *)(lVar11 + 0x18) < 4 ||
                  (*(int32_t *)(lVar11 + 0x2c) = iVar8, *(uint *)(lVar11 + 0x18) < 5)))) {
LAB_180644a6f:
                /*IndexOutOfRange*/ THROW();
                return (bool)uVar4;
              }
              *(int32_t *)(lVar11 + 0x30) = iVar9;
              uVar1 = *(uint *)(lVar11 + 0x18);
              if (uVar1 != 0) {
                bVar15 = 1 < uVar1;
                iVar13 = iVar5;
                if (1 < (int)uVar1) {
                  do {
                    if (!bVar15) goto LAB_180644a6f;
                    if (*(int *)(lVar11 + 0x20 + uVar14 * 4) < iVar13) {
                      iVar13 = *(int *)(lVar11 + 0x20 + uVar14 * 4);
                    }
                    uVar12 = (int)uVar14 + 1;
                    uVar14 = (ulonglong)uVar12;
                    bVar15 = uVar12 < uVar1;
                  } while ((int)uVar12 < (int)uVar1);
                }
                if (iVar13 != 0) {
                  iVar5 = iVar5 - iVar13;
                  iVar6 = iVar6 - iVar13;
                  iVar7 = iVar7 - iVar13;
                  iVar8 = iVar8 - iVar13;
                  iVar9 = iVar9 - iVar13;
                }
              }
              *specialWeightedChanceToAppear = 0.0;
              iVar13 = iVar9 + iVar8 + iVar7 + iVar6 + iVar5;
              if ((float)iVar13 <= 0.0) {
                bVar15 = false;
              }
              else {
                if (evolutionAbilityIdInformationEntry ==
                    (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
                goto LAB_180644a69;
                if (((evolutionAbilityIdInformationEntry->fields)._primaryLinkedAffinity1 != 0) &&
                   (0.0 < (evolutionAbilityIdInformationEntry->fields).
                          _primaryAffinity1WeightedSpecialRollChance)) {
                  pWVar10 = World_WorldStats__get_Instance();
                  if ((pWVar10 == (World_WorldStats_o *)0x0) ||
                     (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
                     pWVar2 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
                  goto LAB_180644a69;
                  iVar5 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                                    (pWVar2,(evolutionAbilityIdInformationEntry->fields).
                                            _primaryLinkedAffinity1);
                  *specialWeightedChanceToAppear =
                       ((float)iVar5 / (float)iVar13) *
                       (evolutionAbilityIdInformationEntry->fields).
                       _primaryAffinity1WeightedSpecialRollChance + *specialWeightedChanceToAppear;
                }
                if (((evolutionAbilityIdInformationEntry->fields)._primaryLinkedAffinity2 != 0) &&
                   (0.0 < (evolutionAbilityIdInformationEntry->fields).
                          _primaryAffinity2WeightedSpecialRollChance)) {
                  pWVar10 = World_WorldStats__get_Instance();
                  if ((pWVar10 == (World_WorldStats_o *)0x0) ||
                     (pWVar2 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField,
                     pWVar2 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
                  goto LAB_180644a69;
                  iVar5 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                                    (pWVar2,(evolutionAbilityIdInformationEntry->fields).
                                            _primaryLinkedAffinity2);
                  *specialWeightedChanceToAppear =
                       ((float)iVar5 / (float)iVar13) *
                       (evolutionAbilityIdInformationEntry->fields).
                       _primaryAffinity2WeightedSpecialRollChance + *specialWeightedChanceToAppear;
                }
                fVar16 = (evolutionAbilityIdInformationEntry->fields).
                         _affinityWeightedSpecialRollChanceMultiplier *
                         *specialWeightedChanceToAppear;
                *specialWeightedChanceToAppear = fVar16;
                bVar15 = 0.0 < fVar16;
              }
              return bVar15;
            }
          }
        }
      }
    }
  }
LAB_180644a69:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6484f0


void World_Evolutions_EvolutionChoiceHelper___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bde132 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__float>__ctor__)
    ;
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<EEvolutionAbilityId__float>_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo);
    cRam0000000184bde132 = '\x01';
  }
  __this = (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this,
             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
  World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->_banListCache = __this;
  ppSVar3 = &World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->_banListCache;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


