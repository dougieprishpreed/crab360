// RVA 0x2058f40


void MoreMountains_Tools_MMTilemapGenerator__Generate
               (MoreMountains_Tools_MMTilemapGenerator_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_Tools_MMTilemapGeneratorLayerList_o *__this_00;
  System_Collections_IEnumerator_c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  char cVar5;
  int32_t iVar6;
  int iVar7;
  int64_t iVar8;
  System_Collections_IEnumerator_o *pSVar9;
  VirtualInvokeData *pVVar10;
  undefined8 uVar11;
  ushort uVar12;
  System_DateTime_Fields SStackX_18;
  
  if (cRam0000000184be6fab == '\0') {
    il2cpp_init_metadata(&System_DateTime_TypeInfo);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IEnumerator<MMTilemapGeneratorLayer>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMReorderableArray<MMTilemapGeneratorLayer>_GetEnumerator__
                 );
    cRam0000000184be6fab = '\x01';
  }
  SStackX_18._dateData = 0;
  SStackX_18._dateData = (uint64_t)System_DateTime__get_Now();
  iVar8 = System_DateTime__get_Ticks((System_DateTime_o)&SStackX_18);
  UnityEngine_Random__InitState((int32_t)iVar8);
  if (this->RandomizeGlobalSeed != false) {
    iVar6 = UnityEngine_Random__Range(-0x80000000,0x7fffffff);
    iVar7 = -iVar6;
    if (0 < iVar6) {
      iVar7 = iVar6;
    }
    this->GlobalSeed = iVar7;
  }
  __this_00 = this->Layers;
  if (__this_00 == (MoreMountains_Tools_MMTilemapGeneratorLayerList_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar9 = MoreMountains_Tools_MMReorderableArray<object>__GetEnumerator
                     ((MoreMountains_Tools_MMReorderableArray_T__o *)__this_00,
                      _Method_MoreMountains_Tools_MMReorderableArray<MMTilemapGeneratorLayer>_GetEnumerator__
                     );
  do {
    if (pSVar9 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x00018205917a:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    cVar5 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
    if (cVar5 == '\0') {
      if (pSVar9 != (System_Collections_IEnumerator_o *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo,pSVar9);
      }
      return;
    }
    if (pSVar9 == (System_Collections_IEnumerator_o *)0x0) {
      FUN_18044fdc0();
      goto code_r0x00018205917a;
    }
    pSVar2 = pSVar9->klass;
    uVar1._0_1_ = (pSVar2->_2).rank;
    uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      uVar12 = 0;
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar12].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IEnumerator<MMTilemapGeneratorLayer>_TypeInfo)
        {
          pVVar10 = pSVar2->vtable + pIVar3[uVar12].offset;
          goto code_r0x0001820590e6;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar1);
    }
    pVVar10 = (VirtualInvokeData *)
              FUN_18044cf50(pSVar9,
                            System_Collections_Generic_IEnumerator<MMTilemapGeneratorLayer>_TypeInfo
                            ,0);
code_r0x0001820590e6:
    uVar11 = (*pVVar10->methodPtr)(pSVar9,pVVar10->method);
    (*(__this->klass->vtable)._5_GenerateLayer.methodPtr)
              (__this,uVar11,(__this->klass->vtable)._5_GenerateLayer.method);
  } while( true );
}


// RVA 0x20593b0


