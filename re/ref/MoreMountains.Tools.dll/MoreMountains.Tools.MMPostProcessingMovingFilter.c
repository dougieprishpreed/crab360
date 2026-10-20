// RVA 0x2019d30


void MoreMountains_Tools_MMPostProcessingMovingFilter__Initialization
               (MoreMountains_Tools_MMPostProcessingMovingFilter_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  UnityEngine_Vector3_Fields UStack_18;
  
  this->_lastMovementStartedAt = 0.0;
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_localPosition
                       ((UnityEngine_Vector3_o *)&UStack_18,pUVar5);
    bVar1 = this->AddToInitialPosition;
    fVar4 = (pUVar6->fields).y;
    fVar7 = (pUVar6->fields).z;
    this->_positionToRestore.fields.x = (pUVar6->fields).x;
    this->_positionToRestore.fields.y = fVar4;
    this->_positionToRestore.fields.z = fVar7;
    if (bVar1 == false) {
      pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar4 = (pUVar2->zeroVector).fields.y;
      fVar7 = (pUVar2->zeroVector).fields.z;
      this->_initialPosition.fields.x = (pUVar2->zeroVector).fields.x;
      this->_initialPosition.fields.y = fVar4;
      this->_initialPosition.fields.z = fVar7;
    }
    else {
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182019e4c;
      pUVar6 = UnityEngine_Transform__get_localPosition
                         ((UnityEngine_Vector3_o *)&UStack_18,pUVar5);
      fVar4 = (pUVar6->fields).y;
      fVar7 = (pUVar6->fields).z;
      this->_initialPosition.fields.x = (pUVar6->fields).x;
      this->_initialPosition.fields.y = fVar4;
      this->_initialPosition.fields.z = fVar7;
    }
    bVar1 = this->Active;
    fVar4 = this->_initialPosition.fields.y;
    fVar7 = this->_initialPosition.fields.z;
    this->_newPosition.fields.x = this->_initialPosition.fields.x;
    this->_newPosition.fields.y = fVar4;
    this->_newPosition.fields.z = fVar7;
    if (bVar1 == false) {
      fVar7 = this->FilterOffset.fields.y;
    }
    else {
      fVar7 = this->FilterOffset.fields.x;
    }
    this->_newPosition.fields.y = fVar7 + this->_initialPosition.fields.y;
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      UStack_18.z = this->_newPosition.fields.z;
      UStack_18.x = this->_newPosition.fields.x;
      UStack_18.y = this->_newPosition.fields.y;
      UnityEngine_Transform__set_localPosition
                (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
      this->_lastReachedState = this->Active;
      return;
    }
  }
code_r0x000182019e4c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201a670


void MoreMountains_Tools_MMPostProcessingMovingFilter__Update
               (MoreMountains_Tools_MMPostProcessingMovingFilter_o *__this,MethodInfo *method)

{
  if (this->_lastReachedState != this->Active) {
                                            (*(__this->klass->vtable)._7_MoveTowardsCurrentTarget.methodPtr)
              (__this,(__this->klass->vtable)._7_MoveTowardsCurrentTarget.method);
    return;
  }
  return;
}


// RVA 0x2019e60


