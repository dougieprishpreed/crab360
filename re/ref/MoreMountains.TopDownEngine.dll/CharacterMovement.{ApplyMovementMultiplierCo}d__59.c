// RVA 0x20a82e0


bool MoreMountains_TopDownEngine_CharacterMovement_<ApplyMovementMultiplierCo>d__59__MoveNext
               (MoreMountains_TopDownEngine_CharacterMovement__ApplyMovementMultiplierCo_d__59_o
                *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar2;
  MoreMountains_TopDownEngine_CharacterMovement_o *x;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  Il2CppObject *pIVar6;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
code_r0x0001820a83d7:
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    x = (pMVar2->fields).super._characterMovement;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      (*(pMVar2->klass->vtable)._51_SetContextSpeedMultiplier.methodPtr)
                (pMVar2,this->movementMultiplier,
                 (pMVar2->klass->vtable)._51_SetContextSpeedMultiplier.method);
      pIVar6 = (Il2CppObject *)
               MoreMountains_Tools_MMCoroutine__WaitFor(this->duration)
      ;
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 1;
      return true;
    }
  }
  else if (iVar1 == 1) {
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) goto code_r0x0001820a83d7;
    (*(pMVar2->klass->vtable)._52_ResetContextSpeedMultiplier.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._52_ResetContextSpeedMultiplier.method);
  }
  return false;
}


// RVA 0x20a83e0


void MoreMountains_TopDownEngine_CharacterMovement_<ApplyMovementMultiplierCo>d__59__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_CharacterMovement__ApplyMovementMultiplierCo_d__59_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_CharacterMovement_<ApplyMovementMultiplierCo>d__59_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


