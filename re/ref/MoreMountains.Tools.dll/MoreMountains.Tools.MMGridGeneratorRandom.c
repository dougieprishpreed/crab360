// RVA 0x2050d10


System_Int32_array *
MoreMountains_Tools_MMGridGeneratorRandom__Generate
          (int32_t width,int32_t height,int32_t seed,int32_t fillPercentage,MethodInfo *method)

{
  code *pcVar1;
  System_Int32_array *pSVar2;
  System_Random_o *__this;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lStack_38;
  longlong lStack_30;
  
  lStack_38 = (longlong)width;
  lStack_30 = (longlong)height;
  func_0x00018044edf0(int____TypeInfo,&lStack_38);
  lStack_38 = (longlong)width;
  lStack_30 = (longlong)height;
  pSVar2 = (System_Int32_array *)func_0x00018044edf0(int____TypeInfo,&lStack_38);
  iVar6 = 0;
  iVar5 = iVar6;
  iVar4 = iVar6;
  if (width < 1) {
    __this = (System_Random_o *)func_0x00018044fd60(System_Random_TypeInfo);
    System_Random___ctor(__this,seed);
    if (width < 0) {
      return pSVar2;
    }
  }
  else {
    do {
      iVar3 = iVar6;
      if (0 < height) {
        do {
          MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
                    (pSVar2,iVar5,iVar3,1);
          iVar3 = iVar3 + 1;
        } while (iVar3 < height);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < width);
    __this = (System_Random_o *)func_0x00018044fd60(System_Random_TypeInfo);
    System_Random___ctor(__this,seed);
  }
  do {
    iVar5 = iVar6;
    if (-1 < height) {
      do {
        if (__this == (System_Random_o *)0x0) {
          FUN_18044fdc0();
          pcVar1 = (code *)swi(3);
          pSVar2 = (System_Int32_array *)(*pcVar1)();
          return pSVar2;
        }
        iVar3 = (*(__this->klass->vtable)._6_Next.methodPtr)
                          (__this,0,100,(__this->klass->vtable)._6_Next.method);
        MoreMountains_Tools_MMGridGenerator__SetGridCoordinate
                  (pSVar2,iVar4,iVar5,(uint)(iVar3 < fillPercentage));
        iVar5 = iVar5 + 1;
      } while (iVar5 <= height);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 <= width);
  return pSVar2;
}


