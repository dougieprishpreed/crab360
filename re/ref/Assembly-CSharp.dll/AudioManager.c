// RVA 0x516000


Unity_Services_Core_Environments_Internal_Environments_o *
AudioManager__get_BossMusicChanger
          (Unity_Services_Core_Registration_CorePackageInitializer_o *__this,MethodInfo *method)

{
  return this->_Environments_k__BackingField;
}


// RVA 0x5a5500


float AudioManager__get_GlobalVolume(AudioManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__float__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  bool bVar3;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields value;
  float fVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  key = _Str_GlobalVolume;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__float>_TryGetValue__);
    if (!bVar3) {
      if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BetterPrefs_TypeInfo);
      }
      pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
      value = (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
               )UnityEngine_PlayerPrefs__GetFloat(key,1.0);
      if (pSVar1 == (System_Collections_Generic_Dictionary_string__float__o *)0x0)
      goto code_r0x0001805bbe9f;
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)key
                 ,(float)value,
                 _Method_System_Collections_Generic_Dictionary<string__float>_set_Item__);
      aSStackX_8[0] = value;
    }
    return (float)aSStackX_8[0];
  }
code_r0x0001805bbe9f:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


// RVA 0x5a56f0


void AudioManager__set_GlobalVolume(AudioManager_o *__this,float value,MethodInfo *method)

{
  AK_Wwise_RTPC_o *pAVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  undefined8 in_RDX;
  uint32_t in_rtpcID;
  undefined8 in_R9;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  
  if (cRam0000000184bdda38 == '\0') {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo,in_RDX,method,in_R9,CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da),
                  CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc));
    il2cpp_init_metadata(&Str_GlobalVolume);
    cRam0000000184bdda38 = '\x01';
  }
  if (value < 0.0) {
    value = 0.0;
  }
  else if (1.0 < value) {
    value = 1.0;
  }
  BetterPrefs__SetFloat(_Str_GlobalVolume,value,true);
  pAVar1 = this->_userMixGlobal;
  if (pAVar1 != (AK_Wwise_RTPC_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
    if (cVar3 != '\0') {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 == '\0') {
        in_rtpcID = 0;
      }
      else {
        lVar4 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_rtpcID = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetRTPCValue(in_rtpcID,value);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a55e0


float AudioManager__get_SFXVolume(AudioManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__float__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  bool bVar3;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields value;
  float fVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  key = _Str_SFXVolume;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__float>_TryGetValue__);
    if (!bVar3) {
      if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BetterPrefs_TypeInfo);
      }
      pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
      value = (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
               )UnityEngine_PlayerPrefs__GetFloat(key,1.0);
      if (pSVar1 == (System_Collections_Generic_Dictionary_string__float__o *)0x0)
      goto code_r0x0001805bbe9f;
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)key
                 ,(float)value,
                 _Method_System_Collections_Generic_Dictionary<string__float>_set_Item__);
      aSStackX_8[0] = value;
    }
    return (float)aSStackX_8[0];
  }
code_r0x0001805bbe9f:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


// RVA 0x5a5860


void AudioManager__set_SFXVolume(AudioManager_o *__this,float value,MethodInfo *method)

{
  AK_Wwise_RTPC_o *pAVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  undefined8 in_RDX;
  uint32_t in_rtpcID;
  undefined8 in_R9;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  
  if (cRam0000000184bdda3a == '\0') {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo,in_RDX,method,in_R9,CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da),
                  CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc));
    il2cpp_init_metadata(&Str_SFXVolume);
    cRam0000000184bdda3a = '\x01';
  }
  if (value < 0.0) {
    value = 0.0;
  }
  else if (1.0 < value) {
    value = 1.0;
  }
  BetterPrefs__SetFloat(_Str_SFXVolume,value,true);
  pAVar1 = this->_userMixSFX;
  if (pAVar1 != (AK_Wwise_RTPC_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
    if (cVar3 != '\0') {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 == '\0') {
        in_rtpcID = 0;
      }
      else {
        lVar4 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_rtpcID = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetRTPCValue(in_rtpcID,value);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a5570


float AudioManager__get_MusicVolume(AudioManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__float__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  bool bVar3;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields value;
  float fVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  key = _Str_MusicVolume;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__float>_TryGetValue__);
    if (!bVar3) {
      if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BetterPrefs_TypeInfo);
      }
      pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
      value = (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
               )UnityEngine_PlayerPrefs__GetFloat(key,1.0);
      if (pSVar1 == (System_Collections_Generic_Dictionary_string__float__o *)0x0)
      goto code_r0x0001805bbe9f;
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)key
                 ,(float)value,
                 _Method_System_Collections_Generic_Dictionary<string__float>_set_Item__);
      aSStackX_8[0] = value;
    }
    return (float)aSStackX_8[0];
  }
code_r0x0001805bbe9f:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


// RVA 0x5a57b0


void AudioManager__set_MusicVolume(AudioManager_o *__this,float value,MethodInfo *method)

{
  AK_Wwise_RTPC_o *pAVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  undefined8 in_RDX;
  uint32_t in_rtpcID;
  undefined8 in_R9;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  
  if (cRam0000000184bdda3c == '\0') {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo,in_RDX,method,in_R9,CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da),
                  CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc));
    il2cpp_init_metadata(&Str_MusicVolume);
    cRam0000000184bdda3c = '\x01';
  }
  if (value < 0.0) {
    value = 0.0;
  }
  else if (1.0 < value) {
    value = 1.0;
  }
  BetterPrefs__SetFloat(_Str_MusicVolume,value,true);
  pAVar1 = this->_userMixMusic;
  if (pAVar1 != (AK_Wwise_RTPC_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
    if (cVar3 != '\0') {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 == '\0') {
        in_rtpcID = 0;
      }
      else {
        lVar4 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_rtpcID = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetRTPCValue(in_rtpcID,value);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a54a0


float AudioManager__get_EvolutionPickerRevealVolume(AudioManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__float__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  bool bVar3;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields value;
  float fVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  key = _Str_EvolutionPickerReveal;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__float>_TryGetValue__);
    if (!bVar3) {
      if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BetterPrefs_TypeInfo);
      }
      pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
      value = (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
               )UnityEngine_PlayerPrefs__GetFloat(key,1.0);
      if (pSVar1 == (System_Collections_Generic_Dictionary_string__float__o *)0x0)
      goto code_r0x0001805bbe9f;
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)key
                 ,(float)value,
                 _Method_System_Collections_Generic_Dictionary<string__float>_set_Item__);
      aSStackX_8[0] = value;
    }
    return (float)aSStackX_8[0];
  }
code_r0x0001805bbe9f:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


// RVA 0x5a5640


void AudioManager__set_EvolutionPickerRevealVolume
               (AudioManager_o *__this,float value,MethodInfo *method)

