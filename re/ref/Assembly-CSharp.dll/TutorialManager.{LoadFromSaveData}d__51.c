// RVA 0x7d0850


bool Tutorial_TutorialManager_<LoadFromSaveData>d__51__MoveNext
               (Tutorial_TutorialManager__LoadFromSaveData_d__51_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  Tutorial_TutorialSaveData_o *pTVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  if (this->__1__state != 0) {
    return false;
  }
  pSVar1 = this->saveData;
  this->__1__state = -1;
  if (((pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
      (pTVar2 = (pSVar1->fields).GameplayTutorial, pTVar2 != (Tutorial_TutorialSaveData_o *)0x0)) &&
     (method = (MethodInfo *)this->__4__this,
     (Tutorial_TutorialManager_o *)method != (Tutorial_TutorialManager_o *)0x0)) {
    (((Tutorial_TutorialManager_o *)method)->fields).
    _CurrentGameplayTutorialStepIndex_k__BackingField = (pTVar2->fields).CurrentTutorialStepIndex;
    pSVar1 = this->saveData;
    if ((pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
       (pTVar2 = (pSVar1->fields).GameplayTutorial, pTVar2 != (Tutorial_TutorialSaveData_o *)0x0)) {
      (((Tutorial_TutorialManager_o *)method)->fields)._GameplayTutorialState_k__BackingField =
           (pTVar2->fields).SaveState;
      return false;
    }
  }
  FUN_18044fdc0(__this,method);
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}


// RVA 0x7d08b0


void Tutorial_TutorialManager_<LoadFromSaveData>d__51__System_Collections_IEnumerator_Reset
               (Tutorial_TutorialManager__LoadFromSaveData_d__51_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_Tutorial_TutorialManager_<LoadFromSaveData>d__51_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


