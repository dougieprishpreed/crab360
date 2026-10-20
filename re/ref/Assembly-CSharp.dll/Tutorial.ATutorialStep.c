// RVA 0x7b2ae0


void Tutorial_ATutorialStep__Start
               (Tutorial_ATutorialStep_o *__this,
               Tutorial_TutorialManager_OnTutorialCompleteDelegate_o *onTutorialComplete,
               MethodInfo *method)

{
  this->_onTutorialComplete = onTutorialComplete;
  func_0x00018044ee10(&__this->fields);
                                          (*(__this->klass->vtable)._5_unknown.methodPtr)(__this,(__this->klass->vtable)._5_unknown.method);
  return;
}


// RVA 0x7b2810


void Tutorial_ATutorialStep__Cleanup(Tutorial_ATutorialStep_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *obj;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    (*(__this->klass->vtable)._6_unknown.methodPtr)(__this);
    pTVar1 = this->_tutorialTextOnMapTerrain;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pTVar1 = this->_tutorialTextOnMapTerrain;
      if (pTVar1 == (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) goto code_r0x0001807b28db;
      obj = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pTVar1);
      UnityEngine_Object__Destroy(obj);
      this->_tutorialTextOnMapTerrain =
           (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0;
      func_0x00018044ee10(&this->_tutorialTextOnMapTerrain,0);
    }
    return;
  }
code_r0x0001807b28db:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b29a0


void Tutorial_ATutorialStep__MarkCompleted
               (Unity_Services_Core_Internal_AsyncOperationBase_o *__this,MethodInfo *method)

{
  System_Action_IAsyncOperation__o *pSVar1;
  
  pSVar1 = this->m_CompletedCallback;
  if (pSVar1 != (System_Action_IAsyncOperation__o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,__this,(pSVar1->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x7b2b10


void Tutorial_ATutorialStep__Update(Tutorial_ATutorialStep_o *__this,MethodInfo *method)

{
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  if ((this->_onFinishedCountdown !=
       (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)0x0) &&
     (fVar4 = this->_timeRemainingToRunCompletionMethod, 0.0 < fVar4)) {
    fVar3 = UnityEngine_Time__get_deltaTime();
    fVar4 = fVar4 - fVar3;
    this->_timeRemainingToRunCompletionMethod = fVar4;
    if (fVar4 < 0.0) {
      pTVar1 = this->_onFinishedCountdown;
      this->_onFinishedCountdown =
           (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)0x0;
      func_0x00018044ee10(&this->_onFinishedCountdown,0);
      if (pTVar1 == (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      (*(code *)(pTVar1->fields).super.super.invoke_impl)
                ((pTVar1->fields).super.super.method_code,(pTVar1->fields).super.super.method);
    }
  }
  return;
}


// RVA 0x7b2ab0


void Tutorial_ATutorialStep__RunAfterXSeconds
               (Tutorial_ATutorialStep_o *__this,
               Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *onFinishedCountdown,
               float duration,MethodInfo *method)

{
  this->_onFinishedCountdown = onFinishedCountdown;
  func_0x00018044ee10(&this->_onFinishedCountdown);
  this->_timeRemainingToRunCompletionMethod = duration;
  return;
}


// RVA 0x7b29c0


void Tutorial_ATutorialStep__MarkStepCompleteAfterDuration
               (Tutorial_ATutorialStep_o *__this,float duration,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  code *pcVar3;
  char cVar4;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar5;
  undefined *puVar6;
  
  pTVar5 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
           func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
  if (__this != (Tutorial_ATutorialStep_o *)0x0) {
    pMVar2 = (__this->klass->vtable)._7_MarkCompleted.method;
    (pTVar5->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
    (pTVar5->fields).super.super.method = (intptr_t)pMVar2;
    (pTVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    func_0x00018044ee10(&(pTVar5->fields).super.super.m_target,__this);
    uVar1 = pMVar2->parameters_count;
    (pTVar5->fields).super.super.method_code = (intptr_t)pTVar5;
    cVar4 = FUN_18044ee40(pMVar2);
    if ((cVar4 == '\0') || (uVar1 != 0)) {
      (pTVar5->fields).super.super.method_code = (intptr_t)(pTVar5->fields).super.super.m_target;
      puVar6 = (undefined *)(pTVar5->fields).super.super.method_ptr;
    }
    else {
      puVar6 = &UNK_180001fe0;
    }
    (pTVar5->fields).super.super.invoke_impl = (intptr_t)puVar6;
    (pTVar5->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
    this->_onFinishedCountdown = pTVar5;
    func_0x00018044ee10(&this->_onFinishedCountdown,pTVar5);
    this->_timeRemainingToRunCompletionMethod = duration;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b28f0


void Tutorial_ATutorialStep__FadeOutAndComplete(Tutorial_ATutorialStep_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar2;
  MethodInfo *pMVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar7;
  undefined *puVar8;
  
  pTVar2 = this->_tutorialTextOnMapTerrain;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
                                            (*(__this->klass->vtable)._7_MarkCompleted.methodPtr)
              (__this,(__this->klass->vtable)._7_MarkCompleted.method);
    return;
  }
  pTVar2 = this->_tutorialTextOnMapTerrain;
  if (pTVar2 == (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Tutorial_Gameplay_TutorialTextOnMapTerrain__Hide(pTVar2);
  pTVar7 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
           func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
  if (__this != (Tutorial_ATutorialStep_o *)0x0) {
    pMVar3 = (__this->klass->vtable)._7_MarkCompleted.method;
    (pTVar7->fields).super.super.method_ptr = (intptr_t)pMVar3->virtualMethodPointer;
    (pTVar7->fields).super.super.method = (intptr_t)pMVar3;
    (pTVar7->fields).super.super.m_target = (Il2CppObject *)__this;
    func_0x00018044ee10(&(pTVar7->fields).super.super.m_target,__this);
    uVar1 = pMVar3->parameters_count;
    (pTVar7->fields).super.super.method_code = (intptr_t)pTVar7;
    cVar6 = FUN_18044ee40(pMVar3);
    if ((cVar6 == '\0') || (uVar1 != 0)) {
      (pTVar7->fields).super.super.method_code = (intptr_t)(pTVar7->fields).super.super.m_target;
      puVar8 = (undefined *)(pTVar7->fields).super.super.method_ptr;
    }
    else {
      puVar8 = &UNK_180001fe0;
    }
    (pTVar7->fields).super.super.invoke_impl = (intptr_t)puVar8;
    (pTVar7->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
    this->_onFinishedCountdown = pTVar7;
    func_0x00018044ee10(&this->_onFinishedCountdown,pTVar7);
    this->_timeRemainingToRunCompletionMethod = 1.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b1d10


void Tutorial_ATutorialStep___ctor
               (Tutorial_Gameplay_SurviveTutorialStep_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super.super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super.super._eventBinder,__this_00);
  return;
}


