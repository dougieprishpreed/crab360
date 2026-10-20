// RVA 0x780d30


void BehaviorDesigner_Runtime_Tasks_Unity_UnityLight_SetShadowSoftnessStrength__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityLight_SetShadowSoftnessStrength_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Light_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180780e10;
      pUVar3 = (UnityEngine_Light_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Light>__);
      this->light = pUVar3;
      func_0x00018044ee10(&this->light,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x000180780e10:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x780e20


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityLight_SetShadowSoftnessStrength__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityLight_SetShadowSoftnessStrength_o
                   *__this,MethodInfo *method)

{
  UnityEngine_Light_o *pUVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  float value;
  
  pUVar1 = this->light;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->shadowStrength;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      pUVar1 = this->light;
      value = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (__this_00,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      if (pUVar1 != (UnityEngine_Light_o *)0x0) {
        UnityEngine_Light__set_shadowStrength(pUVar1,value);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar4;
  }
  UnityEngine_Debug__LogWarning(_Str_Light_is_null);
  return 1;
}


