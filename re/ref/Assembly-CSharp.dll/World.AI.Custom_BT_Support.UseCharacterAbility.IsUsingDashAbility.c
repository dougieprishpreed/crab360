// RVA 0x746420


int32_t World_AI_Custom_BT_Support_UseCharacterAbility_IsUsingDashAbility__OnUpdate
                  (World_AI_Custom_BT_Support_UseCharacterAbility_IsUsingDashAbility_o *__this,
                  MethodInfo *method)

{
  World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  Il2CppObject *pIVar3;
  
  if (cRam0000000184bdea55 == '\0') {
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<ADashCharacterAbility>_get_Value__
                 );
    cRam0000000184bdea55 = '\x01';
  }
  __this_00 = this->_ability;
  if (__this_00 != (World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *)0x0) {
    pIVar3 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<ADashCharacterAbility>_get_Value__
                       );
    if ((pIVar3 != (Il2CppObject *)0x0) && (pIVar3[0x10].monitor != (void *)0x0)) {
      return (*(int *)((longlong)pIVar3[0x10].monitor + 0x24) == 1) + 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


