// RVA 0x2103bf0


void MoreMountains_TopDownEngine_PersistentBackgroundMusic__OnEnable
               (MoreMountains_TopDownEngine_PersistentBackgroundMusic_o *__this,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  Il2CppType *handle;
  bool bVar3;
  System_Type_o *type;
  MoreMountains_TopDownEngine_PersistentBackgroundMusic_o *pMVar4;
  
  handle = MoreMountains_TopDownEngine_PersistentBackgroundMusic_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  pMVar4 = (MoreMountains_TopDownEngine_PersistentBackgroundMusic_o *)
           UnityEngine_Object__FindObjectOfType(type);
  if (pMVar4 == (MoreMountains_TopDownEngine_PersistentBackgroundMusic_o *)0x0) {
    this->_otherBackgroundMusic =
         (MoreMountains_TopDownEngine_PersistentBackgroundMusic_o *)0x0;
  }
  else {
    bVar1 = (MoreMountains_TopDownEngine_PersistentBackgroundMusic_TypeInfo->_2).naturalAligment;
    if (((pMVar4->klass->_2).naturalAligment < bVar1) ||
       ((pMVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)MoreMountains_TopDownEngine_PersistentBackgroundMusic_TypeInfo)) {
      FUN_18044ee50(pMVar4);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    this->_otherBackgroundMusic = pMVar4;
    bVar1 = (MoreMountains_TopDownEngine_PersistentBackgroundMusic_TypeInfo->_2).naturalAligment;
    if (((pMVar4->klass->_2).naturalAligment < bVar1) ||
       ((pMVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)MoreMountains_TopDownEngine_PersistentBackgroundMusic_TypeInfo)) {
      FUN_18044ee50(pMVar4);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  func_0x00018044ee10(&this->_otherBackgroundMusic);
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)this->_otherBackgroundMusic,
                     (UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar4 = this->_otherBackgroundMusic;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)__this);
    if (bVar3) {
      pMVar4 = this->_otherBackgroundMusic;
      if (pMVar4 == (MoreMountains_TopDownEngine_PersistentBackgroundMusic_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pMVar4,false);
    }
  }
  return;
}


// RVA 0x2103d70


void MoreMountains_TopDownEngine_PersistentBackgroundMusic__Start
               (MoreMountains_TopDownEngine_PersistentBackgroundMusic_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  undefined8 uVar4;
  MoreMountains_Tools_MMSoundManagerPlayOptions_o *pMVar5;
  MoreMountains_Tools_MMSoundManagerPlayOptions_Fields MStack_238;
  MoreMountains_Tools_MMSoundManagerPlayOptions_Fields MStack_168;
  
  pMVar5 = MoreMountains_Tools_MMSoundManagerPlayOptions__get_Default
                     ((MoreMountains_Tools_MMSoundManagerPlayOptions_o *)&MStack_238);
  MStack_168.Initialized = (pMVar5->fields).Initialized;
  MStack_168._1_3_ = *(undefined3 *)&(pMVar5->fields).field_0x1;
  MStack_168.MmSoundManagerTrack = (pMVar5->fields).MmSoundManagerTrack;
  MStack_168.AudioGroup = (pMVar5->fields).AudioGroup;
  MStack_168.Volume = (pMVar5->fields).Volume;
  MStack_168.Pitch = (pMVar5->fields).Pitch;
  MStack_168.ID = (pMVar5->fields).ID;
  MStack_238.Fade = (pMVar5->fields).Fade;
  MStack_238._33_3_ = *(undefined3 *)&(pMVar5->fields).field_0x21;
  MStack_238.FadeInitialVolume = (pMVar5->fields).FadeInitialVolume;
  MStack_238.FadeDuration = (pMVar5->fields).FadeDuration;
  MStack_238._44_4_ = *(undefined4 *)&(pMVar5->fields).field_0x2c;
  MStack_238.RecycleAudioSource = (pMVar5->fields).RecycleAudioSource;
  MStack_238.PlaybackTime = (pMVar5->fields).PlaybackTime;
  MStack_238.PlaybackDuration = (pMVar5->fields).PlaybackDuration;
  MStack_238.PanStereo = (pMVar5->fields).PanStereo;
  MStack_238.SpatialBlend = (pMVar5->fields).SpatialBlend;
  MStack_238.AttachToTransform = (pMVar5->fields).AttachToTransform;
  MStack_238.SoloSingleTrack = (pMVar5->fields).SoloSingleTrack;
  MStack_238.SoloAllTracks = (pMVar5->fields).SoloAllTracks;
  MStack_238.AutoUnSoloOnEnd = (pMVar5->fields).AutoUnSoloOnEnd;
  MStack_238.BypassEffects = (pMVar5->fields).BypassEffects;
  MStack_238.BypassListenerEffects = (pMVar5->fields).BypassListenerEffects;
  MStack_238.BypassReverbZones = (pMVar5->fields).BypassReverbZones;
  MStack_238._102_2_ = *(undefined2 *)&(pMVar5->fields).field_0x66;
  MStack_238.Priority = (pMVar5->fields).Priority;
  MStack_238.ReverbZoneMix = (pMVar5->fields).ReverbZoneMix;
  MStack_238.Spread = (pMVar5->fields).Spread;
  MStack_238.RolloffMode = (pMVar5->fields).RolloffMode;
  MStack_238.MinDistance = (pMVar5->fields).MinDistance;
  MStack_238.MaxDistance = (pMVar5->fields).MaxDistance;
  MStack_238.DoNotAutoRecycleIfNotDonePlaying = (pMVar5->fields).DoNotAutoRecycleIfNotDonePlaying;
  MStack_238.UseCustomRolloffCurve = (pMVar5->fields).UseCustomRolloffCurve;
  MStack_238._146_6_ = *(undefined6 *)&(pMVar5->fields).field_0x92;
  MStack_238.CustomRolloffCurve = (pMVar5->fields).CustomRolloffCurve;
  MStack_238.UseSpatialBlendCurve = (pMVar5->fields).UseSpatialBlendCurve;
  MStack_238._161_7_ = *(undefined7 *)&(pMVar5->fields).field_0xa1;
  MStack_238.SpatialBlendCurve = (pMVar5->fields).SpatialBlendCurve;
  MStack_238.UseReverbZoneMixCurve = (pMVar5->fields).UseReverbZoneMixCurve;
  MStack_238._177_7_ = *(undefined7 *)&(pMVar5->fields).field_0xb1;
  MStack_238.ReverbZoneMixCurve = (pMVar5->fields).ReverbZoneMixCurve;
  MStack_238.UseSpreadCurve = (pMVar5->fields).UseSpreadCurve;
  MStack_238._193_7_ = *(undefined7 *)&(pMVar5->fields).field_0xc1;
  MStack_238.SpreadCurve = (pMVar5->fields).SpreadCurve;
  MStack_168.FadeTween = (pMVar5->fields).FadeTween;
  MStack_168._56_8_ = *(undefined8 *)&(pMVar5->fields).Persistent;
  MStack_168.DopplerLevel = (pMVar5->fields).DopplerLevel;
  MStack_168.Location.fields.x = (pMVar5->fields).Location.fields.x;
  MStack_168.Location.fields.y = (pMVar5->fields).Location.fields.y;
  MStack_168.Location.fields.z = (pMVar5->fields).Location.fields.z;
  MStack_168._17_3_ = SUB43((uint)*(undefined4 *)&(pMVar5->fields).Loop >> 8,0);
  MStack_168.Loop = this->Loop;
  MStack_238.Volume = MStack_168.Volume;
  MStack_238.Loop = MStack_168.Loop;
  MStack_238._17_3_ = MStack_168._17_3_;
  MStack_238.ID = MStack_168.ID;
  MStack_238.Pitch = MStack_168.Pitch;
  MStack_168.MmSoundManagerTrack = 1;
  uVar4 = MStack_168._0_8_;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  MStack_168.Persistent = true;
  uVar1 = (pUVar3->zeroVector).fields.x;
  uVar2 = (pUVar3->zeroVector).fields.y;
  MStack_168.Location.fields.z = (pUVar3->zeroVector).fields.z;
  MStack_238.Initialized = MStack_168.Initialized;
  MStack_238._1_3_ = MStack_168._1_3_;
  MStack_238.MmSoundManagerTrack = 1;
  MStack_238.AudioGroup = MStack_168.AudioGroup;
  MStack_238.FadeTween = MStack_168.FadeTween;
  MStack_238.Persistent = true;
  MStack_238._57_7_ = MStack_168._57_7_;
  MStack_238.Location.fields.x = (float)uVar1;
  MStack_238.DopplerLevel = MStack_168.DopplerLevel;
  MStack_238.Location.fields.z = MStack_168.Location.fields.z;
  MStack_238.Location.fields.y = (float)uVar2;
  MStack_168._0_8_ = uVar4;
  MStack_168.Location.fields.x = (float)uVar1;
  MStack_168.Location.fields.y = (float)uVar2;
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent__Trigger
            (this->SoundClip,
             (MoreMountains_Tools_MMSoundManagerPlayOptions_o *)&MStack_238);
  return;
}


// RVA 0x2103f10


void MoreMountains_TopDownEngine_PersistentBackgroundMusic___ctor
               (MoreMountains_TopDownEngine_PersistentBackgroundMusic_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184be74a0 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMPersistentSingleton<PersistentBackgroundMusic>__ctor__
                 );
    cRam0000000184be74a0 = '\x01';
  }
  this->Loop = true;
  this->super.AutomaticallyUnparentOnAwake = true;
  return;
}


