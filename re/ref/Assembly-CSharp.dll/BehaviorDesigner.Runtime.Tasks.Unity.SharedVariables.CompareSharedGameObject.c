// RVA 0x770a80


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedGameObject__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedGameObject_o
                   *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int32_t iVar5;
  UnityEngine_Object_o *pUVar6;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  
  pBVar1 = this->variable;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    pUVar6 = (UnityEngine_Object_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar3 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pBVar1 = this->compareTo;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x000180770c2f;
      pUVar6 = (UnityEngine_Object_o *)
               BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar6,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        return 1;
      }
    }
    pBVar1 = this->variable;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      pUVar6 = (UnityEngine_Object_o *)
               BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
      bVar3 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pBVar1 = this->compareTo;
        if (pBVar1 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x000180770c2f;
        pUVar6 = (UnityEngine_Object_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__)
        ;
        bVar3 = UnityEngine_Object__op_Equality
                          (pUVar6,(UnityEngine_Object_o *)0x0);
        if (bVar3) {
          return 2;
        }
      }
      pBVar1 = this->variable;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        pIVar7 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__)
        ;
        pBVar1 = this->compareTo;
        if ((pBVar1 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) &&
           (pIVar8 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                               ), pIVar7 != (Il2CppObject *)0x0)) {
          cVar4 = (*pIVar7->klass->vtable[0].methodPtr)
                            (pIVar7,pIVar8,pIVar7->klass->vtable[0].method);
          if (cVar4 != '\0') {
            return 2;
          }
          return 1;
        }
      }
    }
  }
code_r0x000180770c2f:
  /*NullRef*/ THROW();
  return iVar5;
}


