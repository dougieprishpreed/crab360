// RVA 0x64f0c0


void World_MapGeneration_MapElements_ThrowableStoneMapElement_PersistentData___ctor
               (World_MapGeneration_MapElements_ThrowableStoneMapElement_PersistentData_o *__this,
               UnityEngine_Transform_o *transform,int32_t throwableStoneType,MethodInfo *method)

{
  World_MapGeneration_AMapElementPersistentData<object>___ctor
            ((World_MapGeneration_AMapElementPersistentData_TMapElement__o *)__this,transform,
             _Method_World_MapGeneration_AMapElementPersistentData<ThrowableStone>__ctor__);
  this->_ThrowableStoneType_k__BackingField = throwableStoneType;
  return;
}


// RVA 0x64efb0


World_MapGeneration_MapElements_ThrowableStone_o *
World_MapGeneration_MapElements_ThrowableStoneMapElement_PersistentData__GetAssociatedPrefab
          (World_MapGeneration_MapElements_ThrowableStoneMapElement_PersistentData_o *__this,
          MethodInfo *method)

{
  byte bVar1;
  int32_t key;
  World_MapGeneration_MapElements_MapElementsMappings_o *pWVar2;
  World_MapGeneration_MapElements_MapElementsMappings_DictionaryEMapElementToItemMapping_o
  *__this_00;
  Il2CppClass *pIVar3;
  World_MapGeneration_MapElements_ThrowableStone_c *pWVar4;
  code *pcVar5;
  GlobalGameDataHolder_o *pGVar6;
  World_MapGeneration_MapElements_ThrowableStone_o *pWVar7;
  Il2CppObject *apIStackX_18 [2];
  
  apIStackX_18[0] = (Il2CppObject *)0x0;
  pGVar6 = GlobalGameDataHolder__get_Instance();
  if ((pGVar6 != (GlobalGameDataHolder_o *)0x0) &&
     (pWVar2 = (pGVar6->fields)._mapElementsMappings,
     pWVar2 != (World_MapGeneration_MapElements_MapElementsMappings_o *)0x0)) {
    key = this->_ThrowableStoneType_k__BackingField;
    if (cRam0000000184bde089 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EMapElement__MapElementsMappingData>_TryGetValue__
                   );
      cRam0000000184bde089 = '\x01';
    }
    __this_00 = (pWVar2->fields)._mapElementsMappings;
    if ((__this_00 !=
         (World_MapGeneration_MapElements_MapElementsMappings_DictionaryEMapElementToItemMapping_o *
         )0x0) &&
       (System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                   apIStackX_18,
                   _Method_System_Collections_Generic_Dictionary<EMapElement__MapElementsMappingData>_TryGetValue__
                  ), apIStackX_18[0] != (Il2CppObject *)0x0)) {
      pIVar3 = apIStackX_18[0][1].klass;
      if (pIVar3 == (Il2CppClass *)0x0) {
        return (World_MapGeneration_MapElements_ThrowableStone_o *)0x0;
      }
      pWVar4 = (World_MapGeneration_MapElements_ThrowableStone_c *)(pIVar3->_1).image;
      bVar1 = (World_MapGeneration_MapElements_ThrowableStone_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (pWVar4->_2).naturalAligment) &&
         ((pWVar4->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)World_MapGeneration_MapElements_ThrowableStone_TypeInfo)) {
        return (World_MapGeneration_MapElements_ThrowableStone_o *)pIVar3;
      }
      return (World_MapGeneration_MapElements_ThrowableStone_o *)0x0;
    }
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pWVar7 = (World_MapGeneration_MapElements_ThrowableStone_o *)(*pcVar5)();
  return pWVar7;
}


