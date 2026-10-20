// RVA 0x60a330


void World_POIs_PointOfInterest_PersistentData___ctor
               (World_POIs_PointOfInterest_PersistentData_o *__this,
               UnityEngine_Transform_o *transform,int32_t pointOfInterest,bool isUsed,
               Il2CppObject *poiSpecificData,MethodInfo *method)

{
  Il2CppObject **ppIVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  World_MapGeneration_AMapElementPersistentData<object>___ctor
            ((World_MapGeneration_AMapElementPersistentData_TMapElement__o *)__this,transform,
             _Method_World_MapGeneration_AMapElementPersistentData<APointOfInterest>__ctor__);
  ppIVar1 = &this->_PoiSpecificData_k__BackingField;
  this->_PoiSpecificData_k__BackingField = poiSpecificData;
  this->_PointOfInterest_k__BackingField = pointOfInterest;
  this->_IsUsed_k__BackingField = isUsed;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppIVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppIVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x60a2a0


World_POIs_APointOfInterest_o *
World_POIs_PointOfInterest_PersistentData__GetAssociatedPrefab
          (World_POIs_PointOfInterest_PersistentData_o *__this,MethodInfo *method)

{
  int32_t key;
  World_POIs_PoiMappings_o *pWVar1;
  World_POIs_PoiMappings_PoiDataMappings_o *__this_00;
  code *pcVar2;
  GlobalGameDataHolder_o *pGVar3;
  World_POIs_APointOfInterest_o *pWVar4;
  Il2CppObject *apIStackX_18 [2];
  
  apIStackX_18[0] = (Il2CppObject *)0x0;
  pGVar3 = GlobalGameDataHolder__get_Instance();
  if ((pGVar3 != (GlobalGameDataHolder_o *)0x0) &&
     (pWVar1 = (pGVar3->fields)._poiMappings, pWVar1 != (World_POIs_PoiMappings_o *)0x0)) {
    key = this->_PointOfInterest_k__BackingField;
    if (cRam0000000184bdde07 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EPointOfInterest__PoiMappingData>_TryGetValue__
                   );
      cRam0000000184bdde07 = '\x01';
    }
    __this_00 = (pWVar1->fields)._poiMappings;
    if (__this_00 != (World_POIs_PoiMappings_PoiDataMappings_o *)0x0) {
      System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,apIStackX_18
                 ,
                 _Method_System_Collections_Generic_Dictionary<EPointOfInterest__PoiMappingData>_TryGetValue__
                );
      if (apIStackX_18[0] != (Il2CppObject *)0x0) {
        return (World_POIs_APointOfInterest_o *)apIStackX_18[0][1].monitor;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar4 = (World_POIs_APointOfInterest_o *)(*pcVar2)();
  return pWVar4;
}


// RVA 0x60a270


Il2CppObject *
World_POIs_PointOfInterest_PersistentData__DoRegenerateMapElement
          (Mono_CSharp_Statement_o *__this,Mono_CSharp_StructuralVisitor_o *visitor,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  
  if (visitor != (Mono_CSharp_StructuralVisitor_o *)0x0) {
                                            pIVar2 = (Il2CppObject *)
             (*(visitor->klass->vtable)._28_Visit.methodPtr)
                       (visitor,__this,(visitor->klass->vtable)._28_Visit.method);
    return pIVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pIVar2 = (Il2CppObject *)(*pcVar1)();
  return pIVar2;
}


