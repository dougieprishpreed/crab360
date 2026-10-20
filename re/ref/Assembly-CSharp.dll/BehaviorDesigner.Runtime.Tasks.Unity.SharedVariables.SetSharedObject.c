// RVA 0x781530


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedObject__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedObject_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedObject_o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  Il2CppObject *value;
  
  __this_00 = this->targetValue;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedObject_o *)0x0) {
    __this_01 = this->targetVariable;
    value = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Object>_get_Value__);
    if (__this_01 != (BehaviorDesigner_Runtime_SharedObject_o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,value,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Object>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


