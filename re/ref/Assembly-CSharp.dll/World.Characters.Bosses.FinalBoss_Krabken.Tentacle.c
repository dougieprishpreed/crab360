// RVA 0x717be0


void World_Characters_Bosses_FinalBoss_Krabken_Tentacle__Initialization
               (World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  World_Characters_Enemies_EnemyAttackManager_o *pWVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar3;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar4;
  System_Action_T0__T1__T2__T3__o *listener;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar5;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pMVar1 = this->super._health;
  if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pMVar4 = (pMVar1->fields).OnTookHit;
    b = (System_Delegate_o *)
        func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pMVar4 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
             System_Delegate__Combine((System_Delegate_o *)pMVar4,b);
    if (pMVar4 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
      (pMVar1->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
    }
    else {
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pMVar1->fields).OnTookHit = pMVar5;
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnTookHit);
    pWVar2 = this->_attackManager;
    if (pWVar2 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
      __this_00 = this->_eventBinder;
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar2->fields).super.OnAfterAttack;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
      System_Action<object>___ctor();
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (__this_00,source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x718020


void World_Characters_Bosses_FinalBoss_Krabken_Tentacle__OnDestroy
               (World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar4;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar5;
  
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pMVar1 = this->super._health;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pMVar1 = this->super._health;
      if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000180718168;
      pMVar4 = (pMVar1->fields).OnTookHit;
      value = (System_Delegate_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pMVar4 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
               System_Delegate__Remove((System_Delegate_o *)pMVar4,value);
      if (pMVar4 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        (pMVar1->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      }
      else {
        pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
        if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pMVar5 = pMVar4;
        }
        if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
          FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (pMVar1->fields).OnTookHit = pMVar5;
        pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
        if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pMVar5 = pMVar4;
        }
        if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
          FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar1->fields).OnTookHit);
    }
    return;
  }
code_r0x000180718168:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7182e0


void World_Characters_Bosses_FinalBoss_Krabken_Tentacle__OnEnable
               (World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  World_Characters_Bosses_FinalBoss_Krabken_TentacleData_o *pWVar1;
  code *pcVar2;
  char cVar3;
  int32_t iVar4;
  UnityEngine_GameObject_o *gameObject;
  MethodInfo *in_R8;
  float fVar5;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (this->_tentacleAppearSfx != (AK_Wwise_Event_o *)0x0) {
    cVar3 = (*((this->_tentacleAppearSfx)->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 != '\0') {
      __this_00 = this->_tentacleAppearSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (__this_00 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180718385;
      AK_Wwise_Event__Post(__this_00,gameObject);
    }
  }
  pWVar1 = this->_tentacleData;
  if (pWVar1 != (World_Characters_Bosses_FinalBoss_Krabken_TentacleData_o *)0x0) {
    iVar4 = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2Int_o)
                       (pWVar1->fields)._numPiecesOfFruitToSpawnWith.fields);
    this->_remainingPiecesOfFruit = iVar4;
    fVar5 = UnityEngine_Time__get_time();
    pWVar1 = this->_tentacleData;
    if (pWVar1 != (World_Characters_Bosses_FinalBoss_Krabken_TentacleData_o *)0x0) {
      this->_timeWhenShouldAutoDisappear =
           fVar5 + (pWVar1->fields)._timeBeforeAutoDisappearing;
      return;
    }
  }
code_r0x000180718385:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x718190


void World_Characters_Bosses_FinalBoss_Krabken_Tentacle__OnDisable
               (World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *__this,MethodInfo *method)

{
  World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o *pWVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  AK_Wwise_Event_o *__this_01;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_GameObject_o *gameObject;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pWVar1 = this->_krabkenTentacleSpawner;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_krabkenTentacleSpawner;
    if (pWVar1 == (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o *)0x0)
    goto code_r0x0001807182d3;
    __this_00 = (System_Collections_Generic_HashSet_object__o *)(pWVar1->fields)._activeTentacles;
    if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) goto code_r0x0001807182d3;
    System_Collections_Generic_HashSet<object>__Remove
              (__this_00,(Il2CppObject *)__this,
               _Method_System_Collections_Generic_HashSet<Tentacle>_Remove__);
  }
  pWVar2 = this->_navMeshController;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar2 = this->_navMeshController;
    if (pWVar2 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x0001807182d3;
    World_Characters_AMovementController__TryEnableMovement
              ((World_Characters_AMovementController_o *)pWVar2,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
  }
  if (this->_tentacleDisappearSfx != (AK_Wwise_Event_o *)0x0) {
    cVar5 = (*((this->_tentacleDisappearSfx)->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar5 != '\0') {
      __this_01 = this->_tentacleDisappearSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (__this_01 == (AK_Wwise_Event_o *)0x0) {
code_r0x0001807182d3:
        /*NullRef*/ THROW();
        return;
      }
      AK_Wwise_Event__Post(__this_01,gameObject);
    }
  }
  return;
}


// RVA 0x7188e0


void World_Characters_Bosses_FinalBoss_Krabken_Tentacle__Update
               (World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  
  World_Characters_Bosses_FinalBoss_Krabken_Tentacle__UpdateFacingDirection
            (__this);
  pMVar1 = this->super._health;
  if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
code_r0x00018071893f:
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar1);
  if (bVar3) {
    fVar4 = UnityEngine_Time__get_time();
    if (this->_timeWhenShouldAutoDisappear <= fVar4) {
      pMVar1 = this->super._health;
      if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                                                (*(pMVar1->klass->vtable)._32_Kill.methodPtr)
                  (pMVar1,(pMVar1->klass->vtable)._32_Kill.method);
        return;
      }
      goto code_r0x00018071893f;
    }
  }
  return;
}