void MoreMountains_Tools_MMTilemapGenerator__Reset
               (MoreMountains_Tools_MMTilemapGenerator_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMReorderableArray_T__o *__this_00;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  
  __this_00 = (MoreMountains_Tools_MMReorderableArray_T__o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTilemapGeneratorLayerList_TypeInfo);
  MoreMountains_Tools_MMReorderableArray<object>___ctor
            (__this_00,
             _Method_MoreMountains_Tools_MMReorderableArray<MMTilemapGeneratorLayer>__ctor__);
  lVar3 = func_0x00018044fd60(MoreMountains_Tools_MMTilemapGeneratorLayer_TypeInfo);
  *(undefined8 *)(lVar3 + 0x18) = _Str_Layer;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)(lVar3 + 0x18U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar3 + 0x18U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x2058340


void MoreMountains_Tools_MMTilemapGenerator__GenerateLayer
               (MoreMountains_Tools_MMTilemapGenerator_o *__this,
               MoreMountains_Tools_MMTilemapGeneratorLayer_o *layer,MethodInfo *method)

{
  UnityEngine_Tilemaps_Tilemap_o *pUVar1;
  UnityEngine_Tilemaps_TileBase_o *x;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  int iVar6;
  int32_t iVar7;
  int32_t iVar8;
  int64_t iVar9;
  System_Random_o *__this_00;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *pSVar10;
  System_Int32_array *pSVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  float y;
  float fVar17;
  double dVar18;
  undefined1 auVar19 [16];
  System_DateTime_Fields SStack_d8;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o SStack_d0;
  MoreMountains_Tools_MMTilemapGenerator__DelayedCopy_d__15_Fields aMStack_b0 [2];
  undefined1 extraout_var [12];
  
  SStack_d8._dateData = 0;
  if (layer == (MoreMountains_Tools_MMTilemapGeneratorLayer_o *)0x0) goto code_r0x000182058f10;
  if ((layer->fields).Active == false) {
    return;
  }
  pUVar1 = (layer->fields).TargetTilemap;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    UnityEngine_Debug__LogError
              (_Str_Tilemap_Generator___you_need_to_specify_a_Target_Tilemap_to_);
  }
  x = (layer->fields).Tile;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    UnityEngine_Debug__LogError
              (_Str_Tilemap_Generator___you_need_to_specify_a_Tile_to_paint_with);
  }
  if ((layer->fields).GridWidth == 0) {
    UnityEngine_Debug__LogError(_Str_Tilemap_Generator___grid_width_can_t_be_0_);
  }
  if ((layer->fields).GridHeight == 0) {
    UnityEngine_Debug__LogError(_Str_Tilemap_Generator___grid_height_can_t_be_0_);
  }
  UnityEngine_Random__InitState(this->GlobalSeed);
  if ((layer->fields).OverrideGridSize == false) {
    iVar7 = UnityEngine_Random__Range
                      (this->GridWidth.fields.m_X,this->GridWidth.fields.m_Y);
  }
  else {
    iVar7 = (layer->fields).GridWidth;
  }
  if ((layer->fields).OverrideGridSize == false) {
    iVar8 = UnityEngine_Random__Range
                      (this->GridHeight.fields.m_X,this->GridHeight.fields.m_Y
                       );
  }
  else {
    iVar8 = (layer->fields).GridHeight;
  }
  y = UnityEngine_Random__get_value();
  if ((layer->fields).DoNotUseGlobalSeed == false) {
    fVar17 = 0.0;
  }
  else {
    SStack_d8._dateData = (uint64_t)System_DateTime__get_Now();
    iVar9 = System_DateTime__get_Ticks((System_DateTime_o)&SStack_d8);
    UnityEngine_Random__InitState((int32_t)iVar9);
    if ((layer->fields).RandomizeSeed != false) {
      iVar5 = UnityEngine_Random__Range(-0x80000000,0x7fffffff);
      iVar14 = -iVar5;
      if (0 < iVar5) {
        iVar14 = iVar5;
      }
      (layer->fields).Seed = iVar14;
    }
    UnityEngine_Random__InitState((layer->fields).Seed);
    fVar17 = UnityEngine_Random__get_value();
  }
  if ((layer->fields).DoNotUseGlobalSeed == false) {
    iVar5 = this->GlobalSeed;
  }
  else {
    iVar5 = (layer->fields).Seed;
    y = fVar17;
  }
  switch((layer->fields).GenerateMethod) {
  case 0:
    pSVar11 = MoreMountains_Tools_MMGridGeneratorFull__Generate
                        (iVar7,iVar8,(layer->fields).FullGenerationFilled);
    this->_grid = pSVar11;
    func_0x00018044ee10(&this->_grid,pSVar11);
    (*(layer->klass->vtable)._5_set_Grid.methodPtr)(layer);
    break;
  case 1:
    SStack_d0.fields.m_synchronizationContext =
         (System_Threading_SynchronizationContext_o *)(longlong)iVar7;
    SStack_d0.fields.m_coreState.fields.m_stateMachine =
         (System_Runtime_CompilerServices_IAsyncStateMachine_o *)(longlong)iVar8;
    pSVar11 = (System_Int32_array *)func_0x00018044edf0(int____TypeInfo,&SStack_d0);
    iVar14 = 0;
    if (0 < iVar7) {
      do {
        if (0 < iVar8) {
          iVar15 = 0;
          do {
            auVar19._0_4_ =
                 UnityEngine_Mathf__PerlinNoise
                           ((float)iVar14 * y,(float)iVar15 * y);
            auVar19._4_12_ = extraout_var;
            iVar5 = FUN_1805db360(auVar19._0_8_,0);
            MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
                      (pSVar11,iVar14,iVar15,iVar5);
            iVar15 = iVar15 + 1;
          } while (iVar15 < iVar8);
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar7);
    }
    this->_grid = pSVar11;
    func_0x00018044ee10(&this->_grid,pSVar11);
    (*(layer->klass->vtable)._5_set_Grid.methodPtr)(layer);
    break;
  case 2:
    SStack_d0.fields.m_synchronizationContext =
         (System_Threading_SynchronizationContext_o *)(longlong)iVar7;
    SStack_d0.fields.m_coreState.fields.m_stateMachine =
         (System_Runtime_CompilerServices_IAsyncStateMachine_o *)(longlong)iVar8;
    pSVar11 = (System_Int32_array *)func_0x00018044edf0(int____TypeInfo,&SStack_d0);
    iVar14 = 0;
    if (0 < iVar7) {
      do {
        fVar17 = UnityEngine_Mathf__PerlinNoise((float)iVar14,y);
        dVar18 = (double)func_0x0001804e3410((double)((fVar17 - 0.5) * (float)iVar8));
        for (iVar15 = (int)dVar18 + iVar8 / 2; -1 < iVar15; iVar15 = iVar15 + -1) {
          MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
                    (pSVar11,iVar14,iVar15,1);
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar7);
    }
    this->_grid = pSVar11;
    func_0x00018044ee10(&this->_grid,pSVar11);
    (*(layer->klass->vtable)._5_set_Grid.methodPtr)(layer);
    break;
  case 3:
    iVar14 = (layer->fields).RandomFillPercentage;
    SStack_d0.fields.m_synchronizationContext =
         (System_Threading_SynchronizationContext_o *)(longlong)iVar7;
    SStack_d0.fields.m_coreState.fields.m_stateMachine =
         (System_Runtime_CompilerServices_IAsyncStateMachine_o *)(longlong)iVar8;
    func_0x00018044edf0(int____TypeInfo,&SStack_d0);
    SStack_d0.fields.m_synchronizationContext =
         (System_Threading_SynchronizationContext_o *)(longlong)iVar7;
    SStack_d0.fields.m_coreState.fields.m_stateMachine =
         (System_Runtime_CompilerServices_IAsyncStateMachine_o *)(longlong)iVar8;
    pSVar11 = (System_Int32_array *)func_0x00018044edf0(int____TypeInfo,&SStack_d0);
    iVar15 = 0;
    if (iVar7 < 1) {
      __this_00 = (System_Random_o *)func_0x00018044fd60(System_Random_TypeInfo);
      System_Random___ctor(__this_00,iVar5);
      if (-1 < iVar7) goto code_r0x0001820589ba;
    }
    else {
      do {
        iVar12 = 0;
        if (0 < iVar8) {
          do {
            MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
                      (pSVar11,iVar15,iVar12,1);
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar8);
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar7);
      __this_00 = (System_Random_o *)func_0x00018044fd60(System_Random_TypeInfo);
      System_Random___ctor(__this_00,iVar5);
code_r0x0001820589ba:
      iVar15 = 0;
      do {
        iVar12 = 0;
        if (-1 < iVar8) {
          do {
            if (__this_00 == (System_Random_o *)0x0) goto code_r0x000182058f10;
            iVar6 = (*(__this_00->klass->vtable)._6_Next.methodPtr)
                              (__this_00,0,100,(__this_00->klass->vtable)._6_Next.method);
            MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
                      (pSVar11,iVar15,iVar12,(uint)(iVar6 < iVar14));
            iVar12 = iVar12 + 1;
          } while (iVar12 <= iVar8);
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 <= iVar7);
    }
    this->_grid = pSVar11;
    func_0x00018044ee10(&this->_grid,pSVar11);
    (*(layer->klass->vtable)._5_set_Grid.methodPtr)(layer);
    break;
  case 4:
    pSVar11 = MoreMountains_Tools_MMGridGeneratorRandomWalk__Generate
                        (iVar7,iVar8,iVar5,(layer->fields).RandomWalkPercent,
                         (UnityEngine_Vector2Int_o)(layer->fields).RandomWalkStartingPoint.fields,
                         (layer->fields).RandomWalkMaxIterations);
    this->_grid = pSVar11;
    func_0x00018044ee10(&this->_grid,pSVar11);
    (*(layer->klass->vtable)._5_set_Grid.methodPtr)(layer);
    break;
  case 5:
    pSVar11 = MoreMountains_Tools_MMGridGenerator__TilemapToGrid
                        ((layer->fields).RandomWalkAvoiderObstaclesTilemap,iVar7,iVar8);
    pSVar11 = MoreMountains_Tools_MMGridGeneratorRandomWalkAvoider__Generate
                        (iVar7,iVar8,iVar5,(layer->fields).RandomWalkAvoiderPercent,
                         (UnityEngine_Vector2Int_o)
                         (layer->fields).RandomWalkAvoiderStartingPoint.fields,pSVar11,
                         (layer->fields).RandomWalkAvoiderObstaclesDistance,
                         (layer->fields).RandomWalkAvoiderMaxIterations);
    this->_grid = pSVar11;
    func_0x00018044ee10(&this->_grid,pSVar11);
    (*(layer->klass->vtable)._5_set_Grid.methodPtr)(layer);
    break;
  case 6:
    pSVar11 = MoreMountains_Tools_MMGridGeneratorRandomWalkGround__Generate
                        (iVar7,iVar8,iVar5,(layer->fields).RandomWalkGroundMinHeightDifference,
                         (layer->fields).RandomWalkGroundMaxHeightDifference,
                         (layer->fields).RandomWalkGroundMinFlatDistance,
                         (layer->fields).RandomWalkGroundMaxFlatDistance,
                         (layer->fields).RandomWalkGroundMaxHeight);
    this->_grid = pSVar11;
    func_0x00018044ee10(&this->_grid,pSVar11);
    (*(layer->klass->vtable)._5_set_Grid.methodPtr)(layer);
    break;
  case 7:
    pSVar11 = MoreMountains_Tools_MMGridGeneratorPath__Generate
                        (iVar7,iVar8,iVar5,(layer->fields).PathDirection,
                         (UnityEngine_Vector2Int_o)(layer->fields).PathStartPosition.fields,
                         (layer->fields).PathMinWidth,(layer->fields).PathMaxWidth,
                         (layer->fields).PathDirectionChangeDistance,
                         (layer->fields).PathWidthChangePercentage,
                         (layer->fields).PathDirectionChangePercentage);
    this->_grid = pSVar11;
    func_0x00018044ee10(&this->_grid,pSVar11);
    (*(layer->klass->vtable)._5_set_Grid.methodPtr)(layer);
    break;
  case 8:
    pUVar1 = (layer->fields).TargetTilemap;
    if (pUVar1 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x000182058f10;
    UnityEngine_Tilemaps_Tilemap__ClearAllTiles(pUVar1);
    if (cRam0000000184be6fae == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<MMTilemapGenerator_<DelayedCopy>d__15>__
                   );
      cRam0000000184be6fae = '\x01';
    }
    aMStack_b0[0].__1__state = 0;
    aMStack_b0[0]._4_4_ = 0;
    aMStack_b0[0].__t__builder.fields.m_synchronizationContext =
         (System_Threading_SynchronizationContext_o *)0x0;
    aMStack_b0[0].__u__1.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
    aMStack_b0[0].__t__builder.fields.m_coreState.fields.m_stateMachine =
         (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0;
    aMStack_b0[0].__t__builder.fields.m_coreState.fields.m_defaultContextAction =
         (System_Action_o *)0x0;
    aMStack_b0[0].__t__builder.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
    aMStack_b0[0].layer = (MoreMountains_Tools_MMTilemapGeneratorLayer_o *)0x0;
    pSVar10 = System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create
                        (&SStack_d0);
    aMStack_b0[0].__t__builder.fields.m_synchronizationContext =
         (pSVar10->fields).m_synchronizationContext;
    aMStack_b0[0].__t__builder.fields.m_coreState.fields.m_stateMachine =
         (pSVar10->fields).m_coreState.fields.m_stateMachine;
    aMStack_b0[0].__t__builder.fields.m_coreState.fields.m_defaultContextAction =
         (pSVar10->fields).m_coreState.fields.m_defaultContextAction;
    aMStack_b0[0].__t__builder.fields.m_task = (pSVar10->fields).m_task;
    func_0x00018044ee10(&aMStack_b0[0].__t__builder,0);
    aMStack_b0[0].layer = layer;
    func_0x00018044ee10(&aMStack_b0[0].layer,layer);
    aMStack_b0[0].__1__state = -1;
    System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start<MMTilemapGenerator_<DelayedCopy>d__15>
              (&aMStack_b0[0].__t__builder,
               (MoreMountains_Tools_MMTilemapGenerator__DelayedCopy_d__15_o *)aMStack_b0,
               _Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<MMTilemapGenerator_<DelayedCopy>d__15>__
              );
  }
  if ((layer->fields).Smooth != false) {
    pSVar11 = this->_grid;
    if (pSVar11 == (System_Int32_array *)0x0) goto code_r0x000182058f10;
    iVar7 = System_Array__GetUpperBound((System_Array_o *)pSVar11,0);
    iVar8 = System_Array__GetUpperBound((System_Array_o *)pSVar11,1);
    if (-1 < iVar7) {
      uVar16 = 0;
      do {
        uVar13 = 0;
        if (-1 < iVar8) {
          do {
            iVar5 = MoreMountains_Tools_MMGridGenerator__GetAdjacentWallsCount
                              (pSVar11,uVar16,uVar13);
            if (iVar5 < 5) {
              if (iVar5 < 4) {
                if (((uint)pSVar11->bounds->length <= uVar16) ||
                   (lVar2 = pSVar11->bounds[1].length, (uint)lVar2 <= uVar13))
                goto code_r0x000182058f16;
                pSVar11->m_Items[(int)uVar16 * lVar2 + (longlong)(int)uVar13] = 0;
              }
            }
            else {
              if (((uint)pSVar11->bounds->length <= uVar16) ||
                 (lVar2 = pSVar11->bounds[1].length, (uint)lVar2 <= uVar13))
              goto code_r0x000182058f16;
              pSVar11->m_Items[(int)uVar16 * lVar2 + (longlong)(int)uVar13] = 1;
            }
            uVar13 = uVar13 + 1;
          } while ((int)uVar13 <= iVar8);
        }
        uVar16 = uVar16 + 1;
      } while ((int)uVar16 <= iVar7);
    }
    this->_grid = pSVar11;
    func_0x00018044ee10(&this->_grid);
  }
  if ((layer->fields).InvertGrid != false) {
    pSVar11 = this->_grid;
    if (pSVar11 == (System_Int32_array *)0x0) {
code_r0x000182058f10:
      /*NullRef*/ THROW();
      return;
    }
    for (uVar16 = 0;
        iVar7 = System_Array__GetUpperBound((System_Array_o *)pSVar11,0),
        (int)uVar16 <= iVar7; uVar16 = uVar16 + 1) {
      for (uVar13 = 0;
          iVar7 = System_Array__GetUpperBound((System_Array_o *)pSVar11,1),
          (int)uVar13 <= iVar7; uVar13 = uVar13 + 1) {
        if (((uint)pSVar11->bounds->length <= uVar16) ||
           (lVar2 = pSVar11->bounds[1].length, (uint)lVar2 <= uVar13)) {
code_r0x000182058f16:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar11->m_Items[(longlong)(int)uVar16 * pSVar11->bounds[1].length + (longlong)(int)uVar13]
             = (uint)(pSVar11->m_Items[(int)uVar16 * lVar2 + (longlong)(int)uVar13] == 0);
      }
    }
    this->_grid = pSVar11;
    func_0x00018044ee10(&this->_grid,pSVar11);
  }
  pSVar11 = MoreMountains_Tools_MMGridGenerator__BindGrid
                      (this->_grid,(layer->fields).BoundsTop,(layer->fields).BoundsBottom
                       ,(layer->fields).BoundsLeft,(layer->fields).BoundsRight);
  this->_grid = pSVar11;
  func_0x00018044ee10(&this->_grid,pSVar11);
  pSVar11 = MoreMountains_Tools_MMGridGenerator__ApplySafeSpots
                      (this->_grid,(layer->fields).SafeSpots);
  this->_grid = pSVar11;
  func_0x00018044ee10(&this->_grid,pSVar11);
  (*(__this->klass->vtable)._6_RenderGrid.methodPtr)
            (__this,layer,(__this->klass->vtable)._6_RenderGrid.method);
  return;
}


// RVA 0x2058290


void MoreMountains_Tools_MMTilemapGenerator__DelayedCopy
               (MoreMountains_Tools_MMTilemapGeneratorLayer_o *layer,MethodInfo *method)

{
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *pSVar1;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o SStack_68;
  MoreMountains_Tools_MMTilemapGenerator__DelayedCopy_d__15_Fields MStack_48;
  
  if (cRam0000000184be6fae == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<MMTilemapGenerator_<DelayedCopy>d__15>__
                 );
    cRam0000000184be6fae = '\x01';
  }
  MStack_48.__1__state = 0;
  MStack_48._4_4_ = 0;
  MStack_48.__t__builder.fields.m_synchronizationContext =
       (System_Threading_SynchronizationContext_o *)0x0;
  MStack_48.__u__1.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
  MStack_48.__t__builder.fields.m_coreState.fields.m_stateMachine =
       (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0;
  MStack_48.__t__builder.fields.m_coreState.fields.m_defaultContextAction = (System_Action_o *)0x0;
  MStack_48.__t__builder.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
  MStack_48.layer = (MoreMountains_Tools_MMTilemapGeneratorLayer_o *)0x0;
  pSVar1 = System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create
                     (&SStack_68);
  MStack_48.__t__builder.fields.m_synchronizationContext = (pSVar1->fields).m_synchronizationContext
  ;
  MStack_48.__t__builder.fields.m_coreState.fields.m_stateMachine =
       (pSVar1->fields).m_coreState.fields.m_stateMachine;
  MStack_48.__t__builder.fields.m_coreState.fields.m_defaultContextAction =
       (pSVar1->fields).m_coreState.fields.m_defaultContextAction;
  MStack_48.__t__builder.fields.m_task = (pSVar1->fields).m_task;
  func_0x00018044ee10(&MStack_48.__t__builder,0);
  MStack_48.layer = layer;
  func_0x00018044ee10(&MStack_48.layer,layer);
  MStack_48.__1__state = -1;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start<MMTilemapGenerator_<DelayedCopy>d__15>
            (&MStack_48.__t__builder,
             (MoreMountains_Tools_MMTilemapGenerator__DelayedCopy_d__15_o *)&MStack_48,
             _Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<MMTilemapGenerator_<DelayedCopy>d__15>__
            );
  return;
}


// RVA 0x2059370


void MoreMountains_Tools_MMTilemapGenerator__RenderGrid
               (MoreMountains_Tools_MMTilemapGenerator_o *__this,
               MoreMountains_Tools_MMTilemapGeneratorLayer_o *layer,MethodInfo *method)

{
  MoreMountains_Tools_MMTilemapGridRenderer__RenderGrid
            (this->_grid,layer,this->SlowRender,
             this->SlowRenderDuration,this->SlowRenderTweenType,
             (UnityEngine_MonoBehaviour_o *)__this);
  return;
}


// RVA 0x2059190


void MoreMountains_Tools_MMTilemapGenerator__OnValidate
               (MoreMountains_Tools_MMTilemapGenerator_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_Tools_MMTilemapGeneratorLayerList_o *__this_00;
  System_Collections_IEnumerator_c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  char cVar5;
  int32_t iVar6;
  System_Collections_IEnumerator_o *pSVar7;
  VirtualInvokeData *pVVar8;
  longlong *plVar9;
  ushort uVar10;
  
  if (cRam0000000184be6faf == '\0') {
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IEnumerator<MMTilemapGeneratorLayer>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMReorderableArray<MMTilemapGeneratorLayer>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMReorderableArray<MMTilemapGeneratorLayer>_get_Count__
                 );
    cRam0000000184be6faf = '\x01';
  }
  if ((this->Layers == (MoreMountains_Tools_MMTilemapGeneratorLayerList_o *)0x0) ||
     (iVar6 = System_LocalDataStoreMgr__GetSlotTableLength
                        ((UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)
                         this->Layers,
                         _Method_MoreMountains_Tools_MMReorderableArray<MMTilemapGeneratorLayer>_get_Count__
                        ), iVar6 < 1)) {
    return;
  }
  __this_00 = this->Layers;
  if (__this_00 == (MoreMountains_Tools_MMTilemapGeneratorLayerList_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar7 = MoreMountains_Tools_MMReorderableArray<object>__GetEnumerator
                     ((MoreMountains_Tools_MMReorderableArray_T__o *)__this_00,
                      _Method_MoreMountains_Tools_MMReorderableArray<MMTilemapGeneratorLayer>_GetEnumerator__
                     );
  do {
    if (pSVar7 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x00018205935c:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    cVar5 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
    if (cVar5 == '\0') {
      if (pSVar7 == (System_Collections_IEnumerator_o *)0x0) {
        return;
      }
      FUN_180002010(0,System_IDisposable_TypeInfo,pSVar7);
      return;
    }
    if (pSVar7 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x000182059357:
      FUN_18044fdc0();
      goto code_r0x00018205935c;
    }
    pSVar2 = pSVar7->klass;
    uVar1._0_1_ = (pSVar2->_2).rank;
    uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      uVar10 = 0;
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar10].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IEnumerator<MMTilemapGeneratorLayer>_TypeInfo)
        {
          pVVar8 = pSVar2->vtable + pIVar3[uVar10].offset;
          goto code_r0x0001820592c6;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar1);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(pSVar7,
                           System_Collections_Generic_IEnumerator<MMTilemapGeneratorLayer>_TypeInfo,
                           0);
code_r0x0001820592c6:
    plVar9 = (longlong *)(*pVVar8->methodPtr)(pSVar7,pVVar8->method);
    if (plVar9 == (longlong *)0x0) {
      FUN_18044fdc0();
      goto code_r0x000182059357;
    }
    (**(code **)(*plVar9 + 0x198))(plVar9,*(undefined8 *)(*plVar9 + 0x1a0));
  } while( true );
}


// RVA 0x2059620


void MoreMountains_Tools_MMTilemapGenerator___ctor
               (MoreMountains_Tools_MMTilemapGenerator_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this_00;
  
  this->GridWidth.fields = (UnityEngine_Vector2Int_Fields)0x3200000032;
  this->RandomizeGlobalSeed = true;
  this->SlowRenderDuration = 1.0;
  this->GridHeight.fields = (UnityEngine_Vector2Int_Fields)0x3200000032;
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,6);
  this->SlowRenderTweenType = __this_00;
  func_0x00018044ee10(&this->SlowRenderTweenType,__this_00);
  return;
}


