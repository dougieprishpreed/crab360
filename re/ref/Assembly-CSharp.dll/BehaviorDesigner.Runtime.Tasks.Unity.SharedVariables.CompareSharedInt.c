// RVA 0x770c80


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedInt__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedInt_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Timeline_ObjectId_o other;
  int32_t iVar4;
  uint32_t auStackX_8 [8];
  
  pBVar1 = this->variable;
  auStackX_8[0] = 0;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
    auStackX_8[0] =
         BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                    _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    pBVar1 = this->compareTo;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      other.fields.m_Data =
           (UnityEngine_Timeline_ObjectId_Fields)
           BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                      _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      bVar3 = System_Int32__Equals
                        ((UnityEngine_Timeline_ObjectId_Fields)(int32_t)auStackX_8,other);
      return bVar3 + 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x770c40


void BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedInt__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_SetInt_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(0);
  ppBVar1 = &this->intValue;
  this->intValue = pBVar4;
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


