// RVA 0x76e150


void BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddExplosionForce__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddExplosionForce_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018076e239;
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
code_r0x00018076e239:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76e240


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddExplosionForce__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddExplosionForce_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  UnityEngine_Rigidbody_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  float explosionForce;
  float explosionRadius;
  UnityEngine_Vector3Int_Fields UStack_38;
  UnityEngine_Vector3Int_Fields aUStack_28 [2];
  
  x = (UnityEngine_Object_o *)this->rigidbody;
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->explosionForce;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      __this_00 = this->rigidbody;
      explosionForce =
           BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                     (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                  this->explosionPosition;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                  ((UnityEngine_Vector3Int_o *)&UStack_38,__this_01,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
        pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->explosionRadius;
        if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          explosionRadius =
               BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                         (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
          ;
          if (__this_00 != (UnityEngine_Rigidbody_o *)0x0) {
            aUStack_28[0].m_X = UStack_38.m_X;
            aUStack_28[0].m_Y = UStack_38.m_Y;
            aUStack_28[0].m_Z = UStack_38.m_Z;
            UnityEngine_Rigidbody__AddExplosionForce
                      (__this_00,explosionForce,(UnityEngine_Vector3_o *)aUStack_28,explosionRadius,
                       this->upwardsModifier,this->forceMode,(MethodInfo *)0x0
                      );
            return 2;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar4;
  }
  UnityEngine_Debug__LogWarning(_Str_Rigidbody_is_null);
  return 1;
}


// RVA 0x76e090


void BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddExplosionForce__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody_AddExplosionForce_o *__this,
               MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar2;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar3;
  UnityEngine_Vector3_Fields UStack_18;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject);
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  this->explosionForce = pBVar2;
  func_0x00018044ee10(&this->explosionForce);
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar1->zeroVector).fields.x;
  UStack_18.y = (pUVar1->zeroVector).fields.y;
  UStack_18.z = (pUVar1->zeroVector).fields.z;
  pBVar3 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  this->explosionPosition = pBVar3;
  func_0x00018044ee10(&this->explosionPosition);
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  this->explosionRadius = pBVar2;
  func_0x00018044ee10(&this->explosionRadius,pBVar2);
  this->upwardsModifier = 0.0;
  this->forceMode = 0;
  return;
}


