// RVA 0x5a35a0


void AudioExtensions__SetValueWithLogging(AK_Wwise_State_o *state,MethodInfo *method)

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
  
  if (state != (AK_Wwise_State_o *)0x0) {
    cVar3 = (*(state->klass->vtable)._8_IsValid.methodPtr)
                      (state,(state->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar5 = (System_String_o *)
               (*(state->klass->vtable)._7_get_Name.methodPtr)
                         (state,(state->klass->vtable)._7_get_Name.method);
      pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    }
    cVar3 = (*(state->klass->vtable)._8_IsValid.methodPtr)(state);
    if (cVar3 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId((AK_Wwise_BaseGroupType_o *)state);
      pAVar1 = state->klass;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (state,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar3 == '\0') {
        in_state = 0;
      }
      else {
        lVar4 = (*(state->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (state,(state->klass->vtable)._4_get_ObjectReference.method);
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


