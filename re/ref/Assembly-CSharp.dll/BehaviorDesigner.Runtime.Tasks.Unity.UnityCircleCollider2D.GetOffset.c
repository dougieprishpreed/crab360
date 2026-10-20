// RVA 0x78f7c0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityCircleCollider2D_GetOffset__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityCircleCollider2D_GetOffset_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_CircleCollider2D_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018078f8a0;
      pUVar3 = (UnityEngine_CircleCollider2D_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<CircleCollider2D>__);
      this->circleCollider2D = pUVar3;
      func_0x00018044ee10(&this->circleCollider2D,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x00018078f8a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x78f8b0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityCircleCollider2D_GetOffset__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityCircleCollider2D_GetOffset_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Collider2D_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Vector2_o UVar4;
  float fStackX_c;
  UnityEngine_Vector3Int_o UStack_18;
  
  x = (UnityEngine_Object_o *)this->circleCollider2D;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = (UnityEngine_Collider2D_o *)this->circleCollider2D;
    if (__this_00 != (UnityEngine_Collider2D_o *)0x0) {
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                  this->storeValue;
      UVar4 = UnityEngine_Collider2D__get_offset(__this_00);
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        fStackX_c = UVar4.fields.y;
        UStack_18.fields.m_Y = (int32_t)fStackX_c;
        UStack_18.fields.m_X = (int32_t)UVar4.fields.x;
        UStack_18.fields.m_Z = 0;
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                  (__this_01,&UStack_18,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_CircleCollider2D_is_null);
  return 1;
}


