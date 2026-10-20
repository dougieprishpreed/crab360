// RVA 0x20323d0


void MoreMountains_Tools_MMProgressBarDemoAuto__Initialization
               (MoreMountains_Tools_MMProgressBarDemoAuto_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_Tools_MMProgressBar_o *pMVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pMVar4 = (MoreMountains_Tools_MMProgressBar_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<MMProgressBar>__);
  ppMVar1 = &this->_progressBar;
  this->_progressBar = pMVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x2032460


void MoreMountains_Tools_MMProgressBarDemoAuto__Update
               (MoreMountains_Tools_MMProgressBarDemoAuto_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMProgressBar_o *pMVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  
  if (this->TestMode == 0) {
    pMVar2 = this->_progressBar;
    if (pMVar2 == (MoreMountains_Tools_MMProgressBar_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar2->klass->vtable)._7_UpdateBar.methodPtr)
              (pMVar2,this->CurrentValue,this->MinValue,
               this->MaxValue,(pMVar2->klass->vtable)._7_UpdateBar.method);
    fVar5 = this->CurrentValue;
    fVar1 = this->Speed;
    fVar4 = UnityEngine_Time__get_deltaTime();
    fVar5 = fVar4 * fVar1 * this->_direction + fVar5;
    this->CurrentValue = fVar5;
    if ((fVar5 <= this->MinValue) || (this->MaxValue <= fVar5)) {
      this->_direction = this->_direction * -1.0;
    }
  }
  return;
}


// RVA 0x2032420


void MoreMountains_Tools_MMProgressBarDemoAuto__OneTime
               (MoreMountains_Tools_MMProgressBarDemoAuto_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->_progressBar;
  if (pMVar1 != (MoreMountains_Tools_MMProgressBar_o *)0x0) {
    (*(pMVar1->klass->vtable)._7_UpdateBar.methodPtr)
              (pMVar1,this->OneTimeNewValue,this->OneTimeMinValue,
               this->OneTimeMaxValue,(pMVar1->klass->vtable)._7_UpdateBar.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2032510


void MoreMountains_Tools_MMProgressBarDemoAuto___ctor
               (MoreMountains_Tools_MMProgressBarDemoAuto_o *__this,MethodInfo *method)

{
  this->MaxValue = 100.0;
  this->Speed = 1.0;
  this->_direction = 1.0;
  return;
}


