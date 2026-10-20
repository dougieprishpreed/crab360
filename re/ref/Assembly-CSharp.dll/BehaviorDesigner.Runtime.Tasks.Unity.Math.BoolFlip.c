// RVA 0x76fba0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_BoolFlip__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_BoolFlip_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->boolVariable;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    bVar2 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
              (__this_00,!bVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x76fb50


void BehaviorDesigner_Runtime_Tasks_Unity_Math_BoolFlip__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_BoolFlip_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o *pBVar1;
  System_Action_T__o *pSVar2;
  code *pcVar3;
  
  pBVar1 = this->boolVariable;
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


