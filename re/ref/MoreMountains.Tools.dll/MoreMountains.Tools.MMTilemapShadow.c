// RVA 0x206d790


void MoreMountains_Tools_MMTilemapShadow__UpdateShadows
               (MoreMountains_Tools_MMTilemapShadow_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Tilemaps_Tilemap_o *pUVar3;
  
  pUVar3 = this->ReferenceTilemap;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = (UnityEngine_Tilemaps_Tilemap_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<Tilemap>__);
    this->_tilemap = pUVar3;
    func_0x00018044ee10(&this->_tilemap,pUVar3);
    MoreMountains_Tools_MMTilemapShadow__Copy
              (this->ReferenceTilemap,this->_tilemap);
  }
  return;
}


// RVA 0x206d270


void MoreMountains_Tools_MMTilemapShadow__Copy
               (UnityEngine_Tilemaps_Tilemap_o *source,UnityEngine_Tilemaps_Tilemap_o *destination,
               MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *__this;
  UnityEngine_BoundsInt_o *pUVar4;
  undefined8 *puVar5;
  UnityEngine_Vector3Int_array *positionArray;
  UnityEngine_Tilemaps_TileBase_array *tileArray;
  UnityEngine_Tilemaps_TileBase_o *pUVar6;
  longlong lVar7;
  UnityEngine_Vector3Int_o *pUVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  MethodInfo *method_00;
  undefined8 uStack_108;
  int iStack_100;
  System_Configuration_ConfigurationCollectionAttribute_o SStack_f8;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  int iStack_d8;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined1 auStack_b8 [16];
  Il2CppObject *pIStack_a8;
  undefined8 uStack_a0;
  UnityEngine_BoundsInt_o aUStack_98 [2];
  undefined1 auStack_68 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  SStack_f8.klass = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
  SStack_f8.monitor = (void *)0x0;
  uStack_e8 = 0;
  uStack_e0 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
  iStack_d8 = 0;
  auStack_68 = (undefined1  [8])0x0;
  pSStack_60 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  uStack_58 = (Il2CppObject *)0x0;
  uStack_50 = 0;
  if ((source != (UnityEngine_Tilemaps_Tilemap_o *)0x0) &&
     (UnityEngine_Tilemaps_Tilemap__RefreshAllTiles(source),
     destination != (UnityEngine_Tilemaps_Tilemap_o *)0x0)) {
    UnityEngine_Tilemaps_Tilemap__RefreshAllTiles(destination);
    __this = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
             func_0x00018044fd60(System_Collections_Generic_List<Vector3Int>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)__this,
               _Method_System_Collections_Generic_List<Vector3Int>__ctor__);
    pUVar4 = UnityEngine_Tilemaps_Tilemap__get_cellBounds(aUStack_98,source);
    auStack_b8._0_8_ = *(undefined8 *)&(pUVar4->fields).m_Position.fields;
    auStack_b8._8_8_ = *(undefined8 *)&(pUVar4->fields).m_Position.fields.m_Z;
    pIStack_a8 = *(Il2CppObject **)&(pUVar4->fields).m_Size.fields.m_Y;
    puVar5 = (undefined8 *)FUN_18205c0c0(aUStack_98,auStack_b8);
    uStack_e8 = puVar5[2];
    uStack_e0 = (System_Configuration_ConfigurationCollectionAttribute_c *)puVar5[3];
    iStack_d8 = *(int *)(puVar5 + 4);
    SStack_f8.klass = (System_Configuration_ConfigurationCollectionAttribute_c *)*puVar5;
    SStack_f8.monitor = (void *)puVar5[1];
    uVar12 = 0;
    auStack_b8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_b8._8_8_ = &SStack_f8;
    while( true ) {
      if (uStack_e8._4_4_ <= iStack_d8 || (int)uStack_e8 <= uStack_e0._4_4_) break;
      iVar11 = (int)uStack_e0 + 1;
      uStack_e0 = (System_Configuration_ConfigurationCollectionAttribute_c *)
                  CONCAT44(uStack_e0._4_4_,iVar11);
      iVar10 = uStack_e0._4_4_;
      if (SStack_f8.monitor._4_4_ <= iVar11) {
        uStack_e0 = (System_Configuration_ConfigurationCollectionAttribute_c *)
                    CONCAT44(uStack_e0._4_4_,(int)SStack_f8.klass);
        if (SStack_f8.monitor._4_4_ <= (int)SStack_f8.klass) break;
        iVar10 = uStack_e0._4_4_ + 1;
        uStack_e0 = (System_Configuration_ConfigurationCollectionAttribute_c *)
                    CONCAT44(iVar10,(int)SStack_f8.klass);
        iVar11 = (int)SStack_f8.klass;
        if ((int)uStack_e8 <= iVar10) {
          uStack_e0 = SStack_f8.klass;
          iStack_d8 = iStack_d8 + 1;
          iVar10 = SStack_f8.klass._4_4_;
          if (uStack_e8._4_4_ <= iStack_d8) break;
        }
      }
      iVar2 = iStack_d8;
      uStack_108 = (UnityEngine_Tilemaps_TileBase_array *)CONCAT44(iVar10,iVar11);
      iStack_100 = iStack_d8;
      bVar3 = UnityEngine_Tilemaps_Tilemap__HasTile
                        (source,(UnityEngine_Vector3Int_o *)&uStack_108);
      if (bVar3) {
        if (__this == (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)0x0)
        goto code_r0x00018206d758;
        uStack_c8 = (UnityEngine_Vector3Int_array *)CONCAT44(iVar10,iVar11);
        iStack_c0 = iVar2;
        FUN_180004060(__this,&uStack_c8);
      }
    }
    if (__this != (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)0x0) {
      positionArray =
           (UnityEngine_Vector3Int_array *)
           func_0x00018044ee90(UnityEngine_Vector3Int___TypeInfo,this->_size);
      uStack_c8 = positionArray;
      tileArray = (UnityEngine_Tilemaps_TileBase_array *)
                  func_0x00018044ee90(UnityEngine_Tilemaps_TileBase___TypeInfo,
                                      this->_size);
      method_00 = _Method_System_Collections_Generic_List<Vector3Int>_GetEnumerator__;
      uStack_108 = tileArray;
      System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_b8,__this,
                 (MethodInfo_DF5510 *)
                 _Method_System_Collections_Generic_List<Vector3Int>_GetEnumerator__);
      auStack_68 = (undefined1  [8])auStack_b8._0_8_;
      pSStack_60 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_b8._8_8_;
      uStack_58 = pIStack_a8;
      uStack_50 = uStack_a0;
      auStack_b8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_b8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_68;
      while( true ) {
        bVar3 = System_Collections_Generic_List_Enumerator<KeyValuePair<RegionId__Int32Enum>>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,
                           _Method_System_Collections_Generic_List_Enumerator<Vector3Int>_MoveNext__
                          );
        if (!bVar3) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_68,
                     _Method_System_Collections_Generic_List_Enumerator<Vector3Int>_Dispose__,
                     method_00);
          UnityEngine_Tilemaps_Tilemap__ClearAllTiles(destination);
          UnityEngine_Tilemaps_Tilemap__RefreshAllTiles(destination);
          pUVar8 = UnityEngine_Tilemaps_Tilemap__get_size
                             ((UnityEngine_Vector3Int_o *)&uStack_108,source);
          aUStack_98[0].fields.m_Position.fields.m_X = (pUVar8->fields).m_X;
          aUStack_98[0].fields.m_Position.fields.m_Y = (pUVar8->fields).m_Y;
          aUStack_98[0].fields.m_Position.fields.m_Z = (pUVar8->fields).m_Z;
          UnityEngine_Tilemaps_Tilemap__set_size
                    (destination,(UnityEngine_Vector3Int_o *)aUStack_98);
          pUVar8 = UnityEngine_Tilemaps_Tilemap__get_origin
                             ((UnityEngine_Vector3Int_o *)&uStack_108,source);
          aUStack_98[0].fields.m_Position.fields.m_X = (pUVar8->fields).m_X;
          aUStack_98[0].fields.m_Position.fields.m_Y = (pUVar8->fields).m_Y;
          aUStack_98[0].fields.m_Position.fields.m_Z = (pUVar8->fields).m_Z;
          UnityEngine_Tilemaps_Tilemap__set_origin
                    (destination,(UnityEngine_Vector3Int_o *)aUStack_98);
          UnityEngine_Tilemaps_Tilemap__ResizeBounds(destination);
          UnityEngine_Tilemaps_Tilemap__SetTileAssets
                    (destination,positionArray,tileArray);
          return;
        }
        if (positionArray == (UnityEngine_Vector3Int_array *)0x0) break;
        if ((uint)positionArray->max_length <= uVar12) goto code_r0x00018206d764;
        positionArray->m_Items[(int)uVar12].fields.m_X = (int32_t)uStack_58;
        positionArray->m_Items[(int)uVar12].fields.m_Y = uStack_58._4_4_;
        positionArray->m_Items[(int)uVar12].fields.m_Z = (int32_t)uStack_50;
        aUStack_98[0].fields.m_Position.fields._0_8_ = uStack_58;
        aUStack_98[0].fields.m_Position.fields.m_Z = (int32_t)uStack_50;
        method_00 = (MethodInfo *)0x0;
        pUVar6 = UnityEngine_Tilemaps_Tilemap__GetTile
                           (source,(UnityEngine_Vector3Int_o *)aUStack_98);
        if (tileArray == (UnityEngine_Tilemaps_TileBase_array *)0x0) goto code_r0x00018206d77d;
        if ((pUVar6 != (UnityEngine_Tilemaps_TileBase_o *)0x0) &&
           (lVar7 = func_0x00018044ee30(pUVar6,(((tileArray->obj).klass)->_1).element_class),
           lVar7 == 0)) goto code_r0x00018206d769;
        if ((uint)tileArray->max_length <= uVar12) goto code_r0x00018206d778;
        tileArray->m_Items[(int)uVar12] = pUVar6;
        func_0x00018044ee10(tileArray->m_Items + (int)uVar12,pUVar6);
        uVar12 = uVar12 + 1;
      }
      goto code_r0x00018206d782;
    }
  }
  FUN_18044fdc0();
code_r0x00018206d758:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x00018206d764:
  FUN_18044fdb0();
code_r0x00018206d769:
  uVar9 = func_0x00018044f6f0();
  FUN_18044fd80(uVar9,0);
code_r0x00018206d778:
  FUN_18044fdb0();
code_r0x00018206d77d:
  FUN_18044fdc0();
code_r0x00018206d782:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


