// RVA 0x6258f0


System_Collections_Generic_IEnumerable_LandMassTerrainBlob__o *
World_MapGeneration_TerraformTerrain_DefinedLandMassSegment__GetLandMassTerrainBlobs
          (World_MapGeneration_TerraformTerrain_DefinedLandMassSegment_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_IEnumerable_LandMassTerrainBlob__o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde046 == '\0') {
    il2cpp_init_metadata(&
                  World_MapGeneration_TerraformTerrain_DefinedLandMassSegment_<GetLandMassTerrainBlobs>d__2_TypeInfo
                 );
    cRam0000000184bde046 = '\x01';
  }
  __this_00 = (System_Collections_Generic_IEnumerable_LandMassTerrainBlob__o *)
              func_0x00018044fd60(
                                 World_MapGeneration_TerraformTerrain_DefinedLandMassSegment_<GetLandMassTerrainBlobs>d__2_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId();
  *(int32_t *)&__this_00[2].klass = iVar1;
  __this_00[2].monitor = __this;
  func_0x00018044ee10(&__this_00[2].monitor,__this);
  return __this_00;
}


// RVA 0x625970


void World_MapGeneration_TerraformTerrain_DefinedLandMassSegment___ctor
               (World_MapGeneration_TerraformTerrain_DefinedLandMassSegment_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_LandMassTerrainBlob__o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_LandMassTerrainBlob__o *)
              func_0x00018044fd60(System_Collections_Generic_List<LandMassTerrainBlob>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<LandMassTerrainBlob>__ctor__);
  this->_blobs = __this_00;
  func_0x00018044ee10(&this->_blobs,__this_00);
  return;
}


