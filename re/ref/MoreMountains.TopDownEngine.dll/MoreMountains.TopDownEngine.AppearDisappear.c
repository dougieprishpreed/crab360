// RVA 0x20d6090


void MoreMountains_TopDownEngine_AppearDisappear__Initialization
               (MoreMountains_TopDownEngine_AppearDisappear_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_AppearDisappear_c *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  UnityEngine_Collider_o *pUVar7;
  UnityEngine_Collider2D_o *pUVar8;
  MethodInfo *pMVar9;
  float fVar10;
  float fVar11;
  
  this->_currentState = this->InitialState;
  fVar10 = UnityEngine_Time__get_time();
  this->_cyclesLeft = this->CyclesAmount;
  this->Active = this->StartMode == 0;
  this->_lastStateChangedAt = fVar10;
  if (this->_currentState == 3) {
    this->_currentState = 0;
  }
  if (this->_currentState == 2) {
    this->_currentState = 1;
  }
  x = (UnityEngine_Object_o *)this->TargetAnimator;
  bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto DAT_1820d62a8;
    pUVar6 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar5,_Method_UnityEngine_GameObject_GetComponent<Animator>__);
    this->TargetAnimator = pUVar6;
    func_0x00018044ee10(&this->TargetAnimator);
  }
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    pUVar7 = (UnityEngine_Collider_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar5,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
    this->_collider = pUVar7;
    func_0x00018044ee10(&this->_collider);
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      pUVar8 = (UnityEngine_Collider2D_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar5,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
      this->_collider2D = pUVar8;
      func_0x00018044ee10(&this->_collider2D,pUVar8);
      pMVar9 = (__this->klass->vtable)._13_RandomizeDurations.method;
      (*(__this->klass->vtable)._13_RandomizeDurations.methodPtr)(__this,pMVar9);
      fVar10 = this->_visibleDuration;
      fVar11 = UnityEngine_Random__Range
                         (this->InitialOffset.fields.x,
                          this->InitialOffset.fields.y);
      fVar1 = this->_hiddenDuration;
      this->_visibleDuration = fVar11 + fVar10;
      fVar10 = UnityEngine_Random__Range
                         (this->InitialOffset.fields.x,
                          this->InitialOffset.fields.y);
      pMVar2 = __this->klass;
      this->_hiddenDuration = fVar10 + fVar1;
      (*(pMVar2->vtable)._12_UpdateBoundComponents.methodPtr)
                (__this,CONCAT71((int7)((ulonglong)pMVar9 >> 8),this->_currentState == 0)
                 ,(pMVar2->vtable)._12_UpdateBoundComponents.method);
                                              (*(__this->klass->vtable)._10_DetermineNextState.methodPtr)
                (__this,(__this->klass->vtable)._10_DetermineNextState.method);
      return;
    }
  }
DAT_1820d62a8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d6390


void MoreMountains_TopDownEngine_AppearDisappear__ProcessTriggerArea
               (MoreMountains_TopDownEngine_AppearDisappear_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterDetector_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->TriggerArea;
  this->_characterInTriggerArea = false;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pMVar1 = this->TriggerArea;
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterDetector_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    this->_characterInTriggerArea = (pMVar1->fields).CharacterInArea;
  }
  return;
}


// RVA 0x20d6340


void MoreMountains_TopDownEngine_AppearDisappear__ProcessStateMachine
               (MoreMountains_TopDownEngine_AppearDisappear_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  
  if (this->Active != false) {
    fVar2 = UnityEngine_Time__get_time();
    fVar2 = fVar2 - this->_lastStateChangedAt;
    pfVar1 = &this->_nextChangeIn;
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
                                              (*(__this->klass->vtable)._11_ChangeState.methodPtr)
                (__this,(__this->klass->vtable)._11_ChangeState.method);
      return;
    }
  }
  return;
}


// RVA 0x20d6000


