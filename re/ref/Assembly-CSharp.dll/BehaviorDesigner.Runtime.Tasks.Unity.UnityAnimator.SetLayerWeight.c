// RVA 0x799560


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLayerWeight__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLayerWeight_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180799640;
      pUVar3 = (UnityEngine_Animator_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Animator>__);
      this->animator = pUVar3;
      func_0x00018044ee10(&this->animator,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x000180799640:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x799650


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLayerWeight__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLayerWeight_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  code *pcVar1;
  bool bVar2;
  uint32_t layerIndex;
  int32_t iVar3;
  float weight;
  
  x = (UnityEngine_Object_o *)this->animator;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->index;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      __this_01 = this->animator;
      layerIndex = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->weight;
      if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        weight = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (__this_02,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        if (__this_01 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__SetLayerWeight(__this_01,layerIndex,weight);
          return 2;
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_Animator_is_null);
  return 1;
}


