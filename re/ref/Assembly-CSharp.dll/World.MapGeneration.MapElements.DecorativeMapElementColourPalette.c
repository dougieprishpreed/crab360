// RVA 0x640af0


void World_MapGeneration_MapElements_DecorativeMapElementColourPalette___ctor
               (World_MapGeneration_MapElements_DecorativeMapElementColourPalette_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_DecorativeMapElementColourPalette_ColourSpawnData__o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde081 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<DecorativeMapElementColourPalette_ColourSpawnData>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<DecorativeMapElementColourPalette_ColourSpawnData>_TypeInfo
                 );
    cRam0000000184bde081 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_DecorativeMapElementColourPalette_ColourSpawnData__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_List<DecorativeMapElementColourPalette_ColourSpawnData>_TypeInfo
                                    );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<DecorativeMapElementColourPalette_ColourSpawnData>__ctor__
            );
  this->_tints = __this_00;
  func_0x00018044ee10(&this->_tints);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


