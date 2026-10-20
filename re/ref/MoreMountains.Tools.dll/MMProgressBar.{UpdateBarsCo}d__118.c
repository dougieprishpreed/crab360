// RVA 0x2036b10


bool MoreMountains_Tools_MMProgressBar_<UpdateBarsCo>d__118__MoveNext
               (MoreMountains_Tools_MMProgressBar__UpdateBarsCo_d__118_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o *pMVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  if (1 < (uint)this->__1__state) {
    return false;
  }
  pMVar1 = this->__4__this;
  this->__1__state = -1;
  if (pMVar1 != (MoreMountains_Tools_MMProgressBar_o *)0x0) {
    if ((pMVar1->fields)._coroutineShouldRun != false) {
      (*(pMVar1->klass->vtable)._22_DetermineDeltaTime.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._22_DetermineDeltaTime.method);
      (*(pMVar1->klass->vtable)._23_DetermineDirection.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._23_DetermineDirection.method);
      (*(pMVar1->klass->vtable)._24_UpdateBars.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._24_UpdateBars.method);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
    (pMVar1->fields).CurrentState = 0;
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x2036bd0


void MoreMountains_Tools_MMProgressBar_<UpdateBarsCo>d__118__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMProgressBar__UpdateBarsCo_d__118_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMProgressBar_<UpdateBarsCo>d__118_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


