// RVA 0x781330


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedGameObject__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedGameObject_o
                   *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *value;
  
  pBVar1 = this->targetValue;
  if (pBVar1 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x000180781429;
  __this_00 = this->targetVariable;
  x = (UnityEngine_Object_o *)
      BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
code_r0x0001807813ed:
    pBVar1 = this->targetValue;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x000180781429;
    value = (UnityEngine_GameObject_o *)
            BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
  }
  else {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->valueCanBeNull;
    if (__this_01 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
    goto code_r0x000180781429;
    bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_01,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (bVar3) goto code_r0x0001807813ed;
    value = this->super.super.gameObject;
  }
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)value,
               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    return 2;
  }
code_r0x000180781429:
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x7812e0


void BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedGameObject__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedGameObject_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  ppBVar1 = &this->valueCanBeNull;
  this->valueCanBeNull = pBVar4;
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


