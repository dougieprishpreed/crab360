// RVA 0x75e170


void BehaviorDesigner_Runtime_Tasks_HasReceivedEvent__OnStart
               (BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  BehaviorDesigner_Runtime_Behavior_o *pBVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  MethodInfo *method_00;
  System_String_o *pSVar5;
  System_Action_T__U__V__o *pSVar6;
  
  if (cRam0000000184bdeb79 == '\0') {
    il2cpp_init_metadata(&System_Action<object>_TypeInfo);
    il2cpp_init_metadata(&System_Action<object__object>_TypeInfo);
    il2cpp_init_metadata(&System_Action<object__object__object>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Behavior_RegisterEvent<object__object__object>__)
    ;
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Behavior_RegisterEvent<object__object>__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Behavior_RegisterEvent<object>__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_ReceivedEvent__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_ReceivedEvent__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_ReceivedEvent__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_ReceivedEvent__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    cRam0000000184bdeb79 = '\x01';
  }
  if (this->registered != false) {
    return;
  }
  pBVar1 = this->eventName;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    pBVar2 = this->super.super.owner;
    pIVar4 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    method_00 = (MethodInfo *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
      Unity_Cinemachine_CinemachineConfiner__InvalidatePathCache
                ((Unity_Services_RemoteConfig_RCUnityWebRequest_o *)pBVar2,(int32_t)pIVar4,method_00
                );
      pBVar1 = this->eventName;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
        pBVar2 = this->super.super.owner;
        pSVar5 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
        pSVar6 = (System_Action_T__U__V__o *)func_0x00018044fd60(System_Action<object>_TypeInfo);
        System_Action<object>___ctor();
        if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
          BehaviorDesigner_Runtime_Behavior__RegisterEvent<object>
                    (pBVar2,pSVar5,pSVar6,
                     _Method_BehaviorDesigner_Runtime_Behavior_RegisterEvent<object>__);
          pBVar1 = this->eventName;
          if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
            pBVar2 = this->super.super.owner;
            pSVar5 = (System_String_o *)
                     BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__)
            ;
            pSVar6 = (System_Action_T__U__V__o *)
                     func_0x00018044fd60(System_Action<object__object>_TypeInfo);
            System_Action<object__long>___ctor();
            if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
              BehaviorDesigner_Runtime_Behavior__RegisterEvent<object>
                        (pBVar2,pSVar5,pSVar6,
                         _Method_BehaviorDesigner_Runtime_Behavior_RegisterEvent<object__object>__);
              pBVar1 = this->eventName;
              if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
                pBVar2 = this->super.super.owner;
                pSVar5 = (System_String_o *)
                         BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                   );
                pSVar6 = (System_Action_T__U__V__o *)
                         func_0x00018044fd60(System_Action<object__object__object>_TypeInfo);
                System_Action<object__object__long>___ctor();
                if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
                  BehaviorDesigner_Runtime_Behavior__RegisterEvent<object>
                            (pBVar2,pSVar5,pSVar6,
                             _Method_BehaviorDesigner_Runtime_Behavior_RegisterEvent<object__object__object>__
                            );
                  this->registered = true;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x75e3e0


int32_t BehaviorDesigner_Runtime_Tasks_HasReceivedEvent__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_o *__this,MethodInfo *method)

{
  return (this->eventReceived != false) + 1;
}


// RVA 0x75deb0


