// RVA 0x20e6750


void MoreMountains_TopDownEngine_WeaponAutoAim__Initialization
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar6;
  MoreMountains_TopDownEngine_Weapon_o *pMVar7;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_AimMarker_o *pMVar8;
  System_String_o *pSVar9;
  
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    pMVar6 = (MoreMountains_TopDownEngine_WeaponAim_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar5,_Method_UnityEngine_GameObject_GetComponent<WeaponAim>__);
    this->_weaponAim = pMVar6;
    func_0x00018044ee10(&this->_weaponAim);
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      pMVar7 = (MoreMountains_TopDownEngine_Weapon_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar5,_Method_UnityEngine_GameObject_GetComponent<Weapon>__);
      this->_weapon = pMVar7;
      func_0x00018044ee10(&this->_weapon,pMVar7);
      pMVar7 = this->_weapon;
      if (pMVar7 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
        x = (UnityEngine_Object_o *)(*(pMVar7->klass->vtable)._6_get_Owner.methodPtr)();
        bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        this->_isOwnerNull = bVar4;
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)this->_weaponAim,
                           (UnityEngine_Object_o *)0x0);
        if (bVar4) {
          pSVar9 = (System_String_o *)func_0x00018347d990(__this,0);
          pSVar9 = System_String__Concat
                             (pSVar9,
                              _Str____the_WeaponAutoAim_on_this_object_requires_that_you_add_ei);
          pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
          if (pUVar2 == (UnityEngine_ILogger_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,2,pSVar9);
          return;
        }
        pMVar6 = this->_weaponAim;
        if (pMVar6 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
          this->_originalAimControl = (pMVar6->fields).AimControl;
          pMVar6 = this->_weaponAim;
          if (pMVar6 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
            this->_originalRotationMode = (pMVar6->fields).RotationMode;
            pMVar6 = this->_weaponAim;
            if (pMVar6 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
              pMVar1 = this->FirstTargetFoundFeedback;
              this->_originalMoveCameraTarget =
                   (pMVar6->fields).MoveCameraTargetTowardsReticle;
              if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
                (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)(pMVar1);
              }
              pMVar1 = this->NewTargetFoundFeedback;
              if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
                (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)(pMVar1);
              }
              pMVar1 = this->NoMoreTargetsFeedback;
              if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
                (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)(pMVar1);
              }
              pMVar8 = this->AimMarkerPrefab;
              bVar4 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pMVar8,(UnityEngine_Object_o *)0x0);
              if (!bVar4) {
                return;
              }
              pMVar8 = this->AimMarkerPrefab;
              pMVar8 = (MoreMountains_TopDownEngine_AimMarker_o *)
                       UnityEngine_Object__Instantiate<object>
                                 ((Il2CppObject *)pMVar8,
                                  _Method_UnityEngine_Object_Instantiate<AimMarker>__);
              this->_aimMarker = pMVar8;
              func_0x00018044ee10(&this->_aimMarker);
              pMVar8 = this->_aimMarker;
              pUVar5 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                pSVar9 = (System_String_o *)func_0x00018347d990(pUVar5,0);
                pSVar9 = System_String__Concat(pSVar9,_Str__AimMarker);
                if (pMVar8 != (MoreMountains_TopDownEngine_AimMarker_o *)0x0) {
                  UnityEngine_Object__set_name
                            ((UnityEngine_Object_o *)pMVar8,pSVar9);
                  pMVar8 = this->_aimMarker;
                  if (pMVar8 != (MoreMountains_TopDownEngine_AimMarker_o *)0x0) {
                    (*(pMVar8->klass->vtable)._12_Disable.methodPtr)
                              (pMVar8,(pMVar8->klass->vtable)._12_Disable.method);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e6cc0


void MoreMountains_TopDownEngine_WeaponAutoAim__Update
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *x;
  bool bVar1;
  
  x = this->_weaponAim;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar1) {
    (*(__this->klass->vtable)._7_unknown.methodPtr)
              (__this,(__this->klass->vtable)._7_unknown.method);
    (*(__this->klass->vtable)._16_ScanIfNeeded.methodPtr)
              (__this,(__this->klass->vtable)._16_ScanIfNeeded.method);
    (*(__this->klass->vtable)._17_HandleTarget.methodPtr)
              (__this,(__this->klass->vtable)._17_HandleTarget.method);
    (*(__this->klass->vtable)._15_HandleMoveCameraTarget.methodPtr)
              (__this,(__this->klass->vtable)._15_HandleMoveCameraTarget.method);
    (*(__this->klass->vtable)._11_HandleTargetChange.methodPtr)
              (__this,(__this->klass->vtable)._11_HandleTargetChange.method);
    this->_targetLastFrame = this->Target;
    func_0x00018044ee10(&this->_targetLastFrame);
  }
  return;
}


