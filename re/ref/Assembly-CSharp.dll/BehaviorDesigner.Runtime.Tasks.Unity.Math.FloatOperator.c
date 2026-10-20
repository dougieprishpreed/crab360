// RVA 0x7724a0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_FloatOperator__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_FloatOperator_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  code *pcVar2;
  int32_t iVar3;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  float fVar4;
  float fVar5;
  
  switch(this->operation) {
  case 0:
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
code_r0x00018077271c:
      /*NullRef*/ THROW();
      return iVar3;
    }
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float2;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) ||
       (fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          ), __this_00 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0))
    goto code_r0x00018077271c;
    fVar4 = fVar5 + fVar4;
    break;
  case 1:
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
    goto code_r0x00018077271c;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float2;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) ||
       (fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          ), __this_00 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0))
    goto code_r0x00018077271c;
    fVar4 = fVar4 - fVar5;
    break;
  case 2:
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
    goto code_r0x00018077271c;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float2;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) ||
       (fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          ), __this_00 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0))
    goto code_r0x00018077271c;
    fVar4 = fVar5 * fVar4;
    break;
  case 3:
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
    goto code_r0x00018077271c;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float2;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) ||
       (fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          ), __this_00 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0))
    goto code_r0x00018077271c;
    fVar4 = fVar4 / fVar5;
    break;
  case 4:
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
    goto code_r0x00018077271c;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float2;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) ||
       (fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          ), __this_00 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0))
    goto code_r0x00018077271c;
    if (fVar5 <= fVar4) {
      fVar4 = fVar5;
    }
    break;
  case 5:
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
    goto code_r0x00018077271c;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float2;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) ||
       (fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          ), __this_00 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0))
    goto code_r0x00018077271c;
    if (fVar4 <= fVar5) {
      fVar4 = fVar5;
    }
    break;
  case 6:
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
    goto code_r0x00018077271c;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->float2;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) ||
       (fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          ), __this_00 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0))
    goto code_r0x00018077271c;
    fVar4 = (float)FUN_1804e2b20(fVar4,fVar5);
    break;
  default:
    goto code_r0x00018077259e;
  }
  BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
            (__this_00,fVar4,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
code_r0x00018077259e:
  return 2;
}


// RVA 0x772430


void BehaviorDesigner_Runtime_Tasks_Unity_Math_FloatOperator__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_FloatOperator_o *__this,MethodInfo *method
               )

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  this->operation = 0;
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  ppBVar1 = &this->float1;
  this->float1 = pBVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


