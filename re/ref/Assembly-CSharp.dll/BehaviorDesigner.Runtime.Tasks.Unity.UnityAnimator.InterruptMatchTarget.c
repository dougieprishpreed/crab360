// RVA 0x791d10


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_InterruptMatchTarget__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_InterruptMatchTarget_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180791df0;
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
code_r0x000180791df0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x791e00


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_InterruptMatchTarget__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_InterruptMatchTarget_o *__this
                  ,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  
  x = (UnityEngine_Object_o *)this->animator;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->animator;
    if (__this_00 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__InterruptMatchTarget
                (__this_00,this->completeMatch);
      return 2;
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_Animator_is_null);
  return 1;
}


// RVA 0x791ce0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_InterruptMatchTarget__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_InterruptMatchTarget_o *__this,
               MethodInfo *method)

{
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject,0);
  this->completeMatch = true;
  return;
}


// RVA 0x791ed0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_InterruptMatchTarget___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_InterruptMatchTarget_o *__this,
               MethodInfo *method)

{
  this->completeMatch = true;
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


