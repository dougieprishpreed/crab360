// RVA 0x7972d0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_SetAnimatePhysics__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_SetAnimatePhysics_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Animation_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001807973b0;
      pUVar3 = (UnityEngine_Animation_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Animation>__);
      this->animation = pUVar3;
      func_0x00018044ee10(&this->animation,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x0001807973b0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7973c0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_SetAnimatePhysics__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_SetAnimatePhysics_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Animation_o *pUVar1;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  
  pUVar1 = this->animation;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->animatePhysics;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      pUVar1 = this->animation;
      bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__
                        );
      if (pUVar1 != (UnityEngine_Animation_o *)0x0) {
        UnityEngine_Animation__set_animatePhysics(pUVar1,bVar3);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar4;
  }
  UnityEngine_Debug__LogWarning(_Str_Animation_is_null);
  return 1;
}


// RVA 0x797270


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_SetAnimatePhysics__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_SetAnimatePhysics_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o *pBVar1;
  System_Action_T__o *pSVar2;
  code *pcVar3;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject);
  pBVar1 = this->animatePhysics;
  if (pBVar1 == (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pBVar1->fields).super.mSetter == (System_Action_T__o *)0x0) {
    (pBVar1->fields).super.mValue = false;
    return;
  }
  pSVar2 = (pBVar1->fields).super.mSetter;
  if (pSVar2 != (System_Action_T__o *)0x0) {
                                            (*(code *)(pSVar2->fields).super.super.invoke_impl)
              ((pSVar2->fields).super.super.method_code,0,(pSVar2->fields).super.super.method);
    return;
  }
  FUN_18044fdc0(pBVar1,0,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