void BehaviorDesigner_Runtime_Tasks_HasReceivedEvent__OnEnd
               (BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  BehaviorDesigner_Runtime_Behavior_o *pBVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  MethodInfo *method_00;
  System_String_o *pSVar5;
  System_Action_T__U__V__o *pSVar6;
  
  if (cRam0000000184bdeb7a == '\0') {
    il2cpp_init_metadata(&System_Action<object>_TypeInfo);
    il2cpp_init_metadata(&System_Action<object__object>_TypeInfo);
    il2cpp_init_metadata(&System_Action<object__object__object>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_Behavior_UnregisterEvent<object__object__object>__
                 );
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Behavior_UnregisterEvent<object__object>__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Behavior_UnregisterEvent<object>__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_ReceivedEvent__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_ReceivedEvent__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_ReceivedEvent__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_ReceivedEvent__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    cRam0000000184bdeb7a = '\x01';
  }
  if (this->eventReceived != false) {
    pBVar1 = this->eventName;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      pBVar2 = this->super.super.owner;
      pIVar4 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
      method_00 = (MethodInfo *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        Unity_Cinemachine_CinemachineConfiner__InvalidatePathCache
                  ((Unity_Services_RemoteConfig_RCUnityWebRequest_o *)pBVar2,(int32_t)pIVar4,
                   method_00);
        pBVar1 = this->eventName;
        if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
          pBVar2 = this->super.super.owner;
          pSVar5 = (System_String_o *)
                   BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
          pSVar6 = (System_Action_T__U__V__o *)func_0x00018044fd60(System_Action<object>_TypeInfo);
          System_Action<object>___ctor();
          if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
            BehaviorDesigner_Runtime_Behavior__RegisterEvent<object>
                      (pBVar2,pSVar5,pSVar6,
                       _Method_BehaviorDesigner_Runtime_Behavior_UnregisterEvent<object>__);
            pBVar1 = this->eventName;
            if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
              pBVar2 = this->super.super.owner;
              pSVar5 = (System_String_o *)
                       BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                 ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                 );
              pSVar6 = (System_Action_T__U__V__o *)
                       func_0x00018044fd60(System_Action<object__object>_TypeInfo);
              System_Action<object__long>___ctor();
              if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
                BehaviorDesigner_Runtime_Behavior__RegisterEvent<object>
                          (pBVar2,pSVar5,pSVar6,
                           _Method_BehaviorDesigner_Runtime_Behavior_UnregisterEvent<object__object>__
                          );
                pBVar1 = this->eventName;
                if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
                  pBVar2 = this->super.super.owner;
                  pSVar5 = (System_String_o *)
                           BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                     );
                  pSVar6 = (System_Action_T__U__V__o *)
                           func_0x00018044fd60(System_Action<object__object__object>_TypeInfo);
                  System_Action<object__object__long>___ctor();
                  if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
                    BehaviorDesigner_Runtime_Behavior__RegisterEvent<object>
                              (pBVar2,pSVar5,pSVar6,
                               _Method_BehaviorDesigner_Runtime_Behavior_UnregisterEvent<object__object__object>__
                              );
                    this->registered = false;
                    goto code_r0x00018075e0f6;
                  }
                }
              }
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018075e0f6:
  this->eventReceived = false;
  return;
}


// RVA 0x75e570


void BehaviorDesigner_Runtime_Tasks_HasReceivedEvent__ReceivedEvent
               (BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_o *__this,Il2CppObject *arg1,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  this->eventReceived = true;
  if (this->storedValue1 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    bVar3 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone
                      (this->storedValue1);
    if (!bVar3) {
      pBVar1 = this->storedValue1;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      (*(code *)pBVar1->klass[1]._1.name)(pBVar1,arg1,pBVar1->klass[1]._1.namespaze);
    }
  }
  return;
}


// RVA 0x75e4c0


void BehaviorDesigner_Runtime_Tasks_HasReceivedEvent__ReceivedEvent
               (BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_o *__this,Il2CppObject *arg1,
               Il2CppObject *arg2,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  this->eventReceived = true;
  if (this->storedValue1 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    bVar3 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone
                      (this->storedValue1);
    if (!bVar3) {
      pBVar1 = this->storedValue1;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) goto code_r0x00018075e550;
      (*(code *)pBVar1->klass[1]._1.name)(pBVar1,arg1,pBVar1->klass[1]._1.namespaze);
    }
  }
  if (this->storedValue2 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    bVar3 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone
                      (this->storedValue2);
    if (!bVar3) {
      pBVar1 = this->storedValue2;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
code_r0x00018075e550:
        /*NullRef*/ THROW();
        return;
      }
      (*(code *)pBVar1->klass[1]._1.name)(pBVar1,arg2,pBVar1->klass[1]._1.namespaze);
    }
  }
  return;
}


// RVA 0x75e3f0