// RVA 0x20e5ed0


bool MoreMountains_TopDownEngine_WeaponAutoAim__CanAcquireNewTargets
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined1 uVar4;
  int iVar5;
  longlong lVar6;
  
  if ((this->OnlyAcquireTargetsIfOwnerIsIdle == false) ||
     (this->_isOwnerNull != false)) {
    return true;
  }
  pMVar1 = this->_weapon;
  if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    lVar6 = (*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._6_get_Owner.method);
    if ((lVar6 != 0) && (plVar2 = *(longlong **)(lVar6 + 0x80), plVar2 != (longlong *)0x0)) {
      iVar5 = (**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
      return iVar5 == 1;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x20e6460


void MoreMountains_TopDownEngine_WeaponAutoAim__HandleTargetChange
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Transform_o *y;
  MoreMountains_TopDownEngine_AimMarker_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  pUVar1 = this->Target;
  y = this->_targetLastFrame;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)y);
  if (!bVar4) {
    pMVar2 = this->_aimMarker;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar2 = this->_aimMarker;
      if (pMVar2 == (MoreMountains_TopDownEngine_AimMarker_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      (*(pMVar2->klass->vtable)._7_SetTarget.methodPtr)();
    }
    pUVar1 = this->Target;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      (*(__this->klass->vtable)._12_NoMoreTargets.methodPtr)
                (__this,(__this->klass->vtable)._12_NoMoreTargets.method);
    }
    else {
      pUVar1 = this->_targetLastFrame;
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
                                                (*(__this->klass->vtable)._13_FirstTargetFound.methodPtr)
                  (__this,(__this->klass->vtable)._13_FirstTargetFound.method);
        return;
      }
      pUVar1 = this->_targetLastFrame;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pUVar1 = this->Target;
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
                                                  (*(__this->klass->vtable)._14_NewTargetFound.methodPtr)
                    (__this,(__this->klass->vtable)._14_NewTargetFound.method);
          return;
        }
      }
    }
  }
  return;
}


// RVA 0x20e6ab0


void MoreMountains_TopDownEngine_WeaponAutoAim__NoMoreTargets
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  
  pMVar1 = this->NoMoreTargetsFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    return;
  }
  return;
}


// RVA 0x20e5f40


void MoreMountains_TopDownEngine_WeaponAutoAim__FirstTargetFound
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  
  pMVar1 = this->FirstTargetFoundFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    return;
  }
  return;
}


// RVA 0x20e6a90


void MoreMountains_TopDownEngine_WeaponAutoAim__NewTargetFound
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  
  pMVar1 = this->NewTargetFoundFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    return;
  }
  return;
}


// RVA 0x20e5f60


