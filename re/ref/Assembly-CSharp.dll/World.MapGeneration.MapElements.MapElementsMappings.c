// RVA 0x64a410


World_MapGeneration_MapElements_MapElementsMappings_o *
World_MapGeneration_MapElements_MapElementsMappings__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  World_MapGeneration_MapElements_MapElementsMappings_o *pWVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._mapElementsMappings;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_MapGeneration_MapElements_MapElementsMappings_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x64a240


bool World_MapGeneration_MapElements_MapElementsMappings__TryGetMapElement
               (World_MapGeneration_MapElements_MapElementsMappings_o *__this,int32_t mapElement,
               World_MapGeneration_MapElements_MapElementsMappingData_o **loadout,MethodInfo *method
               )

{
  World_MapGeneration_MapElements_MapElementsMappings_DictionaryEMapElementToItemMapping_o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (cRam0000000184bde089 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMapElement__MapElementsMappingData>_TryGetValue__
                 );
    cRam0000000184bde089 = '\x01';
  }
  __this_00 = this->_mapElementsMappings;
  if (__this_00 !=
      (World_MapGeneration_MapElements_MapElementsMappings_DictionaryEMapElementToItemMapping_o *)
      0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,mapElement
                       ,(Il2CppObject **)loadout,
                       _Method_System_Collections_Generic_Dictionary<EMapElement__MapElementsMappingData>_TryGetValue__
                      );
    if (!bVar2) {
      return bVar2;
    }
    return *loadout != (World_MapGeneration_MapElements_MapElementsMappingData_o *)0x0;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x64a2c0


bool World_MapGeneration_MapElements_MapElementsMappings__TryGetMushroomPrefab
               (World_MapGeneration_MapElements_MapElementsMappings_o *__this,int32_t variant,
               World_Mushrooms_EdibleMushroom_o **mushroom,MethodInfo *method)

{
  World_MapGeneration_MapElements_MapElementsMappings_MushroomVariantMappings_o *__this_00;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  
  if (cRam0000000184bde08a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMushroomVariant__EdibleMushroom>_TryGetValue__
                 );
    cRam0000000184bde08a = '\x01';
  }
  __this_00 = this->_mushroomVariantMappings;
  if (__this_00 ==
      (World_MapGeneration_MapElements_MapElementsMappings_MushroomVariantMappings_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  uVar4 = System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__FindEntry
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,variant,
                     *(MethodInfo_17F2270 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          _Method_System_Collections_Generic_Dictionary<EMushroomVariant__EdibleMushroom>_TryGetValue__
                          + 0x20) + 0xc0) + 0x110));
  if ((int)uVar4 < 0) {
    *mushroom = (World_Mushrooms_EdibleMushroom_o *)0x0;
    return false;
  }
  pSVar1 = (__this_00->fields).super.super.super._entries;
  if (pSVar1 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
    if (uVar4 < (uint)pSVar1->max_length) {
      *mushroom = (World_Mushrooms_EdibleMushroom_o *)pSVar1->m_Items[(int)uVar4].fields.value;
      func_0x00018044ee10(mushroom);
      return true;
    }
    /*IndexOutOfRange*/ THROW();
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x64a330


void World_MapGeneration_MapElements_MapElementsMappings___ctor
               (World_MapGeneration_MapElements_MapElementsMappings_o *__this,MethodInfo *method)

{
  World_MapGeneration_MapElements_MapElementsMappings_DictionaryEMapElementToItemMapping_o
  *__this_00;
  World_MapGeneration_MapElements_MapElementsMappings_MushroomVariantMappings_o *__this_01;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde08b == '\0') {
    il2cpp_init_metadata(&
                  World_MapGeneration_MapElements_MapElementsMappings_DictionaryEMapElementToItemMapping_TypeInfo
                 );
    il2cpp_init_metadata(&
                  World_MapGeneration_MapElements_MapElementsMappings_MushroomVariantMappings_TypeInfo
                 );
    cRam0000000184bde08b = '\x01';
  }
  __this_00 = (World_MapGeneration_MapElements_MapElementsMappings_DictionaryEMapElementToItemMapping_o
               *)func_0x00018044fd60(
                                    World_MapGeneration_MapElements_MapElementsMappings_DictionaryEMapElementToItemMapping_TypeInfo
                                    );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EMapElement__MapElementsMappingData>__ctor__);
  this->_mapElementsMappings = __this_00;
  func_0x00018044ee10(&this->_mapElementsMappings,__this_00);
  __this_01 = (World_MapGeneration_MapElements_MapElementsMappings_MushroomVariantMappings_o *)
              func_0x00018044fd60(
                                 World_MapGeneration_MapElements_MapElementsMappings_MushroomVariantMappings_TypeInfo
                                 );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_01,
             _Method_SerializableDictionary<EMushroomVariant__EdibleMushroom>__ctor__);
  this->_mushroomVariantMappings = __this_01;
  func_0x00018044ee10(&this->_mushroomVariantMappings);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


