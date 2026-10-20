// RVA 0x201b0a0


MoreMountains_Tools_MMSoundManagerPlayOptions_o *
MoreMountains_Tools_MMSoundManagerPlayOptions__get_Default
          (MoreMountains_Tools_MMSoundManagerPlayOptions_o *__return_storage_ptr__,
          MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  FUN_180510c30(__return_storage_ptr__,0,0xd0);
  (__return_storage_ptr__->fields).Initialized = true;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  (__return_storage_ptr__->fields).Location.fields.x = (pUVar2->zeroVector).fields.x;
  (__return_storage_ptr__->fields).Location.fields.y = fVar3;
  (__return_storage_ptr__->fields).Location.fields.z = fVar1;
  (__return_storage_ptr__->fields).Loop = false;
  (__return_storage_ptr__->fields).Volume = 1.0;
  (__return_storage_ptr__->fields).ID = 0;
  (__return_storage_ptr__->fields).Fade = false;
  (__return_storage_ptr__->fields).FadeInitialVolume = 0.0;
  (__return_storage_ptr__->fields).FadeDuration = 1.0;
  (__return_storage_ptr__->fields).FadeTween =
       MoreMountains_Tools_MMTweenType_TypeInfo->static_fields->_DefaultEaseInCubic_k__BackingField;
  func_0x00018044ee10(&(__return_storage_ptr__->fields).FadeTween);
  (__return_storage_ptr__->fields).Persistent = false;
  (__return_storage_ptr__->fields).RecycleAudioSource = (UnityEngine_AudioSource_o *)0x0;
  func_0x00018044ee10(&(__return_storage_ptr__->fields).RecycleAudioSource,0);
  (__return_storage_ptr__->fields).AudioGroup = (UnityEngine_Audio_AudioMixerGroup_o *)0x0;
  func_0x00018044ee10(&(__return_storage_ptr__->fields).AudioGroup,0);
  (__return_storage_ptr__->fields).Pitch = 1.0;
  (__return_storage_ptr__->fields).PanStereo = 0.0;
  (__return_storage_ptr__->fields).SpatialBlend = 0.0;
  (__return_storage_ptr__->fields).SoloSingleTrack = false;
  (__return_storage_ptr__->fields).SoloAllTracks = false;
  (__return_storage_ptr__->fields).AutoUnSoloOnEnd = false;
  (__return_storage_ptr__->fields).BypassEffects = false;
  (__return_storage_ptr__->fields).BypassListenerEffects = false;
  (__return_storage_ptr__->fields).BypassReverbZones = false;
  (__return_storage_ptr__->fields).Priority = 0x80;
  (__return_storage_ptr__->fields).ReverbZoneMix = 1.0;
  (__return_storage_ptr__->fields).DopplerLevel = 1.0;
  (__return_storage_ptr__->fields).Spread = 0;
  (__return_storage_ptr__->fields).RolloffMode = 0;
  (__return_storage_ptr__->fields).MinDistance = 1.0;
  (__return_storage_ptr__->fields).MaxDistance = 500.0;
  (__return_storage_ptr__->fields).DoNotAutoRecycleIfNotDonePlaying = true;
  return __return_storage_ptr__;
}