void MoreMountains_TopDownEngine_AppearDisappear__DetermineNextState
               (MoreMountains_TopDownEngine_AppearDisappear_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  int iVar2;
  ulonglong uVar3;
  float fVar4;
  MoreMountains_Feedbacks_MMFeedbacks_o **ppMVar5;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar6;
  ulonglong uVar7;
  bool bVar8;
  
  iVar2 = this->_currentState;
  if (iVar2 == 0) {
    fVar4 = this->_visibleDuration;
    pMVar6 = this->VisibleToHiddenFeedback;
    this->_nextState = 2;
  }
  else if (iVar2 == 1) {
    fVar4 = this->_hiddenDuration;
    pMVar6 = this->HiddenToVisibleFeedback;
    this->_nextState = 3;
  }
  else if (iVar2 == 2) {
    fVar4 = this->_visibleToHiddenDuration;
    pMVar6 = this->HiddenFeedback;
    this->_nextState = 1;
  }
  else {
    if (iVar2 != 3) {
      return;
    }
    fVar4 = this->_hiddenToVisibleDuration;
    pMVar6 = this->VisibleFeedback;
    this->_nextState = 0;
  }
  this->_nextChangeIn = fVar4;
  this->_nextFeedback = pMVar6;
  ppMVar5 = &this->_nextFeedback;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppMVar5 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar1;
      if (bVar8) {
        *puVar1 = uVar3 | 1L << ((uint)((ulonglong)ppMVar5 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x20d5ed0


void MoreMountains_TopDownEngine_AppearDisappear__ChangeState
               (MoreMountains_TopDownEngine_AppearDisappear_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  int iVar2;
  MethodInfo *pMVar3;
  float fVar4;
  
  if (((((this->_nextState != 3) && (this->_nextState != 0)) ||
       (this->_characterInTriggerArea == false)) ||
      (this->PreventAppearWhenCharacterInArea == false)) &&
     (((this->_nextState != 2 && (this->_nextState != 1)) ||
      ((this->_characterInTriggerArea == false ||
       (this->PreventDisappearWhenCharacterInArea == false)))))) {
    fVar4 = UnityEngine_Time__get_time();
    pMVar1 = this->_nextFeedback;
    this->_lastStateChangedAt = fVar4;
    this->_currentState = this->_nextState;
    if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    }
    pMVar3 = (__this->klass->vtable)._13_RandomizeDurations.method;
    (*(__this->klass->vtable)._13_RandomizeDurations.methodPtr)(__this,pMVar3);
    if (this->_currentState == 1) {
      pMVar3 = (MethodInfo *)0x0;
      (*(__this->klass->vtable)._12_UpdateBoundComponents.methodPtr)
                (__this,0,(__this->klass->vtable)._12_UpdateBoundComponents.method);
    }
    if (this->_currentState == 0) {
      (*(__this->klass->vtable)._12_UpdateBoundComponents.methodPtr)
                (__this,CONCAT71((int7)((ulonglong)pMVar3 >> 8),1),
                 (__this->klass->vtable)._12_UpdateBoundComponents.method);
    }
    (*(__this->klass->vtable)._10_DetermineNextState.methodPtr)
              (__this,(__this->klass->vtable)._10_DetermineNextState.method);
    if (((this->CyclingMode == 1) &&
        ((this->_currentState == 1 || (this->_currentState == 0)))) &&
       (iVar2 = this->_cyclesLeft + -1, this->_cyclesLeft = iVar2, iVar2 < 1))
    {
      this->Active = false;
    }
  }
  return;
}


// RVA 0x20d64b0


void MoreMountains_TopDownEngine_AppearDisappear__UpdateBoundComponents
               (MoreMountains_TopDownEngine_AppearDisappear_o *__this,bool visible,
               MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Animator_o *__this_00;
  UnityEngine_Collider_o *__this_01;
  UnityEngine_Behaviour_o *__this_02;
  UnityEngine_GameObject_o *__this_03;
  code *pcVar2;
  bool bVar3;
  
  if (this->UpdateAnimator != false) {
    pUVar1 = (UnityEngine_Object_o *)this->TargetAnimator;
    bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      __this_00 = this->TargetAnimator;
      if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001820d663f;
      UnityEngine_Animator__SetBool(__this_00,_Str_Visible,visible);
    }
  }
  if (this->EnableDisableCollider != false) {
    pUVar1 = (UnityEngine_Object_o *)this->_collider;
    bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      __this_01 = this->_collider;
      if (__this_01 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820d663f;
      UnityEngine_Collider__set_enabled(__this_01,visible);
    }
    pUVar1 = (UnityEngine_Object_o *)this->_collider2D;
    bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      __this_02 = (UnityEngine_Behaviour_o *)this->_collider2D;
      if (__this_02 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820d663f;
      UnityEngine_Behaviour__set_enabled(__this_02,visible);
    }
  }
  if (this->ShowHideModel != false) {
    pUVar1 = (UnityEngine_Object_o *)this->TargetModel;
    bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      __this_03 = this->TargetModel;
      if (__this_03 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820d663f:
        /*NullRef*/ THROW();
        return;
      }
      UnityEngine_GameObject__SetActive(__this_03,visible);
    }
  }
  return;
}


// RVA 0x20d6420


void MoreMountains_TopDownEngine_AppearDisappear__RandomizeDurations
               (MoreMountains_TopDownEngine_AppearDisappear_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range
                    (this->VisibleDuration.fields.x,
                     this->VisibleDuration.fields.y);
  this->_visibleDuration = fVar1;
  fVar1 = UnityEngine_Random__Range
                    (this->HiddenDuration.fields.x,
                     this->HiddenDuration.fields.y);
  this->_hiddenDuration = fVar1;
  fVar1 = UnityEngine_Random__Range
                    (this->VisibleToHiddenDuration.fields.x,
                     this->VisibleToHiddenDuration.fields.y);
  this->_visibleToHiddenDuration = fVar1;
  fVar1 = UnityEngine_Random__Range
                    (this->HiddenToVisibleDuration.fields.x,
                     this->HiddenToVisibleDuration.fields.y);
  this->_hiddenToVisibleDuration = fVar1;
  return;
}


// RVA 0x20d62b0


void MoreMountains_TopDownEngine_AppearDisappear__OnTriggerEnter2D
               (MoreMountains_TopDownEngine_AppearDisappear_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  MoreMountains_TopDownEngine_AppearDisappear_c *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  float fVar5;
  
  if (this->StartMode == 1) {
    if (collider == (UnityEngine_Collider2D_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pSVar4 = _Str_Player;
    bVar3 = UnityEngine_Component__CompareTag
                      ((UnityEngine_Component_o *)collider,_Str_Player);
    if (bVar3) {
      fVar5 = UnityEngine_Time__get_time();
      pMVar1 = __this->klass;
      this->_lastStateChangedAt = fVar5;
      (*(pMVar1->vtable)._6_Activate.methodPtr)
                (__this,CONCAT71((int7)((ulonglong)pSVar4 >> 8),1),
                 (pMVar1->vtable)._6_Activate.method);
    }
  }
  return;
}


// RVA 0x20d64a0


void MoreMountains_TopDownEngine_AppearDisappear__ResetCycling
               (MoreMountains_TopDownEngine_AppearDisappear_o *__this,MethodInfo *method)

{
  this->_cyclesLeft = this->CyclesAmount;
  return;
}


// RVA 0x20d6650


void MoreMountains_TopDownEngine_AppearDisappear___ctor
               (MoreMountains_TopDownEngine_AppearDisappear_o *__this,MethodInfo *method)

{
  this->Active = true;
  this->InitialOffset.fields.y = 0.0;
  this->CyclesAmount = 1;
  this->InitialOffset.fields.x = 0.0;
  this->VisibleDuration.fields.x = 1.0;
  this->VisibleDuration.fields.y = 1.0;
  this->HiddenDuration.fields.x = 1.0;
  this->HiddenDuration.fields.y = 1.0;
  this->VisibleToHiddenDuration.fields.x = 1.0;
  this->VisibleToHiddenDuration.fields.y = 1.0;
  this->HiddenToVisibleDuration.fields.x = 1.0;
  this->HiddenToVisibleDuration.fields.y = 1.0;
  this->UpdateAnimator = true;
  this->EnableDisableCollider = true;
  this->PreventAppearWhenCharacterInArea = true;
  return;
}


