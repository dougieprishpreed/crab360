// RVA 0x6f33a0


void World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack__SetOwner
               (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o
                *__this,MoreMountains_TopDownEngine_Character_o *newOwner,
               MoreMountains_TopDownEngine_CharacterHandleWeapon_o *handleWeapon,MethodInfo *method)

{
  World_AI_AIDetectionController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  code *pcVar4;
  World_AI_AIDetectionController_o *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__SetOwner
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this,newOwner,handleWeapon
             );
  __this_00 = this->super.super._NavMeshController_k__BackingField;
  if (__this_00 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar5 = (World_AI_AIDetectionController_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this_00,
                      _Method_UnityEngine_Component_GetComponent<AIDetectionController>__);
  ppWVar1 = &this->_aIDetectionController;
  this->_aIDetectionController = pWVar5;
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


// RVA 0x6f3330


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o
           *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde721 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_<CoLaunchAttack>d__8_TypeInfo
                 );
    cRam0000000184bde721 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_<CoLaunchAttack>d__8_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6f3430


bool World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack__TryGetEggLayingSpot
               (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o
                *__this,UnityEngine_Vector2_o *spawnPosition,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  World_AI_AIDetectionController_o *pWVar6;
  World_MapGeneration_MapGenerator_o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_01;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int32_t iVar12;
  bool bVar13;
  bool bVar14;
  undefined1 uVar15;
  UnityEngine_Component_o *__this_02;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  longlong lVar18;
  World_MapGeneration_GridCellId_Fields WVar19;
  World_MapGeneration_GridCellId_Fields WVar20;
  System_Collections_Generic_List_object__o *__this_03;
  World_MapGeneration_GridCellId_o gridCellId;
  World_MapGeneration_GridCellId_o cellId;
  int iVar21;
  float fVar22;
  bool bStackX_8;
  int iStackX_24;
  UnityEngine_Vector3_o UStack_138;
  World_MapGeneration_GridCellId_Fields WStack_128;
  undefined4 uStack_120;
  World_MapGeneration_GridCellId_Fields WStack_118;
  World_MapGeneration_GridCellId_Fields WStack_108;
  undefined4 uStack_100;
  World_MapGeneration_GridCellId_Fields WStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  UnityEngine_Vector3_o aUStack_d0 [12];
  
  uStack_d8 = 0;
  spawnPosition->fields = (UnityEngine_Vector2_Fields)0x0;
  pWVar6 = this->_aIDetectionController;
  WStack_118.X = 0;
  WStack_118.Y = 0;
  WStack_f8.X = 0;
  WStack_f8.Y = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  if (pWVar6 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806f3abb;
  if ((pWVar6->fields)._CurrentAttackTarget_k__BackingField ==
      (World_Characters_IAttackableEntity_o *)0x0) {
code_r0x0001806f3ab7:
    bVar14 = false;
  }
  else {
    __this_02 = (UnityEngine_Component_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this)
    ;
    if ((__this_02 == (UnityEngine_Component_o *)0x0) ||
       (pUVar16 = UnityEngine_Component__get_transform(__this_02),
       pUVar16 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001806f3abb;
    pUVar17 = UnityEngine_Transform__get_position(&UStack_138,pUVar16);
    fVar2 = (pUVar17->fields).x;
    fVar3 = (pUVar17->fields).y;
    uVar9._0_4_ = (pUVar17->fields).x;
    uVar9._4_4_ = (pUVar17->fields).y;
    pUVar16 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
    if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806f3abb;
    pUVar17 = UnityEngine_Transform__get_position(&UStack_138,pUVar16);
    fVar22 = (pUVar17->fields).x;
    fVar4 = (pUVar17->fields).y;
    uVar11._0_4_ = (pUVar17->fields).x;
    uVar11._4_4_ = (pUVar17->fields).y;
    fVar5 = this->_distanceToMoveBeforeLayingEggs.fields.y;
    lVar18 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
      lVar18 = FUN_18044d630(lVar18);
    }
    lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
    if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
      lVar18 = FUN_18044d630(lVar18);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar18 + 0xb8);
    if (__this_00 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x0001806f3abb;
    WStack_128.Y = (int32_t)(fVar5 + fVar3);
    WStack_128.X = (int32_t)(-fVar5 + fVar2);
    uStack_120 = 0;
    WVar19 = (World_MapGeneration_GridCellId_Fields)
             World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                       (__this_00,(UnityEngine_Vector3_o *)&WStack_128);
    WStack_128.Y = (int32_t)(-fVar5 + fVar3);
    WStack_128.X = (int32_t)(fVar5 + fVar2);
    uStack_120 = 0;
    WStack_108 = WVar19;
    WVar20 = (World_MapGeneration_GridCellId_Fields)
             World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                       (__this_00,(UnityEngine_Vector3_o *)&WStack_128);
    WStack_128 = WVar20;
    bVar13 = World_MapGeneration_MapGenerator__get_IsBlockingBrambleInPlay
                       (__this_00);
    bStackX_8 = bVar13;
    if (bVar13) {
      UStack_138.fields.z = 0.0;
      UStack_138.fields.x = fVar2;
      UStack_138.fields.y = fVar3;
      bStackX_8 = World_MapGeneration_MapGenerator__IsPositionInBlockingBrambleArea
                            (__this_00,&UStack_138);
      UStack_138.fields.z = 0.0;
      UStack_138.fields.x = fVar22;
      UStack_138.fields.y = fVar4;
      bVar14 = World_MapGeneration_MapGenerator__IsPositionInBlockingBrambleArea
                         (__this_00,&UStack_138);
      if (bVar14 != bStackX_8) goto code_r0x0001806f3ab7;
    }
    __this_03 = (System_Collections_Generic_List_object__o *)
                HashSetBasedSpawningPool__Get<GridCellId>
                          (_Method_ListBasedSpawningPool_Get<GridCellId>__);
    if (WVar19.X <= WVar20.X) {
      iVar12 = WStack_108.Y;
      do {
        for (iVar21 = WStack_128.Y; iVar21 <= iVar12; iVar21 = iVar21 + 1) {
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_118,WVar19.X,iVar21);
          pUVar17 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                              ((UnityEngine_Vector3_o *)&WStack_108,__this_00,
                               (World_MapGeneration_GridCellId_o)WStack_118,false)
          ;
          fVar2 = (pUVar17->fields).x;
          fVar3 = (pUVar17->fields).y;
          uVar10._0_4_ = (pUVar17->fields).x;
          uVar10._4_4_ = (pUVar17->fields).y;
          uVar8._0_4_ = (pUVar17->fields).x;
          uVar8._4_4_ = (pUVar17->fields).y;
          fVar22 = (float)FUN_1805a3020(uVar9,uVar8);
          if ((((this->_distanceToMoveBeforeLayingEggs.fields.x <= fVar22) &&
               (pfVar1 = &this->_distanceToMoveBeforeLayingEggs.fields.y,
               fVar22 < *pfVar1 || fVar22 == *pfVar1)) &&
              (fVar22 = (float)FUN_1805a3020(uVar11,uVar10),
              this->_distanceFromPlayerAllowed.fields.x <= fVar22)) &&
             (pfVar1 = &this->_distanceFromPlayerAllowed.fields.y,
             fVar22 < *pfVar1 || fVar22 == *pfVar1)) {
            if (bVar13) {
              UStack_138.fields.z = 0.0;
              UStack_138.fields.x = fVar2;
              UStack_138.fields.y = fVar3;
              bVar14 = World_MapGeneration_MapGenerator__IsPositionInBlockingBrambleArea
                                 (__this_00,&UStack_138);
              if ((bVar14 != bStackX_8) ||
                 (bVar14 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                                     (__this_00,(World_MapGeneration_GridCellId_o)WStack_118), bVar14)) goto code_r0x0001806f3884;
            }
            if (__this_03 == (System_Collections_Generic_List_object__o *)0x0)
            goto code_r0x0001806f3abb;
            FUN_180004de0(__this_03,WStack_118,
                          _Method_System_Collections_Generic_List<GridCellId>_Add__);
          }
code_r0x0001806f3884:
        }
        WVar19.X = WVar19.X + 1;
        WVar19.Y = 0;
      } while ((int)WVar19.X <= WVar20.X);
    }
    if (__this_03 == (System_Collections_Generic_List_object__o *)0x0) {
code_r0x0001806f3abb:
      /*NullRef*/ THROW();
      return (bool)uVar15;
    }
    bVar14 = false;
    if (0 < (__this_03->fields)._size) {
      ListExtensions__Shuffle<GridCellId>
                ((System_Collections_Generic_IList_T__o *)__this_03,
                 _Method_ListExtensions_Shuffle<GridCellId>__);
      for (iVar21 = 0; iVar21 < (__this_03->fields)._size; iVar21 = iVar21 + 1) {
        gridCellId.fields =
             (World_MapGeneration_GridCellId_Fields)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (__this_03,iVar21,
                        _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
        pUVar17 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                            (aUStack_d0,__this_00,gridCellId,false);
        __this_01 = this->super.super._NavMeshController_k__BackingField;
        if (__this_01 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
        goto code_r0x0001806f3abb;
        UStack_138.fields.x = (pUVar17->fields).x;
        UStack_138.fields.y = (pUVar17->fields).y;
        UStack_138.fields.z = 0.0;
        bVar14 = World_Characters_Enemies_Navigation_NavMeshController__SamplePosition
                           (__this_01,&UStack_138,(UnityEngine_AI_NavMeshHit_o *)&WStack_f8,
                            (System_Nullable_float__o)0x0,(System_Nullable_int__o)0x0);
        if (bVar14) {
          if (bVar13) {
            WStack_128 = WStack_f8;
            uStack_120 = (undefined4)uStack_f0;
            cellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                               (__this_00,(UnityEngine_Vector3_o *)&WStack_128);
            if ((cellId.fields.X != gridCellId.fields.X) ||
               (iStackX_24 = gridCellId.fields.Y, cellId.fields.Y != iStackX_24)) {
              WStack_108 = WStack_f8;
              uStack_100 = (undefined4)uStack_f0;
              bVar14 = World_MapGeneration_MapGenerator__IsPositionInBlockingBrambleArea
                                 (__this_00,(UnityEngine_Vector3_o *)&WStack_108);
              if ((bVar14 != bStackX_8) ||
                 (bVar14 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                                     (__this_00,cellId), bVar14))
              goto code_r0x0001806f3a03;
            }
          }
          bVar14 = true;
          (spawnPosition->fields).x = (float)WStack_f8.X;
          (spawnPosition->fields).y = (float)WStack_f8.Y;
          goto code_r0x0001806f3a2b;
        }
code_r0x0001806f3a03:
      }
      bVar14 = false;
    }
code_r0x0001806f3a2b:
    ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
              ((System_Collections_Generic_List_T__o *)__this_03,
               _Method_ListBasedSpawningPool_Return<GridCellId>__);
  }
  return bVar14;
}


// RVA 0x6f3ad0


void World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o
                *__this,MethodInfo *method)

{
  byte bVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  code *pcVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  
  World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__TurnWeaponOff
            ((World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)__this);
  pWVar2 = this->super.super._StatCharacterOwner_k__BackingField;
  if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
    bVar1 = (World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar2->klass->_2).naturalAligment) &&
       ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Characters_Enemies_BasicEnemyCharacter_TypeInfo)) {
      pWVar4 = (World_Characters_IStatCharacter_o *)0x0;
      if ((pWVar2->klass->_2).typeHierarchy
          [(ulonglong)(World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).naturalAligment -
           1] == (Il2CppClass *)World_Characters_Enemies_BasicEnemyCharacter_TypeInfo) {
        pWVar4 = pWVar2;
      }
                                              (*pWVar4->klass[2].vtable[0xe].methodPtr)(pWVar4,0,pWVar4->klass[2].vtable[0xe].method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f3b80


void World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack___ctor
               (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o
                *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  Helpers_Events_EventBinder_o *__this_00;
  TriggerWhenReadyEvent_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_numEggsToCreate.fields = (UnityEngine_Vector2Int_Fields)0x100000001;
  this->_timeDelayBetweenLayingEggs = 0.5;
  this->_distanceToMoveBeforeLayingEggs.fields.x = 5.0;
  this->_distanceToMoveBeforeLayingEggs.fields.y = 30.0;
  this->_distanceFromPlayerAllowed.fields.x = 8.0;
  this->_distanceFromPlayerAllowed.fields.y = 15.0;
  this->_maxTimeToReachDestinationBeforeGivingUp = 4.0;
  this->_chanceToSpawnSpiderwebUnderNestEgg = 0.5;
  this->super._attackIntroAnimationTelegraphingDuration = 0.4;
  this->super._attackDurationAfterDeploying = 0.2;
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
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super._eventBinder);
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


