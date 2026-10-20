// RVA 0x6261b0


World_MapGeneration_GridCellBounds_o *
World_MapGeneration_GridCellBoundsExt__ToGridCellBounds
          (World_MapGeneration_GridCellBounds_o *__return_storage_ptr__,
          World_ISpawningClearRadius_o *spawningClearRadius,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  World_MapGeneration_GridCellId_Fields WVar10;
  World_MapGeneration_GridCellId_Fields WVar11;
  UnityEngine_Transform_o *__this;
  UnityEngine_Vector3_o *pUVar12;
  longlong lVar13;
  UnityEngine_Vector3Int_o *pUVar14;
  World_MapGeneration_GridCellBounds_o *pWVar15;
  float fVar16;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3Int_o aUStack_68 [8];
  
  if (spawningClearRadius != (World_ISpawningClearRadius_o *)0x0) {
    fVar16 = (float)FUN_180003600(0,World_ISpawningClearRadius_TypeInfo,spawningClearRadius);
    __this = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
    if (__this != (UnityEngine_Transform_o *)0x0) {
      pUVar12 = UnityEngine_Transform__get_position(&UStack_78,__this);
      fVar1 = (pUVar12->fields).x;
      fVar2 = (pUVar12->fields).y;
      lVar13 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
        lVar13 = FUN_18044d630(lVar13);
      }
      lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
      if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
        lVar13 = FUN_18044d630(lVar13);
      }
      lVar13 = **(longlong **)(lVar13 + 0xb8);
      if ((lVar13 != 0) &&
         (*(UnityEngine_GridLayout_o **)(lVar13 + 0x40) != (UnityEngine_GridLayout_o *)0x0)) {
        UStack_78.fields.z = 0.0;
        UStack_78.fields.x = fVar1 - fVar16;
        UStack_78.fields.y = fVar2 - fVar16;
        pUVar14 = UnityEngine_GridLayout__WorldToCell
                            (aUStack_68,*(UnityEngine_GridLayout_o **)(lVar13 + 0x40),&UStack_78);
        if (*(UnityEngine_GridLayout_o **)(lVar13 + 0x40) != (UnityEngine_GridLayout_o *)0x0) {
          iVar3 = (pUVar14->fields).m_X;
          iVar4 = (pUVar14->fields).m_Y;
          UStack_78.fields.z = 0.0;
          UStack_78.fields.x = fVar1 + fVar16;
          UStack_78.fields.y = fVar2 + fVar16;
          pUVar14 = UnityEngine_GridLayout__WorldToCell
                              (aUStack_68,*(UnityEngine_GridLayout_o **)(lVar13 + 0x40),&UStack_78);
          iVar5 = (pUVar14->fields).m_X;
          iVar6 = (pUVar14->fields).m_Y;
          iVar8 = iVar5;
          if (iVar3 < iVar5) {
            iVar8 = iVar3;
          }
          iVar9 = iVar6;
          if (iVar4 < iVar6) {
            iVar9 = iVar4;
          }
          WVar10.Y = iVar9;
          WVar10.X = iVar8;
          if (iVar3 < iVar5) {
            iVar3 = iVar5;
          }
          if (iVar4 < iVar6) {
            iVar4 = iVar6;
          }
          (__return_storage_ptr__->fields).BottomLeft.fields = WVar10;
          WVar11.Y = iVar4;
          WVar11.X = iVar3;
          (__return_storage_ptr__->fields).TopRight.fields = WVar11;
          return __return_storage_ptr__;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  pWVar15 = (World_MapGeneration_GridCellBounds_o *)(*pcVar7)();
  return pWVar15;
}


