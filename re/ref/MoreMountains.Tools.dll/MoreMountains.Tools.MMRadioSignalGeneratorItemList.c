// RVA 0x2068120


void MoreMountains_Tools_MMRadioSignalGeneratorItemList___ctor
               (MoreMountains_Tools_MMRadioSignalGeneratorItemList_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  System_Collections_Generic_List_T__o *__this_00;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184be6ffc == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>__ctor__
                 );
    cRam0000000184be6ffc = '\x01';
  }
  lVar3 = **(longlong **)
            (*(longlong *)
              (_Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>__ctor__ +
              0x20) + 0xc0);
  lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 8);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  __this_00 = (System_Collections_Generic_List_T__o *)func_0x00018044fd60(lVar4);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             *(MethodInfo_DE3320 **)(*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x10));
  this->super.array = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


