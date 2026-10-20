// RVA 0x206c8f0


void MoreMountains_Tools_MMTilemapBoolean__BooleanClean
               (MoreMountains_Tools_MMTilemapBoolean_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Tilemaps_Tilemap_o *pUVar4;
  UnityEngine_BoundsInt_o *pUVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int iStack_b8;
  UnityEngine_Vector3Int_o UStack_a8;
  UnityEngine_Vector3Int_o UStack_98;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  undefined8 uStack_78;
  UnityEngine_BoundsInt_o aUStack_68 [3];
  
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  iStack_b8 = 0;
  pUVar4 = this->TilemapToClean;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pUVar4 = (UnityEngine_Tilemaps_Tilemap_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<Tilemap>__);
    this->_tilemap = pUVar4;
    func_0x00018044ee10(&this->_tilemap,pUVar4);
    pUVar4 = this->_tilemap;
    if (pUVar4 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
      pUVar5 = UnityEngine_Tilemaps_Tilemap__get_cellBounds(aUStack_68,pUVar4);
      uStack_88._0_4_ = (pUVar5->fields).m_Position.fields.m_X;
      uStack_88._4_4_ = (pUVar5->fields).m_Position.fields.m_Y;
      puStack_80 = *(undefined8 **)&(pUVar5->fields).m_Position.fields.m_Z;
      uStack_78._0_4_ = (pUVar5->fields).m_Size.fields.m_Y;
      uStack_78._4_4_ = (pUVar5->fields).m_Size.fields.m_Z;
      puVar6 = (undefined8 *)FUN_18205c0c0(aUStack_68,&uStack_88);
      uStack_c8 = puVar6[2];
      uStack_c0 = puVar6[3];
      iStack_b8 = *(int *)(puVar6 + 4);
      uStack_d8 = *puVar6;
      uStack_d0 = puVar6[1];
      uStack_88 = 0;
      puStack_80 = &uStack_d8;
      while( true ) {
        if (uStack_c8._4_4_ <= iStack_b8 || (int)uStack_c8 <= uStack_c0._4_4_) break;
        iVar8 = (int)uStack_c0 + 1;
        uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar8);
        iVar7 = uStack_c0._4_4_;
        if (uStack_d0._4_4_ <= iVar8) {
          uStack_c0 = CONCAT44(uStack_c0._4_4_,(int)uStack_d8);
          if (uStack_d0._4_4_ <= (int)uStack_d8) break;
          iVar7 = uStack_c0._4_4_ + 1;
          uStack_c0 = CONCAT44(iVar7,(int)uStack_d8);
          iVar8 = (int)uStack_d8;
          if ((int)uStack_c8 <= iVar7) {
            uStack_c0 = uStack_d8;
            iStack_b8 = iStack_b8 + 1;
            iVar7 = uStack_d8._4_4_;
            if (uStack_c8._4_4_ <= iStack_b8) break;
          }
        }
        iVar2 = iStack_b8;
        pUVar4 = this->_tilemap;
        if (pUVar4 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x00018206cb5e;
        UStack_a8.fields.m_X = iVar8;
        UStack_a8.fields.m_Y = iVar7;
        UStack_a8.fields.m_Z = iStack_b8;
        bVar3 = UnityEngine_Tilemaps_Tilemap__HasTile(pUVar4,&UStack_a8);
        if (bVar3) {
          pUVar4 = this->TilemapToClean;
          if (pUVar4 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x00018206cb59;
          UStack_98.fields.m_X = iVar8;
          UStack_98.fields.m_Y = iVar7;
          UStack_98.fields.m_Z = iVar2;
          bVar3 = UnityEngine_Tilemaps_Tilemap__HasTile(pUVar4,&UStack_98);
          if (bVar3) {
            pUVar4 = this->TilemapToClean;
            if (pUVar4 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x00018206cb53;
            aUStack_68[0].fields.m_Position.fields.m_X = iVar8;
            aUStack_68[0].fields.m_Position.fields.m_Y = iVar7;
            aUStack_68[0].fields.m_Position.fields.m_Z = iVar2;
            UnityEngine_Tilemaps_Tilemap__SetTile
                      (pUVar4,(UnityEngine_Vector3Int_o *)aUStack_68,
                       (UnityEngine_Tilemaps_TileBase_o *)0x0);
          }
        }
      }
      pUVar4 = this->_tilemap;
      if (pUVar4 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
        UnityEngine_Tilemaps_Tilemap__RefreshAllTiles(pUVar4);
        return;
      }
    }
  }
  FUN_18044fdc0();
code_r0x00018206cb53:
  FUN_18044fdc0();
code_r0x00018206cb59:
  FUN_18044fdc0();
code_r0x00018206cb5e:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