void MoreMountains_TopDownEngine_WeaponAutoAim__HandleMoveCameraTarget
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  MoreMountains_TopDownEngine_Weapon_o *pMVar6;
  MoreMountains_TopDownEngine_Weapon_c *pMVar7;
  code *pcVar8;
  bool bVar9;
  UnityEngine_Component_o *pUVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  longlong *plVar13;
  UnityEngine_GameObject_o *pUVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3_Fields UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [12];
  
  pUVar11 = this->Target;
  bVar9 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
  if ((this->MoveCameraTarget == false) || (this->_isOwnerNull != false)) {
    return;
  }
  bVar15 = false;
  if (this->MoveCameraToCharacterIfNoTarget == false) {
    bVar15 = bVar9;
  }
  if (bVar15 != false) {
    return;
  }
  pMVar6 = this->_weapon;
  if (pMVar6 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820e645a;
  pMVar7 = pMVar6->klass;
  if (bVar9) {
    pUVar10 = (UnityEngine_Component_o *)(*(pMVar7->vtable)._6_get_Owner.methodPtr)();
    if ((pUVar10 == (UnityEngine_Component_o *)0x0) ||
       (pUVar11 = UnityEngine_Component__get_transform(pUVar10),
       pUVar11 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820e645a;
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_a8,pUVar11);
    fVar2 = (pUVar12->fields).y;
    fVar16 = (pUVar12->fields).z;
    this->_newCamTargetPosition.fields.x = (pUVar12->fields).x;
    this->_newCamTargetPosition.fields.y = fVar2;
    this->_newCamTargetPosition.fields.z = fVar16;
  }
  else {
    pUVar10 = (UnityEngine_Component_o *)(*(pMVar7->vtable)._6_get_Owner.methodPtr)();
    if ((pUVar10 == (UnityEngine_Component_o *)0x0) ||
       (pUVar11 = UnityEngine_Component__get_transform(pUVar10),
       pUVar11 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820e645a;
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_a8,pUVar11);
    pUVar11 = this->Target;
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto DAT_1820e645a;
    fVar16 = (pUVar12->fields).x;
    fVar2 = (pUVar12->fields).y;
    fVar3 = (pUVar12->fields).z;
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pUVar11);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto DAT_1820e645a;
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_a8,pUVar11);
    fVar18 = this->CameraTargetDistance;
    if (fVar18 < 0.0) {
      fVar18 = 0.0;
    }
    else if (1.0 < fVar18) {
      fVar18 = 1.0;
    }
    fVar4 = (pUVar12->fields).y;
    fVar5 = (pUVar12->fields).z;
    this->_newCamTargetPosition.fields.x =
         ((pUVar12->fields).x - fVar16) * fVar18 + fVar16;
    this->_newCamTargetPosition.fields.y = (fVar4 - fVar2) * fVar18 + fVar2;
    this->_newCamTargetPosition.fields.z = (fVar5 - fVar3) * fVar18 + fVar3;
  }
  fVar16 = this->_newCamTargetPosition.fields.x;
  fVar2 = this->_newCamTargetPosition.fields.y;
  fVar3 = this->_newCamTargetPosition.fields.z;
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_a8,pUVar11);
    fVar18 = (pUVar12->fields).y;
    fVar4 = (pUVar12->fields).z;
    this->_newCamTargetDirection.fields.x = fVar16 - (pUVar12->fields).x;
    this->_newCamTargetDirection.fields.y = fVar2 - fVar18;
    this->_newCamTargetDirection.fields.z = fVar3 - fVar4;
    fVar16 = (float)FUN_18058b4a0(&this->_newCamTargetDirection);
    pfVar1 = &this->CameraTargetMaxDistance;
    if (*pfVar1 <= fVar16 && fVar16 != *pfVar1) {
      UStack_a8.x = this->_newCamTargetDirection.fields.x;
      UStack_a8.y = this->_newCamTargetDirection.fields.y;
      UStack_a8.z = this->_newCamTargetDirection.fields.z;
      pUVar12 = UnityEngine_Vector3__Normalize
                          (aUStack_98,(UnityEngine_Vector3_o *)&UStack_a8);
      UStack_a8.x = (pUVar12->fields).x;
      UStack_a8.y = (pUVar12->fields).y;
      fVar16 = this->CameraTargetMaxDistance;
      fVar2 = (pUVar12->fields).z;
      this->_newCamTargetDirection.fields.x = UStack_a8.x * fVar16;
      this->_newCamTargetDirection.fields.y = UStack_a8.y * fVar16;
      this->_newCamTargetDirection.fields.z = fVar2 * fVar16;
    }
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
      pUVar12 = UnityEngine_Transform__get_position(aUStack_98,pUVar11);
      fVar16 = this->_newCamTargetDirection.fields.y;
      fVar2 = (pUVar12->fields).y;
      fVar3 = this->_newCamTargetDirection.fields.z;
      fVar18 = (pUVar12->fields).z;
      pMVar6 = this->_weapon;
      this->_newCamTargetPosition.fields.x =
           this->_newCamTargetDirection.fields.x + (pUVar12->fields).x;
      this->_newCamTargetPosition.fields.y = fVar16 + fVar2;
      this->_newCamTargetPosition.fields.z = fVar3 + fVar18;
      if ((((pMVar6 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
           (plVar13 = (longlong *)
                      (*(pMVar6->klass->vtable)._6_get_Owner.methodPtr)
                                (pMVar6,(pMVar6->klass->vtable)._6_get_Owner.method),
           plVar13 != (longlong *)0x0)) &&
          (pUVar14 = (UnityEngine_GameObject_o *)(**(code **)(*plVar13 + 0x238))(plVar13),
          pUVar14 != (UnityEngine_GameObject_o *)0x0)) &&
         (pUVar11 = UnityEngine_GameObject__get_transform(pUVar14),
         pUVar11 != (UnityEngine_Transform_o *)0x0)) {
        pUVar12 = UnityEngine_Transform__get_position(aUStack_98,pUVar11);
        fVar16 = this->_newCamTargetPosition.fields.x;
        fVar2 = this->_newCamTargetPosition.fields.y;
        fVar3 = this->_newCamTargetPosition.fields.z;
        fVar18 = (pUVar12->fields).x;
        fVar4 = (pUVar12->fields).y;
        fVar5 = (pUVar12->fields).z;
        fVar17 = UnityEngine_Time__get_deltaTime();
        fVar17 = fVar17 * this->CameraTargetSpeed;
        if (fVar17 < 0.0) {
          fVar17 = 0.0;
        }
        else if (1.0 < fVar17) {
          fVar17 = 1.0;
        }
        pMVar6 = this->_weapon;
        this->_newCamTargetPosition.fields.x = (fVar16 - fVar18) * fVar17 + fVar18;
        this->_newCamTargetPosition.fields.y = (fVar2 - fVar4) * fVar17 + fVar4;
        this->_newCamTargetPosition.fields.z = (fVar3 - fVar5) * fVar17 + fVar5;
        if (((pMVar6 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
            (plVar13 = (longlong *)
                       (*(pMVar6->klass->vtable)._6_get_Owner.methodPtr)
                                 (pMVar6,(pMVar6->klass->vtable)._6_get_Owner.method),
            plVar13 != (longlong *)0x0)) &&
           ((pUVar14 = (UnityEngine_GameObject_o *)(**(code **)(*plVar13 + 0x238))(plVar13),
            pUVar14 != (UnityEngine_GameObject_o *)0x0 &&
            (pUVar11 = UnityEngine_GameObject__get_transform(pUVar14),
            pUVar11 != (UnityEngine_Transform_o *)0x0)))) {
          UStack_a8.z = this->_newCamTargetPosition.fields.z;
          UStack_a8.x = this->_newCamTargetPosition.fields.x;
          UStack_a8.y = this->_newCamTargetPosition.fields.y;
          UnityEngine_Transform__set_position
                    (pUVar11,(UnityEngine_Vector3_o *)&UStack_a8);
          return;
        }
      }
    }
  }
