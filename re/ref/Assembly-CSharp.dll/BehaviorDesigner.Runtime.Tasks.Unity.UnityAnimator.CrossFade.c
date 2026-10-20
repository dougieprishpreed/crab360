// RVA 0x789190


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_CrossFade__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_CrossFade_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180789270;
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
code_r0x000180789270:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x789500


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_CrossFade__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_CrossFade_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *stateName;
  float normalizedTransitionDuration;
  
  x = (UnityEngine_Object_o *)this->animator;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->stateName;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      __this_01 = this->animator;
      stateName = (System_String_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
      __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                  this->transitionDuration;
      if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        normalizedTransitionDuration =
             BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                       (__this_02,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                       );
        if (__this_01 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__CrossFade
                    (__this_01,stateName,normalizedTransitionDuration,this->layer,
                     this->normalizedTime);
          return 2;
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_Animator_is_null);
  return 1;
}


// RVA 0x789010


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_CrossFade__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_CrossFade_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar2;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject);
  pBVar1 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_);
  this->stateName = pBVar1;
  func_0x00018044ee10(&this->stateName);
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  this->transitionDuration = pBVar2;
  func_0x00018044ee10(&this->transitionDuration,pBVar2);
  this->layer = -1;
  this->normalizedTime = -INFINITY;
  return;
}


// RVA 0x789640


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_CrossFade___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_CrossFade_o *__this,
               MethodInfo *method)

{
  this->layer = -1;
  this->normalizedTime = -INFINITY;
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


