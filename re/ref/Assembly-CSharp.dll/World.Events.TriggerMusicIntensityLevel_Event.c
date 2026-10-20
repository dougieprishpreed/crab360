// RVA 0x623260


void World_Events_TriggerMusicIntensityLevel_Event__RunEvent
               (World_Events_TriggerMusicIntensityLevel_Event_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  System_Type_o *arg0;
  System_String_o *pSVar4;
  
  if (cRam0000000184bdded0 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_HasInstance__)
    ;
    il2cpp_init_metadata(&Str___0___is_obsolete__Not_triggering_the_intensity_change_from_);
    cRam0000000184bdded0 = '\x01';
  }
  bVar3 = MoreMountains_Tools_MMPersistentSingleton<object>__get_HasInstance
                    (
                    _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_HasInstance__
                    );
  if (!bVar3) {
    return;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  pSVar4 = System_String__Format
                     (_Str___0___is_obsolete__Not_triggering_the_intensity_change_from_,
                      (Il2CppObject *)arg0);
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,2,pSVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