void MoreMountains_Tools_MMPostProcessingMovingFilter__MoveTowardsCurrentTarget
               (MoreMountains_Tools_MMPostProcessingMovingFilter_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float endTime;
  undefined8 uVar3;
  float fVar4;
  MoreMountains_Tools_MMTweenType_o *tweenType;
  code *pcVar5;
  float fVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  uVar3._0_4_ = this->_newPosition.fields.x;
  uVar3._4_4_ = this->_newPosition.fields.y;
  fVar9 = this->_newPosition.fields.z;
  UStack_78._0_8_ = uVar3;
  pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
    pUVar8 = UnityEngine_Transform__get_localPosition(aUStack_68,pUVar7);
    fVar11 = (float)uVar3 - (pUVar8->fields).x;
    fVar10 = UStack_78.y - (pUVar8->fields).y;
    fVar9 = fVar9 - (pUVar8->fields).z;
    if (9.9999994e-11 <= fVar10 * fVar10 + fVar11 * fVar11 + fVar9 * fVar9) {
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018201a0a6;
      UStack_78.z = this->_newPosition.fields.z;
      UStack_78.x = this->_newPosition.fields.x;
      UStack_78.y = this->_newPosition.fields.y;
      UnityEngine_Transform__set_localPosition
                (pUVar7,(UnityEngine_Vector3_o *)&UStack_78);
    }
    if (this->Active == false) {
      fVar10 = this->_initialPosition.fields.y + this->FilterOffset.fields.x;
      fVar9 = this->FilterOffset.fields.y + this->_initialPosition.fields.y;
    }
    else {
      fVar10 = this->FilterOffset.fields.y + this->_initialPosition.fields.y;
      fVar9 = this->_initialPosition.fields.y + this->FilterOffset.fields.x;
    }
    if (this->TimeScale == 0) {
      fVar11 = UnityEngine_Time__get_unscaledTime();
    }
    else {
      fVar11 = UnityEngine_Time__get_time();
    }
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = UnityEngine_Transform__get_localPosition(aUStack_68,pUVar7);
      fVar2 = this->_lastMovementStartedAt;
      endTime = this->_duration;
      tweenType = this->Curve;
      fVar4 = (pUVar8->fields).z;
      fVar6 = (pUVar8->fields).y;
      this->_newPosition.fields.x = (pUVar8->fields).x;
      this->_newPosition.fields.y = fVar6;
      this->_newPosition.fields.z = fVar4;
      fVar10 = MoreMountains_Tools_MMTween__Tween
                         (fVar11 - fVar2,0.0,endTime,fVar10,fVar9,tweenType);
      this->_newPosition.fields.y = fVar10;
      fVar11 = fVar11 - this->_lastMovementStartedAt;
      pfVar1 = &this->_duration;
      if (*pfVar1 <= fVar11 && fVar11 != *pfVar1) {
        this->_newPosition.fields.y = fVar9;
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018201a0a6;
        UStack_78.z = this->_newPosition.fields.z;
        UStack_78.x = this->_newPosition.fields.x;
        UStack_78.y = this->_newPosition.fields.y;
        UnityEngine_Transform__set_localPosition
                  (pUVar7,(UnityEngine_Vector3_o *)&UStack_78);
        this->_lastReachedState = this->Active;
      }
      return;
    }
  }
code_r0x00018201a0a6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201a620


void MoreMountains_Tools_MMPostProcessingMovingFilter__RestoreInitialPosition
               (MoreMountains_Tools_MMPostProcessingMovingFilter_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_Fields UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.z = this->_positionToRestore.fields.z;
    UStack_18.x = this->_positionToRestore.fields.x;
    UStack_18.y = this->_positionToRestore.fields.y;
    UnityEngine_Transform__set_localPosition
              (__this_00,(UnityEngine_Vector3_o *)&UStack_18);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201a2d0


void MoreMountains_Tools_MMPostProcessingMovingFilter__OnMMPostProcessingMovingFilterEvent
               (MoreMountains_Tools_MMPostProcessingMovingFilter_o *__this,
               MoreMountains_Tools_MMTweenType_o *curve,bool active,bool toggle,float duration,
               int32_t channel,bool stop,bool restore,MethodInfo *method)

{
  float fVar1;
  
  if (((channel == this->Channel) || (channel == -1)) || (this->Channel == -1)
     ) {
    if (!stop) {
      if (restore) {
                                                (*(__this->klass->vtable)._8_RestoreInitialPosition.methodPtr)
                  (__this,(__this->klass->vtable)._8_RestoreInitialPosition.method);
        return;
      }
      this->Curve = curve;
      func_0x00018044ee10();
      this->_duration = duration;
      if (toggle) {
        active = this->Active == false;
      }
      this->Active = active;
      if (this->TimeScale == 0) {
        fVar1 = UnityEngine_Time__get_unscaledTime();
        this->_lastMovementStartedAt = fVar1;
        return;
      }
      fVar1 = UnityEngine_Time__get_time();
      this->_lastMovementStartedAt = fVar1;
      return;
    }
    this->_lastReachedState = this->Active;
  }
  return;
}


// RVA 0x201a1c0


void MoreMountains_Tools_MMPostProcessingMovingFilter__OnEnable
               (MoreMountains_Tools_MMPostProcessingMovingFilter_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *b;
  System_Delegate_o *pSVar2;
  MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *pMVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *a;
  bool bVar5;
  
  b = (System_Delegate_o *)
      func_0x00018044fd60(MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_TypeInfo);
  if (__this == (MoreMountains_Tools_MMPostProcessingMovingFilter_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate___ctor();
  a = MoreMountains_Tools_MMPostProcessingMovingFilterEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,b);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_c *)pSVar2->klass ==
          MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_TypeInfo
                     );
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMPostProcessingMovingFilterEvent_TypeInfo->
                           static_fields);
    bVar5 = pMVar3 == a;
    a = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x201a0b0


