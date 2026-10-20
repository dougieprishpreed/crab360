// RVA 0x20467e0


UnityEngine_Vector2_o
MoreMountains_Tools_MMTilemap__GetRandomPosition
          (UnityEngine_Tilemaps_Tilemap_o *targetTilemap,UnityEngine_Grid_o *grid,int32_t width,
          int32_t height,bool shouldBeFilled,int32_t maxIterations,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  UnityEngine_Vector2_Fields UVar4;
  bool bVar5;
  int32_t iVar6;
  int32_t iVar7;
  UnityEngine_Vector3Int_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Vector2_o UVar10;
  int iVar11;
  int32_t iVar12;
  int iVar13;
  int iVar14;
  UnityEngine_Vector3Int_o UStack_68;
  UnityEngine_Vector3Int_o aUStack_58 [4];
  
  iVar11 = 0;
  iVar12 = (UnityEngine_Vector3Int_TypeInfo->static_fields->s_Zero).fields.m_Z;
  if (0 < maxIterations) {
    do {
      iVar6 = UnityEngine_Random__Range(0,width);
      iVar7 = UnityEngine_Random__Range(0,height);
      pUVar8 = MoreMountains_Tools_MMTilemapGridRenderer__ComputeOffset
                         (aUStack_58,width + -1,height + -1);
      if (targetTilemap == (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
DAT_1820469ad:
        FUN_18044fdc0();
        pcVar3 = (code *)swi(3);
        UVar10.fields = (UnityEngine_Vector2_Fields)(*pcVar3)();
        return (UnityEngine_Vector2_o)UVar10.fields;
      }
      iVar13 = iVar6 + (pUVar8->fields).m_X;
      iVar14 = iVar7 + (pUVar8->fields).m_Y;
      iVar12 = iVar12 + (pUVar8->fields).m_Z;
      UStack_68.fields.m_X = iVar13;
      UStack_68.fields.m_Y = iVar14;
      UStack_68.fields.m_Z = iVar12;
      bVar5 = UnityEngine_Tilemaps_Tilemap__HasTile(targetTilemap,&UStack_68);
      if (bVar5 == shouldBeFilled) {
        UStack_68.fields.m_X = iVar13;
        UStack_68.fields.m_Y = iVar14;
        UStack_68.fields.m_Z = iVar12;
        pUVar9 = UnityEngine_GridLayout__CellToWorld
                           ((UnityEngine_Vector3_o *)aUStack_58,
                            (UnityEngine_GridLayout_o *)targetTilemap,&UStack_68);
        if (grid != (UnityEngine_Grid_o *)0x0) {
          fVar1 = (pUVar9->fields).x;
          fVar2 = (pUVar9->fields).y;
          pUVar9 = UnityEngine_Grid__get_cellSize
                             ((UnityEngine_Vector3_o *)aUStack_58,grid);
          UVar4.y = (pUVar9->fields).y * 0.5 + fVar2;
          UVar4.x = (pUVar9->fields).x * 0.5 + fVar1;
          return (UnityEngine_Vector2_o)UVar4;
        }
        goto DAT_1820469ad;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < maxIterations);
  }
  return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
}


// RVA 0x20465c0


UnityEngine_Vector2_o
MoreMountains_Tools_MMTilemap__GetRandomPositionOnGround
          (UnityEngine_Tilemaps_Tilemap_o *targetTilemap,UnityEngine_Grid_o *grid,int32_t width,
          int32_t height,int32_t startingHeight,int32_t xMin,int32_t xMax,bool shouldBeFilled,
          int32_t maxIterations,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  UnityEngine_Vector2_Fields UVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Vector3Int_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int32_t iVar14;
  UnityEngine_Vector3Int_o UStack_68;
  UnityEngine_Vector3Int_o aUStack_58 [4];
  
  iVar13 = 0;
  iVar14 = (UnityEngine_Vector3Int_TypeInfo->static_fields->s_Zero).fields.m_Z;
  if (0 < maxIterations) {
    do {
      iVar6 = UnityEngine_Random__Range(xMin,xMax);
      pUVar7 = MoreMountains_Tools_MMTilemapGridRenderer__ComputeOffset
                         (aUStack_58,width + -1,height + -1);
      iVar11 = (pUVar7->fields).m_X + iVar6;
      iVar14 = iVar14 + (pUVar7->fields).m_Z;
      iVar12 = startingHeight + (pUVar7->fields).m_Y;
      if (0 < height) {
        iVar10 = height;
        if (targetTilemap == (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
code_r0x0001820467cf:
          FUN_18044fdc0();
          pcVar3 = (code *)swi(3);
          UVar9.fields = (UnityEngine_Vector2_Fields)(*pcVar3)();
          return (UnityEngine_Vector2_o)UVar9.fields;
        }
        do {
          UStack_68.fields.m_X = iVar11;
          UStack_68.fields.m_Y = iVar12;
          UStack_68.fields.m_Z = iVar14;
          bVar5 = UnityEngine_Tilemaps_Tilemap__HasTile(targetTilemap,&UStack_68);
          if (bVar5 == shouldBeFilled) {
            UStack_68.fields.m_Y = iVar12 + 1;
            UStack_68.fields.m_X = iVar11;
            UStack_68.fields.m_Z = iVar14;
            pUVar8 = UnityEngine_GridLayout__CellToWorld
                               ((UnityEngine_Vector3_o *)aUStack_58,
                                (UnityEngine_GridLayout_o *)targetTilemap,&UStack_68);
            if (grid != (UnityEngine_Grid_o *)0x0) {
              fVar1 = (pUVar8->fields).x;
              fVar2 = (pUVar8->fields).y;
              pUVar8 = UnityEngine_Grid__get_cellSize
                                 ((UnityEngine_Vector3_o *)aUStack_58,grid);
              UVar4.y = (pUVar8->fields).y * 0.5 + fVar2;
              UVar4.x = (pUVar8->fields).x * 0.5 + fVar1;
              return (UnityEngine_Vector2_o)UVar4;
            }
            goto code_r0x0001820467cf;
          }
          iVar12 = iVar12 + -1;
          iVar10 = iVar10 + -1;
        } while (0 < iVar10);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < maxIterations);
  }
  return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
}


