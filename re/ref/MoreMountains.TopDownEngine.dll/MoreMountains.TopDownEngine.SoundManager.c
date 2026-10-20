// RVA 0x20fd2e0


bool MoreMountains_TopDownEngine_SoundManager__get_IsMusicOn
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_SoundSettings_o *pMVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pMVar1 = this->Settings;
  if (pMVar1 != (MoreMountains_TopDownEngine_SoundSettings_o *)0x0) {
    return (pMVar1->fields).MusicOn;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20fd320


void MoreMountains_TopDownEngine_SoundManager__set_IsMusicOn
               (MoreMountains_TopDownEngine_SoundManager_o *__this,bool value,MethodInfo *method)

{
  MoreMountains_TopDownEngine_SoundSettings_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->Settings;
  if (pMVar1 != (MoreMountains_TopDownEngine_SoundSettings_o *)0x0) {
    (pMVar1->fields).MusicOn = value;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fd300


bool MoreMountains_TopDownEngine_SoundManager__get_IsSfxOn
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_SoundSettings_o *pMVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pMVar1 = this->Settings;
  if (pMVar1 != (MoreMountains_TopDownEngine_SoundSettings_o *)0x0) {
    return (pMVar1->fields).SfxOn;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20fd340


void MoreMountains_TopDownEngine_SoundManager__set_IsSfxOn
               (MoreMountains_TopDownEngine_SoundManager_o *__this,bool value,MethodInfo *method)

{
  MoreMountains_TopDownEngine_SoundSettings_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->Settings;
  if (pMVar1 != (MoreMountains_TopDownEngine_SoundSettings_o *)0x0) {
    (pMVar1->fields).SfxOn = value;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fc600


void MoreMountains_TopDownEngine_SoundManager__PlayBackgroundMusic
               (MoreMountains_TopDownEngine_SoundManager_o *__this,
               UnityEngine_AudioSource_o *musicAudioSource,bool loop,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_AudioSource_o *pUVar1;
  MoreMountains_TopDownEngine_SoundSettings_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  x = (UnityEngine_Object_o *)this->_backgroundMusic;
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar1 = this->_backgroundMusic;
    if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001820fc6cc;
    UnityEngine_AudioSource__Stop(pUVar1);
  }
  this->_backgroundMusic = musicAudioSource;
  func_0x00018044ee10(&this->_backgroundMusic,musicAudioSource);
  pUVar1 = this->_backgroundMusic;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    UnityEngine_AudioSource__set_volume(pUVar1,this->MusicVolume);
    pUVar1 = this->_backgroundMusic;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      UnityEngine_AudioSource__set_loop(pUVar1,loop);
      pMVar2 = this->Settings;
      if (pMVar2 != (MoreMountains_TopDownEngine_SoundSettings_o *)0x0) {
        if ((pMVar2->fields).MusicOn != false) {
          pUVar1 = this->_backgroundMusic;
          if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001820fc6cc;
          UnityEngine_AudioSource__Play(pUVar1);
        }
        return;
      }
    }
  }
code_r0x0001820fc6cc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fc6e0


UnityEngine_AudioSource_o *
MoreMountains_TopDownEngine_SoundManager__PlaySound
          (MoreMountains_TopDownEngine_SoundManager_o *__this,UnityEngine_AudioClip_o *sfx,
          UnityEngine_Vector3_o *location,bool loop,MethodInfo *method)

{
  MoreMountains_TopDownEngine_SoundSettings_o *pMVar1;
  System_Collections_Generic_List_AudioSource__o *pSVar2;
  code *pcVar3;
  UnityEngine_Object_o *obj;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_AudioSource_o *pUVar4;
  float t;
  UnityEngine_Vector3_Fields aUStack_48 [3];
  
  pMVar1 = this->Settings;
  if (pMVar1 != (MoreMountains_TopDownEngine_SoundSettings_o *)0x0) {
    if ((pMVar1->fields).SfxOn == false) {
      return (UnityEngine_AudioSource_o *)0x0;
    }
    obj = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)obj,_Str_TempAudio);
    if (obj != (UnityEngine_Object_o *)0x0) {
      __this_00 = UnityEngine_GameObject__get_transform
                            ((UnityEngine_GameObject_o *)obj);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        aUStack_48[0].z = (location->fields).z;
        aUStack_48[0].x = (location->fields).x;
        aUStack_48[0].y = (location->fields).y;
        UnityEngine_Transform__set_position
                  (__this_00,(UnityEngine_Vector3_o *)aUStack_48);
        pUVar4 = (UnityEngine_AudioSource_o *)
                 UnityEngine_GameObject__AddComponent<object>
                           ((UnityEngine_GameObject_o *)obj,
                            _Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
        if (pUVar4 != (UnityEngine_AudioSource_o *)0x0) {
          UnityEngine_AudioSource__set_clip
                    (pUVar4,(UnityEngine_Audio_AudioResource_o *)sfx);
          UnityEngine_AudioSource__set_volume(pUVar4,this->SfxVolume);
          UnityEngine_AudioSource__set_loop(pUVar4,loop);
          UnityEngine_AudioSource__Play(pUVar4);
          if (loop) {
            pSVar2 = this->_loopingSounds;
            if (pSVar2 == (System_Collections_Generic_List_AudioSource__o *)0x0)
            goto code_r0x0001820fc890;
            FUN_1800036f0(pSVar2,pUVar4,_Method_System_Collections_Generic_List<AudioSource>_Add__);
          }
          else {
            if (sfx == (UnityEngine_AudioClip_o *)0x0) goto code_r0x0001820fc890;
            t = UnityEngine_AudioClip__get_length(sfx);
            UnityEngine_Object__Destroy(obj,t);
          }
          return pUVar4;
        }
      }
    }
  }
code_r0x0001820fc890:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar4 = (UnityEngine_AudioSource_o *)(*pcVar3)();
  return pUVar4;
}


// RVA 0x20fc8a0


UnityEngine_AudioSource_o *
MoreMountains_TopDownEngine_SoundManager__PlaySound
          (MoreMountains_TopDownEngine_SoundManager_o *__this,UnityEngine_AudioClip_o *sfx,
          UnityEngine_Vector3_o *location,float pitch,float pan,float spatialBlend,
          float volumeMultiplier,bool loop,UnityEngine_AudioSource_o *reuseSource,
          UnityEngine_Audio_AudioMixerGroup_o *audioGroup,int32_t priority,MethodInfo *method)

{
  MoreMountains_TopDownEngine_SoundSettings_o *pMVar1;
  System_Collections_Generic_List_AudioSource__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *obj;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_AudioSource_o *pUVar5;
  float t;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  pMVar1 = this->Settings;
  if (pMVar1 == (MoreMountains_TopDownEngine_SoundSettings_o *)0x0) {
code_r0x0001820fcb75:
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    pUVar5 = (UnityEngine_AudioSource_o *)(*pcVar3)();
    return pUVar5;
  }
  if ((pMVar1->fields).SfxOn != false) {
    bVar4 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)sfx);
    if (bVar4) {
      obj = (UnityEngine_Object_o *)0x0;
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)reuseSource,(UnityEngine_Object_o *)0x0);
      __this_00 = (UnityEngine_Component_o *)reuseSource;
      if (bVar4) {
        obj = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
        UnityEngine_GameObject___ctor
                  ((UnityEngine_GameObject_o *)obj,_Str_TempAudio);
        if (obj == (UnityEngine_Object_o *)0x0) goto code_r0x0001820fcb75;
        __this_00 = (UnityEngine_Component_o *)
                    UnityEngine_GameObject__AddComponent<object>
                              ((UnityEngine_GameObject_o *)obj,
                               _Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
      }
      if ((__this_00 != (UnityEngine_Component_o *)0x0) &&
         (__this_01 = UnityEngine_Component__get_transform(__this_00),
         __this_01 != (UnityEngine_Transform_o *)0x0)) {
        aUStack_28[0].z = (location->fields).z;
        aUStack_28[0].x = (location->fields).x;
        aUStack_28[0].y = (location->fields).y;
        UnityEngine_Transform__set_position
                  (__this_01,(UnityEngine_Vector3_o *)aUStack_28);
        UnityEngine_AudioSource__set_time
                  ((UnityEngine_AudioSource_o *)__this_00,0.0);
        UnityEngine_AudioSource__set_clip
                  ((UnityEngine_AudioSource_o *)__this_00,(UnityEngine_Audio_AudioResource_o *)sfx);
        UnityEngine_AudioSource__set_priority
                  ((UnityEngine_AudioSource_o *)__this_00,priority);
        UnityEngine_AudioSource__SetPitch
                  ((UnityEngine_AudioSource_o *)__this_00,pitch);
        UnityEngine_AudioSource__set_spatialBlend
                  ((UnityEngine_AudioSource_o *)__this_00,spatialBlend);
        UnityEngine_AudioSource__set_panStereo
                  ((UnityEngine_AudioSource_o *)__this_00,pan);
        UnityEngine_AudioSource__set_volume
                  ((UnityEngine_AudioSource_o *)__this_00,
                   volumeMultiplier * this->SfxVolume);
        UnityEngine_AudioSource__set_loop
                  ((UnityEngine_AudioSource_o *)__this_00,loop);
        bVar4 = UnityEngine_Object__op_Implicit
                          ((UnityEngine_Object_o *)audioGroup);
        if (bVar4) {
          UnityEngine_AudioSource__set_outputAudioMixerGroup
                    ((UnityEngine_AudioSource_o *)__this_00,audioGroup);
        }
        UnityEngine_AudioSource__Play((UnityEngine_AudioSource_o *)__this_00);
        if (loop) {
          pSVar2 = this->_loopingSounds;
          if (pSVar2 != (System_Collections_Generic_List_AudioSource__o *)0x0) {
            FUN_1800036f0(pSVar2,__this_00,
                          _Method_System_Collections_Generic_List<AudioSource>_Add__);
            return (UnityEngine_AudioSource_o *)__this_00;
          }
        }
        else {
          bVar4 = UnityEngine_Object__op_Implicit
                            ((UnityEngine_Object_o *)reuseSource);
          if (bVar4) {
            return (UnityEngine_AudioSource_o *)__this_00;
          }
          if (sfx != (UnityEngine_AudioClip_o *)0x0) {
            t = UnityEngine_AudioClip__get_length(sfx);
            UnityEngine_Object__Destroy(obj,t);
            return (UnityEngine_AudioSource_o *)__this_00;
          }
        }
      }
      goto code_r0x0001820fcb75;
    }
  }
  return (UnityEngine_AudioSource_o *)0x0;
}


