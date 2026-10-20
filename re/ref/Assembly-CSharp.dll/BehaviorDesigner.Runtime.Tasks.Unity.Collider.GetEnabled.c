// RVA 0x78dca0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Collider_GetEnabled__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Collider_GetEnabled_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  code *pcVar1;
  bool value;
  int32_t iVar2;
  UnityEngine_Collider_o *__this_01;
  
  if (this->specifiedCollider != (BehaviorDesigner_Runtime_SharedCollider_o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->storeValue;
    __this_01 = (UnityEngine_Collider_o *)
                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)
                           this->specifiedCollider,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<Collider>_get_Value__);
    if (__this_01 != (UnityEngine_Collider_o *)0x0) {
      value = UnityEngine_Collider__get_enabled(__this_01);
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                  (__this_00,value,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__
                  );
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar2;
  }
  UnityEngine_Debug__LogWarning(_Str_SpecifiedObject_is_null);
  return 1;
}


// RVA 0x78db60


void BehaviorDesigner_Runtime_Tasks_Unity_Collider_GetEnabled__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Collider_GetEnabled_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedCollider_o *__this_00;
  code *pcVar4;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = this->specifiedCollider;
  if (__this_00 == (BehaviorDesigner_Runtime_SharedCollider_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)0x0,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Collider>_set_Value__);
  pBVar5 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  ppBVar1 = &this->storeValue;
  this->storeValue = pBVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


