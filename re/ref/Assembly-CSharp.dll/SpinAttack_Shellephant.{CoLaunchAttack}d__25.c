// RVA 0x6f9120


bool World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_<CoLaunchAttack>d__25__MoveNext
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__CoLaunchAttack_d__25_o
                *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o *__this_00;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_01;
  UnityEngine_AnimationCurve_o *__this_02;
  UnityEngine_Transform_o *pUVar4;
  undefined4 uVar8;
  AttackAudioDriver_o *pAVar5;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar6;
  UnityEngine_Events_UnityEvent_o *pUVar7;
  code *pcVar9;
  bool bVar10;
  undefined1 uVar11;
  World_Characters_IAttackableEntity_o *pWVar12;
  longlong lVar13;
  World_Statuses_StatusController_o *pWVar14;
  MoreMountains_TopDownEngine_Character_o *__this_03;
  World_CustomTDEAbilities_AutoRetaliate_o *pWVar15;
  UnityEngine_Quaternion_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  UnityEngine_WaitForSeconds_o *pUVar18;
  longlong *plVar19;
  UnityEngine_Animator_o *pUVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Quaternion_Fields UStack_58;
  UnityEngine_Quaternion_Fields aUStack_48 [4];
  
  if (cRam0000000184bde754 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<AutoRetaliate>__);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_WaitForSeconds_TypeInfo);
    cRam0000000184bde754 = '\x01';
  }
  uVar2 = this->__1__state;
  if (7 < uVar2) {
    return false;
  }
  __this_00 = this->__4__this;
  switch(uVar2) {
  case 0:
    this->__1__state = -1;
    if (__this_00 !=
        (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o *)0x0) {
      if ((__this_00->fields)._attackInProgress != false) {
        return false;
      }
      pWVar6 = (__this_00->fields).super._NavMeshController_k__BackingField;
      if (pWVar6 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
        World_Characters_AMovementController__DisableMovement
                  ((World_Characters_AMovementController_o *)pWVar6,
                   (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
        fVar21 = UnityEngine_Random__Range(0.0,360.0);
        pUVar4 = (__this_00->fields)._damageSpikesRoot;
        UStack_58.x = 0.0;
        UStack_58.y = 0.0;
        UStack_58.z = fVar21 * 0.017453292;
        pUVar16 = UnityEngine_Quaternion__Internal_FromEulerRad
                            ((UnityEngine_Quaternion_o *)aUStack_48,
                             (UnityEngine_Vector3_o *)&UStack_58);
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          aUStack_48[0].x = (pUVar16->fields).x;
          aUStack_48[0].y = (pUVar16->fields).y;
          aUStack_48[0].z = (pUVar16->fields).z;
          aUStack_48[0].w = (pUVar16->fields).w;
          UnityEngine_Transform__set_localRotation
                    (pUVar4,(UnityEngine_Quaternion_o *)aUStack_48);
          pUVar7 = (__this_00->fields)._onAttackStarted;
          (__this_00->fields)._attackInProgress = true;
          if (pUVar7 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__Invoke(pUVar7);
          }
          pAVar5 = (__this_00->fields)._attackAudioDriver;
          if (pAVar5 != (AttackAudioDriver_o *)0x0) {
            AttackAudioDriver__StartAttackAnimationSfx(pAVar5);
            plVar19 = (longlong *)
                      (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)
                                (__this_00,(__this_00->klass->vtable)._6_get_Owner.method);
            if (plVar19 != (longlong *)0x0) {
              pUVar20 = (UnityEngine_Animator_o *)
                        (**(code **)(*plVar19 + 0x1b8))(plVar19,*(undefined8 *)(*plVar19 + 0x1c0));
              if (*(int *)&(
                           World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                           ->_2).field_0x1c == 0) {
                func_0x00018044fe60(
                                   World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                                   );
              }
              if (pUVar20 != (UnityEngine_Animator_o *)0x0) {
                UnityEngine_Animator__SetBool
                          (pUVar20,World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                                   ->static_fields->IS_SPINNING_ANIM_PARAM,true);
                fVar21 = (__this_00->fields)._delayBeforeShowingWarningAreas;
                pUVar18 = (UnityEngine_WaitForSeconds_o *)
                          func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
                World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                          (pUVar18,fVar21);
                this->__2__current = (Il2CppObject *)pUVar18;
                func_0x00018044ee10(&this->__2__current,pUVar18);
                this->__1__state = 1;
                return true;
              }
            }
          }
        }
      }
    }
    goto code_r0x0001806f9bc6;
  case 1:
    this->__1__state = -1;
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o *)0x0)
    goto code_r0x0001806f9bc6;
    (*(__this_00->klass->vtable)._85_StartAttackWarningSignalling.methodPtr)(__this_00);
    pWVar12 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                        ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
    if ((pWVar12 == (World_Characters_IAttackableEntity_o *)0x0) ||
       (lVar13 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,pWVar12), lVar13 == 0))
    goto code_r0x0001806f9bc6;
    pWVar14 = (World_Statuses_StatusController_o *)
              FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
    this->_statusController_5__2 = pWVar14;
    func_0x00018044ee10(&this->_statusController_5__2,pWVar14);
    if ((__this_00->fields)._applyShieldWhileSpinning != false) {
      pWVar14 = this->_statusController_5__2;
      if (pWVar14 == (World_Statuses_StatusController_o *)0x0) goto code_r0x0001806f9bc6;
      World_Statuses_StatusController__AddStatus
                (pWVar14,1,(World_Statuses_IStatusChanger_o *)__this_00);
    }
    __this_03 = (MoreMountains_TopDownEngine_Character_o *)
                (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._6_get_Owner.method);
    if (__this_03 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001806f9bc6;
    pWVar15 = (World_CustomTDEAbilities_AutoRetaliate_o *)
              MoreMountains_TopDownEngine_Character__FindAbility<object>
                        (__this_03,
                         _Method_MoreMountains_TopDownEngine_Character_FindAbility<AutoRetaliate>__)
    ;
    this->_autoRetaliate_5__3 = pWVar15;
    func_0x00018044ee10(&this->_autoRetaliate_5__3);
    if ((__this_00->fields)._autoRetaliateWhileSpinning != false) {
      pWVar15 = this->_autoRetaliate_5__3;
      bVar10 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pWVar15,(UnityEngine_Object_o *)0x0);
      if (bVar10) {
        pWVar15 = this->_autoRetaliate_5__3;
        if (pWVar15 == (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) goto code_r0x0001806f9bc6;
        (pWVar15->fields).super.AbilityPermitted = true;
        pWVar15 = this->_autoRetaliate_5__3;
        if ((pWVar15 == (World_CustomTDEAbilities_AutoRetaliate_o *)0x0) ||
           (__this_01 = (pWVar15->fields).DamageReturnedPercentage,
           __this_01 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
        goto code_r0x0001806f9bc6;
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (__this_01,(__this_00->fields)._autoRetaliateDamageWhileSpinning,(MethodInfo *)0x0
                  );
      }
    }
    fVar23 = UnityRandomExtensions__GetRandomValueInRange
                       ((UnityEngine_Vector2_o)
                        (__this_00->fields)._spinDurationRangeBeforeSpiking.fields,(MethodInfo *)0x0
                       );
    fVar21 = UnityEngine_Time__get_time();
    this->_startTime_5__4 = fVar21;
    this->_endSpinTime_5__5 = fVar21 + fVar23;
    break;
  case 2:
    fVar21 = this->_currentTime_5__6;
    this->__1__state = -1;
    break;
  case 3:
    this->__1__state = -1;
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o *)0x0)
    goto code_r0x0001806f9bc6;
    if ((__this_00->fields)._attackInProgress != false) {
      (*(__this_00->klass->vtable)._86_StartAttackingDamageSignaling.methodPtr)
                (__this_00,(__this_00->klass->vtable)._86_StartAttackingDamageSignaling.method);
      (*(__this_00->klass->vtable)._88_EnableDamageArea.methodPtr)
                (__this_00,(__this_00->klass->vtable)._88_EnableDamageArea.method);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 4;
      return true;
    }
    goto code_r0x0001806f987c;
  case 4:
    this->__1__state = -1;
    if ((__this_00 !=
         (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o *)0x0) &&
       (pAVar5 = (__this_00->fields)._attackAudioDriver, pAVar5 != (AttackAudioDriver_o *)0x0)) {
      AttackAudioDriver__StartAttackDamageAreaEnabledSfx(pAVar5);
      fVar21 = (__this_00->fields)._durationToPersistAttackVisuals;
      pUVar18 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar18,fVar21);
      this->__2__current = (Il2CppObject *)pUVar18;
      func_0x00018044ee10(&this->__2__current,pUVar18);
      this->__1__state = 5;
      return true;
    }
    goto code_r0x0001806f9bc6;
  case 5:
    this->__1__state = -1;
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o *)0x0)
    goto code_r0x0001806f9bc6;
