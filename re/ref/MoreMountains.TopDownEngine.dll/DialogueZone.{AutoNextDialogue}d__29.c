// RVA 0x20fe2b0


bool MoreMountains_TopDownEngine_DialogueZone_<AutoNextDialogue>d__29__MoveNext
               (MoreMountains_TopDownEngine_DialogueZone__AutoNextDialogue_d__29_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_DialogueZone_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  System_Collections_IEnumerator_o *routine;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 != (MoreMountains_TopDownEngine_DialogueZone_o *)0x0) {
      this->__2__current = (Il2CppObject *)(__this_00->fields)._messageDurationWFS;
      func_0x00018044ee10(&this->__2__current);
      this->__1__state = 1;
      return true;
    }
code_r0x0001820fe33b:
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    if (__this_00 == (MoreMountains_TopDownEngine_DialogueZone_o *)0x0) goto code_r0x0001820fe33b;
    routine = (System_Collections_IEnumerator_o *)
              (*(__this_00->klass->vtable)._35_PlayNextDialogue.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._35_PlayNextDialogue.method);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this_00,routine);
  }
  return false;
}


// RVA 0x20fe350


void MoreMountains_TopDownEngine_DialogueZone_<AutoNextDialogue>d__29__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_DialogueZone__AutoNextDialogue_d__29_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_DialogueZone_<AutoNextDialogue>d__29_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


