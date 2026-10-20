// RVA 0x20b2500


void MoreMountains_TopDownEngine_CharacterTimeControl__HandleInput
               (MoreMountains_TopDownEngine_CharacterTimeControl_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  longlong *plVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  cVar4 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar4 == '\0') {
    return;
  }
  pMVar1 = this->super._inputManager;
  if (((pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
      (lVar6 = (*(pMVar1->klass->vtable)._29_get_TimeControlButton.methodPtr)
                         (pMVar1,(pMVar1->klass->vtable)._29_get_TimeControlButton.method),
      lVar6 != 0)) && (plVar2 = *(longlong **)(lVar6 + 0x10), plVar2 != (longlong *)0x0)) {
    iVar5 = (**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
    if (iVar5 == 1) {
      (*(__this->klass->vtable)._39_TimeControlStart.methodPtr)
                (__this,(__this->klass->vtable)._39_TimeControlStart.method);
    }
    pMVar1 = this->super._inputManager;
    if (((pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
        (lVar6 = (*(pMVar1->klass->vtable)._29_get_TimeControlButton.methodPtr)
                           (pMVar1,(pMVar1->klass->vtable)._29_get_TimeControlButton.method),
        lVar6 != 0)) && (plVar2 = *(longlong **)(lVar6 + 0x10), plVar2 != (longlong *)0x0)) {
      iVar5 = (**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
      if (iVar5 != 3) {
        return;
      }
                                              (*(__this->klass->vtable)._40_TimeControlStop.methodPtr)
                (__this,(__this->klass->vtable)._40_TimeControlStop.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b25f0


void MoreMountains_TopDownEngine_CharacterTimeControl__Initialization
               (MoreMountains_TopDownEngine_CharacterTimeControl_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  code *pcVar2;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pMVar1 = this->Cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._4_Initialization.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._4_Initialization.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b2930


void MoreMountains_TopDownEngine_CharacterTimeControl__TimeControlStart
               (MoreMountains_TopDownEngine_CharacterTimeControl_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  code *pcVar2;
  char cVar3;
  
  pMVar1 = this->Cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    cVar3 = (*(pMVar1->klass->vtable)._6_Ready.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._6_Ready.method);
    if (cVar3 == '\0') {
      return;
    }
    (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
              (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
    if (this->Mode == 1) {
      pMVar1 = this->Cooldown;
      if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
        MoreMountains_Feedbacks_MMTimeScaleEvent__Trigger
                  (0,this->TimeScale,(pMVar1->fields).ConsumptionDuration,
                   this->LerpTimeScale,this->LerpSpeed,true,0,
                   (MoreMountains_Tools_MMTweenType_o *)0x0,0.2,false,
                   (MoreMountains_Tools_MMTweenType_o *)0x0,0.2);
        pMVar1 = this->Cooldown;
        if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
          (*(pMVar1->klass->vtable)._5_Start.methodPtr)
                    (pMVar1,(pMVar1->klass->vtable)._5_Start.method);
          this->_timeControlled = true;
          return;
        }
      }
    }
    else {
      MoreMountains_Feedbacks_MMTimeScaleEvent__Trigger
                (0,this->TimeScale,this->OneTimeDuration,
                 this->LerpTimeScale,this->LerpSpeed,false,0,
                 (MoreMountains_Tools_MMTweenType_o *)0x0,0.2,false,
                 (MoreMountains_Tools_MMTweenType_o *)0x0,0.2);
      pMVar1 = this->Cooldown;
      if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
                                                (*(pMVar1->klass->vtable)._5_Start.methodPtr)
                  (pMVar1,(pMVar1->klass->vtable)._5_Start.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b2ab0


void MoreMountains_TopDownEngine_CharacterTimeControl__TimeControlStop
               (MoreMountains_TopDownEngine_CharacterTimeControl_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->Cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._7_Stop.methodPtr)(pMVar1,(pMVar1->klass->vtable)._7_Stop.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b2870


void MoreMountains_TopDownEngine_CharacterTimeControl__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterTimeControl_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  code *pcVar2;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pMVar1 = this->Cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    (*(pMVar1->klass->vtable)._8_Update.methodPtr)(pMVar1,(pMVar1->klass->vtable)._8_Update.method);
    pMVar1 = this->Cooldown;
    if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
      if ((((pMVar1->fields).CooldownState != 1) && (this->_timeControlled != false)) &&
         (this->Mode == 1)) {
        this->_timeControlled = false;
        MoreMountains_Feedbacks_MMTimeScaleEvent__Trigger
                  (2,1.0,0.0,false,0.0,false,0,(MoreMountains_Tools_MMTweenType_o *)0x0,0.2,false,
                   (MoreMountains_Tools_MMTweenType_o *)0x0,0.2);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b2630


void MoreMountains_TopDownEngine_CharacterTimeControl__OnCooldownStateChange
               (MoreMountains_TopDownEngine_CharacterTimeControl_o *__this,int32_t newState,
               MethodInfo *method)

{
  if (newState == 2) {
    (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
              (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
    (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)
              (__this,(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.method);
  }
  return;
}


// RVA 0x20b2770


void MoreMountains_TopDownEngine_CharacterTimeControl__OnEnable
               (MoreMountains_TopDownEngine_CharacterTimeControl_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_Tools_MMCooldown_o *pMVar4;
  code *pcVar5;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *pMVar6;
  MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *pMVar7;
  ulonglong uVar8;
  MethodInfo *in_R8;
  bool bVar9;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pMVar4 = this->Cooldown;
  if (pMVar4 == (MoreMountains_Tools_MMCooldown_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar6 = (pMVar4->fields).OnStateChange;
  __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_TypeInfo);
  System_Action<int>___ctor
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)(__this->klass->vtable)._41_OnCooldownStateChange.method);
  pMVar6 = (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pMVar6,(System_Delegate_o *)__this_00);
  if (pMVar6 == (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)0x0) {
    (pMVar4->fields).OnStateChange = (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)0x0;
  }
  else {
    pMVar7 = (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)0x0;
    if (pMVar6->klass == MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)0x0) {
      FUN_18044ee50(pMVar6,MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pMVar4->fields).OnStateChange = pMVar7;
    pMVar7 = (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)0x0;
    if (pMVar6->klass == MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)0x0) {
      FUN_18044ee50(pMVar6,MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  ppMVar1 = &(pMVar4->fields).OnStateChange;
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar3 == *puVar2;
      if (bVar9) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x20b2670


void MoreMountains_TopDownEngine_CharacterTimeControl__OnDisable
               (MoreMountains_TopDownEngine_CharacterTimeControl_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_Tools_MMCooldown_o *pMVar4;
  code *pcVar5;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *pMVar6;
  MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *pMVar7;
  ulonglong uVar8;
  MethodInfo *in_R8;
  bool bVar9;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pMVar4 = this->Cooldown;
  if (pMVar4 == (MoreMountains_Tools_MMCooldown_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar6 = (pMVar4->fields).OnStateChange;
  __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_TypeInfo);
  System_Action<int>___ctor
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)(__this->klass->vtable)._41_OnCooldownStateChange.method);
  pMVar6 = (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pMVar6,(System_Delegate_o *)__this_00);
  if (pMVar6 == (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)0x0) {
    (pMVar4->fields).OnStateChange = (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)0x0;
  }
  else {
    pMVar7 = (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)0x0;
    if (pMVar6->klass == MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)0x0) {
      FUN_18044ee50(pMVar6,MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pMVar4->fields).OnStateChange = pMVar7;
    pMVar7 = (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)0x0;
    if (pMVar6->klass == MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)0x0) {
      FUN_18044ee50(pMVar6,MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  ppMVar1 = &(pMVar4->fields).OnStateChange;
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar3 == *puVar2;
      if (bVar9) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x20b2ae0


void MoreMountains_TopDownEngine_CharacterTimeControl___ctor
               (MoreMountains_TopDownEngine_CharacterTimeControl_o *__this,MethodInfo *method)

{
  this->Mode = 1;
  this->TimeScale = 0.5;
  this->OneTimeDuration = 1.0;
  this->LerpTimeScale = true;
  this->LerpSpeed = 5.0;
  this->super.AbilityPermitted = true;
  return;
}


