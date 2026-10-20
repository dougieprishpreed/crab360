// RVA 0x78ec30


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetKey__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetKey_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  code *pcVar1;
  bool value;
  int32_t iVar2;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->storeResult;
  value = UnityEngine_Input__GetKeyInt(this->key);
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
              (__this_00,value,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x78ec00


void BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetKey__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetKey_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  this->key = 0;
  pBVar4 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  ppBVar1 = &this->storeResult;
  this->storeResult = pBVar4;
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


