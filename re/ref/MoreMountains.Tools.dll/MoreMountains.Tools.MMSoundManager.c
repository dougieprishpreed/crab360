// RVA 0x20078d0


void MoreMountains_Tools_MMSoundManager__InitializeStatics(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMPersistentSingleton_MMSoundManager__StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMPersistentSingleton<MMSoundManager>_TypeInfo->static_fields->_instance =
       (MoreMountains_Tools_MMSoundManager_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMPersistentSingleton<MMSoundManager>_TypeInfo->static_fields;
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


// RVA 0x110ac50


bool MoreMountains_Tools_MMSoundManager__ContinueAwake
               (Unity_Services_Core_Internal_AsyncOperationBase_o *__this,MethodInfo *method)

{
  undefined1 uVar1;
  
                                          uVar1 = (*(__this->klass->vtable)._14_unknown.methodPtr)
                    (__this,(__this->klass->vtable)._14_unknown.method);
  return (bool)uVar1;
}


// RVA 0x2009f40


void MoreMountains_Tools_MMSoundManager__Start
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSettingsSO_o *pMVar1;
  MoreMountains_Tools_MMSoundManagerSettings_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  pMVar1 = this->settingsSo;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pMVar1 = this->settingsSo;
    if ((pMVar1 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) ||
       (pMVar2 = (pMVar1->fields).Settings,
       pMVar2 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    if ((pMVar2->fields).AutoLoad != false) {
      (*(pMVar1->klass->vtable)._5_LoadSoundSettings.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._5_LoadSoundSettings.method);
    }
  }
  return;
}


// RVA 0x2007710


void MoreMountains_Tools_MMSoundManager__InitializeSoundManager
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSoundManagerAudioPool_o *__this_00;
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_01;
  System_Collections_Generic_List_MMSoundManagerSound__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184be6d2a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<MMSoundManager_MMSoundManagerTracks__Coroutine>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>__ctor__);
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<MMSoundManager_MMSoundManagerTracks__Coroutine>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<AudioSource__Coroutine>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMSoundManagerSound>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerAudioPool_TypeInfo);
    cRam0000000184be6d2a = '\x01';
  }
  if (this->_pool == (MoreMountains_Tools_MMSoundManagerAudioPool_o *)0x0) {
    __this_00 = (MoreMountains_Tools_MMSoundManagerAudioPool_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMSoundManagerAudioPool_TypeInfo);
    ExampleSceneManagerController_<>c___ctor
              ((Unity_Services_Core_Environments_Internal_Environments_o *)__this_00);
    ppSVar3 = (System_Collections_Generic_List_MMSoundManagerSound__o **)&this->_pool;
    this->_pool = __this_00;
  }
  else {
    __this_01 = (System_Collections_Generic_List_MMSoundManagerSound__o *)
                func_0x00018044fd60(System_Collections_Generic_List<MMSoundManagerSound>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
               _Method_System_Collections_Generic_List<MMSoundManagerSound>__ctor__);
    ppSVar3 = &this->_sounds;
    this->_sounds = __this_01;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20099d0


UnityEngine_AudioSource_o *
MoreMountains_Tools_MMSoundManager__PlaySound
          (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioClip_o *audioClip,
          MoreMountains_Tools_MMSoundManagerPlayOptions_o *options,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_AudioSource_o *pUVar3;
  undefined8 uStack_18;
  float fStack_10;
  
  fStack_10 = (options->fields).Location.fields.z;
  uStack_18._0_4_ = (options->fields).Location.fields.x;
  uStack_18._4_4_ = (options->fields).Location.fields.y;
  fVar1 = (options->fields).FadeInitialVolume;
  fVar2 = (options->fields).Volume;
  pUVar3 = (UnityEngine_AudioSource_o *)
           (*(__this->klass->vtable)._16_PlaySound.methodPtr)
                     ((ulonglong)(uint)fVar2,fVar1,
                      (ulonglong)(uint)(options->fields).MmSoundManagerTrack,&uStack_18,
                      (options->fields).Loop,fVar2,(options->fields).ID,(options->fields).Fade,fVar1
                      ,(options->fields).FadeDuration,(options->fields).FadeTween,
                      (options->fields).Persistent,(options->fields).RecycleAudioSource,
                      (options->fields).AudioGroup,(options->fields).Pitch,
                      (options->fields).PanStereo,(options->fields).SpatialBlend,
                      (options->fields).SoloSingleTrack,(options->fields).SoloAllTracks,
                      (options->fields).AutoUnSoloOnEnd,(options->fields).BypassEffects,
                      (options->fields).BypassListenerEffects,(options->fields).BypassReverbZones,
                      (options->fields).Priority,(options->fields).ReverbZoneMix,
                      (options->fields).DopplerLevel,(options->fields).Spread,
                      (options->fields).RolloffMode,(options->fields).MinDistance,
                      (options->fields).MaxDistance,
                      (options->fields).DoNotAutoRecycleIfNotDonePlaying,
                      (options->fields).PlaybackTime,(options->fields).PlaybackDuration,
                      (options->fields).AttachToTransform,(options->fields).UseSpreadCurve,
                      (options->fields).SpreadCurve,(options->fields).UseCustomRolloffCurve,
                      (options->fields).CustomRolloffCurve,(options->fields).UseSpatialBlendCurve,
                      (options->fields).SpatialBlendCurve,(options->fields).UseReverbZoneMixCurve,
                      (options->fields).ReverbZoneMixCurve,
                      (__this->klass->vtable)._16_PlaySound.method);
  return pUVar3;
}


// RVA 0x2008ec0


UnityEngine_AudioSource_o *
MoreMountains_Tools_MMSoundManager__PlaySound
          (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioClip_o *audioClip,
          int32_t mmSoundManagerTrack,UnityEngine_Vector3_o *location,bool loop,float volume,
          int32_t ID,bool fade,float fadeInitialVolume,float fadeDuration,
          MoreMountains_Tools_MMTweenType_o *fadeTween,bool persistent,
          UnityEngine_AudioSource_o *recycleAudioSource,
          UnityEngine_Audio_AudioMixerGroup_o *audioGroup,float pitch,float panStereo,
          float spatialBlend,bool soloSingleTrack,bool soloAllTracks,bool autoUnSoloOnEnd,
          bool bypassEffects,bool bypassListenerEffects,bool bypassReverbZones,int32_t priority,
          float reverbZoneMix,float dopplerLevel,int32_t spread,int32_t rolloffMode,
          float minDistance,float maxDistance,bool doNotAutoRecycleIfNotDonePlaying,
          float playbackTime,float playbackDuration,UnityEngine_Transform_o *attachToTransform,
          bool useSpreadCurve,UnityEngine_AnimationCurve_o *spreadCurve,bool useCustomRolloffCurve,
          UnityEngine_AnimationCurve_o *customRolloffCurve,bool useSpatialBlendCurve,
          UnityEngine_AnimationCurve_o *spatialBlendCurve,bool useReverbZoneMixCurve,
          UnityEngine_AnimationCurve_o *reverbZoneMixCurve,MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSound_o *pMVar1;
  int32_t *piVar2;
  float *pfVar3;
  uint uVar4;
  MoreMountains_Tools_MMSoundManagerAudioPool_o *pMVar5;
  MoreMountains_Tools_MMSoundManagerSettingsSO_o *pMVar6;
  System_Collections_Generic_List_MMSoundManagerSound__o *pSVar7;
  MoreMountains_Tools_MMSoundManagerSound_array *pMVar8;
  code *pcVar9;
  int32_t iVar10;
  int32_t iVar11;
  UnityEngine_AudioSource_o **ppUVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  longlong lVar18;
  bool bVar19;
  bool bVar20;
  UnityEngine_SceneManagement_Scene_o scene;
  UnityEngine_Object_o *exists;
  System_Collections_IEnumerator_o *pSVar21;
  System_String_o *pSVar22;
  UnityEngine_GameObject_o *pUVar23;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Object_o *pUVar24;
  UnityEngine_AudioSource_o *pUVar25;
  UnityEngine_Audio_AudioMixerGroup_o *value;
  int index;
  MoreMountains_Tools_MMSoundManager_c *pMVar26;
  float fVar27;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 in_stack_ffffffffffffff48;
  undefined8 in_stack_ffffffffffffff50;
  undefined4 uVar30;
  float in_stack_ffffffffffffff58;
  UnityEngine_Vector3_Fields UStack_98;
  undefined1 auStack_88 [112];
  
  uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffff50 >> 0x20);
  if (cRam0000000184be6d2b == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMFollowTarget>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_AddComponent<MMFollowTarget>__);
    il2cpp_init_metadata(&UnityEngine_GameObject_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_set_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    il2cpp_init_metadata(&Str_MMAudio_);
    cRam0000000184be6d2b = '\x01';
  }
  bVar19 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
  if (bVar19) {
    return (UnityEngine_AudioSource_o *)0x0;
  }
  bVar19 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)audioClip);
  if (!bVar19) {
    return (UnityEngine_AudioSource_o *)0x0;
  }
  bVar19 = UnityEngine_Object__op_Implicit
                     ((UnityEngine_Object_o *)recycleAudioSource);
  exists = (UnityEngine_Object_o *)recycleAudioSource;
  if (!bVar19) {
    pMVar5 = this->_pool;
    UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this);
    if (pMVar5 == (MoreMountains_Tools_MMSoundManagerAudioPool_o *)0x0) goto DAT_1820099b5;
    exists = (UnityEngine_Object_o *)
             (*(pMVar5->klass->vtable)._6_GetAvailableAudioSource.methodPtr)(pMVar5);
    bVar19 = UnityEngine_Object__op_Implicit(exists);
    if ((bVar19) && (!loop)) {
      if (audioClip == (UnityEngine_AudioClip_o *)0x0) goto DAT_1820099b5;
      pMVar5 = this->_pool;
      fVar27 = UnityEngine_AudioClip__get_length(audioClip);
      auVar28._4_4_ = extraout_XMM0_Db;
      auVar28._0_4_ = fVar27;
      auVar28._8_4_ = extraout_XMM0_Dc;
      auVar28._12_4_ = extraout_XMM0_Dd;
      if (pMVar5 == (MoreMountains_Tools_MMSoundManagerAudioPool_o *)0x0) goto DAT_1820099b5;
      auVar29._4_12_ = auVar28._4_12_;
      auVar29._0_4_ = fVar27 / ABS(pitch);
      in_stack_ffffffffffffff48 =
           CONCAT71((int7)((ulonglong)in_stack_ffffffffffffff48 >> 8),
                    doNotAutoRecycleIfNotDonePlaying);
      in_stack_ffffffffffffff58 = playbackDuration;
      pSVar21 = (System_Collections_IEnumerator_o *)
                (*(pMVar5->klass->vtable)._5_AutoDisableAudioSource.methodPtr)
                          (pMVar5,auVar29._0_8_,exists,audioClip,in_stack_ffffffffffffff48,
                           CONCAT44(uVar30,playbackTime),playbackDuration,
                           (pMVar5->klass->vtable)._5_AutoDisableAudioSource.method);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,pSVar21);
      recycleAudioSource = (UnityEngine_AudioSource_o *)exists;
    }
  }
  uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  bVar19 = UnityEngine_Object__op_Implicit(exists);
  if (!bVar19) {
    if (audioClip == (UnityEngine_AudioClip_o *)0x0) goto DAT_1820099b5;
    pSVar22 = (System_String_o *)func_0x00018347d990(audioClip,0);
    pSVar22 = System_String__Concat(_Str_MMAudio_,pSVar22);
    pUVar23 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(pUVar23,pSVar22);
    this->_tempAudioSourceGameObject = pUVar23;
    func_0x00018044ee10(&this->_tempAudioSourceGameObject);
    pUVar23 = this->_tempAudioSourceGameObject;
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto DAT_1820099b5;
    scene = UnityEngine_GameObject__get_scene(__this_00);
    UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene(pUVar23,scene)
    ;
    pUVar23 = this->_tempAudioSourceGameObject;
    if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto DAT_1820099b5;
    exists = (UnityEngine_Object_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (pUVar23,_Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
  }
  if ((exists == (UnityEngine_Object_o *)0x0) ||
     (__this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)exists),
     __this_01 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820099b5;
  UStack_98.z = (location->fields).z;
  UStack_98.x = (location->fields).x;
  UStack_98.y = (location->fields).y;
  UnityEngine_Transform__set_position
            (__this_01,(UnityEngine_Vector3_o *)&UStack_98);
  UnityEngine_AudioSource__set_clip
            ((UnityEngine_AudioSource_o *)exists,(UnityEngine_Audio_AudioResource_o *)audioClip);
  UnityEngine_AudioSource__SetPitch((UnityEngine_AudioSource_o *)exists,pitch);
  UnityEngine_AudioSource__set_spatialBlend
            ((UnityEngine_AudioSource_o *)exists,spatialBlend);
  UnityEngine_AudioSource__set_panStereo
            ((UnityEngine_AudioSource_o *)exists,panStereo);
  UnityEngine_AudioSource__set_loop((UnityEngine_AudioSource_o *)exists,loop);
  UnityEngine_AudioSource__set_bypassEffects
            ((UnityEngine_AudioSource_o *)exists,bypassEffects);
  UnityEngine_AudioSource__set_bypassListenerEffects
            ((UnityEngine_AudioSource_o *)exists,bypassListenerEffects);
  UnityEngine_AudioSource__set_bypassReverbZones
            ((UnityEngine_AudioSource_o *)exists,bypassReverbZones);
  UnityEngine_AudioSource__set_priority
            ((UnityEngine_AudioSource_o *)exists,priority);
  UnityEngine_AudioSource__set_reverbZoneMix
            ((UnityEngine_AudioSource_o *)exists,reverbZoneMix);
  UnityEngine_AudioSource__set_dopplerLevel
            ((UnityEngine_AudioSource_o *)exists,dopplerLevel);
  UnityEngine_AudioSource__set_spread
            ((UnityEngine_AudioSource_o *)exists,(float)spread);
  UnityEngine_AudioSource__set_rolloffMode
            ((UnityEngine_AudioSource_o *)exists,rolloffMode);
  UnityEngine_AudioSource__set_minDistance
            ((UnityEngine_AudioSource_o *)exists,minDistance);
  UnityEngine_AudioSource__set_maxDistance
            ((UnityEngine_AudioSource_o *)exists,maxDistance);
  UnityEngine_AudioSource__set_time
            ((UnityEngine_AudioSource_o *)exists,playbackTime);
  if (useSpreadCurve) {
    UnityEngine_AudioSource__SetCustomCurveHelper
              ((UnityEngine_AudioSource_o *)exists,3,spreadCurve);
  }
  if (useCustomRolloffCurve) {
    UnityEngine_AudioSource__SetCustomCurveHelper
              ((UnityEngine_AudioSource_o *)exists,0,customRolloffCurve);
  }
  if (useSpatialBlendCurve) {
    UnityEngine_AudioSource__SetCustomCurveHelper
              ((UnityEngine_AudioSource_o *)exists,1,spatialBlendCurve);
  }
  if (useReverbZoneMixCurve) {
    UnityEngine_AudioSource__SetCustomCurveHelper
              ((UnityEngine_AudioSource_o *)exists,2,reverbZoneMixCurve);
  }
  bVar19 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)attachToTransform,(UnityEngine_Object_o *)0x0);
  if (bVar19) {
    pUVar23 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)exists);
    pUVar24 = (UnityEngine_Object_o *)
              MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                        (pUVar23,
                         _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMFollowTarget>__
                        );
    bVar19 = UnityEngine_Object__op_Equality(pUVar24,(UnityEngine_Object_o *)0x0);
    if (bVar19) {
      pUVar23 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)exists);
      if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto DAT_1820099b5;
      pUVar24 = (UnityEngine_Object_o *)
                UnityEngine_GameObject__AddComponent<object>
                          (pUVar23,_Method_UnityEngine_GameObject_AddComponent<MMFollowTarget>__);
    }
    if (pUVar24 == (UnityEngine_Object_o *)0x0) goto DAT_1820099b5;
    pUVar24[2].klass = (UnityEngine_Object_c *)attachToTransform;
    func_0x00018044ee10(pUVar24 + 2,attachToTransform);
    *(undefined1 *)((longlong)&pUVar24[2].fields.m_CachedPtr + 7) = 0;
    *(undefined1 *)&pUVar24[3].fields.m_CachedPtr = 0;
    *(undefined1 *)((longlong)&pUVar24[4].klass + 4) = 0;
    *(undefined2 *)&pUVar24[1].fields.m_CachedPtr = 0;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar24,true);
  }
  pMVar6 = this->settingsSo;
  bVar19 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
  if (bVar19) {
    pMVar6 = this->settingsSo;
    if (pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) goto DAT_1820099b5;
    UnityEngine_AudioSource__set_outputAudioMixerGroup
              ((UnityEngine_AudioSource_o *)exists,(pMVar6->fields).MasterAudioMixerGroup);
    if (mmSoundManagerTrack == 0) {
      pMVar6 = this->settingsSo;
      if (pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) goto DAT_1820099b5;
      value = (pMVar6->fields).SfxAudioMixerGroup;
    }
    else if (mmSoundManagerTrack == 1) {
      pMVar6 = this->settingsSo;
      if (pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) goto DAT_1820099b5;
      value = (pMVar6->fields).MusicAudioMixerGroup;
    }
    else if (mmSoundManagerTrack == 2) {
      pMVar6 = this->settingsSo;
      if (pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) goto DAT_1820099b5;
      value = (pMVar6->fields).UIAudioMixerGroup;
    }
    else {
      if (mmSoundManagerTrack != 3) goto code_r0x0001820095af;
      pMVar6 = this->settingsSo;
      if (pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) goto DAT_1820099b5;
      value = (pMVar6->fields).MasterAudioMixerGroup;
    }
    UnityEngine_AudioSource__set_outputAudioMixerGroup
              ((UnityEngine_AudioSource_o *)exists,value);
  }
