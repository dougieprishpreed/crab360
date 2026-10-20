// RVA 0x2107050


bool MoreMountains_TopDownEngine_Teleporter_<TeleportSequence>d__46__MoveNext
               (MoreMountains_TopDownEngine_Teleporter__TeleportSequence_d__46_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  MoreMountains_TopDownEngine_Teleporter_o *pMVar4;
  code *pcVar5;
  undefined1 uVar6;
  float fVar7;
  
  uVar3 = this->__1__state;
  if (5 < uVar3) {
    return false;
  }
  pMVar4 = this->__4__this;
  switch(uVar3) {
  case 0:
    this->__1__state = -1;
    if (pMVar4 == (MoreMountains_TopDownEngine_Teleporter_o *)0x0) {
code_r0x00018210733a:
      /*NullRef*/ THROW();
      return (bool)uVar6;
    }
    (*(pMVar4->klass->vtable)._39_SequenceStart.methodPtr)
              (pMVar4,this->collider,(pMVar4->klass->vtable)._39_SequenceStart.method);
    this->_timer_5__2 = 0.0;
    this->_duration_5__3 = (pMVar4->fields).InitialDelay;
    break;
  case 1:
    this->__1__state = -1;
    if (pMVar4 == (MoreMountains_TopDownEngine_Teleporter_o *)0x0) goto code_r0x00018210733a;
    fVar2 = this->_timer_5__2;
    fVar7 = (float)(*(pMVar4->klass->vtable)._34_get_LocalDeltaTime.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._34_get_LocalDeltaTime.method);
    this->_timer_5__2 = fVar7 + fVar2;
    break;
  case 2:
    this->__1__state = -1;
    if (pMVar4 == (MoreMountains_TopDownEngine_Teleporter_o *)0x0) goto code_r0x00018210733a;
    fVar2 = this->_duration_5__3;
    fVar7 = (float)(*(pMVar4->klass->vtable)._34_get_LocalDeltaTime.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._34_get_LocalDeltaTime.method);
    this->_duration_5__3 = fVar7 + fVar2;
    goto code_r0x000182107171;
  case 3:
    this->__1__state = -1;
    if (pMVar4 == (MoreMountains_TopDownEngine_Teleporter_o *)0x0) goto code_r0x00018210733a;
    fVar2 = this->_timer_5__2;
    fVar7 = (float)(*(pMVar4->klass->vtable)._34_get_LocalDeltaTime.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._34_get_LocalDeltaTime.method);
    this->_timer_5__2 = fVar7 + fVar2;
    goto code_r0x0001821071ef;
  case 4:
    this->__1__state = -1;
    if (pMVar4 == (MoreMountains_TopDownEngine_Teleporter_o *)0x0) goto code_r0x00018210733a;
    fVar2 = this->_duration_5__3;
    fVar7 = (float)(*(pMVar4->klass->vtable)._34_get_LocalDeltaTime.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._34_get_LocalDeltaTime.method);
    this->_duration_5__3 = fVar7 + fVar2;
    goto code_r0x00018210726d;
  case 5:
    this->__1__state = -1;
    if (pMVar4 == (MoreMountains_TopDownEngine_Teleporter_o *)0x0) goto code_r0x00018210733a;
    fVar2 = this->_timer_5__2;
    fVar7 = (float)(*(pMVar4->klass->vtable)._34_get_LocalDeltaTime.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._34_get_LocalDeltaTime.method);
    this->_timer_5__2 = fVar7 + fVar2;
    goto code_r0x0001821072e7;
  }
  fVar2 = this->_duration_5__3;
  pfVar1 = &this->_timer_5__2;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  (*(pMVar4->klass->vtable)._40_AfterInitialDelay.methodPtr)
            (pMVar4,this->collider,(pMVar4->klass->vtable)._40_AfterInitialDelay.method);
  this->_duration_5__3 = 0.0;
  this->_timer_5__2 = (pMVar4->fields).FadeOutDuration;
code_r0x000182107171:
  fVar2 = this->_timer_5__2;
  pfVar1 = &this->_duration_5__3;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 2;
    return true;
  }
  (*(pMVar4->klass->vtable)._41_AfterFadeOut.methodPtr)
            (pMVar4,this->collider,(pMVar4->klass->vtable)._41_AfterFadeOut.method);
  this->_timer_5__2 = 0.0;
  this->_duration_5__3 = (pMVar4->fields).DelayBetweenFades;
code_r0x0001821071ef:
  fVar2 = this->_duration_5__3;
  pfVar1 = &this->_timer_5__2;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 3;
    return true;
  }
  (*(pMVar4->klass->vtable)._44_AfterDelayBetweenFades.methodPtr)
            (pMVar4,this->collider,
             (pMVar4->klass->vtable)._44_AfterDelayBetweenFades.method);
  this->_duration_5__3 = 0.0;
  this->_timer_5__2 = (pMVar4->fields).FadeInDuration;
code_r0x00018210726d:
  fVar2 = this->_timer_5__2;
  pfVar1 = &this->_duration_5__3;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 4;
    return true;
  }
  (*(pMVar4->klass->vtable)._45_AfterFadeIn.methodPtr)
            (pMVar4,this->collider,(pMVar4->klass->vtable)._45_AfterFadeIn.method);
  this->_timer_5__2 = 0.0;
  this->_duration_5__3 = (pMVar4->fields).FinalDelay;
code_r0x0001821072e7:
  fVar2 = this->_duration_5__3;
  pfVar1 = &this->_timer_5__2;
  if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
    (*(pMVar4->klass->vtable)._46_SequenceEnd.methodPtr)
              (pMVar4,this->collider,(pMVar4->klass->vtable)._46_SequenceEnd.method);
    return false;
  }
  this->__2__current = (Il2CppObject *)0x0;
  func_0x00018044ee10(&this->__2__current,0);
  this->__1__state = 5;
  return true;
}


// RVA 0x2107360


void MoreMountains_TopDownEngine_Teleporter_<TeleportSequence>d__46__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_Teleporter__TeleportSequence_d__46_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_Teleporter_<TeleportSequence>d__46_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