DAT_1820e645a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e6c70


void MoreMountains_TopDownEngine_WeaponAutoAim__ScanIfNeeded
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  
  fVar2 = UnityEngine_Time__get_time();
  fVar2 = fVar2 - this->_lastScanTimestamp;
  pfVar1 = &this->DurationBetweenScans;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    (*(__this->klass->vtable)._8_unknown.methodPtr)
              (__this,(__this->klass->vtable)._8_unknown.method);
    fVar2 = UnityEngine_Time__get_time();
    this->_lastScanTimestamp = fVar2;
  }
  return;
}


// RVA 0x20e6650


void MoreMountains_TopDownEngine_WeaponAutoAim__HandleTarget
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *x;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  x = this->Target;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  pMVar1 = this->_weaponAim;
  if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    if (bVar3) {
      (pMVar1->fields).AimControl = this->_originalAimControl;
      pMVar1 = this->_weaponAim;
      if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
        (pMVar1->fields).RotationMode = this->_originalRotationMode;
        pMVar1 = this->_weaponAim;
        if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
          (pMVar1->fields).MoveCameraTargetTowardsReticle =
               this->_originalMoveCameraTarget;
          return;
        }
      }
    }
    else {
      (pMVar1->fields).AimControl = 4;
      pMVar1 = this->_weaponAim;
      if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
        (pMVar1->fields).RotationMode = this->RotationMode;
        if (this->MoveCameraTarget != false) {
          pMVar1 = this->_weaponAim;
          if (pMVar1 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001820e6742;
          (pMVar1->fields).MoveCameraTargetTowardsReticle = false;
        }
                                                (*(__this->klass->vtable)._10_unknown.methodPtr)
                  (__this,(__this->klass->vtable)._10_unknown.method);
        return;
      }
    }
  }
