// RVA 0x2005b10


void MoreMountains_Tools_MMSoundManagerSoundPlayEvent__RuntimeInitialization(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent_StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo->static_fields->OnEvent =
       (MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo->static_fields;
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


// RVA 0x2005a50


void MoreMountains_Tools_MMSoundManagerSoundPlayEvent__add_OnEvent
               (MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *callback,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *pMVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *a;
  bool bVar5;
  
  a = MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)callback);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_c *)pSVar2->klass ==
          MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo->static_fields)
    ;
    bVar5 = pMVar3 == a;
    a = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x2005f80


void MoreMountains_Tools_MMSoundManagerSoundPlayEvent__remove_OnEvent
               (MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *callback,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *pMVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *source;
  bool bVar5;
  
  source = MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)callback)
    ;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_c *)pSVar2->klass ==
          MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo->static_fields)
    ;
    bVar5 = pMVar3 == source;
    source = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x2005b60


UnityEngine_AudioSource_o *
MoreMountains_Tools_MMSoundManagerSoundPlayEvent__Trigger
          (UnityEngine_AudioClip_o *clip,MoreMountains_Tools_MMSoundManagerPlayOptions_o *options,
          MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *__this;
  UnityEngine_AudioSource_o *pUVar1;
  MoreMountains_Tools_MMSoundManagerPlayOptions_Fields MStack_d8;
  
  __this = MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo->static_fields->OnEvent;
  if (__this != (MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *)0x0) {
    MStack_d8.Initialized = (options->fields).Initialized;
    MStack_d8._1_3_ = *(undefined3 *)&(options->fields).field_0x1;
    MStack_d8.MmSoundManagerTrack = (options->fields).MmSoundManagerTrack;
    MStack_d8.AudioGroup = (options->fields).AudioGroup;
    MStack_d8.Loop = (options->fields).Loop;
    MStack_d8._17_3_ = *(undefined3 *)&(options->fields).field_0x11;
    MStack_d8.Volume = (options->fields).Volume;
    MStack_d8.Pitch = (options->fields).Pitch;
    MStack_d8.ID = (options->fields).ID;
    MStack_d8.Fade = (options->fields).Fade;
    MStack_d8._33_3_ = *(undefined3 *)&(options->fields).field_0x21;
    MStack_d8.FadeInitialVolume = (options->fields).FadeInitialVolume;
    MStack_d8.FadeDuration = (options->fields).FadeDuration;
    MStack_d8._44_4_ = *(undefined4 *)&(options->fields).field_0x2c;
    MStack_d8.FadeTween = (options->fields).FadeTween;
    MStack_d8.Persistent = (options->fields).Persistent;
    MStack_d8._57_7_ = *(undefined7 *)&(options->fields).field_0x39;
    MStack_d8.RecycleAudioSource = (options->fields).RecycleAudioSource;
    MStack_d8.PlaybackTime = (options->fields).PlaybackTime;
    MStack_d8.PlaybackDuration = (options->fields).PlaybackDuration;
    MStack_d8.PanStereo = (options->fields).PanStereo;
    MStack_d8.SpatialBlend = (options->fields).SpatialBlend;
    MStack_d8.AttachToTransform = (options->fields).AttachToTransform;
    MStack_d8.SoloSingleTrack = (options->fields).SoloSingleTrack;
    MStack_d8.SoloAllTracks = (options->fields).SoloAllTracks;
    MStack_d8.AutoUnSoloOnEnd = (options->fields).AutoUnSoloOnEnd;
    MStack_d8.BypassEffects = (options->fields).BypassEffects;
    MStack_d8.BypassListenerEffects = (options->fields).BypassListenerEffects;
    MStack_d8.BypassReverbZones = (options->fields).BypassReverbZones;
    MStack_d8._102_2_ = *(undefined2 *)&(options->fields).field_0x66;
    MStack_d8.Priority = (options->fields).Priority;
    MStack_d8.ReverbZoneMix = (options->fields).ReverbZoneMix;
    MStack_d8.DopplerLevel = (options->fields).DopplerLevel;
    MStack_d8.Location.fields.x = (options->fields).Location.fields.x;
    MStack_d8.Location.fields.y = (options->fields).Location.fields.y;
    MStack_d8.Location.fields.z = (options->fields).Location.fields.z;
    MStack_d8.Spread = (options->fields).Spread;
    MStack_d8.RolloffMode = (options->fields).RolloffMode;
    MStack_d8.MinDistance = (options->fields).MinDistance;
    MStack_d8.MaxDistance = (options->fields).MaxDistance;
    MStack_d8.DoNotAutoRecycleIfNotDonePlaying = (options->fields).DoNotAutoRecycleIfNotDonePlaying;
    MStack_d8.UseCustomRolloffCurve = (options->fields).UseCustomRolloffCurve;
    MStack_d8._146_6_ = *(undefined6 *)&(options->fields).field_0x92;
    MStack_d8.CustomRolloffCurve = (options->fields).CustomRolloffCurve;
    MStack_d8.UseSpatialBlendCurve = (options->fields).UseSpatialBlendCurve;
    MStack_d8._161_7_ = *(undefined7 *)&(options->fields).field_0xa1;
    MStack_d8.SpatialBlendCurve = (options->fields).SpatialBlendCurve;
    MStack_d8.UseReverbZoneMixCurve = (options->fields).UseReverbZoneMixCurve;
    MStack_d8._177_7_ = *(undefined7 *)&(options->fields).field_0xb1;
    MStack_d8.ReverbZoneMixCurve = (options->fields).ReverbZoneMixCurve;
    MStack_d8.UseSpreadCurve = (options->fields).UseSpreadCurve;
    MStack_d8._193_7_ = *(undefined7 *)&(options->fields).field_0xc1;
    MStack_d8.SpreadCurve = (options->fields).SpreadCurve;
    pUVar1 = MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate__Invoke
                       (__this,clip,(MoreMountains_Tools_MMSoundManagerPlayOptions_o *)&MStack_d8);
    return pUVar1;
  }
  return (UnityEngine_AudioSource_o *)0x0;
}


