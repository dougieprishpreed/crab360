// RVA 0x798590


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityBehaviour_SetEnabled__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityBehaviour_SetEnabled_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  code *pcVar1;
  bool value;
  int32_t iVar2;
  UnityEngine_Behaviour_o *__this_01;
  
  if (this->specifiedObject != (BehaviorDesigner_Runtime_SharedBehaviour_o *)0x0) {
    __this_01 = (UnityEngine_Behaviour_o *)
                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)
                           this->specifiedObject,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<Behaviour>_get_Value__);
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->enabled;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      value = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__
                        );
      if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(__this_01,value);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar2;
  }
  UnityEngine_Debug__LogWarning(_Str_SpecifiedObject_is_null);
  return 1;
}


// RVA 0x7983f0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityBehaviour_SetEnabled__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityBehaviour_SetEnabled_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedBehaviour_o *__this_00;
  code *pcVar4;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = this->specifiedObject;
  if (__this_00 == (BehaviorDesigner_Runtime_SharedBehaviour_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)0x0,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Behaviour>_set_Value__);
  pBVar5 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  ppBVar1 = &this->enabled;
  this->enabled = pBVar5;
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


