// RVA 0x2067950


void MoreMountains_Tools_MMRadioBroadcaster__Awake
               (MoreMountains_Tools_MMRadioBroadcaster_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMPropertyEmitter_o *pMVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  pMVar1 = this->Emitter;
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pMVar1 != (MoreMountains_Tools_MMPropertyEmitter_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._6_Initialization.methodPtr)
              (pMVar1,pUVar3,(pMVar1->klass->vtable)._6_Initialization.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2067990


void MoreMountains_Tools_MMRadioBroadcaster__ProcessBroadcast
               (MoreMountains_Tools_MMRadioBroadcaster_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MoreMountains_Tools_MMPropertyEmitter_o *pMVar2;
  MoreMountains_Tools_MMPropertyEmitter_c *pMVar3;
  MoreMountains_Tools_MMRadioBroadcaster_OnValueChangeDelegate_o *pMVar4;
  MoreMountains_Tools_MMRadioReceiver_array *pMVar5;
  MoreMountains_Tools_MMRadioReceiver_o *pMVar6;
  MoreMountains_Tools_MMRadioLevelEvent_Delegate_o *pMVar7;
  code *pcVar8;
  uint uVar9;
  float fVar10;
  
  if (this->Emitter != (MoreMountains_Tools_MMPropertyEmitter_o *)0x0) {
    pMVar2 = this->Emitter;
    pMVar3 = pMVar2->klass;
    fVar10 = (float)(*(pMVar3->vtable)._8_GetLevel.methodPtr)
                              (pMVar2,(pMVar3->vtable)._8_GetLevel.method);
    if (fVar10 != this->_levelLastFrame) {
      pMVar4 = this->OnValueChange;
      if (pMVar4 != (MoreMountains_Tools_MMRadioBroadcaster_OnValueChangeDelegate_o *)0x0) {
        (*(code *)(pMVar4->fields).super.super.invoke_impl)
                  ((pMVar4->fields).super.super.method_code,(pMVar4->fields).super.super.method);
      }
      pMVar5 = this->Receivers;
      if (pMVar5 == (MoreMountains_Tools_MMRadioReceiver_array *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      for (uVar9 = 0; (int)uVar9 < (int)pMVar5->max_length; uVar9 = uVar9 + 1) {
        if ((uint)pMVar5->max_length <= uVar9) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pMVar6 = pMVar5->m_Items[(int)uVar9];
        if (pMVar6 != (MoreMountains_Tools_MMRadioReceiver_o *)0x0) {
          (*(pMVar6->klass->vtable)._6_SetLevel.methodPtr)
                    (pMVar6,fVar10,(pMVar6->klass->vtable)._6_SetLevel.method);
        }
      }
      if (this->BroadcastOnChannel != false) {
        iVar1 = this->Channel;
        pMVar7 = MoreMountains_Tools_MMRadioLevelEvent_TypeInfo->static_fields->OnEvent;
        if (pMVar7 != (MoreMountains_Tools_MMRadioLevelEvent_Delegate_o *)0x0) {
          (*(code *)(pMVar7->fields).super.super.invoke_impl)
                    ((pMVar7->fields).super.super.method_code,iVar1,fVar10,
                     (pMVar7->fields).super.super.method);
        }
      }
    }
    this->_levelLastFrame = fVar10;
  }
  return;
}


// RVA 0x2067ab0


void MoreMountains_Tools_MMRadioBroadcaster___ctor
               (MoreMountains_Tools_MMRadioBroadcaster_o *__this,MethodInfo *method)

{
  this->BroadcastOnChannel = true;
  this->OnlyBroadcastOnValueChange = true;
  return;
}