void MoreMountains_Tools_MMPostProcessingMovingFilter__OnDisable
               (MoreMountains_Tools_MMPostProcessingMovingFilter_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *value;
  System_Delegate_o *pSVar2;
  MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *pMVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *source;
  bool bVar5;
  
  value = (System_Delegate_o *)
          func_0x00018044fd60(
                             MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_TypeInfo
                             );
  if (__this == (MoreMountains_Tools_MMPostProcessingMovingFilter_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate___ctor();
  source = MoreMountains_Tools_MMPostProcessingMovingFilterEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_c *)pSVar2->klass ==
          MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_TypeInfo
                     );
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMPostProcessingMovingFilterEvent_TypeInfo->
                           static_fields);
    bVar5 = pMVar3 == source;
    source = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x201a3b0


void MoreMountains_Tools_MMPostProcessingMovingFilter__PostProcessingToggle
               (MoreMountains_Tools_MMPostProcessingMovingFilter_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *pMVar2;
  MoreMountains_Tools_MMTweenType_o *__this_00;
  
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,6);
  fVar1 = this->TestDuration;
  pMVar2 = MoreMountains_Tools_MMPostProcessingMovingFilterEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar2 != (MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *)0x0) {
    (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,__this_00,0,1,fVar1,0,0,0,
               (pMVar2->fields).super.super.method);
  }
  return;
}


// RVA 0x201a480


void MoreMountains_Tools_MMPostProcessingMovingFilter__PostProcessingTriggerOff
               (MoreMountains_Tools_MMPostProcessingMovingFilter_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *pMVar2;
  MoreMountains_Tools_MMTweenType_o *__this_00;
  
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,6);
  fVar1 = this->TestDuration;
  pMVar2 = MoreMountains_Tools_MMPostProcessingMovingFilterEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar2 != (MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *)0x0) {
    (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,__this_00,0,0,fVar1,0,0,0,
               (pMVar2->fields).super.super.method);
  }
  return;
}


// RVA 0x201a550


void MoreMountains_Tools_MMPostProcessingMovingFilter__PostProcessingTriggerOn
               (MoreMountains_Tools_MMPostProcessingMovingFilter_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *pMVar2;
  MoreMountains_Tools_MMTweenType_o *__this_00;
  
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,6);
  fVar1 = this->TestDuration;
  pMVar2 = MoreMountains_Tools_MMPostProcessingMovingFilterEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar2 != (MoreMountains_Tools_MMPostProcessingMovingFilterEvent_Delegate_o *)0x0) {
    (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,__this_00,1,0,fVar1,0,0,0,
               (pMVar2->fields).super.super.method);
  }
  return;
}


// RVA 0x201a690


void MoreMountains_Tools_MMPostProcessingMovingFilter___ctor
               (MoreMountains_Tools_MMPostProcessingMovingFilter_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this_00;
  
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,4);
  this->Curve = __this_00;
  func_0x00018044ee10(&this->Curve,__this_00);
  this->FilterOffset.fields.x = 0.0;
  this->FilterOffset.fields.y = 5.0;
  this->AddToInitialPosition = true;
  this->TestDuration = 0.5;
  this->_duration = 2.0;
  return;
}


