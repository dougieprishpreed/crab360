// RVA 0x2006120


void MoreMountains_Tools_MMSoundManagerTrackFadeEvent__Trigger
               (int32_t mode,int32_t track,float fadeDuration,float finalVolume,
               MoreMountains_Tools_MMTweenType_o *fadeTween,MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerTrackFadeEvent_StaticFields *pMVar1;
  MoreMountains_Tools_MMSoundManagerTrackFadeEvent_Fields aMStack_48 [2];
  
  if (cRam0000000184be6d27 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerTrackFadeEvent>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerTrackFadeEvent_TypeInfo);
    cRam0000000184be6d27 = '\x01';
  }
  (MoreMountains_Tools_MMSoundManagerTrackFadeEvent_TypeInfo->static_fields->e).fields.Mode = mode;
  (MoreMountains_Tools_MMSoundManagerTrackFadeEvent_TypeInfo->static_fields->e).fields.Track = track
  ;
  (MoreMountains_Tools_MMSoundManagerTrackFadeEvent_TypeInfo->static_fields->e).fields.FadeDuration
       = fadeDuration;
  (MoreMountains_Tools_MMSoundManagerTrackFadeEvent_TypeInfo->static_fields->e).fields.FinalVolume =
       finalVolume;
  (MoreMountains_Tools_MMSoundManagerTrackFadeEvent_TypeInfo->static_fields->e).fields.FadeTween =
       fadeTween;
  func_0x00018044ee10(&(MoreMountains_Tools_MMSoundManagerTrackFadeEvent_TypeInfo->static_fields->e)
                       .fields.FadeTween);
  pMVar1 = MoreMountains_Tools_MMSoundManagerTrackFadeEvent_TypeInfo->static_fields;
  aMStack_48[0].Mode = (pMVar1->e).fields.Mode;
  aMStack_48[0].Track = (pMVar1->e).fields.Track;
  aMStack_48[0].FadeDuration = (pMVar1->e).fields.FadeDuration;
  aMStack_48[0].FinalVolume = (pMVar1->e).fields.FinalVolume;
  aMStack_48[0].FadeTween = (pMVar1->e).fields.FadeTween;
  MoreMountains_Tools_MMEventManager__TriggerEvent<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMSoundManagerTrackFadeEvent_o *)aMStack_48,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerTrackFadeEvent>__
            );
  return;
}


