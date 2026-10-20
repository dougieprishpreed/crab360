// RVA 0x77c1c0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityNavMeshAgent_ResetPath__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityNavMeshAgent_ResetPath_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_AI_NavMeshAgent_o *pUVar3;
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    go = (UnityEngine_GameObject_o *)
         BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                    _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                  ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,go);
    y = (UnityEngine_Object_o *)this->prevGameObject;
    bVar2 = UnityEngine_Object__op_Inequality(x,y);
    if (bVar2) {
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018077c2a0;
      pUVar3 = (UnityEngine_AI_NavMeshAgent_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<NavMeshAgent>__);
      this->navMeshAgent = pUVar3;
      func_0x00018044ee10(&this->navMeshAgent,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x00018077c2a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x77c2b0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityNavMeshAgent_ResetPath__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityNavMeshAgent_ResetPath_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_AI_NavMeshAgent_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  
  x = (UnityEngine_Object_o *)this->navMeshAgent;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->navMeshAgent;
    if (__this_00 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      UnityEngine_AI_NavMeshAgent__ResetPath(__this_00);
      return 2;
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_NavMeshAgent_is_null);
  return 1;
}


