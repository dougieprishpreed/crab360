// RVA 0x764d80


void BehaviorDesigner_Runtime_Tasks_RandomProbability__OnAwake
               (BehaviorDesigner_Runtime_Tasks_RandomProbability_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedInt_o *__this_01;
  code *pcVar1;
  bool bVar2;
  uint32_t uVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->useSeed;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    bVar2 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (!bVar2) {
      return;
    }
    __this_01 = this->seed;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      if (pcRam0000000184bf2ed8 == (code *)0x0) {
        pcRam0000000184bf2ed8 = (code *)FUN_18044fe30(&UNK_183ace758,0,in_R8,in_R9,unaff_RBX);
      }
                                              (*pcRam0000000184bf2ed8)(uVar3);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x764e60


int32_t BehaviorDesigner_Runtime_Tasks_RandomProbability__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_RandomProbability_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = UnityEngine_Random__get_value();
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
              this->successProbability;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
    ;
    return (fVar3 < fVar4) + 1;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x764e00


void BehaviorDesigner_Runtime_Tasks_RandomProbability__OnReset
               (BehaviorDesigner_Runtime_Tasks_RandomProbability_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.5);
  ppBVar1 = &this->successProbability;
  this->successProbability = pBVar4;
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


// RVA 0x764ed0


void BehaviorDesigner_Runtime_Tasks_RandomProbability___ctor
               (BehaviorDesigner_Runtime_Tasks_RandomProbability_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.5);
  this->successProbability = pBVar1;
  func_0x00018044ee10(&this->successProbability,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


