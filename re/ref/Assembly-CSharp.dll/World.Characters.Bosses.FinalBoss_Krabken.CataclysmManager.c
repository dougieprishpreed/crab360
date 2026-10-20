// RVA 0x6ff4d0


void World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__StartEndlessCataclysm
               (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  AK_Wwise_Event_o *pAVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  UnityEngine_GameObject_o *gameObject;
  
  bVar5 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (!bVar5) {
    return;
  }
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((__this_00 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pMVar1 = (__this_00->fields).super.super.CharacterHealth,
     pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    (pMVar1->fields).Invulnerable = true;
    pMVar2 = (__this_00->fields).super.super.MovementState;
    if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
      (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
      World_Characters_AStatCharacter<object>__RegisterVisibilityCloaker
                ((World_Characters_AStatCharacter_TStats__o *)__this_00,
                 (World_Characters_IVisibilityCloaker_o *)__this,
                 _Method_World_Characters_AStatCharacter<PlayerStats>_RegisterVisibilityCloaker__);
      pAVar3 = this->_transitionToEndlessSfx;
      if (pAVar3 != (AK_Wwise_Event_o *)0x0) {
        cVar6 = (*(pAVar3->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar6 != '\0') {
          pAVar3 = this->_transitionToEndlessSfx;
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
          if (pAVar3 == (AK_Wwise_Event_o *)0x0) goto DAT_1806ff66f;
          AK_Wwise_Event__Post(pAVar3,gameObject);
        }
        this->_isEndlessStart = true;
        this->_isCataclysmActive = false;
        this->_ownerStatCharacter = (World_Characters_IStatCharacter_o *)__this_00;
        func_0x00018044ee10(&this->_ownerStatCharacter);
        this->_isCataclysmActive = true;
        this->_timePassedSinceStartingCataclysm = 0.0;
        World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__SpawnMeteor
                  (__this);
        return;
      }
    }
  }
DAT_1806ff66f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ff480


void World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__StartCataclysm
               (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *__this,
               World_Characters_IStatCharacter_o *statCharacter,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Vector2_o spawnPosition;
  World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this_00;
  World_Characters_IAttackableEntity_o *owner;
  UnityEngine_Vector2_o direction;
  float fVar3;
  float fVar4;
  System_Nullable_Vector3__Fields SStack_48;
  undefined *puStack_30;
  
  if (this->_isCataclysmActive != false) {
    return;
  }
  this->_ownerStatCharacter = statCharacter;
  puStack_30 = &UNK_1806ff4a5;
  func_0x00018044ee10(&this->_ownerStatCharacter);
  this->_isCataclysmActive = true;
  this->_timePassedSinceStartingCataclysm = 0.0;
  lVar2 = 0x50;
  if (this->_isEndlessStart == false) {
    lVar2 = 0x28;
  }
  lVar2 = *(longlong *)((longlong)&__this->klass + lVar2);
  if (lVar2 != 0) {
    fVar4 = this->_timePassedSinceStartingCataclysm;
    if (fVar4 < *(float *)(lVar2 + 0x20)) {
      fVar4 = fVar4 / *(float *)(lVar2 + 0x20);
    }
    else {
      fVar4 = 1.0;
    }
    if (*(UnityEngine_AnimationCurve_o **)(lVar2 + 0x18) != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar3 = UnityEngine_AnimationCurve__Evaluate
                        (*(UnityEngine_AnimationCurve_o **)(lVar2 + 0x18),fVar4);
      if (fVar3 <= 0.05) {
        fVar3 = 0.05;
      }
      this->_timeUntilNextMeteorFalls = fVar3;
      if (*(UnityEngine_AnimationCurve_o **)(lVar2 + 0x28) != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar3 = UnityEngine_AnimationCurve__Evaluate
                          (*(UnityEngine_AnimationCurve_o **)(lVar2 + 0x28),fVar4)
        ;
        fVar4 = *(float *)(lVar2 + 0x30);
        spawnPosition =
             World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__GeneratePositionForMeteor
                       (__this);
        lVar2 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_18044d630(lVar2);
        }
        lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_18044d630(lVar2);
        }
        if ((SpawningPoolManager_o *)**(undefined8 **)(lVar2 + 0xb8) != (SpawningPoolManager_o *)0x0
           ) {
          SStack_48.hasValue = false;
          SStack_48._1_3_ = 0;
          SStack_48.value.fields.x = 0.0;
          SStack_48.value.fields.y = 0.0;
          SStack_48.value.fields.z = 0.0;
          __this_00 = (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)
                      SpawningPoolManager__GetInstance<object>
                                ((SpawningPoolManager_o *)**(undefined8 **)(lVar2 + 0xb8),
                                 (Il2CppObject *)this->_meteorProjectilePrefab,
                                 (UnityEngine_Transform_o *)0x0,
                                 (System_Nullable_Vector3__o *)&SStack_48,
                                 _Method_SpawningPoolManager_GetInstance<Cataclysm_MeteorProjectile>__
                                );
          if (this->_ownerStatCharacter != (World_Characters_IStatCharacter_o *)0x0) {
            owner = (World_Characters_IAttackableEntity_o *)
                    FUN_180003600(1,World_Characters_IStatCharacter_TypeInfo);
            direction.fields =
                 (UnityEngine_Vector2_Fields)
                 FUN_1805f2170(&this->_meteorFallingDirection,0);
            if (__this_00 != (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0) {
              SStack_48.hasValue = false;
              SStack_48._1_3_ = 0;
              SStack_48.value.fields.x = 0.0;
              SStack_48.value.fields._4_8_ = SStack_48.value.fields._4_8_ & 0xffffffff00000000;
              World_Evolutions_Abilities_Attacks_AEICProjectile__Initialize
                        (__this_00,owner,spawnPosition,direction,
                         (System_Nullable_Vector2__o *)&SStack_48,fVar3,fVar4);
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


// RVA 0x6ff680


void World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__StopCataclysm
               (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *__this,
               MethodInfo *method)

{
  if (this->_isEndlessStart == false) {
    this->_isCataclysmActive = false;
    this->_timePassedSinceStartingCataclysm = 0.0;
  }
  return;
}


// RVA 0x6ff6a0


void World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__Update
               (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *__this,
               MethodInfo *method)

{
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar1;
  MethodInfo *in_R8;
  float fVar2;
  float fVar3;
  
  if (this->_isCataclysmActive != false) {
    fVar2 = UnityEngine_Time__get_deltaTime();
    fVar3 = this->_timeUntilNextMeteorFalls - fVar2;
    this->_timePassedSinceStartingCataclysm =
         fVar2 + this->_timePassedSinceStartingCataclysm;
    this->_timeUntilNextMeteorFalls = fVar3;
    if (fVar3 <= 0.0) {
      World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__SpawnMeteor
                (__this);
    }
    if (((this->_isEndlessStart != false) &&
        (this->_endlessCataclysmDuration <=
         this->_timePassedSinceStartingCataclysm)) &&
       (this->_endlessFlowCoroutine == (UnityEngine_Coroutine_o *)0x0)) {
      if (cRam0000000184bde8a6 == '\0') {
        il2cpp_init_metadata(&
                      World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_<CoEndlessFlow>d__31_TypeInfo
                     );
        cRam0000000184bde8a6 = '\x01';
      }
      routine = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(
                                   World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_<CoEndlessFlow>d__31_TypeInfo
                                   );
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                 (System_Type_o *)0x0,in_R8);
      *(undefined4 *)&routine[1].klass = 0;
      routine[2].klass = (System_Collections_IEnumerator_c *)__this;
      func_0x00018044ee10(routine + 2,__this);
      pUVar1 = UnityEngine_MonoBehaviour__StartCoroutine
                         ((UnityEngine_MonoBehaviour_o *)__this,routine);
      this->_endlessFlowCoroutine = pUVar1;
      func_0x00018044ee10(&this->_endlessFlowCoroutine,pUVar1);
    }
  }
  return;
}


// RVA 0x6ff260


void World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__SpawnMeteor
               (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Vector2_o spawnPosition;
  World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this_00;
  World_Characters_IAttackableEntity_o *owner;
  UnityEngine_Vector2_o direction;
  float fVar3;
  float fVar4;
  System_Nullable_Vector3__Fields aSStack_48 [4];
  
  lVar2 = 0x50;
  if (this->_isEndlessStart == false) {
    lVar2 = 0x28;
  }
  lVar2 = *(longlong *)((longlong)&__this->klass + lVar2);
  if (lVar2 != 0) {
    fVar4 = this->_timePassedSinceStartingCataclysm;
    if (fVar4 < *(float *)(lVar2 + 0x20)) {
      fVar4 = fVar4 / *(float *)(lVar2 + 0x20);
    }
    else {
      fVar4 = 1.0;
    }
    if (*(UnityEngine_AnimationCurve_o **)(lVar2 + 0x18) != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar3 = UnityEngine_AnimationCurve__Evaluate
                        (*(UnityEngine_AnimationCurve_o **)(lVar2 + 0x18),fVar4);
      if (fVar3 <= 0.05) {
        fVar3 = 0.05;
      }
      this->_timeUntilNextMeteorFalls = fVar3;
      if (*(UnityEngine_AnimationCurve_o **)(lVar2 + 0x28) != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar3 = UnityEngine_AnimationCurve__Evaluate
                          (*(UnityEngine_AnimationCurve_o **)(lVar2 + 0x28),fVar4)
        ;
        fVar4 = *(float *)(lVar2 + 0x30);
        spawnPosition =
             World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__GeneratePositionForMeteor
                       (__this);
        lVar2 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_18044d630(lVar2);
        }
        lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_18044d630(lVar2);
        }
        if ((SpawningPoolManager_o *)**(undefined8 **)(lVar2 + 0xb8) != (SpawningPoolManager_o *)0x0
           ) {
          aSStack_48[0].hasValue = false;
          aSStack_48[0]._1_3_ = 0;
          aSStack_48[0].value.fields.x = 0.0;
          aSStack_48[0].value.fields.y = 0.0;
          aSStack_48[0].value.fields.z = 0.0;
          __this_00 = (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)
                      SpawningPoolManager__GetInstance<object>
                                ((SpawningPoolManager_o *)**(undefined8 **)(lVar2 + 0xb8),
                                 (Il2CppObject *)this->_meteorProjectilePrefab,
                                 (UnityEngine_Transform_o *)0x0,
                                 (System_Nullable_Vector3__o *)aSStack_48,
                                 _Method_SpawningPoolManager_GetInstance<Cataclysm_MeteorProjectile>__
                                );
          if (this->_ownerStatCharacter != (World_Characters_IStatCharacter_o *)0x0) {
            owner = (World_Characters_IAttackableEntity_o *)
                    FUN_180003600(1,World_Characters_IStatCharacter_TypeInfo);
            direction.fields =
                 (UnityEngine_Vector2_Fields)
                 FUN_1805f2170(&this->_meteorFallingDirection,0);
            if (__this_00 != (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0) {
              aSStack_48[0].hasValue = false;
              aSStack_48[0]._1_3_ = 0;
              aSStack_48[0].value.fields.x = 0.0;
              aSStack_48[0].value.fields._4_8_ =
                   aSStack_48[0].value.fields._4_8_ & 0xffffffff00000000;
              World_Evolutions_Abilities_Attacks_AEICProjectile__Initialize
                        (__this_00,owner,spawnPosition,direction,
                         (System_Nullable_Vector2__o *)aSStack_48,fVar3,fVar4);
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


// RVA 0x6feed0


UnityEngine_Vector2_o
World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__GeneratePositionForMeteor
          (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar2;
  SeededRandom_PureRandom_NonSeeded_o *pSVar3;
  code *pcVar4;
  int32_t tileX;
  int32_t tileZ;
  int32_t iVar5;
  bool bVar6;
  int32_t iVar7;
  longlong lVar8;
  UnityEngine_Vector2_Fields *pUVar9;
  UnityEngine_Vector2_o UVar10;
  World_MapGeneration_GridCellId_Fields WVar11;
  World_MapGeneration_GridCellId_Fields WStackX_18;
  World_MapGeneration_GridCellId_Fields WStackX_20;
  UnityEngine_Vector3_o UStack_28;
  
  bVar6 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (bVar6) {
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) ||
       (pWVar2 = (pWVar1->fields).super._gridCellTrackable,
       pWVar2 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) goto code_r0x0001806ff182;
    WVar11 = (pWVar2->fields)._currentGridCellId.fields;
  }
  else {
    if (this->_ownerStatCharacter == (World_Characters_IStatCharacter_o *)0x0)
    goto code_r0x0001806ff182;
    lVar8 = FUN_180003600(0x19);
    if (lVar8 == 0) goto code_r0x0001806ff182;
    WVar11 = *(World_MapGeneration_GridCellId_Fields *)(lVar8 + 0x28);
  }
  lVar8 = 0x50;
  if (this->_isEndlessStart == false) {
    lVar8 = 0x28;
  }
  lVar8 = *(longlong *)((longlong)&__this->klass + lVar8);
  WStackX_18 = WVar11;
  if (lVar8 != 0) {
    iVar7 = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2Int_o)*(UnityEngine_Vector2Int_Fields *)(lVar8 + 0x34));
    pSVar3 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
    if (pSVar3 != (SeededRandom_PureRandom_NonSeeded_o *)0x0) {
      bVar6 = SeededRandom_PureRandom_NonSeeded__GetRandomIsEven(pSVar3);
      tileX = -iVar7;
      if (!bVar6) {
        tileX = iVar7;
      }
      iVar7 = UnityRandomExtensions__GetRandomValueInRange
                        ((UnityEngine_Vector2Int_o)*(UnityEngine_Vector2Int_Fields *)(lVar8 + 0x3c));
      pSVar3 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
      if (pSVar3 != (SeededRandom_PureRandom_NonSeeded_o *)0x0) {
        iVar5 = WStackX_18.Y;
        WStackX_18.X = 0;
        WStackX_18.Y = 0;
        bVar6 = SeededRandom_PureRandom_NonSeeded__GetRandomIsEven(pSVar3);
        tileZ = -iVar7;
        if (!bVar6) {
          tileZ = iVar7;
        }
        DebugHelpers_ForcedEvolutionPickerData___ctor
                  ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_18,tileX,tileZ);
        WStackX_20.X = 0;
        WStackX_20.Y = 0;
        DebugHelpers_ForcedEvolutionPickerData___ctor
                  ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_20,WStackX_18.X + WVar11.X,
                   WStackX_18.Y + iVar5);
        lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar8 + 0xb8) !=
            (World_MapGeneration_MapGenerator_o *)0x0) {
          pUVar9 = (UnityEngine_Vector2_Fields *)
                   World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                             (&UStack_28,
                              (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar8 + 0xb8),
                              (World_MapGeneration_GridCellId_o)WStackX_20,false);
          return (UnityEngine_Vector2_o)*pUVar9;
        }
        FUN_18044fdc0();
        pcVar4 = (code *)swi(3);
        UVar10.fields = (UnityEngine_Vector2_Fields)(*pcVar4)();
        return (UnityEngine_Vector2_o)UVar10.fields;
      }
    }
  }
code_r0x0001806ff182:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  UVar10.fields = (UnityEngine_Vector2_Fields)(*pcVar4)();
  return (UnityEngine_Vector2_o)UVar10.fields;
}


// RVA 0x6fee60


System_Collections_IEnumerator_o *
World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__CoEndlessFlow
          (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde8a6 == '\0') {
    il2cpp_init_metadata(&
                  World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_<CoEndlessFlow>d__31_TypeInfo
                 );
    cRam0000000184bde8a6 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_<CoEndlessFlow>d__31_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6ff190


void World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__ReenablePlayer
               (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *__this,
               MethodInfo *method)

{
  float fVar1;
  World_Characters_PlayerCharacter_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  EvolutionHandler_o *pEVar3;
  World_Characters_AMovementController_o *__this_01;
  code *pcVar4;
  System_Collections_Generic_List_CharacterAbility__o *pSVar5;
  UnityEngine_Behaviour_o *pUVar6;
  UnityEngine_EventSystems_EventSystem_o *pUVar7;
  System_Collections_IEnumerator_o *routine;
  int32_t index;
  MethodInfo *method_00;
  
  if (cRam0000000184bde8a7 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_UnregisterVisibilityCloaker__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde8a7 = '\x01';
  }
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((__this_00 == (World_Characters_PlayerCharacter_o *)0x0) ||
     (pMVar2 = (__this_00->fields).super.super.CharacterHealth,
     pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  (pMVar2->fields).Invulnerable = false;
  World_Characters_AStatCharacter<object>__UnregisterVisibilityCloaker
            ((World_Characters_AStatCharacter_TStats__o *)__this_00,
             (World_Characters_IVisibilityCloaker_o *)__this,
             _Method_World_Characters_AStatCharacter<PlayerStats>_UnregisterVisibilityCloaker__);
  pSVar5 = (__this_00->fields)._endscreenDeactivatedAbilities;
  index = 0;
  if (pSVar5 != (System_Collections_Generic_List_CharacterAbility__o *)0x0) {
    while (index < (pSVar5->fields)._size) {
      pSVar5 = (__this_00->fields)._endscreenDeactivatedAbilities;
      if ((pSVar5 == (System_Collections_Generic_List_CharacterAbility__o *)0x0) ||
         (pUVar6 = (UnityEngine_Behaviour_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar5,index,
                              _Method_System_Collections_Generic_List<CharacterAbility>_get_Item__),
         pUVar6 == (UnityEngine_Behaviour_o *)0x0)) goto code_r0x000180712175;
      UnityEngine_Behaviour__set_enabled(pUVar6,true);
      pSVar5 = (__this_00->fields)._endscreenDeactivatedAbilities;
      index = index + 1;
      if (pSVar5 == (System_Collections_Generic_List_CharacterAbility__o *)0x0)
      goto code_r0x000180712175;
    }
    pEVar3 = (__this_00->fields)._evolutionHandler;
    if (pEVar3 != (EvolutionHandler_o *)0x0) {
      EvolutionHandler__ResetFinalBossEvolutionsToDefaultState(pEVar3);
      __this_01 = (__this_00->fields)._movementController;
      if (__this_01 != (World_Characters_AMovementController_o *)0x0) {
        World_Characters_AMovementController__TryEnableMovement
                  (__this_01,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
        MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                  (2,(MoreMountains_TopDownEngine_Character_o *)0x0,(UnityEngine_Collider_o *)0x0);
        pUVar6 = (UnityEngine_Behaviour_o *)(__this_00->fields).super._physicalCollider;
        if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
          method_00 = (MethodInfo *)0x0;
          UnityEngine_Behaviour__set_enabled(pUVar6,true);
          pEVar3 = (__this_00->fields)._evolutionHandler;
          if (pEVar3 != (EvolutionHandler_o *)0x0) {
            (pEVar3->fields)._CanAddEvoPoints_k__BackingField = true;
            pUVar7 = UnityEngine_EventSystems_EventSystem__get_current();
            if (pUVar7 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
              (pUVar7->fields).m_sendNavigationEvents = true;
              fVar1 = (__this_00->fields)._timeToMakeInvisibleToEnemiesAtStartOfExtinction;
              if (0.0 < fVar1) {
                if (cRam0000000184bde821 == '\0') {
                  il2cpp_init_metadata(&
                                World_Characters_PlayerCharacter_<CoMakeInvisibleToEnemiesAtStartOfRun>d__82_TypeInfo
                               );
                  cRam0000000184bde821 = '\x01';
                }
                routine = (System_Collections_IEnumerator_o *)
                          func_0x00018044fd60(
                                             World_Characters_PlayerCharacter_<CoMakeInvisibleToEnemiesAtStartOfRun>d__82_TypeInfo
                                             );
                BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                          ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                           (System_Type_o *)0x0,method_00);
                *(undefined4 *)&routine[1].klass = 0;
                routine[2].klass = (System_Collections_IEnumerator_c *)__this_00;
                func_0x00018044ee10(routine + 2,__this_00);
                *(float *)&routine[2].monitor = fVar1;
                UnityEngine_MonoBehaviour__StartCoroutine
                          ((UnityEngine_MonoBehaviour_o *)__this_00,routine);
              }
              return;
            }
          }
        }
      }
    }
  }
code_r0x000180712175:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ff7a0


void World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager___ctor
               (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *__this,
               MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this_00;
  
  this->_meteorFallingDirection.fields.x = -0.75;
  this->_meteorFallingDirection.fields.y = -1.0;
  this->_endlessCataclysmDuration = 5.0;
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,6);
  this->_fadeCurve = __this_00;
  func_0x00018044ee10(&this->_fadeCurve,__this_00);
  this->_fadeInDuration = 3.0;
  this->_exctinctionHeaderDelay = 2.0;
  this->_fadeOutDuration = 2.0;
  return;
}


