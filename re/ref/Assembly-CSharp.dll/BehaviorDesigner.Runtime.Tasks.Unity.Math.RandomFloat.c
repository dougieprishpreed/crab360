// RVA 0x77b4c0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_RandomFloat__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_RandomFloat_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  float fVar4;
  float fVar5;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->min;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    if (this->inclusive == false) {
      fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->max;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
      goto code_r0x00018077b597;
      fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      fVar5 = fVar5 - 1e-05;
    }
    else {
      fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->max;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
      goto code_r0x00018077b597;
      fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    }
    fVar4 = UnityEngine_Random__Range(fVar4,fVar5);
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                (__this_00,fVar4,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__)
      ;
      return 2;
    }
  }
code_r0x00018077b597:
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x77b440


void BehaviorDesigner_Runtime_Tasks_Unity_Math_RandomFloat__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_RandomFloat_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar4;
  code *pcVar5;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->min;
  if (pBVar4 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
              (pBVar4,0.0,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
    pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->max;
    if (pBVar4 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                (pBVar4,0.0,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
      this->inclusive = false;
      pBVar6 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
      ppBVar1 = &this->storeResult;
      this->storeResult = pBVar6;
      if (_DAT_184bfa5b8 != 0) {
        uVar7 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
          LOCK();
          bVar8 = uVar3 == *puVar2;
          if (bVar8) {
            *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar8);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


