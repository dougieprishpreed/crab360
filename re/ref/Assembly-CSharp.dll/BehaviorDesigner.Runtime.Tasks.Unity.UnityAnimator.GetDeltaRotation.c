// RVA 0x78d730


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_GetDeltaRotation__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_GetDeltaRotation_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018078d810;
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
code_r0x00018078d810:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x78d820


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_GetDeltaRotation__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_GetDeltaRotation_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Quaternion_o *pUVar4;
  UnityEngine_Quaternion_Fields UStack_18;
  
  x = (UnityEngine_Object_o *)this->animator;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->animator;
    if (__this_00 != (UnityEngine_Animator_o *)0x0) {
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->storeValue;
      pUVar4 = UnityEngine_Animator__get_deltaRotation
                         ((UnityEngine_Quaternion_o *)&UStack_18,__this_00);
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
        UStack_18.x = (pUVar4->fields).x;
        UStack_18.y = (pUVar4->fields).y;
        UStack_18.z = (pUVar4->fields).z;
        UStack_18.w = (pUVar4->fields).w;
        BehaviorDesigner_Runtime_SharedVariable<Color>__set_Value
                  (__this_01,(UnityEngine_Vector4_o *)&UStack_18,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_set_Value__);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_Animator_is_null);
  return 1;
}


// RVA 0x78d6b0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_GetDeltaRotation__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_GetDeltaRotation_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_00;
  UnityEngine_Quaternion_StaticFields *pUVar1;
  UnityEngine_Vector4_Fields UStack_18;
  
  if (this->storeValue != (BehaviorDesigner_Runtime_SharedQuaternion_o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->storeValue;
    pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
    UStack_18.x = (pUVar1->identityQuaternion).fields.x;
    UStack_18.y = (pUVar1->identityQuaternion).fields.y;
    UStack_18.z = (pUVar1->identityQuaternion).fields.z;
    UStack_18.w = (pUVar1->identityQuaternion).fields.w;
    BehaviorDesigner_Runtime_SharedVariable<Color>__set_Value
              (__this_00,(UnityEngine_Vector4_o *)&UStack_18,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_set_Value__);
  }
  return;
}


