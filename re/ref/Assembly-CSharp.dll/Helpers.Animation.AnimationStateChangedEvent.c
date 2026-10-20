// RVA 0x7d2d00


void Helpers_Animation_AnimationStateChangedEvent__add_OnStateEnterEvent
               (Helpers_Animation_AnimationStateChangedEvent_o *__this,
               Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar3;
  System_Delegate_o *pSVar4;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *a;
  bool bVar5;
  
  a = this->OnStateEnterEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)pSVar2->klass ==
          Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,
                      Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pHVar3 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
             FUN_180448e20(&this->OnStateEnterEvent);
    bVar5 = pHVar3 == a;
    a = pHVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7d2ee0


void Helpers_Animation_AnimationStateChangedEvent__remove_OnStateEnterEvent
               (Helpers_Animation_AnimationStateChangedEvent_o *__this,
               Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar3;
  System_Delegate_o *pSVar4;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *source;
  bool bVar5;
  
  source = this->OnStateEnterEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)pSVar2->klass ==
          Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,
                      Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pHVar3 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
             FUN_180448e20(&this->OnStateEnterEvent);
    bVar5 = pHVar3 == source;
    source = pHVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7d2e40


void Helpers_Animation_AnimationStateChangedEvent__add_OnStateUpdateEvent
               (Helpers_Animation_AnimationStateChangedEvent_o *__this,
               Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar3;
  System_Delegate_o *pSVar4;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *a;
  bool bVar5;
  
  a = this->OnStateUpdateEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)pSVar2->klass ==
          Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,
                      Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pHVar3 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
             FUN_180448e20(&this->OnStateUpdateEvent);
    bVar5 = pHVar3 == a;
    a = pHVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7d3020


void Helpers_Animation_AnimationStateChangedEvent__remove_OnStateUpdateEvent
               (Helpers_Animation_AnimationStateChangedEvent_o *__this,
               Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar3;
  System_Delegate_o *pSVar4;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *source;
  bool bVar5;
  
  source = this->OnStateUpdateEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)pSVar2->klass ==
          Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,
                      Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pHVar3 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
             FUN_180448e20(&this->OnStateUpdateEvent);
    bVar5 = pHVar3 == source;
    source = pHVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7d2da0


void Helpers_Animation_AnimationStateChangedEvent__add_OnStateExitEvent
               (Helpers_Animation_AnimationStateChangedEvent_o *__this,
               Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar3;
  System_Delegate_o *pSVar4;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *a;
  bool bVar5;
  
  a = this->OnStateExitEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)pSVar2->klass ==
          Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,
                      Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pHVar3 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
             FUN_180448e20(&this->OnStateExitEvent);
    bVar5 = pHVar3 == a;
    a = pHVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7d2f80


void Helpers_Animation_AnimationStateChangedEvent__remove_OnStateExitEvent
               (Helpers_Animation_AnimationStateChangedEvent_o *__this,
               Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar3;
  System_Delegate_o *pSVar4;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *source;
  bool bVar5;
  
  source = this->OnStateExitEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)pSVar2->klass ==
          Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,
                      Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pHVar3 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
             FUN_180448e20(&this->OnStateExitEvent);
    bVar5 = pHVar3 == source;
    source = pHVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x7d2bd0


void Helpers_Animation_AnimationStateChangedEvent__OnStateEnter
               (Helpers_Animation_AnimationStateChangedEvent_o *__this,
               UnityEngine_Animator_o *animator,UnityEngine_AnimatorStateInfo_o *stateInfo,
               int32_t layerIndex,MethodInfo *method)

