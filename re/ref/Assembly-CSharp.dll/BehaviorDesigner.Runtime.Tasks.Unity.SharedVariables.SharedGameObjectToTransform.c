// RVA 0x7835d0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SharedGameObjectToTransform__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SharedGameObjectToTransform_o
                   *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar1;
  BehaviorDesigner_Runtime_SharedTransform_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *value;
  
  pBVar1 = this->sharedGameObject;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      return 1;
    }
    pBVar1 = this->sharedGameObject;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      __this_00 = this->sharedTransform;
      __this_01 = (UnityEngine_GameObject_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                            );
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        value = UnityEngine_GameObject__GetComponent<object>
                          (__this_01,_Method_UnityEngine_GameObject_GetComponent<Transform>__);
        if (__this_00 != (BehaviorDesigner_Runtime_SharedTransform_o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,value,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<Transform>_set_Value__);
          return 2;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


