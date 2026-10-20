// RVA 0x797070


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_SendMessage__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_SendMessage_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGenericVariable_o *pBVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedString_o *pBVar2;
  longlong *plVar3;
  code *pcVar4;
  int32_t iVar5;
  Il2CppObject *pIVar6;
  UnityEngine_GameObject_o *pUVar7;
  System_String_o *pSVar8;
  
  pBVar1 = this->value;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedGenericVariable_o *)0x0) {
    pIVar6 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<GenericVariable>_get_Value__
                       );
    __this_00 = this->targetGameObject;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      if (pIVar6 == (Il2CppObject *)0x0) {
        pUVar7 = (UnityEngine_GameObject_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__)
        ;
        pUVar7 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                           ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar7,(MethodInfo *)0x0
                           );
        pBVar2 = this->message;
        if ((pBVar2 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) &&
           (pSVar8 = (System_String_o *)
                     BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__)
           , pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SendMessage(pUVar7,pSVar8);
          return 2;
        }
      }
      else {
        pUVar7 = (UnityEngine_GameObject_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__)
        ;
        pUVar7 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                           ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar7,(MethodInfo *)0x0
                           );
        pBVar2 = this->message;
        if (pBVar2 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
          pSVar8 = (System_String_o *)
                   BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
          pBVar1 = this->value;
          if ((((pBVar1 != (BehaviorDesigner_Runtime_SharedGenericVariable_o *)0x0) &&
               (pIVar6 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<GenericVariable>_get_Value__
                                   ), pIVar6 != (Il2CppObject *)0x0)) &&
              (plVar3 = (longlong *)pIVar6[1].monitor, plVar3 != (longlong *)0x0)) &&
             (pIVar6 = (Il2CppObject *)
                       (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400)),
             pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SendMessage(pUVar7,pSVar8,pIVar6);
            return 2;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x797010


void BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_SendMessage__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_SendMessage_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  ppBVar1 = &this->targetGameObject;
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


