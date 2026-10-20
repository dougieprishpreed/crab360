// RVA 0x20058c0


void MoreMountains_Tools_MMSoundManagerSoundControlEvent___ctor
               (MoreMountains_Tools_MMSoundManagerSoundControlEvent_o *__this,int32_t eventType,
               int32_t soundID,UnityEngine_AudioSource_o *source,MethodInfo *method)

{
  this->SoundID = soundID;
  this->TargetSource = source;
  func_0x00018044ee10(&this->TargetSource,source);
  this->MMSoundManagerSoundControlEventType = eventType;
  return;
}


// RVA 0x20057d0


void MoreMountains_Tools_MMSoundManagerSoundControlEvent__Trigger
               (int32_t eventType,int32_t soundID,UnityEngine_AudioSource_o *source,
               MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSoundControlEvent_StaticFields *pMVar1;
  MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_Fields aMStack_28 [2];
  
  if (cRam0000000184be6d1a == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerSoundControlEvent>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerSoundControlEvent_TypeInfo);
    cRam0000000184be6d1a = '\x01';
  }
  (MoreMountains_Tools_MMSoundManagerSoundControlEvent_TypeInfo->static_fields->e).fields.SoundID =
       soundID;
  (MoreMountains_Tools_MMSoundManagerSoundControlEvent_TypeInfo->static_fields->e).fields.
  TargetSource = source;
  func_0x00018044ee10(&(MoreMountains_Tools_MMSoundManagerSoundControlEvent_TypeInfo->static_fields
                       ->e).fields.TargetSource,source);
  (MoreMountains_Tools_MMSoundManagerSoundControlEvent_TypeInfo->static_fields->e).fields.
  MMSoundManagerSoundControlEventType = eventType;
  pMVar1 = MoreMountains_Tools_MMSoundManagerSoundControlEvent_TypeInfo->static_fields;
  aMStack_28[0].Status = (pMVar1->e).fields.SoundID;
  aMStack_28[0]._4_4_ = (pMVar1->e).fields.MMSoundManagerSoundControlEventType;
  aMStack_28[0].SceneName = (System_String_o *)(pMVar1->e).fields.TargetSource;
  MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
            ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)aMStack_28,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerSoundControlEvent>__
            );
  return;
}


