// RVA 0x627540


World_MapGeneration_TerraformTerrain_LandMassAreaSegment_o *
World_MapGeneration_TerraformTerrain_LandMassAreaSegment__CreateLandMassAreaSegment_1x1
          (World_MapGeneration_GridCellId_o gridCellId,int32_t terrainType,MethodInfo *method)

{
  code *pcVar1;
  World_MapGeneration_TerraformTerrain_LandMassAreaSegment_o *pWVar2;
  
  pWVar2 = (World_MapGeneration_TerraformTerrain_LandMassAreaSegment_o *)
           func_0x00018044fd60(World_MapGeneration_TerraformTerrain_LandMassAreaSegment_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar2,(System_Type_o *)0x0,
             method);
  if (pWVar2 != (World_MapGeneration_TerraformTerrain_LandMassAreaSegment_o *)0x0) {
    (pWVar2->fields)._terrainType = terrainType;
    (pWVar2->fields)._bounds.fields.Position.fields =
         (UnityEngine_Vector2Int_Fields)gridCellId.fields;
    (pWVar2->fields)._bounds.fields.Size.fields = (UnityEngine_Vector2Int_Fields)0x0;
    return pWVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar2 = (World_MapGeneration_TerraformTerrain_LandMassAreaSegment_o *)(*pcVar1)();
  return pWVar2;
}


// RVA 0x6275d0


System_Collections_Generic_IEnumerable_LandMassTerrainBlob__o *
World_MapGeneration_TerraformTerrain_LandMassAreaSegment__GetLandMassTerrainBlobs
          (World_MapGeneration_TerraformTerrain_LandMassAreaSegment_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_IEnumerable_LandMassTerrainBlob__o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde04c == '\0') {
    il2cpp_init_metadata(&
                  World_MapGeneration_TerraformTerrain_LandMassAreaSegment_<GetLandMassTerrainBlobs>d__4_TypeInfo
                 );
    cRam0000000184bde04c = '\x01';
  }
  __this_00 = (System_Collections_Generic_IEnumerable_LandMassTerrainBlob__o *)
              func_0x00018044fd60(
                                 World_MapGeneration_TerraformTerrain_LandMassAreaSegment_<GetLandMassTerrainBlobs>d__4_TypeInfo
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


