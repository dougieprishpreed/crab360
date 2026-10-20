// RVA 0x75c260


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityString_GetSubstring__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityString_GetSubstring_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *pBVar1;
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  BehaviorDesigner_Runtime_SharedString_o *__this_01;
  code *pcVar2;
  uint32_t uVar3;
  uint32_t length;
  int32_t iVar4;
  System_String_o *pSVar5;
  
  pBVar1 = this->length;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
    uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    __this_00 = this->targetString;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      __this_01 = this->storeResult;
      if (uVar3 == 0xffffffff) {
        pSVar5 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
        pBVar1 = this->startIndex;
        if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x00018075c395;
        uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
        if (pSVar5 == (System_String_o *)0x0) goto code_r0x00018075c395;
        pSVar5 = System_String__Substring(pSVar5,uVar3);
      }
      else {
        pSVar5 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
        pBVar1 = this->startIndex;
        if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x00018075c395;
        uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
        pBVar1 = this->length;
        if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x00018075c395;
        length = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
        if (pSVar5 == (System_String_o *)0x0) goto code_r0x00018075c395;
        pSVar5 = System_String__Substring(pSVar5,uVar3,length);
      }
      if (__this_01 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,(Il2CppObject *)pSVar5,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<string>_set_Value__);
        return 2;
      }
    }
  }
code_r0x00018075c395:
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x75c1c0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityString_GetSubstring__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityString_GetSubstring_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedString_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_);
  ppBVar1 = &this->targetString;
  this->targetString = pBVar4;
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


// RVA 0x75c3a0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityString_GetSubstring___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityString_GetSubstring_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(0);
  this->startIndex = pBVar1;
  func_0x00018044ee10(&this->startIndex);
  pBVar1 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(-1);
  this->length = pBVar1;
  func_0x00018044ee10(&this->length,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


