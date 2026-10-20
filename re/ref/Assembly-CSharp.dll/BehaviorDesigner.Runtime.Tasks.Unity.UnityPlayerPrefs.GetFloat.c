// RVA 0x7747a0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityPlayerPrefs_GetFloat__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityPlayerPrefs_GetFloat_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  code *pcVar1;
  int32_t iVar2;
  System_String_o *key;
  float fVar3;
  
  __this_00 = this->key;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    key = (System_String_o *)
          BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->defaultValue;
    if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar3 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (__this_02,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      fVar3 = UnityEngine_PlayerPrefs__GetFloat(key,fVar3);
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                  (__this_01,fVar3,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x774720


void BehaviorDesigner_Runtime_Tasks_Unity_UnityPlayerPrefs_GetFloat__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityPlayerPrefs_GetFloat_o *__this,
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


