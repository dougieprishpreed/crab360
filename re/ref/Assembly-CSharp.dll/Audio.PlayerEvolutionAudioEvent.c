// RVA 0x806a20


void Audio_PlayerEvolutionAudioEvent__Awake
               (Audio_PlayerEvolutionAudioEvent_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pWVar4 = (World_Characters_PlayerCharacter_o *)
           UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<PlayerCharacter>__);
  ppWVar1 = &this->_playerCharacter;
  this->_playerCharacter = pWVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x806b70


void Audio_PlayerEvolutionAudioEvent__OnEnable
               (Audio_PlayerEvolutionAudioEvent_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  AK_Wwise_RTPC_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  pWVar1 = this->_playerCharacter;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    if ((this->_onEnabledRtpc != (AK_Wwise_RTPC_o *)0x0) &&
       (cVar4 = (*((this->_onEnabledRtpc)->klass->vtable)._8_IsValid.methodPtr)(),
       cVar4 != '\0')) {
      pWVar1 = this->_playerCharacter;
      if (pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180806c63;
      __this_00 = this->_onEnabledRtpc;
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pWVar1);
      if (__this_00 == (AK_Wwise_RTPC_o *)0x0) goto code_r0x000180806c63;
      AK_Wwise_RTPC__SetValue
                (__this_00,pUVar5,this->_onEnabledRtpcValue);
    }
    if ((this->_onEnabledEvent != (AK_Wwise_Event_o *)0x0) &&
       (cVar4 = (*((this->_onEnabledEvent)->klass->vtable)._8_IsValid.methodPtr)(),
       cVar4 != '\0')) {
      pWVar1 = this->_playerCharacter;
      if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
        __this_01 = this->_onEnabledEvent;
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pWVar1);
        if (__this_01 != (AK_Wwise_Event_o *)0x0) {
          AK_Wwise_Event__Post(__this_01,pUVar5);
          return;
        }
      }
code_r0x000180806c63:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x806a70


void Audio_PlayerEvolutionAudioEvent__OnDisable
               (Audio_PlayerEvolutionAudioEvent_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  AK_Wwise_RTPC_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  pWVar1 = this->_playerCharacter;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    if ((this->_onDisabledRtpc != (AK_Wwise_RTPC_o *)0x0) &&
       (cVar4 = (*((this->_onDisabledRtpc)->klass->vtable)._8_IsValid.methodPtr)(),
       cVar4 != '\0')) {
      pWVar1 = this->_playerCharacter;
      if (pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180806b63;
      __this_00 = this->_onDisabledRtpc;
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pWVar1);
      if (__this_00 == (AK_Wwise_RTPC_o *)0x0) goto code_r0x000180806b63;
      AK_Wwise_RTPC__SetValue
                (__this_00,pUVar5,this->_onDisabledRtpcValue);
    }
    if ((this->_onDisabledEvent != (AK_Wwise_Event_o *)0x0) &&
       (cVar4 = (*((this->_onDisabledEvent)->klass->vtable)._8_IsValid.methodPtr)(),
       cVar4 != '\0')) {
      pWVar1 = this->_playerCharacter;
      if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
        __this_01 = this->_onDisabledEvent;
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pWVar1);
        if (__this_01 != (AK_Wwise_Event_o *)0x0) {
          AK_Wwise_Event__Post(__this_01,pUVar5);
          return;
        }
      }
code_r0x000180806b63:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


