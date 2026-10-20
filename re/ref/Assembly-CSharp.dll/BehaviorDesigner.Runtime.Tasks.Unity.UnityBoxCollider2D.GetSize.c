// RVA 0x790360


void BehaviorDesigner_Runtime_Tasks_Unity_UnityBoxCollider2D_GetSize__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityBoxCollider2D_GetSize_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_BoxCollider2D_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180790440;
      pUVar3 = (UnityEngine_BoxCollider2D_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<BoxCollider2D>__);
      this->boxCollider2D = pUVar3;
      func_0x00018044ee10(&this->boxCollider2D,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x000180790440:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x790540


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityBoxCollider2D_GetSize__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityBoxCollider2D_GetSize_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_BoxCollider2D_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Vector2Int_o value;
  
  x = (UnityEngine_Object_o *)this->boxCollider2D;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->boxCollider2D;
    if (__this_00 != (UnityEngine_BoxCollider2D_o *)0x0) {
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)
                  this->storeValue;
      value.fields = (UnityEngine_Vector2Int_Fields)
                     UnityEngine_BoxCollider2D__get_size(__this_00);
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<Vector2>__set_Value
                  (__this_01,value,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_BoxCollider2D_is_null);
  return 1;
}


