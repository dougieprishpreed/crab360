// RVA 0x6407f0


System_Collections_Generic_IReadOnlyList_GridSize__o *
World_MapGeneration_CustomTiles_DecorationsTileMapData__GetAvailableDecorationsGridSizes
          (World_MapGeneration_CustomTiles_DecorationsTileMapData_o *__this,MethodInfo *method)

{
  World_MapGeneration_CustomTiles_DecorationsTileMapData_GridSizeToRuleDecorationsTileMapDictionary_o
  *pWVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  bool bVar4;
  int32_t capacity;
  int iVar5;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  System_Collections_Generic_IReadOnlyList_GridSize__o *pSVar6;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  MethodInfo *pMStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  MethodInfo *pMStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bde09a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_get_Current__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<WeightedRuleTileMapData>_TypeInfo)
    ;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridSize>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridSize>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<GridSize>_TypeInfo);
    cRam0000000184bde09a = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pMStack_48 = (MethodInfo *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  pWVar1 = this->_gridSizeToRuleTileMappings;
  if (pWVar1 != (World_MapGeneration_CustomTiles_DecorationsTileMapData_GridSizeToRuleDecorationsTileMapDictionary_o
                 *)0x0) {
    capacity = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar1,
                          _Method_System_Collections_Generic_Dictionary<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_get_Count__
                         );
    __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                func_0x00018044fd60(System_Collections_Generic_List<GridSize>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              (__this_00,capacity,_Method_System_Collections_Generic_List<GridSize>__ctor__);
    pWVar1 = this->_gridSizeToRuleTileMappings;
    if (pWVar1 != (World_MapGeneration_CustomTiles_DecorationsTileMapData_GridSizeToRuleDecorationsTileMapDictionary_o
                   *)0x0) {
      method_00 = 
      _Method_System_Collections_Generic_Dictionary<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_GetEnumerator__
      ;
      System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar1,
                 (MethodInfo_174BC60 *)
                 _Method_System_Collections_Generic_Dictionary<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_GetEnumerator__
                );
      auStack_60 = (undefined1  [8])auStack_38._0_8_;
      pvStack_58 = (void *)auStack_38._8_8_;
      pIStack_50 = pIStack_28;
      pMStack_48 = pMStack_20;
      uStack_40._0_4_ = iStack_18;
      uStack_40._4_4_ = uStack_14;
      while( true ) {
        do {
          do {
            bVar4 = System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<Int32Enum__Int32Enum>__object>__MoveNext
                              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                               auStack_60,
                               _Method_System_Collections_Generic_Dictionary_Enumerator<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_MoveNext__
                              );
            pIVar3 = pIStack_50;
            if (!bVar4) {
              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                        ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_Dispose__
                         ,method_00);
              return (System_Collections_Generic_IReadOnlyList_GridSize__o *)__this_00;
            }
            method_00 = pMStack_48;
          } while ((pMStack_48 == (MethodInfo *)0x0) ||
                  (pMStack_48->invoker_method == (InvokerMethod)0x0));
          method_00 = (MethodInfo *)pMStack_48->invoker_method;
          iVar5 = FUN_180003600(0,
                                System_Collections_Generic_IReadOnlyCollection<WeightedRuleTileMapData>_TypeInfo
                               );
        } while (iVar5 < 1);
        if (__this_00 ==
            (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
        break;
        method_00 = _Method_System_Collections_Generic_List<GridSize>_Add__;
        FUN_180004ed0(__this_00,pIVar3);
      }
      goto code_r0x0001806409fc;
    }
  }
  FUN_18044fdc0();
code_r0x0001806409fc:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  pSVar6 = (System_Collections_Generic_IReadOnlyList_GridSize__o *)(*pcVar2)();
  return pSVar6;
}


// RVA 0x640a10


bool World_MapGeneration_CustomTiles_DecorationsTileMapData__TryGetRuleTileMapDataForGridSize
               (World_MapGeneration_CustomTiles_DecorationsTileMapData_o *__this,
               World_MapGeneration_CustomTiles_GridSize_o gridSize,
               System_Collections_Generic_IReadOnlyList_WeightedRuleTileMapData__o **ruleTileMapData
               ,MethodInfo *method)

{
  World_MapGeneration_CustomTiles_DecorationsTileMapData_GridSizeToRuleDecorationsTileMapDictionary_o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  Il2CppObject *pIStackX_8;
  
  if (cRam0000000184bde09b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_TryGetValue__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<WeightedRuleTileMapData>_TypeInfo)
    ;
    cRam0000000184bde09b = '\x01';
  }
  __this_00 = this->_gridSizeToRuleTileMappings;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (__this_00 !=
      (World_MapGeneration_CustomTiles_DecorationsTileMapData_GridSizeToRuleDecorationsTileMapDictionary_o
       *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<GridSize__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,gridSize,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_TryGetValue__
                      );
    if (bVar2) {
      if (pIStackX_8 == (Il2CppObject *)0x0) goto code_r0x000180640ae6;
      *ruleTileMapData =
           (System_Collections_Generic_IReadOnlyList_WeightedRuleTileMapData__o *)
           pIStackX_8[1].klass;
      func_0x00018044ee10(ruleTileMapData);
      if (*ruleTileMapData !=
          (System_Collections_Generic_IReadOnlyList_WeightedRuleTileMapData__o *)0x0) {
        iVar4 = FUN_180003600(0,
                              System_Collections_Generic_IReadOnlyCollection<WeightedRuleTileMapData>_TypeInfo
                              ,*ruleTileMapData);
        return 0 < iVar4;
      }
    }
    else {
      *ruleTileMapData = (System_Collections_Generic_IReadOnlyList_WeightedRuleTileMapData__o *)0x0;
      func_0x00018044ee10(ruleTileMapData,0);
    }
    return false;
  }
code_r0x000180640ae6:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


