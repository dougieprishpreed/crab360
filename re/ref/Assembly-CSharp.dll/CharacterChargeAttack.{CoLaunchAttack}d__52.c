// RVA 0x6ade20


bool World_Evolutions_Abilities_Attacks_CharacterChargeAttack_<CoLaunchAttack>d__52__MoveNext
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack__CoLaunchAttack_d__52_o
                *__this,MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  uint uVar3;
  World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this_00;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar4;
  UnityEngine_Rigidbody2D_o *pUVar5;
  AttackAudioDriver_o *pAVar6;
  AK_Wwise_Event_o *__this_01;
  UnityEngine_Animator_o *pUVar7;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar8;
  UnityEngine_Events_UnityEvent_o *pUVar9;
  code *pcVar10;
  bool bVar11;
  undefined1 uVar12;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar13;
  MoreMountains_TopDownEngine_Character_o *__this_02;
  UnityEngine_Object_o *exists;
  undefined8 uVar14;
  longlong lVar15;
  World_Characters_AMovementController_o *__this_03;
  UnityEngine_Vector2_o UVar16;
  System_Type_o *arg0;
  UnityEngine_GameObject_o *pUVar17;
  System_String_o *pSVar18;
  UnityEngine_WaitForSeconds_o *__this_04;
  MethodInfo *method_00;
  float fVar19;
  float in_XMM1_Da;
  float fStackX_c;
  
  uVar3 = this->__1__state;
  if (5 < uVar3) {
    return false;
  }
  __this_00 = this->__4__this;
  switch(uVar3) {
  case 0:
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *)0x0)
    goto code_r0x0001806ae530;
    if ((__this_00->fields)._attackInProgress != false) {
      return false;
    }
    pMVar4 = (__this_00->fields).super.super._weaponAim;
    (__this_00->fields)._attackInProgress = true;
    (__this_00->fields)._hasHitObstacleDuringCharge = 0;
    (__this_00->fields)._directionToCharge.fields.x =
         (__this_00->fields).super._AimDirectionAtStartOfAttack_k__BackingField.fields.x;
    (__this_00->fields)._directionToCharge.fields.y =
         (__this_00->fields).super._AimDirectionAtStartOfAttack_k__BackingField.fields.y;
    if (pMVar4 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001806ae530;
    bVar2 = (MoreMountains_TopDownEngine_WeaponAim2D_TypeInfo->_2).naturalAligment;
    if (((pMVar4->klass->_2).naturalAligment < bVar2) ||
       ((pMVar4->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)MoreMountains_TopDownEngine_WeaponAim2D_TypeInfo)) goto code_r0x0001806ae530;
    pMVar13 = (MoreMountains_TopDownEngine_WeaponAim_o *)0x0;
    if ((pMVar4->klass->_2).typeHierarchy
        [(ulonglong)(MoreMountains_TopDownEngine_WeaponAim2D_TypeInfo->_2).naturalAligment - 1] ==
        (Il2CppClass *)MoreMountains_TopDownEngine_WeaponAim2D_TypeInfo) {
      pMVar13 = pMVar4;
    }
    (pMVar13->fields).AimControlActive = false;
    __this_02 = (MoreMountains_TopDownEngine_Character_o *)
                (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)(__this_00);
    if (__this_02 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001806ae530;
    bVar11 = UnityEngine_Experimental_Rendering_XRPass__get_isFirstCameraPass
                       (__this_02);
    if (!bVar11) {
      exists = (UnityEngine_Object_o *)
               (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)(__this_00);
      bVar11 = UnityEngine_Object__op_Implicit(exists);
      if (bVar11) {
        uVar14 = (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)
                           (__this_00,(__this_00->klass->vtable)._6_get_Owner.method);
        lVar15 = func_0x00018044ee30(uVar14);
        if (lVar15 != 0) {
          __this_03 = (World_Characters_AMovementController_o *)
                      FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
          if (__this_03 == (World_Characters_AMovementController_o *)0x0) goto code_r0x0001806ae530;
          World_Characters_AMovementController__DisableMovement
                    (__this_03,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
        }
      }
    }
    pUVar9 = (__this_00->fields)._onAttackStarted;
    if (pUVar9 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(pUVar9);
    }
    pAVar6 = (__this_00->fields)._attackAudioDriver;
    if (pAVar6 == (AttackAudioDriver_o *)0x0) goto code_r0x0001806ae530;
    AttackAudioDriver__StartAttackAnimationSfx(pAVar6);
    (*(__this_00->klass->vtable)._86_StartAttackSignalling.methodPtr)(__this_00);
    FUN_1805f1f90(&(__this_00->fields)._directionToCharge);
    pSVar18 = (__this_00->fields)._attackBoolToSet;
    (__this_00->fields)._chargeStartAnimationComplete = false;
    if (pSVar18 == (System_String_o *)0x0) goto code_r0x0001806ae530;
    if (0 < (pSVar18->fields)._stringLength) {
      pUVar7 = (__this_00->fields).super.super._ownerAnimator;
      if (pUVar7 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806ae530;
      UnityEngine_Animator__SetBool(pUVar7,pSVar18,true);
    }
    break;
  case 1:
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *)0x0)
    goto code_r0x0001806ae530;
    break;
  case 2:
    this->__1__state = -1;
    if ((__this_00 == (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *)0x0) ||
       (pMVar8 = (__this_00->fields).super.super._controller,
       pMVar8 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)) goto code_r0x0001806ae530;
    this->_wasInFreeMovement_5__2 = (pMVar8->fields).FreeMovement;
    pMVar8 = (__this_00->fields).super.super._controller;
    if (pMVar8 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x0001806ae530;
    (pMVar8->fields).FreeMovement = false;
    pUVar5 = (__this_00->fields)._ownerRigidbody;
    if (pUVar5 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001806ae530;
    bVar11 = UnityEngine_Rigidbody2D__get_isKinematic(pUVar5);
    this->_wasKinematic_5__3 = bVar11;
    pUVar5 = (__this_00->fields)._ownerRigidbody;
    if (pUVar5 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001806ae530;
    UnityEngine_Rigidbody2D__set_isKinematic(pUVar5,true);
    pUVar5 = (__this_00->fields)._ownerRigidbody;
    (__this_00->fields)._distancePerSecondToCharge =
         (__this_00->fields)._chargeDistance / (__this_00->fields)._chargeDuration;
    if (pUVar5 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001806ae530;
    UVar16 = UnityEngine_Rigidbody2D__get_position(pUVar5);
    fVar19 = (__this_00->fields)._distancePerSecondToCharge;
    pUVar5 = (__this_00->fields)._ownerRigidbody;
    fStackX_c = UVar16.fields.y;
    (__this_00->fields)._startingPositionOfCharge.fields.y = fStackX_c;
    fVar1 = (__this_00->fields)._directionToCharge.fields.x;
    (__this_00->fields)._startingPositionOfCharge.fields.x = UVar16.fields.x;
    in_XMM1_Da = fVar19 * (__this_00->fields)._directionToCharge.fields.y;
    (__this_00->fields)._totalChargeDistanceSoFarInTheory = 0.0;
    (__this_00->fields)._totalChargeTimeSoFar = 0.0;
    if (pUVar5 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001806ae530;
    UVar16.fields.y = in_XMM1_Da;
    UVar16.fields.x = fVar19 * fVar1;
    UnityEngine_Rigidbody2D__set_linearVelocity(pUVar5,UVar16);
    World_Evolutions_Abilities_Attacks_CharacterChargeAttack__set_IsCharging
              (__this_00,true);
    goto code_r0x0001806ae25b;
  case 3:
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *)0x0)
    goto code_r0x0001806ae530;
code_r0x0001806ae25b:
    if ((__this_00->fields).__isCharging != false) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 3;
      return true;
    }
    pUVar5 = (__this_00->fields)._ownerRigidbody;
    if (pUVar5 != (UnityEngine_Rigidbody2D_o *)0x0) {
      method_00 = (MethodInfo *)0x0;
      UnityEngine_Rigidbody2D__set_isKinematic
                (pUVar5,this->_wasKinematic_5__3);
      pUVar5 = (__this_00->fields)._ownerRigidbody;
      UVar16 = UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                         ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,method_00);
      if (pUVar5 != (UnityEngine_Rigidbody2D_o *)0x0) {
        UnityEngine_Rigidbody2D__set_linearVelocity(pUVar5,UVar16);
        World_Evolutions_Abilities_Attacks_CharacterChargeAttack__set_IsCharging
                  (__this_00,false);
        (*(__this_00->klass->vtable)._89_DisableDamageArea.methodPtr)
                  (__this_00,(__this_00->klass->vtable)._89_DisableDamageArea.method);
        (*(__this_00->klass->vtable)._89_DisableDamageArea.methodPtr)(__this_00);
        pAVar6 = (__this_00->fields)._attackAudioDriver;
        if (pAVar6 != (AttackAudioDriver_o *)0x0) {
          AttackAudioDriver__FinishAttackSfx(pAVar6);
          __this_01 = (__this_00->fields)._startStunSfxEvent;
          pUVar17 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00);
          if (__this_01 != (AK_Wwise_Event_o *)0x0) {
            AK_Wwise_Event__Post(__this_01,pUVar17);
            pSVar18 = (__this_00->fields)._attackBoolToSet;
            (__this_00->fields)._chargeEndAnimationComplete = false;
            if (pSVar18 != (System_String_o *)0x0) {
              if (0 < (pSVar18->fields)._stringLength) {
                pUVar7 = (__this_00->fields).super.super._ownerAnimator;
                if (pUVar7 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806ae530;
                UnityEngine_Animator__SetBool(pUVar7,pSVar18,false);
              }
              World_Evolutions_Abilities_Attacks_EICCharacterAttack__ClearAttackReady
                        ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
              World_Evolutions_Abilities_Attacks_CharacterChargeAttack__ReturnChargePrefabInstanceToPool
                        (__this_00);
              fVar19 = UnityEngine_Time__get_time();
              this->_timeWhenStarted_5__4 = fVar19;
code_r0x0001806ae43e:
              if ((__this_00->fields)._chargeEndAnimationComplete == false) {
                this->__2__current = (Il2CppObject *)0x0;
                func_0x00018044ee10(&this->__2__current,0);
                this->__1__state = 4;
                return true;
              }
              if ((__this_00->fields)._hasHitObstacleDuringCharge == 2) {
                fVar19 = (__this_00->fields)._stunDurationAfterHittingObstacle;
                __this_04 = (UnityEngine_WaitForSeconds_o *)
                            func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
                World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                          (__this_04,fVar19);
                this->__2__current = (Il2CppObject *)__this_04;
                func_0x00018044ee10(&this->__2__current,__this_04);
                this->__1__state = 5;
                return true;
              }
code_r0x0001806ae4c3:
              pMVar8 = (__this_00->fields).super.super._controller;
              if (pMVar8 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
                (pMVar8->fields).FreeMovement = this->_wasInFreeMovement_5__2;
                (*(__this_00->klass->vtable)._87_EndAttackSignalling.methodPtr)(__this_00);
                pUVar9 = (__this_00->fields)._onAttackFinished;
                (__this_00->fields)._attackInProgress = false;
                if (pUVar9 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__Invoke(pUVar9);
                }
                (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._84_MarkAttackFinished.method);
                return false;
              }
            }
          }
        }
      }
    }
    goto code_r0x0001806ae530;
  case 4:
    this->__1__state = -1;
    fVar19 = UnityEngine_Time__get_time();
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *)0x0)
    goto code_r0x0001806ae530;
    if (5.0 <= fVar19 - this->_timeWhenStarted_5__4) {
      (__this_00->fields)._chargeEndAnimationComplete = true;
      arg0 = System_Object__GetType((Il2CppObject *)__this_00);
      pUVar17 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      pSVar18 = GameObjectExtensions__GetSceneFullPath(pUVar17);
      pSVar18 = System_String__Format
                          (_Str___0___Had_to_force_finish_charge_ending_for__1_,(Il2CppObject *)arg0
                           ,(Il2CppObject *)pSVar18);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar18);
    }
    goto code_r0x0001806ae43e;
  case 5:
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *)0x0)
    goto code_r0x0001806ae530;
    goto code_r0x0001806ae4c3;
  }
  if ((__this_00->fields)._chargeStartAnimationComplete == false) {
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
  }
  else {
    pAVar6 = (__this_00->fields)._attackAudioDriver;
    if (pAVar6 == (AttackAudioDriver_o *)0x0) {
code_r0x0001806ae530:
      /*NullRef*/ THROW();
      return (bool)uVar12;
    }
    AttackAudioDriver__StartAttackDamageAreaEnabledSfx(pAVar6);
    World_Evolutions_Abilities_Attacks_EICCharacterAttack__StartAttackMainLoop
              ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
    (*(__this_00->klass->vtable)._88_EnableDamageArea.methodPtr)
              (__this_00,(__this_00->klass->vtable)._88_EnableDamageArea.method);
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 2;
  }
  return true;
}


// RVA 0x6ae550


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack_<CoLaunchAttack>d__52__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack__CoLaunchAttack_d__52_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_CharacterChargeAttack_<CoLaunchAttack>d__52_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


