// RVA 0x5aace0


void TriggerAudioFromAnimationEvent_EventNameToAudioEventDictionary___ctor
               (TriggerAudioFromAnimationEvent_EventNameToAudioEventDictionary_o *__this,
               MethodInfo *method)

{
  System_CultureAwareComparer_o *pSVar1;
  MethodInfo *method_00;
  Il2CppMethodPointer pIVar2;
  System_CultureAwareComparer_o *pSVar3;
  
  if (cRam0000000184bdda53 == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<string__TriggerAudioFromAnimationEvent_ResponseEventTriggerInfo>__ctor__
                 );
    il2cpp_init_metadata(&System_StringComparer_TypeInfo);
    cRam0000000184bdda53 = '\x01';
  }
  pSVar1 = System_StringComparer_TypeInfo->static_fields->s_invariantCultureIgnoreCase;
  method_00 = *(MethodInfo **)
               (*(longlong *)
                 (*(longlong *)
                   (*(longlong *)
                     (*(longlong *)
                       (*(longlong *)
                         (*(longlong *)
                           (*(longlong *)
                             (
                             _Method_SerializableDictionary<string__TriggerAudioFromAnimationEvent_ResponseEventTriggerInfo>__ctor__
                             + 0x20) + 0xc0) + 0x20) + 0x20) + 0xc0) + 0x18) + 0x20) + 0xc0);
  pIVar2 = method_00->methodPointer;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  pSVar3 = (System_CultureAwareComparer_o *)
           FUN_180028170(*(undefined8 *)(*(longlong *)(*(longlong *)(pIVar2 + 0x20) + 0xc0) + 0x18))
  ;
  if (pSVar1 != pSVar3) {
    this->super.super.super._comparer =
         (System_Collections_Generic_IEqualityComparer_TKey__o *)pSVar1;
    func_0x00018044ee10(&this->super.super.super._comparer,pSVar1);
  }
  return;
}


