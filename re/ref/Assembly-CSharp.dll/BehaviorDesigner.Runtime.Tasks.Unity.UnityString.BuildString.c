// RVA 0x756a20


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityString_BuildString__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityString_BuildString_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_array *pBVar1;
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  BehaviorDesigner_Runtime_SharedString_o *pBVar2;
  code *pcVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  System_String_o *str1;
  uint uVar6;
  
  uVar6 = 0;
  pBVar1 = this->source;
  while (pBVar1 != (BehaviorDesigner_Runtime_SharedString_array *)0x0) {
    if ((int)pBVar1->max_length <= (int)uVar6) {
      return 2;
    }
    __this_00 = this->storeResult;
    if (__this_00 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) break;
    pSVar5 = (System_String_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    pBVar1 = this->source;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedString_array *)0x0) break;
    if ((uint)pBVar1->max_length <= uVar6) {
      /*IndexOutOfRange*/ THROW();
      return iVar4;
    }
    pBVar2 = pBVar1->m_Items[(int)uVar6];
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      str1 = (System_String_o *)0x0;
    }
    else {
      str1 = (System_String_o *)
             (*(pBVar2->klass->vtable)._3_ToString.methodPtr)
                       (pBVar2,(pBVar2->klass->vtable)._3_ToString.method);
    }
    pSVar5 = System_String__Concat(pSVar5,str1);
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)pSVar5,
               _Method_BehaviorDesigner_Runtime_SharedVariable<string>_set_Value__);
    uVar6 = uVar6 + 1;
    pBVar1 = this->source;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


