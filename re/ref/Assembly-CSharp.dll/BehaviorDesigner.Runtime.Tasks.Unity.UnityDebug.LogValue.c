// RVA 0x7936a0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_LogValue__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_LogValue_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGenericVariable_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  Il2CppObject *pIVar3;
  
  __this_00 = this->variable;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGenericVariable_o *)0x0) {
    pIVar3 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<GenericVariable>_get_Value__
                       );
    if ((pIVar3 != (Il2CppObject *)0x0) && ((longlong *)pIVar3[1].monitor != (longlong *)0x0)) {
                          pIVar3 = (Il2CppObject *)(**(code **)(*pIVar3[1].monitor + 0x188))();
      UnityEngine_Debug__Log(pIVar3);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


