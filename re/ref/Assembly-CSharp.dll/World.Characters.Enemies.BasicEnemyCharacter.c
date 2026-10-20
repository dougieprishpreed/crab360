// RVA 0x6fd040


float World_Characters_Enemies_BasicEnemyCharacter__get_LastNormalizedTimeEnemyStatsWereUpdated
                (World_Characters_Enemies_BasicEnemyCharacter_o *__this,MethodInfo *method)

{
  return this->_lastNormalizedTimeEnemyStatsWereUpdated;
}


// RVA 0x6fd030


UnityEngine_Rendering_Universal_PostProcessPass_o *
World_Characters_Enemies_BasicEnemyCharacter__get_EntityStats
          (UnityEngine_Rendering_Universal_UniversalRenderer_o *__this,MethodInfo *method)

{
  return this->m_PostProcessPasses.fields.m_FinalPostProcessPass;
}


// RVA 0x6fccb0


void World_Characters_Enemies_BasicEnemyCharacter__OnDeathAnimFinished
               (World_Characters_Enemies_BasicEnemyCharacter_o *__this,MethodInfo *method)

{
  World_Characters_AStatCharacter<object>__OnDeathAnimFinished
            ((World_Characters_AStatCharacter_TStats__o *)__this,
             _Method_World_Characters_AStatCharacter<EnemyStats>_OnDeathAnimFinished__);
                                          (*(__this->klass->vtable)._131_ReturnToSpawningPool.methodPtr)
            (__this,(__this->klass->vtable)._131_ReturnToSpawningPool.method);
  return;
}


// RVA 0x6fcb10


