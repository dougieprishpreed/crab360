// RVA 0x78ab10


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_Find__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_Find_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_String_o *name;
  UnityEngine_GameObject_o *value;
  UnityEngine_Object_o *x;
  
  __this_00 = this->gameObjectName;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    pBVar1 = this->storeValue;
    name = (System_String_o *)
           BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                      _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    value = UnityEngine_GameObject__Find(name);
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,(Il2CppObject *)value,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
      pBVar1 = this->storeValue;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        x = (UnityEngine_Object_o *)
            BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
        bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        return bVar3 + 1;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