code_r0x0001820095af:
  bVar19 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)audioGroup);
  if (bVar19) {
    UnityEngine_AudioSource__set_outputAudioMixerGroup
              ((UnityEngine_AudioSource_o *)exists,audioGroup);
  }
  pMVar26 = (MoreMountains_Tools_MMSoundManager_c *)0x0;
  UnityEngine_AudioSource__set_volume((UnityEngine_AudioSource_o *)exists,volume);
  UnityEngine_AudioSource__Play((UnityEngine_AudioSource_o *)exists);
  if (!loop) {
    bVar19 = UnityEngine_Object__op_Implicit
                       ((UnityEngine_Object_o *)recycleAudioSource);
    if (!bVar19) {
      fVar27 = playbackDuration;
      if (playbackDuration <= 0.0) {
        if (audioClip == (UnityEngine_AudioClip_o *)0x0) goto DAT_1820099b5;
        fVar27 = UnityEngine_AudioClip__get_length(audioClip);
        fVar27 = fVar27 - playbackTime;
      }
      pUVar24 = (UnityEngine_Object_o *)this->_tempAudioSourceGameObject;
      pMVar26 = (MoreMountains_Tools_MMSoundManager_c *)0x0;
      UnityEngine_Object__Destroy(pUVar24,fVar27);
    }
  }
  if (fade) {
    pMVar26 = __this->klass;
    (*(pMVar26->vtable)._46_FadeSound.methodPtr)
              (__this,exists,fadeDuration,fadeInitialVolume,CONCAT44(uVar30,volume),fadeTween,
               (uint)in_stack_ffffffffffffff58 & 0xffffff00,(pMVar26->vtable)._46_FadeSound.method);
  }
  if (soloSingleTrack) {
    (*(__this->klass->vtable)._53_MuteSoundsOnTrack.methodPtr)
              (__this,(ulonglong)(uint)mmSoundManagerTrack,
               CONCAT71((int7)((ulonglong)pMVar26 >> 8),1),0,
               (__this->klass->vtable)._53_MuteSoundsOnTrack.method);
    UnityEngine_AudioSource__set_mute((UnityEngine_AudioSource_o *)exists,false);
    if (autoUnSoloOnEnd) {
      if (audioClip == (UnityEngine_AudioClip_o *)0x0) goto DAT_1820099b5;
      fVar27 = UnityEngine_AudioClip__get_length(audioClip);
      (*(__this->klass->vtable)._53_MuteSoundsOnTrack.methodPtr)
                (__this,(ulonglong)(uint)mmSoundManagerTrack,0,fVar27,
                 (__this->klass->vtable)._53_MuteSoundsOnTrack.method);
    }
  }
  else if (soloAllTracks) {
    (*(__this->klass->vtable)._54_MuteAllSounds.methodPtr)(__this);
    UnityEngine_AudioSource__set_mute((UnityEngine_AudioSource_o *)exists,false);
    if (autoUnSoloOnEnd) {
      if (audioClip == (UnityEngine_AudioClip_o *)0x0) goto DAT_1820099b5;
      UnityEngine_AudioClip__get_length(audioClip);
      pSVar21 = (System_Collections_IEnumerator_o *)
                (*(__this->klass->vtable)._56_MuteAllSoundsCoroutine.methodPtr)(__this);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,pSVar21);
    }
  }
  this->_sound.fields.ID = ID;
  this->_sound.fields.Track = mmSoundManagerTrack;
  this->_sound.fields.Source = (UnityEngine_AudioSource_o *)exists;
  func_0x00018044ee10(&this->_sound.fields.Source,exists);
  bVar19 = false;
  this->_sound.fields.Persistent = persistent;
  index = 0;
  this->_sound.fields.PlaybackTime = playbackTime;
  this->_sound.fields.PlaybackDuration = playbackDuration;
  pSVar7 = this->_sounds;
  lVar18 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_Add__;
  while (_Method_System_Collections_Generic_List<MMSoundManagerSound>_Add__ = lVar18,
        pSVar7 != (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    if ((pSVar7->fields)._size <= index) {
      if (bVar19) {
        return (UnityEngine_AudioSource_o *)exists;
      }
      pSVar7 = this->_sounds;
      if (pSVar7 != (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
        pMVar1 = &this->_sound;
        iVar10 = (pMVar1->fields).ID;
        iVar11 = this->_sound.fields.Track;
        uVar16._0_4_ = (pMVar1->fields).ID;
        uVar16._4_4_ = (pMVar1->fields).Track;
        ppUVar12 = &this->_sound.fields.Source;
        uVar30 = *(undefined4 *)ppUVar12;
        uVar13 = *(undefined4 *)((longlong)&this->_sound.fields.Source + 4);
        pSVar22 = (System_String_o *)*ppUVar12;
        uVar14 = *(undefined8 *)&this->_sound.fields.Persistent;
        uVar15 = *(undefined8 *)&this->_sound.fields.PlaybackDuration;
        auVar17[0] = this->_sound.fields.Persistent;
        auVar17._1_3_ = *(undefined3 *)&this->_sound.fields.field_0x11;
        auVar17._4_4_ = this->_sound.fields.PlaybackTime;
        auVar17._8_4_ = this->_sound.fields.PlaybackDuration;
        auVar17._12_4_ = *(undefined4 *)&this->_sound.fields.field_0x1c;
        piVar2 = &(pSVar7->fields)._version;
        *piVar2 = *piVar2 + 1;
        pMVar8 = (pSVar7->fields)._items;
        if (pMVar8 != (MoreMountains_Tools_MMSoundManagerSound_array *)0x0) {
          uVar4 = (pSVar7->fields)._size;
          if ((uint)pMVar8->max_length <= uVar4) {
            auStack_88._0_8_ = uVar16;
            auStack_88._8_8_ = pSVar22;
            auStack_88._16_16_ = auVar17;
            System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__AddWithResize
                      ((System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                        *)pSVar7,
                       (UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o
                        *)auStack_88,
                       *(MethodInfo_DD6320 **)
                        (*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x70));
            return (UnityEngine_AudioSource_o *)exists;
          }
          (pSVar7->fields)._size = uVar4 + 1;
          if ((uint)pMVar8->max_length <= uVar4) {
            FUN_18044fdb0();
            pcVar9 = (code *)swi(3);
            pUVar25 = (UnityEngine_AudioSource_o *)(*pcVar9)();
            return pUVar25;
          }
          pMVar1 = pMVar8->m_Items + (int)uVar4;
          (pMVar1->fields).ID = iVar10;
          (pMVar1->fields).Track = iVar11;
          *(undefined4 *)&(pMVar1->fields).Source = uVar30;
          *(undefined4 *)((longlong)&(pMVar1->fields).Source + 4) = uVar13;
          pfVar3 = (float *)&pMVar8->m_Items[(int)uVar4].fields.Persistent;
          *(undefined8 *)pfVar3 = uVar14;
          *(undefined8 *)(pfVar3 + 2) = uVar15;
          func_0x00018044ee10(&pMVar8->m_Items[(int)uVar4].fields.Source,0);
          return (UnityEngine_AudioSource_o *)exists;
        }
      }
      break;
    }
    pSVar7 = this->_sounds;
    if (pSVar7 == (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) break;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
              ((UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o
                *)auStack_88,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)pSVar7,index,
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_get_Item__);
    bVar20 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)auStack_88._8_8_,exists);
    if (bVar20) {
      pSVar7 = this->_sounds;
      if (pSVar7 == (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) break;
      auStack_88._0_4_ = this->_sound.fields.ID;
      auStack_88._4_4_ = this->_sound.fields.Track;
      auStack_88._8_8_ = this->_sound.fields.Source;
      auStack_88[0x10] = this->_sound.fields.Persistent;
      auStack_88._17_3_ = *(undefined3 *)&this->_sound.fields.field_0x11;
      auStack_88._20_4_ = this->_sound.fields.PlaybackTime;
      auStack_88._24_4_ = this->_sound.fields.PlaybackDuration;
      auStack_88._28_4_ = *(undefined4 *)&this->_sound.fields.field_0x1c;
      System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__set_Item
                ((System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                  *)pSVar7,index,
                 (UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o
                  *)auStack_88,
                 _Method_System_Collections_Generic_List<MMSoundManagerSound>_set_Item__);
      bVar19 = true;
    }
    index = index + 1;
    lVar18 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_Add__;
    pSVar7 = this->_sounds;
  }
DAT_1820099b5:
  FUN_18044fdc0();
  pcVar9 = (code *)swi(3);
  pUVar25 = (UnityEngine_AudioSource_o *)(*pcVar9)();
  return pUVar25;
}


