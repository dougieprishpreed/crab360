// RVA 0x1f24e50


bool MoreMountains_Tools_MMCoroutine_<WaitForUnscaled>d__2__MoveNext
               (MoreMountains_Feedbacks_MMFeedbacksCoroutine__WaitForUnscaled_d__2_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  
  iVar3 = this->__1__state;
  if (iVar3 == 0) {
    this->__1__state = -1;
    this->_timer_5__2 = 0.0;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    fVar2 = this->_timer_5__2;
    this->__1__state = -1;
    fVar4 = UnityEngine_Time__get_unscaledDeltaTime();
    this->_timer_5__2 = fVar4 + fVar2;
  }
  fVar2 = this->seconds;
  pfVar1 = &this->_timer_5__2;
  if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
    return false;
  }
  this->__2__current = (Il2CppObject *)0x0;
  func_0x00018044ee10(&this->__2__current,0);
  this->__1__state = 1;
  return true;
}


// RVA 0x20490c0


void MoreMountains_Tools_MMCoroutine_<WaitForUnscaled>d__2__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMCoroutine__WaitForUnscaled_d__2_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMCoroutine_<WaitForUnscaled>d__2_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


