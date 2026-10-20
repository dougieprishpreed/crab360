// RVA 0x774ca0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityPlayerPrefs_GetInt__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityPlayerPrefs_GetInt_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  BehaviorDesigner_Runtime_SharedInt_o *__this_01;
  BehaviorDesigner_Runtime_SharedInt_o *__this_02;
  code *pcVar1;
  uint32_t uVar2;
  int32_t iVar3;
  System_String_o *key;
  
  __this_00 = this->key;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    __this_01 = this->storeResult;
    key = (System_String_o *)
          BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    __this_02 = this->defaultValue;
    if (__this_02 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      uVar2 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_02,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      uVar2 = UnityEngine_PlayerPrefs__GetInt(key,uVar2);
      if (__this_01 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,uVar2,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x774c20


void BehaviorDesigner_Runtime_Tasks_Unity_UnityPlayerPrefs_GetInt__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityPlayerPrefs_GetInt_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedString_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_);
  ppBVar1 = &this->key;
  this->key = pBVar4;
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


