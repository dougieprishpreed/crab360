// RVA 0x20515c0


System_Int32_array *
MoreMountains_Tools_MMGridGenerator__PrepareGrid(int32_t *width,int32_t *height,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  longlong lStack_18;
  longlong lStack_10;
  
  lStack_18 = (longlong)*width;
  lStack_10 = (longlong)*height;
  pSVar1 = (System_Int32_array *)func_0x00018044edf0(int____TypeInfo,&lStack_18);
  return pSVar1;
}


// RVA 0x2051620


bool MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
               (System_Int32_array *grid,int32_t x,int32_t y,int32_t value,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  int32_t iVar4;
  
  if (-1 < x) {
    if (grid == (System_Int32_array *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    iVar4 = System_Array__GetUpperBound((System_Array_o *)grid,0);
    if ((x <= iVar4) && (-1 < y)) {
      iVar4 = System_Array__GetUpperBound((System_Array_o *)grid,1);
      if (y <= iVar4) {
        if (((uint)x < (uint)grid->bounds->length) &&
           (lVar1 = grid->bounds[1].length, (uint)y < (uint)lVar1)) {
          grid->m_Items[x * lVar1 + (longlong)y] = value;
          return true;
        }
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar3;
      }
    }
  }
  return false;
}


// RVA 0x20517c0


System_Int32_array *
MoreMountains_Tools_MMGridGenerator__TilemapToGrid
          (UnityEngine_Tilemaps_Tilemap_o *tilemap,int32_t width,int32_t height,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  System_Int32_array *pSVar4;
  UnityEngine_Vector3Int_o *pUVar5;
  UnityEngine_Tilemaps_TileBase_o *x;
  ulonglong uVar6;
  uint uVar7;
  int32_t iVar8;
  uint uVar9;
  ulonglong uVar10;
  UnityEngine_Vector3Int_o UStack_68;
  UnityEngine_Vector3Int_o UStack_58;
  ulonglong uStack_48;
  longlong lStack_40;
  
  uVar10 = (ulonglong)width;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)tilemap,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    UnityEngine_Debug__LogError
              (_Str__MMGridGenerator__You_re_trying_to_convert_a_tilemap_into_a_);
    return (System_Int32_array *)0x0;
  }
  uStack_48 = uVar10;
  lStack_40 = (longlong)height;
  pSVar4 = (System_Int32_array *)func_0x00018044edf0(int____TypeInfo,&uStack_48);
  iVar8 = (UnityEngine_Vector3Int_TypeInfo->static_fields->s_Zero).fields.m_Z;
  uVar9 = 0;
  if (0 < width) {
    do {
      uVar7 = 0;
      if (0 < height) {
        do {
          pUVar5 = MoreMountains_Tools_MMTilemapGridRenderer__ComputeOffset
                             (&UStack_58,(int)uVar10 + -1,height + -1);
          if (tilemap == (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
code_r0x0001820519ed:
            FUN_18044fdc0();
            pcVar2 = (code *)swi(3);
            pSVar4 = (System_Int32_array *)(*pcVar2)();
            return pSVar4;
          }
          UStack_68.fields.m_X = (pUVar5->fields).m_X + uVar9;
          iVar8 = iVar8 + (pUVar5->fields).m_Z;
          UStack_68.fields.m_Y = (pUVar5->fields).m_Y + uVar7;
          UStack_68.fields.m_Z = iVar8;
          x = UnityEngine_Tilemaps_Tilemap__GetTile(tilemap,&UStack_68);
          bVar3 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          if (pSVar4 == (System_Int32_array *)0x0) goto code_r0x0001820519ed;
          if (((uint)pSVar4->bounds->length <= uVar9) ||
             (lVar1 = pSVar4->bounds[1].length, (uint)lVar1 <= uVar7)) {
            FUN_18044fdb0();
            pcVar2 = (code *)swi(3);
            pSVar4 = (System_Int32_array *)(*pcVar2)();
            return pSVar4;
          }
          uVar6 = (ulonglong)uVar7;
          uVar7 = uVar7 + 1;
          pSVar4->m_Items[(ulonglong)uVar9 * lVar1 + uVar6] = (uint)!bVar3;
        } while ((int)uVar7 < height);
        uVar10 = (ulonglong)(uint)width;
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < (int)uVar10);
  }
  return pSVar4;
}


// RVA 0x2051200


void MoreMountains_Tools_MMGridGenerator__DebugGrid
               (System_Int32_array *grid,int32_t width,int32_t height,MethodInfo *method)

{
  code *pcVar1;
  int32_t __this;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  int iVar4;
  int aiStackX_18 [2];
  
  aiStackX_18[0] = height + -1;
  pSVar3 = _Str_;
  if (-1 < aiStackX_18[0]) {
    do {
      pSVar2 = System_Int32__ToString((int32_t)aiStackX_18);
      pSVar3 = System_String__Concat(pSVar3,_Str_line_,pSVar2,_Str___);
      if (0 < width) {
        iVar4 = 0;
        if (grid == (System_Int32_array *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        do {
          __this = FUN_18033e3a0(grid);
          pSVar2 = System_Int32__ToString(__this);
          pSVar3 = System_String__Concat(pSVar3,pSVar2);
          if (iVar4 < width + -1) {
            pSVar3 = System_String__Concat(pSVar3,_Str___);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < width);
      }
      pSVar3 = System_String__Concat(pSVar3,_Str___);
      aiStackX_18[0] = aiStackX_18[0] + -1;
    } while (-1 < aiStackX_18[0]);
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar3);
  return;
}


// RVA 0x2051470


int32_t MoreMountains_Tools_MMGridGenerator__GetValueAtGridCoordinate
                  (System_Int32_array *grid,int32_t x,int32_t y,int32_t errorValue,
                  MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (-1 < x) {
    if (grid == (System_Int32_array *)0x0) {
      /*NullRef*/ THROW();
      return iVar3;
    }
    iVar3 = System_Array__GetUpperBound((System_Array_o *)grid,0);
    if ((x <= iVar3) && (-1 < y)) {
      iVar3 = System_Array__GetUpperBound((System_Array_o *)grid,1);
      if (y <= iVar3) {
        if (((uint)x < (uint)grid->bounds->length) &&
           (lVar1 = grid->bounds[1].length, (uint)y < (uint)lVar1)) {
          return grid->m_Items[x * lVar1 + (longlong)y];
        }
        /*IndexOutOfRange*/ THROW();
        return iVar3;
      }
    }
  }
  return errorValue;
}


// RVA 0x2051500


System_Int32_array *
MoreMountains_Tools_MMGridGenerator__InvertGrid(System_Int32_array *grid,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  int32_t iVar3;
  longlong lVar4;
  longlong lVar5;
  System_Int32_array *pSVar6;
  uint uVar7;
  uint uVar8;
  
  if (grid == (System_Int32_array *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar6 = (System_Int32_array *)(*pcVar2)();
    return pSVar6;
  }
  uVar7 = 0;
  do {
    iVar3 = System_Array__GetUpperBound((System_Array_o *)grid,0);
    if (iVar3 < (int)uVar7) {
      return grid;
    }
    uVar8 = 0;
    while( true ) {
      iVar3 = System_Array__GetUpperBound((System_Array_o *)grid,1);
      if (iVar3 < (int)uVar8) break;
      if (((uint)grid->bounds->length <= uVar7) ||
         (lVar1 = grid->bounds[1].length, (uint)lVar1 <= uVar8)) {
        FUN_18044fdb0();
        pcVar2 = (code *)swi(3);
        pSVar6 = (System_Int32_array *)(*pcVar2)();
        return pSVar6;
      }
      lVar4 = (longlong)(int)uVar8;
      lVar5 = (longlong)(int)uVar8;
      uVar8 = uVar8 + 1;
      grid->m_Items[(longlong)(int)uVar7 * grid->bounds[1].length + lVar5] =
           (uint)(grid->m_Items[(int)uVar7 * lVar1 + lVar4] == 0);
    }
    uVar7 = uVar7 + 1;
  } while( true );
}


// RVA 0x20516b0


System_Int32_array *
MoreMountains_Tools_MMGridGenerator__SmoothenGrid(System_Int32_array *grid,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  int32_t iVar3;
  int32_t iVar4;
  int32_t iVar5;
  System_Int32_array *pSVar6;
  uint y;
  uint x;
  
  if (grid == (System_Int32_array *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar6 = (System_Int32_array *)(*pcVar2)();
    return pSVar6;
  }
  iVar3 = System_Array__GetUpperBound((System_Array_o *)grid,0);
  iVar4 = System_Array__GetUpperBound((System_Array_o *)grid,1);
  if (-1 < iVar3) {
    x = 0;
    do {
      y = 0;
      if (-1 < iVar4) {
        do {
          iVar5 = MoreMountains_Tools_MMGridGenerator__GetAdjacentWallsCount
                            (grid,x,y);
          if (iVar5 < 5) {
            if (iVar5 < 4) {
              if (((uint)grid->bounds->length <= x) ||
                 (lVar1 = grid->bounds[1].length, (uint)lVar1 <= y)) goto DAT_1820517b5;
              grid->m_Items[(int)x * lVar1 + (longlong)(int)y] = 0;
            }
          }
          else {
            if (((uint)grid->bounds->length <= x) ||
               (lVar1 = grid->bounds[1].length, (uint)lVar1 <= y)) {
DAT_1820517b5:
              FUN_18044fdb0();
              pcVar2 = (code *)swi(3);
              pSVar6 = (System_Int32_array *)(*pcVar2)();
              return pSVar6;
            }
            grid->m_Items[(int)x * lVar1 + (longlong)(int)y] = 1;
          }
          y = y + 1;
        } while ((int)y <= iVar4);
      }
      x = x + 1;
    } while ((int)x <= iVar3);
  }
  return grid;
}


// RVA 0x2050ed0


System_Int32_array *
MoreMountains_Tools_MMGridGenerator__ApplySafeSpots
          (System_Int32_array *grid,
          System_Collections_Generic_List_MMTilemapGeneratorLayer_MMTilemapGeneratorLayerSafeSpot__o
          *safeSpots,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  System_Int32_array *pSVar6;
  int y;
  MethodInfo *method_00;
  int x;
  undefined1 auStack_70 [16];
  Il2CppObject *pIStack_60;
  Il2CppObject *pIStack_58;
  undefined1 auStack_50 [8];
  void *pvStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  MethodInfo *pMVar7;
  
  if (cRam0000000184be6fa5 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMTilemapGeneratorLayer_MMTilemapGeneratorLayerSafeSpot>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMTilemapGeneratorLayer_MMTilemapGeneratorLayerSafeSpot>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMTilemapGeneratorLayer_MMTilemapGeneratorLayerSafeSpot>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMTilemapGeneratorLayer_MMTilemapGeneratorLayerSafeSpot>_GetEnumerator__
                 );
    cRam0000000184be6fa5 = '\x01';
  }
  auStack_50 = (undefined1  [8])0x0;
  pvStack_48 = (void *)0x0;
  uStack_40 = (Il2CppObject *)0x0;
  uStack_38 = (Il2CppObject *)0x0;
  if (safeSpots ==
      (System_Collections_Generic_List_MMTilemapGeneratorLayer_MMTilemapGeneratorLayerSafeSpot__o *)
      0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar6 = (System_Int32_array *)(*pcVar2)();
    return pSVar6;
  }
  method_00 = 
  _Method_System_Collections_Generic_List<MMTilemapGeneratorLayer_MMTilemapGeneratorLayerSafeSpot>_GetEnumerator__
  ;
  System_Collections_Generic_List<DataPoint<object>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
             (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)safeSpots,
             (MethodInfo_DD9FB0 *)
             _Method_System_Collections_Generic_List<MMTilemapGeneratorLayer_MMTilemapGeneratorLayerSafeSpot>_GetEnumerator__
            );
  auStack_50 = (undefined1  [8])auStack_70._0_8_;
  pvStack_48 = (void *)auStack_70._8_8_;
  uStack_40 = pIStack_60;
  uStack_38 = pIStack_58;
  auStack_70._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_70._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_50;
  while (bVar5 = System_Collections_Generic_List_Enumerator<NativeArray<ConvertMeshJobData>>__MoveNext
                           ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
                            _Method_System_Collections_Generic_List_Enumerator<MMTilemapGeneratorLayer_MMTilemapGeneratorLayerSafeSpot>_MoveNext__
                           ), bVar5) {
    iVar3 = (int)uStack_40;
    if ((int)uStack_40 <= (int)uStack_38) {
      iVar3 = (int)uStack_38;
    }
    pIVar1 = uStack_40;
    if (uStack_38._4_4_ <= uStack_40._4_4_) {
      pIVar1 = uStack_38;
    }
    iVar4 = uStack_40._4_4_;
    if (uStack_40._4_4_ <= uStack_38._4_4_) {
      iVar4 = uStack_38._4_4_;
    }
    x = (int)uStack_40;
    if ((int)uStack_38 <= (int)uStack_40) {
      x = (int)uStack_38;
    }
    for (; pMVar7 = (MethodInfo *)((ulonglong)pIVar1 >> 0x20), x < iVar3; x = x + 1) {
      while (y = (int)pMVar7, y < iVar4) {
        method_00 = pMVar7;
        MoreMountains_Tools_MMGridGenerator__SetGridCoordinate(grid,x,y,0);
        pMVar7 = (MethodInfo *)(ulonglong)(y + 1);
      }
    }
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_50,
             _Method_System_Collections_Generic_List_Enumerator<MMTilemapGeneratorLayer_MMTilemapGeneratorLayerSafeSpot>_Dispose__
             ,method_00);
  return grid;
}


// RVA 0x20510b0


System_Int32_array *
MoreMountains_Tools_MMGridGenerator__BindGrid
          (System_Int32_array *grid,bool top,bool bottom,bool left,bool right,MethodInfo *method)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  System_Int32_array *pSVar6;
  uint uVar7;
  
  if (grid == (System_Int32_array *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar6 = (System_Int32_array *)(*pcVar1)();
    return pSVar6;
  }
  uVar2 = System_Array__GetUpperBound((System_Array_o *)grid,0);
  uVar3 = System_Array__GetUpperBound((System_Array_o *)grid,1);
  if ((top) && (uVar7 = 0, -1 < (int)uVar2)) {
    do {
      if (((uint)grid->bounds->length <= uVar7) ||
         (lVar5 = grid->bounds[1].length, (uint)lVar5 <= uVar3)) goto DAT_1820511f5;
      lVar4 = (longlong)(int)uVar7;
      uVar7 = uVar7 + 1;
      grid->m_Items[lVar4 * lVar5 + (longlong)(int)uVar3] = 1;
    } while ((int)uVar7 <= (int)uVar2);
  }
  if ((bottom) && (uVar7 = 0, -1 < (int)uVar2)) {
    do {
      if (((uint)grid->bounds->length <= uVar7) || (lVar5 = grid->bounds[1].length, (int)lVar5 == 0)
         ) goto DAT_1820511f5;
      lVar4 = (longlong)(int)uVar7;
      uVar7 = uVar7 + 1;
      grid->m_Items[lVar4 * lVar5] = 1;
    } while ((int)uVar7 <= (int)uVar2);
  }
  if ((left) && (uVar7 = 0, -1 < (int)uVar3)) {
    do {
      if (((int)grid->bounds->length == 0) || ((uint)grid->bounds[1].length <= uVar7))
      goto DAT_1820511f5;
      lVar5 = (longlong)(int)uVar7;
      uVar7 = uVar7 + 1;
      grid->m_Items[lVar5] = 1;
    } while ((int)uVar7 <= (int)uVar3);
  }
  if ((right) && (uVar7 = 0, -1 < (int)uVar3)) {
    do {
      if (((uint)grid->bounds->length <= uVar2) ||
         (lVar5 = grid->bounds[1].length, (uint)lVar5 <= uVar7)) {
DAT_1820511f5:
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        pSVar6 = (System_Int32_array *)(*pcVar1)();
        return pSVar6;
      }
      lVar4 = (longlong)(int)uVar7;
      uVar7 = uVar7 + 1;
      grid->m_Items[(int)uVar2 * lVar5 + lVar4] = 1;
    } while ((int)uVar7 <= (int)uVar3);
  }
  return grid;
}


// RVA 0x2051380


int32_t MoreMountains_Tools_MMGridGenerator__GetAdjacentWallsCount
                  (System_Int32_array *grid,int32_t x,int32_t y,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  uint uVar3;
  int32_t iVar4;
  int32_t iVar5;
  uint uVar6;
  int iVar7;
  
  if (grid == (System_Int32_array *)0x0) {
    /*NullRef*/ THROW();
    return iVar4;
  }
  iVar4 = System_Array__GetUpperBound((System_Array_o *)grid,0);
  iVar5 = System_Array__GetUpperBound((System_Array_o *)grid,1);
  iVar7 = 0;
  uVar6 = x - 1;
  if ((int)uVar6 <= x + 1) {
    uVar3 = y - 1U;
    do {
      for (; (int)uVar3 <= y + 1; uVar3 = uVar3 + 1) {
        if (((((int)uVar6 < 0) || (iVar4 < (int)uVar6)) || ((int)uVar3 < 0)) || (iVar5 < (int)uVar3)
           ) {
          iVar7 = iVar7 + 1;
        }
        else if ((uVar6 != x) || (uVar3 != y)) {
          if (((uint)grid->bounds->length <= uVar6) ||
             (lVar1 = grid->bounds[1].length, (uint)lVar1 <= uVar3)) {
            /*IndexOutOfRange*/ THROW();
            return iVar4;
          }
          iVar7 = iVar7 + grid->m_Items[(int)uVar6 * lVar1 + (longlong)(int)uVar3];
        }
      }
      uVar6 = uVar6 + 1;
      uVar3 = y - 1U;
    } while ((int)uVar6 <= x + 1);
  }
  return iVar7;
}


