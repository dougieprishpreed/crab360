// RVA 0x79c110


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_SetTag__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_SetTag_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedString_o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_String_o *value;
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    pUVar3 = (UnityEngine_GameObject_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    pUVar3 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                       ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar3);
    __this_01 = this->tag;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      value = (System_String_o *)
              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__set_tag(pUVar3,value);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x79c0b0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_SetTag__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_SetTag_o *__this,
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


