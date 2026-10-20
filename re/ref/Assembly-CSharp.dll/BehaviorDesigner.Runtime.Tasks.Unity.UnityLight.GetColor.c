// RVA 0x7739b0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityLight_GetColor__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityLight_GetColor_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180773a90;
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
code_r0x000180773a90:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x773aa0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityLight_GetColor__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityLight_GetColor_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Light_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Color_o *pUVar5;
  BehaviorDesigner_Runtime_SharedColor_o *pBVar6;
  UnityEngine_Color_Fields UStack_18;
  
  pUVar1 = this->light;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pUVar1 = this->light;
    if (pUVar1 != (UnityEngine_Light_o *)0x0) {
      pUVar5 = UnityEngine_Light__get_color
                         ((UnityEngine_Color_o *)&UStack_18,pUVar1);
      UStack_18.r = (pUVar5->fields).r;
      UStack_18.g = (pUVar5->fields).g;
      UStack_18.b = (pUVar5->fields).b;
      UStack_18.a = (pUVar5->fields).a;
      pBVar6 = BehaviorDesigner_Runtime_SharedColor__op_Implicit
                         ((UnityEngine_Color_o *)&UStack_18);
      this->storeValue = pBVar6;
      func_0x00018044ee10(&this->storeValue,pBVar6);
      return 2;
    }
    /*NullRef*/ THROW();
    return iVar4;
  }
  UnityEngine_Debug__LogWarning(_Str_Light_is_null);
  return 1;
}


