// RVA 0x2021390


void MoreMountains_Tools_MMPlotter_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMPlotter___c_StaticFields *pMVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMPlotter_<>c_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  MoreMountains_Tools_MMPlotter_<>c_TypeInfo->static_fields->__9 =
       (MoreMountains_Tools_MMPlotter___c_o *)__this;
  pMVar3 = MoreMountains_Tools_MMPlotter_<>c_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0xcd5a20


System_String_o *
UnityEngine_UIElements_VerticalVirtualizationController_<>c<object>__<_ctor>b__35_2
          (QFSW_QC_CommandData___c_o *__this,System_Type_o *x,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  
  if (x != (System_Type_o *)0x0) {
                                            pSVar2 = (System_String_o *)
             (*(x->klass->vtable)._8_unknown.methodPtr)(x,(x->klass->vtable)._8_unknown.method);
    return pSVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}