// RVA 0x2008c40


void MoreMountains_Tools_MMSoundManager__PauseSound
               (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioSource_o *source,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  
  if (source == (UnityEngine_AudioSource_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (source != (UnityEngine_AudioSource_o *)0x0) {
    lVar1 = (source->fields).super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)source);
    }
    if (pcRam0000000184bf0e28 == (code *)0x0) {
      pcRam0000000184bf0e28 = (code *)FUN_18044fe30(&UNK_183ababe8);
    }
                                            (*pcRam0000000184bf0e28)(lVar1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2009d20


void MoreMountains_Tools_MMSoundManager__ResumeSound
               (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioSource_o *source,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  
  if (source == (UnityEngine_AudioSource_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (source != (UnityEngine_AudioSource_o *)0x0) {
    lVar1 = (source->fields).super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)source,_Str_source);
    }
    if (pcRam0000000184bf0da0 == (code *)0x0) {
      pcRam0000000184bf0da0 = (code *)FUN_18044fe30(&UNK_183aba610);
    }
                                            (*pcRam0000000184bf0da0)(lVar1,0);
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_source);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200a2e0


void MoreMountains_Tools_MMSoundManager__StopSound
               (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioSource_o *source,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  
  if (source == (UnityEngine_AudioSource_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (source != (UnityEngine_AudioSource_o *)0x0) {
    lVar1 = (source->fields).super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)source);
    }
    if (pcRam0000000184bf0db8 == (code *)0x0) {
      pcRam0000000184bf0db8 = (code *)FUN_18044fe30(&UNK_183aba710);
    }
                                            (*pcRam0000000184bf0db8)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2007070


void MoreMountains_Tools_MMSoundManager__FreeSound
               (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioSource_o *source,
               MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerAudioPool_o *pMVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_Object_o *obj;
  
  if (source != (UnityEngine_AudioSource_o *)0x0) {
    UnityEngine_AudioSource__Stop(source);
    pMVar1 = this->_pool;
    if (pMVar1 != (MoreMountains_Tools_MMSoundManagerAudioPool_o *)0x0) {
      cVar3 = (*(pMVar1->klass->vtable)._7_FreeSound.methodPtr)
                        (pMVar1,source,(pMVar1->klass->vtable)._7_FreeSound.method);
      if (cVar3 == '\0') {
        obj = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)source);
        UnityEngine_Object__Destroy(obj);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2007bb0


void MoreMountains_Tools_MMSoundManager__MuteTrack
               (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,MethodInfo *method)

{
  (*(__this->klass->vtable)._44_ControlTrack.methodPtr)
            (__this,track,0,0,(__this->klass->vtable)._44_ControlTrack.method);
  return;
}


// RVA 0x200a480


void MoreMountains_Tools_MMSoundManager__UnmuteTrack
               (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,MethodInfo *method)

{
  (*(__this->klass->vtable)._44_ControlTrack.methodPtr)
            (__this,track,1,0,(__this->klass->vtable)._44_ControlTrack.method);
  return;
}


// RVA 0x2009d40


void MoreMountains_Tools_MMSoundManager__SetTrackVolume
               (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,float volume,
               MethodInfo *method)

{
  (*(__this->klass->vtable)._44_ControlTrack.methodPtr)
            (__this,track,2,volume,(__this->klass->vtable)._44_ControlTrack.method);
  return;
}


// RVA 0x2007490


float MoreMountains_Tools_MMSoundManager__GetTrackVolume
                (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,bool mutedVolume,
                MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSettingsSO_o *pMVar1;
  MoreMountains_Tools_MMSoundManagerSettings_o *pMVar2;
  code *pcVar3;
  float fVar4;
  
  if (track == 0) {
    pMVar1 = this->settingsSo;
    if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) {
      pMVar2 = (pMVar1->fields).Settings;
      if (mutedVolume) {
        if (pMVar2 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
          return (pMVar2->fields).MutedSfxVolume;
        }
      }
      else if (pMVar2 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
        return (pMVar2->fields).SfxVolume;
      }
    }
  }
  else if (track == 1) {
    pMVar1 = this->settingsSo;
    if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) {
      pMVar2 = (pMVar1->fields).Settings;
      if (mutedVolume) {
        if (pMVar2 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
          return (pMVar2->fields).MutedMusicVolume;
        }
      }
      else if (pMVar2 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
        return (pMVar2->fields).MusicVolume;
      }
    }
  }
  else if (track == 2) {
    pMVar1 = this->settingsSo;
    if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) {
      pMVar2 = (pMVar1->fields).Settings;
      if (mutedVolume) {
        if (pMVar2 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
          return (pMVar2->fields).MutedUIVolume;
        }
      }
      else if (pMVar2 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
        return (pMVar2->fields).UIVolume;
      }
    }
  }
  else {
    if (track != 3) {
      return 1.0;
    }
    pMVar1 = this->settingsSo;
    if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) {
      pMVar2 = (pMVar1->fields).Settings;
      if (mutedVolume) {
        if (pMVar2 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
          return (pMVar2->fields).MutedMasterVolume;
        }
      }
      else if (pMVar2 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
        return (pMVar2->fields).MasterVolume;
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar4 = (float)(*pcVar3)();
  return fVar4;
}


// RVA 0x2008c60


void MoreMountains_Tools_MMSoundManager__PauseTrack
               (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,MethodInfo *method)

{
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  undefined8 uStack_60;
  UnityEngine_AudioSource_o *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  UnityEngine_AudioSource_o *pUStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d2d == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    cRam0000000184be6d2d = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  uStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_AudioSource_o *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  __this_00 = this->_sounds;
  if (__this_00 != (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)__this_00,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_40._0_8_;
    pvStack_68 = (void *)auStack_40._8_8_;
    uStack_60 = pIStack_30;
    pUStack_58 = pUStack_28;
    uStack_50 = uStack_20;
    uStack_48 = uStack_18;
    while( true ) {
      do {
        bVar2 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                           _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                          );
        if (!bVar2) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                     _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                     ,method_00);
          return;
        }
      } while (uStack_60._4_4_ != track);
      if (pUStack_58 == (UnityEngine_AudioSource_o *)0x0) break;
      UnityEngine_AudioSource__Pause(pUStack_58);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2009be0


void MoreMountains_Tools_MMSoundManager__PlayTrack
               (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,MethodInfo *method)

{
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  undefined8 uStack_60;
  UnityEngine_AudioSource_o *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  UnityEngine_AudioSource_o *pUStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d2e == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    cRam0000000184be6d2e = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  uStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_AudioSource_o *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  __this_00 = this->_sounds;
  if (__this_00 != (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)__this_00,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_40._0_8_;
    pvStack_68 = (void *)auStack_40._8_8_;
    uStack_60 = pIStack_30;
    pUStack_58 = pUStack_28;
    uStack_50 = uStack_20;
    uStack_48 = uStack_18;
    while( true ) {
      do {
        bVar2 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                           _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                          );
        if (!bVar2) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                     _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                     ,method_00);
          return;
        }
      } while (uStack_60._4_4_ != track);
      if (pUStack_58 == (UnityEngine_AudioSource_o *)0x0) break;
      UnityEngine_AudioSource__Play(pUStack_58);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200a300


void MoreMountains_Tools_MMSoundManager__StopTrack
               (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,MethodInfo *method)

{
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  undefined8 uStack_60;
  UnityEngine_AudioSource_o *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  UnityEngine_AudioSource_o *pUStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d2f == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    cRam0000000184be6d2f = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  uStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_AudioSource_o *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  __this_00 = this->_sounds;
  if (__this_00 != (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)__this_00,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_40._0_8_;
    pvStack_68 = (void *)auStack_40._8_8_;
    uStack_60 = pIStack_30;
    pUStack_58 = pUStack_28;
    uStack_50 = uStack_20;
    uStack_48 = uStack_18;
    while( true ) {
      do {
        bVar2 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                           _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                          );
        if (!bVar2) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                     _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                     ,method_00);
          return;
        }
      } while (uStack_60._4_4_ != track);
      if (pUStack_58 == (UnityEngine_AudioSource_o *)0x0) break;
      UnityEngine_AudioSource__Stop(pUStack_58);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20075a0


bool MoreMountains_Tools_MMSoundManager__HasSoundsPlaying
               (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,MethodInfo *method)

{
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  undefined8 uStack_60;
  UnityEngine_AudioSource_o *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  UnityEngine_AudioSource_o *pUStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d30 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    cRam0000000184be6d30 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  uStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_AudioSource_o *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  __this_00 = this->_sounds;
  if (__this_00 == (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    FUN_18044fdc0();
  }
  else {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)__this_00,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_40._0_8_;
    pvStack_68 = (void *)auStack_40._8_8_;
    uStack_60 = pIStack_30;
    pUStack_58 = pUStack_28;
    uStack_50 = uStack_20;
    uStack_48 = uStack_18;
    while( true ) {
      do {
        bVar2 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                           _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                          );
        if (!bVar2) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                     _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                     ,method_00);
          return false;
        }
      } while (uStack_60._4_4_ != track);
      if (pUStack_58 == (UnityEngine_AudioSource_o *)0x0) break;
      bVar2 = UnityEngine_AudioSource__get_isPlaying(pUStack_58);
      if (bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                   _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                   ,method_00);
        return true;
      }
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}


// RVA 0x2007280


System_Collections_Generic_List_MMSoundManagerSound__o *
MoreMountains_Tools_MMSoundManager__GetSoundsPlaying
          (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,MethodInfo *method)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  UnityEngine_AudioSource_o *pUVar4;
  Il2CppObject *pIVar5;
  UnityEngine_AudioSource_o *pUVar6;
  bool bVar7;
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  System_Collections_Generic_List_MMSoundManagerSound__o *pSVar8;
  MethodInfo *method_00;
  undefined1 auStack_a8 [16];
  Il2CppObject *pIStack_98;
  UnityEngine_AudioSource_o *pUStack_90;
  Il2CppObject *pIStack_88;
  UnityEngine_AudioSource_o *pUStack_80;
  undefined1 auStack_78 [8];
  UnityEngine_AudioSource_o *pUStack_70;
  undefined8 uStack_68;
  UnityEngine_AudioSource_o *pUStack_60;
  Il2CppObject *pIStack_58;
  UnityEngine_AudioSource_o *pUStack_50;
  
  if (cRam0000000184be6d31 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMSoundManagerSound>_TypeInfo);
    cRam0000000184be6d31 = '\x01';
  }
  auStack_78 = (undefined1  [8])0x0;
  pUStack_70 = (UnityEngine_AudioSource_o *)0x0;
  uStack_68 = (Il2CppObject *)0x0;
  pUStack_60 = (UnityEngine_AudioSource_o *)0x0;
  pIStack_58 = (Il2CppObject *)0x0;
  pUStack_50 = (UnityEngine_AudioSource_o *)0x0;
  __this_00 = (System_Collections_Generic_List_MMSoundManagerSound__o *)
              func_0x00018044fd60(System_Collections_Generic_List<MMSoundManagerSound>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<MMSoundManagerSound>__ctor__);
  pSVar8 = this->_sounds;
  if (pSVar8 == (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    FUN_18044fdc0();
  }
  else {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)pSVar8,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_78 = (undefined1  [8])CONCAT44(auStack_a8._4_4_,auStack_a8._0_4_);
    pUStack_70 = (UnityEngine_AudioSource_o *)auStack_a8._8_8_;
    uStack_68 = pIStack_98;
    pUStack_60 = pUStack_90;
    pIStack_58 = pIStack_88;
    pUStack_50 = pUStack_80;
    while( true ) {
      do {
        do {
          bVar7 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_78,
                             _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                            );
          pUVar6 = pUStack_50;
          pIVar5 = pIStack_58;
          pUVar4 = pUStack_60;
          if (!bVar7) {
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_78,
                       _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                       ,method_00);
            return __this_00;
          }
          uVar2 = (undefined4)uStack_68;
          iVar3 = uStack_68._4_4_;
        } while (uStack_68._4_4_ != track);
        if (pUStack_60 == (UnityEngine_AudioSource_o *)0x0) goto code_r0x00018200747a;
        bVar7 = UnityEngine_AudioSource__get_isPlaying(pUStack_60);
      } while (!bVar7);
      if (__this_00 == (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) break;
      auStack_a8._0_4_ = uVar2;
      auStack_a8._4_4_ = iVar3;
      auStack_a8._8_8_ = pUVar4;
      pIStack_98 = pIVar5;
      pUStack_90 = pUVar6;
      method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_Add__;
      FUN_180036870(__this_00,auStack_a8);
    }
  }
  FUN_18044fdc0();
code_r0x00018200747a:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  pSVar8 = (System_Collections_Generic_List_MMSoundManagerSound__o *)(*pcVar1)();
  return pSVar8;
}


// RVA 0x2007110


void MoreMountains_Tools_MMSoundManager__FreeTrack
               (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,MethodInfo *method)

