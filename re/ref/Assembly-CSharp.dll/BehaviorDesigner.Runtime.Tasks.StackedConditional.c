// RVA 0x76b5b0


System_String_o *
BehaviorDesigner_Runtime_Tasks_StackedConditional__OnDrawNodeText
          (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar3;
  System_String_o *pSVar4;
  System_Type_o *pSVar5;
  System_String_o *str1;
  uint uVar6;
  
  if ((this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) ||
     (this->graphLabel == false)) {
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  uVar6 = 0;
  pBVar3 = this->conditionals;
  pSVar4 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  do {
    if ((int)pBVar3->max_length <= (int)uVar6) {
      return pSVar4;
    }
    pBVar3 = this->conditionals;
    if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar3->max_length <= uVar6) {
code_r0x00018076b6f3:
      FUN_18044fdb0();
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar1)();
      return pSVar4;
    }
    if (pBVar3->m_Items[(int)uVar6] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      bVar2 = System_String__IsNullOrEmpty(pSVar4);
      if (!bVar2) {
        pSVar4 = System_String__Concat(pSVar4,_Str__);
      }
      pBVar3 = this->conditionals;
      if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
      if ((uint)pBVar3->max_length <= uVar6) goto code_r0x00018076b6f3;
      if ((pBVar3->m_Items[(int)uVar6] == (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) ||
         (pSVar5 = System_Object__GetType
                             ((Il2CppObject *)pBVar3->m_Items[(int)uVar6]),
         pSVar5 == (System_Type_o *)0x0)) break;
      str1 = (System_String_o *)
             (*(pSVar5->klass->vtable)._8_unknown.methodPtr)
                       (pSVar5,(pSVar5->klass->vtable)._8_unknown.method);
      pSVar4 = System_String__Concat(pSVar4,str1);
    }
    pBVar3 = this->conditionals;
    uVar6 = uVar6 + 1;
  } while (pBVar3 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}