code_r0x0001820e6742:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e6c10


void MoreMountains_TopDownEngine_WeaponAutoAim__OnDrawGizmos
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  UnityEngine_Color_Fields UStack_18;
  
  if (this->DrawDebugRadius != false) {
    UStack_18.r = 1.0;
    UStack_18.g = 0.92156863;
    UStack_18.b = 0.015686275;
    UStack_18.a = 1.0;
    UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)&UStack_18);
    UStack_18.r = this->_raycastOrigin.fields.x;
    UStack_18.g = this->_raycastOrigin.fields.y;
    UStack_18.b = this->_raycastOrigin.fields.z;
    UnityEngine_Gizmos__DrawWireSphere
              ((UnityEngine_Vector3_o *)&UStack_18,this->ScanRadius);
  }
  return;
}


// RVA 0x20e6b80


void MoreMountains_TopDownEngine_WeaponAutoAim__OnDisable
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_AimMarker_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->_aimMarker;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_aimMarker;
    if (pMVar1 == (MoreMountains_TopDownEngine_AimMarker_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._12_Disable.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._12_Disable.method);
  }
  return;
}


// RVA 0x20e6ad0


void MoreMountains_TopDownEngine_WeaponAutoAim__OnDestroy
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_AimMarker_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  if (this->DestroyAimMarkerOnWeaponDestroy != false) {
    pMVar1 = this->_aimMarker;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pMVar1 = this->_aimMarker;
      if (pMVar1 != (MoreMountains_TopDownEngine_AimMarker_o *)0x0) {
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pMVar1);
        if (*(longlong *)(_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Object>__ + 0x38)
            == 0) {
          FUN_18044d6b0();
        }
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          pUVar4 = (UnityEngine_GameObject_o *)(pUVar4->fields).super.m_CachedPtr;
        }
        if (_DAT_184bf3368 == (code *)0x0) {
          _DAT_184bf3368 = (code *)FUN_18044fe30(&UNK_183ad0af0);
        }
                                                (*_DAT_184bf3368)(pUVar4,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20e6da0


void MoreMountains_TopDownEngine_WeaponAutoAim___ctor
               (MoreMountains_TopDownEngine_WeaponAutoAim_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  UnityEngine_LayerMask_o UVar4;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  UVar4 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstacleMask.fields.m_Mask = (int32_t)UVar4.fields.m_Mask;
  this->ScanRadius = 15.0;
  this->LineOfFireBoxcastSize.fields.x = 0.1;
  this->LineOfFireBoxcastSize.fields.y = 0.1;
  this->DurationBetweenScans = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->DetectionOriginOffset.fields.x = (pUVar2->zeroVector).fields.x;
  this->DetectionOriginOffset.fields.y = fVar3;
  this->DetectionOriginOffset.fields.z = fVar1;
  this->ApplyAutoAimAsLastDirection = true;
  this->MoveCameraTarget = true;
  this->CameraTargetDistance = 0.5;
  this->CameraTargetMaxDistance = 10.0;
  this->CameraTargetSpeed = 5.0;
  this->DestroyAimMarkerOnWeaponDestroy = true;
  this->DrawDebugRadius = true;
  return;
}