code_r0x0001806f987c:
    if ((__this_00->fields)._isDizzyAfterAttack != false) {
      plVar19 = (longlong *)
                (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._6_get_Owner.method);
      if (plVar19 == (longlong *)0x0) goto code_r0x0001806f9bc6;
      pUVar20 = (UnityEngine_Animator_o *)
                (**(code **)(*plVar19 + 0x1b8))(plVar19,*(undefined8 *)(*plVar19 + 0x1c0));
      if (*(int *)&(
                   World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                   ->_2).field_0x1c == 0) {
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                           );
      }
      if (pUVar20 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806f9bc6;
      UnityEngine_Animator__SetBool
                (pUVar20,World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                         ->static_fields->IS_DIZZY_ANIM_PARAM,true);
    }
    plVar19 = (longlong *)
              (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._6_get_Owner.method);
    if (plVar19 != (longlong *)0x0) {
      pUVar20 = (UnityEngine_Animator_o *)
                (**(code **)(*plVar19 + 0x1b8))(plVar19,*(undefined8 *)(*plVar19 + 0x1c0));
      if (*(int *)&(
                   World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                   ->_2).field_0x1c == 0) {
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                           );
      }
      if (pUVar20 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool
                  (pUVar20,World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                           ->static_fields->IS_SHOWING_SPIKES_ANIM_PARAM,false);
        (*(__this_00->klass->vtable)._89_DisableDamageArea.methodPtr)
                  (__this_00,(__this_00->klass->vtable)._89_DisableDamageArea.method);
        (*(__this_00->klass->vtable)._87_EndAttackSignalling.methodPtr)(__this_00);
        if ((__this_00->fields)._applyShieldWhileSpinning != false) {
          pWVar14 = this->_statusController_5__2;
          if (pWVar14 == (World_Statuses_StatusController_o *)0x0) goto code_r0x0001806f9bc6;
          World_Statuses_StatusController__RemoveStatus
                    (pWVar14,1,(World_Statuses_IStatusChanger_o *)__this_00);
        }
        if ((__this_00->fields)._autoRetaliateWhileSpinning != false) {
          pWVar15 = this->_autoRetaliate_5__3;
          bVar10 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pWVar15,(UnityEngine_Object_o *)0x0);
          if (bVar10) {
            pWVar15 = this->_autoRetaliate_5__3;
            if (pWVar15 == (World_CustomTDEAbilities_AutoRetaliate_o *)0x0)
            goto code_r0x0001806f9bc6;
            (pWVar15->fields).super.AbilityPermitted = false;
          }
        }
        fVar21 = (__this_00->fields)._dizzyIntroDuration;
        pUVar18 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
        World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar18,fVar21)
        ;
        this->__2__current = (Il2CppObject *)pUVar18;
        func_0x00018044ee10(&this->__2__current,pUVar18);
        this->__1__state = 6;
        return true;
      }
    }
    goto code_r0x0001806f9bc6;
  case 6:
    this->__1__state = -1;
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o *)0x0)
    goto code_r0x0001806f9bc6;
    if (((__this_00->fields)._isDizzyAfterAttack != false) &&
       (fVar21 = (__this_00->fields)._dizzynessAfterAttackDuration, 0.0 < fVar21)) {
      pWVar14 = this->_statusController_5__2;
      if (pWVar14 != (World_Statuses_StatusController_o *)0x0) {
        World_Statuses_StatusController__AddStatusForTime
                  (pWVar14,4,(World_Statuses_IStatusChanger_o *)__this_00,fVar21);
        fVar21 = (__this_00->fields)._dizzynessAfterAttackDuration;
        pUVar18 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
        World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar18,fVar21)
        ;
        this->__2__current = (Il2CppObject *)pUVar18;
        func_0x00018044ee10(&this->__2__current,pUVar18);
        this->__1__state = 7;
        return true;
      }
      goto code_r0x0001806f9bc6;
    }
    goto code_r0x0001806f9ae4;
  case 7:
    this->__1__state = -1;
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o *)0x0)
    goto code_r0x0001806f9bc6;
