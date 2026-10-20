// RVA 0x1ff7ec0


void MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate___ctor(void)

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
    if (cVar1 == '\x01') {
      pcVar3 = FUN_18033c540;
      goto code_r0x000181ff7f2e;
    }
    if (in_RDX == 0) {
      uVar4 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar4,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  else if (cVar1 == '\x02') {
    pcVar3 = FUN_18033c610;
    goto code_r0x000181ff7f2e;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  pcVar3 = *(code **)(in_RCX + 0x10);
code_r0x000181ff7f2e:
  *(code **)(in_RCX + 0x18) = pcVar3;
  *(code **)(in_RCX + 0x38) = FUN_18033c440;
  return;
}


// RVA 0x1ff5dd0


UnityEngine_AudioSource_o *
MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate__Invoke
          (MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *__this,
          UnityEngine_AudioClip_o *clip,MoreMountains_Tools_MMSoundManagerPlayOptions_o *options,
          MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  undefined8 uStack_d8;
  UnityEngine_Audio_AudioMixerGroup_o *pUStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  MoreMountains_Tools_MMTweenType_o *pMStack_a8;
  undefined8 uStack_a0;
  UnityEngine_AudioSource_o *pUStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  UnityEngine_Transform_o *pUStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  UnityEngine_AnimationCurve_o *pUStack_40;
  undefined8 uStack_38;
  UnityEngine_AnimationCurve_o *pUStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_d8._0_1_ = (options->fields).Initialized;
  uStack_d8._1_3_ = *(undefined3 *)&(options->fields).field_0x1;
  uStack_d8._4_4_ = (options->fields).MmSoundManagerTrack;
  pUStack_d0 = (options->fields).AudioGroup;
  uStack_c8._0_1_ = (options->fields).Loop;
  uStack_c8._1_3_ = *(undefined3 *)&(options->fields).field_0x11;
  uStack_c8._4_4_ = (options->fields).Volume;
  uStack_c0._0_4_ = (options->fields).Pitch;
  uStack_c0._4_4_ = (options->fields).ID;
  uStack_b8._0_1_ = (options->fields).Fade;
  uStack_b8._1_3_ = *(undefined3 *)&(options->fields).field_0x21;
  uStack_b8._4_4_ = (options->fields).FadeInitialVolume;
  uStack_b0 = *(undefined8 *)&(options->fields).FadeDuration;
  pMStack_a8 = (options->fields).FadeTween;
  uStack_a0 = *(undefined8 *)&(options->fields).Persistent;
  pUStack_98 = (options->fields).RecycleAudioSource;
  uStack_90._0_4_ = (options->fields).PlaybackTime;
  uStack_90._4_4_ = (options->fields).PlaybackDuration;
  uStack_88._0_4_ = (options->fields).PanStereo;
  uStack_88._4_4_ = (options->fields).SpatialBlend;
  pUStack_80 = (options->fields).AttachToTransform;
  uStack_78._0_1_ = (options->fields).SoloSingleTrack;
  uStack_78._1_1_ = (options->fields).SoloAllTracks;
  uStack_78._2_1_ = (options->fields).AutoUnSoloOnEnd;
  uStack_78._3_1_ = (options->fields).BypassEffects;
  uStack_78._4_1_ = (options->fields).BypassListenerEffects;
  uStack_78._5_1_ = (options->fields).BypassReverbZones;
  uStack_78._6_2_ = *(undefined2 *)&(options->fields).field_0x66;
  uStack_70._0_4_ = (options->fields).Priority;
  uStack_70._4_4_ = (options->fields).ReverbZoneMix;
  uStack_68._0_4_ = (options->fields).DopplerLevel;
  uStack_68._4_4_ = (options->fields).Location.fields.x;
  uStack_60._0_4_ = (options->fields).Location.fields.y;
  uStack_60._4_4_ = (options->fields).Location.fields.z;
  uStack_58._0_4_ = (options->fields).Spread;
  uStack_58._4_4_ = (options->fields).RolloffMode;
  uStack_50._0_4_ = (options->fields).MinDistance;
  uStack_50._4_4_ = (options->fields).MaxDistance;
  uStack_48._0_1_ = (options->fields).DoNotAutoRecycleIfNotDonePlaying;
  uStack_48._1_1_ = (options->fields).UseCustomRolloffCurve;
  uStack_48._2_6_ = *(undefined6 *)&(options->fields).field_0x92;
  pUStack_40 = (options->fields).CustomRolloffCurve;
  uStack_38 = *(undefined8 *)&(options->fields).UseSpatialBlendCurve;
  pUStack_30 = (options->fields).SpatialBlendCurve;
  uStack_28 = *(undefined4 *)&(options->fields).UseReverbZoneMixCurve;
  uStack_24 = *(undefined4 *)&(options->fields).field_0xb4;
  uStack_20 = *(undefined4 *)&(options->fields).ReverbZoneMixCurve;
  uStack_1c = *(undefined4 *)((longlong)&(options->fields).ReverbZoneMixCurve + 4);
  uStack_18 = *(undefined4 *)&(options->fields).UseSpreadCurve;
  uStack_14 = *(undefined4 *)&(options->fields).field_0xc4;
  uStack_10 = *(undefined4 *)&(options->fields).SpreadCurve;
  uStack_c = *(undefined4 *)((longlong)&(options->fields).SpreadCurve + 4);
  pUVar1 = (UnityEngine_AudioSource_o *)
           (*(code *)this->super.super.invoke_impl)
                     (this->super.super.method_code,uStack_28,&uStack_d8,
                      this->super.super.method);
  return pUVar1;
}


// RVA 0x1ff7ab0


System_IAsyncResult_o *
MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate__BeginInvoke
          (MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *__this,
          UnityEngine_AudioClip_o *clip,MoreMountains_Tools_MMSoundManagerPlayOptions_o *options,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  UnityEngine_AudioClip_o *pUStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uStack_40 = 0;
  uStack_38 = 0;
  pUStack_48 = clip;
  uStack_40 = func_0x00018044ede0(MoreMountains_Tools_MMSoundManagerPlayOptions_TypeInfo,options);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&pUStack_48,callback,object);
  return pSVar1;
}