{
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar1;
  UnityEngine_Component_o *__this_01;
  bool bVar2;
  UnityEngine_GameObject_o *__this_02;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  undefined8 uStack_60;
  UnityEngine_Component_o *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  UnityEngine_Component_o *pUStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d32 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    cRam0000000184be6d32 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  uStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_Component_o *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  __this_00 = this->_sounds;
  if (__this_00 == (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
             (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o *
             )__this_00,
             (MethodInfo_DD9EB0 *)
             _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
  auStack_70 = (undefined1  [8])auStack_40._0_8_;
  pvStack_68 = (void *)auStack_40._8_8_;
  uStack_60 = pIStack_30;
  pUStack_58 = pUStack_28;
  uStack_50 = uStack_20;
  uStack_48 = uStack_18;
  while( true ) {
    do {
      bVar2 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                         _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                        );
      __this_01 = pUStack_58;
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                   _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                   ,method_00);
        return;
      }
    } while (uStack_60._4_4_ != track);
    if (pUStack_58 == (UnityEngine_Component_o *)0x0) break;
    UnityEngine_AudioSource__Stop((UnityEngine_AudioSource_o *)pUStack_58);
    __this_02 = UnityEngine_Component__get_gameObject(__this_01);
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
      FUN_18044fdc0();
      break;
    }
    method_00 = (MethodInfo *)0x0;
    UnityEngine_GameObject__SetActive(__this_02,false);
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x2007ac0


void MoreMountains_Tools_MMSoundManager__MuteMusic
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._21_MuteTrack.methodPtr)
            (__this,1,(__this->klass->vtable)._21_MuteTrack.method);
  return;
}


// RVA 0x200a460


void MoreMountains_Tools_MMSoundManager__UnmuteMusic
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._22_UnmuteTrack.methodPtr)
            (__this,1,(__this->klass->vtable)._22_UnmuteTrack.method);
  return;
}


// RVA 0x1c6d4a0


void System_Reflection_Assembly__GetName
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._21_MuteTrack.methodPtr)
            (__this,0,(__this->klass->vtable)._21_MuteTrack.method);
  return;
}


// RVA 0x1c6d4c0


void IKVM_Reflection_EventInfo__GetRemoveMethod
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._22_UnmuteTrack.methodPtr)
            (__this,0,(__this->klass->vtable)._22_UnmuteTrack.method);
  return;
}


// RVA 0x2007be0


void MoreMountains_Tools_MMSoundManager__MuteUI
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._21_MuteTrack.methodPtr)
            (__this,2,(__this->klass->vtable)._21_MuteTrack.method);
  return;
}


// RVA 0x200a4b0


void MoreMountains_Tools_MMSoundManager__UnmuteUI
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._22_UnmuteTrack.methodPtr)
            (__this,2,(__this->klass->vtable)._22_UnmuteTrack.method);
  return;
}


// RVA 0x2007aa0


void MoreMountains_Tools_MMSoundManager__MuteMaster
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._21_MuteTrack.methodPtr)
            (__this,3,(__this->klass->vtable)._21_MuteTrack.method);
  return;
}


// RVA 0x200a440


void MoreMountains_Tools_MMSoundManager__UnmuteMaster
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._22_UnmuteTrack.methodPtr)
            (__this,3,(__this->klass->vtable)._22_UnmuteTrack.method);
  return;
}


// RVA 0x2009d90


void MoreMountains_Tools_MMSoundManager__SetVolumeMusic
               (MoreMountains_Tools_MMSoundManager_o *__this,float newVolume,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._23_SetTrackVolume.methodPtr)
            (__this,1,newVolume,(__this->klass->vtable)._23_SetTrackVolume.method);
  return;
}


// RVA 0x2009db0


void MoreMountains_Tools_MMSoundManager__SetVolumeSfx
               (MoreMountains_Tools_MMSoundManager_o *__this,float newVolume,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._23_SetTrackVolume.methodPtr)
            (__this,0,newVolume,(__this->klass->vtable)._23_SetTrackVolume.method);
  return;
}


// RVA 0x2009dd0


void MoreMountains_Tools_MMSoundManager__SetVolumeUI
               (MoreMountains_Tools_MMSoundManager_o *__this,float newVolume,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._23_SetTrackVolume.methodPtr)
            (__this,2,newVolume,(__this->klass->vtable)._23_SetTrackVolume.method);
  return;
}


// RVA 0x2009d70


void MoreMountains_Tools_MMSoundManager__SetVolumeMaster
               (MoreMountains_Tools_MMSoundManager_o *__this,float newVolume,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._23_SetTrackVolume.methodPtr)
            (__this,3,newVolume,(__this->klass->vtable)._23_SetTrackVolume.method);
  return;
}


// RVA 0x2007920


bool MoreMountains_Tools_MMSoundManager__IsMuted
               (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSettingsSO_o *pMVar1;
  MoreMountains_Tools_MMSoundManagerSettings_o *pMVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  if (track == 0) {
    pMVar1 = this->settingsSo;
    if ((pMVar1 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) &&
       (pMVar2 = (pMVar1->fields).Settings,
       pMVar2 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) {
      return (pMVar2->fields).SfxOn == false;
    }
  }
  else if (track == 1) {
    pMVar1 = this->settingsSo;
    if ((pMVar1 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) &&
       (pMVar2 = (pMVar1->fields).Settings,
       pMVar2 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) {
      return (pMVar2->fields).MusicOn == false;
    }
  }
  else if (track == 2) {
    pMVar1 = this->settingsSo;
    if ((pMVar1 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) &&
       (pMVar2 = (pMVar1->fields).Settings,
       pMVar2 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) {
      return (pMVar2->fields).UIOn == false;
    }
  }
  else {
    if (track != 3) {
      return false;
    }
    pMVar1 = this->settingsSo;
    if ((pMVar1 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) &&
       (pMVar2 = (pMVar1->fields).Settings,
       pMVar2 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) {
      return (pMVar2->fields).MasterOn == false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x2006250


void MoreMountains_Tools_MMSoundManager__ControlTrack
               (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,int32_t trackMode,
               float volume,MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSettings_o *pMVar1;
  UnityEngine_Audio_AudioMixer_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  MoreMountains_Tools_MMSoundManagerSettingsSO_c *pMVar5;
  MoreMountains_Tools_MMSoundManagerSettingsSO_o *pMVar6;
  float fVar7;
  
  bVar4 = SUB41(trackMode,0);
  if (track == 0) {
    pMVar6 = this->settingsSo;
    if ((pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) ||
       (pMVar1 = (pMVar6->fields).Settings,
       pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) goto code_r0x000182006594;
    if (trackMode != 0) {
      if (trackMode != 1) goto code_r0x000182006477;
      fVar7 = (pMVar1->fields).MutedSfxVolume;
      (pMVar1->fields).SfxOn = bVar4;
      goto code_r0x0001820064a5;
    }
    if (((pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) ||
        (pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) ||
       (pUVar2 = (pMVar6->fields).TargetAudioMixer, pUVar2 == (UnityEngine_Audio_AudioMixer_o *)0x0)
       ) goto code_r0x000182006594;
    UnityEngine_Audio_AudioMixer__GetFloat
              (pUVar2,(pMVar1->fields).SfxVolumeParameter,&(pMVar1->fields).MutedSfxVolume);
    pMVar6 = this->settingsSo;
    if ((pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) ||
       (pMVar1 = (pMVar6->fields).Settings,
       pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) goto code_r0x000182006594;
    (pMVar1->fields).SfxOn = false;
code_r0x00018200651c:
    pMVar6 = this->settingsSo;
    if (pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) goto code_r0x000182006594;
    volume = 0.0;
code_r0x000182006528:
    pMVar5 = pMVar6->klass;
code_r0x00018200652b:
    (*(pMVar5->vtable)._7_SetTrackVolume.methodPtr)
              (pMVar6,(ulonglong)(uint)track,volume,(pMVar5->vtable)._7_SetTrackVolume.method);
  }
  else {
    if (track == 1) {
      pMVar6 = this->settingsSo;
      if ((pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) ||
         (pMVar1 = (pMVar6->fields).Settings,
         pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) goto code_r0x000182006594;
      if (trackMode == 0) {
        if (((pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) ||
            (pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) ||
           (pUVar2 = (pMVar6->fields).TargetAudioMixer,
           pUVar2 == (UnityEngine_Audio_AudioMixer_o *)0x0)) goto code_r0x000182006594;
        UnityEngine_Audio_AudioMixer__GetFloat
                  (pUVar2,(pMVar1->fields).MusicVolumeParameter,&(pMVar1->fields).MutedMusicVolume);
        pMVar6 = this->settingsSo;
        if ((pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) ||
           (pMVar1 = (pMVar6->fields).Settings,
           pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0))
        goto code_r0x000182006594;
        (pMVar1->fields).MusicOn = false;
        goto code_r0x00018200651c;
      }
      if (trackMode == 1) {
        fVar7 = (pMVar1->fields).MutedMusicVolume;
        (pMVar1->fields).MusicOn = bVar4;
        goto code_r0x0001820064a5;
      }
    }
    else if (track == 2) {
      pMVar6 = this->settingsSo;
      if ((pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) ||
         (pMVar1 = (pMVar6->fields).Settings,
         pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) goto code_r0x000182006594;
      if (trackMode == 0) {
        if (((pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) ||
            (pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) ||
           (pUVar2 = (pMVar6->fields).TargetAudioMixer,
           pUVar2 == (UnityEngine_Audio_AudioMixer_o *)0x0)) goto code_r0x000182006594;
        UnityEngine_Audio_AudioMixer__GetFloat
                  (pUVar2,(pMVar1->fields).UIVolumeParameter,&(pMVar1->fields).MutedUIVolume);
        pMVar6 = this->settingsSo;
        if ((pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) ||
           (pMVar1 = (pMVar6->fields).Settings,
           pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0))
        goto code_r0x000182006594;
        (pMVar1->fields).UIOn = false;
        goto code_r0x00018200651c;
      }
      if (trackMode == 1) {
        fVar7 = (pMVar1->fields).MutedUIVolume;
        (pMVar1->fields).UIOn = bVar4;
        goto code_r0x0001820064a5;
      }
    }
    else if (track == 3) {
      pMVar6 = this->settingsSo;
      if ((pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) ||
         (pMVar1 = (pMVar6->fields).Settings,
         pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) goto code_r0x000182006594;
      if (trackMode == 0) {
        if (((pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) ||
            (pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) ||
           (pUVar2 = (pMVar6->fields).TargetAudioMixer,
           pUVar2 == (UnityEngine_Audio_AudioMixer_o *)0x0)) goto code_r0x000182006594;
        UnityEngine_Audio_AudioMixer__GetFloat
                  (pUVar2,(pMVar1->fields).MasterVolumeParameter,&(pMVar1->fields).MutedMasterVolume
                   );
        pMVar6 = this->settingsSo;
        if ((pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) ||
           (pMVar1 = (pMVar6->fields).Settings,
           pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0))
        goto code_r0x000182006594;
        (pMVar1->fields).MasterOn = false;
        goto code_r0x00018200651c;
      }
      if (trackMode == 1) {
        fVar7 = (pMVar1->fields).MutedMasterVolume;
        (pMVar1->fields).MasterOn = true;
        goto code_r0x0001820064a5;
      }
    }
code_r0x000182006477:
    if (trackMode == 0) goto code_r0x00018200651c;
    if (trackMode == 1) {
      fVar7 = 0.0;
code_r0x0001820064a5:
      pMVar6 = this->settingsSo;
      if (pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0)
      goto code_r0x000182006594;
      volume = (float)(*(pMVar6->klass->vtable)._12_MixerVolumeToNormalized.methodPtr)
                                (pMVar6,fVar7,
                                 (pMVar6->klass->vtable)._12_MixerVolumeToNormalized.method);
      pMVar5 = pMVar6->klass;
      goto code_r0x00018200652b;
    }
    if (trackMode == 2) {
      pMVar6 = this->settingsSo;
      if (pMVar6 == (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0)
      goto code_r0x000182006594;
      goto code_r0x000182006528;
    }
  }
  pMVar6 = this->settingsSo;
  if (pMVar6 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) {
    (*(pMVar6->klass->vtable)._9_GetTrackVolumes.methodPtr)
              (pMVar6,(pMVar6->klass->vtable)._9_GetTrackVolumes.method);
    pMVar6 = this->settingsSo;
    if ((pMVar6 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) &&
       (pMVar1 = (pMVar6->fields).Settings,
       pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0)) {
      if ((pMVar1->fields).AutoSave != false) {
        pMVar6 = this->settingsSo;
        pMVar5 = pMVar6->klass;
        (*(pMVar5->vtable)._4_SaveSoundSettings.methodPtr)
                  (pMVar6,(pMVar5->vtable)._4_SaveSoundSettings.method);
      }
      return;
    }
  }
code_r0x000182006594:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2006830


void MoreMountains_Tools_MMSoundManager__FadeTrack
               (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,float duration,
               float initialVolume,float finalVolume,MoreMountains_Tools_MMTweenType_o *tweenType,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_MMSoundManager_MMSoundManagerTracks__Coroutine__o *__this_00
  ;
  code *pcVar1;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *value;
  
  if (cRam0000000184be6d34 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<MMSoundManager_MMSoundManagerTracks__Coroutine>_set_Item__
                 );
    cRam0000000184be6d34 = '\x01';
  }
  routine = (System_Collections_IEnumerator_o *)
            (*(__this->klass->vtable)._51_FadeTrackCoroutine.methodPtr)
                      (__this,(ulonglong)(uint)track,duration,initialVolume,finalVolume,tweenType,
                       (__this->klass->vtable)._51_FadeTrackCoroutine.method);
  value = UnityEngine_MonoBehaviour__StartCoroutine
                    ((UnityEngine_MonoBehaviour_o *)__this,routine);
  __this_00 = this->_fadeTrackCoroutines;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_MMSoundManager_MMSoundManagerTracks__Coroutine__o *)0x0
     ) {
    System_Collections_Generic_Dictionary<Int32Enum__object>__TryInsert
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,track,
               (Il2CppObject *)value,1,
               *(MethodInfo_180E490 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    _Method_System_Collections_Generic_Dictionary<MMSoundManager_MMSoundManagerTracks__Coroutine>_set_Item__
                    + 0x20) + 0xc0) + 0x118));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2006680


void MoreMountains_Tools_MMSoundManager__FadeSound
               (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioSource_o *source,
               float duration,float initialVolume,float finalVolume,
               MoreMountains_Tools_MMTweenType_o *tweenType,bool freeAfterFade,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *value;
  System_Collections_Generic_Dictionary_AudioSource__Coroutine__o *__this_00;
  
  routine = (System_Collections_IEnumerator_o *)
            (*(__this->klass->vtable)._52_FadeCoroutine.methodPtr)
                      (__this,source,duration,initialVolume,finalVolume,tweenType,freeAfterFade,
                       (__this->klass->vtable)._52_FadeCoroutine.method);
  value = UnityEngine_MonoBehaviour__StartCoroutine
                    ((UnityEngine_MonoBehaviour_o *)__this,routine);
  if (initialVolume < finalVolume) {
    __this_00 = this->_fadeInSoundCoroutines;
  }
  else {
    __this_00 = this->_fadeOutSoundCoroutines;
  }
  if (__this_00 != (System_Collections_Generic_Dictionary_AudioSource__Coroutine__o *)0x0) {
    System_Collections_Generic_Dictionary<object__object>__TryInsert
              ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
               (Il2CppObject *)source,(Il2CppObject *)value,1,
               *(MethodInfo_1863910 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    _Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_set_Item__
                    + 0x20) + 0xc0) + 0x118));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2009df0


bool MoreMountains_Tools_MMSoundManager__SoundIsFadingIn
               (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioSource_o *source,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *pIStackX_8;
  
  if (cRam0000000184be6d36 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_get_Item__);
    cRam0000000184be6d36 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
           this->_fadeInSoundCoroutines;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)source,&pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_TryGetValue__
                      );
    if (!bVar3) {
      return bVar3;
    }
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
             this->_fadeInSoundCoroutines;
    if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                         (pSVar1,(Il2CppObject *)source,
                          _Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_get_Item__
                         );
      return pIVar5 != (Il2CppObject *)0x0;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x2009e90


bool MoreMountains_Tools_MMSoundManager__SoundIsFadingOut
               (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioSource_o *source,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *pIStackX_8;
  
  if (cRam0000000184be6d37 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_get_Item__);
    cRam0000000184be6d37 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
           this->_fadeOutSoundCoroutines;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)source,&pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_TryGetValue__
                      );
    if (!bVar3) {
      return bVar3;
    }
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
             this->_fadeOutSoundCoroutines;
    if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                         (pSVar1,(Il2CppObject *)source,
                          _Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_get_Item__
                         );
      return pIVar5 != (Il2CppObject *)0x0;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x200a240


void MoreMountains_Tools_MMSoundManager__StopFadeTrack
               (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_MMSoundManager_MMSoundManagerTracks__Coroutine__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Coroutine_o *pUStackX_8;
  
  if (cRam0000000184be6d38 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<MMSoundManager_MMSoundManagerTracks__Coroutine>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<MMSoundManager_MMSoundManagerTracks__Coroutine>_TryGetValue__
                 );
    cRam0000000184be6d38 = '\x01';
  }
  pSVar1 = this->_fadeTrackCoroutines;
  pUStackX_8 = (UnityEngine_Coroutine_o *)0x0;
  if (pSVar1 != (System_Collections_Generic_Dictionary_MMSoundManager_MMSoundManagerTracks__Coroutine__o
                 *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,track,
                       (Il2CppObject **)&pUStackX_8,
                       _Method_System_Collections_Generic_Dictionary<MMSoundManager_MMSoundManagerTracks__Coroutine>_TryGetValue__
                      );
    if (bVar3) {
      UnityEngine_MonoBehaviour__StopCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,pUStackX_8);
      pSVar1 = this->_fadeTrackCoroutines;
      if (pSVar1 == (System_Collections_Generic_Dictionary_MMSoundManager_MMSoundManagerTracks__Coroutine__o
                     *)0x0) goto code_r0x00018200a2d8;
      System_Collections_Generic_Dictionary<Int32Enum__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,track,
                 _Method_System_Collections_Generic_Dictionary<MMSoundManager_MMSoundManagerTracks__Coroutine>_Remove__
                );
    }
    return;
  }
code_r0x00018200a2d8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200a0f0


void MoreMountains_Tools_MMSoundManager__StopFadeSound
               (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioSource_o *source,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  System_Collections_Generic_Dictionary_AudioSource__Coroutine__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Coroutine_o *apUStackX_10 [3];
  
  if (cRam0000000184be6d39 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_Remove__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_TryGetValue__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be6d39 = '\x01';
  }
  apUStackX_10[0] = (UnityEngine_Coroutine_o *)0x0;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)source,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
             this->_fadeInSoundCoroutines;
    if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
    goto code_r0x00018200a234;
    bVar4 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)source,(Il2CppObject **)apUStackX_10,
                       _Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_TryGetValue__
                      );
    if (bVar4) {
      UnityEngine_MonoBehaviour__StopCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,apUStackX_10[0]);
      pSVar2 = this->_fadeInSoundCoroutines;
      if (pSVar2 == (System_Collections_Generic_Dictionary_AudioSource__Coroutine__o *)0x0)
      goto code_r0x00018200a234;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                 (Il2CppObject *)source,
                 _Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_Remove__);
    }
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)source,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
             this->_fadeOutSoundCoroutines;
    if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
code_r0x00018200a234:
      /*NullRef*/ THROW();
      return;
    }
    bVar4 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)source,(Il2CppObject **)apUStackX_10,
                       _Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_TryGetValue__
                      );
    if (bVar4) {
      UnityEngine_MonoBehaviour__StopCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,apUStackX_10[0]);
      pSVar2 = this->_fadeOutSoundCoroutines;
      if (pSVar2 == (System_Collections_Generic_Dictionary_AudioSource__Coroutine__o *)0x0)
      goto code_r0x00018200a234;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                 (Il2CppObject *)source,
                 _Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_Remove__);
    }
  }
  return;
}


