// RVA 0x6f7fb0


bool World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_<CoLaunchAttack>d__22__MoveNext
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__CoLaunchAttack_d__22_o
                *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o *__this_00;
  UnityEngine_Animator_o *pUVar4;
  AttackAudioDriver_o *pAVar5;
  UnityEngine_Events_UnityEvent_o *pUVar6;
  World_AI_AIDetectionController_o *pWVar7;
  World_Characters_IAttackableEntity_o *character;
  World_Characters_Enemies_EnemyCharmController_o *__this_01;
  code *pcVar8;
  bool bVar9;
  undefined1 uVar10;
  MoreMountains_TopDownEngine_Health_o *pMVar11;
  World_AI_AIDetectionController_o *pWVar12;
  World_Characters_IStatCharacter_o *pWVar13;
  World_Characters_ACharmController_o *__this_02;
  longlong lVar14;
  UnityEngine_Transform_o *pUVar15;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar16;
  UnityEngine_WaitForSeconds_o *pUVar17;
  float fVar18;
  System_Nullable_float__Fields SStackX_8;
  UnityEngine_Vector3_Fields aUStack_48 [4];
  
  if (cRam0000000184bde7ac == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_TypeInfo
                 );
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<float>__ctor__);
    il2cpp_init_metadata(&UnityEngine_WaitForSeconds_TypeInfo);
    cRam0000000184bde7ac = '\x01';
  }
  iVar3 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar3 == 0) {
    this->__1__state = -1;
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o *)0x0)
    goto code_r0x0001806f872d;
    if ((__this_00->fields)._attackInProgress == false) {
      pWVar12 = (__this_00->fields)._ownAiDetectionController;
      if ((pWVar12 == (World_AI_AIDetectionController_o *)0x0) ||
         (__this_01 = (pWVar12->fields)._enemyCharmController,
         __this_01 == (World_Characters_Enemies_EnemyCharmController_o *)0x0))
      goto code_r0x0001806f872d;
      bVar9 = World_Characters_ACharmController__get_IsAtCharmLimit
                        ((World_Characters_ACharmController_o *)__this_01);
      if ((!bVar9) &&
         (bVar9 = World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__TryFindBestCharmTarget
                            (__this_00,&this->_charmTarget_5__2), bVar9
         )) {
        pWVar13 = (__this_00->fields).super._StatCharacterOwner_k__BackingField;
        if (pWVar13 == (World_Characters_IStatCharacter_o *)0x0) {
code_r0x0001806f8727:
          /*NullRef*/ THROW();
          return (bool)uVar10;
        }
        FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar13,0);
        pWVar12 = (__this_00->fields)._ownAiDetectionController;
        if ((pWVar12 == (World_AI_AIDetectionController_o *)0x0) ||
           (this->_charmTarget_5__2 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
           ) goto code_r0x0001806f8727;
        fVar18 = (__this_00->fields)._minDistanceNeededToTarget;
        fVar2 = (pWVar12->fields)._Radius_k__BackingField;
        lVar14 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
        if ((lVar14 == 0) ||
           (this->_stoppingDistance_5__3 = fVar2 + fVar18 + *(float *)(lVar14 + 0xb0),
           this->_charmTarget_5__2 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0))
        goto code_r0x0001806f8727;
        pWVar16 = (__this_00->fields).super._NavMeshController_k__BackingField;
        pUVar15 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        SStackX_8.hasValue = false;
        SStackX_8._1_3_ = 0;
        SStackX_8.value = 0.0;
        System_Nullable<float>___ctor
                  ((System_Nullable_float__o)&SStackX_8,this->_stoppingDistance_5__3,
                   _Method_System_Nullable<float>__ctor__);
        if (pWVar16 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
        goto code_r0x0001806f8727;
        aUStack_48[0].x = 0.0;
        aUStack_48[0].y = 0.0;
        aUStack_48[0].z = 0.0;
        bVar9 = World_Characters_Enemies_Navigation_NavMeshController__SetTargetDestination
                          (pWVar16,(World_Characters_Enemies_Navigation_IAIMovementRequester_o *)
                                   __this_00,pUVar15,(System_Nullable_float__o)SStackX_8,
                           (UnityEngine_Vector3_o *)aUStack_48);
        if (bVar9) {
          pUVar6 = (__this_00->fields)._onAttackStarted;
          (__this_00->fields)._attackInProgress = true;
          if (pUVar6 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__Invoke(pUVar6);
          }
          pAVar5 = (__this_00->fields)._attackAudioDriver;
          if (pAVar5 == (AttackAudioDriver_o *)0x0) goto code_r0x0001806f872d;
          AttackAudioDriver__StartAttackAnimationSfx(pAVar5);
          fVar18 = UnityEngine_Time__get_time();
          this->_maxTimeout_5__4 = fVar18 + (__this_00->fields)._chaseTargetTimeout;
          fVar18 = UnityEngine_Time__get_time();
          goto code_r0x0001806f849f;
        }
      }
      goto code_r0x0001806f815f;
    }
code_r0x0001806f8172:
    bVar9 = false;
  }
  else {
    if (iVar3 == 1) {
      this->__1__state = -1;
      fVar18 = UnityEngine_Time__get_time();
      if (__this_00 ==
          (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o *)0x0)
      goto code_r0x0001806f872d;
code_r0x0001806f849f:
      if (fVar18 < this->_maxTimeout_5__4) {
        pWVar16 = (__this_00->fields).super._NavMeshController_k__BackingField;
        if (pWVar16 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
        goto code_r0x0001806f872d;
        bVar9 = World_Characters_Enemies_Navigation_NavMeshController__get_PathPending
                          (pWVar16);
        if (!bVar9) {
          pWVar16 = (__this_00->fields).super._NavMeshController_k__BackingField;
          if (pWVar16 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
          goto code_r0x0001806f872d;
          fVar18 = World_Characters_Enemies_Navigation_NavMeshController__get_RemainingDistance
                             (pWVar16);
          pfVar1 = &this->_stoppingDistance_5__3;
          if (fVar18 < *pfVar1 || fVar18 == *pfVar1) goto code_r0x0001806f85aa;
        }
        if (this->_charmTarget_5__2 != (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
        {
          pMVar11 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3);
          if (pMVar11 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806f872d;
          bVar9 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar11);
          if (!bVar9) goto code_r0x0001806f851b;
code_r0x0001806f8588:
          this->__2__current = (Il2CppObject *)0x0;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 1;
          goto code_r0x0001806f82af;
        }
code_r0x0001806f851b:
        bVar9 = World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__TryFindBestCharmTarget
                          (__this_00,&this->_charmTarget_5__2);
        if (bVar9) {
          if (this->_charmTarget_5__2 ==
              (World_Characters_Enemies_IEnemyCharacter_o *)0x0) goto code_r0x0001806f872d;
          pWVar16 = (__this_00->fields).super._NavMeshController_k__BackingField;
          pUVar15 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
          if (pWVar16 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
          goto code_r0x0001806f872d;
          aUStack_48[0].x = 0.0;
          aUStack_48[0].y = 0.0;
          aUStack_48[0].z = 0.0;
          bVar9 = World_Characters_Enemies_Navigation_NavMeshController__SetTargetDestination
                            (pWVar16,(World_Characters_Enemies_Navigation_IAIMovementRequester_o *)
                                     __this_00,pUVar15,(System_Nullable_float__o)0x0,
                             (UnityEngine_Vector3_o *)aUStack_48);
          if (bVar9) goto code_r0x0001806f8588;
        }
        (__this_00->fields)._attackInProgress = false;
      }
code_r0x0001806f85aa:
      pWVar12 = (__this_00->fields)._ownAiDetectionController;
      if ((pWVar12 == (World_AI_AIDetectionController_o *)0x0) ||
         (pWVar13 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar12),
         pWVar13 == (World_Characters_IStatCharacter_o *)0x0)) goto code_r0x0001806f872d;
      pWVar16 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
                FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
      this->_navMeshController_5__5 = pWVar16;
      func_0x00018044ee10(&this->_navMeshController_5__5,pWVar16);
      if (((__this_00->fields)._attackInProgress == false) ||
         (this->_charmTarget_5__2 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0))
      goto code_r0x0001806f8073;
      (*(__this_00->klass->vtable)._85_StartAttackWarningSignalling.methodPtr)(__this_00);
      pAVar5 = (__this_00->fields)._attackAudioDriver;
      if (pAVar5 == (AttackAudioDriver_o *)0x0) goto code_r0x0001806f872d;
      AttackAudioDriver__StartAttackDamageAreaEnabledSfx(pAVar5);
      pWVar16 = this->_navMeshController_5__5;
      if (pWVar16 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
      goto code_r0x0001806f872d;
      (*(pWVar16->klass->vtable)._5_StopCurrentMovement.methodPtr)
                (pWVar16,(pWVar16->klass->vtable)._5_StopCurrentMovement.method);
      pWVar16 = this->_navMeshController_5__5;
      if (pWVar16 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
      goto code_r0x0001806f872d;
      World_Characters_AMovementController__DisableMovement
                ((World_Characters_AMovementController_o *)pWVar16,
                 (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
      pUVar4 = (__this_00->fields).super.super._ownerAnimator;
      if (*(int *)&(
                   World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_TypeInfo
                   ->_2).field_0x1c == 0) {
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_TypeInfo
                           );
      }
      if (pUVar4 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806f872d;
      UnityEngine_Animator__SetBool
                (pUVar4,World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_TypeInfo
                        ->static_fields->CHEERLEADING_DANCE_ANIM_HASH,true);
      fVar18 = (__this_00->fields)._durationBeforeCharming;
      pUVar17 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar17,fVar18);
      this->__2__current = (Il2CppObject *)pUVar17;
      func_0x00018044ee10(&this->__2__current,pUVar17);
      this->__1__state = 2;
    }
    else {
      if (iVar3 != 2) {
        if (iVar3 == 3) {
          this->__1__state = -1;
code_r0x0001806f8073:
          pWVar16 = this->_navMeshController_5__5;
          if ((pWVar16 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) ||
             (World_Characters_AMovementController__TryEnableMovement
                        ((World_Characters_AMovementController_o *)pWVar16,
                         (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00),
             __this_00 ==
             (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o *)0x0))
          goto code_r0x0001806f872d;
          pUVar4 = (__this_00->fields).super.super._ownerAnimator;
          if (*(int *)&(
                       World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_TypeInfo
                       ->_2).field_0x1c == 0) {
            func_0x00018044fe60(
                               World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_TypeInfo
                               );
          }
          if (pUVar4 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806f872d;
          UnityEngine_Animator__SetBool
                    (pUVar4,World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_TypeInfo
                            ->static_fields->CHEERLEADING_DANCE_ANIM_HASH,false);
          pAVar5 = (__this_00->fields)._attackAudioDriver;
          (__this_00->fields)._attackInProgress = false;
          if (pAVar5 == (AttackAudioDriver_o *)0x0) goto code_r0x0001806f872d;
          AttackAudioDriver__FinishAttackSfx(pAVar5);
          (*(__this_00->klass->vtable)._86_EndAttackSignalling.methodPtr)
                    (__this_00,(__this_00->klass->vtable)._86_EndAttackSignalling.method);
          fVar18 = (__this_00->fields).DelayAfterAttackDuration;
          if (0.0 < fVar18) {
            pUVar17 = (UnityEngine_WaitForSeconds_o *)
                      func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
            World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                      (pUVar17,fVar18);
            this->__2__current = (Il2CppObject *)pUVar17;
            func_0x00018044ee10(&this->__2__current,pUVar17);
            this->__1__state = 4;
            goto code_r0x0001806f82af;
          }
        }
        else {
          if (iVar3 != 4) goto code_r0x0001806f8172;
          this->__1__state = -1;
        }
        if ((__this_00 ==
             (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o *)0x0)
           || (pWVar13 = (__this_00->fields).super._StatCharacterOwner_k__BackingField,
              pWVar13 == (World_Characters_IStatCharacter_o *)0x0)) {
code_r0x0001806f872d:
          /*NullRef*/ THROW();
          return (bool)uVar10;
        }
        FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar13,0);
        pUVar6 = (__this_00->fields)._onAttackFinished;
        if (pUVar6 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(pUVar6);
        }
code_r0x0001806f815f:
        (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
                  (__this_00,(__this_00->klass->vtable)._84_MarkAttackFinished.method);
        goto code_r0x0001806f8172;
      }
      this->__1__state = -1;
      if (this->_charmTarget_5__2 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
code_r0x0001806f826a:
        if (__this_00 ==
            (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o *)0x0)
        goto code_r0x0001806f872d;
      }
      else {
        pMVar11 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3);
        if (pMVar11 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806f872d;
        bVar9 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar11);
        if (!bVar9) goto code_r0x0001806f826a;
        if ((((this->_charmTarget_5__2 ==
               (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
             (pWVar12 = (World_AI_AIDetectionController_o *)FUN_180003600(4),
             __this_00 ==
             (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o *)0x0))
            || (pWVar7 = (__this_00->fields)._ownAiDetectionController,
               pWVar7 == (World_AI_AIDetectionController_o *)0x0)) ||
           ((pWVar13 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar7),
            pWVar13 == (World_Characters_IStatCharacter_o *)0x0 ||
            (__this_02 = (World_Characters_ACharmController_o *)
                         FUN_180003600(5,World_Characters_Enemies_IEnemyCharacter_TypeInfo,pWVar13),
            __this_02 == (World_Characters_ACharmController_o *)0x0)))) goto code_r0x0001806f872d;
        World_Characters_ACharmController__TryCharmIgnoringChances
                  (__this_02,pWVar12,true,true);
        pWVar7 = (__this_00->fields)._ownAiDetectionController;
        if (pWVar7 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806f872d;
        character = (pWVar7->fields)._CurrentAttackTarget_k__BackingField;
        if (character != (World_Characters_IAttackableEntity_o *)0x0) {
          if (pWVar12 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806f872d;
          World_AI_AIDetectionController__FocusAggroOnCharacter(pWVar12,character)
          ;
        }
      }
      fVar18 = (__this_00->fields)._durationAfterCharming;
      pUVar17 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar17,fVar18);
      this->__2__current = (Il2CppObject *)pUVar17;
      func_0x00018044ee10(&this->__2__current,pUVar17);
      this->__1__state = 3;
    }
code_r0x0001806f82af:
    bVar9 = true;
  }
  return bVar9;
}


// RVA 0x6f8740


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_<CoLaunchAttack>d__22__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__CoLaunchAttack_d__22_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_<CoLaunchAttack>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