// RVA 0x718450


void World_Characters_Bosses_FinalBoss_Krabken_Tentacle__SetKrabkenOwner
               (World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *__this,
               World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o
               *krabkenTentacleSpawner,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  World_CarcinisationEffects_CarcinisationEffectsManager_o *__this_01;
  World_AI_AIDetectionController_o *pWVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this_02;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Animator_o *__this_03;
  longlong lVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  World_Statuses_StatusController_o *__this_04;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_05;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar7;
  Il2CppObject *pIVar8;
  World_Characters_ACharmController_o *__this_06;
  
  this->_krabkenTentacleSpawner = krabkenTentacleSpawner;
  func_0x00018044ee10(&this->_krabkenTentacleSpawner,krabkenTentacleSpawner);
  pMVar1 = this->super._character;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    __this_03 = (UnityEngine_Animator_o *)
                (*(pMVar1->klass->vtable)._8_get_Animator.methodPtr)
                          (pMVar1,(pMVar1->klass->vtable)._8_get_Animator.method);
    if (*(int *)&(World_Characters_Bosses_FinalBoss_Krabken_Tentacle_TypeInfo->_2).field_0x1c == 0)
    {
      func_0x00018044fe60(World_Characters_Bosses_FinalBoss_Krabken_Tentacle_TypeInfo);
    }
    if (__this_03 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play
                (__this_03,
                 World_Characters_Bosses_FinalBoss_Krabken_Tentacle_TypeInfo->static_fields->
                 SPAWN_ANIM_HASH);
      __this_00 = this->_navMeshController;
      if (__this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
        World_Characters_AMovementController__DisableMovement
                  ((World_Characters_AMovementController_o *)__this_00,
                   (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
        lVar5 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__ + 0x20
                 );
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        __this_01 = (World_CarcinisationEffects_CarcinisationEffectsManager_o *)
                    **(undefined8 **)(lVar5 + 0xb8);
        if (__this_01 != (World_CarcinisationEffects_CarcinisationEffectsManager_o *)0x0) {
          bVar4 = World_CarcinisationEffects_CarcinisationEffectsManager__IsEffectActive
                            (__this_01,0x15);
          if (bVar4) {
            pWVar2 = this->_aiDetectionController;
            if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001807186cf;
            pWVar6 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2);
            if (pWVar6 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x0001807186cf;
            __this_04 = (World_Statuses_StatusController_o *)
                        FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar6);
            if (__this_04 == (World_Statuses_StatusController_o *)0x0) goto code_r0x0001807186cf;
            World_Statuses_StatusController__AddStatus
                      (__this_04,1,(World_Statuses_IStatusChanger_o *)__this);
          }
          bVar4 = World_CarcinisationEffects_CarcinisationEffectsManager__IsEffectActive
                            (__this_01,0x16);
          pWVar2 = this->_aiDetectionController;
          if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
            pWVar6 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2);
            if (pWVar6 != (World_Characters_IStatCharacter_o *)0x0) {
              __this_05 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
                          FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
              if (__this_05 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
                pWVar7 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                                   (__this_05,1);
                if ((pWVar7 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) &&
                   (__this_02 = (pWVar7->fields)._CurrentAttack_k__BackingField,
                   __this_02 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)) {
                  pIVar8 = UnityEngine_Component__GetComponentInChildren<object>
                                     ((UnityEngine_Component_o *)__this_02,
                                      _Method_UnityEngine_Component_GetComponentInChildren<DamageOnTouch>__
                                     );
                  if ((pIVar8 != (Il2CppObject *)0x0) &&
                     ((*(bool *)((longlong)&pIVar8[0x21].klass + 3) = bVar4,
                      krabkenTentacleSpawner !=
                      (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o *)0x0 &&
                      ((krabkenTentacleSpawner->fields)._StatCharacterOwner_k__BackingField !=
                       (World_Characters_IStatCharacter_o *)0x0)))) {
                    __this_06 = (World_Characters_ACharmController_o *)
                                FUN_180003600(7,World_Characters_IStatCharacter_TypeInfo);
                    if (__this_06 != (World_Characters_ACharmController_o *)0x0) {
                      World_Characters_ACharmController__TryCharmIgnoringChances
                                (__this_06,this->_aiDetectionController,true,true);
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
  }
code_r0x0001807186cf:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x718390


void World_Characters_Bosses_FinalBoss_Krabken_Tentacle__OnTookHit
               (World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o *pWVar1;
  World_Characters_Bosses_FinalBoss_Krabken_TentacleData_o *pWVar2;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  code *pcVar3;
  bool bVar4;
  
  pWVar1 = this->_krabkenTentacleSpawner;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    pWVar2 = this->_tentacleData;
    if (((pWVar2 == (World_Characters_Bosses_FinalBoss_Krabken_TentacleData_o *)0x0) ||
        (pWVar1 = this->_krabkenTentacleSpawner,
        pWVar1 == (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o *)0x0)) ||
       (__this_00 = (pWVar1->fields).super._health,
       __this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    MoreMountains_TopDownEngine_Health__Damage
              (__this_00,
               (pWVar2->fields)._damageTakenToReturnToBoss *
               (hitResponseInfo->fields).ActualDamageTaken,(UnityEngine_GameObject_o *)0x0,0.0,0);
  }
  return;
}


// RVA 0x717d90


void World_Characters_Bosses_FinalBoss_Krabken_Tentacle__OnAfterAttack
               (World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  World_Characters_Bosses_FinalBoss_Krabken_TentacleData_o *pWVar5;
  SeededRandom_PureRandom_NonSeeded_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar6;
  World_Items_FoodDropChancesData_o *dropChancesData;
  code *pcVar7;
  UnityEngine_Vector2_o worldPos;
  bool bVar8;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar9;
  World_Items_BasicFood_o *x;
  float fVar10;
  double dVar11;
  UnityEngine_Vector3_Fields aUStack_48 [5];
  
  if (this->_remainingPiecesOfFruit < 1) {
    return;
  }
  pWVar5 = this->_tentacleData;
  if (pWVar5 != (World_Characters_Bosses_FinalBoss_Krabken_TentacleData_o *)0x0) {
    uVar4._0_4_ = (pWVar5->fields)._chanceToDropFruitOnAttack;
    if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
    }
    __this_00 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
    if (__this_00 != (SeededRandom_PureRandom_NonSeeded_o *)0x0) {
      uVar4._4_4_ = SeededRandom_PureRandom_NonSeeded__GetNextFloat01(__this_00);
      if ((float)uVar4 < uVar4._4_4_) {
        return;
      }
      if (attack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
        uVar4._0_4_ = (attack->fields)._AimDirectionAtStartOfAttack_k__BackingField.fields.x;
        uVar4._4_4_ = (attack->fields)._AimDirectionAtStartOfAttack_k__BackingField.fields.y;
        fVar10 = (attack->fields)._AimDirectionAtStartOfAttack_k__BackingField.fields.z;
        dVar11 = (double)(uVar4._4_4_ * uVar4._4_4_ + (float)uVar4 * (float)uVar4 + fVar10 * fVar10)
        ;
        if (dVar11 < 0.0) {
          dVar11 = (double)FUN_1804e2a60(dVar11);
        }
        else {
          dVar11 = SQRT(dVar11);
        }
        fVar10 = (float)dVar11;
        if (1e-05 < fVar10) {
          uVar4._0_4_ = (float)uVar4 / fVar10;
          uVar4._4_4_ = uVar4._4_4_ / fVar10;
        }
        else {
          pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
          uVar4._0_4_ = (pUVar6->zeroVector).fields.x;
          uVar4._4_4_ = (pUVar6->zeroVector).fields.y;
          aUStack_48[0].z = (pUVar6->zeroVector).fields.z;
          aUStack_48[0]._0_8_ = uVar4;
        }
        pWVar5 = this->_tentacleData;
        if (pWVar5 != (World_Characters_Bosses_FinalBoss_Krabken_TentacleData_o *)0x0) {
          fVar10 = UnityRandomExtensions__GetRandomValueInRange
                             ((UnityEngine_Vector2_o)
                              (pWVar5->fields)._distanceFromTentacleToSpawnFruit.fields);
          __this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          if (__this_01 != (UnityEngine_Transform_o *)0x0) {
            pUVar9 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)aUStack_48,__this_01);
            fVar2 = (pUVar9->fields).x;
            fVar3 = (pUVar9->fields).y;
            pWVar5 = this->_tentacleData;
            if (pWVar5 != (World_Characters_Bosses_FinalBoss_Krabken_TentacleData_o *)0x0) {
              dropChancesData = (pWVar5->fields)._foodDropChancesData;
              worldPos.fields.y = uVar4._4_4_ * fVar10 + fVar3;
              worldPos.fields.x = (float)uVar4 * fVar10 + fVar2;
              x = World_Items_FoodSpawningHelpers__CreateRandomFood
                            (dropChancesData,worldPos,true);
              bVar8 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
              if (!bVar8) {
                return;
              }
              piVar1 = &this->_remainingPiecesOfFruit;
              *piVar1 = *piVar1 + -1;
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


// RVA 0x7186e0


void World_Characters_Bosses_FinalBoss_Krabken_Tentacle__UpdateFacingDirection
               (World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  World_Characters_Enemies_EnemyAttackManager_o *__this_00;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  undefined8 uVar7;
  UnityEngine_Animator_o *__this_01;
  int32_t value;
  float fVar8;
  float fVar9;
  undefined8 uStackX_8;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
    if ((pWVar1->fields)._CurrentAttackTarget_k__BackingField ==
        (World_Characters_IAttackableEntity_o *)0x0) {
      return;
    }
    __this_00 = this->_attackManager;
    if (__this_00 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
      bVar4 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_IsCurrentlyAttacking
                        ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this_00);
      if (bVar4) {
        return;
      }
      pUVar5 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        pUVar6 = UnityEngine_Transform__get_position(aUStack_38,pUVar5);
        fVar8 = (pUVar6->fields).x;
        fVar9 = (pUVar6->fields).y;
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          pUVar6 = UnityEngine_Transform__get_position(aUStack_38,pUVar5);
          uStackX_8 = CONCAT44(fVar9 - (pUVar6->fields).y,fVar8 - (pUVar6->fields).x);
          uVar7 = FUN_1805f2170(&uStackX_8,0);
          fVar9 = ABS((float)uVar7);
          uStackX_8._4_4_ = (float)((ulonglong)uVar7 >> 0x20);
          fVar8 = ABS(uStackX_8._4_4_);
          if (fVar8 + fVar9 < 0.01) {
            value = 0;
          }
          else if (fVar9 * this->_axisDominance <= fVar8) {
            value = 4;
            if (0.0 <= uStackX_8._4_4_) {
              value = 0;
            }
          }
          else if (fVar8 * this->_axisDominance <= fVar9) {
            value = 2;
          }
          else {
            value = 3;
            if (0.0 <= uStackX_8._4_4_) {
              value = 1;
            }
          }
          pMVar2 = this->super._character;
          uStackX_8 = uVar7;
          if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            __this_01 = (UnityEngine_Animator_o *)
                        (*(pMVar2->klass->vtable)._8_get_Animator.methodPtr)
                                  (pMVar2,(pMVar2->klass->vtable)._8_get_Animator.method);
            if (*(int *)&(World_Characters_Bosses_FinalBoss_Krabken_Tentacle_TypeInfo->_2).
                         field_0x1c == 0) {
              func_0x00018044fe60(World_Characters_Bosses_FinalBoss_Krabken_Tentacle_TypeInfo);
            }
            if (__this_01 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetInteger
                        (__this_01,
                         World_Characters_Bosses_FinalBoss_Krabken_Tentacle_TypeInfo->static_fields
                         ->SLAM_ATTACK_DIRECTION_ANIM_HASH,value);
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


// RVA 0x7189d0


void World_Characters_Bosses_FinalBoss_Krabken_Tentacle___ctor
               (World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_axisDominance = 2.5;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  this->super.AbilityPermitted = true;
  return;
}


// RVA 0x718950


void World_Characters_Bosses_FinalBoss_Krabken_Tentacle___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Spawn);
  World_Characters_Bosses_FinalBoss_Krabken_Tentacle_TypeInfo->static_fields->SPAWN_ANIM_HASH =
       iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_SlamAttackDirection);
  World_Characters_Bosses_FinalBoss_Krabken_Tentacle_TypeInfo->static_fields->
  SLAM_ATTACK_DIRECTION_ANIM_HASH = iVar1;
  return;
}


