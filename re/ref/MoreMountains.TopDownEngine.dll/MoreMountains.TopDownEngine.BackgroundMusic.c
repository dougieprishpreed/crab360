// RVA 0x2100e60


void MoreMountains_TopDownEngine_BackgroundMusic__Start
               (MoreMountains_TopDownEngine_BackgroundMusic_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  undefined8 uVar4;
  MoreMountains_Tools_MMSoundManagerPlayOptions_o *pMVar5;
  MoreMountains_Tools_MMSoundManagerPlayOptions_Fields MStack_248;
  MoreMountains_Tools_MMSoundManagerPlayOptions_Fields MStack_178;
  
  pMVar5 = MoreMountains_Tools_MMSoundManagerPlayOptions__get_Default
                     ((MoreMountains_Tools_MMSoundManagerPlayOptions_o *)&MStack_248);
  MStack_178.Initialized = (pMVar5->fields).Initialized;
  MStack_178._1_3_ = *(undefined3 *)&(pMVar5->fields).field_0x1;
  MStack_178.MmSoundManagerTrack = (pMVar5->fields).MmSoundManagerTrack;
  MStack_178.AudioGroup = (pMVar5->fields).AudioGroup;
  MStack_178.Volume = (pMVar5->fields).Volume;
  MStack_178.Pitch = (pMVar5->fields).Pitch;
  MStack_248.Fade = (pMVar5->fields).Fade;
  MStack_248._33_3_ = *(undefined3 *)&(pMVar5->fields).field_0x21;
  MStack_248.FadeInitialVolume = (pMVar5->fields).FadeInitialVolume;
  MStack_248.FadeDuration = (pMVar5->fields).FadeDuration;
  MStack_248._44_4_ = *(undefined4 *)&(pMVar5->fields).field_0x2c;
  MStack_248.FadeTween = (pMVar5->fields).FadeTween;
  MStack_248.Persistent = (pMVar5->fields).Persistent;
  MStack_248._57_7_ = *(undefined7 *)&(pMVar5->fields).field_0x39;
  MStack_248.RecycleAudioSource = (pMVar5->fields).RecycleAudioSource;
  MStack_248.PlaybackTime = (pMVar5->fields).PlaybackTime;
  MStack_248.PlaybackDuration = (pMVar5->fields).PlaybackDuration;
  MStack_248.PanStereo = (pMVar5->fields).PanStereo;
  MStack_248.SpatialBlend = (pMVar5->fields).SpatialBlend;
  MStack_248.AttachToTransform = (pMVar5->fields).AttachToTransform;
  MStack_248.SoloSingleTrack = (pMVar5->fields).SoloSingleTrack;
  MStack_248.SoloAllTracks = (pMVar5->fields).SoloAllTracks;
  MStack_248.AutoUnSoloOnEnd = (pMVar5->fields).AutoUnSoloOnEnd;
  MStack_248.BypassEffects = (pMVar5->fields).BypassEffects;
  MStack_248.BypassListenerEffects = (pMVar5->fields).BypassListenerEffects;
  MStack_248.BypassReverbZones = (pMVar5->fields).BypassReverbZones;
  MStack_248._102_2_ = *(undefined2 *)&(pMVar5->fields).field_0x66;
  MStack_248.Priority = (pMVar5->fields).Priority;
  MStack_248.ReverbZoneMix = (pMVar5->fields).ReverbZoneMix;
  MStack_248.Spread = (pMVar5->fields).Spread;
  MStack_248.RolloffMode = (pMVar5->fields).RolloffMode;
  MStack_248.MinDistance = (pMVar5->fields).MinDistance;
  MStack_248.MaxDistance = (pMVar5->fields).MaxDistance;
  MStack_248.DoNotAutoRecycleIfNotDonePlaying = (pMVar5->fields).DoNotAutoRecycleIfNotDonePlaying;
  MStack_248.UseCustomRolloffCurve = (pMVar5->fields).UseCustomRolloffCurve;
  MStack_248._146_6_ = *(undefined6 *)&(pMVar5->fields).field_0x92;
  MStack_248.CustomRolloffCurve = (pMVar5->fields).CustomRolloffCurve;
  MStack_248.UseSpatialBlendCurve = (pMVar5->fields).UseSpatialBlendCurve;
  MStack_248._161_7_ = *(undefined7 *)&(pMVar5->fields).field_0xa1;
  MStack_248.SpatialBlendCurve = (pMVar5->fields).SpatialBlendCurve;
  MStack_248.UseReverbZoneMixCurve = (pMVar5->fields).UseReverbZoneMixCurve;
  MStack_248._177_7_ = *(undefined7 *)&(pMVar5->fields).field_0xb1;
  MStack_248.ReverbZoneMixCurve = (pMVar5->fields).ReverbZoneMixCurve;
  MStack_248.UseSpreadCurve = (pMVar5->fields).UseSpreadCurve;
  MStack_248._193_7_ = *(undefined7 *)&(pMVar5->fields).field_0xc1;
  MStack_248.SpreadCurve = (pMVar5->fields).SpreadCurve;
  MStack_178.DopplerLevel = (pMVar5->fields).DopplerLevel;
  MStack_178.Location.fields.x = (pMVar5->fields).Location.fields.x;
  MStack_178.Location.fields.y = (pMVar5->fields).Location.fields.y;
  MStack_178.Location.fields.z = (pMVar5->fields).Location.fields.z;
  MStack_178.ID = this->ID;
  MStack_178._17_3_ = SUB43((uint)*(undefined4 *)&(pMVar5->fields).Loop >> 8,0);
  MStack_178.Loop = this->Loop;
  MStack_248.Volume = MStack_178.Volume;
  MStack_248.Loop = MStack_178.Loop;
  MStack_248._17_3_ = MStack_178._17_3_;
  MStack_248.ID = MStack_178.ID;
  MStack_248.Pitch = MStack_178.Pitch;
  MStack_178.MmSoundManagerTrack = 1;
  uVar4 = MStack_178._0_8_;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar1 = (pUVar3->zeroVector).fields.x;
  uVar2 = (pUVar3->zeroVector).fields.y;
  MStack_178.Location.fields.z = (pUVar3->zeroVector).fields.z;
  MStack_248.Initialized = MStack_178.Initialized;
  MStack_248._1_3_ = MStack_178._1_3_;
  MStack_248.MmSoundManagerTrack = 1;
  MStack_248.AudioGroup = MStack_178.AudioGroup;
  MStack_248.Location.fields.x = (float)uVar1;
  MStack_248.DopplerLevel = MStack_178.DopplerLevel;
  MStack_248.Location.fields.z = MStack_178.Location.fields.z;
  MStack_248.Location.fields.y = (float)uVar2;
  MStack_178._0_8_ = uVar4;
  MStack_178.Location.fields.x = (float)uVar1;
  MStack_178.Location.fields.y = (float)uVar2;
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent__Trigger
            (this->SoundClip,
             (MoreMountains_Tools_MMSoundManagerPlayOptions_o *)&MStack_248);
  return;
}


// RVA 0x2101010


void MoreMountains_TopDownEngine_BackgroundMusic___ctor
               (MoreMountains_TopDownEngine_BackgroundMusic_o *__this,MethodInfo *method)

{
  this->Loop = true;
  this->ID = 0xff;
  return;
}