{
  AK_Wwise_RTPC_o *pAVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  undefined8 in_RDX;
  uint32_t in_rtpcID;
  undefined8 in_R9;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  
  if (cRam0000000184bdda3e == '\0') {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo,in_RDX,method,in_R9,CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da),
                  CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc));
    il2cpp_init_metadata(&Str_EvolutionPickerReveal);
    cRam0000000184bdda3e = '\x01';
  }
  if (value < 0.0) {
    value = 0.0;
  }
  else if (1.0 < value) {
    value = 1.0;
  }
  BetterPrefs__SetFloat(_Str_EvolutionPickerReveal,value,true);
  pAVar1 = this->_userMixEvolutionPickerReveal;
  if (pAVar1 != (AK_Wwise_RTPC_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
    if (cVar3 != '\0') {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 == '\0') {
        in_rtpcID = 0;
      }
      else {
        lVar4 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_rtpcID = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetRTPCValue(in_rtpcID,value);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a4fd0


System_Collections_IEnumerator_o * AudioManager__Start(AudioManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(AudioManager_<Start>d__43_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x5a4050


void AudioManager__OnGeneticsRequested(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  AK_Wwise_State_o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  __this_00 = this->_geneticsMusicState;
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar1 = __this_00->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a38c0


void AudioManager__ContinueOnDestroy(AudioManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  AK_Wwise_Event_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *gameObject;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bdda40 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184bdda40 = '\x01';
  }
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__);
  __this_00 = this->_stopMusicEvent;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(__this_00,gameObject);
    pHVar2 = this->_permanentEventBinder;
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      if (DAT_184bdf181 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                     );
        DAT_184bdf181 = '\x01';
      }
      pSVar3 = (pHVar2->fields).m_Listeners;
      if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
        index = (pSVar3->fields)._size;
        while (index = index + -1, -1 < index) {
          pSVar3 = (pHVar2->fields).m_Listeners;
          if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0)
             || (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                     _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                                    ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
          (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
        }
        pSVar3 = (pHVar2->fields).m_Listeners;
        if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
          length = (pSVar3->fields)._size;
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar3->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          return;
        }
      }
LAB_1807d9f9c:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a46f0


void AudioManager__ResetGameplayMusic(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_State_o **ppAVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  __this_00 = this->_sessionEventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  ppAVar1 = &this->_currentMinibossMusicOverrideState;
  this->_HasCurrentMinibossOverrideState_k__BackingField = false;
  this->_currentMinibossMusicOverrideState = (AK_Wwise_State_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppAVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppAVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x5a4b10


void AudioManager__StartCombatMusic(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  AkCallbackManager_EventCallback_o *callback;
  
  __this_00 = this->_startMusicEvent;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  callback = (AkCallbackManager_EventCallback_o *)
             func_0x00018044fd60(AkCallbackManager_EventCallback_TypeInfo);
  System_Action<object__int__long>___ctor();
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post
              (__this_00,gameObject,0x2004,callback,(Il2CppObject *)__this);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a3e40


void AudioManager__OnGameplayEnded(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *gameObject;
  System_Type_o *arg0;
  System_String_o *message;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
  if (bVar2) {
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if (**(longlong **)(lVar3 + 0xb8) == 0) goto code_r0x0001805a403d;
    if (*(char *)(**(longlong **)(lVar3 + 0xb8) + 0x78) != '\0') {
      this->_HasCurrentMinibossOverrideState_k__BackingField = false;
      this->_currentKilledByMinibossOverrideState = (AK_Wwise_State_o *)0x0;
      func_0x00018044ee10(&this->_currentKilledByMinibossOverrideState);
      AudioExtensions__SetValueWithLogging
                (this->_lastTriggeredNonBossIntensity);
      this->_lastPlayedNonPauseScreenMusicState =
           this->_lastTriggeredNonBossIntensity;
      func_0x00018044ee10(&this->_lastPlayedNonPauseScreenMusicState);
    }
  }
  __this_00 = this->_stopAllSfxEvent;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(__this_00,gameObject);
    bVar2 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar2) {
      AudioExtensions__SetValueWithLogging(this->_endScreenMusicState);
      this->_lastPlayedNonPauseScreenMusicState = (AK_Wwise_State_o *)0x0;
      func_0x00018044ee10(&this->_lastPlayedNonPauseScreenMusicState);
    }
    if (0 < this->_numDeafeningInPlace) {
      this->_numDeafeningInPlace = 0;
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      message = System_String__Format
                          (_Str___0___Cleared_Deafening,(Il2CppObject *)arg0);
      UnityEngine_Debug__Log((Il2CppObject *)message);
      AudioExtensions__SetValueWithLogging
                (this->_regular_DeafeningState);
    }
    return;
  }
code_r0x0001805a403d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a4160


void AudioManager__OnPlayerDied(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  AK_Wwise_State_o *pAVar6;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  if ((this->_HasCurrentMinibossOverrideState_k__BackingField != false) &&
     (this->_currentKilledByMinibossOverrideState != (AK_Wwise_State_o *)0x0)) {
    pAVar6 = this->_currentKilledByMinibossOverrideState;
    pAVar1 = pAVar6->klass;
    cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)(pAVar6,(pAVar1->vtable)._8_IsValid.method);
    if (cVar3 != '\0') {
      pAVar6 = this->_currentKilledByMinibossOverrideState;
      goto AudioExtensions__SetValueWithLogging;
    }
  }
  pAVar6 = this->_playerDiedMusicState;
AudioExtensions__SetValueWithLogging:
  if (pAVar6 != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar6,(pAVar6->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(pAVar6->klass->vtable)._7_get_Name.methodPtr)
                         (pAVar6,(pAVar6->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)(pAVar6);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId((AK_Wwise_BaseGroupType_o *)pAVar6)
      ;
      pAVar1 = pAVar6->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (pAVar6,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(pAVar6->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (pAVar6,(pAVar6->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a3ae0


void AudioManager__OnAudioEvent
               (AudioManager_o *__this,Il2CppObject *in_cookie,int32_t in_type,
               AkCallbackInfo_o *in_info,MethodInfo *method)

{
  byte bVar1;
  AudioManager_StringToRarityMapping_o *__this_00;
  Helpers_Events_Event_uint__o *__this_01;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  Helpers_Events_Event_o *__this_02;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_18 [4];
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStack_18 [4];
  
  aSStackX_18[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_18[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_18[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_18[0].SerializeUnityFieldsFalseResult = false;
  if ((in_type == 0x2000) && (in_info != (AkCallbackInfo_o *)0x0)) {
    bVar1 = (AkMusicSyncCallbackInfo_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (in_info->klass->_2).naturalAligment) &&
       ((in_info->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)AkMusicSyncCallbackInfo_TypeInfo)) {
      pSVar5 = AkMusicSyncCallbackInfo__get_userCueName
                         ((AkMusicSyncCallbackInfo_o *)in_info);
      __this_00 = this->_evolutionScreenCallbackMarkersMeaning;
      if (__this_00 != (AudioManager_StringToRarityMapping_o *)0x0) {
        bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                           (Il2CppObject *)pSVar5,
                           (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                            *)aSStackX_18,
                           _Method_System_Collections_Generic_Dictionary<string__ERarity>_TryGetValue__
                          );
        if (bVar3) {
          aSStack_18[0] = aSStackX_18[0];
          pIVar6 = (Il2CppObject *)func_0x00018044ede0(General_ERarity_TypeInfo,aSStack_18);
          pSVar5 = System_String__Format
                             (_Str__AudioManager__OnAudioEvent__Evolution_Screen_Triggered___0_,
                              pIVar6);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
          __this_01 = (Helpers_Events_Event_uint__o *)
                      this->OnEvolutionScreenRarityTriggered;
          if (__this_01 != (Helpers_Events_Event_uint__o *)0x0) {
            Helpers_Events_Event<int>__Invoke
                      (__this_01,(uint32_t)aSStackX_18[0],
                       _Method_Helpers_Events_Event<ERarity>_Invoke__);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
        cVar4 = func_0x000182133030(pSVar5);
        if (cVar4 == '\0') {
          cVar4 = func_0x000182133030(pSVar5);
          if (cVar4 == '\0') {
            pSVar5 = System_String__Concat
                               (_Str__AudioManager__OnAudioEvent__Unhandled_user_cue__,pSVar5);
            UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
            return;
          }
          UnityEngine_Debug__Log
                    (_Str__AudioManager__OnAudioEvent__OnBossCountdownStarted);
          __this_02 = this->OnBossCountdownStarted;
        }
        else {
          UnityEngine_Debug__Log
                    (_Str__AudioManager__OnAudioEvent__OnBossStartTriggered);
          __this_02 = this->OnBossStartTriggered;
        }
        if (__this_02 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(__this_02);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  aSStack_18[0] =
       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields)
       in_type;
  pIVar6 = (Il2CppObject *)func_0x00018044ede0(AkCallbackType_TypeInfo,aSStack_18);
  pSVar5 = System_String__Format
                     (_Str__AudioManager__OnAudioEvent__Unhandled_event_type___0_,pIVar6);
  UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar5);
  return;
}


// RVA 0x5a4a30


void AudioManager__SetIsEnemyAlphaRtpcOnGameObject
               (AudioManager_o *__this,UnityEngine_GameObject_o *gameObject,bool isAlpha,
               MethodInfo *method)

{
  AK_Wwise_RTPC_o *pAVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  uint32_t in_rtpcID;
  float in_value;
  
  if (isAlpha) {
    in_value = 1.0;
  }
  else {
    in_value = 0.0;
  }
  pAVar1 = this->_enemyAlphaRtpc;
  if (pAVar1 != (AK_Wwise_RTPC_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
    if (cVar3 != '\0') {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 == '\0') {
        in_rtpcID = 0;
      }
      else {
        lVar4 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_rtpcID = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetRTPCValue(in_rtpcID,in_value,gameObject);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a4a70


void AudioManager__SetTerrainTypeForGameObject
               (AudioManager_o *__this,UnityEngine_GameObject_o *gameObject,int32_t terrainType,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  uint32_t in_switchGroup;
  longlong lVar3;
  AK_Wwise_Switch_o *__this_00;
  uint32_t in_switchState;
  
  if ((terrainType != 0) && (terrainType != 1)) {
    if (terrainType == 2) {
      __this_00 = this->_sandTerrainSwitch;
      goto code_r0x0001805a4ab3;
    }
    if (terrainType == 3) {
      __this_00 = this->_waterTerrainSwitch;
      goto code_r0x0001805a4ab3;
    }
    if (terrainType == 4) {
      __this_00 = this->_snowTerrainSwitch;
      goto code_r0x0001805a4ab3;
    }
  }
  __this_00 = this->_grassTerrainSwitch;
code_r0x0001805a4ab3:
  if (__this_00 == (AK_Wwise_Switch_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  cVar2 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
  if (cVar2 != '\0') {
    in_switchGroup =
         AK_Wwise_BaseGroupType__get_GroupId
                   ((AK_Wwise_BaseGroupType_o *)__this_00);
    cVar2 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar2 == '\0') {
      in_switchState = 0;
    }
    else {
      lVar3 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
      if (lVar3 == 0) {
        /*NullRef*/ THROW();
        return;
      }
      in_switchState = *(uint32_t *)(lVar3 + 0x20);
    }
    AkSoundEngine__SetSwitch(in_switchGroup,in_switchState,gameObject);
  }
  return;
}


// RVA 0x5a5560


bool AudioManager__get_HasCurrentMinibossOverrideState
               (QFSW_QC_QuantumConsole_o *__this,MethodInfo *method)

{
  return this->_IsActive_k__BackingField;
}


// RVA 0x5a57a0


void AudioManager__set_HasCurrentMinibossOverrideState
               (QFSW_QC_QuantumConsole_o *__this,bool value,MethodInfo *method)

{
  this->_IsActive_k__BackingField = value;
  return;
}


// RVA 0x5a50a0


void AudioManager__TriggerCountdownToBossMusic(AudioManager_o *__this,MethodInfo *method)

{
  int iVar1;
  AK_Wwise_State_c *pAVar2;
  AK_Wwise_State_array *pAVar3;
  AK_Wwise_State_o *__this_00;
  code *pcVar4;
  char cVar5;
  uint32_t in_stateGroup;
  longlong lVar6;
  System_String_o *pSVar7;
  int iVar8;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  pAVar3 = this->_gameMusicCountdownToBossIntensityStates;
  if (pAVar3 == (AK_Wwise_State_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = this->_currentIntensityLevel;
  iVar8 = (int)pAVar3->max_length;
  if (iVar1 + -1 <= iVar8 + -1) {
    iVar8 = iVar1;
  }
  pAVar3 = this->_gameMusicCountdownToBossIntensityStates;
  if ((uint)pAVar3->max_length <= iVar8 - 1U) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  this->_lastTriggeredNonBossIntensity = pAVar3->m_Items[(longlong)iVar8 + -1];
  func_0x00018044ee10(&this->_lastTriggeredNonBossIntensity);
  if (this->_HasCurrentMinibossOverrideState_k__BackingField != false) {
    return;
  }
  this->_lastPlayedNonPauseScreenMusicState =
       this->_lastTriggeredNonBossIntensity;
  func_0x00018044ee10(&this->_lastPlayedNonPauseScreenMusicState);
  __this_00 = this->_lastTriggeredNonBossIntensity;
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar5 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar7 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar7 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar7);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
    }
    cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar5 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar2 = __this_00->klass;
      cVar5 = (*(pAVar2->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar2->vtable)._8_IsValid.method,pAVar2,in_R9,unaff_RBX);
      if (cVar5 == '\0') {
        in_state = 0;
      }
      else {
        lVar6 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar6 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar6 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a4cb0


void AudioManager__StartMiniBossMusic
               (AudioManager_o *__this,AK_Wwise_State_o *minibossAppearedState,
               AK_Wwise_State_o *diedDuringMinibossState,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  uint32_t in_stateGroup;
  longlong lVar3;
  System_String_o *pSVar4;
  uint32_t in_state;
  
  this->_HasCurrentMinibossOverrideState_k__BackingField = true;
  this->_currentMinibossMusicOverrideState = minibossAppearedState;
  func_0x00018044ee10(&this->_currentMinibossMusicOverrideState);
  this->_currentKilledByMinibossOverrideState = diedDuringMinibossState;
  func_0x00018044ee10(&this->_currentKilledByMinibossOverrideState,
                      diedDuringMinibossState);
  this->_lastPlayedNonPauseScreenMusicState = minibossAppearedState;
  func_0x00018044ee10(&this->_lastPlayedNonPauseScreenMusicState,minibossAppearedState);
  if (minibossAppearedState != (AK_Wwise_State_o *)0x0) {
    cVar2 = (*(minibossAppearedState->klass->vtable)._8_IsValid.methodPtr)
                      (minibossAppearedState,
                       (minibossAppearedState->klass->vtable)._8_IsValid.method);
    if (cVar2 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar4 = (System_String_o *)
               (*(minibossAppearedState->klass->vtable)._7_get_Name.methodPtr)
                         (minibossAppearedState,
                          (minibossAppearedState->klass->vtable)._7_get_Name.method);
      pSVar4 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar4);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
    }
    cVar2 = (*(minibossAppearedState->klass->vtable)._8_IsValid.methodPtr)(minibossAppearedState);
    if (cVar2 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)minibossAppearedState);
      cVar2 = (*(minibossAppearedState->klass->vtable)._8_IsValid.methodPtr)
                        (minibossAppearedState,
                         (minibossAppearedState->klass->vtable)._8_IsValid.method);
      if (cVar2 == '\0') {
        in_state = 0;
      }
      else {
        lVar3 = (*(minibossAppearedState->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (minibossAppearedState,
                           (minibossAppearedState->klass->vtable)._4_get_ObjectReference.method);
        if (lVar3 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar3 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a41c0


void AudioManager__PlayMinibossDeathMusicState
               (AudioManager_o *__this,AK_Wwise_State_o *winJingle,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  if (winJingle == (AK_Wwise_State_o *)0x0) {
    return;
  }
  if (winJingle != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(winJingle->klass->vtable)._8_IsValid.methodPtr)
                      (winJingle,(winJingle->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(winJingle->klass->vtable)._7_get_Name.methodPtr)
                         (winJingle,(winJingle->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(winJingle->klass->vtable)._8_IsValid.methodPtr)(winJingle);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)winJingle);
      pAVar1 = winJingle->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (winJingle,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(winJingle->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (winJingle,(winJingle->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a37d0


void AudioManager__ClearMinibossMusic(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_State_o **ppAVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  bVar5 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
  if (bVar5) {
    lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    if (**(longlong **)(lVar6 + 0xb8) == 0) {
      /*NullRef*/ THROW();
      return;
    }
    if (*(char *)(**(longlong **)(lVar6 + 0xb8) + 0x78) != '\0') {
      ppAVar1 = &this->_currentKilledByMinibossOverrideState;
      this->_HasCurrentMinibossOverrideState_k__BackingField = false;
      this->_currentKilledByMinibossOverrideState = (AK_Wwise_State_o *)0x0;
      if (_DAT_184bfa5b8 != 0) {
        uVar7 = (ulonglong)((uint)((ulonglong)ppAVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
          LOCK();
          bVar5 = uVar3 == *puVar2;
          if (bVar5) {
            *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppAVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar5);
      }
      return;
    }
  }
  return;
}


// RVA 0x5a4d80


void AudioManager__StartPoiPickerMusic
               (AudioManager_o *__this,World_POIs_APointOfInterest_o *pointOfInterest,
               bool isInBossFight,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *__this_00;
  AudioManager_TerrainToStateDictionary_o *pAVar1;
  code *pcVar2;
  bool bVar3;
  int32_t key;
  longlong lVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar5;
  World_MapGeneration_GridCellId_o gridCell;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  undefined1 auStackX_8 [8];
  int32_t aiStackX_10 [2];
  AK_Wwise_State_o *apAStack_48 [2];
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o UStack_28;
  
  this->_isInEvolutionPickerOrPoiPickerScreenState = true;
  apAStack_48[0] = (AK_Wwise_State_o *)0x0;
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (pointOfInterest != (World_POIs_APointOfInterest_o *)0x0) {
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar4 + 0xb8);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pointOfInterest);
    if ((__this_01 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar5 = UnityEngine_Transform__get_position(&UStack_28,__this_01),
       __this_00 != (World_MapGeneration_MapGenerator_o *)0x0)) {
      UStack_38.x = (pUVar5->fields).x;
      UStack_38.y = (pUVar5->fields).y;
      UStack_38.z = (pUVar5->fields).z;
      gridCell = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                           (__this_00,(UnityEngine_Vector3_o *)&UStack_38);
      key = World_MapGeneration_MapGenerator__GetExistingTerrainTypeAtCell
                      (__this_00,gridCell);
      pAVar1 = (&this->_regularPointOfInterestMusicLoops)[isInBossFight];
      if (pAVar1 != (AudioManager_TerrainToStateDictionary_o *)0x0) {
        bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pAVar1,key,
                           (Il2CppObject **)apAStack_48,
                           _Method_System_Collections_Generic_Dictionary<ETerrainType__State>_TryGetValue__
                          );
        if (!bVar3) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          aiStackX_10[0] = key;
          arg1 = (Il2CppObject *)
                 func_0x00018044ede0(World_MapGeneration_ETerrainType_TypeInfo,aiStackX_10);
          auStackX_8[0] = isInBossFight;
          arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_8);
          message = System_String__Format
                              (_Str___0___Missing_POI_state_for__1___Boss_state_checking____2_,
                               (Il2CppObject *)arg0,arg1,arg2);
          UnityEngine_Debug__LogError((Il2CppObject *)message);
          pAVar1 = this->_regularPointOfInterestMusicLoops;
          if (pAVar1 == (AudioManager_TerrainToStateDictionary_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          apAStack_48[0] =
               (AK_Wwise_State_o *)
               System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pAVar1,1,
                          _Method_System_Collections_Generic_Dictionary<ETerrainType__State>_get_Item__
                         );
        }
        this->_lastPlayedNonPauseScreenMusicState = apAStack_48[0];
        func_0x00018044ee10(&this->_lastPlayedNonPauseScreenMusicState);
        AudioExtensions__SetValueWithLogging(apAStack_48[0]);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a4800


void AudioManager__StopPoiPickerMusic(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_BaseGroupType_c *pAVar1;
  undefined8 uVar2;
  AK_Wwise_BaseGroupType_o *__this_00;
  code *pcVar3;
  char cVar4;
  uint32_t in_stateGroup;
  System_String_o *pSVar5;
  uint32_t in_state;
  undefined8 unaff_RBX;
  longlong lVar6;
  undefined8 in_R9;
  
  this->_isInEvolutionPickerOrPoiPickerScreenState = false;
  lVar6 = 0x110;
  if (this->_HasCurrentMinibossOverrideState_k__BackingField != false) {
    lVar6 = 0x140;
  }
  uVar2 = *(undefined8 *)((longlong)&__this->klass + lVar6);
  this->_lastPlayedNonPauseScreenMusicState =
       *(AK_Wwise_State_o **)((longlong)&__this->klass + lVar6);
  func_0x00018044ee10(&this->_lastPlayedNonPauseScreenMusicState,uVar2);
  __this_00 = *(AK_Wwise_BaseGroupType_o **)((longlong)&__this->klass + lVar6);
  if (__this_00 != (AK_Wwise_BaseGroupType_o *)0x0) {
    cVar4 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar4 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar4 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar4 != '\0') {
      in_stateGroup = AK_Wwise_BaseGroupType__get_GroupId(__this_00);
      pAVar1 = __this_00->klass;
      cVar4 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar4 == '\0') {
        in_state = 0;
      }
      else {
        lVar6 = (*(__this_00->klass->vtable)._4_unknown.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_unknown.method);
        if (lVar6 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar6 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a4bb0


void AudioManager__StartEvolutionPickerMusic
               (AudioManager_o *__this,int32_t highestRarity,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  AudioManager_MusicStateRarityMapping_o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  AK_Wwise_State_o *__this_01;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  __this_00 = this->_evolutionPickerRarityMusicStates;
  this->_isInEvolutionPickerOrPoiPickerScreenState = true;
  if (__this_00 == (AudioManager_MusicStateRarityMapping_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  __this_01 = (AK_Wwise_State_o *)
              General_RarityMapping<object>__GetForRarity
                        ((General_RarityMapping_T__o *)__this_00,highestRarity,
                         _Method_General_RarityMapping<State>_GetForRarity__);
  this->_lastPlayedNonPauseScreenMusicState = __this_01;
  func_0x00018044ee10(&this->_lastPlayedNonPauseScreenMusicState,__this_01);
  if (__this_01 != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(__this_01->klass->vtable)._8_IsValid.methodPtr)
                      (__this_01,(__this_01->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(__this_01->klass->vtable)._7_get_Name.methodPtr)
                         (__this_01,(__this_01->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(__this_01->klass->vtable)._8_IsValid.methodPtr)(__this_01);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_01);
      pAVar1 = __this_01->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_01,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(__this_01->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_01,(__this_01->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a4ad0


void AudioManager__StartBossEvolutionPickerMusic(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  AK_Wwise_State_o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  this->_lastPlayedNonPauseScreenMusicState =
       this->_bossEvolutionPickerMusicState;
  func_0x00018044ee10(&this->_lastPlayedNonPauseScreenMusicState);
  __this_00 = this->_bossEvolutionPickerMusicState;
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar1 = __this_00->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a3a20


void AudioManager__MarkEvolutionPickerFirstCardRevealed
               (AudioManager_o *__this,bool isInBossFight,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  AK_Wwise_State_o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  if (__this == (AudioManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  this->_lastPlayedNonPauseScreenMusicState =
       (&this->_evolutionPickerLoop)[isInBossFight];
  func_0x00018044ee10(&this->_lastPlayedNonPauseScreenMusicState);
  __this_00 = this->_lastPlayedNonPauseScreenMusicState;
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar1 = __this_00->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a40e0


void AudioManager__OnPauseScreenEntered(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  AK_Wwise_State_o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  AudioExtensions__SetValueWithLogging(this->_gameplayPausedGameState);
  __this_00 = this->_pauseScreenState;
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar1 = __this_00->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a3940


void AudioManager__DoSetPauseScreenMusic(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  AK_Wwise_State_o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  __this_00 = this->_pauseScreenState;
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar1 = __this_00->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a4110


void AudioManager__OnPauseScreenExited(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  AK_Wwise_State_o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  float fVar6;
  
  fVar6 = UnityEngine_Time__get_timeScale();
  if (0.0 < fVar6) {
    AudioExtensions__SetValueWithLogging
              (this->_gameplayPlayingGameState);
  }
  __this_00 = this->_lastPlayedNonPauseScreenMusicState;
  if (__this_00 == (AK_Wwise_State_o *)0x0) {
    return;
  }
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar1 = __this_00->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a4c30


void AudioManager__StartFinalBossTeaserTrailerAudio(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  uint32_t uVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *in_gameObjectID;
  
  this->_lastPlayedNonPauseScreenMusicState =
       this->_finalBossTeaserTrailerMusicState;
  func_0x00018044ee10(&this->_lastPlayedNonPauseScreenMusicState);
  AudioExtensions__SetValueWithLogging
            (this->_finalBossTeaserTrailerMusicState);
  AudioExtensions__SetValueWithLogging
            (this->_cinematicTrailerGameState);
  pAVar1 = this->_finalBossTeaserTrailerSfx;
  in_gameObjectID =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (pAVar1 == (AK_Wwise_Event_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                    (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
  if (cVar3 != '\0') {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      uVar4 = 0;
    }
    else {
      lVar5 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
      if (lVar5 == 0) {
        /*NullRef*/ THROW();
        return;
      }
      uVar4 = *(uint32_t *)(lVar5 + 0x20);
    }
    uVar4 = AkSoundEngine__PostEvent(uVar4,in_gameObjectID);
    (pAVar1->fields).m_playingId = uVar4;
    return;
  }
  return;
}


// RVA 0x5a3990


void AudioManager__MarkEnteredEndScreen(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  AK_Wwise_State_o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  AudioExtensions__SetValueWithLogging(this->_endScreenGameState);
  this->_lastPlayedNonPauseScreenMusicState = this->_endScreenMusicState;
  func_0x00018044ee10(&this->_lastPlayedNonPauseScreenMusicState);
  __this_00 = this->_endScreenMusicState;
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar1 = __this_00->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a39e0


void AudioManager__MarkEnteredProgressScreen(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  AK_Wwise_State_o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  this->_lastPlayedNonPauseScreenMusicState = this->_progressScreenMusicState;
  func_0x00018044ee10(&this->_lastPlayedNonPauseScreenMusicState);
  __this_00 = this->_progressScreenMusicState;
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar1 = __this_00->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a5040


void AudioManager__StopMusicEndless(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  uint32_t uVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  pAVar1 = this->_stopMusicEndlessEvent;
  pUVar6 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(pAVar1,pUVar6);
    pAVar1 = this->_stopMusicEvent;
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 != '\0') {
        cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                          (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
        if (cVar3 == '\0') {
          uVar4 = 0;
        }
        else {
          lVar5 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                            (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
          if (lVar5 == 0) {
            /*NullRef*/ THROW();
            return;
          }
          uVar4 = *(uint32_t *)(lVar5 + 0x20);
        }
        uVar4 = AkSoundEngine__PostEvent(uVar4,pUVar6);
        (pAVar1->fields).m_playingId = uVar4;
        return;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a4d30


void AudioManager__StartMusicEndless(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  AkCallbackManager_EventCallback_o *callback;
  UnityEngine_GameObject_o *pUVar3;
  
  pAVar1 = this->_startMusicEndlessEvent;
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pAVar1 == (AK_Wwise_Event_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  AK_Wwise_Event__Post(pAVar1,pUVar3);
  pAVar1 = this->_startMusicEvent;
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  callback = (AkCallbackManager_EventCallback_o *)
             func_0x00018044fd60(AkCallbackManager_EventCallback_TypeInfo);
  System_Action<object__int__long>___ctor();
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(pAVar1,pUVar3,0x2004,callback,(Il2CppObject *)__this);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a4650


void AudioManager__RegisterDeafening(AudioManager_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Type_o *arg0;
  System_String_o *message;
  
  iVar1 = this->_numDeafeningInPlace;
  this->_numDeafeningInPlace = iVar1 + 1;
  if (iVar1 == 0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    message = System_String__Format
                        (_Str___0___Started_Deafening,(Il2CppObject *)arg0);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    AudioExtensions__SetValueWithLogging
              (this->_deafened_DeafeningState);
  }
  return;
}


// RVA 0x5a5190


void AudioManager__UnregisterDeafening(AudioManager_o *__this,MethodInfo *method)

{
  int iVar1;
  AK_Wwise_State_c *pAVar2;
  AK_Wwise_State_o *__this_00;
  code *pcVar3;
  char cVar4;
  uint32_t in_stateGroup;
  longlong lVar5;
  System_Type_o *arg0;
  System_String_o *pSVar6;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  if (this->_numDeafeningInPlace < 1) {
    this->_numDeafeningInPlace = 0;
  }
  else {
    iVar1 = this->_numDeafeningInPlace;
    this->_numDeafeningInPlace = iVar1 + -1;
    if (iVar1 == 1) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      pSVar6 = System_String__Format
                         (_Str___0___Ended_Deafening,(Il2CppObject *)arg0);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
      __this_00 = this->_regular_DeafeningState;
      if (__this_00 != (AK_Wwise_State_o *)0x0) {
        cVar4 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
        if (cVar4 == '\0') {
          return;
        }
        if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
          pSVar6 = (System_String_o *)
                   (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                             (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
          pSVar6 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar6);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
        }
        cVar4 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
        if (cVar4 != '\0') {
          in_stateGroup =
               AK_Wwise_BaseGroupType__get_GroupId
                         ((AK_Wwise_BaseGroupType_o *)__this_00);
          pAVar2 = __this_00->klass;
          cVar4 = (*(pAVar2->vtable)._8_IsValid.methodPtr)
                            (__this_00,(pAVar2->vtable)._8_IsValid.method,pAVar2,in_R9,unaff_RBX);
          if (cVar4 == '\0') {
            in_state = 0;
          }
          else {
            lVar5 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                              (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
            if (lVar5 == 0) {
              /*NullRef*/ THROW();
              return;
            }
            in_state = *(uint32_t *)(lVar5 + 0x20);
          }
          AkSoundEngine__SetState(in_stateGroup,in_state);
        }
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x5a3730


void AudioManager__ClearDeafening(AudioManager_o *__this,MethodInfo *method)

{
  System_Type_o *arg0;
  System_String_o *message;
  
  if (0 < this->_numDeafeningInPlace) {
    this->_numDeafeningInPlace = 0;
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    message = System_String__Format
                        (_Str___0___Cleared_Deafening,(Il2CppObject *)arg0);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    AudioExtensions__SetValueWithLogging(this->_regular_DeafeningState)
    ;
  }
  return;
}


// RVA 0x5a3950


void AudioManager__IncreaseCurrentGameplayMusicIntensityLevel
               (AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_State_o **ppAVar1;
  ulonglong *puVar2;
  int iVar3;
  ulonglong uVar4;
  AK_Wwise_State_array *pAVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  bool bVar10;
  
  pAVar5 = this->_gameMusicIntensityStates;
  if (pAVar5 == (AK_Wwise_State_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((int)pAVar5->max_length <= this->_currentIntensityLevel) {
    return;
  }
  iVar3 = this->_currentIntensityLevel;
  iVar8 = iVar3 + 1;
  this->_currentIntensityLevel = iVar8;
  pAVar5 = this->_gameMusicIntensityStates;
  if (pAVar5 == (AK_Wwise_State_array *)0x0) {
    FUN_18044fdc0(0,iVar8,0);
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  iVar7 = (int)pAVar5->max_length;
  if (iVar3 <= iVar7 + -1) {
    iVar7 = iVar8;
  }
  pAVar5 = this->_gameMusicIntensityStates;
  if ((uint)pAVar5->max_length <= iVar7 - 1U) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  ppAVar1 = &this->_lastTriggeredNonBossIntensity;
  this->_lastTriggeredNonBossIntensity = pAVar5->m_Items[(longlong)iVar7 + -1];
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)ppAVar1 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar4 == *puVar2;
      if (bVar10) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppAVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


// RVA 0x5a4970


void AudioManager__SetCurrentGameplayMusicIntensityLevel
               (AudioManager_o *__this,int32_t intensityLevel,MethodInfo *method)

{
  AK_Wwise_State_o **ppAVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  AK_Wwise_State_array *pAVar4;
  code *pcVar5;
  int iVar6;
  ulonglong uVar7;
  bool bVar8;
  
  this->_currentIntensityLevel = intensityLevel;
  pAVar4 = this->_gameMusicIntensityStates;
  if (pAVar4 == (AK_Wwise_State_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar6 = (int)pAVar4->max_length;
  if (intensityLevel + -1 <= iVar6 + -1) {
    iVar6 = intensityLevel;
  }
  pAVar4 = this->_gameMusicIntensityStates;
  if ((uint)pAVar4->max_length <= iVar6 - 1U) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  ppAVar1 = &this->_lastTriggeredNonBossIntensity;
  this->_lastTriggeredNonBossIntensity = pAVar4->m_Items[(longlong)iVar6 + -1];
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppAVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppAVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x5a55d0


int32_t AudioManager__get_NumEnemiesOnScreenPriorityThreshold
                  (AudioManager_o *__this,MethodInfo *method)

{
  return this->_numEnemiesOnScreenPriorityThreshold;
}


// RVA 0x5a5490


float AudioManager__get_EnemyDistanceThreshold(AudioManager_o *__this,MethodInfo *method)

{
  return this->_enemyDistanceThreshold;
}


// RVA 0x5a41e0


void AudioManager__RefreshEnemyPrioritySystem(AudioManager_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  World_Characters_PlayerCharacter_o *__this_01;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar3;
  System_Collections_Generic_List_IEnemyCharacter__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  World_Characters_PlayerCharacter_o *pWVar6;
  code *pcVar7;
  undefined8 uVar8;
  ushort uVar16;
  ushort uVar17;
  bool bVar9;
  int32_t iVar10;
  int iVar11;
  longlong lVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  VirtualInvokeData *pVVar15;
  World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter;
  uint uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  float fVar21;
  UnityEngine_Vector3_o aUStack_68 [4];
  
  if (this->_enableEnemyPriorityAudioSystem != false) {
    bVar9 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar9) {
      lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      __this_00 = (World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar12 + 0xb8);
      __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if (((__this_01 != (World_Characters_PlayerCharacter_o *)0x0) &&
          (pUVar13 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                               ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)__this_01), pUVar13 != (UnityEngine_Transform_o *)0x0)) &&
         (pUVar14 = UnityEngine_Transform__get_position(aUStack_68,pUVar13),
         __this_00 != (World_Characters_Enemies_EnemyDirector_o *)0x0)) {
        uVar8._0_4_ = (pUVar14->fields).x;
        uVar8._4_4_ = (pUVar14->fields).y;
        iVar10 = World_Characters_Enemies_EnemyDirector__get_EnemiesOnScreenCount
                           (__this_00);
        pSVar3 = (__this_00->fields)._activeEnemies;
        if (pSVar3 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
          pSVar4 = pSVar3->klass;
          uVar16 = 0;
          iVar2 = this->_numEnemiesOnScreenPriorityThreshold;
          uVar17._0_1_ = (pSVar4->_2).rank;
          uVar17._1_1_ = (pSVar4->_2).minimumAlignment;
          if (uVar17 != 0) {
            pIVar5 = (pSVar4->_1).interfaceOffsets;
            do {
              if (pIVar5[uVar16].interfaceType ==
                  (Il2CppClass *)
                  System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo) {
                pVVar15 = &(pSVar4->vtable)._0_Equals + pIVar5[uVar16].offset;
                goto code_r0x0001805a43f6;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar17);
          }
          pVVar15 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar3,
                                  System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                                  ,0);
code_r0x0001805a43f6:
          iVar11 = (*pVVar15->methodPtr)(pSVar3,pVVar15->method);
          if (iVar11 < 1) {
            return;
          }
          uVar19 = 0;
          do {
            pSVar4 = pSVar3->klass;
            uVar16._0_1_ = (pSVar4->_2).rank;
            uVar16._1_1_ = (pSVar4->_2).minimumAlignment;
            if (uVar16 != 0) {
              pIVar5 = (pSVar4->_1).interfaceOffsets;
              uVar17 = 0;
              do {
                if (pIVar5[uVar17].interfaceType ==
                    (Il2CppClass *)
                    System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo) {
                  pVVar15 = &(pSVar4->vtable)._0_Equals + pIVar5[uVar17].offset;
                  goto code_r0x0001805a4466;
                }
                uVar17 = uVar17 + 1;
              } while (uVar17 < uVar16);
            }
            pVVar15 = (VirtualInvokeData *)
                      FUN_18044cf50(pSVar3,
                                    System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo
                                    ,0);
code_r0x0001805a4466:
            enemyCharacter =
                 (World_Characters_Enemies_IEnemyCharacter_o *)(*pVVar15->methodPtr)(pSVar3,uVar19);
            bVar9 = World_Characters_Enemies_EnemyDirector__IsEnemyOnScreen
                              (__this_00,enemyCharacter);
            if (enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) break;
            if (bVar9) {
              if (iVar10 < iVar2) {
                uVar20 = 2;
                goto code_r0x0001805a45f1;
              }
              lVar12 = FUN_180003600(4);
              if (lVar12 == 0) break;
              pWVar6 = *(World_Characters_PlayerCharacter_o **)(lVar12 + 0x200);
              lVar12 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                     enemyCharacter);
              if (lVar12 == 0) break;
              if ((pWVar6 == __this_01) ||
                 (*(World_Characters_PlayerCharacter_o **)(lVar12 + 0x180) == __this_01)) {
                FUN_180004190(7,World_Characters_Enemies_IEnemyCharacter_TypeInfo,enemyCharacter,2);
              }
              else {
                pUVar13 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
                if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
                pUVar14 = UnityEngine_Transform__get_position(aUStack_68,pUVar13);
                uVar20._0_4_ = (pUVar14->fields).x;
                uVar20._4_4_ = (pUVar14->fields).y;
                fVar21 = (float)FUN_1805a3020(uVar8,uVar20,0);
                pfVar1 = &this->_enemyDistanceThreshold;
                if (*pfVar1 <= fVar21 && fVar21 != *pfVar1) {
                  FUN_180004190(7,World_Characters_Enemies_IEnemyCharacter_TypeInfo,enemyCharacter,0
                               );
                }
                else {
                  FUN_180004190(7,World_Characters_Enemies_IEnemyCharacter_TypeInfo,enemyCharacter,1
                               );
                }
              }
            }
            else {
              uVar20 = 0;
code_r0x0001805a45f1:
              FUN_180004190(7,World_Characters_Enemies_IEnemyCharacter_TypeInfo,enemyCharacter,
                            uVar20);
            }
            uVar18 = (int)uVar19 + 1;
            uVar19 = (ulonglong)uVar18;
            if (iVar11 <= (int)uVar18) {
              return;
            }
          } while( true );
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x5a4860


void AudioManager__SetAudioPriorityStateRtpc
               (AudioManager_o *__this,UnityEngine_GameObject_o *gameObject,
               int32_t enemyAudioPriority,MethodInfo *method)

{
  AK_Wwise_RTPC_o *pAVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_Type_o *arg0;
  undefined8 uVar5;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar6;
  System_NotSupportedException_o *__this_00;
  uint32_t in_rtpcID;
  undefined4 in_register_00000084;
  float in_value;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  int32_t aiStackX_18 [4];
  
  if (enemyAudioPriority == 0) {
    in_value = this->_lowEnemyPriority;
  }
  else if (enemyAudioPriority == 1) {
    in_value = this->_mediumEnemyPriority;
  }
  else {
    if (enemyAudioPriority != 2) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aiStackX_18[0] = enemyAudioPriority;
      uVar5 = func_0x00018044faf0(&World_Characters_Enemies_EEnemyAudioPriority_TypeInfo);
      arg2 = (Il2CppObject *)func_0x00018044ede0(uVar5,aiStackX_18);
      arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEnemyAudioPriority);
      pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported___1___2_);
      pSVar6 = System_String__Format(pSVar6,(Il2CppObject *)arg0,arg1,arg2);
      uVar5 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
      __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar5);
      System_NotSupportedException___ctor(__this_00,pSVar6);
      uVar5 = func_0x00018044faf0(&Method_AudioManager_SetAudioPriorityStateRtpc__);
      FUN_18044fd80(__this_00,uVar5);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    in_value = this->_highEnemyPriority;
  }
  pAVar1 = this->_enemyPriorityRtpc;
  if (pAVar1 != (AK_Wwise_RTPC_o *)0x0) {
    if (cRam0000000184bdb25f == '\0') {
      il2cpp_init_metadata(&AkSoundEngine_TypeInfo,gameObject,
                    CONCAT44(in_register_00000084,enemyAudioPriority),0,
                    CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da));
      cRam0000000184bdb25f = '\x01';
    }
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
    if (cVar3 != '\0') {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 == '\0') {
        in_rtpcID = 0;
      }
      else {
        lVar4 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_rtpcID = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetRTPCValue(in_rtpcID,in_value,gameObject);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a3700


void AudioManager__AudioEventPost
               (AudioManager_o *__this,AK_Wwise_Event_o *myEvent,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  uint32_t uVar3;
  longlong lVar4;
  UnityEngine_GameObject_o *in_gameObjectID;
  
  in_gameObjectID =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (myEvent == (AK_Wwise_Event_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  cVar2 = (*(myEvent->klass->vtable)._8_IsValid.methodPtr)
                    (myEvent,(myEvent->klass->vtable)._8_IsValid.method);
  if (cVar2 != '\0') {
    cVar2 = (*(myEvent->klass->vtable)._8_IsValid.methodPtr)
                      (myEvent,(myEvent->klass->vtable)._8_IsValid.method);
    if (cVar2 == '\0') {
      uVar3 = 0;
    }
    else {
      lVar4 = (*(myEvent->klass->vtable)._4_get_ObjectReference.methodPtr)
                        (myEvent,(myEvent->klass->vtable)._4_get_ObjectReference.method);
      if (lVar4 == 0) {
        /*NullRef*/ THROW();
        return;
      }
      uVar3 = *(uint32_t *)(lVar4 + 0x20);
    }
    uVar3 = AkSoundEngine__PostEvent(uVar3,in_gameObjectID);
    (myEvent->fields).m_playingId = uVar3;
    return;
  }
  return;
}


// RVA 0x5a36d0


void AudioManager__AudioEventPost
               (AudioManager_o *__this,AK_Wwise_Event_o *myEvent,
               UnityEngine_GameObject_o *myGameObject,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  uint32_t uVar3;
  longlong lVar4;
  
  if (myEvent == (AK_Wwise_Event_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  cVar2 = (*(myEvent->klass->vtable)._8_IsValid.methodPtr)
                    (myEvent,(myEvent->klass->vtable)._8_IsValid.method);
  if (cVar2 != '\0') {
    cVar2 = (*(myEvent->klass->vtable)._8_IsValid.methodPtr)
                      (myEvent,(myEvent->klass->vtable)._8_IsValid.method);
    if (cVar2 == '\0') {
      uVar3 = 0;
    }
    else {
      lVar4 = (*(myEvent->klass->vtable)._4_get_ObjectReference.methodPtr)
                        (myEvent,(myEvent->klass->vtable)._4_get_ObjectReference.method);
      if (lVar4 == 0) {
        /*NullRef*/ THROW();
        return;
      }
      uVar3 = *(uint32_t *)(lVar4 + 0x20);
    }
    uVar3 = AkSoundEngine__PostEvent(uVar3,myGameObject);
    (myEvent->fields).m_playingId = uVar3;
    return;
  }
  return;
}


// RVA 0x5a4060


void AudioManager__OnMMEvent
               (AudioManager_o *__this,MoreMountains_TopDownEngine_TopDownEngineEvent_o *engineEvent
               ,MethodInfo *method)

{
  int iVar1;
  AK_Wwise_State_c *pAVar2;
  code *pcVar3;
  char cVar4;
  uint32_t in_stateGroup;
  longlong lVar5;
  System_String_o *pSVar6;
  AK_Wwise_State_o *__this_00;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  float fVar7;
  
  iVar1 = (engineEvent->fields).EventType;
  if (iVar1 == 4) {
    __this_00 = this->_gameplayPausedGameState;
  }
  else {
    if (iVar1 != 5) {
      return;
    }
    if (this->_isInEvolutionPickerOrPoiPickerScreenState == false) {
      fVar7 = UnityEngine_Time__get_timeScale();
      if (0.0 < fVar7) {
        AudioExtensions__SetValueWithLogging
                  (this->_gameplayPlayingGameState);
      }
      __this_00 = this->_lastPlayedNonPauseScreenMusicState;
      if (__this_00 == (AK_Wwise_State_o *)0x0) {
        return;
      }
    }
    else {
      __this_00 = this->_gameplayPlayingGameState;
    }
  }
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar4 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar4 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar6 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar6 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar6);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
    }
    cVar4 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar4 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar2 = __this_00->klass;
      cVar4 = (*(pAVar2->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar2->vtable)._8_IsValid.method,pAVar2,in_R9,unaff_RBX);
      if (cVar4 == '\0') {
        in_state = 0;
      }
      else {
        lVar5 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar5 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar5 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a3e30


void AudioManager__OnPoiScreenShown(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  AK_Wwise_State_o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  __this_00 = this->_gameplayPausedGameState;
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar1 = __this_00->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a3df0


void AudioManager__OnPoiScreenClosed(AudioManager_o *__this,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  AK_Wwise_State_o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  AudioExtensions__SetValueWithLogging(this->_gameplayPlayingGameState)
  ;
  __this_00 = this->_lastPlayedNonPauseScreenMusicState;
  if (__this_00 == (AK_Wwise_State_o *)0x0) {
    return;
  }
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar1 = __this_00->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a5140


void AudioManager__TryResumePreviousMusicStateAfterUnpausing
               (AudioManager_o *__this,bool force,MethodInfo *method)

{
  AK_Wwise_State_c *pAVar1;
  AK_Wwise_State_o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  float fVar6;
  
  if (!force) {
    fVar6 = UnityEngine_Time__get_timeScale();
    if (fVar6 <= 0.0) goto code_r0x0001805a5167;
  }
  AudioExtensions__SetValueWithLogging(this->_gameplayPlayingGameState)
  ;
code_r0x0001805a5167:
  __this_00 = this->_lastPlayedNonPauseScreenMusicState;
  if (__this_00 == (AK_Wwise_State_o *)0x0) {
    return;
  }
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar1 = __this_00->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar4 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a3a70


void AudioManager__OnApplicationFocus(AudioManager_o *__this,bool hasFocus,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  uint32_t uVar3;
  longlong lVar4;
  UnityEngine_GameObject_o *in_gameObjectID;
  AK_Wwise_Event_o *pAVar5;
  
  if (hasFocus) {
    AudioExtensions__SetValueWithLogging
              (this->_applicationFocusedState);
    pAVar5 = this->_applicationFocusedEvent;
  }
  else {
    AudioExtensions__SetValueWithLogging
              (this->_applicationUnfocusedState);
    pAVar5 = this->_applicationUnfocusedEvent;
  }
  in_gameObjectID =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (pAVar5 == (AK_Wwise_Event_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  cVar2 = (*(pAVar5->klass->vtable)._8_IsValid.methodPtr)
                    (pAVar5,(pAVar5->klass->vtable)._8_IsValid.method);
  if (cVar2 != '\0') {
    cVar2 = (*(pAVar5->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar5,(pAVar5->klass->vtable)._8_IsValid.method);
    if (cVar2 == '\0') {
      uVar3 = 0;
    }
    else {
      lVar4 = (*(pAVar5->klass->vtable)._4_get_ObjectReference.methodPtr)
                        (pAVar5,(pAVar5->klass->vtable)._4_get_ObjectReference.method);
      if (lVar4 == 0) {
        /*NullRef*/ THROW();
        return;
      }
      uVar3 = *(uint32_t *)(lVar4 + 0x20);
    }
    uVar3 = AkSoundEngine__PostEvent(uVar3,in_gameObjectID);
    (pAVar5->fields).m_playingId = uVar3;
    return;
  }
  return;
}


// RVA 0x5a5250


void AudioManager___ctor(AudioManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_o *pHVar2;
  AudioManager_MusicStateRarityMapping_o *__this_00;
  AudioManager_StringToRarityMapping_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_permanentEventBinder = pHVar1;
  func_0x00018044ee10(&this->_permanentEventBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_sessionEventBinder = pHVar1;
  func_0x00018044ee10(&this->_sessionEventBinder);
  pHVar2 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(pHVar2);
  this->OnBossCountdownStarted = pHVar2;
  func_0x00018044ee10(&this->OnBossCountdownStarted);
  pHVar2 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(pHVar2);
  this->OnBossStartTriggered = pHVar2;
  func_0x00018044ee10(&this->OnBossStartTriggered,pHVar2);
  __this_00 = (AudioManager_MusicStateRarityMapping_o *)
              func_0x00018044fd60(AudioManager_MusicStateRarityMapping_TypeInfo);
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this_00,
             _Method_General_RarityMapping<State>__ctor__);
  this->_evolutionPickerRarityMusicStates = __this_00;
  func_0x00018044ee10(&this->_evolutionPickerRarityMusicStates,__this_00);
  __this_01 = (AudioManager_StringToRarityMapping_o *)
              func_0x00018044fd60(AudioManager_StringToRarityMapping_TypeInfo);
  SerializableDictionary<object__Color>___ctor
            ((SerializableDictionary_TKey__TValue__TValueStorage__o *)__this_01,
             _Method_SerializableDictionary<string__ERarity>__ctor__);
  this->_evolutionScreenCallbackMarkersMeaning = __this_01;
  func_0x00018044ee10(&this->_evolutionScreenCallbackMarkersMeaning,__this_01);
  __this_02 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<ERarity>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_02,_Method_Helpers_Events_Event<ERarity>__ctor__);
  this->OnEvolutionScreenRarityTriggered = (Helpers_Events_Event_ERarity__o *)__this_02;
  func_0x00018044ee10(&this->OnEvolutionScreenRarityTriggered,__this_02);
  this->_delayBeforePlayingPauseScreenMusic = 1.0;
  this->_enableEnemyPriorityAudioSystem = true;
  this->_numEnemiesOnScreenPriorityThreshold = 6;
  this->_enemyDistanceThreshold = 10.0;
  this->super.AutomaticallyUnparentOnAwake = true;
  return;
}


