// RVA 0x1539090


void System_ValueTuple<int__int__float>___ctor
               (Unity_Cinemachine_CinemachineOrbitalTransposer_Heading_o *__this,int32_t def,
               int32_t filterStrength,float bias,MethodInfo *method)

{
  this->m_Bias = bias;
  this->m_Definition = def;
  this->m_VelocityFilterStrength = filterStrength;
  return;
}


// RVA 0x2006040


void MoreMountains_Tools_MMSoundManagerTrackEvent__Trigger
               (int32_t trackEventType,int32_t track,float volume,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  MoreMountains_Tools_MMSoundManagerTrackEvent_StaticFields *pMVar3;
  MoreMountains_Tools_MMSoundManagerTrackEvent_Fields aMStack_28 [2];
  
  if (DAT_184be6d24 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerTrackEvent>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo);
    DAT_184be6d24 = '\x01';
  }
  (MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo->static_fields->e).fields.TrackEventType =
       trackEventType;
  (MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo->static_fields->e).fields.Track = track;
  (MoreMountains_Tools_MMSoundManagerTrackEvent_TypeInfo->static_fields->e).fields.Volume = volume;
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


