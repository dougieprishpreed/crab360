// RVA 0x20db970


bool MoreMountains_TopDownEngine_ButtonActivated_<TriggerButtonActionCo>d__62__MoveNext
               (MoreMountains_TopDownEngine_ButtonActivated__TriggerButtonActionCo_d__62_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_ButtonActivated_o *pMVar2;
  MoreMountains_TopDownEngine_ButtonActivated_c *pMVar3;
  code *pcVar4;
  undefined1 uVar5;
  Il2CppObject *pIVar6;
  float fVar7;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_TopDownEngine_ButtonActivated_o *)0x0) {
code_r0x0001820dba67:
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    pMVar3 = pMVar2->klass;
    if (0.0 < (pMVar2->fields).AutoActivationDelay) {
      (*(pMVar3->vtable)._5_set_AutoActivationInProgress.methodPtr)
                (pMVar2,CONCAT71((int7)((ulonglong)method >> 8),1),
                 (pMVar3->vtable)._5_set_AutoActivationInProgress.method);
      fVar7 = UnityEngine_Time__get_time();
      (*(pMVar2->klass->vtable)._7_set_AutoActivationStartedAt.methodPtr)
                (pMVar2,fVar7,(pMVar2->klass->vtable)._7_set_AutoActivationStartedAt.method);
      pIVar6 = (Il2CppObject *)
               MoreMountains_Tools_MMCoroutine__WaitFor
                         ((pMVar2->fields).AutoActivationDelay);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 1;
      return true;
    }
    (*(pMVar3->vtable)._12_TriggerButtonAction.methodPtr)
              (pMVar2,(pMVar3->vtable)._12_TriggerButtonAction.method);
  }
  else if (iVar1 == 1) {
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_TopDownEngine_ButtonActivated_o *)0x0) {
      (*(pMVar2->klass->vtable)._5_set_AutoActivationInProgress.methodPtr)
                (pMVar2,0,(pMVar2->klass->vtable)._5_set_AutoActivationInProgress.method);
      (*(pMVar2->klass->vtable)._12_TriggerButtonAction.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._12_TriggerButtonAction.method);
      return false;
    }
    goto code_r0x0001820dba67;
  }
  return false;
}


// RVA 0x20dba70


void MoreMountains_TopDownEngine_ButtonActivated_<TriggerButtonActionCo>d__62__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_ButtonActivated__TriggerButtonActionCo_d__62_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_ButtonActivated_<TriggerButtonActionCo>d__62_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


