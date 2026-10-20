// RVA 0x75ba00


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityString_GetRandomString__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityString_GetRandomString_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_array *pBVar1;
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  code *pcVar2;
  uint uVar3;
  int32_t iVar4;
  Il2CppObject *value;
  
  pBVar1 = this->source;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_array *)0x0) {
    __this_00 = this->storeResult;
    uVar3 = UnityEngine_Random__Range(0,(int32_t)pBVar1->max_length);
    if ((uint)pBVar1->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return iVar4;
    }
    if (pBVar1->m_Items[(int)uVar3] != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      value = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1->m_Items[(int)uVar3]
                         ,_Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
      if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,value,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<string>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


