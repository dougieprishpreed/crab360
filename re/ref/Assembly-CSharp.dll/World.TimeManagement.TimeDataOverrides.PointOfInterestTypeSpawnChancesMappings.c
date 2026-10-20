// RVA 0x61d680


void World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings__DumpInfoToStringBuilder
               (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o
                *__this,System_Text_StringBuilder_o *stringBuilder,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t key;
  bool bVar3;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *__this_00;
  Il2CppObject *value;
  System_String_o *value_00;
  MethodInfo *method_00;
  float __this_01;
  int32_t aiStack_58 [4];
  undefined1 auStack_48 [16];
  Il2CppObject *pIStack_38;
  undefined1 auStack_30 [8];
  void *pvStack_28;
  Il2CppObject *pIStack_20;
  
  if (cRam0000000184bddf14 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_get_Item__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_get_Keys__)
    ;
    il2cpp_init_metadata(&World_POIs_EPointOfInterest_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<EPointOfInterest__float>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<EPointOfInterest__float>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<EPointOfInterest__float>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection<EPointOfInterest__float>_GetEnumerator__
                 );
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str_0___);
    il2cpp_init_metadata(&Str____);
    cRam0000000184bddf14 = '\x01';
  }
  auStack_30 = (undefined1  [8])0x0;
  pvStack_28 = (void *)0x0;
  pIStack_20 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)
              System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Keys
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                         _Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_get_Keys__
                        );
  if (__this_00 == (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = true;
  method_00 = 
  _Method_System_Collections_Generic_Dictionary_KeyCollection<EPointOfInterest__float>_GetEnumerator__
  ;
  System_Collections_Generic_Dictionary_KeyCollection<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>__GetEnumerator
            ((System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *)
             auStack_48,__this_00,
             (MethodInfo_D883F0 *)
             _Method_System_Collections_Generic_Dictionary_KeyCollection<EPointOfInterest__float>_GetEnumerator__
            );
  auStack_30 = (undefined1  [8])auStack_48._0_8_;
  pvStack_28 = (void *)auStack_48._8_8_;
  pIStack_20 = pIStack_38;
  auStack_48._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  auStack_48._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_30;
  while( true ) {
    bVar3 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator<int__bool>__MoveNext
                      ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o
                        *)auStack_30,
                       _Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<EPointOfInterest__float>_MoveNext__
                      );
    if (!bVar3) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_30,
                 _Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<EPointOfInterest__float>_Dispose__
                 ,method_00);
      return;
    }
    key = (int32_t)pIStack_20;
    if (!bVar2) {
      if (stringBuilder == (System_Text_StringBuilder_o *)0x0) {
        FUN_18044fdc0();
        break;
      }
      System_Text_StringBuilder__Append(stringBuilder,_Str____);
    }
    aiStack_58[0] = key;
    value = (Il2CppObject *)func_0x00018044ede0(World_POIs_EPointOfInterest_TypeInfo,aiStack_58);
    if (stringBuilder == (System_Text_StringBuilder_o *)0x0) break;
    System_Text_StringBuilder__Append(stringBuilder,value);
    System_Text_StringBuilder__Append(stringBuilder,_Str__);
    __this_01 = System_Collections_Generic_Dictionary<Int32Enum__float>__get_Item
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,key,
                           _Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_get_Item__
                          );
    value_00 = System_Single__ToString(__this_01,_Str_0___);
    method_00 = (MethodInfo *)0x0;
    System_Text_StringBuilder__Append(stringBuilder,value_00);
    bVar2 = false;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x61d8b0


void World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings___ctor
               (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o
                *__this,MethodInfo *method)

{
  longlong lVar1;
  MethodInfo *in_R8;
  
  lVar1 = **(longlong **)
            (*(longlong *)
              (**(longlong **)
                 (*(longlong *)
                   (**(longlong **)
                      (*(longlong *)
                        (_Method_SerializableDictionary<EPointOfInterest__float>__ctor__ + 0x20) +
                      0xc0) + 0x20) + 0xc0) + 0x20) + 0xc0);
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


