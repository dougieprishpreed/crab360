// RVA 0x2106920


bool MoreMountains_TopDownEngine_CharacterRotateCamera_<DelayedInitialization>d__16__MoveNext
               (MoreMountains_TopDownEngine_CharacterRotateCamera__DelayedInitialization_d__16_o
                *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_CharacterRotateCamera_o *pMVar2;
  code *pcVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    pIVar5 = (Il2CppObject *)MoreMountains_Tools_MMCoroutine__WaitForFrames(2);
    this->__2__current = pIVar5;
    func_0x00018044ee10(&this->__2__current,pIVar5);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    pMVar2 = this->__4__this;
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_TopDownEngine_CharacterRotateCamera_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    (*(pMVar2->klass->vtable)._41_GetCurrentCamera.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._41_GetCurrentCamera.method);
  }
  return false;
}


// RVA 0x21069a0


void MoreMountains_TopDownEngine_CharacterRotateCamera_<DelayedInitialization>d__16__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_CharacterRotateCamera__DelayedInitialization_d__16_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_CharacterRotateCamera_<DelayedInitialization>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


