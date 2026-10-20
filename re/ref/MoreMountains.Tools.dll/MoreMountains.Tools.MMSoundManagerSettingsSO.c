// RVA 0x201b820


void MoreMountains_Tools_MMSoundManagerSettingsSO__SaveSoundSettings
               (MoreMountains_Tools_MMSoundManagerSettingsSO_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_Tools_MMSoundManagerSettings_o *pMVar2;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_o *pMVar3;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_c *pMVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  bool bVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  System_IO_FileStream_o *pSVar10;
  VirtualInvokeData *pVVar11;
  ushort uVar12;
  
  pMVar2 = this->Settings;
  pSVar8 = _Str_MMSoundManager_;
  pSVar9 = _Str_mmsound_settings;
  if (DAT_184be701c == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo,_Str_mmsound_settings,
                  _Str_MMSoundManager_,0);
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
  pMVar3 = MoreMountains_Tools_MMSaveLoadManager_TypeInfo->static_fields->SaveLoadMethod;
  if (pMVar3 != (MoreMountains_Tools_IMMSaveLoadManagerMethod_o *)0x0) {
    pMVar4 = pMVar3->klass;
    uVar1._0_1_ = (pMVar4->_2).rank;
    uVar1._1_1_ = (pMVar4->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar5 = (pMVar4->_1).interfaceOffsets;
      uVar12 = 0;
      do {
        if (pIVar5[uVar12].interfaceType ==
            (Il2CppClass *)MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo) {
          pVVar11 = pMVar4->vtable + pIVar5[uVar12].offset;
          goto LAB_18206a992;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar1);
    }
    pVVar11 = (VirtualInvokeData *)
              FUN_18044cf50(pMVar3,MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo,0);
LAB_18206a992:
    (*pVVar11->methodPtr)(pMVar3,pMVar2,pSVar10,pVVar11->method);
    if (pSVar10 != (System_IO_FileStream_o *)0x0) {
                                              (*(pSVar10->klass->vtable)._20_Close.methodPtr)
                (pSVar10,(pSVar10->klass->vtable)._20_Close.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201b5c0


void MoreMountains_Tools_MMSoundManagerSettingsSO__LoadSoundSettings
               (MoreMountains_Tools_MMSoundManagerSettingsSO_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t index;
  int32_t iVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_RuntimeTypeHandle_o handle;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  Il2CppType *handle_00;
  bool bVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  System_Type_o *pSVar11;
  MoreMountains_Tools_MMSoundManagerSettings_o *pMVar12;
  ushort uVar13;
  System_Collections_Generic_List_object__o *apSStackX_10 [3];
  
  handle_00 = MoreMountains_Tools_MMSoundManagerSettings_var;
  pMVar12 = this->Settings;
  if (pMVar12 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pMVar12->fields).OverrideMixerSettings == false) {
    return;
  }
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar11 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle_00);
  pMVar12 = (MoreMountains_Tools_MMSoundManagerSettings_o *)
            MoreMountains_Tools_MMSaveLoadManager__Load
                      (pSVar11,_Str_mmsound_settings,_Str_MMSoundManager_);
  if (pMVar12 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
    bVar1 = (MoreMountains_Tools_MMSoundManagerSettings_TypeInfo->_2).naturalAligment;
    if (((((Il2CppClass *)pMVar12->klass)->_2).naturalAligment < bVar1) ||
       ((((Il2CppClass *)pMVar12->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)MoreMountains_Tools_MMSoundManagerSettings_TypeInfo)) {
      FUN_18044ee50(pMVar12,MoreMountains_Tools_MMSoundManagerSettings_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    this->Settings = pMVar12;
    func_0x00018044ee10(&this->Settings,pMVar12);
    (*(__this->klass->vtable)._10_ApplyTrackVolumes.methodPtr)
              (__this,(__this->klass->vtable)._10_ApplyTrackVolumes.method);
  }
  (MoreMountains_Tools_MMSoundManagerEvent_TypeInfo->static_fields->e).fields.EventType = 3;
  iVar2 = (MoreMountains_Tools_MMSoundManagerEvent_TypeInfo->static_fields->e).fields.EventType;
  lVar5 = _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerEvent>__;
  if (*(longlong *)
       (_Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerEvent>__ + 0x38) == 0)
  {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0(lVar5);
    }
  }
  apSStackX_10[0] = (System_Collections_Generic_List_object__o *)0x0;
  if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar5 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar11 = System_Type__GetTypeFromHandle(handle);
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar6 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this_00,(Il2CppObject *)pSVar11,(Il2CppObject **)apSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TryGetValue__
                      );
    if (bVar6) {
      if (apSStackX_10[0] == (System_Collections_Generic_List_object__o *)0x0)
      goto code_r0x000180b43cc1;
      index = (apSStackX_10[0]->fields)._size;
      while (index = index + -1, -1 < index) {
        if (apSStackX_10[0] == (System_Collections_Generic_List_object__o *)0x0)
        goto code_r0x000180b43cc1;
        pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (apSStackX_10[0],index,
                            _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__)
        ;
        lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        lVar8 = func_0x00018044ee30(pIVar7,lVar8);
        if (lVar8 == 0) goto code_r0x000180b43cc1;
        lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        plVar9 = (longlong *)func_0x00018044ee30(pIVar7,lVar8);
        lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630();
        }
        lVar3 = *plVar9;
        uVar13 = 0;
        if (*(ushort *)(lVar3 + 0x12e) != 0) {
          do {
            if (*(longlong *)(*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar13 * 0x10) == lVar8) {
              puVar10 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar13 * 0x10) * 0x10
                         + 0x138 + lVar3);
              goto code_r0x000180b43c84;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(ushort *)(lVar3 + 0x12e));
        }
        puVar10 = (undefined8 *)FUN_18044cf50(plVar9,lVar8,0);
code_r0x000180b43c84:
        (*(code *)*puVar10)(plVar9,iVar2,puVar10[1]);
      }
    }
    return;
  }
code_r0x000180b43cc1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201b7b0


void MoreMountains_Tools_MMSoundManagerSettingsSO__ResetSoundSettings
               (MoreMountains_Tools_MMSoundManagerSettingsSO_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  
  pSVar2 = _Str_MMSoundManager_;
  pSVar4 = _Str_mmsound_settings;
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


// RVA 0x201b8a0


void MoreMountains_Tools_MMSoundManagerSettingsSO__SetTrackVolume
               (MoreMountains_Tools_MMSoundManagerSettingsSO_o *__this,int32_t track,float volume,
               MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSettings_o *pMVar1;
  System_String_o *pSVar2;
  UnityEngine_Audio_AudioMixer_o *pUVar3;
  code *pcVar4;
  float fVar5;
  
  if (volume <= 0.0) {
    volume = 0.0001;
  }
  if (track == 0) {
    pMVar1 = this->Settings;
    if (pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) goto code_r0x00018201ba71;
    pSVar2 = (pMVar1->fields).SfxVolumeParameter;
    pUVar3 = this->TargetAudioMixer;
    fVar5 = (float)(*(__this->klass->vtable)._11_NormalizedToMixerVolume.methodPtr)
                             (0,volume,(__this->klass->vtable)._11_NormalizedToMixerVolume.method);
    if (pUVar3 == (UnityEngine_Audio_AudioMixer_o *)0x0) goto code_r0x00018201ba71;
    UnityEngine_Audio_AudioMixer__SetFloat(pUVar3,pSVar2,fVar5);
    pMVar1 = this->Settings;
    if (pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) goto code_r0x00018201ba71;
    (pMVar1->fields).SfxVolume = volume;
  }
  else if (track == 1) {
    pMVar1 = this->Settings;
    if (pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) goto code_r0x00018201ba71;
    pSVar2 = (pMVar1->fields).MusicVolumeParameter;
    pUVar3 = this->TargetAudioMixer;
    fVar5 = (float)(*(__this->klass->vtable)._11_NormalizedToMixerVolume.methodPtr)
                             (0,volume,(__this->klass->vtable)._11_NormalizedToMixerVolume.method);
    if (pUVar3 == (UnityEngine_Audio_AudioMixer_o *)0x0) goto code_r0x00018201ba71;
    UnityEngine_Audio_AudioMixer__SetFloat(pUVar3,pSVar2,fVar5);
    pMVar1 = this->Settings;
    if (pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) goto code_r0x00018201ba71;
    (pMVar1->fields).MusicVolume = volume;
  }
  else if (track == 2) {
    pMVar1 = this->Settings;
    if (pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) goto code_r0x00018201ba71;
    pSVar2 = (pMVar1->fields).UIVolumeParameter;
    pUVar3 = this->TargetAudioMixer;
    fVar5 = (float)(*(__this->klass->vtable)._11_NormalizedToMixerVolume.methodPtr)
                             (0,volume,(__this->klass->vtable)._11_NormalizedToMixerVolume.method);
    if (pUVar3 == (UnityEngine_Audio_AudioMixer_o *)0x0) goto code_r0x00018201ba71;
    UnityEngine_Audio_AudioMixer__SetFloat(pUVar3,pSVar2,fVar5);
    pMVar1 = this->Settings;
    if (pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) goto code_r0x00018201ba71;
    (pMVar1->fields).UIVolume = volume;
  }
  else if (track == 3) {
    pMVar1 = this->Settings;
    if (pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) goto code_r0x00018201ba71;
    pSVar2 = (pMVar1->fields).MasterVolumeParameter;
    pUVar3 = this->TargetAudioMixer;
    fVar5 = (float)(*(__this->klass->vtable)._11_NormalizedToMixerVolume.methodPtr)
                             (0,volume,(__this->klass->vtable)._11_NormalizedToMixerVolume.method);
    if (pUVar3 == (UnityEngine_Audio_AudioMixer_o *)0x0) goto code_r0x00018201ba71;
    UnityEngine_Audio_AudioMixer__SetFloat(pUVar3,pSVar2,fVar5);
    pMVar1 = this->Settings;
    if (pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) goto code_r0x00018201ba71;
    (pMVar1->fields).MasterVolume = volume;
  }
  pMVar1 = this->Settings;
  if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
    if ((pMVar1->fields).AutoSave != false) {
      (*(__this->klass->vtable)._4_SaveSoundSettings.methodPtr)
                (__this,(__this->klass->vtable)._4_SaveSoundSettings.method);
    }
    return;
  }
code_r0x00018201ba71:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201b450


float MoreMountains_Tools_MMSoundManagerSettingsSO__GetTrackVolume
                (MoreMountains_Tools_MMSoundManagerSettingsSO_o *__this,int32_t track,
                MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSettings_o *pMVar1;
  code *pcVar2;
  UnityEngine_Audio_AudioMixer_o *__this_00;
  System_String_o *name;
  float fVar3;
  float afStackX_10 [6];
  
  afStackX_10[0] = 1.0;
  if (track == 0) {
    pMVar1 = this->Settings;
    if ((pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) ||
       (__this_00 = this->TargetAudioMixer,
       __this_00 == (UnityEngine_Audio_AudioMixer_o *)0x0)) {
code_r0x00018201b502:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      fVar3 = (float)(*pcVar2)();
      return fVar3;
    }
    name = (pMVar1->fields).SfxVolumeParameter;
  }
  else if (track == 1) {
    pMVar1 = this->Settings;
    if ((pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) ||
       (__this_00 = this->TargetAudioMixer,
       __this_00 == (UnityEngine_Audio_AudioMixer_o *)0x0)) goto code_r0x00018201b502;
    name = (pMVar1->fields).MusicVolumeParameter;
  }
  else if (track == 2) {
    pMVar1 = this->Settings;
    if ((pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) ||
       (__this_00 = this->TargetAudioMixer,
       __this_00 == (UnityEngine_Audio_AudioMixer_o *)0x0)) goto code_r0x00018201b502;
    name = (pMVar1->fields).UIVolumeParameter;
  }
  else {
    if (track != 3) goto code_r0x00018201b4e3;
    pMVar1 = this->Settings;
    if ((pMVar1 == (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) ||
       (__this_00 = this->TargetAudioMixer,
       __this_00 == (UnityEngine_Audio_AudioMixer_o *)0x0)) goto code_r0x00018201b502;
    name = (pMVar1->fields).MasterVolumeParameter;
  }
  UnityEngine_Audio_AudioMixer__GetFloat(__this_00,name,afStackX_10);
code_r0x00018201b4e3:
  fVar3 = (float)(*(__this->klass->vtable)._12_MixerVolumeToNormalized.methodPtr)
                           (__this,afStackX_10[0],
                            (__this->klass->vtable)._12_MixerVolumeToNormalized.method);
  return fVar3;
}


// RVA 0x201b510


void MoreMountains_Tools_MMSoundManagerSettingsSO__GetTrackVolumes
               (MoreMountains_Tools_MMSoundManagerSettingsSO_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSettings_o *pMVar1;
  code *pcVar2;
  float fVar3;
  
  pMVar1 = this->Settings;
  fVar3 = (float)(*(__this->klass->vtable)._8_GetTrackVolume.methodPtr)
                           (__this,3,(__this->klass->vtable)._8_GetTrackVolume.method);
  if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
    (pMVar1->fields).MasterVolume = fVar3;
    pMVar1 = this->Settings;
    fVar3 = (float)(*(__this->klass->vtable)._8_GetTrackVolume.methodPtr)
                             (__this,1,(__this->klass->vtable)._8_GetTrackVolume.method);
    if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
      (pMVar1->fields).MusicVolume = fVar3;
      pMVar1 = this->Settings;
      fVar3 = (float)(*(__this->klass->vtable)._8_GetTrackVolume.methodPtr)
                               (__this,0,(__this->klass->vtable)._8_GetTrackVolume.method);
      if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
        (pMVar1->fields).SfxVolume = fVar3;
        pMVar1 = this->Settings;
        fVar3 = (float)(*(__this->klass->vtable)._8_GetTrackVolume.methodPtr)
                                 (__this,2,(__this->klass->vtable)._8_GetTrackVolume.method);
        if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
          (pMVar1->fields).UIVolume = fVar3;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201b210


void MoreMountains_Tools_MMSoundManagerSettingsSO__ApplyTrackVolumes
               (MoreMountains_Tools_MMSoundManagerSettingsSO_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSettings_o *pMVar1;
  System_String_o *pSVar2;
  UnityEngine_Audio_AudioMixer_o *pUVar3;
  code *pcVar4;
  float fVar5;
  
  pMVar1 = this->Settings;
  if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
    if ((pMVar1->fields).OverrideMixerSettings == false) {
      return;
    }
    pSVar2 = (pMVar1->fields).MasterVolumeParameter;
    pUVar3 = this->TargetAudioMixer;
    fVar5 = (float)(*(__this->klass->vtable)._11_NormalizedToMixerVolume.methodPtr)
                             (__this,(pMVar1->fields).MasterVolume,
                              (__this->klass->vtable)._11_NormalizedToMixerVolume.method);
    if (pUVar3 != (UnityEngine_Audio_AudioMixer_o *)0x0) {
      UnityEngine_Audio_AudioMixer__SetFloat(pUVar3,pSVar2,fVar5);
      pMVar1 = this->Settings;
      if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
        pUVar3 = this->TargetAudioMixer;
        pSVar2 = (pMVar1->fields).MusicVolumeParameter;
        fVar5 = (float)(*(__this->klass->vtable)._11_NormalizedToMixerVolume.methodPtr)
                                 (__this,(pMVar1->fields).MusicVolume,
                                  (__this->klass->vtable)._11_NormalizedToMixerVolume.method);
        if (pUVar3 != (UnityEngine_Audio_AudioMixer_o *)0x0) {
          UnityEngine_Audio_AudioMixer__SetFloat(pUVar3,pSVar2,fVar5);
          pMVar1 = this->Settings;
          if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
            pUVar3 = this->TargetAudioMixer;
            pSVar2 = (pMVar1->fields).SfxVolumeParameter;
            fVar5 = (float)(*(__this->klass->vtable)._11_NormalizedToMixerVolume.methodPtr)
                                     (__this,(pMVar1->fields).SfxVolume,
                                      (__this->klass->vtable)._11_NormalizedToMixerVolume.method);
            if (pUVar3 != (UnityEngine_Audio_AudioMixer_o *)0x0) {
              UnityEngine_Audio_AudioMixer__SetFloat(pUVar3,pSVar2,fVar5);
              pMVar1 = this->Settings;
              if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
                pUVar3 = this->TargetAudioMixer;
                pSVar2 = (pMVar1->fields).UIVolumeParameter;
                fVar5 = (float)(*(__this->klass->vtable)._11_NormalizedToMixerVolume.methodPtr)
                                         (__this,(pMVar1->fields).UIVolume,
                                          (__this->klass->vtable)._11_NormalizedToMixerVolume.method
                                         );
                if (pUVar3 != (UnityEngine_Audio_AudioMixer_o *)0x0) {
                  UnityEngine_Audio_AudioMixer__SetFloat(pUVar3,pSVar2,fVar5);
                  pMVar1 = this->Settings;
                  if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
                    if ((pMVar1->fields).MasterOn == false) {
                      pUVar3 = this->TargetAudioMixer;
                      if (pUVar3 == (UnityEngine_Audio_AudioMixer_o *)0x0)
                      goto code_r0x00018201b43c;
                      UnityEngine_Audio_AudioMixer__SetFloat
                                (pUVar3,(pMVar1->fields).MasterVolumeParameter,-80.0);
                    }
                    pMVar1 = this->Settings;
                    if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
                      if ((pMVar1->fields).MusicOn == false) {
                        pUVar3 = this->TargetAudioMixer;
                        if (pUVar3 == (UnityEngine_Audio_AudioMixer_o *)0x0)
                        goto code_r0x00018201b43c;
                        UnityEngine_Audio_AudioMixer__SetFloat
                                  (pUVar3,(pMVar1->fields).MusicVolumeParameter,-80.0);
                      }
                      pMVar1 = this->Settings;
                      if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
                        if ((pMVar1->fields).SfxOn == false) {
                          pUVar3 = this->TargetAudioMixer;
                          if (pUVar3 == (UnityEngine_Audio_AudioMixer_o *)0x0)
                          goto code_r0x00018201b43c;
                          UnityEngine_Audio_AudioMixer__SetFloat
                                    (pUVar3,(pMVar1->fields).SfxVolumeParameter,-80.0);
                        }
                        pMVar1 = this->Settings;
                        if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
                          if ((pMVar1->fields).UIOn == false) {
                            pUVar3 = this->TargetAudioMixer;
                            if (pUVar3 == (UnityEngine_Audio_AudioMixer_o *)0x0)
                            goto code_r0x00018201b43c;
                            UnityEngine_Audio_AudioMixer__SetFloat
                                      (pUVar3,(pMVar1->fields).UIVolumeParameter,-80.0);
                          }
                          pMVar1 = this->Settings;
                          if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettings_o *)0x0) {
                            if ((pMVar1->fields).AutoSave == false) {
                              return;
                            }
                            (*(__this->klass->vtable)._4_SaveSoundSettings.methodPtr)
                                      (__this,(__this->klass->vtable)._4_SaveSoundSettings.method);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018201b43c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201b790


float MoreMountains_Tools_MMSoundManagerSettingsSO__NormalizedToMixerVolume
                (MoreMountains_Tools_MMSoundManagerSettingsSO_o *__this,float normalizedVolume,
                MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1804e6010(normalizedVolume);
  return fVar1 * this->MixerValuesMultiplier;
}


// RVA 0x201b710


float MoreMountains_Tools_MMSoundManagerSettingsSO__MixerVolumeToNormalized
                (MoreMountains_Tools_MMSoundManagerSettingsSO_o *__this,float mixerVolume,
                MethodInfo *method)

{
  float fVar1;
  double dVar2;
  
  fVar1 = this->MixerValuesMultiplier;
  dVar2 = System_Math__Pow(10.0,(double)(mixerVolume / fVar1));
  return (float)dVar2;
}


// RVA 0x201ba80


void MoreMountains_Tools_MMSoundManagerSettingsSO___ctor
               (MoreMountains_Tools_MMSoundManagerSettingsSO_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->MixerValuesMultiplier = 20.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