// RVA 0x2005c80


UnityEngine_AudioSource_o *
MoreMountains_Tools_MMSoundManagerSoundPlayEvent__Trigger
          (UnityEngine_AudioClip_o *audioClip,int32_t mmSoundManagerTrack,
          UnityEngine_Vector3_o *location,bool loop,float volume,int32_t ID,bool fade,
          float fadeInitialVolume,float fadeDuration,MoreMountains_Tools_MMTweenType_o *fadeTween,
          bool persistent,UnityEngine_AudioSource_o *recycleAudioSource,
          UnityEngine_Audio_AudioMixerGroup_o *audioGroup,float pitch,float panStereo,
          float spatialBlend,bool soloSingleTrack,bool soloAllTracks,bool autoUnSoloOnEnd,
          bool bypassEffects,bool bypassListenerEffects,bool bypassReverbZones,int32_t priority,
          float reverbZoneMix,float dopplerLevel,int32_t spread,int32_t rolloffMode,
          float minDistance,float maxDistance,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *__this;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  MoreMountains_Tools_MMSoundManagerPlayOptions_o *pMVar8;
  UnityEngine_AudioSource_o *pUVar9;
  MoreMountains_Tools_MMSoundManagerPlayOptions_Fields MStack_1c8;
  MoreMountains_Tools_MMSoundManagerPlayOptions_Fields MStack_f8;
  
  FUN_180510c30(&MStack_1c8,0,0xd0);
  pMVar8 = MoreMountains_Tools_MMSoundManagerPlayOptions__get_Default
                     ((MoreMountains_Tools_MMSoundManagerPlayOptions_o *)&MStack_f8);
  uVar3._0_1_ = (pMVar8->fields).Initialized;
  uVar3._1_3_ = *(undefined3 *)&(pMVar8->fields).field_0x1;
  uVar3._4_4_ = (pMVar8->fields).MmSoundManagerTrack;
  MStack_1c8.AudioGroup = (pMVar8->fields).AudioGroup;
  uVar4._0_1_ = (pMVar8->fields).Loop;
  uVar4._1_3_ = *(undefined3 *)&(pMVar8->fields).field_0x11;
  uVar4._4_4_ = (pMVar8->fields).Volume;
  uVar5 = (pMVar8->fields).Pitch;
  uVar6._0_1_ = (pMVar8->fields).Fade;
  uVar6._1_3_ = *(undefined3 *)&(pMVar8->fields).field_0x21;
  uVar6._4_4_ = (pMVar8->fields).FadeInitialVolume;
  MStack_1c8.Persistent = (pMVar8->fields).Persistent;
  MStack_1c8._57_7_ = *(undefined7 *)&(pMVar8->fields).field_0x39;
  MStack_1c8.RecycleAudioSource = (pMVar8->fields).RecycleAudioSource;
  MStack_1c8.PlaybackTime = (pMVar8->fields).PlaybackTime;
  MStack_1c8.PlaybackDuration = (pMVar8->fields).PlaybackDuration;
  MStack_1c8.PanStereo = (pMVar8->fields).PanStereo;
  MStack_1c8.SpatialBlend = (pMVar8->fields).SpatialBlend;
  MStack_1c8.AttachToTransform = (pMVar8->fields).AttachToTransform;
  MStack_1c8.SoloSingleTrack = (pMVar8->fields).SoloSingleTrack;
  MStack_1c8.SoloAllTracks = (pMVar8->fields).SoloAllTracks;
  MStack_1c8.AutoUnSoloOnEnd = (pMVar8->fields).AutoUnSoloOnEnd;
  MStack_1c8.BypassEffects = (pMVar8->fields).BypassEffects;
  MStack_1c8.BypassListenerEffects = (pMVar8->fields).BypassListenerEffects;
  MStack_1c8.BypassReverbZones = (pMVar8->fields).BypassReverbZones;
  MStack_1c8._102_2_ = *(undefined2 *)&(pMVar8->fields).field_0x66;
  MStack_1c8.Priority = (pMVar8->fields).Priority;
  MStack_1c8.ReverbZoneMix = (pMVar8->fields).ReverbZoneMix;
  uVar7 = (pMVar8->fields).DopplerLevel;
  MStack_1c8.Spread = (pMVar8->fields).Spread;
  MStack_1c8.RolloffMode = (pMVar8->fields).RolloffMode;
  MStack_1c8.MinDistance = (pMVar8->fields).MinDistance;
  MStack_1c8.MaxDistance = (pMVar8->fields).MaxDistance;
  MStack_1c8.DoNotAutoRecycleIfNotDonePlaying = (pMVar8->fields).DoNotAutoRecycleIfNotDonePlaying;
  MStack_1c8.UseCustomRolloffCurve = (pMVar8->fields).UseCustomRolloffCurve;
  MStack_1c8._146_6_ = *(undefined6 *)&(pMVar8->fields).field_0x92;
  MStack_1c8.CustomRolloffCurve = (pMVar8->fields).CustomRolloffCurve;
  MStack_1c8.UseSpatialBlendCurve = (pMVar8->fields).UseSpatialBlendCurve;
  MStack_1c8._161_7_ = *(undefined7 *)&(pMVar8->fields).field_0xa1;
  MStack_1c8.SpatialBlendCurve = (pMVar8->fields).SpatialBlendCurve;
  MStack_1c8.UseReverbZoneMixCurve = (pMVar8->fields).UseReverbZoneMixCurve;
  MStack_1c8._177_7_ = *(undefined7 *)&(pMVar8->fields).field_0xb1;
  MStack_1c8.ReverbZoneMixCurve = (pMVar8->fields).ReverbZoneMixCurve;
  MStack_1c8.UseSpreadCurve = (pMVar8->fields).UseSpreadCurve;
  MStack_1c8._193_7_ = *(undefined7 *)&(pMVar8->fields).field_0xc1;
  MStack_1c8.SpreadCurve = (pMVar8->fields).SpreadCurve;
  MStack_1c8.Location.fields.z = (location->fields).z;
  uVar1 = (location->fields).x;
  uVar2 = (location->fields).y;
  MStack_1c8._16_4_ = SUB84(uVar4,0);
  MStack_1c8.Volume = volume;
  MStack_1c8.ID = ID;
  MStack_1c8._32_4_ = SUB84(uVar6,0);
  MStack_1c8.FadeInitialVolume = fadeInitialVolume;
  MStack_1c8._44_4_ = SUB84((ulonglong)*(undefined8 *)&(pMVar8->fields).FadeDuration >> 0x20,0);
  MStack_1c8.FadeDuration = fadeDuration;
  MStack_1c8._0_4_ = SUB84(uVar3,0);
  MStack_1c8.MmSoundManagerTrack = mmSoundManagerTrack;
  MStack_1c8.Loop = loop;
  MStack_1c8.Fade = fade;
  MStack_1c8.FadeTween = fadeTween;
  MStack_1c8.DopplerLevel = (float)uVar7;
  MStack_1c8.Location.fields.x = (float)uVar1;
  MStack_1c8.Location.fields.y = (float)uVar2;
  MStack_1c8.Pitch = (float)uVar5;
  func_0x00018044ee10(&MStack_1c8.FadeTween);
  MStack_1c8.Persistent = persistent;
  MStack_1c8.RecycleAudioSource = recycleAudioSource;
  func_0x00018044ee10(&MStack_1c8.RecycleAudioSource);
  MStack_1c8.AudioGroup = audioGroup;
  func_0x00018044ee10(&MStack_1c8.AudioGroup);
  uVar3 = MStack_1c8._96_8_;
  MStack_1c8.SoloAllTracks = soloAllTracks;
  MStack_1c8.SoloSingleTrack = soloSingleTrack;
  MStack_1c8.AutoUnSoloOnEnd = autoUnSoloOnEnd;
  MStack_1c8.BypassEffects = bypassEffects;
  MStack_1c8.BypassListenerEffects = bypassListenerEffects;
  MStack_1c8.Pitch = pitch;
  MStack_1c8._102_2_ = SUB82(uVar3,6);
  MStack_1c8.BypassReverbZones = bypassReverbZones;
  MStack_1c8.SpatialBlend = spatialBlend;
  MStack_1c8.PanStereo = panStereo;
  MStack_1c8.RolloffMode = rolloffMode;
  MStack_1c8.Spread = spread;
  MStack_1c8.ReverbZoneMix = reverbZoneMix;
  MStack_1c8.Priority = priority;
  MStack_1c8.DopplerLevel = dopplerLevel;
  MStack_1c8.MaxDistance = maxDistance;
  MStack_1c8.MinDistance = minDistance;
  __this = MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo->static_fields->OnEvent;
  if (__this != (MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *)0x0) {
    MStack_f8.Initialized = MStack_1c8.Initialized;
    MStack_f8._1_3_ = MStack_1c8._1_3_;
    MStack_f8.MmSoundManagerTrack = MStack_1c8.MmSoundManagerTrack;
    MStack_f8.AudioGroup = MStack_1c8.AudioGroup;
    MStack_f8.Fade = MStack_1c8.Fade;
    MStack_f8._33_3_ = MStack_1c8._33_3_;
    MStack_f8.FadeInitialVolume = MStack_1c8.FadeInitialVolume;
    MStack_f8.FadeDuration = MStack_1c8.FadeDuration;
    MStack_f8._44_4_ = MStack_1c8._44_4_;
    MStack_f8.Loop = MStack_1c8.Loop;
    MStack_f8._17_3_ = MStack_1c8._17_3_;
    MStack_f8.Volume = MStack_1c8.Volume;
    MStack_f8.Pitch = pitch;
    MStack_f8.ID = MStack_1c8.ID;
    MStack_f8.RecycleAudioSource = MStack_1c8.RecycleAudioSource;
    MStack_f8.PlaybackTime = MStack_1c8.PlaybackTime;
    MStack_f8.PlaybackDuration = MStack_1c8.PlaybackDuration;
    MStack_f8.FadeTween = MStack_1c8.FadeTween;
    MStack_f8.Persistent = MStack_1c8.Persistent;
    MStack_f8._57_7_ = MStack_1c8._57_7_;
    MStack_f8.SoloSingleTrack = soloSingleTrack;
    MStack_f8.SoloAllTracks = soloAllTracks;
    MStack_f8.AutoUnSoloOnEnd = autoUnSoloOnEnd;
    MStack_f8.BypassEffects = bypassEffects;
    MStack_f8.BypassListenerEffects = bypassListenerEffects;
    MStack_f8.BypassReverbZones = bypassReverbZones;
    MStack_f8._102_2_ = MStack_1c8._102_2_;
    MStack_f8.Priority = priority;
    MStack_f8.ReverbZoneMix = reverbZoneMix;
    MStack_f8.PanStereo = panStereo;
    MStack_f8.SpatialBlend = spatialBlend;
    MStack_f8.AttachToTransform = MStack_1c8.AttachToTransform;
    MStack_f8.Location.fields.x = MStack_1c8.Location.fields.x;
    MStack_f8.DopplerLevel = dopplerLevel;
    MStack_f8.Location.fields.z = MStack_1c8.Location.fields.z;
    MStack_f8.Location.fields.y = MStack_1c8.Location.fields.y;
    MStack_f8.Spread = spread;
    MStack_f8.RolloffMode = rolloffMode;
    MStack_f8.MinDistance = minDistance;
    MStack_f8.MaxDistance = maxDistance;
    MStack_f8.UseSpatialBlendCurve = MStack_1c8.UseSpatialBlendCurve;
    MStack_f8._161_7_ = MStack_1c8._161_7_;
    MStack_f8.SpatialBlendCurve = MStack_1c8.SpatialBlendCurve;
    MStack_f8.DoNotAutoRecycleIfNotDonePlaying = MStack_1c8.DoNotAutoRecycleIfNotDonePlaying;
    MStack_f8.UseCustomRolloffCurve = MStack_1c8.UseCustomRolloffCurve;
    MStack_f8._146_6_ = MStack_1c8._146_6_;
    MStack_f8.CustomRolloffCurve = MStack_1c8.CustomRolloffCurve;
    MStack_f8.UseSpreadCurve = MStack_1c8.UseSpreadCurve;
    MStack_f8._193_7_ = MStack_1c8._193_7_;
    MStack_f8.SpreadCurve = MStack_1c8.SpreadCurve;
    MStack_f8.UseReverbZoneMixCurve = MStack_1c8.UseReverbZoneMixCurve;
    MStack_f8._177_7_ = MStack_1c8._177_7_;
    MStack_f8.ReverbZoneMixCurve = MStack_1c8.ReverbZoneMixCurve;
    pUVar9 = MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate__Invoke
                       (__this,audioClip,
                        (MoreMountains_Tools_MMSoundManagerPlayOptions_o *)&MStack_f8);
    return pUVar9;
  }
  return (UnityEngine_AudioSource_o *)0x0;
}


