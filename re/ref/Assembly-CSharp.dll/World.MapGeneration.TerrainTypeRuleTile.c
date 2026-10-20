// RVA 0x63ad40


World_MapGeneration_TerrainTypeData_o *
World_MapGeneration_TerrainTypeRuleTile__get_TerrainTypeData
          (World_MapGeneration_TerrainTypeRuleTile_o *__this,MethodInfo *method)

{
  int32_t key;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  Il2CppObject *pIVar4;
  World_MapGeneration_TerrainTypeData_o *pWVar5;
  
  pWVar5 = this->__terrainTypeData;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = **(longlong **)(lVar3 + 0xb8);
    if (lVar3 != 0) {
      key = this->_terrainType;
      if (DAT_184bddfd2 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                     );
        DAT_184bddfd2 = '\x01';
      }
      __this_00 = *(System_Collections_Generic_Dictionary_TKey__TValue__o **)(lVar3 + 0xb8);
      if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
        pIVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                           (__this_00,key,
                            _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                           );
        if (pIVar4 != (Il2CppObject *)0x0) {
          this->__terrainTypeData =
               (World_MapGeneration_TerrainTypeData_o *)pIVar4[1].klass;
          func_0x00018044ee10(&this->__terrainTypeData);
          goto code_r0x00018063ae3e;
        }
      }
    }
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pWVar5 = (World_MapGeneration_TerrainTypeData_o *)(*pcVar1)();
    return pWVar5;
  }
code_r0x00018063ae3e:
  return this->__terrainTypeData;
}


// RVA 0x63ad30


void World_MapGeneration_TerrainTypeRuleTile___ctor
               (World_MapGeneration_TerrainTypeRuleTile_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RuleTile_TilingRule__o *__this_00;
  System_Collections_Generic_HashSet_Vector3Int__o *__this_01;
  MethodInfo *in_R8;
  
  this->super.super.m_DefaultColliderType = 1;
  __this_00 = (System_Collections_Generic_List_RuleTile_TilingRule__o *)
              func_0x00018044fd60(System_Collections_Generic_List<RuleTile_TilingRule>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<RuleTile_TilingRule>__ctor__);
  this->super.super.m_TilingRules = __this_00;
  func_0x00018044ee10(&this->super.super.m_TilingRules,__this_00);
  __this_01 = (System_Collections_Generic_HashSet_Vector3Int__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<Vector3Int>_TypeInfo);
  System_Collections_Generic_HashSet<Vector3Int>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<Vector3Int>__ctor__);
  this->super.super.m_NeighborPositions = __this_01;
  func_0x00018044ee10(&this->super.super.m_NeighborPositions);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


