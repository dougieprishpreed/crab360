// RVA 0x7999a0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtPosition__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtPosition_o *__this,
               MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  
  pUVar1 = (UnityEngine_Animator_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<Animator>__);
  this->animator = pUVar1;
  func_0x00018044ee10(&this->animator,pUVar1);
  this->positionSet = false;
  return;
}


// RVA 0x7999f0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtPosition__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtPosition_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  
  x = (UnityEngine_Object_o *)this->animator;
  bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar1) {
    return 3 - (uint)(this->positionSet != false);
  }
  UnityEngine_Debug__LogWarning(_Str_Animator_is_null);
  return 1;
}


// RVA 0x7998e0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtPosition__OnAnimatorIK
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtPosition_o *__this,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Vector3Int_Fields UStack_28;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  x = (UnityEngine_Object_o *)this->animator;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    return;
  }
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->position;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    __this_01 = this->animator;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)&UStack_28,__this_00,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    if (__this_01 != (UnityEngine_Animator_o *)0x0) {
      UStack_18.m_X = UStack_28.m_X;
      UStack_18.m_Y = UStack_28.m_Y;
      UStack_18.m_Z = UStack_28.m_Z;
      UnityEngine_Animator__SetLookAtPosition
                (__this_01,(UnityEngine_Vector3_o *)&UStack_18);
      this->positionSet = true;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


