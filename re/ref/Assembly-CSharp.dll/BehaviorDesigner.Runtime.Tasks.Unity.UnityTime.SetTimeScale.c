// RVA 0x768db0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityTime_SetTimeScale__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityTime_SetTimeScale_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  float value;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->timeScale;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    value = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
    ;
    UnityEngine_Time__set_timeScale(value);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x768d60


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTime_SetTimeScale__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTime_SetTimeScale_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  System_Action_T__o *pSVar2;
  code *pcVar3;
  
  pBVar1 = this->timeScale;
  if (pBVar1 == (BehaviorDesigner_Runtime_SharedFloat_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pBVar1->fields).super.mSetter == (System_Action_T__o *)0x0) {
    (pBVar1->fields).super.mValue = 0.0;
    return;
  }
  pSVar2 = (pBVar1->fields).super.mSetter;
  if (pSVar2 != (System_Action_T__o *)0x0) {
                                            (*(code *)(pSVar2->fields).super.super.invoke_impl)
              ((pSVar2->fields).super.super.method_code,0,(pSVar2->fields).super.super.method);
    return;
  }
  FUN_18044fdc0(pBVar1,0,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


