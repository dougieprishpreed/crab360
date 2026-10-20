// RVA 0x20f9c20


void MoreMountains_TopDownEngine_MusicSwitch__On
               (MoreMountains_TopDownEngine_MusicSwitch_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  MoreMountains_Tools_MMSoundManagerTrackEvent_StaticFields *pMVar3;
  MoreMountains_Tools_MMSoundManagerTrackEvent_Fields aMStack_28 [2];
  
  if (DAT_184be6d24 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerTrackEvent>__
                  ,1,0x3f800000,0);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo);
    DAT_184be6d24 = '\x01';
  }
  (MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo->static_fields->e).fields.TrackEventType =
       1;
  (MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo->static_fields->e).fields.Track = 1;
  (MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo->static_fields->e).fields.Volume = 1.0;
  pMVar3 = MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo->static_fields;
  uVar1._0_4_ = (pMVar3->e).fields.TrackEventType;
  uVar1._4_4_ = (pMVar3->e).fields.Track;
  fVar2 = (pMVar3->e).fields.Volume;
  aMStack_28[0]._0_8_ = uVar1;
  aMStack_28[0].Volume = fVar2;
  MoreMountains_Tools_MMEventManager__TriggerEvent<MMSoundManagerTrackEvent>
            ((MoreMountains_Tools_MMSoundManagerTrackEvent_o *)aMStack_28,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerTrackEvent>__);
  return;
}


// RVA 0x20f9c00


void MoreMountains_TopDownEngine_MusicSwitch__Off
               (MoreMountains_TopDownEngine_MusicSwitch_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  MoreMountains_Tools_MMSoundManagerTrackEvent_StaticFields *pMVar3;
  MoreMountains_Tools_MMSoundManagerTrackEvent_Fields aMStack_28 [2];
  
  if (DAT_184be6d24 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerTrackEvent>__
                  ,1,0x3f800000,0);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo);
    DAT_184be6d24 = '\x01';
  }
  (MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo->static_fields->e).fields.TrackEventType =
       0;
  (MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo->static_fields->e).fields.Track = 1;
  (MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo->static_fields->e).fields.Volume = 1.0;
  pMVar3 = MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo->static_fields;
  uVar1._0_4_ = (pMVar3->e).fields.TrackEventType;
  uVar1._4_4_ = (pMVar3->e).fields.Track;
  fVar2 = (pMVar3->e).fields.Volume;
  aMStack_28[0]._0_8_ = uVar1;
  aMStack_28[0].Volume = fVar2;
  MoreMountains_Tools_MMEventManager__TriggerEvent<MMSoundManagerTrackEvent>
            ((MoreMountains_Tools_MMSoundManagerTrackEvent_o *)aMStack_28,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerTrackEvent>__);
  return;
}


