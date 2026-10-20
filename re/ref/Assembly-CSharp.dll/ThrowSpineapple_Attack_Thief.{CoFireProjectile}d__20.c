// RVA 0x6c9130


bool World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_<CoFireProjectile>d__20__MoveNext
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CoFireProjectile_d__20_o
                *__this,MethodInfo *method)

{
  float *pfVar1;
  byte bVar2;
  int iVar3;
  World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this_00;
  BezierSolution_BezierSpline_o *pBVar4;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *pWVar5;
  World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_o *pWVar6;
  MoreMountains_TopDownEngine_Character_o *pMVar7;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar8;
  UnityEngine_Behaviour_o *__this_02;
  World_Evolutions_Abilities_Attacks_AEICProjectile_o *pWVar9;
  Helpers_Events_EventBinder_o *__this_03;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  World_AI_AIDetectionController_o *pWVar10;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_04;
  UnityEngine_Animator_o *__this_05;
  code *pcVar11;
  UnityEngine_Vector2_o currentShadowPos;
  bool bVar12;
  bool bVar13;
  char cVar14;
  undefined1 uVar15;
  UnityEngine_Vector2_Fields *pUVar16;
  UnityEngine_GameObject_o *pUVar17;
  System_Collections_IEnumerator_o *pSVar18;
  World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_o *pWVar19;
  System_Action_T0__T1__T2__T3__o *listener;
  SpawningPoolManager_o *__this_06;
  UnityEngine_Transform_o *pUVar20;
  General_DynamicBezierCurve_o *pGVar21;
  UnityEngine_Vector3_o *pUVar22;
  UnityEngine_WaitForSeconds_o *__this_07;
  float fVar23;
  float fVar24;
  float fVar25;
  UnityEngine_Vector2_Fields UStack_58;
  ulonglong uStack_50;
  UnityEngine_Vector2_Fields UStack_48;
  ulonglong uStack_40;
  
  if (cRam0000000184bde619 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<Health>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<Health>__);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<Vector3>__ctor__);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<DynamicBezierCurve>__);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_OnDamagedEntity__
                 );
    il2cpp_init_metadata(&UnityEngine_WaitForSeconds_TypeInfo);
    cRam0000000184bde619 = '\x01';
  }
  iVar3 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar3 == 0) {
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0)
    goto code_r0x0001806c98be;
    pSVar18 = World_Evolutions_Abilities_Attacks_CharacterRangedAttack__CoFireProjectile
                        ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this_00,
                         (UnityEngine_Vector2_o)this->direction.fields)
    ;
    this->_enumerator_5__2 = pSVar18;
    func_0x00018044ee10(&this->_enumerator_5__2,pSVar18);
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        this->_normalizedProgress_5__8 = 0.0;
      }
      else if (iVar3 != 3) {
        return false;
      }
      pfVar1 = &this->_normalizedProgress_5__8;
      this->__1__state = -1;
      if (*pfVar1 <= 1.0 && *pfVar1 != 1.0) {
        fVar24 = this->_normalizedProgress_5__8;
        fVar25 = this->_progressPerSecond_5__6;
        fVar23 = UnityEngine_Time__get_deltaTime();
        fVar24 = fVar23 * fVar25 + fVar24;
        this->_normalizedProgress_5__8 = fVar24;
        if (((__this_00 !=
              (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0) &&
            (pGVar21 = (__this_00->fields)._splineInstance,
            pGVar21 != (General_DynamicBezierCurve_o *)0x0)) &&
           (pBVar4 = (pGVar21->fields)._spline, pBVar4 != (BezierSolution_BezierSpline_o *)0x0)) {
          pUVar16 = (UnityEngine_Vector2_Fields *)
                    BezierSolution_BezierSpline__GetPoint
                              ((UnityEngine_Vector3_o *)&UStack_58,pBVar4,fVar24);
          fVar24 = this->_normalizedProgress_5__8;
          fVar25 = this->_throwPosition_5__4.fields.x;
          fVar23 = this->_throwPosition_5__4.fields.y;
          if (fVar24 < 0.0) {
            fVar24 = 0.0;
          }
          else if (1.0 < fVar24) {
            fVar24 = 1.0;
          }
          pWVar5 = (__this_00->fields)._currentThrowableSpineapple;
          if (pWVar5 != (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) {
            currentShadowPos.fields.y =
                 (this->_landingPos_5__5.fields.y - fVar23) * fVar24 + fVar23;
            currentShadowPos.fields.x =
                 (this->_landingPos_5__5.fields.x - fVar25) * fVar24 + fVar25;
            World_Characters_Enemies_Mimic_MimicAsFruit__SetPositionForThrow
                      (pWVar5,(UnityEngine_Vector2_o)*pUVar16,currentShadowPos);
            pUVar20 = (__this_00->fields).super._landingPointVisualRoot;
            if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
              UStack_58 = this->_landingPos_5__5.fields;
              uStack_50 = uStack_50 & 0xffffffff00000000;
              UnityEngine_Transform__set_position
                        (pUVar20,(UnityEngine_Vector3_o *)&UStack_58);
              if ((this->_hasEnabledDamageArea_5__7 == false) &&
                 ((__this_00->fields)._normalizedTimeToEnableDamageArea <=
                  this->_normalizedProgress_5__8)) {
                pWVar6 = this->_projectileDummy_5__3;
                this->_hasEnabledDamageArea_5__7 = true;
                if (pWVar6 == (World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_o
                               *)0x0) goto code_r0x0001806c98be;
                (pWVar6->fields)._attachedMimic = (__this_00->fields)._currentThrowableSpineapple;
                func_0x00018044ee10(&(pWVar6->fields)._attachedMimic);
                pWVar5 = (pWVar6->fields)._attachedMimic;
                if (((pWVar5 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) ||
                    (pMVar7 = (pWVar5->fields).super._character,
                    pMVar7 == (MoreMountains_TopDownEngine_Character_o *)0x0)) ||
                   (__this_01 = (pMVar7->fields).CharacterHealth,
                   __this_01 == (MoreMountains_TopDownEngine_Health_o *)0x0))
                goto code_r0x0001806c98be;
                pMVar8 = (pWVar6->fields).super._damageOnTouch;
                pUVar17 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_01);
                if (pMVar8 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)
                goto code_r0x0001806c98be;
                (*(pMVar8->klass->vtable)._20_IgnoreGameObject.methodPtr)(pMVar8,pUVar17);
                __this_02 = (UnityEngine_Behaviour_o *)(pWVar6->fields).super._collider;
                if (__this_02 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001806c98be;
                UnityEngine_Behaviour__set_enabled(__this_02,true);
                pMVar8 = (pWVar6->fields).super._damageOnTouch;
                if (pMVar8 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)
                goto code_r0x0001806c98be;
                UnityEngine_Behaviour__set_enabled
                          ((UnityEngine_Behaviour_o *)pMVar8,true);
              }
              pWVar5 = (__this_00->fields)._currentThrowableSpineapple;
              if (pWVar5 != (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) {
                bVar13 = World_Characters_Enemies_Mimic_MimicAsFruit__get_IsPickedUp
                                   (pWVar5);
                if (bVar13) {
                  this->__2__current = (Il2CppObject *)0x0;
                  func_0x00018044ee10(&this->__2__current,0);
                  this->__1__state = 3;
                  return true;
                }
                goto code_r0x0001806c947d;
              }
            }
          }
        }
        goto code_r0x0001806c98be;
      }
      if (__this_00 ==
          (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0)
      goto code_r0x0001806c98be;
      goto code_r0x0001806c947d;
    }
    this->__1__state = -1;
  }
  if (this->_enumerator_5__2 != (System_Collections_IEnumerator_o *)0x0) {
    cVar14 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
    if (cVar14 != '\0') {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
    if (__this_00 != (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0)
    {
      pWVar6 = (World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_o *)
               (__this_00->fields).super.super._currentProjectileInstance;
      if (pWVar6 == (World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_o *)
                    0x0) {
        this->_projectileDummy_5__3 =
             (World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_o *)0x0;
        pWVar19 = (World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_o *)0x0;
      }
      else {
        bVar13 = true;
        bVar2 = (World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_TypeInfo->
                _2).naturalAligment;
        if (((((World_Evolutions_Abilities_Attacks_AEICProjectile_c *)pWVar6->klass)->_2).
             naturalAligment < bVar2) ||
           ((((World_Evolutions_Abilities_Attacks_AEICProjectile_c *)pWVar6->klass)->_2).
            typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)
            World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_TypeInfo)) {
          bVar12 = false;
        }
        else {
          bVar12 = true;
        }
        pWVar19 = (World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_o *)0x0;
        if (bVar12) {
          pWVar19 = pWVar6;
        }
        this->_projectileDummy_5__3 = pWVar19;
        bVar2 = (World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_TypeInfo->
                _2).naturalAligment;
        if (((((World_Evolutions_Abilities_Attacks_AEICProjectile_c *)pWVar6->klass)->_2).
             naturalAligment < bVar2) ||
           ((((World_Evolutions_Abilities_Attacks_AEICProjectile_c *)pWVar6->klass)->_2).
            typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)
            World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_TypeInfo)) {
          bVar13 = false;
        }
        pWVar19 = (World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_o *)0x0;
        if (bVar13) {
          pWVar19 = pWVar6;
        }
      }
      func_0x00018044ee10(&this->_projectileDummy_5__3,pWVar19);
      pWVar9 = (__this_00->fields).super.super._currentProjectileInstance;
      if (pWVar9 != (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0) {
        __this_03 = (__this_00->fields)._spineappleEventBinder;
        source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar9->fields).OnDamagedEntity;
        listener = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<Health>_TypeInfo);
        System_Action<object>___ctor();
        if (__this_03 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (__this_03,source,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<Health>__);
          pWVar10 = (__this_00->fields)._aiDetectionController;
          if (pWVar10 != (World_AI_AIDetectionController_o *)0x0) {
            if ((pWVar10->fields)._CurrentAttackTarget_k__BackingField !=
                (World_Characters_IAttackableEntity_o *)0x0) {
              __this_04 = (__this_00->fields).super.super.super._NavMeshController_k__BackingField;
              if (__this_04 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                World_Characters_AMovementController__DisableMovement
                          ((World_Characters_AMovementController_o *)__this_04,
                           (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
                __this_06 = (SpawningPoolManager_o *)
                            Singleton_get_Instance(
                                         _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                         );
                pGVar21 = (__this_00->fields)._splinePrefab;
                pUVar20 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00);
                if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
                  pUVar16 = (UnityEngine_Vector2_Fields *)
                            UnityEngine_Transform__get_position
                                      ((UnityEngine_Vector3_o *)&UStack_58,pUVar20,(MethodInfo *)0x0
                                      );
                  UStack_58 = *pUVar16;
                  uStack_50 = CONCAT44(uStack_50._4_4_,pUVar16[1].x);
                  UStack_48.x = 0.0;
                  UStack_48.y = 0.0;
                  uStack_40 = 0;
                  System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                            ((System_Nullable_Vector3__o *)&UStack_48,
                             (UnityEngine_Vector3_o *)&UStack_58,
                             _Method_System_Nullable<Vector3>__ctor__);
                  if (__this_06 != (SpawningPoolManager_o *)0x0) {
                    UStack_58 = UStack_48;
                    uStack_50 = uStack_40;
                    pGVar21 = (General_DynamicBezierCurve_o *)
                              SpawningPoolManager__GetInstance<object>
                                        (__this_06,(Il2CppObject *)pGVar21,
                                         (UnityEngine_Transform_o *)0x0,
                                         (System_Nullable_Vector3__o *)&UStack_58,
                                         _Method_SpawningPoolManager_GetInstance<DynamicBezierCurve>__
                                        );
                    (__this_00->fields)._splineInstance = pGVar21;
                    func_0x00018044ee10(&(__this_00->fields)._splineInstance);
                    pWVar5 = (__this_00->fields)._currentThrowableSpineapple;
                    if ((pWVar5 != (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) &&
                       (pUVar20 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)pWVar5),
                       pUVar20 != (UnityEngine_Transform_o *)0x0)) {
                      pUVar22 = UnityEngine_Transform__get_position
                                          ((UnityEngine_Vector3_o *)&UStack_58,pUVar20);
                      fVar24 = (pUVar22->fields).x;
                      this->_throwPosition_5__4.fields.y = (pUVar22->fields).y;
                      this->_throwPosition_5__4.fields.x = fVar24;
                      pUVar20 = (__this_00->fields).super._landingPointVisualRoot;
                      if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
                        pUVar22 = UnityEngine_Transform__get_position
                                            ((UnityEngine_Vector3_o *)&UStack_58,pUVar20);
                        fVar24 = (pUVar22->fields).x;
                        this->_landingPos_5__5.fields.y = (pUVar22->fields).y;
                        this->_landingPos_5__5.fields.x = fVar24;
                        pWVar9 = (__this_00->fields).super.super._currentProjectileInstance;
                        if ((pWVar9 != (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0)
                           && (pUVar20 = UnityEngine_Component__get_transform
                                                   ((UnityEngine_Component_o *)pWVar9),
                              pUVar20 != (UnityEngine_Transform_o *)0x0)) {
                          UStack_58 = this->_landingPos_5__5.fields;
                          uStack_50 = uStack_50 & 0xffffffff00000000;
                          UnityEngine_Transform__set_position
                                    (pUVar20,(UnityEngine_Vector3_o *)&UStack_58);
                          pGVar21 = (__this_00->fields)._splineInstance;
                          if (pGVar21 != (General_DynamicBezierCurve_o *)0x0) {
                            General_DynamicBezierCurve__SetSpline
                                      (pGVar21,(UnityEngine_Vector2_o)
                                               this->_throwPosition_5__4.fields,
                                       (UnityEngine_Vector2_o)
                                       this->_landingPos_5__5.fields,
                                       (__this_00->fields)._xControlPointNormalizedPos,
                                       (__this_00->fields)._heightOffsetAtApexOfSpline);
                            pGVar21 = (__this_00->fields)._splineInstance;
                            if ((pGVar21 != (General_DynamicBezierCurve_o *)0x0) &&
                               (pBVar4 = (pGVar21->fields)._spline,
                               pBVar4 != (BezierSolution_BezierSpline_o *)0x0)) {
                              fVar25 = BezierSolution_BezierSpline__get_length
                                                 (pBVar4);
                              fVar24 = (__this_00->fields)._throwDistancePerSecond;
                              this->_hasEnabledDamageArea_5__7 = false;
                              this->_progressPerSecond_5__6 = 1.0 / (fVar25 / fVar24);
                              __this_05 = (__this_00->fields).super.super.super.super._ownerAnimator
                              ;
                              if (__this_05 != (UnityEngine_Animator_o *)0x0) {
                                UnityEngine_Animator__SetBool
                                          (__this_05,
                                           (__this_00->fields)._animationNameToPlayWhenThrowing,true
                                           );
                                fVar24 = (__this_00->fields)._waitTimeForThrowAnimation;
                                __this_07 = (UnityEngine_WaitForSeconds_o *)
                                            func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo)
                                ;
                                World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                                          (__this_07,fVar24);
                                this->__2__current = (Il2CppObject *)__this_07;
                                func_0x00018044ee10(&this->__2__current,__this_07);
                                this->__1__state = 2;
                                return true;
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
              return (bool)uVar15;
            }
code_r0x0001806c947d:
            World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CleanupThrow
                      (__this_00);
            return false;
          }
        }
      }
    }
  }
code_r0x0001806c98be:
  /*NullRef*/ THROW();
  return (bool)uVar15;
}


// RVA 0x6c98d0


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_<CoFireProjectile>d__20__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CoFireProjectile_d__20_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_<CoFireProjectile>d__20_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


