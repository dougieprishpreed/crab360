// RVA 0x6f9d70


bool World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_<CoLaunchAttack>d__49__MoveNext
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__CoLaunchAttack_d__49_o
                *__this,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
  *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Behaviour_o *__this_01;
  World_Characters_IAttackableEntity_o *pWVar3;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_c *pWVar4;
  World_AI_AIDetectionController_o *pWVar5;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar6;
  AttackAudioDriver_o *pAVar7;
  UnityEngine_Events_UnityEvent_o *pUVar8;
  code *pcVar9;
  UnityEngine_Vector2_Fields range;
  bool bVar10;
  undefined1 uVar11;
  longlong *plVar12;
  UnityEngine_Animator_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Component_o *__this_04;
  UnityEngine_Transform_o *__this_05;
  UnityEngine_Vector3_o *pUVar13;
  longlong lVar14;
  MoreMountains_TopDownEngine_Character_o *__this_06;
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *pMVar15;
  UnityEngine_Object_o *pUVar16;
  MoreMountains_TopDownEngine_Health_o *pMVar17;
  UnityEngine_WaitForSeconds_o *__this_07;
  float fVar18;
  float fVar19;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (cRam0000000184bde76e == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_WaitForSeconds_TypeInfo);
    cRam0000000184bde76e = '\x01';
  }
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o *
        )0x0) goto code_r0x0001806fa3c2;
    if ((__this_00->fields)._attackInProgress != false) {
      return false;
    }
    pUVar8 = (__this_00->fields)._onAttackStarted;
    (__this_00->fields)._attackInProgress = true;
    if (pUVar8 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(pUVar8);
    }
    pAVar7 = (__this_00->fields)._attackAudioDriver;
    if (pAVar7 == (AttackAudioDriver_o *)0x0) goto code_r0x0001806fa3c2;
    AttackAudioDriver__StartAttackAnimationSfx(pAVar7);
    plVar12 = (longlong *)
              (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._6_get_Owner.method);
    if (plVar12 == (longlong *)0x0) goto code_r0x0001806fa3c2;
    __this_02 = (UnityEngine_Animator_o *)
                (**(code **)(*plVar12 + 0x1b8))(plVar12,*(undefined8 *)(*plVar12 + 0x1c0));
    if (*(int *)&(
                 World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_TypeInfo
                 ->_2).field_0x1c == 0) {
      func_0x00018044fe60(
                         World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_TypeInfo
                         );
    }
    if (__this_02 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806fa3c2;
    UnityEngine_Animator__SetBool
              (__this_02,
               World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_TypeInfo
               ->static_fields->IS_ROLLING_ANIM_PARAM,true);
    pWVar6 = (__this_00->fields).super._NavMeshController_k__BackingField;
    if (pWVar6 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x0001806fa3c2;
    World_Characters_AMovementController__DisableMovement
              ((World_Characters_AMovementController_o *)pWVar6,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
    fVar19 = (__this_00->fields)._delayBeforeStartingMovementAndDamageArea;
    if (0.0 < fVar19) {
      __this_07 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_07,fVar19)
      ;
      this->__2__current = (Il2CppObject *)__this_07;
      func_0x00018044ee10(&this->__2__current,__this_07);
      this->__1__state = 1;
      return true;
    }
code_r0x0001806f9f14:
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o *
        )0x0) goto code_r0x0001806fa3c2;
    pMVar2 = (__this_00->fields)._damageArea;
    (__this_00->fields)._currentCollisionPoints = 0.0;
    bVar10 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar10) {
      pMVar2 = (__this_00->fields)._damageArea;
      if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) goto code_r0x0001806fa3c2;
      MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar2);
      pUVar16 = (UnityEngine_Object_o *)(__this_00->fields)._damageAreaCollider2D;
      bVar10 = UnityEngine_Object__op_Inequality
                         (pUVar16,(UnityEngine_Object_o *)0x0);
      if (bVar10) {
        __this_01 = (UnityEngine_Behaviour_o *)(__this_00->fields)._damageAreaCollider2D;
        if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001806fa3c2;
        UnityEngine_Behaviour__set_enabled(__this_01,true);
      }
    }
    pWVar5 = (__this_00->fields)._aiDetectionController;
    if (pWVar5 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806fa3c2;
    pWVar3 = (pWVar5->fields)._CurrentAttackTarget_k__BackingField;
    if (pWVar3 != (World_Characters_IAttackableEntity_o *)0x0) {
      pUVar16 = (UnityEngine_Object_o *)FUN_180003600(0xb);
      bVar10 = UnityEngine_Object__op_Equality
                         (pUVar16,(UnityEngine_Object_o *)0x0);
      if (!bVar10) {
        pMVar17 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(0xb);
        if (pMVar17 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806fa3c2;
        bVar10 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar17);
        if (!bVar10) goto code_r0x0001806fa311;
      }
      __this_03 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo,pWVar3);
      __this_04 = (UnityEngine_Component_o *)
                  (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)(__this_00);
      if (((__this_04 == (UnityEngine_Component_o *)0x0) ||
          (__this_05 = UnityEngine_Component__get_transform(__this_04),
          __this_03 == (UnityEngine_Transform_o *)0x0)) ||
         (pUVar13 = UnityEngine_Transform__get_position(aUStack_58,__this_03),
         __this_05 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001806fa3c2;
      fVar19 = (pUVar13->fields).x;
      fVar18 = (pUVar13->fields).y;
      pUVar13 = UnityEngine_Transform__get_position(aUStack_58,__this_05);
      fStackX_8 = fVar19 - (pUVar13->fields).x;
      fStackX_c = fVar18 - (pUVar13->fields).y;
      FUN_1805f1f90(&fStackX_8,0);
      (__this_00->fields)._currentMovementDirection.fields.x = fStackX_8;
      (__this_00->fields)._currentMovementDirection.fields.y = fStackX_c;
      lVar14 = FUN_180003600(0xd);
      if (lVar14 == 0) goto code_r0x0001806fa3c2;
      range = (__this_00->fields)._duration.fields;
      (__this_00->fields)._lastKnownTargetGridCellId.fields =
           *(World_MapGeneration_GridCellId_Fields *)(lVar14 + 0x28);
      (__this_00->fields)._currentVelocity = (__this_00->fields)._minSpeed;
      fVar19 = UnityRandomExtensions__GetRandomValueInRange
                         ((UnityEngine_Vector2_o)range);
      fVar18 = UnityEngine_Time__get_time();
      this->_endTime_5__2 = fVar18 + fVar19;
      pWVar4 = __this_00->klass;
      (__this_00->fields)._isRolling = true;
      __this_06 = (MoreMountains_TopDownEngine_Character_o *)
                  (*(pWVar4->vtable)._6_get_Owner.methodPtr)
                            (__this_00,(pWVar4->vtable)._6_get_Owner.method);
      if (__this_06 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001806fa3c2;
      pMVar15 = (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)
                MoreMountains_TopDownEngine_Character__FindAbility<object>
                          (__this_06,
                           _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                          );
      this->_orientation2D_5__3 = pMVar15;
      func_0x00018044ee10();
      goto code_r0x0001806fa1d1;
    }
  }
  else {
    if (iVar1 == 1) {
      this->__1__state = -1;
      goto code_r0x0001806f9f14;
    }
    if (iVar1 != 2) {
      return false;
    }
    this->__1__state = -1;
code_r0x0001806fa1d1:
    fVar19 = UnityEngine_Time__get_time();
    if (fVar19 < this->_endTime_5__2) {
      if (__this_00 ==
          (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
           *)0x0) goto code_r0x0001806fa3c2;
      if ((__this_00->fields)._isRolling != false) {
        pWVar5 = (__this_00->fields)._aiDetectionController;
        if (pWVar5 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806fa3c2;
        if ((pWVar5->fields)._CurrentAttackTarget_k__BackingField !=
            (World_Characters_IAttackableEntity_o *)0x0) {
          pUVar16 = (UnityEngine_Object_o *)FUN_180003600(0xb);
          bVar10 = UnityEngine_Object__op_Inequality
                             (pUVar16,(UnityEngine_Object_o *)0x0);
          if (bVar10) {
            pMVar17 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(0xb);
            if (pMVar17 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806fa3c2;
            bVar10 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar17);
            if (!bVar10) goto code_r0x0001806fa2f5;
          }
          pMVar15 = this->_orientation2D_5__3;
          if (pMVar15 != (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
            (*(pMVar15->klass->vtable)._45_Face.methodPtr)
                      (pMVar15,(ulonglong)
                               (0.0 <= (__this_00->fields)._currentMovementDirection.fields.x),
                       (pMVar15->klass->vtable)._45_Face.method);
            this->__2__current = (Il2CppObject *)0x0;
            func_0x00018044ee10(&this->__2__current,0);
            this->__1__state = 2;
            return true;
          }
          goto code_r0x0001806fa3c2;
        }
      }
    }
code_r0x0001806fa2f5:
    this->_orientation2D_5__3 =
         (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0;
    func_0x00018044ee10(&this->_orientation2D_5__3);
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o *
        )0x0) goto code_r0x0001806fa3c2;
  }
code_r0x0001806fa311:
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__StopRolling
            (__this_00);
  if ((__this_00->fields)._attackInProgress == false) {
    return false;
  }
  pWVar6 = (__this_00->fields).super._NavMeshController_k__BackingField;
  if (pWVar6 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    World_Characters_AMovementController__TryEnableMovement
              ((World_Characters_AMovementController_o *)pWVar6,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
    pAVar7 = (__this_00->fields)._attackAudioDriver;
    (__this_00->fields)._attackInProgress = false;
    if (pAVar7 != (AttackAudioDriver_o *)0x0) {
      AttackAudioDriver__FinishAttackSfx(pAVar7);
      pUVar8 = (__this_00->fields)._onAttackFinished;
      if (pUVar8 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar8);
      }
      (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
                (__this_00,(__this_00->klass->vtable)._84_MarkAttackFinished.method);
      return false;
    }
  }
code_r0x0001806fa3c2:
  /*NullRef*/ THROW();
  return (bool)uVar11;
}


// RVA 0x6fa3d0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_<CoLaunchAttack>d__49__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__CoLaunchAttack_d__49_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_<CoLaunchAttack>d__49_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


