// RVA 0x20c05c0


void MoreMountains_TopDownEngine_AimMarker__Awake
               (MoreMountains_TopDownEngine_AimMarker_o *__this,MethodInfo *method)

{
  float seconds;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_WaitForSeconds_o *__this_00;
  
  pMVar1 = this->FirstTargetFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)(pMVar1);
  }
  pMVar1 = this->NewTargetAssignedFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)(pMVar1);
  }
  pMVar1 = this->NoMoreTargetFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)(pMVar1,pUVar2);
  }
  seconds = this->MovementDelay;
  if (0.0 < seconds) {
    __this_00 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_00,seconds);
    this->_movementDelayWFS = __this_00;
    func_0x00018044ee10(&this->_movementDelayWFS,__this_00);
  }
  return;
}


// RVA 0x20c0d30


void MoreMountains_TopDownEngine_AimMarker__Update
               (MoreMountains_TopDownEngine_AimMarker_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  (*(__this->klass->vtable)._8_HandleTargetChange.methodPtr)
            (__this,(__this->klass->vtable)._8_HandleTargetChange.method);
  (*(__this->klass->vtable)._6_FollowTarget.methodPtr)
            (__this,(__this->klass->vtable)._6_FollowTarget.method);
  ppUVar1 = &this->_targetLastFrame;
  this->_targetLastFrame = this->_target;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20c06e0


void MoreMountains_TopDownEngine_AimMarker__FollowTarget
               (MoreMountains_TopDownEngine_AimMarker_o *__this,MethodInfo *method)

{
  float *pfVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->MovementMode != 0) {
    pUVar4 = this->_target;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      return;
    }
    fVar6 = UnityEngine_Time__get_time();
    fVar6 = fVar6 - this->_lastTargetChangeAt;
    pfVar1 = &this->MovementDuration;
    if (fVar6 < *pfVar1 || fVar6 == *pfVar1) {
      return;
    }
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  pUVar4 = this->_target;
  if ((pUVar4 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar4),
     pUVar4 != (UnityEngine_Transform_o *)0x0)) {
    pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4);
    UStack_18.fields.x = this->Offset.fields.x + (pUVar5->fields).x;
    UStack_18.fields.y = this->Offset.fields.y + (pUVar5->fields).y;
    UStack_18.fields.z = this->Offset.fields.z + (pUVar5->fields).z;
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__set_position(__this_00,&UStack_18);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c09b0


