// RVA 0x761ab0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_LookAt__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_LookAt_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180761b99;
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
code_r0x000180761b99:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x761ba0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_LookAt__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_LookAt_o *__this,
                  MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_Transform_o *pUVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar3;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *target;
  UnityEngine_Vector3Int_Fields UStack_28;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  pUVar2 = this->targetTransform;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    pBVar3 = this->targetLookAt;
    if (pBVar3 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      x = (UnityEngine_Object_o *)
          BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
      bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      pUVar2 = this->targetTransform;
      if (bVar5) {
        pBVar3 = this->targetLookAt;
        if (pBVar3 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
          __this_01 = (UnityEngine_GameObject_o *)
                      BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                );
          if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
            target = UnityEngine_GameObject__get_transform(__this_01);
            if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
              UnityEngine_Transform__LookAt(pUVar2,target);
              return 2;
            }
          }
        }
      }
      else {
        __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                    this->worldPosition;
        if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                    ((UnityEngine_Vector3Int_o *)&UStack_28,__this_00,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            uVar1._0_4_ = (int32_t)this->worldUp.fields.x;
            uVar1._4_4_ = (int32_t)this->worldUp.fields.y;
            UStack_18.m_Z = UStack_28.m_Z;
            UStack_18.m_X = UStack_28.m_X;
            UStack_18.m_Y = UStack_28.m_Y;
            UStack_28._0_8_ = uVar1;
            UStack_28.m_Z = (int32_t)this->worldUp.fields.z;
            UnityEngine_Transform__LookAt
                      (pUVar2,(UnityEngine_Vector3_o *)&UStack_18,
                       (UnityEngine_Vector3_o *)&UStack_28);
            return 2;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar6;
  }
  UnityEngine_Debug__LogWarning(_Str_Transform_is_null);
  return 1;
}


// RVA 0x761970


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_LookAt__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_LookAt_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  BehaviorDesigner_Runtime_SharedVector3_o *__this_00;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject,0);
  this->targetLookAt = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetLookAt,0);
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->upVector).fields.x;
  fVar5 = (pUVar2->upVector).fields.y;
  fVar1 = (pUVar2->upVector).fields.z;
  __this_00 = (BehaviorDesigner_Runtime_SharedVector3_o *)
              func_0x00018044fd60(BehaviorDesigner_Runtime_SharedVector3_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)__this_00,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>__ctor__);
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVector3_o *)0x0) {
    (__this_00->fields).super.mValue.fields.x = fVar4;
    (__this_00->fields).super.mValue.fields.y = fVar5;
    (__this_00->fields).super.mValue.fields.z = fVar1;
    this->worldPosition = __this_00;
    func_0x00018044ee10(&this->worldPosition,__this_00);
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar4 = (pUVar2->upVector).fields.y;
    fVar1 = (pUVar2->upVector).fields.z;
    this->worldUp.fields.x = (pUVar2->upVector).fields.x;
    this->worldUp.fields.y = fVar4;
    this->worldUp.fields.z = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


