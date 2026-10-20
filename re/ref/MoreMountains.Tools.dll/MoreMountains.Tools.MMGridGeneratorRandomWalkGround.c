// RVA 0x2050770


System_Int32_array *
MoreMountains_Tools_MMGridGeneratorRandomWalkGround__Generate
          (int32_t width,int32_t height,int32_t seed,int32_t minHeightDifference,
          int32_t maxHeightDifference,int32_t minFlatDistance,int32_t maxFlatDistance,
          int32_t maxHeight,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  uint uVar3;
  int32_t iVar4;
  uint uVar5;
  int32_t iVar6;
  System_Random_o *__this;
  System_Int32_array *pSVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int32_t iStackX_18;
  int32_t iStackX_20;
  longlong lStack_48;
  longlong lStack_40;
  
  iStackX_18 = seed;
  iStackX_20 = minHeightDifference;
  iVar4 = System_Int32__GetHashCode
                    ((UnityEngine_Accessibility_AccessibilityNotificationContext_o *)&iStackX_18);
  __this = (System_Random_o *)func_0x00018044fd60(System_Random_TypeInfo);
  System_Random___ctor(__this,iVar4);
  UnityEngine_Random__InitState(iStackX_18);
  lStack_48 = (longlong)width;
  lStack_40 = (longlong)height;
  pSVar7 = (System_Int32_array *)func_0x00018044edf0(int____TypeInfo,&lStack_48);
  uVar5 = UnityEngine_Random__Range(0,maxHeight);
  if (0 < width) {
    uVar10 = 0;
    iVar9 = -1;
    do {
      iVar4 = UnityEngine_Random__Range(minHeightDifference,maxHeightDifference);
      iVar6 = UnityEngine_Random__Range(minFlatDistance,maxFlatDistance);
      if (iVar9 < iVar6 + -1) {
        iVar9 = iVar9 + 1;
      }
      else {
        if (__this == (System_Random_o *)0x0) goto code_r0x00018205094f;
        iVar9 = (*(__this->klass->vtable)._7_Next.methodPtr)(__this,2);
        if (iVar9 < 1) {
          if ((int)(iVar4 + uVar5) < height) {
            uVar5 = uVar5 + iVar4;
          }
        }
        else {
          uVar5 = uVar5 - iVar4;
        }
        if ((int)uVar5 < 1) {
          uVar5 = 1;
        }
        else if (maxHeight < (int)uVar5) {
          uVar5 = maxHeight;
        }
        iVar9 = 0;
      }
      if (-1 < (int)uVar5) {
        uVar3 = uVar5;
        if (pSVar7 == (System_Int32_array *)0x0) {
code_r0x00018205094f:
          FUN_18044fdc0();
          pcVar2 = (code *)swi(3);
          pSVar7 = (System_Int32_array *)(*pcVar2)();
          return pSVar7;
        }
        do {
          if (((uint)pSVar7->bounds->length <= uVar10) ||
             (lVar1 = pSVar7->bounds[1].length, (uint)lVar1 <= uVar3)) {
            FUN_18044fdb0();
            pcVar2 = (code *)swi(3);
            pSVar7 = (System_Int32_array *)(*pcVar2)();
            return pSVar7;
          }
          uVar8 = uVar3 - 1;
          pSVar7->m_Items[(ulonglong)uVar10 * lVar1 + (ulonglong)uVar3] = 1;
          uVar3 = uVar8;
        } while (-1 < (int)uVar8);
      }
      uVar10 = uVar10 + 1;
      minHeightDifference = iStackX_20;
    } while ((int)uVar10 < width);
  }
  return pSVar7;
}


