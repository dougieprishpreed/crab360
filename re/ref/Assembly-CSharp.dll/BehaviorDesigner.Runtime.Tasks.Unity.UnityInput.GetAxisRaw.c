// RVA 0x78c7a0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetAxisRaw__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetAxisRaw_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  BehaviorDesigner_Runtime_SharedFloat_o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_String_o *axisName;
  float value;
  float fVar5;
  
  __this_00 = this->axisName;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    axisName = (System_String_o *)
               BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    value = UnityEngine_Input__GetAxis(axisName);
    __this_01 = this->multiplier;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedFloat_o *)0x0) {
      bVar3 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone
                        ((BehaviorDesigner_Runtime_SharedVariable_o *)__this_01);
      if (!bVar3) {
        pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->multiplier;
        if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
        goto code_r0x00018078c85e;
        fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        value = fVar5 * value;
      }
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                  (pBVar1,value,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
        return 2;
      }
    }
  }
code_r0x00018078c85e:
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x78c710


void BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetAxisRaw__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetAxisRaw_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedString_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_);
  ppBVar1 = &this->axisName;
  this->axisName = pBVar4;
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


