// RVA 0x20fbc00


void MoreMountains_TopDownEngine_ProximityMine__Initialization
               (MoreMountains_TopDownEngine_ProximityMine_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  
  pMVar1 = this->OnWarningStartsFeedbacks;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._12_Initialization.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._12_Initialization.method);
  }
  pMVar1 = this->OnWarningStopsFeedbacks;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._12_Initialization.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._12_Initialization.method);
  }
  pMVar1 = this->OnWarningResetFeedbacks;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._12_Initialization.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._12_Initialization.method);
  }
  pMVar1 = this->OnMineTriggerFeedbacks;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._12_Initialization.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._12_Initialization.method);
  }
  this->TimeLeftBeforeTrigger = this->WarningDuration;
  return;
}


// RVA 0x20fbb20


void MoreMountains_TopDownEngine_ProximityMine__Colliding
               (MoreMountains_TopDownEngine_ProximityMine_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  int32_t layer;
  
  if (collider == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  layer = UnityEngine_GameObject__get_layer(collider);
  bVar3 = MoreMountains_Tools_MMLayers__LayerInLayerMask
                    (layer,(UnityEngine_LayerMask_o)this->TargetLayerMask.fields.m_Mask);
  if (bVar3) {
    pMVar1 = this->OnWarningStartsFeedbacks;
    this->_inside = true;
    if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                              (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
      return;
    }
  }
  return;
}


// RVA 0x20fbb80


void MoreMountains_TopDownEngine_ProximityMine__Exiting
               (MoreMountains_TopDownEngine_ProximityMine_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  int32_t layer;
  
  if (collider != (UnityEngine_GameObject_o *)0x0) {
    layer = UnityEngine_GameObject__get_layer(collider);
    bVar3 = MoreMountains_Tools_MMLayers__LayerInLayerMask
                      (layer,(UnityEngine_LayerMask_o)this->TargetLayerMask.fields.m_Mask
                       );
    if ((bVar3) && (this->WarningStopsOnExit != false)) {
      pMVar1 = this->OnWarningStopsFeedbacks;
      if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
        (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                  (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
      }
      if (this->WarningDurationResetsOnExit != false) {
        pMVar1 = this->OnWarningResetFeedbacks;
        if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
          (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                    (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
        }
        this->TimeLeftBeforeTrigger = this->WarningDuration;
      }
      this->_inside = false;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fbcd0


void MoreMountains_TopDownEngine_ProximityMine__TriggerMine
               (MoreMountains_TopDownEngine_ProximityMine_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *obj;
  
  pMVar1 = this->OnMineTriggerFeedbacks;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)();
  }
  if (this->DisableMineOnTrigger == false) {
    return;
  }
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,0)
    ;
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = (obj->fields).super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar2,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fbd30


void MoreMountains_TopDownEngine_ProximityMine__Update
               (MoreMountains_TopDownEngine_ProximityMine_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if (this->_inside != false) {
    fVar1 = this->TimeLeftBeforeTrigger;
    fVar2 = UnityEngine_Time__get_deltaTime();
    this->TimeLeftBeforeTrigger = fVar1 - fVar2;
  }
  if (this->TimeLeftBeforeTrigger <= 0.0) {
                                            (*(__this->klass->vtable)._8_TriggerMine.methodPtr)
              (__this,(__this->klass->vtable)._8_TriggerMine.method);
    return;
  }
  return;
}


// RVA 0x20fbc90


void MoreMountains_TopDownEngine_ProximityMine__OnTriggerExit
               (MoreMountains_TopDownEngine_ProximityMine_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (collider != (UnityEngine_Collider2D_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
                                            (*(__this->klass->vtable)._7_Exiting.methodPtr)
              (__this,pUVar2,(__this->klass->vtable)._7_Exiting.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fbd90


void MoreMountains_TopDownEngine_ProximityMine___ctor
               (MoreMountains_TopDownEngine_ProximityMine_o *__this,MethodInfo *method)

{
  this->DisableMineOnTrigger = true;
  this->WarningDuration = 2.0;
  return;
}