// RVA 0x20fcfb0


void MoreMountains_TopDownEngine_SoundManager__StopLoopingSound
               (MoreMountains_TopDownEngine_SoundManager_o *__this,UnityEngine_AudioSource_o *source
               ,MethodInfo *method)

{
  System_Collections_Generic_List_AudioSource__o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *obj;
  
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)source,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return;
  }
  __this_00 = this->_loopingSounds;
  if ((__this_00 != (System_Collections_Generic_List_AudioSource__o *)0x0) &&
     (System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)source,
                 _Method_System_Collections_Generic_List<AudioSource>_Remove__),
     source != (UnityEngine_AudioSource_o *)0x0)) {
    obj = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)source)
    ;
    UnityEngine_Object__Destroy(obj);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fccf0


void MoreMountains_TopDownEngine_SoundManager__SetMusic
               (MoreMountains_TopDownEngine_SoundManager_o *__this,bool status,MethodInfo *method)

{
  MoreMountains_TopDownEngine_SoundSettings_o *pMVar1;
  MoreMountains_TopDownEngine_SoundManager_c *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->Settings;
  if (pMVar1 == (MoreMountains_TopDownEngine_SoundSettings_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (pMVar1->fields).MusicOn = status;
  (*(__this->klass->vtable)._23_SaveSoundSettings.methodPtr)
            (__this,(__this->klass->vtable)._23_SaveSoundSettings.method);
  pMVar2 = __this->klass;
  if (!status) {
                                            (*(pMVar2->vtable)._30_MuteBackgroundMusic.methodPtr)
              (__this,(pMVar2->vtable)._30_MuteBackgroundMusic.method);
    return;
  }
                                          (*(pMVar2->vtable)._29_UnmuteBackgroundMusic.methodPtr)
            (__this,(pMVar2->vtable)._29_UnmuteBackgroundMusic.method);
  return;
}


// RVA 0x20fcd60


void MoreMountains_TopDownEngine_SoundManager__SetSfx
               (MoreMountains_TopDownEngine_SoundManager_o *__this,bool status,MethodInfo *method)

{
  MoreMountains_TopDownEngine_SoundSettings_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->Settings;
  if (pMVar1 != (MoreMountains_TopDownEngine_SoundSettings_o *)0x0) {
    (pMVar1->fields).SfxOn = status;
                                            (*(__this->klass->vtable)._23_SaveSoundSettings.methodPtr)
              (__this,(__this->klass->vtable)._23_SaveSoundSettings.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fbff0


void MoreMountains_TopDownEngine_SoundManager__MusicOn
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._17_SetMusic.methodPtr)
            (__this,1,(__this->klass->vtable)._17_SetMusic.method);
  return;
}


// RVA 0x20fbfd0


void System_Reflection_Assembly__GetTypes
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._17_SetMusic.methodPtr)
            (__this,0,(__this->klass->vtable)._17_SetMusic.method);
  return;
}


// RVA 0x20fcdb0


void MoreMountains_TopDownEngine_SoundManager__SfxOn
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._18_SetSfx.methodPtr)
            (__this,1,(__this->klass->vtable)._18_SetSfx.method);
  return;
}


