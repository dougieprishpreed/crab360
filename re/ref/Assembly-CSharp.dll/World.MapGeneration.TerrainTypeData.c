// RVA 0x63ac60


void World_MapGeneration_TerrainTypeData___ctor
               (World_MapGeneration_TerrainTypeData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TerrainTypeRuleTile__o *__this_00;
  System_Collections_Generic_List_RuleTile__o *__this_01;
  MethodInfo *in_R8;
  
  this->_groundTileVariationDensity = 0.8;
  __this_00 = (System_Collections_Generic_List_TerrainTypeRuleTile__o *)
              func_0x00018044fd60(System_Collections_Generic_List<TerrainTypeRuleTile>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<TerrainTypeRuleTile>__ctor__);
  this->_visualVariationGroundTiles = __this_00;
  func_0x00018044ee10(&this->_visualVariationGroundTiles,__this_00);
  this->_patchVariationDensity = 0.8;
  __this_01 = (System_Collections_Generic_List_RuleTile__o *)
              func_0x00018044fd60(System_Collections_Generic_List<RuleTile>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<RuleTile>__ctor__);
  this->_visualVariationPatchesTiles = __this_01;
  func_0x00018044ee10(&this->_visualVariationPatchesTiles);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


