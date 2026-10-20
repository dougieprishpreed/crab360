// RVA 0x5ba100


void TriggerAudioFromAnimationEvent__TriggerAudioEvent
               (TriggerAudioFromAnimationEvent_o *__this,System_String_o *eventName,
               MethodInfo *method)

{
  TriggerAudioFromAnimationEvent_EventNameToAudioEventDictionary_o *__this_00;
  code *pcVar1;
  TriggerAudioFromAnimationEvent_ResponseEventTriggerInfo_o __this_01;
  bool bVar2;
  UnityEngine_GameObject_o *gameObject;
  TriggerAudioFromAnimationEvent_ResponseEventTriggerInfo_o aTStackX_10 [3];
  
  if (cRam0000000184bdda50 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__TriggerAudioFromAnimationEvent_ResponseEventTriggerInfo>_TryGetValue__
                 );
    cRam0000000184bdda50 = '\x01';
  }
  aTStackX_10[0].fields.AudioEvent =
       (TriggerAudioFromAnimationEvent_ResponseEventTriggerInfo_Fields)(AK_Wwise_Event_o *)0x0;
  bVar2 = System_String__IsNullOrEmpty(eventName);
  if (!bVar2) {
    __this_00 = this->_eventNamesToTriggerFrom;
    if (__this_00 == (TriggerAudioFromAnimationEvent_EventNameToAudioEventDictionary_o *)0x0) {
code_r0x0001805ba191:
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = System_Collections_Generic_Dictionary<object__TriggerAudioFromAnimationEvent_ResponseEventTriggerInfo>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)eventName,aTStackX_10,
                       _Method_System_Collections_Generic_Dictionary<string__TriggerAudioFromAnimationEvent_ResponseEventTriggerInfo>_TryGetValue__
                      );
    __this_01.fields.AudioEvent = aTStackX_10[0].fields.AudioEvent;
    if (bVar2) {
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (__this_01.fields.AudioEvent == (AK_Wwise_Event_o *)0x0) goto code_r0x0001805ba191;
      AK_Wwise_Event__Post
                ((AK_Wwise_Event_o *)__this_01.fields.AudioEvent,gameObject);
    }
  }
  return;
}


