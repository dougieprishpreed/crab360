// RVA 0x76eb10


void BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddForce__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddForce_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018076ebf0;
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
code_r0x00018076ebf0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76ecf0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddForce__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddForce_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  UnityEngine_Rigidbody_o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Vector3Int_Fields UStack_28;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  x = (UnityEngine_Object_o *)this->rigidbody;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->force;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      __this_01 = this->rigidbody;
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                ((UnityEngine_Vector3Int_o *)&UStack_28,__this_00,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      if (__this_01 != (UnityEngine_Rigidbody_o *)0x0) {
        UStack_18.m_X = UStack_28.m_X;
        UStack_18.m_Y = UStack_28.m_Y;
        UStack_18.m_Z = UStack_28.m_Z;
        UnityEngine_Rigidbody__AddForce
                  (__this_01,(UnityEngine_Vector3_o *)&UStack_18,this->forceMode);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_Rigidbody_is_null);
  return 1;
}


// RVA 0x76e9e0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddForce__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddForce_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject,0);
  if (this->force != (BehaviorDesigner_Runtime_SharedVector3_o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->force;
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_18.m_X = (int32_t)(pUVar1->zeroVector).fields.x;
    UStack_18.m_Y = (int32_t)(pUVar1->zeroVector).fields.y;
    UStack_18.m_Z = (int32_t)(pUVar1->zeroVector).fields.z;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
              (__this_00,(UnityEngine_Vector3Int_o *)&UStack_18,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
  }
  this->forceMode = 0;
  return;
}


