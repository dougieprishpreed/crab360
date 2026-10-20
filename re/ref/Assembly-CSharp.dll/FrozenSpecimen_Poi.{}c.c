// RVA 0x60c990


void World_POIs_FrozenSpecimen_Poi_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_POIs_FrozenSpecimen_Poi___c_StaticFields *pWVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(World_POIs_FrozenSpecimen_Poi_<>c_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  World_POIs_FrozenSpecimen_Poi_<>c_TypeInfo->static_fields->__9 =
       (World_POIs_FrozenSpecimen_Poi___c_o *)__this;
  pWVar3 = World_POIs_FrozenSpecimen_Poi_<>c_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x60c900


SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *
World_POIs_FrozenSpecimen_Poi_<>c__<_cctor>b__6_0
          (World_POIs_FrozenSpecimen_Poi___c_o *__this,MethodInfo *method)

{
  System_Int32_array *seedPlacementIndices;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_00;
  
  if (cRam0000000184bdddeb == '\0') {
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_2AB3D8559F02E5A1444BAD203F3DC34390A6B813A1914A1A65A0ECDD3C86015C
                 );
    cRam0000000184bdddeb = '\x01';
  }
  seedPlacementIndices = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)seedPlacementIndices,
             _Field_<PrivateImplementationDetails>_2AB3D8559F02E5A1444BAD203F3DC34390A6B813A1914A1A65A0ECDD3C86015C
             );
  __this_00 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
              func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor
            (__this_00,seedPlacementIndices);
  return __this_00;
}


