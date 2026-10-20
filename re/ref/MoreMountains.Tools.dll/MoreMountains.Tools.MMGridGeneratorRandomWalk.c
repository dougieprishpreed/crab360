// RVA 0x20509d0


System_Int32_array *
MoreMountains_Tools_MMGridGeneratorRandomWalk__Generate
          (int32_t width,int32_t height,int32_t seed,int32_t fillPercentage,
          UnityEngine_Vector2Int_o startingPoint,int32_t maxIterations,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  int iVar3;
  System_Int32_array *pSVar4;
  System_Random_o *__this;
  Il2CppArrayBounds *pIVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lStack_48;
  longlong lStack_40;
  
  lStack_48 = (longlong)width;
  lStack_40 = (longlong)height;
  func_0x00018044edf0(int____TypeInfo,&lStack_48);
  lStack_48 = (longlong)width;
  lStack_40 = (longlong)height;
  pSVar4 = (System_Int32_array *)func_0x00018044edf0(int____TypeInfo,&lStack_48);
  iVar8 = 0;
  iVar7 = 1;
  if (0 < width) {
    do {
      iVar11 = 0;
      if (0 < height) {
        do {
          MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
                    (pSVar4,iVar8,iVar11,1);
          iVar11 = iVar11 + 1;
        } while (iVar11 < height);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < width);
  }
  __this = (System_Random_o *)func_0x00018044fd60(System_Random_TypeInfo);
  System_Random___ctor(__this,seed);
  if (pSVar4 == (System_Int32_array *)0x0) {
code_r0x000182050d01:
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_Int32_array *)(*pcVar2)();
    return pSVar4;
  }
  uVar13 = (ulonglong)startingPoint.fields.m_X;
  if ((uint)startingPoint.fields.m_X < (uint)pSVar4->bounds->length) {
    uVar10 = (ulonglong)startingPoint.fields.m_Y;
    lVar1 = pSVar4->bounds[1].length;
    if ((uint)startingPoint.fields.m_Y < (uint)lVar1) {
      iVar8 = (width * height * fillPercentage) / 100;
      pSVar4->m_Items[uVar13 * lVar1 + uVar10] = 0;
      if (1 < iVar8) {
        iVar11 = 0;
        do {
          if (maxIterations <= iVar11) {
            return pSVar4;
          }
          if (__this == (System_Random_o *)0x0) goto code_r0x000182050d01;
          iVar3 = (*(__this->klass->vtable)._7_Next.methodPtr)
                            (__this,4,(__this->klass->vtable)._7_Next.method);
          uVar12 = (uint)uVar13;
          uVar9 = (uint)uVar10;
          if (iVar3 == 0) {
            if ((int)(uVar9 + 1) < height) {
              pIVar5 = pSVar4->bounds;
              if ((uint)pIVar5->length <= uVar12) goto code_r0x000182050d07;
              uVar10 = (ulonglong)(uVar9 + 1);
code_r0x000182050c9e:
              uVar9 = (uint)uVar10;
              if ((uint)pIVar5[1].length <= uVar9) goto code_r0x000182050d07;
              if (pSVar4->m_Items[(longlong)(int)uVar13 * pIVar5[1].length + (longlong)(int)uVar9]
                  == 1) {
                iVar7 = iVar7 + 1;
                pSVar4->m_Items
                [(longlong)(int)uVar13 * pSVar4->bounds[1].length + (longlong)(int)uVar9] = 0;
              }
            }
          }
          else if (iVar3 == 1) {
            if (1 < (int)(uVar9 - 1)) {
              if ((uint)pSVar4->bounds->length <= uVar12) goto code_r0x000182050d07;
              lVar1 = pSVar4->bounds[1].length;
              uVar6 = uVar9 - 1;
              if ((uint)lVar1 <= uVar6) goto code_r0x000182050d07;
              if (pSVar4->m_Items[(int)uVar12 * lVar1 + (ulonglong)uVar6] == 1) {
                iVar7 = iVar7 + 1;
                pSVar4->m_Items
                [(longlong)(int)uVar12 * pSVar4->bounds[1].length + (longlong)(int)uVar9 + -1] = 0;
              }
              uVar10 = (ulonglong)uVar6;
            }
          }
          else if (iVar3 == 2) {
            if (1 < (int)(uVar12 - 1)) {
              uVar6 = uVar12 - 1;
              if (((uint)pSVar4->bounds->length <= uVar6) ||
                 (lVar1 = pSVar4->bounds[1].length, (uint)lVar1 <= uVar9))
              goto code_r0x000182050d07;
              if (pSVar4->m_Items[(ulonglong)uVar6 * lVar1 + (longlong)(int)uVar9] == 1) {
                iVar7 = iVar7 + 1;
                pSVar4->m_Items
                [((longlong)(int)uVar12 + -1) * pSVar4->bounds[1].length + (longlong)(int)uVar9] = 0
                ;
              }
              uVar13 = (ulonglong)uVar6;
            }
          }
          else if ((iVar3 == 3) && ((int)(uVar12 + 1) < width)) {
            pIVar5 = pSVar4->bounds;
            uVar13 = (ulonglong)(uVar12 + 1);
            if (uVar12 + 1 < (uint)pIVar5->length) goto code_r0x000182050c9e;
            goto code_r0x000182050d07;
          }
          iVar11 = iVar11 + 1;
        } while (iVar7 < iVar8);
      }
      return pSVar4;
    }
  }
code_r0x000182050d07:
  FUN_18044fdb0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Int32_array *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x2050960


System_Int32_array *
MoreMountains_Tools_MMGridGeneratorRandomWalk__Carve
          (System_Int32_array *grid,int32_t x,int32_t y,int32_t *fillCounter,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  System_Int32_array *pSVar3;
  
  if (grid == (System_Int32_array *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_Int32_array *)(*pcVar2)();
    return pSVar3;
  }
  if (((uint)x < (uint)grid->bounds->length) &&
     (lVar1 = grid->bounds[1].length, (uint)y < (uint)lVar1)) {
    if (grid->m_Items[x * lVar1 + (longlong)y] == 1) {
      grid->m_Items[(longlong)x * grid->bounds[1].length + (longlong)y] = 0;
      *fillCounter = *fillCounter + 1;
    }
    return grid;
  }
  FUN_18044fdb0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Int32_array *)(*pcVar2)();
  return pSVar3;
}


