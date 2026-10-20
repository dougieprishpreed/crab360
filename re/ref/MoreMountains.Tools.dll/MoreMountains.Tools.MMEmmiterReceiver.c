// RVA 0x205f970


void MoreMountains_Tools_MMEmmiterReceiver__Awake
               (MoreMountains_Tools_MMEmmiterReceiver_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMPropertyEmitter_o *pMVar1;
  UnityEngine_Component_o *pUVar2;
  MoreMountains_Tools_MMPropertyReceiver_o *pMVar3;
  MoreMountains_Tools_MMPropertyReceiver_c *pMVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  pMVar1 = this->EmitterProperty;
  if ((pMVar1 != (MoreMountains_Tools_MMPropertyEmitter_o *)0x0) &&
     (pUVar2 = (pMVar1->fields).super.TargetComponent, pUVar2 != (UnityEngine_Component_o *)0x0)) {
    pUVar6 = UnityEngine_Component__get_gameObject(pUVar2);
    (*(pMVar1->klass->vtable)._6_Initialization.methodPtr)
              (pMVar1,pUVar6,(pMVar1->klass->vtable)._6_Initialization.method);
    pMVar3 = this->ReceiverProperty;
    if ((pMVar3 != (MoreMountains_Tools_MMPropertyReceiver_o *)0x0) &&
       (pUVar2 = (pMVar3->fields).super.TargetComponent, pUVar2 != (UnityEngine_Component_o *)0x0))
    {
      pMVar3 = this->ReceiverProperty;
      pUVar6 = UnityEngine_Component__get_gameObject(pUVar2);
      pMVar4 = pMVar3->klass;
                                              (*(pMVar4->vtable)._6_Initialization.methodPtr)
                (pMVar3,pUVar6,(pMVar4->vtable)._6_Initialization.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x205fa00


void MoreMountains_Tools_MMEmmiterReceiver__EmitValue
               (MoreMountains_Tools_MMEmmiterReceiver_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMPropertyEmitter_o *pMVar1;
  MoreMountains_Tools_MMEmmiterReceiver_OnValueChangeDelegate_o *pMVar2;
  MoreMountains_Tools_MMPropertyReceiver_o *pMVar3;
  code *pcVar4;
  float fVar5;
  
  if (this->Emitting != false) {
    pMVar1 = this->EmitterProperty;
    if (pMVar1 == (MoreMountains_Tools_MMPropertyEmitter_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    fVar5 = (float)(*(pMVar1->klass->vtable)._8_GetLevel.methodPtr)
                             (pMVar1,(pMVar1->klass->vtable)._8_GetLevel.method);
    if (fVar5 != this->_levelLastFrame) {
      pMVar2 = this->OnValueChange;
      if (pMVar2 != (MoreMountains_Tools_MMEmmiterReceiver_OnValueChangeDelegate_o *)0x0) {
        (*(code *)(pMVar2->fields).super.super.invoke_impl)
                  ((pMVar2->fields).super.super.method_code,(pMVar2->fields).super.super.method);
      }
      pMVar3 = this->ReceiverProperty;
      if (pMVar3 != (MoreMountains_Tools_MMPropertyReceiver_o *)0x0) {
        (*(pMVar3->klass->vtable)._8_SetLevel.methodPtr)
                  (pMVar3,fVar5,(pMVar3->klass->vtable)._8_SetLevel.method);
      }
    }
    this->_levelLastFrame = fVar5;
  }
  return;
}


