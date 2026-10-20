// RVA 0x78f4f0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetMouseButton__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetMouseButton_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  code *pcVar1;
  bool value;
  uint32_t button;
  int32_t iVar2;
  
  __this_00 = this->buttonIndex;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->storeResult;
    button = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    value = UnityEngine_Input__GetMouseButton(button);
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                (__this_01,value,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x78f4b0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetMouseButton__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetMouseButton_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(0);
  ppBVar1 = &this->buttonIndex;
  this->buttonIndex = pBVar4;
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


