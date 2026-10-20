// RVA 0x759d20


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityTime_GetDeltaTime__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityTime_GetDeltaTime_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  float value;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
  value = UnityEngine_Time__get_deltaTime();
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
              (__this_00,value,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x759cf0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTime_GetDeltaTime__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_IsFloatPositive_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  ppBVar1 = &this->floatVariable;
  this->floatVariable = pBVar4;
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


