// RVA 0x799bc0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtWeight__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtWeight_o *__this,
               MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  
  pUVar1 = (UnityEngine_Animator_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<Animator>__);
  this->animator = pUVar1;
  func_0x00018044ee10(&this->animator,pUVar1);
  this->weightSet = false;
  return;
}


// RVA 0x799c10


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtWeight__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtWeight_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  
  x = (UnityEngine_Object_o *)this->animator;
  bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar1) {
    return 3 - (uint)(this->weightSet != false);
  }
  UnityEngine_Debug__LogWarning(_Str_Animator_is_null);
  return 1;
}


// RVA 0x799ab0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtWeight__OnAnimatorIK
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtWeight_o *__this,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar1;
  bool bVar2;
  float weight;
  
  x = (UnityEngine_Object_o *)this->animator;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    return;
  }
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->weight;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    __this_01 = this->animator;
    weight = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                       (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                       );
    if (__this_01 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetLookAtWeight
                (__this_01,weight,this->bodyWeight,this->headWeight,
                 this->eyesWeight,this->clampWeight);
      this->weightSet = true;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x799b80


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtWeight__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtWeight_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  this->weight = pBVar1;
  func_0x00018044ee10(&this->weight,pBVar1);
  this->headWeight = 1.0;
  this->eyesWeight = 0.0;
  this->bodyWeight = 0.0;
  this->clampWeight = 0.5;
  return;
}


// RVA 0x799cd0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtWeight___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtWeight_o *__this,
               MethodInfo *method)

{
  this->headWeight = 1.0;
  this->clampWeight = 0.5;
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