code_r0x0001806f9ae4:
    plVar19 = (longlong *)
              (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._6_get_Owner.method);
    if (plVar19 != (longlong *)0x0) {
      pUVar20 = (UnityEngine_Animator_o *)
                (**(code **)(*plVar19 + 0x1b8))(plVar19,*(undefined8 *)(*plVar19 + 0x1c0));
      if (*(int *)&(
                   World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                   ->_2).field_0x1c == 0) {
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                           );
      }
      if (pUVar20 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool
                  (pUVar20,World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                           ->static_fields->IS_DIZZY_ANIM_PARAM,false);
        pWVar6 = (__this_00->fields).super._NavMeshController_k__BackingField;
        if (pWVar6 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
          World_Characters_AMovementController__TryEnableMovement
                    ((World_Characters_AMovementController_o *)pWVar6,
                     (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
          pUVar7 = (__this_00->fields)._onAttackFinished;
          (__this_00->fields)._attackInProgress = false;
          if (pUVar7 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__Invoke(pUVar7);
          }
          (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
                    (__this_00,(__this_00->klass->vtable)._84_MarkAttackFinished.method);
          return false;
        }
      }
    }
    goto code_r0x0001806f9bc6;
  }
  if (this->_endSpinTime_5__5 <= fVar21) {
    if ((__this_00 !=
         (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o *)0x0) &&
       (plVar19 = (longlong *)
                  (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)
                            (__this_00,(__this_00->klass->vtable)._6_get_Owner.method),
       plVar19 != (longlong *)0x0)) {
      pUVar20 = (UnityEngine_Animator_o *)
                (**(code **)(*plVar19 + 0x1b8))(plVar19,*(undefined8 *)(*plVar19 + 0x1c0));
      if (*(int *)&(
                   World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                   ->_2).field_0x1c == 0) {
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                           );
      }
      if (pUVar20 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool
                  (pUVar20,World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                           ->static_fields->IS_SHOWING_SPIKES_ANIM_PARAM,true);
        plVar19 = (longlong *)
                  (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)
                            (__this_00,(__this_00->klass->vtable)._6_get_Owner.method);
        if ((plVar19 != (longlong *)0x0) &&
           (pUVar20 = (UnityEngine_Animator_o *)
                      (**(code **)(*plVar19 + 0x1b8))(plVar19,*(undefined8 *)(*plVar19 + 0x1c0)),
           pUVar20 != (UnityEngine_Animator_o *)0x0)) {
          UnityEngine_Animator__SetBool
                    (pUVar20,World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                             ->static_fields->IS_SPINNING_ANIM_PARAM,false);
          fVar21 = (__this_00->fields)._showSpikeAttackAnimationDuration;
          pUVar18 = (UnityEngine_WaitForSeconds_o *)
                    func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
          World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                    (pUVar18,fVar21);
          this->__2__current = (Il2CppObject *)pUVar18;
          func_0x00018044ee10(&this->__2__current,pUVar18);
          this->__1__state = 3;
          return true;
        }
      }
    }
  }
  else {
    fVar22 = UnityEngine_Time__get_time();
    fVar23 = this->_startTime_5__4;
    fVar1 = this->_endSpinTime_5__5;
    this->_currentTime_5__6 = fVar22;
    if ((fVar23 == fVar1) || (fVar23 = (fVar22 - fVar23) / (fVar1 - fVar23), fVar23 < 0.0)) {
      fVar23 = 0.0;
    }
    else if (1.0 < fVar23) {
      fVar23 = 1.0;
    }
    if ((__this_00 !=
         (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o *)0x0) &&
       (__this_02 = (__this_00->fields)._spinSpeedMultiplier,
       __this_02 != (UnityEngine_AnimationCurve_o *)0x0)) {
      fVar22 = UnityEngine_AnimationCurve__Evaluate(__this_02,fVar23);
      pUVar4 = (__this_00->fields)._damageSpikesRoot;
      fVar23 = this->_currentTime_5__6;
      fVar1 = (__this_00->fields)._spikeRotationSpinSpeedPerSecond;
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        pUVar16 = UnityEngine_Transform__get_localRotation
                            ((UnityEngine_Quaternion_o *)aUStack_48,pUVar4);
        UStack_58.x = (pUVar16->fields).x;
        UStack_58.y = (pUVar16->fields).y;
        UStack_58.z = (pUVar16->fields).z;
        UStack_58.w = (pUVar16->fields).w;
        pUVar17 = UnityEngine_Quaternion__Internal_ToEulerRad
                            ((UnityEngine_Vector3_o *)aUStack_48,
                             (UnityEngine_Quaternion_o *)&UStack_58);
        UStack_58.y = (pUVar17->fields).y * 57.29578;
        UStack_58.x = (pUVar17->fields).x * 57.29578;
        UStack_58.z = (pUVar17->fields).z * 57.29578;
        pUVar17 = UnityEngine_Quaternion__Internal_MakePositive
                            ((UnityEngine_Vector3_o *)aUStack_48,(UnityEngine_Vector3_o *)&UStack_58
                             );
        uVar3 = (pUVar17->fields).x;
        uVar8 = (pUVar17->fields).y;
        pUVar4 = (__this_00->fields)._damageSpikesRoot;
        UStack_58.y = (float)uVar8 * 0.017453292;
        UStack_58.x = (float)uVar3 * 0.017453292;
        UStack_58.z = ((fVar23 - fVar21) * fVar22 * fVar1 + (pUVar17->fields).z) * 0.017453292;
        pUVar16 = UnityEngine_Quaternion__Internal_FromEulerRad
                            ((UnityEngine_Quaternion_o *)aUStack_48,
                             (UnityEngine_Vector3_o *)&UStack_58);
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          aUStack_48[0].x = (pUVar16->fields).x;
          aUStack_48[0].y = (pUVar16->fields).y;
          aUStack_48[0].z = (pUVar16->fields).z;
          aUStack_48[0].w = (pUVar16->fields).w;
          UnityEngine_Transform__set_localRotation
                    (pUVar4,(UnityEngine_Quaternion_o *)aUStack_48);
          this->__2__current = (Il2CppObject *)0x0;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 2;
          return true;
        }
      }
    }
  }
code_r0x0001806f9bc6:
  /*NullRef*/ THROW();
  return (bool)uVar11;
}


// RVA 0x6f9bf0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_<CoLaunchAttack>d__25__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__CoLaunchAttack_d__25_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_<CoLaunchAttack>d__25_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


