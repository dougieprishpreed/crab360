// RVA 0x5527f0


void MoreMountains_Tools_MMDropdownAttribute___ctor
               (UnityEngine_Splines_SplineIndexAttribute_o *__this,
               System_String_o *splineContainerProperty,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  UnityEngine_PropertyAttribute___ctor
            ((UnityEngine_NonReorderableAttribute_o *)__this);
  ppSVar1 = &this->SplineContainerProperty;
  this->SplineContainerProperty = splineContainerProperty;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


