// RVA 0x204f860


System_Int32_array *
MoreMountains_Tools_MMGridGeneratorPath__Generate
          (int32_t width,int32_t height,int32_t seed,int32_t direction,
          UnityEngine_Vector2Int_o startPosition,int32_t pathMinWidth,int32_t pathMaxWidth,
          int32_t directionChangeDistance,int32_t widthChangePercentage,
          int32_t directionChangePercentage,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  int32_t iVar3;
  System_Int32_array *pSVar4;
  System_Random_o *__this;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  int y;
  ulonglong uVar8;
  uint uVar9;
  longlong lStack_58;
  longlong lStack_50;
  
  lStack_58 = (longlong)width;
  lStack_50 = (longlong)height;
  func_0x00018044edf0(int____TypeInfo,&lStack_58);
  lStack_58 = (longlong)width;
  lStack_50 = (longlong)height;
  pSVar4 = (System_Int32_array *)func_0x00018044edf0(int____TypeInfo,&lStack_58);
  iVar6 = 0;
  iVar5 = 1;
  if (0 < width) {
    do {
      y = 0;
      if (0 < height) {
        do {
          MoreMountains_Tools_MMGridGenerator__SetGridCoordinate(pSVar4,iVar6,y,1)
          ;
          y = y + 1;
        } while (y < height);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < width);
  }
  __this = (System_Random_o *)func_0x00018044fd60(System_Random_TypeInfo);
  System_Random___ctor(__this,seed);
  UnityEngine_Random__InitState(seed);
  uVar8 = (ulonglong)startPosition.fields.m_X;
  uVar7 = (ulonglong)startPosition.fields.m_Y;
  if (-1 < startPosition.fields.m_X) {
    if (pSVar4 == (System_Int32_array *)0x0) goto code_r0x00018205005a;
    iVar3 = System_Array__GetUpperBound((System_Array_o *)pSVar4,0);
    if (((startPosition.fields.m_X <= iVar3) && (-1 < (longlong)startPosition.fields)) &&
       (iVar3 = System_Array__GetUpperBound((System_Array_o *)pSVar4,1),
       startPosition.fields.m_Y <= iVar3)) {
      if (((uint)pSVar4->bounds->length <= (uint)startPosition.fields.m_X) ||
         (lVar1 = pSVar4->bounds[1].length, (uint)lVar1 <= (uint)startPosition.fields.m_Y)) {
code_r0x000182050060:
        FUN_18044fdb0();
        pcVar2 = (code *)swi(3);
        pSVar4 = (System_Int32_array *)(*pcVar2)();
        return pSVar4;
      }
      pSVar4->m_Items[uVar8 * lVar1 + uVar7] = 0;
    }
  }
  if (direction == 0) {
    iVar6 = -1;
    do {
      uVar9 = iVar6 + startPosition.fields.m_X;
      if (-1 < (int)uVar9) {
        if (pSVar4 == (System_Int32_array *)0x0) goto code_r0x00018205005a;
        iVar3 = System_Array__GetUpperBound((System_Array_o *)pSVar4,0);
        if ((((int)uVar9 <= iVar3) && (-1 < (longlong)startPosition.fields)) &&
           (iVar3 = System_Array__GetUpperBound((System_Array_o *)pSVar4,1),
           startPosition.fields.m_Y <= iVar3)) {
          if (((uint)pSVar4->bounds->length <= uVar9) ||
             (lVar1 = pSVar4->bounds[1].length, (uint)lVar1 <= (uint)startPosition.fields.m_Y))
          goto code_r0x000182050060;
          pSVar4->m_Items[(int)uVar9 * lVar1 + uVar7] = 0;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    if (0 < startPosition.fields.m_Y) {
      if (__this == (System_Random_o *)0x0) {
code_r0x00018205005a:
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pSVar4 = (System_Int32_array *)(*pcVar2)();
        return pSVar4;
      }
      do {
        iVar6 = (*(__this->klass->vtable)._6_Next.methodPtr)
                          (__this,0,100,(__this->klass->vtable)._6_Next.method);
        if (widthChangePercentage < iVar6) {
          iVar3 = UnityEngine_Random__Range(-pathMaxWidth,pathMaxWidth);
          iVar6 = iVar3 + iVar5;
          if (iVar3 + iVar5 < pathMinWidth) {
            iVar6 = pathMinWidth;
          }
          iVar5 = iVar6;
          if (pathMaxWidth < iVar6) {
            iVar5 = pathMaxWidth;
          }
        }
        iVar6 = (*(__this->klass->vtable)._6_Next.methodPtr)(__this);
        if (directionChangePercentage < iVar6) {
          iVar3 = UnityEngine_Random__Range
                            (-directionChangeDistance,directionChangeDistance);
          uVar9 = iVar3 + (int)uVar8;
          if ((int)uVar9 < pathMaxWidth) {
            uVar9 = pathMaxWidth;
          }
          uVar8 = (ulonglong)(uint)(width - pathMaxWidth);
          if ((int)uVar9 <= width - pathMaxWidth) {
            uVar8 = (ulonglong)uVar9;
          }
        }
        for (iVar6 = -iVar5; iVar6 <= iVar5; iVar6 = iVar6 + 1) {
          MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
                    (pSVar4,iVar6 + (int)uVar8,(int)uVar7,0);
        }
        uVar9 = (int)uVar7 - 1;
        uVar7 = (ulonglong)uVar9;
      } while (0 < (int)uVar9);
    }
  }
  else if (direction == 1) {
    iVar6 = -1;
    do {
      uVar9 = iVar6 + startPosition.fields.m_X;
      if (-1 < (int)uVar9) {
        if (pSVar4 == (System_Int32_array *)0x0) goto code_r0x00018205005a;
        iVar3 = System_Array__GetUpperBound((System_Array_o *)pSVar4,0);
        if ((((int)uVar9 <= iVar3) && (-1 < (longlong)startPosition.fields)) &&
           (iVar3 = System_Array__GetUpperBound((System_Array_o *)pSVar4,1),
           startPosition.fields.m_Y <= iVar3)) {
          if (((uint)pSVar4->bounds->length <= uVar9) ||
             (lVar1 = pSVar4->bounds[1].length, (uint)lVar1 <= (uint)startPosition.fields.m_Y))
          goto code_r0x000182050060;
          pSVar4->m_Items[(int)uVar9 * lVar1 + uVar7] = 0;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    if (startPosition.fields.m_Y < height) {
      if (__this == (System_Random_o *)0x0) goto code_r0x00018205005a;
      do {
        iVar6 = (*(__this->klass->vtable)._6_Next.methodPtr)
                          (__this,0,100,(__this->klass->vtable)._6_Next.method);
        if (widthChangePercentage < iVar6) {
          iVar3 = UnityEngine_Random__Range(-pathMaxWidth,pathMaxWidth);
          iVar6 = iVar3 + iVar5;
          if (iVar3 + iVar5 < pathMinWidth) {
            iVar6 = pathMinWidth;
          }
          iVar5 = iVar6;
          if (pathMaxWidth < iVar6) {
            iVar5 = pathMaxWidth;
          }
        }
        iVar6 = (*(__this->klass->vtable)._6_Next.methodPtr)(__this);
        if (directionChangePercentage < iVar6) {
          iVar3 = UnityEngine_Random__Range
                            (-directionChangeDistance,directionChangeDistance);
          uVar9 = iVar3 + (int)uVar8;
          if ((int)uVar9 < pathMaxWidth) {
            uVar9 = pathMaxWidth;
          }
          uVar8 = (ulonglong)(uint)(width - pathMaxWidth);
          if ((int)uVar9 <= width - pathMaxWidth) {
            uVar8 = (ulonglong)uVar9;
          }
        }
        for (iVar6 = -iVar5; iVar6 <= iVar5; iVar6 = iVar6 + 1) {
          MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
                    (pSVar4,iVar6 + (int)uVar8,(int)uVar7,0);
        }
        uVar9 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar9;
      } while ((int)uVar9 < height);
    }
  }
  else if (direction == 2) {
    iVar6 = -1;
    do {
      if (-1 < startPosition.fields.m_X) {
        if (pSVar4 == (System_Int32_array *)0x0) goto code_r0x00018205005a;
        iVar3 = System_Array__GetUpperBound((System_Array_o *)pSVar4,0);
        if (((startPosition.fields.m_X <= iVar3) &&
            (uVar9 = iVar6 + startPosition.fields.m_Y, -1 < (int)uVar9)) &&
           (iVar3 = System_Array__GetUpperBound((System_Array_o *)pSVar4,1),
           (int)uVar9 <= iVar3)) {
          if (((uint)pSVar4->bounds->length <= (uint)startPosition.fields.m_X) ||
             (lVar1 = pSVar4->bounds[1].length, (uint)lVar1 <= uVar9)) goto code_r0x000182050060;
          pSVar4->m_Items[uVar8 * lVar1 + (longlong)(int)uVar9] = 0;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    if (startPosition.fields.m_X < width) {
      if (__this == (System_Random_o *)0x0) goto code_r0x00018205005a;
      do {
        iVar6 = (*(__this->klass->vtable)._6_Next.methodPtr)
                          (__this,0,100,(__this->klass->vtable)._6_Next.method);
        if (widthChangePercentage < iVar6) {
          iVar3 = UnityEngine_Random__Range(-pathMaxWidth,pathMaxWidth);
          iVar6 = iVar3 + iVar5;
          if (iVar3 + iVar5 < pathMinWidth) {
            iVar6 = pathMinWidth;
          }
          iVar5 = iVar6;
          if (pathMaxWidth < iVar6) {
            iVar5 = pathMaxWidth;
          }
        }
        iVar6 = (*(__this->klass->vtable)._6_Next.methodPtr)(__this);
        if (directionChangePercentage < iVar6) {
          iVar3 = UnityEngine_Random__Range
                            (-directionChangeDistance,directionChangeDistance);
          uVar9 = iVar3 + (int)uVar7;
          if ((int)uVar9 < pathMaxWidth) {
            uVar9 = pathMaxWidth;
          }
          uVar7 = (ulonglong)(uint)(width - pathMaxWidth);
          if ((int)uVar9 <= width - pathMaxWidth) {
            uVar7 = (ulonglong)uVar9;
          }
        }
        for (iVar6 = -iVar5; iVar6 <= iVar5; iVar6 = iVar6 + 1) {
          MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
                    (pSVar4,(int)uVar8,iVar6 + (int)uVar7,0);
        }
        uVar9 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar9;
      } while ((int)uVar9 < width);
    }
  }
  else if (direction == 3) {
    iVar6 = -1;
    do {
      if (-1 < startPosition.fields.m_X) {
        if (pSVar4 == (System_Int32_array *)0x0) goto code_r0x00018205005a;
        iVar3 = System_Array__GetUpperBound((System_Array_o *)pSVar4,0);
        if (((startPosition.fields.m_X <= iVar3) &&
            (uVar9 = iVar6 + startPosition.fields.m_Y, -1 < (int)uVar9)) &&
           (iVar3 = System_Array__GetUpperBound((System_Array_o *)pSVar4,1),
           (int)uVar9 <= iVar3)) {
          if (((uint)pSVar4->bounds->length <= (uint)startPosition.fields.m_X) ||
             (lVar1 = pSVar4->bounds[1].length, (uint)lVar1 <= uVar9)) goto code_r0x000182050060;
          pSVar4->m_Items[uVar8 * lVar1 + (longlong)(int)uVar9] = 0;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    if (0 < startPosition.fields.m_X) {
      if (__this == (System_Random_o *)0x0) goto code_r0x00018205005a;
      do {
        iVar6 = (*(__this->klass->vtable)._6_Next.methodPtr)
                          (__this,0,100,(__this->klass->vtable)._6_Next.method);
        if (widthChangePercentage < iVar6) {
          iVar3 = UnityEngine_Random__Range(-pathMaxWidth,pathMaxWidth);
          iVar6 = iVar3 + iVar5;
          if (iVar3 + iVar5 < pathMinWidth) {
            iVar6 = pathMinWidth;
          }
          iVar5 = iVar6;
          if (pathMaxWidth < iVar6) {
            iVar5 = pathMaxWidth;
          }
        }
        iVar6 = (*(__this->klass->vtable)._6_Next.methodPtr)(__this);
        if (directionChangePercentage < iVar6) {
          iVar3 = UnityEngine_Random__Range
                            (-directionChangeDistance,directionChangeDistance);
          uVar9 = iVar3 + (int)uVar7;
          if ((int)uVar9 < pathMaxWidth) {
            uVar9 = pathMaxWidth;
          }
          uVar7 = (ulonglong)(uint)(width - pathMaxWidth);
          if ((int)uVar9 <= width - pathMaxWidth) {
            uVar7 = (ulonglong)uVar9;
          }
        }
        for (iVar6 = -iVar5; iVar6 <= iVar5; iVar6 = iVar6 + 1) {
          MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
                    (pSVar4,(int)uVar8,iVar6 + (int)uVar7,0);
        }
        uVar9 = (int)uVar8 - 1;
        uVar8 = (ulonglong)uVar9;
      } while (0 < (int)uVar9);
    }
  }
  return pSVar4;
}


// RVA 0x204f760


int32_t MoreMountains_Tools_MMGridGeneratorPath__ComputeWidth
                  (System_Random_o *random,int32_t widthChangePercentage,int32_t pathMinWidth,
                  int32_t pathMaxWidth,int32_t pathWidth,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  int32_t iVar3;
  
  if (random == (System_Random_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar3;
  }
  iVar2 = (*(random->klass->vtable)._6_Next.methodPtr)
                    (random,0,100,(random->klass->vtable)._6_Next.method);
  if (widthChangePercentage < iVar2) {
    iVar3 = UnityEngine_Random__Range(-pathMaxWidth,pathMaxWidth);
    iVar2 = iVar3 + pathWidth;
    if (iVar3 + pathWidth < pathMinWidth) {
      iVar2 = pathMinWidth;
    }
    if (pathMaxWidth < iVar2) {
      iVar2 = pathMaxWidth;
    }
    return iVar2;
  }
  return pathWidth;
}


// RVA 0x204f7e0


int32_t MoreMountains_Tools_MMGridGeneratorPath__DetermineNextStep
                  (System_Random_o *random,int32_t x,int32_t directionChangeDistance,
                  int32_t directionChangePercentage,int32_t pathMaxWidth,int32_t width,
                  MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  int32_t iVar3;
  
  if (random != (System_Random_o *)0x0) {
    iVar2 = (*(random->klass->vtable)._6_Next.methodPtr)
                      (random,0,100,(random->klass->vtable)._6_Next.method);
    if (directionChangePercentage < iVar2) {
      iVar3 = UnityEngine_Random__Range
                        (-directionChangeDistance,directionChangeDistance);
      iVar2 = iVar3 + x;
      if (iVar3 + x < pathMaxWidth) {
        iVar2 = pathMaxWidth;
      }
      x = width - pathMaxWidth;
      if (iVar2 <= width - pathMaxWidth) {
        x = iVar2;
      }
    }
    return x;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


