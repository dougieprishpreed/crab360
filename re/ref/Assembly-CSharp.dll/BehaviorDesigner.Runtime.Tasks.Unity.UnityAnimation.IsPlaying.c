// RVA 0x792bb0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_IsPlaying__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_IsPlaying_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180792c90;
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
code_r0x000180792c90:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x792e60


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_IsPlaying__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_IsPlaying_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Animation_o *pUVar1;
  BehaviorDesigner_Runtime_SharedString_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  System_String_o *pSVar6;
  
  pUVar1 = this->animation;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    UnityEngine_Debug__LogWarning(_Str_Animation_is_null);
    return 1;
  }
  pBVar2 = this->animationName;
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    pSVar6 = (System_String_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    bVar4 = System_String__IsNullOrEmpty(pSVar6);
    pUVar1 = this->animation;
    if (bVar4) {
      if (pUVar1 != (UnityEngine_Animation_o *)0x0) {
        bVar4 = UnityEngine_Animation__get_isPlaying(pUVar1);
        return bVar4 + 1;
      }
    }
    else {
      pBVar2 = this->animationName;
      if ((pBVar2 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) &&
         (pSVar6 = (System_String_o *)
                   BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__),
         pUVar1 != (UnityEngine_Animation_o *)0x0)) {
        bVar4 = UnityEngine_Animation__IsPlaying(pUVar1,pSVar6);
        if (!bVar4) {
          return 1;
        }
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x792b40


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_IsPlaying__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_IsPlaying_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  System_Action_T__o *pSVar2;
  code *pcVar3;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject,0);
  pBVar1 = this->animationName;
  if (pBVar1 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pBVar1->fields).super.mSetter == (System_Action_T__o *)0x0) {
    (pBVar1->fields).super.mValue = _Str_;
    func_0x00018044ee10(&(pBVar1->fields).super.mValue);
    return;
  }
  pSVar2 = (pBVar1->fields).super.mSetter;
  if (pSVar2 != (System_Action_T__o *)0x0) {
                                            (*(code *)(pSVar2->fields).super.super.invoke_impl)
              ((pSVar2->fields).super.super.method_code,_Str_,(pSVar2->fields).super.super.method);
    return;
  }
  FUN_18044fdc0(pBVar1,_Str_,_Method_BehaviorDesigner_Runtime_SharedVariable<string>_set_Value__);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


