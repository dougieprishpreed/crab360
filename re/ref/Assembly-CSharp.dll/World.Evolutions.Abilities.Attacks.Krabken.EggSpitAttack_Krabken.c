// RVA 0x6e9f80


void World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken__OnDisable
               (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *__this,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar2;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack__OnDisable
            ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this)
  ;
  this->super._currentProjectileInstance =
       (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
  func_0x00018044ee10(&this->super._currentProjectileInstance,0);
  pWVar3 = this->super.super._NavMeshController_k__BackingField;
  if (pWVar3 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (__this == (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *)0x0) {
    return;
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              (pWVar3->fields).super._currentMovementDisablers;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar5 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__);
    if (!bVar5) {
      return;
    }
    pSVar2 = (pWVar3->fields).super._currentMovementDisablers;
    if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
      if ((pSVar2->fields)._count != 0) {
        return;
      }
      pSVar2 = (pWVar3->fields).super._currentMovementDisablers;
      if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
        iVar1 = (pSVar2->fields)._count;
        if (iVar1 != 0) {
          (*(pWVar3->klass->vtable)._5_StopCurrentMovement.methodPtr)
                    (pWVar3,(pWVar3->klass->vtable)._5_StopCurrentMovement.method);
        }
        (*(pWVar3->klass->vtable)._6_DoRefreshMovementState.methodPtr)
                  (pWVar3,(ulonglong)(iVar1 == 0),
                   (pWVar3->klass->vtable)._6_DoRefreshMovementState.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e9f00


void World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken__Initialization
               (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *__this,
               MethodInfo *method)

{
  World_AI_AIDetectionController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_Component_o *__this_00;
  World_AI_AIDetectionController_o *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack__Initialization
            ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this)
  ;
  __this_00 = (UnityEngine_Component_o *)
              (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                        (__this,(__this->klass->vtable)._6_get_Owner.method);
  if (__this_00 == (UnityEngine_Component_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar5 = (World_AI_AIDetectionController_o *)
           UnityEngine_Component__GetComponent<object>
                     (__this_00,_Method_UnityEngine_Component_GetComponent<AIDetectionController>__)
  ;
  ppWVar1 = &this->_aiDetectionController;
  this->_aiDetectionController = pWVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x6e9e90


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *__this,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde71c == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_<CoLaunchAttack>d__10_TypeInfo
                 );
    cRam0000000184bde71c = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_<CoLaunchAttack>d__10_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6e9fd0


bool World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken__TryGetBestPositionForThrowing
               (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *__this,
               UnityEngine_Vector3_o *targetPos,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined1 uVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Component_o *__this_00;
  float *pfVar9;
  World_MapGeneration_MapGenerator_o *pWVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector3_o UStack_88;
  undefined1 auStack_78 [112];
  
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
    if ((pWVar1->fields)._CurrentAttackTarget_k__BackingField ==
        (World_Characters_IAttackableEntity_o *)0x0) {
      (targetPos->fields).x = 0.0;
      (targetPos->fields).y = 0.0;
      (targetPos->fields).z = 0.0;
      return false;
    }
    pUVar7 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = UnityEngine_Transform__get_position(&UStack_88,pUVar7);
      fVar11 = (pUVar8->fields).y;
      (targetPos->fields).x = (pUVar8->fields).x;
      (targetPos->fields).y = fVar11;
      (targetPos->fields).z = 0.0;
      fVar11 = UnityRandomExtensions__GetRandomValueInRange
                         ((UnityEngine_Vector2_o)
                          this->_randomisedOffsetForLandingSpotFromTarget.fields);
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  UnityEngine_Random__get_insideUnitCircle();
      FUN_1805f1f90(&UStackX_8,0);
      (targetPos->fields).x = UStackX_8.x * fVar11 + (targetPos->fields).x;
      (targetPos->fields).y = UStackX_8.y * fVar11 + (targetPos->fields).y;
      (targetPos->fields).z = (targetPos->fields).z + 0.0;
      __this_00 = (UnityEngine_Component_o *)
                  (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
      if ((__this_00 != (UnityEngine_Component_o *)0x0) &&
         (pUVar7 = UnityEngine_Component__get_transform(__this_00),
         pUVar7 != (UnityEngine_Transform_o *)0x0)) {
        pUVar8 = UnityEngine_Transform__get_position(&UStack_88,pUVar7);
        fVar11 = (pUVar8->fields).x;
        fVar13 = (pUVar8->fields).y;
        uVar4._0_4_ = (pUVar8->fields).x;
        uVar4._4_4_ = (pUVar8->fields).y;
        fVar14 = (pUVar8->fields).z;
        uVar3._0_4_ = (targetPos->fields).x;
        uVar3._4_4_ = (targetPos->fields).y;
        fVar12 = (float)FUN_1805a3020(uVar4,uVar3);
        if (fVar12 < this->_minDistanceToShootProjectile) {
          UStack_88.fields.x = (targetPos->fields).x - fVar11;
          UStack_88.fields.z = (targetPos->fields).z - fVar14;
          UStack_88.fields.y = (targetPos->fields).y - fVar13;
          pfVar9 = (float *)FUN_18063e580(auStack_78);
          fVar12 = this->_minDistanceToShootProjectile;
          fVar14 = fVar14 + 0.0;
          fVar11 = fVar12 * *pfVar9 + fVar11;
          fVar13 = fVar12 * pfVar9[1] + fVar13;
          pWVar10 = (World_MapGeneration_MapGenerator_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
          if (pWVar10 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x0001806ea2b9;
          bVar5 = World_MapGeneration_MapGenerator__get_IsBlockingBrambleInPlay
                            (pWVar10);
          if (bVar5) {
            pWVar10 = (World_MapGeneration_MapGenerator_o *)
                      Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
            if (pWVar10 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x0001806ea2b9;
            UStack_88.fields.x = fVar11;
            UStack_88.fields.y = fVar13;
            UStack_88.fields.z = fVar14;
            bVar5 = World_MapGeneration_MapGenerator__IsPositionInBlockingBrambleArea
                              (pWVar10,&UStack_88);
            if (!bVar5) {
              return true;
            }
          }
          (targetPos->fields).x = fVar11;
          (targetPos->fields).y = fVar13;
          (targetPos->fields).z = fVar14;
        }
        return true;
      }
    }
  }
code_r0x0001806ea2b9:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x6e9e00


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken__CoFireProjectile
          (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *__this,
          UnityEngine_Vector2_o direction,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  float fStack_24;
  
  if (cRam0000000184bde71e == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_<CoFireProjectile>d__12_TypeInfo
                 );
    cRam0000000184bde71e = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_<CoFireProjectile>d__12_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  fStack_24 = direction.fields.y;
  *(float *)&__this_00[2].monitor = direction.fields.x;
  *(float *)((longlong)&__this_00[2].monitor + 4) = fStack_24;
  return __this_00;
}


// RVA 0x6ea2c0


void World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *__this,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar2;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack__TurnWeaponOff
            ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this)
  ;
  this->super._currentProjectileInstance =
       (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
  func_0x00018044ee10(&this->super._currentProjectileInstance,0);
  pWVar3 = this->super.super._NavMeshController_k__BackingField;
  if (pWVar3 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (__this == (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *)0x0) {
    return;
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              (pWVar3->fields).super._currentMovementDisablers;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar5 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__);
    if (!bVar5) {
      return;
    }
    pSVar2 = (pWVar3->fields).super._currentMovementDisablers;
    if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
      if ((pSVar2->fields)._count != 0) {
        return;
      }
      pSVar2 = (pWVar3->fields).super._currentMovementDisablers;
      if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
        iVar1 = (pSVar2->fields)._count;
        if (iVar1 != 0) {
          (*(pWVar3->klass->vtable)._5_StopCurrentMovement.methodPtr)
                    (pWVar3,(pWVar3->klass->vtable)._5_StopCurrentMovement.method);
        }
        (*(pWVar3->klass->vtable)._6_DoRefreshMovementState.methodPtr)
                  (pWVar3,(ulonglong)(iVar1 == 0),
                   (pWVar3->klass->vtable)._6_DoRefreshMovementState.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e9db0


void World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken__CleanupThrow
               (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *__this,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar2;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  
  this->super._currentProjectileInstance =
       (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
  func_0x00018044ee10(&this->super._currentProjectileInstance,0);
  pWVar3 = this->super.super._NavMeshController_k__BackingField;
  if (pWVar3 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (__this == (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *)0x0) {
    return;
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              (pWVar3->fields).super._currentMovementDisablers;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar5 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__);
    if (!bVar5) {
      return;
    }
    pSVar2 = (pWVar3->fields).super._currentMovementDisablers;
    if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
      if ((pSVar2->fields)._count != 0) {
        return;
      }
      pSVar2 = (pWVar3->fields).super._currentMovementDisablers;
      if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
        iVar1 = (pSVar2->fields)._count;
        if (iVar1 != 0) {
          (*(pWVar3->klass->vtable)._5_StopCurrentMovement.methodPtr)
                    (pWVar3,(pWVar3->klass->vtable)._5_StopCurrentMovement.method);
        }
        (*(pWVar3->klass->vtable)._6_DoRefreshMovementState.methodPtr)
                  (pWVar3,(ulonglong)(iVar1 == 0),
                   (pWVar3->klass->vtable)._6_DoRefreshMovementState.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ea310


void World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken___ctor
               (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  Helpers_Events_EventBinder_o *pHVar6;
  System_Collections_Generic_List_UnityAction_Health___o *__this_00;
  TriggerWhenReadyEvent_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_minDistanceToShootProjectile = 10.0;
  this->_throwDistancePerSecond = 4.0;
  this->_randomisedOffsetForLandingSpotFromTarget.fields.x = 0.5;
  this->_randomisedOffsetForLandingSpotFromTarget.fields.y = 2.0;
  this->super.MaxDistance = 5.0;
  this->super._additionalWaitTimeToHoldIntroAnimation = 0.3;
  this->super._timeBetweenProjectiles = 0.5;
  this->super._numberOfProjectiles.fields = (UnityEngine_Vector2Int_Fields)0x100000001;
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->super._onAttackStarted = pUVar5;
  func_0x00018044ee10(&this->super._onAttackStarted);
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->super._onAttackFinished = pUVar5;
  func_0x00018044ee10(&this->super._onAttackFinished);
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  this->super._eventBinder = pHVar6;
  func_0x00018044ee10(&this->super._eventBinder);
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  this->super._projectileEventBinder = pHVar6;
  func_0x00018044ee10(&this->super._projectileEventBinder,pHVar6);
  this->super._sizeModifier = 1.0;
  __this_00 = (System_Collections_Generic_List_UnityAction_Health___o *)
              func_0x00018044fd60(System_Collections_Generic_List<UnityAction<Health>>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<UnityAction<Health>>__ctor__);
  this->super._onDamaged = __this_00;
  func_0x00018044ee10(&this->super._onDamaged);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  this->super.super._TimeLastUsed_k__BackingField = -100.0;
  this->super.super.DurationToAffectMovementSpeed = 0.5;
  this->super.super.IsConsideredAnActualAttack = true;
  this->super.super.AttackCooldown = 1.0;
  this->super.super.AllOtherAttacksCooldown = 0.5;
  this->super.super._stoppingDistanceRange.fields.x = 0.0;
  this->super.super._stoppingDistanceRange.fields.y = 3.0;
  __this_01 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_01);
  this->super.super.OnAttackInitialized = __this_01;
  func_0x00018044ee10(&this->super.super.OnAttackInitialized,__this_01,in_R8,in_R9,
                      unaff_RDI);
  this->super.super.super.WeaponCurrentlyActive = true;
  this->super.super.super.InputAuthorized = true;
  this->super.super.super.TriggerMode = 1;
  this->super.super.super.DelayBeforeUseReleaseInterruption = true;
  this->super.super.super.TimeBetweenUsesReleaseInterruption = true;
  this->super.super.super.BurstLength = 3;
  this->super.super.super.BurstTimeBetweenShots = 0.1;
  this->super.super.super.MagazineSize = 0x1e;
  this->super.super.super.ReloadTime = 2.0;
  this->super.super.super.AmmoConsumedPerShot = 1;
  this->super.super.super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  pWVar3 = &this->super.super;
  (pWVar3->super).WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  (pWVar3->super).WeaponAttachmentOffset.fields.y = fVar4;
  this->super.super.super.WeaponAttachmentOffset.fields.z = fVar1;
  this->super.super.super.FlipWeaponOnCharacterFlip = true;
  this->super.super.super.RightFacingFlipValue.fields.x = 1.0;
  this->super.super.super.RightFacingFlipValue.fields.y = 1.0;
  this->super.super.super.RightFacingFlipValue.fields.z = 1.0;
  this->super.super.super.LeftFacingFlipValue.fields.x = -1.0;
  this->super.super.super.LeftFacingFlipValue.fields.y = 1.0;
  this->super.super.super.LeftFacingFlipValue.fields.z = 1.0;
  this->super.super.super.WeaponShouldFlip = true;
  this->super.super.super._movementMultiplierStorage = 1.0;
  this->super.super.super._lastShootRequestAt = -3.4028235e+38;
  this->super.super.super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


