// RVA 0x60a250


World_POIs_PoiMappings_o * World_POIs_PoiMappings__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  World_POIs_PoiMappings_o *pWVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._poiMappings;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_POIs_PoiMappings_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x60a140


bool World_POIs_PoiMappings__TryGetPoiMapping
               (World_POIs_PoiMappings_o *__this,int32_t poi,World_POIs_PoiMappingData_o **loadout,
               MethodInfo *method)

{
  World_POIs_PoiMappings_PoiDataMappings_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (cRam0000000184bdde07 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__PoiMappingData>_TryGetValue__
                 );
    cRam0000000184bdde07 = '\x01';
  }
  __this_00 = this->_poiMappings;
  if (__this_00 != (World_POIs_PoiMappings_PoiDataMappings_o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,poi,
                       (Il2CppObject **)loadout,
                       _Method_System_Collections_Generic_Dictionary<EPointOfInterest__PoiMappingData>_TryGetValue__
                      );
    if (!bVar2) {
      return bVar2;
    }
    return *loadout != (World_POIs_PoiMappingData_o *)0x0;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x60a1c0


void World_POIs_PoiMappings___ctor(World_POIs_PoiMappings_o *__this,MethodInfo *method)

{
  World_POIs_PoiMappings_PoiDataMappings_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (World_POIs_PoiMappings_PoiDataMappings_o *)
              func_0x00018044fd60(World_POIs_PoiMappings_PoiDataMappings_TypeInfo);
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EPointOfInterest__PoiMappingData>__ctor__);
  this->_poiMappings = __this_00;
  func_0x00018044ee10(&this->_poiMappings);
  this->_poiPityTimerSpawnChanceIncrease = 0.1;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