// RVA 0x20fcd90


void System_Reflection_EventInfo__GetAddMethod
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._18_SetSfx.methodPtr)
            (__this,0,(__this->klass->vtable)._18_SetSfx.method);
  return;
}


// RVA 0x20fcc70


void MoreMountains_TopDownEngine_SoundManager__SaveSoundSettings
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_o *pMVar2;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_c *pMVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  MoreMountains_TopDownEngine_SoundSettings_o *pMVar5;
  code *pcVar6;
  bool bVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  System_IO_FileStream_o *pSVar10;
  VirtualInvokeData *pVVar11;
  ushort uVar12;
  
  pMVar5 = this->Settings;
  pSVar8 = _Str_TopDownEngine_;
  pSVar9 = _Str_sound_settings;
  if (DAT_184be701c == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo,_Str_sound_settings,
                  _Str_TopDownEngine_,0);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSaveLoadManager_TypeInfo);
    DAT_184be701c = '\x01';
  }
  pSVar8 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(pSVar8);
  bVar7 = System_IO_Directory__Exists(pSVar8);
  if (!bVar7) {
    System_IO_Directory__CreateDirectory(pSVar8);
  }
  pSVar9 = System_String__Concat(pSVar8,pSVar9);
  pSVar10 = System_IO_File__Create(pSVar9);
  pMVar2 = MoreMountains_Tools_MMSaveLoadManager_TypeInfo->static_fields->SaveLoadMethod;
  if (pMVar2 != (MoreMountains_Tools_IMMSaveLoadManagerMethod_o *)0x0) {
    pMVar3 = pMVar2->klass;
    uVar1._0_1_ = (pMVar3->_2).rank;
    uVar1._1_1_ = (pMVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pMVar3->_1).interfaceOffsets;
      uVar12 = 0;
      do {
        if (pIVar4[uVar12].interfaceType ==
            (Il2CppClass *)MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo) {
          pVVar11 = pMVar3->vtable + pIVar4[uVar12].offset;
          goto LAB_18206a992;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar1);
    }
    pVVar11 = (VirtualInvokeData *)
              FUN_18044cf50(pMVar2,MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo,0);
LAB_18206a992:
    (*pVVar11->methodPtr)(pMVar2,pMVar5,pSVar10,pVVar11->method);
    if (pSVar10 != (System_IO_FileStream_o *)0x0) {
                                              (*(pSVar10->klass->vtable)._20_Close.methodPtr)
                (pSVar10,(pSVar10->klass->vtable)._20_Close.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fbec0


void MoreMountains_TopDownEngine_SoundManager__LoadSoundSettings
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  Il2CppType *handle;
  System_Type_o *objectType;
  MoreMountains_TopDownEngine_SoundSettings_o *pMVar3;
  
  handle = MoreMountains_TopDownEngine_SoundSettings_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  objectType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  pMVar3 = (MoreMountains_TopDownEngine_SoundSettings_o *)
           MoreMountains_Tools_MMSaveLoadManager__Load
                     (objectType,_Str_sound_settings,_Str_TopDownEngine_);
  if (pMVar3 != (MoreMountains_TopDownEngine_SoundSettings_o *)0x0) {
    bVar1 = (MoreMountains_TopDownEngine_SoundSettings_TypeInfo->_2).naturalAligment;
    if (((((Il2CppClass *)pMVar3->klass)->_2).naturalAligment < bVar1) ||
       ((((Il2CppClass *)pMVar3->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)MoreMountains_TopDownEngine_SoundSettings_TypeInfo)) {
      FUN_18044ee50(pMVar3,MoreMountains_TopDownEngine_SoundSettings_TypeInfo);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    this->Settings = pMVar3;
    func_0x00018044ee10(&this->Settings,pMVar3);
  }
  return;
}


// RVA 0x20fcb80


void MoreMountains_TopDownEngine_SoundManager__ResetSoundSettings
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  
  pSVar2 = _Str_TopDownEngine_;
  pSVar4 = _Str_sound_settings;
  pSVar2 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(pSVar2);
  pSVar3 = System_String__Concat(pSVar2,pSVar4);
  bVar1 = System_IO_File__Exists(pSVar3);
  if (bVar1) {
    pSVar3 = System_String__Concat(pSVar2,pSVar4);
    System_IO_File__Delete(pSVar3);
  }
  pSVar3 = System_String__Concat(pSVar2,pSVar4,_Str__meta);
  bVar1 = System_IO_File__Exists(pSVar3);
  if (bVar1) {
    pSVar4 = System_String__Concat(pSVar2,pSVar4,_Str__meta);
    System_IO_File__Delete(pSVar4);
  }
  return;
}


// RVA 0x20fcdd0


void MoreMountains_TopDownEngine_SoundManager__StopAllLoopingSounds
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  UnityEngine_Object_o *pUStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  UnityEngine_Object_o *pUStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pUStack_18 = (UnityEngine_Object_o *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->_loopingSounds;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<AudioSource>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<AudioSource>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pUStack_18 = pUStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      do {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                           _Method_System_Collections_Generic_List_Enumerator<AudioSource>_MoveNext__
                          );
        x = pUStack_18;
        if (!bVar2) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<AudioSource>_Dispose__,
                     method_00);
          return;
        }
        method_00 = (MethodInfo *)0x0;
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      } while (!bVar2);
      if (x == (UnityEngine_Object_o *)0x0) break;
      UnityEngine_AudioSource__Stop((UnityEngine_AudioSource_o *)x);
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


// RVA 0x20fc010


void MoreMountains_TopDownEngine_SoundManager__MuteAllSfx
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  UnityEngine_Object_o *pUStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  UnityEngine_Object_o *pUStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pUStack_18 = (UnityEngine_Object_o *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->_loopingSounds;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<AudioSource>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<AudioSource>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pUStack_18 = pUStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      do {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                           _Method_System_Collections_Generic_List_Enumerator<AudioSource>_MoveNext__
                          );
        x = pUStack_18;
        if (!bVar2) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<AudioSource>_Dispose__,
                     method_00);
          return;
        }
        method_00 = (MethodInfo *)0x0;
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      } while (!bVar2);
      if (x == (UnityEngine_Object_o *)0x0) break;
      method_00 = (MethodInfo *)0x0;
      UnityEngine_AudioSource__set_mute((UnityEngine_AudioSource_o *)x,true);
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


