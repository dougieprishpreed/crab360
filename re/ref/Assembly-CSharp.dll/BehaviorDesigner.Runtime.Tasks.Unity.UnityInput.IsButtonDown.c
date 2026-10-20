// RVA 0x791f30


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_IsButtonDown__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_IsButtonDown_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *buttonName;
  
  __this_00 = this->buttonName;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    buttonName = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    bVar2 = UnityEngine_Input__GetButtonDown(buttonName);
    return bVar2 + 1;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x791ee0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_IsButtonDown__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_IsButtonDown_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedString_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_Fire1);
  ppBVar1 = &this->buttonName;
  this->buttonName = pBVar4;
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


