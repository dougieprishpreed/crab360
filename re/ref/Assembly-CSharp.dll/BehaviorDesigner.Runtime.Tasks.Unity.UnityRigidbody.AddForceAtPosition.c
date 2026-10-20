// RVA 0x76e670


void BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddForceAtPosition__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddForceAtPosition_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018076e750;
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
code_r0x00018076e750:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76e760


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddForceAtPosition__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddForceAtPosition_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar1;
  UnityEngine_Rigidbody_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Vector3Int_Fields UStack_28;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  x = (UnityEngine_Object_o *)this->rigidbody;
  bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->force;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      __this_00 = this->rigidbody;
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                ((UnityEngine_Vector3Int_o *)&UStack_28,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->position;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                  ((UnityEngine_Vector3Int_o *)&UStack_18,pBVar1,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
        iVar6 = UStack_18.m_Z;
        uVar3 = UStack_28._0_8_;
        if (__this_00 != (UnityEngine_Rigidbody_o *)0x0) {
          UStack_18.m_Z = UStack_28.m_Z;
          UStack_28.m_X = UStack_18.m_X;
          UStack_28.m_Y = UStack_18.m_Y;
          uVar4 = UStack_28._0_8_;
          UStack_28.m_Z = iVar6;
          UStack_28.m_X = (int32_t)uVar3;
          UStack_28.m_Y = SUB84(uVar3,4);
          UStack_18.m_X = UStack_28.m_X;
          UStack_18.m_Y = UStack_28.m_Y;
          UStack_28._0_8_ = uVar4;
          UnityEngine_Rigidbody__AddForceAtPosition
                    (__this_00,(UnityEngine_Vector3_o *)&UStack_18,
                     (UnityEngine_Vector3_o *)&UStack_28,this->forceMode);
          return 2;
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar6;
  }
  UnityEngine_Debug__LogWarning(_Str_Rigidbody_is_null);
  return 1;
}


// RVA 0x76e3d0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddForceAtPosition__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddForceAtPosition_o *__this,
               MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar2;
  UnityEngine_Vector3_Fields UStack_18;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject);
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar1->zeroVector).fields.x;
  UStack_18.y = (pUVar1->zeroVector).fields.y;
  UStack_18.z = (pUVar1->zeroVector).fields.z;
  pBVar2 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  this->force = pBVar2;
  func_0x00018044ee10(&this->force);
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar1->zeroVector).fields.x;
  UStack_18.y = (pUVar1->zeroVector).fields.y;
  UStack_18.z = (pUVar1->zeroVector).fields.z;
  pBVar2 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  this->position = pBVar2;
  func_0x00018044ee10(&this->position,pBVar2);
  this->forceMode = 0;
  return;
}


