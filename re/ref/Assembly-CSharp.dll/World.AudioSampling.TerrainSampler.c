// RVA 0x64e5a0


void World_AudioSampling_TerrainSampler__ResampleTerrain
               (World_AudioSampling_TerrainSampler_o *__this,
               World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_o *samplerResults,
               int32_t numCellsLeftRightToSample,int32_t numCellsAboveBelowToSample,
               MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  int32_t terrainType;
  longlong lVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *__this_02;
  int tileZ;
  int tileX;
  int iVar5;
  World_MapGeneration_GridCellId_Fields WStack_58;
  World_MapGeneration_GridCellId_Fields WStack_48;
  float fStack_40;
  UnityEngine_Vector3_o UStack_38;
  
  WStack_58.X = 0;
  WStack_58.Y = 0;
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8);
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if ((__this_01 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar4 = UnityEngine_Transform__get_position(&UStack_38,__this_01),
     __this_00 != (World_MapGeneration_MapGenerator_o *)0x0)) {
    WStack_48.X = (int32_t)(pUVar4->fields).x;
    WStack_48.Y = (int32_t)(pUVar4->fields).y;
    fStack_40 = (pUVar4->fields).z;
    WStack_48 = (World_MapGeneration_GridCellId_Fields)
                World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                          (__this_00,(UnityEngine_Vector3_o *)&WStack_48);
    tileX = WStack_48.X - numCellsLeftRightToSample;
    iVar5 = WStack_48.X + numCellsLeftRightToSample;
    if (tileX <= iVar5) {
      iVar2 = WStack_48.Y;
      do {
        for (tileZ = iVar2 - numCellsAboveBelowToSample; tileZ <= iVar2 + numCellsAboveBelowToSample
            ; tileZ = tileZ + 1) {
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_58,tileX,tileZ);
          terrainType = World_MapGeneration_MapGenerator__GetExistingTerrainTypeAtCell
                                  (__this_00,(World_MapGeneration_GridCellId_o)WStack_58);
          if (terrainType != 0) {
            if ((samplerResults ==
                 (World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_o *)0x0) ||
               (__this_02 = World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults__GetTerrainTypeData
                                      (samplerResults,terrainType),
               __this_02 ==
               (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)0x0))
            goto code_r0x00018064e72e;
            World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry__MarkGridCell
                      (__this_02,(World_MapGeneration_GridCellId_o)WStack_58);
          }
        }
        tileX = tileX + 1;
      } while (tileX <= iVar5);
    }
    return;
  }
code_r0x00018064e72e:
  /*NullRef*/ THROW();
  return;
}