{
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar1;
  int32_t iStack_38;
  int32_t iStack_34;
  int32_t iStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  int32_t iStack_1c;
  int32_t iStack_18;
  
  pHVar1 = this->OnStateEnterEvent;
  if (pHVar1 != (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)0x0) {
    iStack_18 = (stateInfo->fields).m_Loop;
    iStack_38 = (stateInfo->fields).m_Name;
    iStack_34 = (stateInfo->fields).m_Path;
    iStack_30 = (stateInfo->fields).m_FullPath;
    fStack_2c = (stateInfo->fields).m_NormalizedTime;
    fStack_28 = (stateInfo->fields).m_Length;
    fStack_24 = (stateInfo->fields).m_Speed;
    fStack_20 = (stateInfo->fields).m_SpeedMultiplier;
    iStack_1c = (stateInfo->fields).m_Tag;
    (*(code *)(pHVar1->fields).super.super.invoke_impl)
              ((pHVar1->fields).super.super.method_code,fStack_28,&iStack_38,layerIndex,
               this->_data,(pHVar1->fields).super.super.method);
  }
  return;
}


// RVA 0x7d2c70


void Helpers_Animation_AnimationStateChangedEvent__OnStateUpdate
               (Helpers_Animation_AnimationStateChangedEvent_o *__this,
               UnityEngine_Animator_o *animator,UnityEngine_AnimatorStateInfo_o *stateInfo,
               int32_t layerIndex,MethodInfo *method)

{
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar1;
  int32_t iStack_38;
  int32_t iStack_34;
  int32_t iStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  int32_t iStack_1c;
  int32_t iStack_18;
  
  pHVar1 = this->OnStateUpdateEvent;
  if (pHVar1 != (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)0x0) {
    iStack_18 = (stateInfo->fields).m_Loop;
    iStack_38 = (stateInfo->fields).m_Name;
    iStack_34 = (stateInfo->fields).m_Path;
    iStack_30 = (stateInfo->fields).m_FullPath;
    fStack_2c = (stateInfo->fields).m_NormalizedTime;
    fStack_28 = (stateInfo->fields).m_Length;
    fStack_24 = (stateInfo->fields).m_Speed;
    fStack_20 = (stateInfo->fields).m_SpeedMultiplier;
    iStack_1c = (stateInfo->fields).m_Tag;
    (*(code *)(pHVar1->fields).super.super.invoke_impl)
              ((pHVar1->fields).super.super.method_code,fStack_28,&iStack_38,layerIndex,
               this->_data,(pHVar1->fields).super.super.method);
  }
  return;
}


// RVA 0x7d2c20


void Helpers_Animation_AnimationStateChangedEvent__OnStateExit
               (Helpers_Animation_AnimationStateChangedEvent_o *__this,
               UnityEngine_Animator_o *animator,UnityEngine_AnimatorStateInfo_o *stateInfo,
               int32_t layerIndex,MethodInfo *method)

{
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar1;
  int32_t iStack_38;
  int32_t iStack_34;
  int32_t iStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  int32_t iStack_1c;
  int32_t iStack_18;
  
  pHVar1 = this->OnStateExitEvent;
  if (pHVar1 != (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)0x0) {
    iStack_18 = (stateInfo->fields).m_Loop;
    iStack_38 = (stateInfo->fields).m_Name;
    iStack_34 = (stateInfo->fields).m_Path;
    iStack_30 = (stateInfo->fields).m_FullPath;
    fStack_2c = (stateInfo->fields).m_NormalizedTime;
    fStack_28 = (stateInfo->fields).m_Length;
    fStack_24 = (stateInfo->fields).m_Speed;
    fStack_20 = (stateInfo->fields).m_SpeedMultiplier;
    iStack_1c = (stateInfo->fields).m_Tag;
    (*(code *)(pHVar1->fields).super.super.invoke_impl)
              ((pHVar1->fields).super.super.method_code,fStack_28,&iStack_38,layerIndex,
               this->_data,(pHVar1->fields).super.super.method);
  }
  return;
}


// RVA 0x7d2cc0


void Helpers_Animation_AnimationStateChangedEvent___ctor
               (Helpers_Animation_AnimationStateChangedEvent_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_data = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->_data);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


