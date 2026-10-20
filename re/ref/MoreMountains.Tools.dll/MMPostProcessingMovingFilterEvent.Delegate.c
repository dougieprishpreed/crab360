// RVA 0x200d720


void MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate___ctor(void)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  longlong in_RCX;
  code *pcVar4;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  func_0x00018044ee10(in_RCX + 0x20);
  cVar2 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar1 = FUN_18044ee40();
  if (cVar1 == '\0') {
    if (cVar2 == '\x06') {
      if (*(char *)(in_RCX + 0x70) == '\0') {
        pcVar4 = FUN_18033d260;
      }
      else {
        cVar2 = func_0x00018044fd10();
        if (cVar2 == '\0') {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_18033d430;
          if (cVar2 != '\0') {
            pcVar4 = FUN_18033d2d0;
          }
        }
        else {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_18033d0d0;
          if (cVar2 == '\0') {
            pcVar4 = FUN_18033d1d0;
          }
        }
      }
      goto code_r0x00018200d7d9;
    }
    if (in_RDX == 0) {
      uVar3 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar3,0);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  else if (cVar2 == '\a') {
    pcVar4 = FUN_18033d3d0;
    goto code_r0x00018200d7d9;
  }
  pcVar4 = *(code **)(in_RCX + 0x10);
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
code_r0x00018200d7d9:
  *(code **)(in_RCX + 0x18) = pcVar4;
  *(code **)(in_RCX + 0x38) = FUN_18033cff0;
  return;
}


// RVA 0x200d5b0


void MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate__Invoke
               (MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *__this,
               MoreMountains_Tools_MMTweenType_o *curve,bool active,bool toggle,float duration,
               int32_t channel,bool stop,bool restore,MethodInfo *method)

{
                                          (*(code *)this->super.super.invoke_impl)(this->super.super.method_code);
  return;
}


// RVA 0x200d2e0


System_IAsyncResult_o *
MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate__BeginInvoke
          (MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *__this,
          MoreMountains_Tools_MMTweenType_o *curve,bool active,bool toggle,float duration,
          int32_t channel,bool stop,bool restore,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined1 auStackX_18 [8];
  undefined1 auStackX_20 [8];
  MoreMountains_Tools_MMTweenType_o *pMStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_40 = 0;
  auStackX_18[0] = active;
  auStackX_20[0] = toggle;
  pMStack_48 = curve;
  uStack_40 = func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
  uStack_38 = func_0x00018044ede0(_DAT_184bf8b18,auStackX_20);
  uStack_30 = func_0x00018044ede0(_DAT_184bf8b68,&duration);
  uStack_28 = func_0x00018044ede0(_DAT_184bf8b38,&channel);
  uStack_20 = func_0x00018044ede0(_DAT_184bf8b18,&stop);
  uStack_18 = func_0x00018044ede0(_DAT_184bf8b18,&restore);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&pMStack_48,callback,object);
  return pSVar1;
}