// RVA 0x20fd070


void MoreMountains_TopDownEngine_SoundManager__UnmuteAllSfx
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  UnityEngine_Object_o *pUStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  UnityEngine_Object_o *pUStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pUStack_18 = (UnityEngine_Object_o *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->_loopingSounds;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<AudioSource>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<AudioSource>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pUStack_18 = pUStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      do {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                           _Method_System_Collections_Generic_List_Enumerator<AudioSource>_MoveNext__
                          );
        x = pUStack_18;
        if (!bVar2) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<AudioSource>_Dispose__,
                     method_00);
          return;
        }
        method_00 = (MethodInfo *)0x0;
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      } while (!bVar2);
      if (x == (UnityEngine_Object_o *)0x0) break;
      method_00 = (MethodInfo *)0x0;
      UnityEngine_AudioSource__set_mute((UnityEngine_AudioSource_o *)x,false);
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


// RVA 0x20fd1c0


void MoreMountains_TopDownEngine_SoundManager__UnmuteBackgroundMusic
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_AudioSource_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_backgroundMusic;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_backgroundMusic;
    if (__this_00 == (UnityEngine_AudioSource_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_AudioSource__set_mute(__this_00,false);
  }
  return;
}


// RVA 0x20fc160


void MoreMountains_TopDownEngine_SoundManager__MuteBackgroundMusic
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_AudioSource_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_backgroundMusic;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_backgroundMusic;
    if (__this_00 == (UnityEngine_AudioSource_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_AudioSource__set_mute(__this_00,true);
  }
  return;
}


