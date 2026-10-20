// RVA 0x2011750


void MoreMountains_Tools_MMDebugMenuCheckboxEvent__add_OnEvent
               (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *callback,MethodInfo *method
               )

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *pMVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *a;
  bool bVar5;
  
  a = MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)callback);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_c *)pSVar2->klass ==
          MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields);
    bVar5 = pMVar3 == a;
    a = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x20118e0


void MoreMountains_Tools_MMDebugMenuCheckboxEvent__remove_OnEvent
               (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *callback,MethodInfo *method
               )

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *pMVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *source;
  bool bVar5;
  
  source = MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)callback)
    ;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_c *)pSVar2->klass ==
          MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields);
    bVar5 = pMVar3 == source;
    source = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x2011810


void MoreMountains_Tools_MMDebugMenuCheckboxEvent__RuntimeInitialization(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields->OnEvent =
       (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields;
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


// RVA 0x2011860


void MoreMountains_Tools_MMDebugMenuCheckboxEvent__Trigger
               (System_String_o *checkboxEventName,bool value,int32_t eventMode,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *pMVar1;
  undefined7 in_register_00000011;
  
  if (cRam0000000184be6df0 == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo,
                  CONCAT71(in_register_00000011,value));
    cRam0000000184be6df0 = '\x01';
  }
  pMVar1 = MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar1 != (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *)0x0) {
    (*(code *)(pMVar1->fields).super.super.invoke_impl)
              ((pMVar1->fields).super.super.method_code,checkboxEventName,value,eventMode,
               (pMVar1->fields).super.super.method);
  }
  return;
}


