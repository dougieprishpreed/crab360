// RVA 0x77da10


void BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_SetConstraints__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_SetConstraints_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Rigidbody_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018077daf0;
      pUVar3 = (UnityEngine_Rigidbody_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Rigidbody>__);
      this->rigidbody = pUVar3;
      func_0x00018044ee10(&this->rigidbody,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x00018077daf0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x77db00


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_SetConstraints__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_SetConstraints_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Rigidbody_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  
  x = (UnityEngine_Object_o *)this->rigidbody;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->rigidbody;
    if (__this_00 != (UnityEngine_Rigidbody_o *)0x0) {
      UnityEngine_Rigidbody__set_constraints
                (__this_00,this->constraints);
      return 2;
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_Rigidbody_is_null);
  return 1;
}


// RVA 0x77d9e0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_SetConstraints__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_SetWrapMode_o *__this,
               MethodInfo *method)

{
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject,0);
  this->wrapMode = 0;
  return;
}


