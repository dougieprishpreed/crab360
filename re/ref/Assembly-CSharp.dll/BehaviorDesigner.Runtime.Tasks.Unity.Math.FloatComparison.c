// RVA 0x7721d0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_FloatComparison__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_FloatComparison_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  code *pcVar2;
  char cVar3;
  int32_t iVar4;
  float fVar5;
  float fVar6;
  
  switch(this->operation) {
  case 0:
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float2;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar6 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        if (fVar6 <= fVar5) {
          return 1;
        }
        return 2;
      }
    }
    break;
  case 1:
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float2;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar6 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        if (fVar6 < fVar5) {
          return 1;
        }
        return 2;
      }
    }
    break;
  case 2:
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float2;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar6 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        cVar3 = FUN_18058b250(fVar5,fVar6,0);
        if (cVar3 == '\0') {
          return 1;
        }
        return 2;
      }
    }
    break;
  case 3:
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float2;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar6 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        cVar3 = FUN_18058b250(fVar5,fVar6,0);
        if (cVar3 != '\0') {
          return 1;
        }
        return 2;
      }
    }
    break;
  case 4:
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float2;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar6 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        if (fVar5 < fVar6) {
          return 1;
        }
        return 2;
      }
    }
    break;
  case 5:
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float2;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar6 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        if (fVar5 <= fVar6) {
          return 1;
        }
        return 2;
      }
    }
    break;
  default:
    return 1;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x772160


void BehaviorDesigner_Runtime_Tasks_Unity_Math_FloatComparison__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_FloatComparison_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  System_Action_T__o *pSVar2;
  code *pcVar3;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
  this->operation = 0;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
              (__this_00,0.0,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
    pBVar1 = this->float2;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedFloat_o *)0x0) {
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
  }
  /*NullRef*/ THROW();
  return;
}


