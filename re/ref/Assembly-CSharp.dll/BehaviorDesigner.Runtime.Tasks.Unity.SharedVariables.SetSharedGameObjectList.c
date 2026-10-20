// RVA 0x781260


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedGameObjectList__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedGameObjectList_o
                   *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_00;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  Il2CppObject *value;
  
  __this_00 = this->targetValue;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
    __this_01 = this->targetVariable;
    value = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                      );
    if (__this_01 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,value,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


