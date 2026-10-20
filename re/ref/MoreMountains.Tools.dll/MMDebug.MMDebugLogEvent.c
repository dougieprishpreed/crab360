// RVA 0x2038810


void MoreMountains_Tools_MMDebug_MMDebugLogEvent__add_OnEvent
               (MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *callback,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *pMVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *a;
  bool bVar5;
  
  a = MoreMountains_Tools_MMDebug_MMDebugLogEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)callback);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_c *)pSVar2->klass ==
          MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMDebug_MMDebugLogEvent_TypeInfo->static_fields);
    bVar5 = pMVar3 == a;
    a = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x2038990


void MoreMountains_Tools_MMDebug_MMDebugLogEvent__remove_OnEvent
               (MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *callback,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *pMVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *source;
  bool bVar5;
  
  source = MoreMountains_Tools_MMDebug_MMDebugLogEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)callback)
    ;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_c *)pSVar2->klass ==
          MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMDebug_MMDebugLogEvent_TypeInfo->static_fields);
    bVar5 = pMVar3 == source;
    source = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x20388d0


void MoreMountains_Tools_MMDebug_MMDebugLogEvent__RuntimeInitialization(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_TypeInfo->static_fields->OnEvent =
       (MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMDebug_MMDebugLogEvent_TypeInfo->static_fields;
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


// RVA 0x2038920


void MoreMountains_Tools_MMDebug_MMDebugLogEvent__Trigger
               (MoreMountains_Tools_MMDebug_DebugLogItem_o *item,MethodInfo *method)

{
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *pMVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int32_t iStack_18;
  float fStack_14;
  int32_t iStack_10;
  undefined4 uStack_c;
  
  pMVar1 = MoreMountains_Tools_MMDebug_MMDebugLogEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar1 != (MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *)0x0) {
    uStack_28 = *(undefined4 *)&(item->fields).Message;
    uStack_24 = *(undefined4 *)((longlong)&(item->fields).Message + 4);
    uStack_20 = *(undefined4 *)&(item->fields).Color;
    uStack_1c = *(undefined4 *)((longlong)&(item->fields).Color + 4);
    iStack_18 = (item->fields).Framecount;
    fStack_14 = (item->fields).Time;
    iStack_10 = (item->fields).TimePrecision;
    uStack_c = *(undefined4 *)&(item->fields).DisplayFrameCount;
    (*(code *)(pMVar1->fields).super.super.invoke_impl)
              ((pMVar1->fields).super.super.method_code,&uStack_28,
               (pMVar1->fields).super.super.method);
  }
  return;
}