// RVA 0x20fbdf0


bool MoreMountains_TopDownEngine_SoundManager__IsBackgroundMusicInScene
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pUVar1 = this->_backgroundMusic;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    return (pUVar1->fields).super.super.super.super.m_CachedPtr != 0;
  }
  return false;
}


// RVA 0x20fbe40


bool MoreMountains_TopDownEngine_SoundManager__IsBackgroundMusicPlaying
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_AudioSource_o *obj;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  
  x = (UnityEngine_Object_o *)this->_backgroundMusic;
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return bVar3;
  }
  obj = this->_backgroundMusic;
  if (obj == (UnityEngine_AudioSource_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if (obj != (UnityEngine_AudioSource_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf0e38 == (code *)0x0) {
      pcRam0000000184bf0e38 = (code *)FUN_18044fe30(&UNK_183abac60);
    }
                                            uVar4 = (*pcRam0000000184bf0e38)(lVar1);
    return (bool)uVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x20fc580


void MoreMountains_TopDownEngine_SoundManager__PauseBackgroundMusic
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_AudioSource_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_backgroundMusic;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_backgroundMusic;
    if (__this_00 == (UnityEngine_AudioSource_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_AudioSource__Pause(__this_00);
  }
  return;
}


// RVA 0x20fcbf0


void MoreMountains_TopDownEngine_SoundManager__ResumeBackgroundMusic
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_AudioSource_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_backgroundMusic;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_backgroundMusic;
    if (__this_00 == (UnityEngine_AudioSource_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_AudioSource__Play(__this_00);
  }
  return;
}


// RVA 0x20fcf20


void MoreMountains_TopDownEngine_SoundManager__StopBackgroundMusic
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_AudioSource_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_backgroundMusic;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_backgroundMusic;
    if (__this_00 == (UnityEngine_AudioSource_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_AudioSource__Stop(__this_00);
    this->_backgroundMusic = (UnityEngine_AudioSource_o *)0x0;
    func_0x00018044ee10(&this->_backgroundMusic,0);
  }
  return;
}


// RVA 0x20fc3a0


void MoreMountains_TopDownEngine_SoundManager__OnMMEvent
               (MoreMountains_TopDownEngine_SoundManager_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *engineEvent,MethodInfo *method)

{
  if (((engineEvent->fields).EventType == 4) && (this->MuteSfxOnPause != false)) {
    (*(__this->klass->vtable)._27_MuteAllSfx.methodPtr)
              (__this,(__this->klass->vtable)._27_MuteAllSfx.method);
  }
  if (((engineEvent->fields).EventType == 5) && (this->MuteSfxOnPause != false)) {
    (*(__this->klass->vtable)._28_UnmuteAllSfx.methodPtr)
              (__this,(__this->klass->vtable)._28_UnmuteAllSfx.method);
  }
  return;
}


// RVA 0x20fc4a0


void MoreMountains_TopDownEngine_SoundManager__OnMMSfxEvent
               (MoreMountains_TopDownEngine_SoundManager_o *__this,
               UnityEngine_AudioClip_o *clipToPlay,UnityEngine_Audio_AudioMixerGroup_o *audioGroup,
               float volume,float pitch,int32_t priority,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar2;
  undefined8 uStack_38;
  float fStack_30;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
    uStack_38._0_4_ = (pUVar2->fields).x;
    uStack_38._4_4_ = (pUVar2->fields).y;
    fStack_30 = (pUVar2->fields).z;
    (*(__this->klass->vtable)._15_PlaySound.methodPtr)
              (__this,clipToPlay,&uStack_38,pitch,0,0,volume,0,0,audioGroup,priority,
               (__this->klass->vtable)._15_PlaySound.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fc400


void MoreMountains_TopDownEngine_SoundManager__OnMMEvent
               (MoreMountains_TopDownEngine_SoundManager_o *__this,
               MoreMountains_Tools_MMGameEvent_o gameEvent,MethodInfo *method)

{
  char cVar1;
  
  if (this->MuteSfxOnPause != false) {
    cVar1 = func_0x000182133030(gameEvent.fields.EventName,_Str_inventoryOpens,0);
    if (cVar1 != '\0') {
      (*(__this->klass->vtable)._27_MuteAllSfx.methodPtr)
                (__this,(__this->klass->vtable)._27_MuteAllSfx.method);
    }
    cVar1 = func_0x000182133030(gameEvent.fields.EventName,_Str_inventoryCloses,0);
    if (cVar1 != '\0') {
      (*(__this->klass->vtable)._28_UnmuteAllSfx.methodPtr)
                (__this,(__this->klass->vtable)._28_UnmuteAllSfx.method);
    }
  }
  return;
}


// RVA 0x20fc290


void MoreMountains_TopDownEngine_SoundManager__OnEnable
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AudioSource__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  MoreMountains_Tools_MMSfxEvent_Delegate_o *callback;
  System_Collections_Generic_List_AudioSource__o *__this_00;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184be7495 == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AudioSource>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<AudioSource>_TypeInfo);
    cRam0000000184be7495 = '\x01';
  }
  callback = (MoreMountains_Tools_MMSfxEvent_Delegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo);
  if (__this == (MoreMountains_TopDownEngine_SoundManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  MoreMountains_Tools_MMSfxEvent_Delegate___ctor();
  MoreMountains_Tools_MMSfxEvent__add_OnEvent(callback);
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__);
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__);
  (*(__this->klass->vtable)._24_LoadSoundSettings.methodPtr)
            (__this,(__this->klass->vtable)._24_LoadSoundSettings.method);
  __this_00 = (System_Collections_Generic_List_AudioSource__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AudioSource>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AudioSource>__ctor__);
  ppSVar1 = &this->_loopingSounds;
  this->_loopingSounds = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x20fc1e0


void MoreMountains_TopDownEngine_SoundManager__OnDisable
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSfxEvent_Delegate_o *callback;
  
  if (cRam0000000184be7496 == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184be7496 = '\x01';
  }
  if (this->super._enabled != false) {
    callback = (MoreMountains_Tools_MMSfxEvent_Delegate_o *)
               func_0x00018044fd60(MoreMountains_Tools_MMSfxEvent_Delegate_TypeInfo);
    MoreMountains_Tools_MMSfxEvent_Delegate___ctor();
    MoreMountains_Tools_MMSfxEvent__remove_OnEvent(callback);
    MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
              ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
               _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__)
    ;
    MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
              ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
               _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__);
  }
  return;
}


// RVA 0x20fd240


void MoreMountains_TopDownEngine_SoundManager___ctor
               (MoreMountains_TopDownEngine_SoundManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AudioSource__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->MusicVolume = 0.3;
  this->SfxVolume = 1.0;
  this->MuteSfxOnPause = true;
  __this_00 = (System_Collections_Generic_List_AudioSource__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AudioSource>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AudioSource>__ctor__);
  this->_loopingSounds = __this_00;
  func_0x00018044ee10(&this->_loopingSounds,__this_00);
  this->super.AutomaticallyUnparentOnAwake = true;
  return;
}