void World_Characters_Enemies_BasicEnemyCharacter__Initialization
               (World_Characters_Enemies_BasicEnemyCharacter_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *pUVar2;
  uint uVar3;
  World_AI_AIDetectionController_o *pWVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *pTVar6;
  System_Collections_Generic_List_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int___o *pSVar7;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar8;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *pUVar9;
  code *pcVar10;
  longlong lVar11;
  bool bVar12;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_00;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *callback;
  System_Delegate_o *d2;
  System_Comparison_T__o *comparison;
  int index;
  undefined1 auStack_48 [8];
  System_Action_o *pSStack_40;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o aUStack_38 [2];
  
  if (cRam0000000184bde8c8 == '\0') {
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcb2e;
    il2cpp_init_metadata(&Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_Initialization__);
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcb3a;
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_AiDetectionController__
                 );
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcb46;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcb52;
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<EnemyStats>_get_Health__);
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcb5e;
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_BasicEnemyCharacter_CheckForTargetedDamageIncrease__
                 );
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcb6a;
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_BasicEnemyCharacter_CheckIfPlayerIsAttackingWithSpecialModifiers__
                 );
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcb76;
    il2cpp_init_metadata(&TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo);
    cRam0000000184bde8c8 = '\x01';
  }
  aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcb91;
  World_Characters_Enemies_BasicEnemyCharacter__InitEnemyInstanceStatsIfNeeded
            (__this);
  aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcba0;
  World_Characters_Enemies_AEnemyCharacter<object>__Initialization
            ((World_Characters_Enemies_AEnemyCharacter_TStats__o *)__this,
             _Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_Initialization__);
  pWVar4 = this->super._aiDetectionController;
  if (pWVar4 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806fccaa;
  aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcbb7;
  bVar12 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(pWVar4);
  if (!bVar12) {
    pWVar4 = this->super._aiDetectionController;
    if (pWVar4 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806fccaa;
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcbd6;
    bVar12 = World_AI_AIDetectionController__get_IsAlpha(pWVar4);
    if (bVar12) {
      aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcbe6;
      __this_00 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)
                  Singleton_get_Instance(
                               _Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__
                               );
      if (__this_00 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0)
      goto code_r0x0001806fccaa;
      aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcbff;
      bVar12 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                         (__this_00,6);
      if (bVar12) {
        pMVar5 = this->super.super.super.CharacterHealth;
        if (pMVar5 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806fccaa;
        pTVar6 = (pMVar5->fields).OnPreHit;
        aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcc23;
        callback = (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *)
                   func_0x00018044fd60(
                                      TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo
                                      );
        aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcc3b;
        TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate___ctor();
        if (pTVar6 == (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *)0x0)
        goto code_r0x0001806fccaa;
        aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcc51;
        TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__Register
                  (pTVar6,callback,0);
      }
    }
  }
  pMVar5 = this->super.super.super.CharacterHealth;
  if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pTVar6 = (pMVar5->fields).OnPreHit;
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcc6d;
    d2 = (System_Delegate_o *)
         func_0x00018044fd60(
                            TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo
                            );
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fcc85;
    TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate___ctor();
    if (pTVar6 != (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *)0x0) {
      if (cRam0000000184be70c3 == '\0') {
        il2cpp_init_metadata(&
                      System_Comparison<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_TypeInfo
                      ,d2,0,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>__ctor__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>_get_Key__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_Add__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_Sort__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_get_Count__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_get_Item__
                     );
        il2cpp_init_metadata();
        cRam0000000184be70c3 = '\x01';
      }
      pSVar7 = (pTVar6->fields)._callbacks;
      index = 0;
      auStack_48 = (undefined1  [8])0x0;
      pSStack_40 = (System_Action_o *)0x0;
      do {
        if (pSVar7 == (System_Collections_Generic_List_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int___o
                       *)0x0) {
code_r0x00018208a09e:
          /*NullRef*/ THROW();
          return;
        }
        if ((pSVar7->fields)._size <= index) {
          System_ValueTuple<object__int>___ctor
                    ((MoreMountains_InventoryEngine_InventoryDisplay_ItemQuantity_o *)auStack_48,
                     (System_String_o *)d2,0,
                     _Method_System_Collections_Generic_KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>__ctor__
                    );
          lVar11 = 
          _Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_Add__
          ;
          pSVar8 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                   (pTVar6->fields)._callbacks;
          if (pSVar8 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
            piVar1 = &(pSVar8->fields)._version;
            *piVar1 = *piVar1 + 1;
            pUVar9 = (pSVar8->fields)._items;
            if (pUVar9 != (UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *)0x0) {
              uVar3 = (pSVar8->fields)._size;
              if (uVar3 < (uint)pUVar9->max_length) {
                (pSVar8->fields)._size = uVar3 + 1;
                if ((uint)pUVar9->max_length <= uVar3) {
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                pUVar2 = pUVar9->m_Items + (int)uVar3;
                *(undefined4 *)&(pUVar2->fields).displayName = auStack_48._0_4_;
                *(undefined4 *)((longlong)&(pUVar2->fields).displayName + 4) = auStack_48._4_4_;
                *(int32_t *)&(pUVar2->fields).action = (int32_t)pSStack_40;
                *(undefined4 *)((longlong)&(pUVar2->fields).action + 4) = pSStack_40._4_4_;
                func_0x00018044ee10(pUVar9->m_Items + (int)uVar3,0);
              }
              else {
                aUStack_38[0].fields.displayName._0_4_ = auStack_48._0_4_;
                aUStack_38[0].fields.displayName._4_4_ = auStack_48._4_4_;
                aUStack_38[0].fields.action = pSStack_40;
                System_Collections_Generic_List<KeyValuePair<object__bool>>__AddWithResize
                          (pSVar8,aUStack_38,
                           *(MethodInfo_DF1B70 **)
                            (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              pSVar8 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                       (pTVar6->fields)._callbacks;
              comparison = (System_Comparison_T__o *)
                           func_0x00018044fd60(
                                              System_Comparison<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_TypeInfo
                                              );
              System_Func<Decimal__Decimal__object>___ctor();
              if (pSVar8 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                            0x0) {
                System_Collections_Generic_List<KeyValuePair<object__bool>>__Sort
                          (pSVar8,comparison,
                           _Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_Sort__
                          );
                return;
              }
            }
          }
          goto code_r0x00018208a09e;
        }
        pSVar8 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                 (pTVar6->fields)._callbacks;
        if (pSVar8 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
        goto code_r0x00018208a09e;
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  (aUStack_38,pSVar8,index,
                   _Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_get_Item__
                  );
        bVar12 = System_Delegate__op_Equality
                           ((System_Delegate_o *)
                            CONCAT44(aUStack_38[0].fields.displayName._4_4_,
                                     aUStack_38[0].fields.displayName._0_4_),d2);
        if (bVar12) {
          return;
        }
        pSVar7 = (pTVar6->fields)._callbacks;
        index = index + 1;
      } while( true );
    }
  }
code_r0x0001806fccaa:
  aUStack_38[0].fields.action = (System_Action_o *)&UNK_1806fccaf;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fcd00


void World_Characters_Enemies_BasicEnemyCharacter__OnEnable
               (World_Characters_Enemies_BasicEnemyCharacter_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  float fVar4;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  UnityEngine_Behaviour_o *pUVar5;
  UnityEngine_AI_NavMeshAgent_o *pUVar6;
  World_AI_AIDetectionController_o *pWVar7;
  World_Statuses_StatusController_o *pWVar8;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar9;
  TriggerWhenReadyEvent_o *__this_01;
  code *pcVar10;
  bool bVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  System_Type_o *pSVar14;
  Il2CppObject *pIVar15;
  UnityEngine_GameObject_o *pUVar16;
  Il2CppObject *pIVar17;
  System_String_o *pSVar18;
  UnityEngine_Animator_o *pUVar19;
  longlong lVar20;
  longlong lVar21;
  System_Action_o *callback;
  World_Characters_Enemies_BasicEnemyCharacter_o *enemyCharacter;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  World_Characters_Enemies_BasicEnemyCharacter__InitEnemyInstanceStatsIfNeeded
            (__this);
  lVar21 = _Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_OnEnable__;
  if (__this != (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) {
    World_Characters_AStatCharacter<object>__OnEnable
              ((World_Characters_AStatCharacter_TStats__o *)__this,
               *(MethodInfo_17D7870 **)(*(longlong *)(*(longlong *)(lVar21 + 0x20) + 0xc0) + 0x60));
    pUVar12 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
      pUVar13 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_28,pUVar12);
      fVar4 = (pUVar13->fields).z;
      uVar1 = (pUVar13->fields).x;
      uVar2 = (pUVar13->fields).y;
      this->super._lastPos.fields.x = (float)uVar1;
      this->super._lastPos.fields.y = (float)uVar2;
      this->super._lastStoppedPosition.fields.x = (float)uVar1;
      this->super._lastStoppedPosition.fields.y = (float)uVar2;
      this->super._lastPos.fields.z = fVar4;
      this->super._lastStoppedPosition.fields.z = fVar4;
      __this_00 = this->super.super._gridCellTrackable;
      if (__this_00 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
        World_MapGeneration_WorldMapGridCellTrackable__RefreshPosition
                  (__this_00,true);
        pUVar5 = (UnityEngine_Behaviour_o *)this->super._navMeshAgent;
        if (pUVar5 != (UnityEngine_Behaviour_o *)0x0) {
          UnityEngine_Behaviour__set_enabled(pUVar5,false);
          pUVar5 = (UnityEngine_Behaviour_o *)this->super._navMeshAgent;
          if (pUVar5 != (UnityEngine_Behaviour_o *)0x0) {
            UnityEngine_Behaviour__set_enabled(pUVar5,true);
            pUVar6 = this->super._navMeshAgent;
            pUVar12 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if ((pUVar12 != (UnityEngine_Transform_o *)0x0) &&
               (pUVar13 = UnityEngine_Transform__get_position(&UStack_18,pUVar12),
               pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0)) {
              UStack_28.x = (pUVar13->fields).x;
              UStack_28.y = (pUVar13->fields).y;
              UStack_28.z = (pUVar13->fields).z;
              UnityEngine_AI_NavMeshAgent__Warp
                        (pUVar6,(UnityEngine_Vector3_o *)&UStack_28);
              pUVar6 = this->super._navMeshAgent;
              if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                bVar11 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(pUVar6);
                if (!bVar11) {
                  pWVar7 = this->super._aiDetectionController;
                  if (pWVar7 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001816f2a4b;
                  bVar11 = World_AI_AIDetectionController__get_IsBossOrBabyBoss
                                     (pWVar7);
                  if (!bVar11) {
                    pSVar14 = System_Object__GetType((Il2CppObject *)__this);
                    if (this->super.super._gridCellTrackable !=
                        (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
                      pIVar15 = (Il2CppObject *)
                                func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo);
                      pUVar16 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)__this);
                      if (pUVar16 != (UnityEngine_GameObject_o *)0x0) {
                        pIVar17 = (Il2CppObject *)func_0x00018347d990(pUVar16,0);
                        pSVar18 = System_String__Format
                                            (_Str___0___Spawned_enemy_off_of_NavMesh___1_____2___Returning_to_
                                             ,(Il2CppObject *)pSVar14,pIVar15,pIVar17);
                        UnityEngine_Debug__LogError((Il2CppObject *)pSVar18);
                        (*(__this->klass->vtable)._131_ReturnToSpawningPool.methodPtr)
                                  (__this,(__this->klass->vtable)._131_ReturnToSpawningPool.method);
                        return;
                      }
                    }
                    /*NullRef*/ THROW();
                    return;
                  }
                  pSVar14 = System_Object__GetType((Il2CppObject *)__this);
                  if (this->super.super._gridCellTrackable ==
                      (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
code_r0x0001816f2a57:
                    /*NullRef*/ THROW();
                    return;
                  }
                  pIVar15 = (Il2CppObject *)
                            func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo);
                  pUVar16 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)__this);
                  if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001816f2a57;
                  pIVar17 = (Il2CppObject *)func_0x00018347d990(pUVar16,0);
                  pSVar18 = System_String__Format
                                      (_Str___0___Spawned_boss_off_of_NavMesh___1_____2___Avoiding_retur
                                       ,(Il2CppObject *)pSVar14,pIVar15,pIVar17);
                  UnityEngine_Debug__LogError((Il2CppObject *)pSVar18);
                }
                pUVar19 = (UnityEngine_Animator_o *)
                          (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                                    (__this,(__this->klass->vtable)._8_get_Animator.method);
                lVar20 = *(longlong *)(*(longlong *)(*(longlong *)(lVar21 + 0x20) + 0xc0) + 0x78);
                if ((*(byte *)(lVar20 + 0x135) & 1) == 0) {
                  lVar20 = FUN_18044d630(lVar20);
                }
                if (*(int *)(lVar20 + 0xe4) == 0) {
                  func_0x00018044fe60(lVar20);
                }
                lVar21 = *(longlong *)(*(longlong *)(*(longlong *)(lVar21 + 0x20) + 0xc0) + 0x78);
                if ((*(byte *)(lVar21 + 0x135) & 1) == 0) {
                  lVar21 = FUN_18044d630(lVar21);
                }
                if (pUVar19 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__Play
                            (pUVar19,*(int32_t *)(*(longlong *)(lVar21 + 0xb8) + 4));
                  pUVar19 = (UnityEngine_Animator_o *)
                            (*(__this->klass->vtable)._8_get_Animator.methodPtr)(__this);
                  if (pUVar19 != (UnityEngine_Animator_o *)0x0) {
                    UnityEngine_Animator__Update(pUVar19,0.0);
                    pWVar7 = this->super._aiDetectionController;
                    if (pWVar7 != (World_AI_AIDetectionController_o *)0x0) {
                      pWVar8 = this->super.super._StatusController_k__BackingField;
                      bVar11 = World_AI_AIDetectionController__get_IsAlpha(pWVar7)
                      ;
                      if (bVar11) {
                        pWVar7 = this->super._aiDetectionController;
                        if (pWVar7 == (World_AI_AIDetectionController_o *)0x0)
                        goto code_r0x0001816f2a4b;
                        bVar11 = World_AI_AIDetectionController__get_IsBossOrBabyBoss
                                           (pWVar7);
                        bVar11 = !bVar11;
                      }
                      if (pWVar8 != (World_Statuses_StatusController_o *)0x0) {
                        World_Statuses_StatusController__SetAlpha(pWVar8,bVar11);
                        pWVar7 = this->super._aiDetectionController;
                        if (pWVar7 != (World_AI_AIDetectionController_o *)0x0) {
                          pWVar8 = this->super.super._StatusController_k__BackingField;
                          bVar11 = World_AI_AIDetectionController__get_IsBossOrBabyBoss
                                             (pWVar7);
                          if (pWVar8 != (World_Statuses_StatusController_o *)0x0) {
                            World_Statuses_StatusController__SetBoss
                                      (pWVar8,bVar11,false);
                            (*(__this->klass->vtable)._117_SetSprintMode.methodPtr)(__this,0);
                            pWVar9 = this->super._navMeshController;
                            if (pWVar9 != (World_Characters_Enemies_Navigation_NavMeshController_o *
                                          )0x0) {
                              World_Characters_AMovementController__TryEnableMovement
                                        ((World_Characters_AMovementController_o *)pWVar9,
                                         (World_Characters_Enemies_Navigation_IMovementDisabler_o *)
                                         __this);
                              bVar3 = (World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).
                                      naturalAligment;
                              if (((__this->klass->_2).naturalAligment < bVar3) ||
                                 ((__this->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
                                  (Il2CppClass *)
                                  World_Characters_Enemies_BasicEnemyCharacter_TypeInfo)) {
                                bVar11 = false;
                              }
                              else {
                                bVar11 = true;
                              }
                              pWVar9 = this->super._navMeshController;
                              enemyCharacter = (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0
                              ;
                              if (bVar11) {
                                enemyCharacter = __this;
                              }
                              if (pWVar9 != (World_Characters_Enemies_Navigation_NavMeshController_o
                                             *)0x0) {
                                World_Characters_Enemies_Navigation_NavMeshController__InitialiseEnemyStats
                                          (pWVar9,enemyCharacter);
                                pWVar7 = this->super._aiDetectionController;
                                if (pWVar7 != (World_AI_AIDetectionController_o *)0x0) {
                                  __this_01 = (pWVar7->fields).TriggerWhenBehaviourTreeReady;
                                  callback = (System_Action_o *)
                                             func_0x00018044fd60(System_Action_TypeInfo);
                                  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                                  if (__this_01 != (TriggerWhenReadyEvent_o *)0x0) {
                                    TriggerWhenReadyEvent__TriggerWhenReady
                                              (__this_01,callback);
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
              }
            }
          }
        }
      }
    }
  }
code_r0x0001816f2a4b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fc630


float World_Characters_Enemies_BasicEnemyCharacter__CalculateDamageValue
                (World_Characters_Enemies_BasicEnemyCharacter_o *__this,
                World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *owningAttack,
                int32_t attackDamageType,int32_t damageMode,
                System_Func_float__o *customDamageCallback,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  World_WorldStats_o *pWVar4;
  float fVar5;
  float fVar6;
  
  if (cRam0000000184bde8ca == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_AiDetectionController__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<EnemyStats>_CalculateDamageValue__);
    cRam0000000184bde8ca = '\x01';
  }
  fVar5 = World_Characters_AStatCharacter<object>__CalculateDamageValue
                    ((World_Characters_AStatCharacter_TStats__o *)__this,owningAttack,
                     attackDamageType,damageMode,customDamageCallback,
                     _Method_World_Characters_AStatCharacter<EnemyStats>_CalculateDamageValue__);
  pWVar1 = this->super._aiDetectionController;
  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
    bVar3 = World_AI_AIDetectionController__get_IsShiny(pWVar1);
    if (bVar3) {
      pWVar4 = World_WorldStats__get_Instance();
      pWVar1 = this->super._aiDetectionController;
      if ((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
         (pWVar4 == (World_WorldStats_o *)0x0)) goto code_r0x0001806fc752;
      fVar6 = World_WorldStats__GetShinyDamageMultiplier
                        (pWVar4,(pWVar1->fields)._enemyRank);
      fVar5 = fVar6 * fVar5;
    }
    pWVar4 = World_WorldStats__get_Instance();
    pWVar1 = this->super._aiDetectionController;
    if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
       (bVar3 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(pWVar1),
       pWVar4 != (World_WorldStats_o *)0x0)) {
      fVar6 = World_WorldStats__GetDamageMultiplierBasedOnCarcinisationLevel
                        (pWVar4,bVar3);
      return fVar6 * fVar5;
    }
  }
code_r0x0001806fc752:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar5 = (float)(*pcVar2)();
  return fVar5;
}


// RVA 0x6fc8d0


float World_Characters_Enemies_BasicEnemyCharacter__CheckIfPlayerIsAttackingWithSpecialModifiers
                (World_Characters_Enemies_BasicEnemyCharacter_o *__this,float originalDamage,
                float currentDamage,UnityEngine_GameObject_o *instigator,MethodInfo *method)

{
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  float extraout_XMM0_Da;
  float fVar5;
  float fVar6;
  World_Characters_IAttackableEntity_o *apWStack_48 [8];
  
  apWStack_48[0] = (World_Characters_IAttackableEntity_o *)0x0;
  if (0.0 < currentDamage) {
    bVar2 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
    if ((bVar2) && (instigator != (UnityEngine_GameObject_o *)0x0)) {
      bVar2 = GameObjectExtensions__TryGetIAttackableEntity
                        (instigator,apWStack_48);
      if (bVar2) {
        if (apWStack_48[0] == (World_Characters_IAttackableEntity_o *)0x0) {
code_r0x0001806fca11:
          FUN_18044fdc0();
          pcVar1 = (code *)swi(3);
          fVar6 = (float)(*pcVar1)();
          return fVar6;
        }
        cVar3 = FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo);
        if (cVar3 != '\0') {
          pWVar4 = World_Stats_PlayerStats__get_Instance();
          if ((pWVar4 == (World_Stats_PlayerStats_o *)0x0) ||
             (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                          (pWVar4->fields).AdditionalDamageToAlphas,
             __this_00 == (MoreMountains_InventoryEngine_Inventory_o *)0x0))
          goto code_r0x0001806fca11;
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          fVar5 = (extraout_XMM0_Da - 1.0) * originalDamage;
          fVar6 = 0.0;
          if (0.0 <= fVar5) {
            fVar6 = fVar5;
          }
          currentDamage = fVar6 + currentDamage;
        }
      }
    }
  }
  return currentDamage;
}


// RVA 0x6fc760


float World_Characters_Enemies_BasicEnemyCharacter__CheckForTargetedDamageIncrease
                (World_Characters_Enemies_BasicEnemyCharacter_o *__this,float originalDamage,
                float currentDamage,UnityEngine_GameObject_o *instigator,MethodInfo *method)

{
  World_Statuses_StatusController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  World_WorldStats_o *pWVar4;
  float fVar5;
  float fVar6;
  World_Characters_IAttackableEntity_o *apWStack_48 [8];
  
  apWStack_48[0] = (World_Characters_IAttackableEntity_o *)0x0;
  if (0.0 < currentDamage) {
    bVar2 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
    if ((bVar2) && (instigator != (UnityEngine_GameObject_o *)0x0)) {
      __this_00 = this->super.super._StatusController_k__BackingField;
      if (__this_00 == (World_Statuses_StatusController_o *)0x0) goto code_r0x0001806fc8be;
      bVar2 = World_Statuses_StatusController__HasStatus(__this_00,0x100);
      if (bVar2) {
        bVar2 = GameObjectExtensions__TryGetIAttackableEntity
                          (instigator,apWStack_48);
        if (bVar2) {
          if (apWStack_48[0] == (World_Characters_IAttackableEntity_o *)0x0) {
code_r0x0001806fc8be:
            FUN_18044fdc0();
            pcVar1 = (code *)swi(3);
            fVar5 = (float)(*pcVar1)();
            return fVar5;
          }
          cVar3 = FUN_180003600(7,World_Characters_IAttackableEntity_TypeInfo);
          if (cVar3 != '\0') {
            pWVar4 = World_WorldStats__get_Instance();
            if (pWVar4 == (World_WorldStats_o *)0x0) goto code_r0x0001806fc8be;
            fVar6 = ((pWVar4->fields)._TrackedEnemiesDamageMultiplier_k__BackingField - 1.0) *
                    originalDamage;
            fVar5 = 0.0;
            if (0.0 <= fVar6) {
              fVar5 = fVar6;
            }
            currentDamage = fVar5 + currentDamage;
          }
        }
      }
    }
  }
  return currentDamage;
}


// RVA 0x6fca20


void World_Characters_Enemies_BasicEnemyCharacter__InitEnemyInstanceStatsIfNeeded
               (World_Characters_Enemies_BasicEnemyCharacter_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  World_Stats_BasicEnemyStatsData_o *defaultEnemyStatsData;
  Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this_01;
  code *pcVar1;
  int32_t targetCharacterType;
  longlong lVar2;
  World_Stats_EnemyStats_o *pWVar3;
  
  if (cRam0000000184bde8cd == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_AiDetectionController__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__);
    cRam0000000184bde8cd = '\x01';
  }
  if (this->_enemyStatsForThisInstance != (World_Stats_EnemyStats_o *)0x0) {
    return;
  }
  lVar2 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  __this_00 = this->super._aiDetectionController;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    defaultEnemyStatsData = this->_basicEnemyStats;
    __this_01 = (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)
                **(undefined8 **)(lVar2 + 0xb8);
    targetCharacterType =
         World_AI_AIDetectionController__get_CharacterType(__this_00);
    if (__this_01 != (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)0x0) {
      pWVar3 = Unlockables_Difficulties_DifficultiesRuntimeManager__GenerateEnemyStats
                         (__this_01,defaultEnemyStatsData,targetCharacterType);
      this->_enemyStatsForThisInstance = pWVar3;
      func_0x00018044ee10(&this->_enemyStatsForThisInstance,pWVar3);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fcd50


void World_Characters_Enemies_BasicEnemyCharacter__OnPulledFromSpawningPool
               (World_Characters_Enemies_BasicEnemyCharacter_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  World_Stats_EnemyStats_o *pWVar3;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  System_Collections_Generic_IList_T__o *list;
  UnityEngine_ILogger_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  longlong lVar8;
  System_Type_o *arg0;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *pUVar11;
  longlong lVar12;
  undefined8 unaff_RBX;
  float extraout_XMM0_Da;
  undefined8 uVar13;
  
  if (cRam0000000184bde8ce == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_OnPulledFromSpawningPool__
                 );
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_AiDetectionController__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<EnemyStats>_get_Health__);
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    cRam0000000184bde8ce = '\x01';
  }
  World_Characters_Enemies_BasicEnemyCharacter__InitEnemyInstanceStatsIfNeeded
            (__this);
  lVar8 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)**(undefined8 **)(lVar8 + 0xb8) ==
      (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)0x0) {
code_r0x0001806fceb9:
    /*NullRef*/ THROW();
    return;
  }
  uVar13 = 0;
  Unlockables_Difficulties_DifficultiesRuntimeManager__ApplyRunProgressionChangesToEnemyStats
            ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)
             **(undefined8 **)(lVar8 + 0xb8),this->super._aiDetectionController,
             this->_enemyStatsForThisInstance,this->_basicEnemyStats,
             &this->_lastNormalizedTimeEnemyStatsWereUpdated);
  pWVar3 = this->_enemyStatsForThisInstance;
  if ((pWVar3 == (World_Stats_EnemyStats_o *)0x0) ||
     (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar3->fields).super.super.MaxHp,
     __this_00 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001806fceb9;
  pMVar4 = this->super.super.super.CharacterHealth;
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
  if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806fceb9;
  (pMVar4->fields).MaximumHealth = extraout_XMM0_Da;
  (pMVar4->fields).InitialHealth = extraout_XMM0_Da;
  pMVar4 = this->super.super.super.CharacterHealth;
  if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806fceb9;
  fVar2 = (pMVar4->fields).MaximumHealth;
  pfVar1 = &(pMVar4->fields).CurrentHealth;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    (*(pMVar4->klass->vtable)._37_ResetHealthToMaxHealth.methodPtr)();
  }
  pMVar4 = this->super.super.super.CharacterHealth;
  if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806fceb9;
  MoreMountains_TopDownEngine_Health__HideHealthAndPlatingBars(pMVar4);
  lVar8 = _Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_OnPulledFromSpawningPool__;
  if ((__this == (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) ||
     (pMVar4 = this->super.super.super.CharacterHealth,
     pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto code_r0x0001816f2c0f;
  (*(pMVar4->klass->vtable)._33_Revive.methodPtr)(pMVar4,(pMVar4->klass->vtable)._33_Revive.method);
  x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._8_get_Animator.methodPtr)(__this);
  bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pUVar11 = (UnityEngine_Animator_o *)
              (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                        (__this,(__this->klass->vtable)._8_get_Animator.method);
    lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x78);
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = FUN_18044d630(lVar12);
    }
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x00018044fe60(lVar12);
    }
    lVar8 = *(longlong *)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x78);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if (pUVar11 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001816f2c0f;
    UnityEngine_Animator__Play
              (pUVar11,*(int32_t *)(*(longlong *)(lVar8 + 0xb8) + 4));
    pUVar11 = (UnityEngine_Animator_o *)
              (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                        (__this,(__this->klass->vtable)._8_get_Animator.method);
    if (pUVar11 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001816f2c0f;
    UnityEngine_Animator__Update(pUVar11,0.0);
  }
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  pIVar9 = (Il2CppObject *)**(undefined8 **)(lVar8 + 0xb8);
  if (pIVar9 != (Il2CppObject *)0x0) {
    list = (System_Collections_Generic_IList_T__o *)pIVar9[2].monitor;
    bVar7 = ListExtensions__AddIfNotExists<object>
                      (list,(Il2CppObject *)__this,
                       _Method_ListExtensions_AddIfNotExists<IEnemyCharacter>__);
    if (bVar7) {
      *(int *)&pIVar9[9].klass = *(int *)&pIVar9[9].klass + 1;
      *(undefined1 *)&pIVar9[9].monitor = 1;
      return;
    }
    arg0 = System_Object__GetType(pIVar9);
    if (__this == (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pIVar9 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo,__this);
    pSVar10 = System_String__Format
                        (_Str___0___Unable_to_register_enemy___1_,(Il2CppObject *)arg0,pIVar9);
    pUVar5 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar5 != (UnityEngine_ILogger_o *)0x0) {
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar5,2,pSVar10,uVar13,unaff_RBX);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001816f2c0f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fcec0


void World_Characters_Enemies_BasicEnemyCharacter__ReturnToSpawningPool
               (World_Characters_Enemies_BasicEnemyCharacter_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_IEnemyCharacter__o *__this_00;
  World_AI_AIDetectionController_o *__this_01;
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  UnityEngine_Animator_o *__this_02;
  Il2CppObject *arg0;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Object_o *x;
  longlong lVar5;
  System_Type_o *arg0_00;
  System_String_o *message;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  if (cRam0000000184bde8cf == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_AiDetectionController__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<IEnemyCharacter>_Invoke__);
    il2cpp_init_metadata(&Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<BasicEnemyCharacter>__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde8cf = '\x01';
  }
  __this_02 = (UnityEngine_Animator_o *)(*(__this->klass->vtable)._8_get_Animator.methodPtr)(__this)
  ;
  if (__this_02 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__WriteDefaultValues(__this_02);
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_00 = World_WorldEvents_TypeInfo->static_fields->EnemyReturnedToSpawningPool;
    if (__this_00 != (Helpers_Events_Event_IEnemyCharacter__o *)0x0) {
      __this_01 = this->super._aiDetectionController;
      if (__this_01 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806fcfc0;
      arg0 = (Il2CppObject *)
             World_AI_AIDetectionController__get_EnemyCharacter(__this_01);
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_00,arg0,
                 _Method_Helpers_Events_Event<IEnemyCharacter>_Invoke__);
    }
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,false);
      lVar2 = _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<BasicEnemyCharacter>__;
      if (*(longlong *)
           (_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<BasicEnemyCharacter>__ + 0x38) ==
          0) {
        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        il2cpp_init_metadata();
        if (*(longlong *)(lVar2 + 0x38) == 0) {
          FUN_18044d6b0();
        }
      }
      aUStackX_10[0].m_Handle = 0;
      bVar3 = ApplicationQuitHelper__get_IsExitingPlayMode();
      if (!bVar3) {
        bVar3 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
        if (!bVar3) {
          if (__this == (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) goto LAB_180b0311e;
          x = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
          bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
          if (!bVar3) {
            pUVar4 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
              /*NullRef*/ THROW();
              return;
            }
            aUStackX_10[0].m_Handle =
                 (int32_t)UnityEngine_GameObject__get_scene(pUVar4);
            bVar3 = UnityEngine_SceneManagement_Scene__get_isLoaded
                              ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
            if (bVar3) {
              lVar5 = *(longlong *)
                       (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
              if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
                lVar5 = FUN_18044d630(lVar5);
              }
              lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
              if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
                lVar5 = FUN_18044d630(lVar5);
              }
              if ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
                  (SpawningPoolManager_o *)0x0) {
                SpawningPoolManager__ReturnToPool<object>
                          ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8),
                           (Il2CppObject *)__this,
                           *(MethodInfo_BE2D70 **)(*(longlong *)(lVar2 + 0x38) + 0x10));
                return;
              }
              goto LAB_180b0311e;
            }
          }
        }
        handle.fields.value =
             (System_RuntimeTypeHandle_Fields)
             ((System_RuntimeTypeHandle_Fields *)(*(longlong *)(lVar2 + 0x38) + 8))->value;
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        arg0_00 = System_Type__GetTypeFromHandle(handle);
        message = System_String__Format
                            (_Str__SpawningPool__Tried_returning_a__0__when_it_had_already_bee,
                             (Il2CppObject *)arg0_00);
        UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      }
      return;
    }
  }
code_r0x0001806fcfc0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fcfd0


void World_Characters_Enemies_BasicEnemyCharacter___ctor
               (World_Characters_Enemies_BasicEnemyCharacter_o *__this,MethodInfo *method)

{
  longlong lVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  System_Collections_Generic_HashSet_object__o *__this_00;
  
  if (*(int *)&(World_Characters_Enemies_AEnemyCharacter<EnemyStats>_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  lVar1 = _Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>__ctor__;
  this->super._regularEnemyDynamicMassVariation.fields.x = 0.8;
  this->super._regularEnemyDynamicMassVariation.fields.y = 1.0;
  this->super._alphaEnemyDynamicMassVariation.fields.x = 1.1;
  this->super._alphaEnemyDynamicMassVariation.fields.y = 1.4;
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x80);
  if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = FUN_18044d630(lVar1);
  }
  if (*(int *)(lVar1 + 0xe4) == 0) {
    func_0x00018044fe60(lVar1);
  }
  pHVar2 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar2);
  this->super.super._eventBinder = pHVar2;
  func_0x00018044ee10(&this->super.super._eventBinder);
  pHVar2 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar2);
  this->super.super._statsEventBinder = pHVar2;
  func_0x00018044ee10(&this->super.super._statsEventBinder,pHVar2);
  this->super.super._hitReactionControllerScaleMultiplier = 1.0;
  this->super.super._courtedTargetControllerScaleMultiplier = 1.0;
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<Collision2D>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<Collision2D>__ctor__);
  this->super.super._OnCollidedWithObject_k__BackingField =
       (Helpers_Events_Event_Collision2D__o *)pHVar3;
  func_0x00018044ee10(&this->super.super._OnCollidedWithObject_k__BackingField,pHVar3);
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<IStatCharacter>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<IStatCharacter>__ctor__);
  this->super.super._OnDeathAnimComplete_k__BackingField =
       (Helpers_Events_Event_IStatCharacter__o *)pHVar3;
  func_0x00018044ee10(&this->super.super._OnDeathAnimComplete_k__BackingField,pHVar3);
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<IStatCharacter__bool>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<IStatCharacter__bool>__ctor__);
  this->super.super.OnVisibilityChanged =
       (Helpers_Events_Event_IStatCharacter__bool__o *)pHVar3;
  func_0x00018044ee10(&this->super.super.OnVisibilityChanged,pHVar3);
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<IVisibilityCloaker>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,_Method_System_Collections_Generic_HashSet<IVisibilityCloaker>__ctor__);
  this->super.super._activeVisibilityCloakers =
       (System_Collections_Generic_HashSet_IVisibilityCloaker__o *)__this_00;
  func_0x00018044ee10(&this->super.super._activeVisibilityCloakers,__this_00);
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<ETemporaryModifierType__int>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<ETemporaryModifierType__int>__ctor__);
  this->super.super._OnTemporaryModifierChanged_k__BackingField =
       (Helpers_Events_Event_ETemporaryModifierType__int__o *)pHVar3;
  func_0x00018044ee10(&this->super.super._OnTemporaryModifierChanged_k__BackingField,
                      pHVar3);
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<ETemporaryModifierType__float>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<ETemporaryModifierType__float>__ctor__);
  this->super.super._OnFillableTemporaryModifierChanged_k__BackingField =
       (Helpers_Events_Event_ETemporaryModifierType__float__o *)pHVar3;
  func_0x00018044ee10(&this->super.super.
                       _OnFillableTemporaryModifierChanged_k__BackingField,pHVar3);
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<ETemporaryModifierType>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<ETemporaryModifierType>__ctor__);
  this->super.super._OnHideTemporaryModifier_k__BackingField =
       (Helpers_Events_Event_ETemporaryModifierType__o *)pHVar3;
  func_0x00018044ee10(&this->super.super._OnHideTemporaryModifier_k__BackingField,pHVar3)
  ;
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EAppliedStatus>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<EAppliedStatus>__ctor__);
  this->super.super._OnStatusAdded_k__BackingField =
       (Helpers_Events_Event_EAppliedStatus__o *)pHVar3;
  func_0x00018044ee10(&this->super.super._OnStatusAdded_k__BackingField,pHVar3);
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EAppliedStatus>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<EAppliedStatus>__ctor__);
  this->super.super._OnStatusRemoved_k__BackingField =
       (Helpers_Events_Event_EAppliedStatus__o *)pHVar3;
  func_0x00018044ee10(&this->super.super._OnStatusRemoved_k__BackingField,pHVar3);
  this->super.super._CooldownMultiplierDueToSoak_k__BackingField = 1.0;
  this->super.super.super.CharacterType = 1;
  this->super.super.super.PlayerID = _Str_;
  func_0x00018044ee10(&this->super.super.super.PlayerID,_Str_);
  this->super.super.super.UseDefaultMecanim = true;
  this->super.super.super.DisableAnimatorLogs = true;
  this->super.super.super.SendStateChangeEvents = true;
  this->super.super.super.OptimizeForMobile = true;
  return;
}


