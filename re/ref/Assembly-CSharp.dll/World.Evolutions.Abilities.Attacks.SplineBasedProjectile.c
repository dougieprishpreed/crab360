// RVA 0x6aa160


void World_Evolutions_Abilities_Attacks_SplineBasedProjectile__InitializeSpline
               (World_Evolutions_Abilities_Attacks_SplineBasedProjectile_o *__this,
               UnityEngine_Vector3_o *startPos,UnityEngine_Vector3_o *endPos,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  SpawningPoolManager_o *__this_01;
  BezierSolution_BezierSpline_o *__this_02;
  code *pcVar1;
  UnityEngine_Vector2_o endPosition;
  UnityEngine_Vector2_o startPosition;
  bool bVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  UnityEngine_Vector3_o *pUVar5;
  General_DynamicBezierCurve_o *pGVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  UnityEngine_Vector2_Fields UStackX_8;
  System_Nullable_Vector3__Fields SStack_48;
  System_Nullable_Vector3__Fields aSStack_38 [2];
  
  __this_00 = (UnityEngine_Behaviour_o *)this->super._collider;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_00,false);
    this->_hasEnabledDamageArea = false;
    (startPos->fields).z = 0.0;
    fVar8 = (startPos->fields).y;
    this->_startPosition.fields.x = (startPos->fields).x;
    this->_startPosition.fields.y = fVar8;
    (endPos->fields).z = 0.0;
    fVar8 = (endPos->fields).y;
    this->_endPosition.fields.x = (endPos->fields).x;
    this->_endPosition.fields.y = fVar8;
    fVar8 = (endPos->fields).x;
    fVar7 = (startPos->fields).x;
    this->_startPosition.fields.z = 0.0;
    *(undefined8 *)&this->_endPosition.fields.z = 0;
    if (fVar8 < fVar7) {
      uVar9 = 0xbf800000;
    }
    else {
      uVar9 = 0x3f800000;
    }
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      SStack_48.value.fields.x = 1.0;
      SStack_48._0_4_ = uVar9;
      SStack_48.value.fields.y = 1.0;
      UnityEngine_Transform__set_localScale
                (pUVar3,(UnityEngine_Vector3_o *)&SStack_48);
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        SStack_48._0_8_ = *(undefined8 *)&startPos->fields;
        SStack_48.value.fields._4_8_ = SStack_48.value.fields._4_8_ & 0xffffffff00000000;
        UnityEngine_Transform__set_position
                  (pUVar3,(UnityEngine_Vector3_o *)&SStack_48);
        pUVar3 = this->_landingPointVisualRoot;
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          SStack_48._0_8_ = *(undefined8 *)&endPos->fields;
          SStack_48.value.fields._4_8_ = SStack_48.value.fields._4_8_ & 0xffffffff00000000;
          UnityEngine_Transform__set_position
                    (pUVar3,(UnityEngine_Vector3_o *)&SStack_48);
          pGVar6 = this->_splineInstance;
          bVar2 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pGVar6,(UnityEngine_Object_o *)0x0);
          if (bVar2) {
            lVar4 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
              lVar4 = FUN_18044d630(lVar4);
            }
            lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
            if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
              lVar4 = FUN_18044d630(lVar4);
            }
            pGVar6 = this->_splinePrefab;
            __this_01 = (SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8);
            pUVar3 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this);
            if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001806aa4fd:
              /*NullRef*/ THROW();
              return;
            }
            pUVar5 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)&SStack_48,pUVar3);
            SStack_48._0_8_ = *(undefined8 *)&pUVar5->fields;
            SStack_48.value.fields.y = (pUVar5->fields).z;
            aSStack_38[0].hasValue = false;
            aSStack_38[0]._1_3_ = 0;
            aSStack_38[0].value.fields.x = 0.0;
            aSStack_38[0].value.fields.y = 0.0;
            aSStack_38[0].value.fields.z = 0.0;
            System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                      ((System_Nullable_Vector3__o *)aSStack_38,(UnityEngine_Vector3_o *)&SStack_48,
                       _Method_System_Nullable<Vector3>__ctor__);
            if (__this_01 == (SpawningPoolManager_o *)0x0) goto code_r0x0001806aa4fd;
            SStack_48.hasValue = aSStack_38[0].hasValue;
            SStack_48._1_3_ = aSStack_38[0]._1_3_;
            SStack_48.value.fields.x = aSStack_38[0].value.fields.x;
            SStack_48.value.fields.y = aSStack_38[0].value.fields.y;
            SStack_48.value.fields.z = aSStack_38[0].value.fields.z;
            pGVar6 = (General_DynamicBezierCurve_o *)
                     SpawningPoolManager__GetInstance<object>
                               (__this_01,(Il2CppObject *)pGVar6,(UnityEngine_Transform_o *)0x0,
                                (System_Nullable_Vector3__o *)&SStack_48,
                                _Method_SpawningPoolManager_GetInstance<DynamicBezierCurve>__);
            this->_splineInstance = pGVar6;
            func_0x00018044ee10(&this->_splineInstance,pGVar6);
          }
          pGVar6 = this->_splineInstance;
          if (pGVar6 != (General_DynamicBezierCurve_o *)0x0) {
            endPosition.fields.x = (endPos->fields).x;
            endPosition.fields.y = (endPos->fields).y;
            startPosition.fields.x = (startPos->fields).x;
            startPosition.fields.y = (startPos->fields).y;
            General_DynamicBezierCurve__SetSpline
                      (pGVar6,startPosition,endPosition,this->_xControlPointNormalizedPos
                       ,this->_heightOffsetAtApexOfSpline);
            pGVar6 = this->_splineInstance;
            if ((pGVar6 != (General_DynamicBezierCurve_o *)0x0) &&
               (__this_02 = (pGVar6->fields)._spline,
               __this_02 != (BezierSolution_BezierSpline_o *)0x0)) {
              fVar7 = BezierSolution_BezierSpline__get_length(__this_02);
              UStackX_8 = this->super._Velocity_k__BackingField.fields;
              fVar8 = (float)FUN_1805f20b0(&UStackX_8,0);
              fVar7 = fVar7 / fVar8;
              fVar8 = 0.0;
              if ((0.0 < fVar7) &&
                 ((fVar7 = (fVar7 - (float)this->_numFramesBeforeArrivalToTriggerImpact *
                                    0.1) / fVar7, 0.0 <= fVar7 && (fVar8 = fVar7, 1.0 < fVar7)))) {
                fVar8 = 1.0;
              }
              this->_normalizedTimeToTriggerImpactAnimation = fVar8;
              this->_hasTriggeredImpactAnimation = false;
              this->super._isMoving = true;
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a9e20


void World_Evolutions_Abilities_Attacks_SplineBasedProjectile__DoInitialize
               (World_Evolutions_Abilities_Attacks_SplineBasedProjectile_o *__this,
               World_Characters_IAttackableEntity_o *owner,UnityEngine_Vector2_o spawnPosition,
               UnityEngine_Vector2_o direction,System_Nullable_Vector2__o *damage,float sizeModifier
               ,float maxDistance,MethodInfo *method)

{
  UnityEngine_Collider2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  this->super._isMoving = false;
  obj = this->super._collider;
  if (obj == (UnityEngine_Collider2D_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (obj != (UnityEngine_Collider2D_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a9e50


void World_Evolutions_Abilities_Attacks_SplineBasedProjectile__FixedUpdate
               (World_Evolutions_Abilities_Attacks_SplineBasedProjectile_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Behaviour_o *pUVar2;
  UnityEngine_Rigidbody2D_o *pUVar3;
  General_DynamicBezierCurve_o *pGVar4;
  BezierSolution_BezierSpline_o *pBVar5;
  UnityEngine_Animator_o *__this_00;
  AK_Wwise_Event_o *pAVar6;
  UnityEngine_Transform_o *__this_01;
  code *pcVar7;
  UnityEngine_Vector2_o value;
  char cVar8;
  UnityEngine_Vector2_Fields *pUVar9;
  UnityEngine_GameObject_o *gameObject;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector3_Fields aUStack_48 [5];
  
  if (this->super._isMoving != false) {
    fVar10 = UnityEngine_Time__get_deltaTime();
    if ((this->_hasEnabledDamageArea == false) ||
       (pfVar1 = &this->_normalizedProgress, *pfVar1 <= 1.0 && *pfVar1 != 1.0)) {
      pGVar4 = this->_splineInstance;
      if ((pGVar4 == (General_DynamicBezierCurve_o *)0x0) ||
         (pBVar5 = (pGVar4->fields)._spline, pBVar5 == (BezierSolution_BezierSpline_o *)0x0))
      goto code_r0x0001806aa159;
      fVar11 = BezierSolution_BezierSpline__get_length(pBVar5);
      UStackX_8 = this->super._Velocity_k__BackingField.fields;
      fVar12 = (float)FUN_1805f20b0(&UStackX_8,0);
      pGVar4 = this->_splineInstance;
      fVar10 = (1.0 / (fVar11 / fVar12)) * fVar10 + this->_normalizedProgress;
      this->_normalizedProgress = fVar10;
      if ((pGVar4 == (General_DynamicBezierCurve_o *)0x0) ||
         (pBVar5 = (pGVar4->fields)._spline, pBVar5 == (BezierSolution_BezierSpline_o *)0x0))
      goto code_r0x0001806aa159;
      pUVar9 = (UnityEngine_Vector2_Fields *)
               BezierSolution_BezierSpline__GetPoint
                         ((UnityEngine_Vector3_o *)aUStack_48,pBVar5,fVar10);
      pUVar3 = this->super._rigidbody;
      if (pUVar3 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001806aa159;
      UnityEngine_Rigidbody2D__set_position(pUVar3,(UnityEngine_Vector2_o)*pUVar9)
      ;
      if ((this->_hasEnabledDamageArea == false) &&
         (this->_normalizedTimeToEnableDamageArea <= this->_normalizedProgress
         )) {
        pUVar2 = (UnityEngine_Behaviour_o *)this->super._collider;
        this->_hasEnabledDamageArea = true;
        if (pUVar2 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001806aa159;
        UnityEngine_Behaviour__set_enabled(pUVar2,true);
      }
    }
    else if (this->_hasReachedEndPosition == false) {
      pUVar2 = (UnityEngine_Behaviour_o *)this->super._collider;
      this->_hasReachedEndPosition = true;
      if (pUVar2 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001806aa159;
      UnityEngine_Behaviour__set_enabled(pUVar2,false);
      pUVar3 = this->super._rigidbody;
      this->_timeRemainingToDisappear =
           this->_additionalTimeToShowAfterLanding;
      if (pUVar3 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001806aa159;
      value.fields.x = this->_endPosition.fields.x;
      value.fields.y = this->_endPosition.fields.y;
      UnityEngine_Rigidbody2D__set_position(pUVar3,value);
    }
    else {
      fVar10 = this->_timeRemainingToDisappear - fVar10;
      this->_timeRemainingToDisappear = fVar10;
      if (fVar10 <= 0.0) {
        World_Evolutions_Abilities_Attacks_AEICProjectile__MarkAsExpired
                  ((World_Evolutions_Abilities_Attacks_AEICProjectile_o *)__this);
        return;
      }
    }
    if ((this->_hasTriggeredImpactAnimation == false) &&
       (this->_normalizedTimeToTriggerImpactAnimation <=
        this->_normalizedProgress)) {
      __this_00 = this->super._animator;
      if (*(int *)&(World_Evolutions_Abilities_Attacks_SplineBasedProjectile_TypeInfo->_2).
                   field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_Abilities_Attacks_SplineBasedProjectile_TypeInfo);
      }
      if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806aa159;
      UnityEngine_Animator__SetTrigger
                (__this_00,
                 World_Evolutions_Abilities_Attacks_SplineBasedProjectile_TypeInfo->static_fields->
                 LANDING_ANIMATION_PARAM);
      pAVar6 = this->_landingSfx;
      if (pAVar6 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001806aa159;
      cVar8 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar8 != '\0') {
        pAVar6 = this->_landingSfx;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        if (pAVar6 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001806aa159;
        AK_Wwise_Event__Post(pAVar6,gameObject);
      }
      this->_hasTriggeredImpactAnimation = true;
    }
    if (1.0 <= this->_normalizedProgress) {
      (*(__this->klass->vtable)._16_TriggerImpact.methodPtr)
                (__this,(__this->klass->vtable)._16_TriggerImpact.method);
    }
    __this_01 = this->_landingPointVisualRoot;
    if (__this_01 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001806aa159:
      /*NullRef*/ THROW();
      return;
    }
    aUStack_48[0].x = this->_endPosition.fields.x;
    aUStack_48[0].y = this->_endPosition.fields.y;
    aUStack_48[0].z = this->_endPosition.fields.z;
    UnityEngine_Transform__set_position
              (__this_01,(UnityEngine_Vector3_o *)aUStack_48);
  }
  return;
}


// RVA 0x6aa610


void World_Evolutions_Abilities_Attacks_SplineBasedProjectile__TriggerLandingAnimationAndAudio
               (World_Evolutions_Abilities_Attacks_SplineBasedProjectile_o *__this,
               MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  __this_00 = this->super._animator;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_SplineBasedProjectile_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_SplineBasedProjectile_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_Evolutions_Abilities_Attacks_SplineBasedProjectile_TypeInfo->static_fields->
               LANDING_ANIMATION_PARAM);
    pAVar1 = this->_landingSfx;
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar3 != '\0') {
        pAVar1 = this->_landingSfx;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001806aa6c4;
        AK_Wwise_Event__Post(pAVar1,gameObject);
      }
      return;
    }
  }
code_r0x0001806aa6c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6aa510


void World_Evolutions_Abilities_Attacks_SplineBasedProjectile__OnReturnedBackToSpawningPool
               (World_Evolutions_Abilities_Attacks_SplineBasedProjectile_o *__this,
               MethodInfo *method)

{
  General_DynamicBezierCurve_o *x;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  World_Evolutions_Abilities_Attacks_AEICProjectile__OnReturnedBackToSpawningPool
            ((World_Evolutions_Abilities_Attacks_AEICProjectile_o *)__this);
  x = this->_splineInstance;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8) == (SpawningPoolManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    SpawningPoolManager__ReturnToPool<object>
              ((SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8),
               (Il2CppObject *)this->_splineInstance,
               _Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
    this->_splineInstance = (General_DynamicBezierCurve_o *)0x0;
    func_0x00018044ee10(&this->_splineInstance,0);
  }
  return;
}


// RVA 0x6aa720


void World_Evolutions_Abilities_Attacks_SplineBasedProjectile___ctor
               (World_Evolutions_Abilities_Attacks_SplineBasedProjectile_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_xControlPointNormalizedPos = 0.3;
  this->_heightOffsetAtApexOfSpline = 0.3;
  this->_normalizedTimeToEnableDamageArea = 0.95;
  this->_additionalTimeToShowAfterLanding = 0.3;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super._eventBinder,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<Health>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<Health>__ctor__);
  this->super.OnDamagedEntity = (Helpers_Events_Event_Health__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnDamagedEntity,pHVar1);
  this->super._projectileSpeed = 5.0;
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AEICProjectile>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AEICProjectile>__ctor__);
  this->super.OnReturnedToPool = (Helpers_Events_Event_AEICProjectile__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnReturnedToPool,pHVar1);
  return;
}


// RVA 0x6aa6d0


void World_Evolutions_Abilities_Attacks_SplineBasedProjectile___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Landing);
  World_Evolutions_Abilities_Attacks_SplineBasedProjectile_TypeInfo->static_fields->
  LANDING_ANIMATION_PARAM = iVar1;
  return;
}


