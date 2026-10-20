// RVA 0x1ff7cf0


void MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate___ctor(void)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  func_0x00018044ee10(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar3 = FUN_18044ee40();
  if (cVar3 == '\0') {
    if (in_RDX == 0) {
      uVar5 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x03') {
    puVar4 = &UNK_18033c420;
    goto code_r0x000181ff7d4f;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
code_r0x000181ff7d4f:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(code **)(in_RCX + 0x38) = FUN_18033c3b0;
  return;
}


// RVA 0x1bc3350


void System_Func<object__double__InputEventPtr__bool>__Invoke
               (MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *__this,
               System_String_o *sliderEventName,float value,int32_t eventMode,MethodInfo *method)

{
                                          (*(code *)this->super.super.invoke_impl)(this->super.super.method_code);
  return;
}


// RVA 0x1ff7a20


System_IAsyncResult_o *
MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate__BeginInvoke
          (MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_o *__this,int32_t channel,
          float newPitchMultiplier,bool applyPitchMultiplierInstantly,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  float afStackX_18 [2];
  undefined1 auStackX_20 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  aiStackX_10[0] = channel;
  afStackX_18[0] = newPitchMultiplier;
  auStackX_20[0] = applyPitchMultiplierInstantly;
  uStack_28 = func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
  uStack_20 = func_0x00018044ede0(_DAT_184bf8b68,afStackX_18);
  uStack_18 = func_0x00018044ede0(_DAT_184bf8b18,auStackX_20);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&uStack_28,callback,object);
  return pSVar1;
}


