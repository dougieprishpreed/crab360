// RVA 0x761800


int32_t BehaviorDesigner_Runtime_Tasks_Log__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Log_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  BehaviorDesigner_Runtime_SharedString_o *pBVar7;
  float afStackX_8 [8];
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->logError;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->logTime;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      if (!bVar3) {
        bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__)
        ;
        if (bVar3) {
          afStackX_8[0] = UnityEngine_Time__get_time();
          pIVar5 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_8);
          pSVar6 = System_String__Format
                             (_Str__0____1_,pIVar5,(Il2CppObject *)this->text);
          pBVar7 = BehaviorDesigner_Runtime_SharedString__op_Implicit(pSVar6);
        }
        else {
          pBVar7 = this->text;
        }
        UnityEngine_Debug__Log((Il2CppObject *)pBVar7);
        return 2;
      }
      bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
      if (bVar3) {
        afStackX_8[0] = UnityEngine_Time__get_time();
        pIVar5 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_8);
        pSVar6 = System_String__Format
                           (_Str__0____1_,pIVar5,(Il2CppObject *)this->text);
        pBVar7 = BehaviorDesigner_Runtime_SharedString__op_Implicit(pSVar6);
      }
      else {
        pBVar7 = this->text;
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pBVar7);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x761780


void BehaviorDesigner_Runtime_Tasks_Log__OnReset
               (BehaviorDesigner_Runtime_Tasks_Log_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedString_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_);
  ppBVar1 = &this->text;
  this->text = pBVar4;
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