void MoreMountains_TopDownEngine_AimMarker__SetTarget
               (MoreMountains_TopDownEngine_AimMarker_o *__this,UnityEngine_Transform_o *newTarget,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float delayDuration;
  float duration;
  undefined8 uVar7;
  float fVar8;
  int32_t curve;
  UnityEngine_WaitForSeconds_o *delay;
  code *pcVar9;
  bool bVar10;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Vector3_Fields UStack_88;
  UnityEngine_Vector3_Fields aUStack_78 [9];
  
  this->_target = newTarget;
  func_0x00018044ee10(&this->_target);
  bVar10 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)newTarget,(UnityEngine_Object_o *)0x0);
  if (bVar10) {
    return;
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820c0d1b;
  UnityEngine_GameObject__SetActive(__this_00,true);
  pUVar12 = this->_targetLastFrame;
  bVar10 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pUVar12,(UnityEngine_Object_o *)0x0)
  ;
  if (bVar10) {
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    pUVar12 = this->_target;
    if ((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar12),
       pUVar12 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820c0d1b;
    pUVar13 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_78,pUVar12);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820c0d1b;
    UStack_88.y = this->Offset.fields.y + (pUVar13->fields).y;
    UStack_88.x = this->Offset.fields.x + (pUVar13->fields).x;
    UStack_88.z = this->Offset.fields.z + (pUVar13->fields).z;
    UnityEngine_Transform__set_position
              (pUVar11,(UnityEngine_Vector3_o *)&UStack_88);
  }
  if (this->MovementMode == 0) {
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    pUVar12 = this->_target;
    if ((pUVar12 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar12),
       pUVar12 != (UnityEngine_Transform_o *)0x0)) {
      pUVar13 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_78,pUVar12);
      if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
        UStack_88.y = this->Offset.fields.y + (pUVar13->fields).y;
        UStack_88.x = this->Offset.fields.x + (pUVar13->fields).x;
        UStack_88.z = this->Offset.fields.z + (pUVar13->fields).z;
        UnityEngine_Transform__set_position
                  (pUVar11,(UnityEngine_Vector3_o *)&UStack_88);
        return;
      }
    }
  }
  else {
    pUVar12 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
      pUVar13 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_78,pUVar11);
      pUVar11 = this->_target;
      if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
        uVar7._0_4_ = (pUVar13->fields).x;
        uVar7._4_4_ = (pUVar13->fields).y;
        fVar8 = (pUVar13->fields).z;
        pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar11);
        if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
          pUVar13 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)aUStack_78,pUVar11);
          fVar1 = this->Offset.fields.x;
          fVar2 = (pUVar13->fields).x;
          fVar3 = this->Offset.fields.y;
          fVar4 = this->Offset.fields.z;
          fVar5 = (pUVar13->fields).y;
          fVar6 = (pUVar13->fields).z;
          delay = this->_movementDelayWFS;
          delayDuration = this->MovementDelay;
          duration = this->MovementDuration;
          curve = this->MovementCurve;
          UStack_88.y = fVar3 + fVar5;
          UStack_88.x = fVar1 + fVar2;
          UStack_88.z = fVar4 + fVar6;
          aUStack_78[0]._0_8_ = uVar7;
          aUStack_78[0].z = fVar8;
          MoreMountains_Tools_MMTween__MoveTransform
                    ((UnityEngine_MonoBehaviour_o *)__this,pUVar12,
                     (UnityEngine_Vector3_o *)aUStack_78,(UnityEngine_Vector3_o *)&UStack_88,delay,
                     delayDuration,duration,curve,false);
          return;
        }
      }
    }
  }
code_r0x0001820c0d1b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c07e0


void MoreMountains_TopDownEngine_AimMarker__HandleTargetChange
               (MoreMountains_TopDownEngine_AimMarker_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Transform_o *y;
  bool bVar2;
  float fVar3;
  
  pUVar1 = this->_target;
  y = this->_targetLastFrame;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)y);
  if (!bVar2) {
    fVar3 = UnityEngine_Time__get_time();
    pUVar1 = this->_target;
    this->_lastTargetChangeAt = fVar3;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar2) {
      (*(__this->klass->vtable)._9_NoMoreTargets.methodPtr)
                (__this,(__this->klass->vtable)._9_NoMoreTargets.method);
    }
    else {
      pUVar1 = this->_targetLastFrame;
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
                                                (*(__this->klass->vtable)._10_FirstTargetFound.methodPtr)
                  (__this,(__this->klass->vtable)._10_FirstTargetFound.method);
        return;
      }
      pUVar1 = this->_targetLastFrame;
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        pUVar1 = this->_target;
        bVar2 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
                                                  (*(__this->klass->vtable)._11_NewTargetFound.methodPtr)
                    (__this,(__this->klass->vtable)._11_NewTargetFound.method);
          return;
        }
      }
    }
  }
  return;
}


// RVA 0x20c0990


void MoreMountains_TopDownEngine_AimMarker__NoMoreTargets
               (MoreMountains_TopDownEngine_AimMarker_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  
  pMVar1 = this->NoMoreTargetFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    return;
  }
  return;
}


// RVA 0x20c06c0


void MoreMountains_TopDownEngine_AimMarker__FirstTargetFound
               (MoreMountains_TopDownEngine_AimMarker_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  
  pMVar1 = this->FirstTargetFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    return;
  }
  return;
}


// RVA 0x20c0970


void MoreMountains_TopDownEngine_AimMarker__NewTargetFound
               (MoreMountains_TopDownEngine_AimMarker_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  
  pMVar1 = this->NewTargetAssignedFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    return;
  }
  return;
}


// RVA 0x20c0d80


void MoreMountains_TopDownEngine_AimMarker___ctor
               (MoreMountains_TopDownEngine_AimMarker_o *__this,MethodInfo *method)

{
  this->MovementDuration = 0.2;
  this->MovementCurve = 4;
  return;
}


