// RVA 0x20a8420


bool MoreMountains_TopDownEngine_CharacterGridMovement_<OneCell>d__68__MoveNext
               (MoreMountains_TopDownEngine_CharacterGridMovement__OneCell_d__68_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_CharacterGridMovement_o *pMVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_TopDownEngine_CharacterGridMovement_o *)0x0) {
      (*(pMVar2->klass->vtable)._43_SetMovement.methodPtr)
                (pMVar2,this->direction.fields,
                 (pMVar2->klass->vtable)._43_SetMovement.method);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
code_r0x0001820a84f2:
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_TopDownEngine_CharacterGridMovement_o *)0x0)
    goto code_r0x0001820a84f2;
    (*(pMVar2->klass->vtable)._43_SetMovement.methodPtr)
              (pMVar2,(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields,
               (pMVar2->klass->vtable)._43_SetMovement.method);
  }
  return false;
}


// RVA 0x20a8500


void MoreMountains_TopDownEngine_CharacterGridMovement_<OneCell>d__68__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_CharacterGridMovement__OneCell_d__68_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_CharacterGridMovement_<OneCell>d__68_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


