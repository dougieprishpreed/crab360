// RVA 0x5bb340


bool AOverridableValue<float>__get_IsOverriding
               (UnityEngine_Accessibility_AccessibilityNotificationContext_o *__this,
               MethodInfo *method)

{
  return this->_wasAnnouncementSuccessful_k__BackingField;
}


// RVA 0x5bb350


void ATriggerWhenReadyEvent__set_IsReady
               (UnityEngine_Bindings_IgnoreAttribute_o *__this,bool value,MethodInfo *method)

{
  this->_DoesNotContributeToSize_k__BackingField = value;
  return;
}


// RVA 0x592220


void ATriggerWhenReadyEvent__ResetIsReady
               (AkMultiPosEvent_o *__this,Il2CppObject *in_cookie,int32_t in_type,
               Il2CppObject *in_info,MethodInfo *method)

{
  this->eventIsPlaying = false;
  return;
}


// RVA 0x5bb330


void ATriggerWhenReadyEvent__FullReset(ATriggerWhenReadyEvent_o *__this,MethodInfo *method)

{
  if (this->_IsReady_k__BackingField != false) {
    this->_IsReady_k__BackingField = false;
  }
  return;
}


// RVA 0x5bb310


UnityEngine_Object_o *
ATriggerWhenReadyEvent__FullCleanse(UnityEngine_AssetBundleRequest_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  
                                          pUVar1 = (UnityEngine_Object_o *)
           (*(__this->klass->vtable)._4_GetResult.methodPtr)
                     (__this,(__this->klass->vtable)._4_GetResult.method);
  return pUVar1;
}


