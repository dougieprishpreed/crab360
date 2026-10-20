// RVA 0x20503b0


System_Int32_array *
MoreMountains_Tools_MMGridGeneratorRandomWalkAvoider__Generate
          (int32_t width,int32_t height,int32_t seed,int32_t fillPercentage,
          UnityEngine_Vector2Int_o startingPoint,System_Int32_array *obstacles,
          int32_t obstacleDistance,int32_t maxIterations,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Int32_array *pSVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  int y;
  ulonglong uVar10;
  int32_t aiStackX_10 [2];
  int iStackX_18;
  System_Random_o *pSStack_58;
  longlong lStack_50;
  System_Random_o *pSStack_48;
  longlong lStack_40;
  
  pSStack_58 = (System_Random_o *)(longlong)width;
  lStack_50 = (longlong)height;
  func_0x00018044edf0(int____TypeInfo,&pSStack_58);
  pSStack_48 = (System_Random_o *)(longlong)width;
  lStack_40 = (longlong)height;
  pSVar5 = (System_Int32_array *)func_0x00018044edf0(int____TypeInfo,&pSStack_48);
  iVar9 = 0;
  iVar8 = 1;
  if (0 < width) {
    do {
      iVar6 = 0;
      if (0 < height) {
        do {
          MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
                    (pSVar5,iVar9,iVar6,1);
          iVar6 = iVar6 + 1;
        } while (iVar6 < height);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < width);
  }
  pSStack_58 = (System_Random_o *)func_0x00018044fd60(System_Random_TypeInfo);
  System_Random___ctor(pSStack_58,seed);
  if (pSVar5 != (System_Int32_array *)0x0) {
    uVar7 = (ulonglong)startingPoint.fields.m_X;
    if ((uint)startingPoint.fields.m_X < (uint)pSVar5->bounds->length) {
      uVar10 = (ulonglong)startingPoint.fields.m_Y;
      lVar1 = pSVar5->bounds[1].length;
      if ((uint)startingPoint.fields.m_Y < (uint)lVar1) {
        aiStackX_10[0] = 1;
        iStackX_18 = (width * height * fillPercentage) / 100;
        pSVar5->m_Items[uVar7 * lVar1 + uVar10] = 0;
        if (1 < iStackX_18) {
          iVar9 = 0;
          do {
            if (maxIterations <= iVar9) {
              return pSVar5;
            }
            if (pSStack_58 == (System_Random_o *)0x0) goto code_r0x0001820506d5;
            iVar6 = (*(pSStack_58->klass->vtable)._7_Next.methodPtr)
                              (pSStack_58,4,(pSStack_58->klass->vtable)._7_Next.method);
            y = (int)uVar10;
            iVar4 = (int32_t)uVar7;
            if (iVar6 == 0) {
              if ((y + 1 <= height) &&
                 (bVar3 = MoreMountains_Tools_MMGridGeneratorRandomWalkAvoider__ObstacleAt
                                    (obstacles,iVar4,y + obstacleDistance), !bVar3
                 )) {
                uVar10 = (ulonglong)(y + 1);
code_r0x00018205066a:
                iVar4 = MoreMountains_Tools_MMGridGenerator__GetValueAtGridCoordinate
                                  (pSVar5,(int32_t)uVar7,(int32_t)uVar10,0);
                if (iVar4 == 1) {
                  MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
                            (pSVar5,(int32_t)uVar7,(int32_t)uVar10,0);
                  aiStackX_10[0] = iVar8 + 1;
                  iVar8 = aiStackX_10[0];
                }
              }
            }
            else if (iVar6 == 1) {
              if ((1 < y + -1) &&
                 (bVar3 = MoreMountains_Tools_MMGridGeneratorRandomWalkAvoider__ObstacleAt
                                    (obstacles,iVar4,y - obstacleDistance), !bVar3
                 )) {
                uVar10 = (ulonglong)(y - 1);
code_r0x000182050621:
                pSVar5 = MoreMountains_Tools_MMGridGeneratorRandomWalkAvoider__Carve
                                   (pSVar5,(int32_t)uVar7,(int32_t)uVar10,aiStackX_10);
                iVar8 = aiStackX_10[0];
              }
            }
            else if (iVar6 == 2) {
              if ((1 < iVar4 + -1) &&
                 (bVar3 = MoreMountains_Tools_MMGridGeneratorRandomWalkAvoider__ObstacleAt
                                    (obstacles,iVar4 - obstacleDistance,y), !bVar3
                 )) {
                uVar7 = (ulonglong)(iVar4 - 1);
                goto code_r0x000182050621;
              }
            }
            else if (((iVar6 == 3) && (iVar4 + 1 <= width)) &&
                    (bVar3 = MoreMountains_Tools_MMGridGeneratorRandomWalkAvoider__ObstacleAt
                                       (obstacles,iVar4 + obstacleDistance,y),
                    !bVar3)) {
              uVar7 = (ulonglong)(iVar4 + 1);
              goto code_r0x00018205066a;
            }
            iVar9 = iVar9 + 1;
          } while (iVar8 < iStackX_18);
        }
        return pSVar5;
      }
    }
    FUN_18044fdb0();
    pcVar2 = (code *)swi(3);
    pSVar5 = (System_Int32_array *)(*pcVar2)();
    return pSVar5;
  }
code_r0x0001820506d5:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar5 = (System_Int32_array *)(*pcVar2)();
  return pSVar5;
}


// RVA 0x20506f0


bool MoreMountains_Tools_MMGridGeneratorRandomWalkAvoider__ObstacleAt
               (System_Int32_array *obstacles,int32_t x,int32_t y,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  int32_t iVar4;
  int32_t iVar5;
  
  iVar5 = 1;
  if (-1 < x) {
    if (obstacles == (System_Int32_array *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    iVar4 = System_Array__GetUpperBound((System_Array_o *)obstacles,0);
    if ((x <= iVar4) && (-1 < y)) {
      iVar4 = System_Array__GetUpperBound((System_Array_o *)obstacles,1);
      if (y <= iVar4) {
        if (((uint)obstacles->bounds->length <= (uint)x) ||
           (lVar1 = obstacles->bounds[1].length, (uint)lVar1 <= (uint)y)) {
          /*IndexOutOfRange*/ THROW();
          return (bool)uVar3;
        }
        iVar5 = obstacles->m_Items[x * lVar1 + (longlong)y];
      }
    }
  }
  return iVar5 == 1;
}


// RVA 0x20502d0


System_Int32_array *
MoreMountains_Tools_MMGridGeneratorRandomWalkAvoider__Carve
          (System_Int32_array *grid,int32_t x,int32_t y,int32_t *fillCounter,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  int32_t iVar3;
  System_Int32_array *pSVar4;
  
  if (-1 < x) {
    if (grid == (System_Int32_array *)0x0) {
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_Int32_array *)(*pcVar2)();
      return pSVar4;
    }
    iVar3 = System_Array__GetUpperBound((System_Array_o *)grid,0);
    if ((x <= iVar3) && (-1 < y)) {
      iVar3 = System_Array__GetUpperBound((System_Array_o *)grid,1);
      if (y <= iVar3) {
        if (((uint)grid->bounds->length <= (uint)x) ||
           (lVar1 = grid->bounds[1].length, (uint)lVar1 <= (uint)y)) {
code_r0x00018205039d:
          FUN_18044fdb0();
          pcVar2 = (code *)swi(3);
          pSVar4 = (System_Int32_array *)(*pcVar2)();
          return pSVar4;
        }
        if (grid->m_Items[x * lVar1 + (longlong)y] == 1) {
          iVar3 = System_Array__GetUpperBound((System_Array_o *)grid,0);
          if (x <= iVar3) {
            iVar3 = System_Array__GetUpperBound((System_Array_o *)grid,1);
            if (y <= iVar3) {
              if (((uint)grid->bounds->length <= (uint)x) ||
                 (lVar1 = grid->bounds[1].length, (uint)lVar1 <= (uint)y))
              goto code_r0x00018205039d;
              grid->m_Items[x * lVar1 + (longlong)y] = 0;
            }
          }
          *fillCounter = *fillCounter + 1;
        }
      }
    }
  }
  return grid;
}


