// RVA 0x200d040


bool MoreMountains_Tools_MMTimedActivation_<TimedActivationSequence>d__25__MoveNext
               (MoreMountains_Tools_MMTimedActivation__TimedActivationSequence_d__25_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMTimedActivation_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar4;
  Il2CppObject *pIVar5;
  
  __this_00 = this->__4__this;
  iVar1 = this->__1__state;
  if (iVar1 != 0) {
    if ((iVar1 == 1) || (iVar1 == 2)) {
      this->__1__state = -1;
      if (__this_00 == (MoreMountains_Tools_MMTimedActivation_o *)0x0) goto DAT_18200d12f;
      (*(__this_00->klass->vtable)._16_StateChange.methodPtr)
                (__this_00,(__this_00->klass->vtable)._16_StateChange.method);
      (*(__this_00->klass->vtable)._15_Activate.methodPtr)
                (__this_00,(__this_00->klass->vtable)._15_Activate.method);
    }
    return false;
  }
  this->__1__state = -1;
  if (__this_00 != (MoreMountains_Tools_MMTimedActivation_o *)0x0) {
    if ((__this_00->fields).DelayMode != 0) {
      routine = MoreMountains_Tools_MMCoroutine__WaitForFrames
                          ((__this_00->fields).FrameCount);
      pUVar4 = UnityEngine_MonoBehaviour__StartCoroutine
                         ((UnityEngine_MonoBehaviour_o *)__this_00,routine);
      this->__2__current = (Il2CppObject *)pUVar4;
      func_0x00018044ee10(&this->__2__current,pUVar4);
      this->__1__state = 2;
      return true;
    }
    pIVar5 = (Il2CppObject *)
             MoreMountains_Tools_MMCoroutine__WaitFor
                       ((__this_00->fields).TimeBeforeStateChange);
    this->__2__current = pIVar5;
    func_0x00018044ee10(&this->__2__current,pIVar5);
    this->__1__state = 1;
    return true;
  }
DAT_18200d12f:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x200d140


void MoreMountains_Tools_MMTimedActivation_<TimedActivationSequence>d__25__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMTimedActivation__TimedActivationSequence_d__25_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMTimedActivation_<TimedActivationSequence>d__25_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


