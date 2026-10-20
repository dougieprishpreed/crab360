// RVA 0x1f24c00


bool MoreMountains_Tools_MMCoroutine_<WaitForFrames>d__0__MoveNext
               (MoreMountains_Feedbacks_MMFeedbacksCoroutine__WaitForFrames_d__0_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  
  if (((uint)this->__1__state < 2) &&
     (this->__1__state = -1, 0 < this->frameCount)) {
    piVar1 = &this->frameCount;
    *piVar1 = *piVar1 + -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  return false;
}


// RVA 0x2049040


void MoreMountains_Tools_MMCoroutine_<WaitForFrames>d__0__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMCoroutine__WaitForFrames_d__0_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMCoroutine_<WaitForFrames>d__0_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


