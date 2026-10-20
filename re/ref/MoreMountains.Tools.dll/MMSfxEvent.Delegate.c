// RVA 0x1ff7e20


void MoreMountains_Tools_MMSfxEvent_Delegate___ctor(void)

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
    if (cVar1 == '\x04') {
      pcVar3 = FUN_18033c780;
      goto code_r0x000181ff7e8e;
    }
    if (in_RDX == 0) {
      uVar4 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar4,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  else if (cVar1 == '\x05') {
    pcVar3 = FUN_18033c7c0;
    goto code_r0x000181ff7e8e;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  pcVar3 = *(code **)(in_RCX + 0x10);
code_r0x000181ff7e8e:
  *(code **)(in_RCX + 0x18) = pcVar3;
  *(code **)(in_RCX + 0x38) = FUN_18033c6d0;
  return;
}


// RVA 0x1ff7cd0


void MoreMountains_Tools_MMSfxEvent_Delegate__Invoke
               (MoreMountains_Tools_MMSfxEvent_Delegate_o *__this,
               UnityEngine_AudioClip_o *clipToPlay,UnityEngine_Audio_AudioMixerGroup_o *audioGroup,
               float volume,float pitch,int32_t priority,MethodInfo *method)

{
                                          (*(code *)this->super.super.invoke_impl)(this->super.super.method_code);
  return;
}


// RVA 0x1ff7bb0


System_IAsyncResult_o *
MoreMountains_Tools_MMSfxEvent_Delegate__BeginInvoke
          (MoreMountains_Tools_MMSfxEvent_Delegate_o *__this,UnityEngine_AudioClip_o *clipToPlay,
          UnityEngine_Audio_AudioMixerGroup_o *audioGroup,float volume,float pitch,int32_t priority,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  float afStackX_20 [2];
  UnityEngine_AudioClip_o *pUStack_38;
  UnityEngine_Audio_AudioMixerGroup_o *pUStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  afStackX_20[0] = volume;
  pUStack_38 = clipToPlay;
  pUStack_30 = audioGroup;
  uStack_28 = func_0x00018044ede0(_DAT_184bf8b68,afStackX_20);
  uStack_20 = func_0x00018044ede0(_DAT_184bf8b68,&pitch);
  uStack_18 = func_0x00018044ede0(_DAT_184bf8b38,&priority);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&pUStack_38,callback,object);
  return pSVar1;
}