// RVA 0x2006770


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMSoundManager__FadeTrackCoroutine
          (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,float duration,
          float initialVolume,float finalVolume,MoreMountains_Tools_MMTweenType_o *tweenType,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMSoundManager_<FadeTrackCoroutine>d__53_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[2].monitor = __this;
    func_0x00018044ee10(&__this_00[2].monitor,__this);
    *(float *)&__this_00[2].klass = finalVolume;
    __this_00[1].monitor = tweenType;
    __this_00[1].fields.m_GyroIndex = (int32_t)duration;
    *(float *)&__this_00[1].field_0x14 = initialVolume;
    __this_00[2].fields.m_GyroIndex = track;
    func_0x00018044ee10(&__this_00[1].monitor);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x20065a0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMSoundManager__FadeCoroutine
          (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioSource_o *source,
          float duration,float initialVolume,float finalVolume,
          MoreMountains_Tools_MMTweenType_o *tweenType,bool freeAfterFade,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMSoundManager_<FadeCoroutine>d__54_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[3].klass = (UnityEngine_Gyroscope_c *)__this;
    func_0x00018044ee10(__this_00 + 3,__this);
    __this_00[2].monitor = source;
    func_0x00018044ee10(&__this_00[2].monitor,source);
    *(float *)&__this_00[2].klass = finalVolume;
    __this_00[1].monitor = tweenType;
    __this_00[1].fields.m_GyroIndex = (int32_t)duration;
    *(float *)&__this_00[1].field_0x14 = initialVolume;
    func_0x00018044ee10(&__this_00[1].monitor);
    *(bool *)&__this_00[2].fields.m_GyroIndex = freeAfterFade;
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x2007b70


void MoreMountains_Tools_MMSoundManager__MuteSoundsOnTrack
               (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,bool mute,float delay,
               MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManager_c *pMVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar6;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar7;
  undefined4 in_register_00000014;
  undefined7 in_register_00000081;
  
  pMVar1 = __this->klass;
  lVar5 = (*(pMVar1->vtable)._55_MuteSoundsOnTrackCoroutine.methodPtr)
                    (__this,CONCAT44(in_register_00000014,track),CONCAT71(in_register_00000081,mute)
                     ,pMVar1,(pMVar1->vtable)._55_MuteSoundsOnTrackCoroutine.method);
  if (lVar5 == 0) {
    uVar6 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar6);
    pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar7);
    uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar6);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if (__this != (MoreMountains_Tools_MMSoundManager_o *)0x0) {
    lVar2 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar4 = (*_DAT_184bf3238)(lVar2);
    if (cVar4 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar2 = this->super.super.super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar2,lVar5);
      return;
    }
    uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
    pSVar7 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar7);
    uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar6);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2007a60


void MoreMountains_Tools_MMSoundManager__MuteAllSounds
               (MoreMountains_Tools_MMSoundManager_o *__this,bool mute,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._56_MuteAllSoundsCoroutine.methodPtr)
                    (__this,0,(ulonglong)mute,
                     (__this->klass->vtable)._56_MuteAllSoundsCoroutine.method);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (MoreMountains_Tools_MMSoundManager_o *)0x0) {
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,lVar4);
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2007ae0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMSoundManager__MuteSoundsOnTrackCoroutine
          (MoreMountains_Tools_MMSoundManager_o *__this,int32_t track,bool mute,float delay,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMSoundManager_<MuteSoundsOnTrackCoroutine>d__57_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    *(MoreMountains_Tools_MMSoundManager_o **)&__this_00[1].fields = __this;
    func_0x00018044ee10(&__this_00[1].fields,__this);
    *(float *)&__this_00[1].monitor = delay;
    *(int32_t *)&__this_00[2].klass = track;
    *(bool *)((longlong)&__this_00[2].klass + 4) = mute;
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x20079c0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMSoundManager__MuteAllSoundsCoroutine
          (MoreMountains_Tools_MMSoundManager_o *__this,float delay,bool mute,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMSoundManager_<MuteAllSoundsCoroutine>d__58_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    *(MoreMountains_Tools_MMSoundManager_o **)&__this_00[1].fields = __this;
    func_0x00018044ee10(&__this_00[1].fields,__this);
    *(float *)&__this_00[1].monitor = delay;
    *(bool *)&__this_00[2].klass = mute;
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x2006a80


UnityEngine_AudioSource_o *
MoreMountains_Tools_MMSoundManager__FindByID
          (MoreMountains_Tools_MMSoundManager_o *__this,int32_t ID,MethodInfo *method)

{
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_AudioSource_o *pUVar3;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  Il2CppObject *pIStack_60;
  UnityEngine_AudioSource_o *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  UnityEngine_AudioSource_o *pUStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d3e == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    cRam0000000184be6d3e = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_AudioSource_o *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  __this_00 = this->_sounds;
  if (__this_00 != (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)__this_00,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_40._0_8_;
    pvStack_68 = (void *)auStack_40._8_8_;
    pIStack_60 = pIStack_30;
    pUStack_58 = pUStack_28;
    uStack_50 = uStack_20;
    uStack_48 = uStack_18;
    do {
      bVar2 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                         _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                        );
      pUVar3 = pUStack_58;
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                   _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                   ,method_00);
        return (UnityEngine_AudioSource_o *)0x0;
      }
    } while ((int)pIStack_60 != ID);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
               _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__,
               method_00);
    return pUVar3;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_AudioSource_o *)(*pcVar1)();
  return pUVar3;
}


// RVA 0x20068f0


UnityEngine_AudioSource_o *
MoreMountains_Tools_MMSoundManager__FindByClip
          (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioClip_o *clip,
          MethodInfo *method)

{
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_AudioClip_o *x;
  UnityEngine_AudioSource_o *pUVar3;
  MethodInfo *method_00;
  undefined1 auStack_90 [8];
  void *pvStack_88;
  Il2CppObject *pIStack_80;
  UnityEngine_AudioSource_o *pUStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  UnityEngine_AudioSource_o *pUStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (cRam0000000184be6d3f == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be6d3f = '\x01';
  }
  auStack_90 = (undefined1  [8])0x0;
  pvStack_88 = (void *)0x0;
  pIStack_80 = (Il2CppObject *)0x0;
  pUStack_78 = (UnityEngine_AudioSource_o *)0x0;
  uStack_70 = 0;
  uStack_68 = 0;
  __this_00 = this->_sounds;
  if (__this_00 == (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    FUN_18044fdc0();
  }
  else {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)__this_00,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_90 = (undefined1  [8])auStack_60._0_8_;
    pvStack_88 = (void *)auStack_60._8_8_;
    pIStack_80 = pIStack_50;
    pUStack_78 = pUStack_48;
    uStack_70 = uStack_40;
    uStack_68 = uStack_38;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_90,
                         _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                        );
      pUVar3 = pUStack_78;
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                   _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                   ,method_00);
        return (UnityEngine_AudioSource_o *)0x0;
      }
      if (pUStack_78 == (UnityEngine_AudioSource_o *)0x0) break;
      x = UnityEngine_AudioSource__get_clip(pUStack_78);
      method_00 = (MethodInfo *)0x0;
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)clip);
      if (bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                   _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                   ,method_00);
        return pUVar3;
      }
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_AudioSource_o *)(*pcVar1)();
  return pUVar3;
}


