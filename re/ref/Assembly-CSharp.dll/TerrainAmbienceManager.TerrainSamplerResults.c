// RVA 0x64e3b0


void World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults__Reset
               (World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *pWVar2;
  System_Collections_Generic_List_GridCellId__o *pSVar3;
  code *pcVar4;
  char cVar5;
  
  pWVar2 = this->_grassTerrainTypeSampler;
  if (pWVar2 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)0x0) {
    cVar5 = cRam0000000184bde0f0;
    pSVar3 = (pWVar2->fields)._gridCells;
    if (pSVar3 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      pWVar2 = this->_sandTerrainTypeSampler;
      if (pWVar2 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)
                    0x0) {
        if (cVar5 == '\0') {
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_Clear__);
          cVar5 = '\x01';
          cRam0000000184bde0f0 = '\x01';
        }
        pSVar3 = (pWVar2->fields)._gridCells;
        if (pSVar3 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar3->fields)._size = 0;
          pWVar2 = this->_waterTerrainTypeSampler;
          if (pWVar2 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o
                         *)0x0) {
            if (cVar5 == '\0') {
              il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_Clear__);
              cVar5 = '\x01';
              cRam0000000184bde0f0 = '\x01';
            }
            pSVar3 = (pWVar2->fields)._gridCells;
            if (pSVar3 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
              piVar1 = &(pSVar3->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar3->fields)._size = 0;
              pWVar2 = this->_snowTerrainTypeSampler;
              if (pWVar2 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o
                             *)0x0) {
                if (cVar5 == '\0') {
                  il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_Clear__);
                  cRam0000000184bde0f0 = '\x01';
                }
                pSVar3 = (pWVar2->fields)._gridCells;
                if (pSVar3 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
                  piVar1 = &(pSVar3->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  (pSVar3->fields)._size = 0;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64e240


int32_t World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults__GetNumCellsSampled
                  (World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_o *__this,
                  MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *pWVar4;
  System_Collections_Generic_List_GridCellId__o *pSVar5;
  code *pcVar6;
  int32_t iVar7;
  
  pWVar4 = this->_grassTerrainTypeSampler;
  if (pWVar4 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)0x0) {
    pSVar5 = (pWVar4->fields)._gridCells;
    if ((pSVar5 != (System_Collections_Generic_List_GridCellId__o *)0x0) &&
       (pWVar4 = this->_sandTerrainTypeSampler,
       pWVar4 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)0x0))
    {
      iVar1 = (pSVar5->fields)._size;
      pSVar5 = (pWVar4->fields)._gridCells;
      if ((pSVar5 != (System_Collections_Generic_List_GridCellId__o *)0x0) &&
         (pWVar4 = this->_waterTerrainTypeSampler,
         pWVar4 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)0x0
         )) {
        iVar2 = (pSVar5->fields)._size;
        pSVar5 = (pWVar4->fields)._gridCells;
        if ((pSVar5 != (System_Collections_Generic_List_GridCellId__o *)0x0) &&
           (pWVar4 = this->_snowTerrainTypeSampler,
           pWVar4 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)
                     0x0)) {
          iVar3 = (pSVar5->fields)._size;
          pSVar5 = (pWVar4->fields)._gridCells;
          if (pSVar5 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
            return (pSVar5->fields)._size + iVar3 + iVar2 + iVar1;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar7;
}


// RVA 0x64e330


World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *
World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults__GetTerrainTypeData
          (World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_o *__this,
          int32_t terrainType,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *pWVar3;
  
  if (terrainType == 1) {
    return this->_grassTerrainTypeSampler;
  }
  if (terrainType == 2) {
    return this->_sandTerrainTypeSampler;
  }
  if (terrainType == 3) {
    return this->_waterTerrainTypeSampler;
  }
  if (terrainType == 4) {
    return this->_snowTerrainTypeSampler;
  }
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_GetTerrainTypeData__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)(*pcVar1)()
  ;
  return pWVar3;
}


// RVA 0x64e4b0


void World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults___ctor
               (World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_o *__this,
               MethodInfo *method)

{
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *pWVar1;
  
  if (cRam0000000184bde0f2 == '\0') {
    il2cpp_init_metadata(&World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_TypeInfo
                 );
    cRam0000000184bde0f2 = '\x01';
  }
  pWVar1 = (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)
           func_0x00018044fd60(
                              World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_TypeInfo
                              );
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry___ctor
            (pWVar1);
  this->_grassTerrainTypeSampler = pWVar1;
  func_0x00018044ee10(&__this->fields);
  pWVar1 = (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)
           func_0x00018044fd60(
                              World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_TypeInfo
                              );
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry___ctor
            (pWVar1);
  this->_sandTerrainTypeSampler = pWVar1;
  func_0x00018044ee10(&this->_sandTerrainTypeSampler);
  pWVar1 = (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)
           func_0x00018044fd60(
                              World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_TypeInfo
                              );
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry___ctor
            (pWVar1);
  this->_waterTerrainTypeSampler = pWVar1;
  func_0x00018044ee10(&this->_waterTerrainTypeSampler);
  pWVar1 = (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)
           func_0x00018044fd60(
                              World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_TypeInfo
                              );
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry___ctor
            (pWVar1);
  this->_snowTerrainTypeSampler = pWVar1;
  func_0x00018044ee10(&this->_snowTerrainTypeSampler,pWVar1);
  return;
}


