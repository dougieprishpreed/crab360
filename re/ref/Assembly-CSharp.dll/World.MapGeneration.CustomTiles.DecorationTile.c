// RVA 0x6407a0


void World_MapGeneration_CustomTiles_DecorationTile___ctor
               (World_MapGeneration_CustomTiles_TerrainOverlayTile_o *__this,MethodInfo *method)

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