// RVA 0x2008b20


void MoreMountains_Tools_MMSoundManager__PauseAllSounds
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  Il2CppObject *pIStack_60;
  UnityEngine_AudioSource_o *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  UnityEngine_AudioSource_o *pUStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d40 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    cRam0000000184be6d40 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_AudioSource_o *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  __this_00 = this->_sounds;
  if (__this_00 != (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)__this_00,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_40._0_8_;
    pvStack_68 = (void *)auStack_40._8_8_;
    pIStack_60 = pIStack_30;
    pUStack_58 = pUStack_28;
    uStack_50 = uStack_20;
    uStack_48 = uStack_18;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                         _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                   _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                   ,method_00);
        return;
      }
      if (pUStack_58 == (UnityEngine_AudioSource_o *)0x0) break;
      UnityEngine_AudioSource__Pause(pUStack_58);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2008da0


void MoreMountains_Tools_MMSoundManager__PlayAllSounds
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  Il2CppObject *pIStack_60;
  UnityEngine_AudioSource_o *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  UnityEngine_AudioSource_o *pUStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d41 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    cRam0000000184be6d41 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_AudioSource_o *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  __this_00 = this->_sounds;
  if (__this_00 != (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)__this_00,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_40._0_8_;
    pvStack_68 = (void *)auStack_40._8_8_;
    pIStack_60 = pIStack_30;
    pUStack_58 = pUStack_28;
    uStack_50 = uStack_20;
    uStack_48 = uStack_18;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                         _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                   _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                   ,method_00);
        return;
      }
      if (pUStack_58 == (UnityEngine_AudioSource_o *)0x0) break;
      UnityEngine_AudioSource__Play(pUStack_58);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2009fd0


void MoreMountains_Tools_MMSoundManager__StopAllSounds
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  Il2CppObject *pIStack_60;
  UnityEngine_AudioSource_o *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  UnityEngine_AudioSource_o *pUStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d42 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    cRam0000000184be6d42 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_AudioSource_o *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  __this_00 = this->_sounds;
  if (__this_00 != (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)__this_00,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_40._0_8_;
    pvStack_68 = (void *)auStack_40._8_8_;
    pIStack_60 = pIStack_30;
    pUStack_58 = pUStack_28;
    uStack_50 = uStack_20;
    uStack_48 = uStack_18;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                         _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                   _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                   ,method_00);
        return;
      }
      if (pUStack_58 == (UnityEngine_AudioSource_o *)0x0) break;
      UnityEngine_AudioSource__Stop(pUStack_58);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2006ef0


void MoreMountains_Tools_MMSoundManager__FreeAllSounds
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  Il2CppObject *pIStack_60;
  UnityEngine_Object_o *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  UnityEngine_Object_o *pUStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d43 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be6d43 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_Object_o *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  __this_00 = this->_sounds;
  if (__this_00 != (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)__this_00,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_40._0_8_;
    pvStack_68 = (void *)auStack_40._8_8_;
    pIStack_60 = pIStack_30;
    pUStack_58 = pUStack_28;
    uStack_50 = uStack_20;
    uStack_48 = uStack_18;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                         _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                        );
      x = pUStack_58;
      if (!bVar2) break;
      method_00 = (MethodInfo *)0x0;
      bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        method_00 = (__this->klass->vtable)._20_FreeSound.method;
        (*(__this->klass->vtable)._20_FreeSound.methodPtr)(__this,x);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
               _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__,
               method_00);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2006d70


void MoreMountains_Tools_MMSoundManager__FreeAllSoundsButPersistent
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  Il2CppObject *pIStack_60;
  UnityEngine_Object_o *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  UnityEngine_Object_o *pUStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d44 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be6d44 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_Object_o *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  __this_00 = this->_sounds;
  if (__this_00 != (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)__this_00,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_40._0_8_;
    pvStack_68 = (void *)auStack_40._8_8_;
    pIStack_60 = pIStack_30;
    pUStack_58 = pUStack_28;
    uStack_50 = uStack_20;
    uStack_48 = uStack_18;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                         _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                        );
      x = pUStack_58;
      if (!bVar2) break;
      if ((char)uStack_50 == '\0') {
        method_00 = (MethodInfo *)0x0;
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          method_00 = (__this->klass->vtable)._20_FreeSound.method;
          (*(__this->klass->vtable)._20_FreeSound.methodPtr)(__this,x);
        }
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
               _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__,
               method_00);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2006bd0


void MoreMountains_Tools_MMSoundManager__FreeAllLoopingSounds
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  Il2CppObject *pIStack_60;
  UnityEngine_Object_o *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  UnityEngine_Object_o *pUStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d45 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be6d45 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_Object_o *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  __this_00 = this->_sounds;
  if (__this_00 != (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)__this_00,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_40._0_8_;
    pvStack_68 = (void *)auStack_40._8_8_;
    pIStack_60 = pIStack_30;
    pUStack_58 = pUStack_28;
    uStack_50 = uStack_20;
    uStack_48 = uStack_18;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                         _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                        );
      x = pUStack_58;
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                   _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                   ,method_00);
        return;
      }
      if (pUStack_58 == (UnityEngine_Object_o *)0x0) break;
      bVar2 = UnityEngine_AudioSource__get_loop
                        ((UnityEngine_AudioSource_o *)pUStack_58);
      if (bVar2) {
        method_00 = (MethodInfo *)0x0;
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          method_00 = (__this->klass->vtable)._20_FreeSound.method;
          (*(__this->klass->vtable)._20_FreeSound.methodPtr)(__this,x);
        }
      }
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2008b00


void MoreMountains_Tools_MMSoundManager__OnSceneLoaded
               (MoreMountains_Tools_MMSoundManager_o *__this,
               UnityEngine_SceneManagement_Scene_o arg0,int32_t loadSceneMode,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._63_FreeAllSoundsButPersistent.methodPtr)
            (__this,(__this->klass->vtable)._63_FreeAllSoundsButPersistent.method);
  return;
}


// RVA 0x2008660


void MoreMountains_Tools_MMSoundManager__OnMMEvent
               (MoreMountains_Tools_MMSoundManager_o *__this,
               MoreMountains_Tools_MMSoundManagerTrackEvent_o *soundManagerTrackEvent,
               MethodInfo *method)

{
  switch((soundManagerTrackEvent->fields).TrackEventType) {
  case 0:
                                            (*(__this->klass->vtable)._21_MuteTrack.methodPtr)
              (__this,(ulonglong)(uint)(soundManagerTrackEvent->fields).Track,
               (__this->klass->vtable)._21_MuteTrack.method);
    return;
  case 1:
                                            (*(__this->klass->vtable)._22_UnmuteTrack.methodPtr)
              (__this,(ulonglong)(uint)(soundManagerTrackEvent->fields).Track,
               (__this->klass->vtable)._22_UnmuteTrack.method);
    return;
  case 2:
                                            (*(__this->klass->vtable)._23_SetTrackVolume.methodPtr)
              (__this,(ulonglong)(uint)(soundManagerTrackEvent->fields).Track,
               (soundManagerTrackEvent->fields).Volume,
               (__this->klass->vtable)._23_SetTrackVolume.method);
    return;
  case 3:
                                            (*(__this->klass->vtable)._26_PlayTrack.methodPtr)
              (__this,(ulonglong)(uint)(soundManagerTrackEvent->fields).Track,
               (__this->klass->vtable)._26_PlayTrack.method);
    return;
  case 4:
                                            (*(__this->klass->vtable)._25_PauseTrack.methodPtr)
              (__this,(ulonglong)(uint)(soundManagerTrackEvent->fields).Track,
               (__this->klass->vtable)._25_PauseTrack.method);
    return;
  case 5:
                                            (*(__this->klass->vtable)._27_StopTrack.methodPtr)
              (__this,(ulonglong)(uint)(soundManagerTrackEvent->fields).Track,
               (__this->klass->vtable)._27_StopTrack.method);
    return;
  case 6:
                                            (*(__this->klass->vtable)._30_FreeTrack.methodPtr)
              (__this,(ulonglong)(uint)(soundManagerTrackEvent->fields).Track,
               (__this->klass->vtable)._30_FreeTrack.method);
    return;
  default:
    return;
  }
}


// RVA 0x20083e0


void MoreMountains_Tools_MMSoundManager__OnMMEvent
               (MoreMountains_Tools_MMSoundManager_o *__this,
               MoreMountains_Tools_MMSoundManagerEvent_o soundManagerEvent,MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSettingsSO_o *pMVar1;
  code *pcVar2;
  
  if (soundManagerEvent.fields.EventType == 0) {
                                            (*(__this->klass->vtable)._68_SaveSettings.methodPtr)
              (__this,(__this->klass->vtable)._68_SaveSettings.method);
    return;
  }
  if (soundManagerEvent.fields.EventType == 1) {
    pMVar1 = this->settingsSo;
    if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) {
                                              (*(pMVar1->klass->vtable)._5_LoadSoundSettings.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._5_LoadSoundSettings.method);
      return;
    }
  }
  else {
    if (soundManagerEvent.fields.EventType != 2) {
      return;
    }
    pMVar1 = this->settingsSo;
    if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) {
                                              (*(pMVar1->klass->vtable)._6_ResetSoundSettings.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._6_ResetSoundSettings.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1d1ac10


void Mono_CSharp_EmptyConstantCast__get_IsSideEffectFree
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSettingsSO_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->settingsSo;
  if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._4_SaveSoundSettings.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._4_SaveSoundSettings.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1d0eab0


void Mono_CSharp_TypeCast__get_IsNull
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSettingsSO_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->settingsSo;
  if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._5_LoadSoundSettings.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._5_LoadSoundSettings.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20084f0


void MoreMountains_Tools_MMSoundManager__OnMMEvent
               (MoreMountains_Tools_MMSoundManager_o *__this,
               MoreMountains_Tools_MMSoundManagerSoundControlEvent_o *soundControlEvent,
               MethodInfo *method)

{
  int iVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  UnityEngine_AudioSource_o *pUVar3;
  
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)(soundControlEvent->fields).TargetSource,
                     (UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pUVar3 = (UnityEngine_AudioSource_o *)
             (*(__this->klass->vtable)._57_FindByID.methodPtr)
                       (__this,(ulonglong)(uint)(soundControlEvent->fields).SoundID);
  }
  else {
    pUVar3 = (soundControlEvent->fields).TargetSource;
  }
  this->_tempAudioSource = pUVar3;
  func_0x00018044ee10(&this->_tempAudioSource);
  x = (UnityEngine_Object_o *)this->_tempAudioSource;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    iVar1 = (soundControlEvent->fields).MMSoundManagerSoundControlEventType;
    if (iVar1 == 0) {
      (*(__this->klass->vtable)._17_PauseSound.methodPtr)
                (__this,this->_tempAudioSource,
                 (__this->klass->vtable)._17_PauseSound.method);
    }
    else {
      if (iVar1 == 1) {
                                                (*(__this->klass->vtable)._18_ResumeSound.methodPtr)
                  (__this,this->_tempAudioSource,
                   (__this->klass->vtable)._18_ResumeSound.method);
        return;
      }
      if (iVar1 == 2) {
                                                (*(__this->klass->vtable)._19_StopSound.methodPtr)
                  (__this,this->_tempAudioSource,
                   (__this->klass->vtable)._19_StopSound.method);
        return;
      }
      if (iVar1 == 3) {
                                                (*(__this->klass->vtable)._20_FreeSound.methodPtr)
                  (__this,this->_tempAudioSource,
                   (__this->klass->vtable)._20_FreeSound.method);
        return;
      }
    }
  }
  return;
}


// RVA 0x2008450


void MoreMountains_Tools_MMSoundManager__OnMMEvent
               (MoreMountains_Tools_MMSoundManager_o *__this,
               MoreMountains_Tools_MMSoundManagerTrackFadeEvent_o *trackFadeEvent,MethodInfo *method
               )

