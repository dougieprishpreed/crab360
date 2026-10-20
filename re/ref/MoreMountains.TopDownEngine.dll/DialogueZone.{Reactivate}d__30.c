// RVA 0x20ff370


bool MoreMountains_TopDownEngine_DialogueZone_<Reactivate>d__30__MoveNext
               (MoreMountains_TopDownEngine_DialogueZone__Reactivate_d__30_o *__this,
               MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  MoreMountains_TopDownEngine_DialogueZone_o *pMVar3;
  code *pcVar4;
  undefined1 uVar5;
  
  iVar2 = this->__1__state;
  pMVar3 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (pMVar3 != (MoreMountains_TopDownEngine_DialogueZone_o *)0x0) {
      this->__2__current = (Il2CppObject *)(pMVar3->fields)._inactiveTimeWFS;
      func_0x00018044ee10(&this->__2__current);
      this->__1__state = 1;
      return true;
    }
code_r0x0001820ff42e:
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  if (iVar2 == 1) {
    this->__1__state = -1;
    if (pMVar3 == (MoreMountains_TopDownEngine_DialogueZone_o *)0x0) goto code_r0x0001820ff42e;
    (*(pMVar3->klass->vtable)._34_EnableCollider.methodPtr)
              (pMVar3,CONCAT71((int7)((ulonglong)method >> 8),1),
               (pMVar3->klass->vtable)._34_EnableCollider.method);
    bVar1 = (pMVar3->fields).super.AlwaysShowPrompt;
    (pMVar3->fields)._activable = true;
    (pMVar3->fields)._playing = false;
    (pMVar3->fields)._currentIndex = 0;
    (pMVar3->fields).super._promptHiddenForever = false;
    if (bVar1 != false) {
      (*(pMVar3->klass->vtable)._20_ShowPrompt.methodPtr)
                (pMVar3,(pMVar3->klass->vtable)._20_ShowPrompt.method);
    }
  }
  return false;
}


// RVA 0x20ff440


void MoreMountains_TopDownEngine_DialogueZone_<Reactivate>d__30__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_DialogueZone__Reactivate_d__30_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_DialogueZone_<Reactivate>d__30_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


