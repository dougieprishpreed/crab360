// RVA 0x736880


int32_t World_AI_Custom_BT_Support_UseCharacterAbility_CanUseDashAbility__OnUpdate
                  (World_AI_Custom_BT_Support_UseCharacterAbility_CanUseDashAbility_o *__this,
                  MethodInfo *method)

{
  World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *__this_00;
  UnityEngine_Object_c *pUVar1;
  void *pvVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int32_t iVar6;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184bdea52 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<ADashCharacterAbility>_get_Value__
                 );
    cRam0000000184bdea52 = '\x01';
  }
  __this_00 = this->_ability;
  if (__this_00 != (World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *)0x0) {
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<ADashCharacterAbility>_get_Value__
                  );
    bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      return 1;
    }
    if ((x != (UnityEngine_Object_o *)0x0) &&
       (pUVar1 = x[0xb].klass, pUVar1 != (UnityEngine_Object_c *)0x0)) {
      pvVar2 = (pUVar1->_1).image;
      cVar5 = (**(code **)((longlong)pvVar2 + 0x198))
                        (pUVar1,*(undefined8 *)((longlong)pvVar2 + 0x1a0));
      return (cVar5 != '\0') + 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar6;
}