{
  int iVar1;
  MoreMountains_Tools_MMSoundManagerSettingsSO_o *pMVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  iVar1 = (trackFadeEvent->fields).Mode;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      (*(__this->klass->vtable)._49_StopFadeTrack.methodPtr)
                (__this,(ulonglong)(uint)(trackFadeEvent->fields).Track,
                 (__this->klass->vtable)._49_StopFadeTrack.method);
    }
    return;
  }
  pMVar2 = this->settingsSo;
  if (pMVar2 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) {
    uVar4 = (*(pMVar2->klass->vtable)._8_GetTrackVolume.methodPtr)
                      (pMVar2,(ulonglong)(uint)(trackFadeEvent->fields).Track,
                       (pMVar2->klass->vtable)._8_GetTrackVolume.method);
    (*(__this->klass->vtable)._45_FadeTrack.methodPtr)
              (__this,(ulonglong)(uint)(trackFadeEvent->fields).Track,
               (trackFadeEvent->fields).FadeDuration,uVar4,(trackFadeEvent->fields).FinalVolume,
               (trackFadeEvent->fields).FadeTween,(__this->klass->vtable)._45_FadeTrack.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2008730


void MoreMountains_Tools_MMSoundManager__OnMMEvent
               (MoreMountains_Tools_MMSoundManager_o *__this,
               MoreMountains_Tools_MMSoundManagerSoundFadeEvent_o *soundFadeEvent,MethodInfo *method
               )

{
  int iVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  UnityEngine_AudioSource_o *pUVar4;
  float fVar5;
  
  pUVar4 = (UnityEngine_AudioSource_o *)
           (*(__this->klass->vtable)._57_FindByID.methodPtr)
                     (__this,(ulonglong)(uint)(soundFadeEvent->fields).SoundID);
  this->_tempAudioSource = pUVar4;
  func_0x00018044ee10(&this->_tempAudioSource);
  iVar1 = (soundFadeEvent->fields).Mode;
  if (iVar1 == 0) {
    x = (UnityEngine_Object_o *)this->_tempAudioSource;
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pUVar4 = this->_tempAudioSource;
      if (pUVar4 == (UnityEngine_AudioSource_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      fVar5 = UnityEngine_AudioSource__get_volume(pUVar4);
      (*(__this->klass->vtable)._46_FadeSound.methodPtr)
                (__this,pUVar4,(soundFadeEvent->fields).FadeDuration,fVar5,
                 (soundFadeEvent->fields).FinalVolume,(soundFadeEvent->fields).FadeTween,0,
                 (__this->klass->vtable)._46_FadeSound.method);
    }
  }
  else if (iVar1 == 1) {
                                            (*(__this->klass->vtable)._50_StopFadeSound.methodPtr)
              (__this,this->_tempAudioSource,
               (__this->klass->vtable)._50_StopFadeSound.method);
    return;
  }
  return;
}


// RVA 0x2008340


void MoreMountains_Tools_MMSoundManager__OnMMEvent
               (MoreMountains_Tools_MMSoundManager_o *__this,
               MoreMountains_Tools_MMSoundManagerAllSoundsControlEvent_o allSoundsControlEvent,
               MethodInfo *method)

{
  switch(allSoundsControlEvent.fields.EventType) {
  case (MoreMountains_Tools_MMSoundManagerAllSoundsControlEvent_Fields)0x0:
                                            (*(__this->klass->vtable)._59_PauseAllSounds.methodPtr)
              (__this,(__this->klass->vtable)._59_PauseAllSounds.method);
    return;
  case (MoreMountains_Tools_MMSoundManagerAllSoundsControlEvent_Fields)0x1:
                                            (*(__this->klass->vtable)._60_PlayAllSounds.methodPtr)
              (__this,(__this->klass->vtable)._60_PlayAllSounds.method);
    return;
  case (MoreMountains_Tools_MMSoundManagerAllSoundsControlEvent_Fields)0x2:
                                            (*(__this->klass->vtable)._61_StopAllSounds.methodPtr)
              (__this,(__this->klass->vtable)._61_StopAllSounds.method);
    return;
  case (MoreMountains_Tools_MMSoundManagerAllSoundsControlEvent_Fields)0x3:
                                            (*(__this->klass->vtable)._62_FreeAllSounds.methodPtr)
              (__this,(__this->klass->vtable)._62_FreeAllSounds.method);
    return;
  case (MoreMountains_Tools_MMSoundManagerAllSoundsControlEvent_Fields)0x4:
                                            (*(__this->klass->vtable)._63_FreeAllSoundsButPersistent.methodPtr)
              (__this,(__this->klass->vtable)._63_FreeAllSoundsButPersistent.method);
    return;
  case (MoreMountains_Tools_MMSoundManagerAllSoundsControlEvent_Fields)0x5:
                                            (*(__this->klass->vtable)._64_FreeAllLoopingSounds.methodPtr)
              (__this,(__this->klass->vtable)._64_FreeAllLoopingSounds.method);
    return;
  default:
    return;
  }
}


// RVA 0x2008850


void MoreMountains_Tools_MMSoundManager__OnMMSfxEvent
               (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioClip_o *clipToPlay,
               UnityEngine_Audio_AudioMixerGroup_o *audioGroup,float volume,float pitch,
               int32_t priority,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  MoreMountains_Tools_MMSoundManagerPlayOptions_o *pMVar10;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar11;
  ulonglong uStack_1e8;
  UnityEngine_Audio_AudioMixerGroup_o *pUStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  float fStack_1c0;
  undefined4 uStack_1bc;
  MoreMountains_Tools_MMTweenType_o *pMStack_1b8;
  bool bStack_1b0;
  undefined7 uStack_1af;
  UnityEngine_AudioSource_o *pUStack_1a8;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  UnityEngine_Transform_o *pUStack_190;
  undefined8 uStack_188;
  int32_t iStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  int32_t iStack_168;
  int32_t iStack_164;
  float fStack_160;
  float fStack_15c;
  undefined8 uStack_158;
  UnityEngine_AnimationCurve_o *pUStack_150;
  bool bStack_148;
  undefined7 uStack_147;
  UnityEngine_AnimationCurve_o *pUStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  UnityEngine_Vector3_o UStack_118;
  MoreMountains_Tools_MMSoundManagerPlayOptions_o MStack_108;
  
  FUN_180510c30(&uStack_1e8);
  pMVar10 = MoreMountains_Tools_MMSoundManagerPlayOptions__get_Default
                      (&MStack_108);
  uStack_1e8._0_1_ = (pMVar10->fields).Initialized;
  uStack_1e8._1_3_ = *(undefined3 *)&(pMVar10->fields).field_0x1;
  uStack_1e8._4_4_ = (pMVar10->fields).MmSoundManagerTrack;
  pUStack_1e0 = (pMVar10->fields).AudioGroup;
  uStack_1d8._0_1_ = (pMVar10->fields).Loop;
  uStack_1d8._1_3_ = *(undefined3 *)&(pMVar10->fields).field_0x11;
  uStack_1d8._4_4_ = (pMVar10->fields).Volume;
  uStack_1d0._0_4_ = (pMVar10->fields).Pitch;
  uStack_1d0._4_4_ = (pMVar10->fields).ID;
  uStack_1c8._0_1_ = (pMVar10->fields).Fade;
  uStack_1c8._1_3_ = *(undefined3 *)&(pMVar10->fields).field_0x21;
  uStack_1c8._4_4_ = (pMVar10->fields).FadeInitialVolume;
  fStack_1c0 = (pMVar10->fields).FadeDuration;
  uStack_1bc = *(undefined4 *)&(pMVar10->fields).field_0x2c;
  pMStack_1b8 = (pMVar10->fields).FadeTween;
  bStack_1b0 = (pMVar10->fields).Persistent;
  uStack_1af = *(undefined7 *)&(pMVar10->fields).field_0x39;
  pUStack_1a8 = (pMVar10->fields).RecycleAudioSource;
  fStack_1a0 = (pMVar10->fields).PlaybackTime;
  fStack_19c = (pMVar10->fields).PlaybackDuration;
  fStack_198 = (pMVar10->fields).PanStereo;
  fStack_194 = (pMVar10->fields).SpatialBlend;
  pUStack_190 = (pMVar10->fields).AttachToTransform;
  uStack_188._0_1_ = (pMVar10->fields).SoloSingleTrack;
  uStack_188._1_1_ = (pMVar10->fields).SoloAllTracks;
  uStack_188._2_1_ = (pMVar10->fields).AutoUnSoloOnEnd;
  uStack_188._3_1_ = (pMVar10->fields).BypassEffects;
  uStack_188._4_1_ = (pMVar10->fields).BypassListenerEffects;
  uStack_188._5_1_ = (pMVar10->fields).BypassReverbZones;
  uStack_188._6_2_ = *(undefined2 *)&(pMVar10->fields).field_0x66;
  iStack_180 = (pMVar10->fields).Priority;
  fStack_17c = (pMVar10->fields).ReverbZoneMix;
  uVar4 = (pMVar10->fields).DopplerLevel;
  uVar5 = (pMVar10->fields).Location.fields.x;
  uVar6 = (pMVar10->fields).Location.fields.y;
  uVar7 = (pMVar10->fields).Location.fields.z;
  iStack_168 = (pMVar10->fields).Spread;
  iStack_164 = (pMVar10->fields).RolloffMode;
  fStack_160 = (pMVar10->fields).MinDistance;
  fStack_15c = (pMVar10->fields).MaxDistance;
  uStack_158._0_1_ = (pMVar10->fields).DoNotAutoRecycleIfNotDonePlaying;
  uStack_158._1_1_ = (pMVar10->fields).UseCustomRolloffCurve;
  uStack_158._2_6_ = *(undefined6 *)&(pMVar10->fields).field_0x92;
  pUStack_150 = (pMVar10->fields).CustomRolloffCurve;
  bStack_148 = (pMVar10->fields).UseSpatialBlendCurve;
  uStack_147 = *(undefined7 *)&(pMVar10->fields).field_0xa1;
  pUStack_140 = (pMVar10->fields).SpatialBlendCurve;
  uStack_138 = *(undefined8 *)&(pMVar10->fields).UseReverbZoneMixCurve;
  uStack_130 = (pMVar10->fields).ReverbZoneMixCurve;
  uStack_128 = *(undefined8 *)&(pMVar10->fields).UseSpreadCurve;
  uStack_120 = (pMVar10->fields).SpreadCurve;
  fStack_178 = (float)uVar4;
  fStack_174 = (float)uVar5;
  fStack_170 = (float)uVar6;
  fStack_16c = (float)uVar7;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar11 = UnityEngine_Transform__get_position(&UStack_118,__this_00);
    uVar1 = (pUVar11->fields).x;
    uVar2 = (pUVar11->fields).y;
    fStack_16c = (pUVar11->fields).z;
    pUStack_1e0 = audioGroup;
    fStack_174 = (float)uVar1;
    fStack_170 = (float)uVar2;
    func_0x00018044ee10(&pUStack_1e0,audioGroup);
    uVar9 = uStack_128;
    uVar8 = uStack_138;
    uStack_1d0._0_4_ = pitch;
    uStack_1d8 = CONCAT44(volume,(undefined4)uStack_1d8);
    if (-1 < priority) {
      if (0xff < priority) {
        priority = 0x100;
      }
      iStack_180 = priority;
    }
    uStack_1e8 = uStack_1e8 & 0xffffffff;
    MStack_108.fields.Initialized = (bool)(undefined1)uStack_1e8;
    MStack_108.fields._1_3_ = uStack_1e8._1_3_;
    MStack_108.fields.MmSoundManagerTrack = uStack_1e8._4_4_;
    MStack_108.fields.AudioGroup = pUStack_1e0;
    uStack_1d8 = uStack_1d8 & 0xffffffffffffff00;
    MStack_108.fields.Fade = uStack_1c8._0_1_;
    MStack_108.fields._33_3_ = uStack_1c8._1_3_;
    MStack_108.fields.FadeInitialVolume = uStack_1c8._4_4_;
    MStack_108.fields.FadeDuration = fStack_1c0;
    MStack_108.fields._44_4_ = uStack_1bc;
    MStack_108.fields.Loop = (bool)(undefined1)uStack_1d8;
    MStack_108.fields._17_3_ = uStack_1d8._1_3_;
    MStack_108.fields.Volume = (float)uStack_1d8._4_4_;
    MStack_108.fields.Pitch = pitch;
    MStack_108.fields.ID = uStack_1d0._4_4_;
    MStack_108.fields.RecycleAudioSource = pUStack_1a8;
    MStack_108.fields.PlaybackTime = fStack_1a0;
    MStack_108.fields.PlaybackDuration = fStack_19c;
    MStack_108.fields.FadeTween = pMStack_1b8;
    MStack_108.fields.Persistent = bStack_1b0;
    MStack_108.fields._57_7_ = uStack_1af;
    MStack_108.fields.SoloSingleTrack = uStack_188._0_1_;
    MStack_108.fields.SoloAllTracks = uStack_188._1_1_;
    MStack_108.fields.AutoUnSoloOnEnd = uStack_188._2_1_;
    MStack_108.fields.BypassEffects = uStack_188._3_1_;
    MStack_108.fields.BypassListenerEffects = uStack_188._4_1_;
    MStack_108.fields.BypassReverbZones = uStack_188._5_1_;
    MStack_108.fields._102_2_ = uStack_188._6_2_;
    MStack_108.fields.Priority = iStack_180;
    MStack_108.fields.ReverbZoneMix = fStack_17c;
    MStack_108.fields.PanStereo = fStack_198;
    MStack_108.fields.SpatialBlend = fStack_194;
    MStack_108.fields.AttachToTransform = pUStack_190;
    MStack_108.fields.Location.fields.x = fStack_174;
    MStack_108.fields.DopplerLevel = fStack_178;
    MStack_108.fields.Location.fields.z = fStack_16c;
    MStack_108.fields.Location.fields.y = fStack_170;
    MStack_108.fields.Spread = iStack_168;
    MStack_108.fields.RolloffMode = iStack_164;
    MStack_108.fields.MinDistance = fStack_160;
    MStack_108.fields.MaxDistance = fStack_15c;
    MStack_108.fields.UseSpatialBlendCurve = bStack_148;
    MStack_108.fields._161_7_ = uStack_147;
    MStack_108.fields.SpatialBlendCurve = pUStack_140;
    MStack_108.fields.DoNotAutoRecycleIfNotDonePlaying = uStack_158._0_1_;
    MStack_108.fields.UseCustomRolloffCurve = uStack_158._1_1_;
    MStack_108.fields._146_6_ = uStack_158._2_6_;
    MStack_108.fields.CustomRolloffCurve = pUStack_150;
    MStack_108.fields.UseSpreadCurve = uStack_128._0_1_;
    MStack_108.fields._193_3_ = uStack_128._1_3_;
    MStack_108.fields._196_4_ = uStack_128._4_4_;
    MStack_108.fields.SpreadCurve._0_4_ = (undefined4)uStack_120;
    MStack_108.fields.SpreadCurve._4_4_ = uStack_120._4_4_;
    MStack_108.fields.UseReverbZoneMixCurve = uStack_138._0_1_;
    MStack_108.fields._177_3_ = uStack_138._1_3_;
    MStack_108.fields._180_4_ = uStack_138._4_4_;
    MStack_108.fields.ReverbZoneMixCurve._0_4_ = (undefined4)uStack_130;
    MStack_108.fields.ReverbZoneMixCurve._4_4_ = uStack_130._4_4_;
    uStack_138 = uVar8;
    uStack_128 = uVar9;
    FUN_18033c8a0(0xf,__this,clipToPlay,&MStack_108);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2008a40


UnityEngine_AudioSource_o *
MoreMountains_Tools_MMSoundManager__OnMMSoundManagerSoundPlayEvent
          (MoreMountains_Tools_MMSoundManager_o *__this,UnityEngine_AudioClip_o *clip,
          MoreMountains_Tools_MMSoundManagerPlayOptions_o *options,MethodInfo *method)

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
  pUVar1 = (UnityEngine_AudioSource_o *)FUN_18033c8a0(0xf,__this,clip,&uStack_d8);
  return pUVar1;
}


// RVA 0x2007fa0


void MoreMountains_Tools_MMSoundManager__OnEnable
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__c *pUVar3;
  char cVar4;
  System_Delegate_o *pSVar5;
  code *pcVar6;
  System_Delegate_o *pSVar7;
  MoreMountains_Tools_MMSfxEvent_Delegate_o *pMVar8;
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *pMVar9;
  longlong lVar10;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar11;
  System_Delegate_o *pSVar12;
  MoreMountains_Tools_MMSfxEvent_Delegate_o *a;
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *a_00;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *a_01;
  bool bVar13;
  
  if (cRam0000000184be6d48 == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSoundManagerAllSoundsControlEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSoundManagerEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSoundManagerSoundControlEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSoundManagerSoundFadeEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSoundManagerTrackEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSoundManagerTrackFadeEvent>__
                 );
    il2cpp_init_metadata(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    cRam0000000184be6d48 = '\x01';
  }
  pSVar5 = (System_Delegate_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo);
  if (__this == (MoreMountains_Tools_MMSoundManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar2 = (__this->klass->vtable)._75_OnMMSfxEvent.method;
  (pSVar5->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (pSVar5->fields).method = (intptr_t)pMVar2;
  (pSVar5->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(pSVar5->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (pSVar5->fields).method_code = (intptr_t)pSVar5;
  cVar4 = FUN_18044ee40(pMVar2);
  if (cVar4 == '\0') {
    if (uVar1 != 4) goto code_r0x0001820080b0;
    pcVar6 = FUN_18033c780;
  }
  else if (uVar1 == 5) {
    pcVar6 = FUN_18033c7c0;
  }
  else {
code_r0x0001820080b0:
    (pSVar5->fields).method_code = (intptr_t)(pSVar5->fields).m_target;
    pcVar6 = (code *)(pSVar5->fields).method_ptr;
  }
  (pSVar5->fields).invoke_impl = (intptr_t)pcVar6;
  bVar13 = cRam0000000184be6cbb == '\0';
  (pSVar5->fields).extra_arg = (intptr_t)FUN_18033c6d0;
  if (bVar13) {
    il2cpp_init_metadata(&MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSfxEvent_TypeInfo);
    cRam0000000184be6cbb = '\x01';
  }
  a = MoreMountains_Tools_MMSfxEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar7 = System_Delegate__Combine((System_Delegate_o *)a,pSVar5);
    if (pSVar7 != (System_Delegate_o *)0x0) {
      pSVar12 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMSfxEvent_Delegate_c *)pSVar7->klass ==
          MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo) {
        pSVar12 = pSVar7;
      }
      if (pSVar12 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar7,MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
    }
    pMVar8 = (MoreMountains_Tools_MMSfxEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMSfxEvent_TypeInfo->static_fields);
    bVar13 = pMVar8 != a;
    a = pMVar8;
  } while (bVar13);
  pSVar5 = (System_Delegate_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._76_OnMMSoundManagerSoundPlayEvent.method;
  (pSVar5->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (pSVar5->fields).method = (intptr_t)pMVar2;
  (pSVar5->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(pSVar5->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (pSVar5->fields).method_code = (intptr_t)pSVar5;
  cVar4 = FUN_18044ee40(pMVar2);
  if (cVar4 == '\0') {
    if (uVar1 == 1) {
      pcVar6 = FUN_18033c540;
      goto code_r0x0001820081d0;
    }
  }
  else if (uVar1 == 2) {
    pcVar6 = FUN_18033c610;
    goto code_r0x0001820081d0;
  }
  (pSVar5->fields).method_code = (intptr_t)(pSVar5->fields).m_target;
  pcVar6 = (code *)(pSVar5->fields).method_ptr;
code_r0x0001820081d0:
  (pSVar5->fields).invoke_impl = (intptr_t)pcVar6;
  bVar13 = cRam0000000184be6d1f == '\0';
  (pSVar5->fields).extra_arg = (intptr_t)FUN_18033c440;
  if (bVar13) {
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo);
    cRam0000000184be6d1f = '\x01';
  }
  a_00 = MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar7 = System_Delegate__Combine((System_Delegate_o *)a_00,pSVar5);
    if (pSVar7 != (System_Delegate_o *)0x0) {
      pSVar12 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_c *)pSVar7->klass ==
          MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo) {
        pSVar12 = pSVar7;
      }
      if (pSVar12 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar7,MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
    }
    pMVar9 = (MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo->static_fields)
    ;
    bVar13 = pMVar9 == a_00;
    a_00 = pMVar9;
    if (bVar13) {
      MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSoundManagerEvent>__
                );
      MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSoundManagerTrackEvent>__
                );
      MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSoundManagerSoundControlEvent>__
                );
      MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSoundManagerTrackFadeEvent>__
                );
      MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSoundManagerSoundFadeEvent>__
                );
      MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSoundManagerAllSoundsControlEvent>__
                );
      pSVar5 = (System_Delegate_o *)
               func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
      UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
      if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(UnityEngine_SceneManagement_SceneManager_TypeInfo);
      }
      a_01 = UnityEngine_SceneManagement_SceneManager_TypeInfo->static_fields->sceneLoaded;
      do {
        pSVar7 = System_Delegate__Combine((System_Delegate_o *)a_01,pSVar5);
        pUVar3 = UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          lVar10 = 0;
        }
        else {
          lVar10 = func_0x00018044ee30(pSVar7,
                                       UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo
                                      );
          if (lVar10 == 0) {
            FUN_18044ee50(pSVar7,pUVar3);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
        }
        pUVar11 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
                  FUN_180448e20(&UnityEngine_SceneManagement_SceneManager_TypeInfo->static_fields->
                                 sceneLoaded,lVar10);
        bVar13 = pUVar11 != a_01;
        a_01 = pUVar11;
      } while (bVar13);
      return;
    }
  } while( true );
}


