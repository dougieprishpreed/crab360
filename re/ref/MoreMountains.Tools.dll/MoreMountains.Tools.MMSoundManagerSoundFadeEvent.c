// RVA 0x2005a20


void MoreMountains_Tools_MMSoundManagerSoundFadeEvent___ctor
               (MoreMountains_Tools_MMSoundManagerTrackFadeEvent_o *__this,int32_t mode,
               int32_t track,float fadeDuration,float finalVolume,
               MoreMountains_Tools_MMTweenType_o *fadeTween,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMTweenType_o **ppMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->Mode = mode;
  this->FadeTween = fadeTween;
  this->FadeDuration = fadeDuration;
  this->FinalVolume = finalVolume;
  this->Track = track;
  ppMVar3 = &this->FadeTween;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20058f0


void MoreMountains_Tools_MMSoundManagerSoundFadeEvent__Trigger
               (int32_t mode,int32_t soundID,float fadeDuration,float finalVolume,
               MoreMountains_Tools_MMTweenType_o *fadeTween,MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSoundFadeEvent_StaticFields *pMVar1;
  MoreMountains_Tools_MMSoundManagerTrackFadeEvent_Fields aMStack_48 [2];
  
  if (cRam0000000184be6d1d == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerSoundFadeEvent>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerSoundFadeEvent_TypeInfo);
    cRam0000000184be6d1d = '\x01';
  }
  (MoreMountains_Tools_MMSoundManagerSoundFadeEvent_TypeInfo->static_fields->e).fields.Mode = mode;
  (MoreMountains_Tools_MMSoundManagerSoundFadeEvent_TypeInfo->static_fields->e).fields.SoundID =
       soundID;
  (MoreMountains_Tools_MMSoundManagerSoundFadeEvent_TypeInfo->static_fields->e).fields.FadeDuration
       = fadeDuration;
  (MoreMountains_Tools_MMSoundManagerSoundFadeEvent_TypeInfo->static_fields->e).fields.FinalVolume =
       finalVolume;
  (MoreMountains_Tools_MMSoundManagerSoundFadeEvent_TypeInfo->static_fields->e).fields.FadeTween =
       fadeTween;
  func_0x00018044ee10(&(MoreMountains_Tools_MMSoundManagerSoundFadeEvent_TypeInfo->static_fields->e)
                       .fields.FadeTween);
  pMVar1 = MoreMountains_Tools_MMSoundManagerSoundFadeEvent_TypeInfo->static_fields;
  aMStack_48[0].Mode = (pMVar1->e).fields.Mode;
  aMStack_48[0].Track = (pMVar1->e).fields.SoundID;
  aMStack_48[0].FadeDuration = (pMVar1->e).fields.FadeDuration;
  aMStack_48[0].FinalVolume = (pMVar1->e).fields.FinalVolume;
  aMStack_48[0].FadeTween = (pMVar1->e).fields.FadeTween;
  MoreMountains_Tools_MMEventManager__TriggerEvent<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMSoundManagerTrackFadeEvent_o *)aMStack_48,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerSoundFadeEvent>__
            );
  return;
}