void BehaviorDesigner_Runtime_Tasks_HasReceivedEvent__ReceivedEvent
               (BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_o *__this,Il2CppObject *arg1,
               Il2CppObject *arg2,Il2CppObject *arg3,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  this->eventReceived = true;
  if (this->storedValue1 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    bVar3 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone
                      (this->storedValue1);
    if (!bVar3) {
      pBVar1 = this->storedValue1;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) goto code_r0x00018075e4ac;
      (*(code *)pBVar1->klass[1]._1.name)(pBVar1,arg1,pBVar1->klass[1]._1.namespaze);
    }
  }
  if (this->storedValue2 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    bVar3 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone
                      (this->storedValue2);
    if (!bVar3) {
      pBVar1 = this->storedValue2;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) goto code_r0x00018075e4ac;
      (*(code *)pBVar1->klass[1]._1.name)(pBVar1,arg2,pBVar1->klass[1]._1.namespaze);
    }
  }
  if (this->storedValue3 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    bVar3 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone
                      (this->storedValue3);
    if (!bVar3) {
      pBVar1 = this->storedValue3;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
code_r0x00018075e4ac:
        /*NullRef*/ THROW();
        return;
      }
      (*(code *)pBVar1->klass[1]._1.name)(pBVar1,arg3,pBVar1->klass[1]._1.namespaze);
    }
  }
  return;
}


// RVA 0x75dc50


void BehaviorDesigner_Runtime_Tasks_HasReceivedEvent__OnBehaviorComplete
               (BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  BehaviorDesigner_Runtime_Behavior_o *pBVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  MethodInfo *method_00;
  System_String_o *pSVar5;
  System_Action_T__U__V__o *pSVar6;
  
  if (cRam0000000184bdeb7b == '\0') {
    il2cpp_init_metadata(&System_Action<object>_TypeInfo);
    il2cpp_init_metadata(&System_Action<object__object>_TypeInfo);
    il2cpp_init_metadata(&System_Action<object__object__object>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_Behavior_UnregisterEvent<object__object__object>__
                 );
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Behavior_UnregisterEvent<object__object>__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Behavior_UnregisterEvent<object>__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_ReceivedEvent__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_ReceivedEvent__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_ReceivedEvent__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_ReceivedEvent__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    cRam0000000184bdeb7b = '\x01';
  }
  pBVar1 = this->eventName;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    pBVar2 = this->super.super.owner;
    pIVar4 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    method_00 = (MethodInfo *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
      Unity_Cinemachine_CinemachineConfiner__InvalidatePathCache
                ((Unity_Services_RemoteConfig_RCUnityWebRequest_o *)pBVar2,(int32_t)pIVar4,method_00
                );
      pBVar1 = this->eventName;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
        pBVar2 = this->super.super.owner;
        pSVar5 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
        pSVar6 = (System_Action_T__U__V__o *)func_0x00018044fd60(System_Action<object>_TypeInfo);
        System_Action<object>___ctor();
        if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
          BehaviorDesigner_Runtime_Behavior__RegisterEvent<object>
                    (pBVar2,pSVar5,pSVar6,
                     _Method_BehaviorDesigner_Runtime_Behavior_UnregisterEvent<object>__);
          pBVar1 = this->eventName;
          if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
            pBVar2 = this->super.super.owner;
            pSVar5 = (System_String_o *)
                     BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__)
            ;
            pSVar6 = (System_Action_T__U__V__o *)
                     func_0x00018044fd60(System_Action<object__object>_TypeInfo);
            System_Action<object__long>___ctor();
            if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
              BehaviorDesigner_Runtime_Behavior__RegisterEvent<object>
                        (pBVar2,pSVar5,pSVar6,
                         _Method_BehaviorDesigner_Runtime_Behavior_UnregisterEvent<object__object>__
                        );
              pBVar1 = this->eventName;
              if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
                pBVar2 = this->super.super.owner;
                pSVar5 = (System_String_o *)
                         BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                   );
                pSVar6 = (System_Action_T__U__V__o *)
                         func_0x00018044fd60(System_Action<object__object__object>_TypeInfo);
                System_Action<object__object__long>___ctor();
                if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
                  BehaviorDesigner_Runtime_Behavior__RegisterEvent<object>
                            (pBVar2,pSVar5,pSVar6,
                             _Method_BehaviorDesigner_Runtime_Behavior_UnregisterEvent<object__object__object>__
                            );
                  this->eventReceived = false;
                  this->registered = false;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x75e120


void BehaviorDesigner_Runtime_Tasks_HasReceivedEvent__OnReset
               (BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedString_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_);
  ppBVar1 = &this->eventName;
  this->eventName = pBVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x75e5d0


void BehaviorDesigner_Runtime_Tasks_HasReceivedEvent___ctor
               (BehaviorDesigner_Runtime_Tasks_HasReceivedEvent_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_);
  this->eventName = pBVar1;
  func_0x00018044ee10(&this->eventName,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


