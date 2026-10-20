// RVA 0x7681e0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_SetParent__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_SetParent_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001807682c0;
      pUVar3 = (UnityEngine_Transform_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Transform>__);
      this->targetTransform = pUVar3;
      func_0x00018044ee10(&this->targetTransform,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x0001807682c0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7682d0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_SetParent__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_SetParent_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  BehaviorDesigner_Runtime_SharedTransform_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Transform_o *value;
  
  pUVar1 = this->targetTransform;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    __this_00 = this->parent;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedTransform_o *)0x0) {
      pUVar1 = this->targetTransform;
      value = (UnityEngine_Transform_o *)
              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<Transform>_get_Value__);
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__set_parent(pUVar1,value);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar4;
  }
  UnityEngine_Debug__LogWarning(_Str_Transform_is_null);
  return 1;
}


