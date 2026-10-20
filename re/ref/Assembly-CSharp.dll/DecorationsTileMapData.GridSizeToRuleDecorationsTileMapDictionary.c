// RVA 0x649e40


void World_MapGeneration_CustomTiles_DecorationsTileMapData_GridSizeToRuleDecorationsTileMapDictionary___ctor
               (World_MapGeneration_CustomTiles_DecorationsTileMapData_GridSizeToRuleDecorationsTileMapDictionary_o
                *__this,MethodInfo *method)

{
  longlong lVar1;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde09c == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>__ctor__
                 );
    cRam0000000184bde09c = '\x01';
  }
  lVar1 = **(longlong **)
            (*(longlong *)
              (**(longlong **)
                 (*(longlong *)
                   (**(longlong **)
                      (*(longlong *)
                        (
                        _Method_SerializableDictionary<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>__ctor__
                        + 0x20) + 0xc0) + 0x20) + 0xc0) + 0x20) + 0xc0);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  lVar1 = FUN_1800418e0(*(undefined8 *)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x18));
  if (lVar1 != 0) {
    this->super.super.super._comparer =
         (System_Collections_Generic_IEqualityComparer_TKey__o *)0x0;
    func_0x00018044ee10(&this->super.super.super._comparer,0);
  }
  return;
}


