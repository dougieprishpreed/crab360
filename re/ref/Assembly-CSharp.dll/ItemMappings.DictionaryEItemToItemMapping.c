// RVA 0x618490


void World_Items_ItemMappings_DictionaryEItemToItemMapping___ctor
               (World_Items_ItemMappings_DictionaryEItemToItemMapping_o *__this,MethodInfo *method)

{
  longlong lVar1;
  MethodInfo *in_R8;
  
  if (cRam0000000184bddec2 == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<EItem__ItemMappings_ItemDefinitionMappingData>__ctor__
                 );
    cRam0000000184bddec2 = '\x01';
  }
  lVar1 = **(longlong **)
            (*(longlong *)
              (**(longlong **)
                 (*(longlong *)
                   (**(longlong **)
                      (*(longlong *)
                        (
                        _Method_SerializableDictionary<EItem__ItemMappings_ItemDefinitionMappingData>__ctor__
                        + 0x20) + 0xc0) + 0x20) + 0xc0) + 0x20) + 0xc0);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  lVar1 = FUN_180028390(*(undefined8 *)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x18));
  if (lVar1 != 0) {
    this->super.super.super._comparer =
         (System_Collections_Generic_IEqualityComparer_TKey__o *)0x0;
    func_0x00018044ee10(&this->super.super.super._comparer,0);
  }
  return;
}


