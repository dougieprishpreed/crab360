// RVA 0x782bf0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityPlayerPrefs_SetString__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityPlayerPrefs_SetString_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  code *pcVar2;
  int32_t iVar3;
  System_String_o *key;
  System_String_o *value;
  
  pBVar1 = this->key;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    key = (System_String_o *)
          BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    pBVar1 = this->value;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      value = (System_String_o *)
              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
      UnityEngine_PlayerPrefs__SetString(key,value);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x782b80


void BehaviorDesigner_Runtime_Tasks_Unity_UnityPlayerPrefs_SetString__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityPlayerPrefs_SetString_o *__this,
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


