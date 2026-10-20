// RVA 0x892a50


bool BehaviorDesigner_Runtime_BehaviorManager_<CoroutineUpdate>c__Iterator1__MoveNext
               (BehaviorDesigner_Runtime_BehaviorManager__CoroutineUpdate_c__Iterator1_o *__this,
               MethodInfo *method)

{
  int iVar1;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  iVar1 = this->_PC;
  this->_PC = -1;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return false;
  }
  pBVar2 = this->_this;
  if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
    BehaviorDesigner_Runtime_BehaviorManager__Tick(pBVar2);
    pBVar2 = this->_this;
    if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
      this->_current = (Il2CppObject *)(pBVar2->fields).updateWait;
      func_0x00018044ee10(&this->_current);
      if (this->_disposing == false) {
        this->_PC = 1;
      }
      return true;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x892a40


void BehaviorDesigner_Runtime_BehaviorManager_<CoroutineUpdate>c__Iterator1__Dispose
               (BehaviorDesigner_Runtime_VariableSynchronizer__CoroutineUpdate_c__Iterator0_o
                *__this,MethodInfo *method)

{
  this->_disposing = true;
  this->_PC = -1;
  return;
}


// RVA 0x892ac0


void BehaviorDesigner_Runtime_BehaviorManager_<CoroutineUpdate>c__Iterator1__Reset
               (BehaviorDesigner_Runtime_BehaviorManager__CoroutineUpdate_c__Iterator1_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_BehaviorDesigner_Runtime_BehaviorManager_<CoroutineUpdate>c__Iterator1_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


