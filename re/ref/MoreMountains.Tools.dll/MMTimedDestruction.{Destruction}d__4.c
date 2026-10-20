// RVA 0x200bbc0


bool MoreMountains_Tools_MMTimedDestruction_<Destruction>d__4__MoveNext
               (MoreMountains_Tools_MMTimedDestruction__Destruction_d__4_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMTimedDestruction_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Object_o *obj;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 != (MoreMountains_Tools_MMTimedDestruction_o *)0x0) {
      pIVar4 = (Il2CppObject *)
               MoreMountains_Tools_MMCoroutine__WaitFor
                         ((__this_00->fields).TimeBeforeDestruction);
      this->__2__current = pIVar4;
      func_0x00018044ee10(&this->__2__current,pIVar4);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 != (MoreMountains_Tools_MMTimedDestruction_o *)0x0) {
      if ((__this_00->fields).TimeDestructionMode == 0) {
        obj = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_00);
        UnityEngine_Object__Destroy(obj);
        return false;
      }
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,false);
        return false;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x200bca0


void MoreMountains_Tools_MMTimedDestruction_<Destruction>d__4__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMTimedDestruction__Destruction_d__4_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMTimedDestruction_<Destruction>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


