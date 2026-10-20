// RVA 0x1461e10


void System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor(void)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  func_0x00018044ee10(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar2 = FUN_18044ee40();
  if (cVar2 == '\0') {
    if (in_RDX == 0) {
      uVar4 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar4,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  else if (cVar1 == '\x01') {
    pcVar3 = FUN_1800e12f0;
    goto code_r0x000181461e6f;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  pcVar3 = *(code **)(in_RCX + 0x10);
code_r0x000181461e6f:
  *(code **)(in_RCX + 0x18) = pcVar3;
  *(code **)(in_RCX + 0x38) = FUN_1801145e0;
  return;
}


// RVA 0x11021b0


void System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__Invoke
               (Stove_PCSDK_NET_StovePCFetchTermsAgreementDelegate_o *__this,
               Stove_PCSDK_NET_StovePCTermsAgreement_o *termsAgreement,MethodInfo *method)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_28 = *(undefined4 *)&(termsAgreement->fields).GameId;
  uStack_24 = *(undefined4 *)((longlong)&(termsAgreement->fields).GameId + 4);
  uStack_20 = *(undefined4 *)&(termsAgreement->fields).Result;
  uStack_1c = *(undefined4 *)&(termsAgreement->fields).field_0xc;
  uStack_18 = *(undefined4 *)&(termsAgreement->fields).Region;
  uStack_14 = *(undefined4 *)((longlong)&(termsAgreement->fields).Region + 4);
  uStack_10 = *(undefined4 *)&(termsAgreement->fields).AgreementUrl;
  uStack_c = *(undefined4 *)((longlong)&(termsAgreement->fields).AgreementUrl + 4);
  (*(code *)this->super.super.invoke_impl)
            (this->super.super.method_code,&uStack_28,this->super.super.method
            );
  return;
}


// RVA 0x2036f70


System_IAsyncResult_o *
MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate__BeginInvoke
          (MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *__this,
          MoreMountains_Tools_MMDebug_DebugLogItem_o *item,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_38 = func_0x00018044ede0(MoreMountains_Tools_MMDebug_DebugLogItem_TypeInfo,item);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&uStack_38,callback,object);
  return pSVar1;
}


