// RVA 0x8a13f0


bool BehaviorDesigner_Runtime_TaskCoroutine_<RunCoroutine>c__Iterator0__MoveNext
               (BehaviorDesigner_Runtime_TaskCoroutine__RunCoroutine_c__Iterator0_o *__this,
               MethodInfo *method)

{
  int iVar1;
  BehaviorDesigner_Runtime_TaskCoroutine_o *pBVar2;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  Il2CppObject *pIVar6;
  
  iVar1 = this->_PC;
  this->_PC = -1;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return false;
  }
  pBVar2 = this->_this;
  if (pBVar2 != (BehaviorDesigner_Runtime_TaskCoroutine_o *)0x0) {
    if ((((pBVar2->fields).mStop == false) &&
        ((pBVar2->fields).mCoroutineEnumerator != (System_Collections_IEnumerator_o *)0x0)) &&
       (cVar4 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo,
                              (pBVar2->fields).mCoroutineEnumerator), cVar4 != '\0')) {
      pBVar2 = this->_this;
      if ((pBVar2 != (BehaviorDesigner_Runtime_TaskCoroutine_o *)0x0) &&
         ((pBVar2->fields).mCoroutineEnumerator != (System_Collections_IEnumerator_o *)0x0)) {
        pIVar6 = (Il2CppObject *)FUN_180003600(1,System_Collections_IEnumerator_TypeInfo);
        this->_current = pIVar6;
        func_0x00018044ee10(&this->_current,pIVar6);
        if (this->_disposing == false) {
          this->_PC = 1;
        }
        return true;
      }
    }
    else {
      pBVar2 = this->_this;
      if ((pBVar2 != (BehaviorDesigner_Runtime_TaskCoroutine_o *)0x0) &&
         (__this_00 = (pBVar2->fields).mParent,
         __this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0)) {
        BehaviorDesigner_Runtime_Behavior__TaskCoroutineEnded
                  (__this_00,pBVar2,(pBVar2->fields).mCoroutineName);
        this->_PC = -1;
        return false;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x8a14e0


void BehaviorDesigner_Runtime_TaskCoroutine_<RunCoroutine>c__Iterator0__Reset
               (BehaviorDesigner_Runtime_TaskCoroutine__RunCoroutine_c__Iterator0_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_BehaviorDesigner_Runtime_TaskCoroutine_<RunCoroutine>c__Iterator0_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