// RVA 0x2007c00


void MoreMountains_Tools_MMSoundManager__OnDisable
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  char cVar3;
  System_Delegate_o *pSVar4;
  code *pcVar5;
  System_Delegate_o *pSVar6;
  MoreMountains_Tools_MMSfxEvent_Delegate_o *pMVar7;
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *pMVar8;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  System_Delegate_o *pSVar9;
  MoreMountains_Tools_MMSfxEvent_Delegate_o *source;
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *source_00;
  bool bVar10;
  
  if (cRam0000000184be6d49 == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSoundManagerAllSoundsControlEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSoundManagerEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSoundManagerSoundControlEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSoundManagerSoundFadeEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSoundManagerTrackEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSoundManagerTrackFadeEvent>__
                 );
    il2cpp_init_metadata(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    cRam0000000184be6d49 = '\x01';
  }
  if (this->super._enabled == false) {
    return;
  }
  pSVar4 = (System_Delegate_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._75_OnMMSfxEvent.method;
  (pSVar4->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (pSVar4->fields).method = (intptr_t)pMVar2;
  (pSVar4->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(pSVar4->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (pSVar4->fields).method_code = (intptr_t)pSVar4;
  cVar3 = FUN_18044ee40(pMVar2);
  if (cVar3 == '\0') {
    if (uVar1 != 4) goto code_r0x000182007d12;
    pcVar5 = FUN_18033c780;
  }
  else if (uVar1 == 5) {
    pcVar5 = FUN_18033c7c0;
  }
  else {
code_r0x000182007d12:
    (pSVar4->fields).method_code = (intptr_t)(pSVar4->fields).m_target;
    pcVar5 = (code *)(pSVar4->fields).method_ptr;
  }
  (pSVar4->fields).invoke_impl = (intptr_t)pcVar5;
  bVar10 = cRam0000000184be6cbc == '\0';
  (pSVar4->fields).extra_arg = (intptr_t)FUN_18033c6d0;
  if (bVar10) {
    il2cpp_init_metadata(&MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSfxEvent_TypeInfo);
    cRam0000000184be6cbc = '\x01';
  }
  source = MoreMountains_Tools_MMSfxEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar6 = System_Delegate__Remove((System_Delegate_o *)source,pSVar4);
    if (pSVar6 != (System_Delegate_o *)0x0) {
      pSVar9 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMSfxEvent_Delegate_c *)pSVar6->klass ==
          MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo) {
        pSVar9 = pSVar6;
      }
      if (pSVar9 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar6,MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    pMVar7 = (MoreMountains_Tools_MMSfxEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMSfxEvent_TypeInfo->static_fields);
    bVar10 = pMVar7 != source;
    source = pMVar7;
  } while (bVar10);
  pSVar4 = (System_Delegate_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._76_OnMMSoundManagerSoundPlayEvent.method;
  (pSVar4->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (pSVar4->fields).method = (intptr_t)pMVar2;
  (pSVar4->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(pSVar4->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (pSVar4->fields).method_code = (intptr_t)pSVar4;
  cVar3 = FUN_18044ee40(pMVar2);
  if (cVar3 == '\0') {
    if (uVar1 == 1) {
      pcVar5 = FUN_18033c540;
      goto code_r0x000182007e30;
    }
  }
  else if (uVar1 == 2) {
    pcVar5 = FUN_18033c610;
    goto code_r0x000182007e30;
  }
  (pSVar4->fields).method_code = (intptr_t)(pSVar4->fields).m_target;
  pcVar5 = (code *)(pSVar4->fields).method_ptr;
code_r0x000182007e30:
  (pSVar4->fields).invoke_impl = (intptr_t)pcVar5;
  bVar10 = cRam0000000184be6d20 == '\0';
  (pSVar4->fields).extra_arg = (intptr_t)FUN_18033c440;
  if (bVar10) {
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo);
    cRam0000000184be6d20 = '\x01';
  }
  source_00 = MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar6 = System_Delegate__Remove((System_Delegate_o *)source_00,pSVar4);
    if (pSVar6 != (System_Delegate_o *)0x0) {
      pSVar9 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_c *)pSVar6->klass ==
          MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo) {
        pSVar9 = pSVar6;
      }
      if (pSVar9 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar6,MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    pMVar8 = (MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo->static_fields)
    ;
    bVar10 = pMVar8 == source_00;
    source_00 = pMVar8;
    if (bVar10) {
      MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSoundManagerEvent>__
                );
      MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSoundManagerTrackEvent>__
                );
      MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSoundManagerSoundControlEvent>__
                );
      MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSoundManagerTrackFadeEvent>__
                );
      MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSoundManagerSoundFadeEvent>__
                );
      MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSoundManagerAllSoundsControlEvent>__
                );
      value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
              func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
      UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
      UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value);
      return;
    }
  } while( true );
}


// RVA 0x200a4d0


void MoreMountains_Tools_MMSoundManager___ctor
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->AudioSourcePoolSize = 10;
  this->PoolCanExpand = true;
  this->super.AutomaticallyUnparentOnAwake = true;
  return;
}


