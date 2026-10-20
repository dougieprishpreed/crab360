// RVA 0x6fe520


System_String_o *
World_Characters_Bosses_BossEntity__get_StatusProviderName
          (World_Characters_Bosses_BossEntity_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_IndexOutOfRangeException_o *pSVar7;
  System_String_o *pSVar8;
  
  if (this->_StatCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    lVar3 = FUN_180003600(1,IMonoBehaviour_TypeInfo);
    if (lVar3 != 0) {
      pSVar4 = (System_String_o *)func_0x00018347d990(lVar3,0);
      pSVar8 = _Str__BossEntity;
      if ((pSVar4 == (System_String_o *)0x0) || ((pSVar4->fields)._stringLength == 0)) {
        if ((_Str__BossEntity != (System_String_o *)0x0) &&
           ((_Str__BossEntity->fields)._stringLength != 0)) {
          return _Str__BossEntity;
        }
        return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
      }
      if ((_Str__BossEntity == (System_String_o *)0x0) ||
         ((_Str__BossEntity->fields)._stringLength == 0)) {
        return pSVar4;
      }
      iVar1 = (pSVar4->fields)._stringLength;
      pSVar5 = (System_String_o *)
               func_0x000180474550((_Str__BossEntity->fields)._stringLength + iVar1,_Str__BossEntity
                                   ,0);
      if (pSVar5 == (System_String_o *)0x0) {
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pSVar8 = (System_String_o *)(*pcVar2)();
        return pSVar8;
      }
      if ((pSVar4->fields)._stringLength <= (pSVar5->fields)._stringLength) {
        System_Buffer__Memmove
                  ((uint8_t *)&(pSVar5->fields)._firstChar,(uint8_t *)&(pSVar4->fields)._firstChar,
                   (pSVar4->fields)._stringLength * 2);
        if ((pSVar8->fields)._stringLength <= (pSVar5->fields)._stringLength - iVar1) {
          System_Buffer__Memmove
                    ((uint8_t *)(&(pSVar5->fields)._firstChar + iVar1),
                     (uint8_t *)&(pSVar8->fields)._firstChar,(pSVar8->fields)._stringLength * 2);
          return pSVar5;
        }
        uVar6 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
        pSVar7 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar6);
        System_IndexOutOfRangeException___ctor(pSVar7);
        uVar6 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
        FUN_18044fd80(pSVar7,uVar6);
        pcVar2 = (code *)swi(3);
        pSVar8 = (System_String_o *)(*pcVar2)();
        return pSVar8;
      }
      uVar6 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
      pSVar7 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar6);
      System_IndexOutOfRangeException___ctor(pSVar7);
      uVar6 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
      FUN_18044fd80(pSVar7,uVar6);
      pcVar2 = (code *)swi(3);
      pSVar8 = (System_String_o *)(*pcVar2)();
      return pSVar8;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar8 = (System_String_o *)(*pcVar2)();
  return pSVar8;
}


// RVA 0x6fe510


System_Collections_Generic_List_InventorySlot__o *
World_Characters_Bosses_BossEntity__get_StatCharacter
          (MoreMountains_InventoryEngine_InventoryDisplay_o *__this,MethodInfo *method)

{
  return this->_SlotContainer_k__BackingField;
}


// RVA 0x6fe3c0


UnityEngine_Sprite_o *
World_Characters_Bosses_BossEntity__get_AIDetectionController
          (UnityEngine_U2D_Animation_SpriteSkin_o *__this,MethodInfo *method)

{
  return this->m_Sprite;
}


// RVA 0x6fe4f0


bool World_Characters_Bosses_BossEntity__get_OverrideRingSize
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,MethodInfo *method)

{
  return this->_AutoActivationInProgress_k__BackingField;
}


// RVA 0x6fe500


UnityEngine_Vector2Int_o
World_Characters_Bosses_BossEntity__get_OverwrittenRingSize
          (World_Characters_Bosses_BossEntity_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2Int_o)this->_overwrittenRingSize.fields;
}


// RVA 0x6fe4e0


bool World_Characters_Bosses_BossEntity__get_IsWildBoss
               (World_Characters_Bosses_BossEntity_o *__this,MethodInfo *method)

{
  return this->_IsWildBoss_k__BackingField;
}


// RVA 0x6fe5b0


void World_Characters_Bosses_BossEntity__set_IsWildBoss
               (World_Characters_Bosses_BossEntity_o *__this,bool value,MethodInfo *method)

{
  this->_IsWildBoss_k__BackingField = value;
  return;
}


// RVA 0x6fe5a0


void World_Characters_Bosses_BossEntity__set_BossSpawnedTime
               (UnityEngine_U2D_SpriteShapeController_o *__this,float value,MethodInfo *method)

{
  this->m_ShadowOffset = value;
  return;
}


// RVA 0x6fd1e0


void World_Characters_Bosses_BossEntity__InitializeBoss
               (World_Characters_Bosses_BossEntity_o *__this,bool isWildBoss,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  DropItemsOnDeath_o *pDVar2;
  World_AI_AIDetectionController_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  World_Statuses_StatusController_o *__this_00;
  MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_o *pMVar6;
  float fVar7;
  
  fVar7 = UnityEngine_Time__get_time();
  this->_BossSpawnedTime_k__BackingField = fVar7;
  this->_IsWildBoss_k__BackingField = isWildBoss;
  this->_nextEnragementIndexToTrigger = 0;
  if (this->_StatCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    __this_00 = (World_Statuses_StatusController_o *)
                FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
    if (__this_00 != (World_Statuses_StatusController_o *)0x0) {
      World_Statuses_StatusController__SetBoss(__this_00,true,!isWildBoss);
      if (!isWildBoss) {
        pMVar1 = this->super._health;
        pMVar6 = (MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_o *)
                 func_0x00018044fd60(
                                    MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_TypeInfo
                                    );
        MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate___ctor();
        if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806fd3c7;
        (pMVar1->fields).OnTryAvoidHit = pMVar6;
        func_0x00018044ee10(&(pMVar1->fields).OnTryAvoidHit);
      }
      pDVar2 = this->_dropItemsOnDeath;
      if (pDVar2 != (DropItemsOnDeath_o *)0x0) {
        (pDVar2->fields)._ShouldBeAffectedByWildBossLootDropMultiplier_k__BackingField = isWildBoss;
        bVar5 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
        if (!isWildBoss) {
          if (bVar5) {
            pWVar3 = this->_aiDetectionController;
            if (pWVar3 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806fd3c7;
            World_AI_AIDetectionController__DrawAttention
                      (pWVar3,(World_Characters_IAttackableEntity_o *)
                              World_Characters_PlayerCharacter_TypeInfo->static_fields->
                              _Instance_k__BackingField,10.0);
          }
          pWVar3 = this->_aiDetectionController;
          if (pWVar3 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806fd3c7;
          World_AI_AIDetectionController__ForceRefreshStats(pWVar3);
        }
        return;
      }
    }
  }
code_r0x0001806fd3c7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fd730


void World_Characters_Bosses_BossEntity__PreInitialization
               (World_Characters_Bosses_BossEntity_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  Il2CppObject *pIVar3;
  World_AI_AIDetectionController_o *pWVar4;
  longlong lVar5;
  
  MoreMountains_TopDownEngine_CharacterAbility__PreInitialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pUVar2 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  pIVar3 = NonAllocExtensions__GetComponentNonAlloc<object>
                     (pUVar2,_Method_NonAllocExtensions_GetComponentNonAlloc<IEnemyCharacter>__);
  this->_StatCharacter_k__BackingField =
       (World_Characters_Enemies_IEnemyCharacter_o *)pIVar3;
  func_0x00018044ee10(&this->_StatCharacter_k__BackingField);
  pUVar2 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  pWVar4 = (World_AI_AIDetectionController_o *)
           NonAllocExtensions__GetComponentNonAlloc<object>
                     (pUVar2,
                      _Method_NonAllocExtensions_GetComponentNonAlloc<AIDetectionController>__);
  this->_aiDetectionController = pWVar4;
  func_0x00018044ee10(&this->_aiDetectionController,pWVar4);
  pWVar4 = this->_aiDetectionController;
  if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
    this->_BossArchetype_k__BackingField = (pWVar4->fields)._enemyArchetype;
    if (this->_StatCharacter_k__BackingField !=
        (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
      if (lVar5 != 0) {
        *(undefined1 *)(lVar5 + 0x34) = 1;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fd6d0


void World_Characters_Bosses_BossEntity__OnDisable
               (World_Characters_Bosses_BossEntity_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Helpers_Events_EventBinder_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  code *pcVar4;
  MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_o **ppMVar5;
  ulonglong uVar6;
  MethodInfo *in_R8;
  bool bVar7;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pMVar3 = this->super._health;
    if (pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      (pMVar3->fields).OnTryAvoidHit =
           (MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_o *)0x0;
      ppMVar5 = &(pMVar3->fields).OnTryAvoidHit;
      if (_DAT_184bfa5b8 != 0) {
        uVar6 = (ulonglong)((uint)((ulonglong)ppMVar5 >> 0x12) & 0x7fff);
        do {
          uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
          puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
          LOCK();
          bVar7 = uVar2 == *puVar1;
          if (bVar7) {
            *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppMVar5 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar7);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fd8d0


void World_Characters_Bosses_BossEntity__TickActiveBossUpdate
               (World_Characters_Bosses_BossEntity_o *__this,float normalizedBrambleEnclosedTime,
               MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  World_Characters_Bosses_BossData_o *pWVar3;
  System_Collections_Generic_List_EnragementData__o *pSVar4;
  longlong *plVar5;
  UnityEngine_Transform_o *__this_00;
  Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *prefab;
  SpawningPoolManager_o *__this_01;
  World_AI_AIDetectionController_o *pWVar6;
  World_Characters_PlayerCharacter_o *character;
  code *pcVar7;
  bool bVar8;
  int iVar9;
  Il2CppObject *pIVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  longlong lVar13;
  UnityEngine_Vector3_o *pUVar14;
  World_Statuses_StatusController_o *__this_02;
  World_WorldStats_o *pWVar15;
  ushort uVar16;
  int iVar17;
  float fVar18;
  System_Nullable_Vector3__Fields SStack_38;
  System_Nullable_Vector3__Fields aSStack_28 [2];
  
  pWVar3 = this->_bossData;
  if ((pWVar3 != (World_Characters_Bosses_BossData_o *)0x0) &&
     (pSVar4 = (pWVar3->fields)._enragementData,
     pSVar4 != (System_Collections_Generic_List_EnragementData__o *)0x0)) {
    if (((pSVar4->fields)._size <= this->_nextEnragementIndexToTrigger) ||
       (((pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)
                               ((this->_bossData)->fields)._enragementData,
                               this->_nextEnragementIndexToTrigger,
                               _Method_System_Collections_Generic_List<EnragementData>_get_Item__),
         pIVar10 == (Il2CppObject *)0x0 ||
         (normalizedBrambleEnclosedTime < *(float *)&pIVar10[1].klass)) ||
        (bVar8 = World_Characters_Bosses_BossEntity__get_CanMoveToNextEnragementStage
                           (__this), !bVar8)))) {
LAB_1806fdc89:
      bVar8 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
      if (!bVar8) {
        return;
      }
      pWVar6 = this->_aiDetectionController;
      if (pWVar6 != (World_AI_AIDetectionController_o *)0x0) {
        character = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                    _Instance_k__BackingField;
        fVar18 = World_AI_AIDetectionController__GetCurrentAggro
                           (pWVar6,(World_Characters_IAttackableEntity_o *)character);
        pWVar15 = World_WorldStats__get_Instance();
        if (pWVar15 != (World_WorldStats_o *)0x0) {
          fVar2 = (pWVar15->fields)._BossMinimumAllowedAggroToPlayerDuringFight_k__BackingField;
          if (fVar18 <= fVar2) {
            pWVar6 = this->_aiDetectionController;
            if (pWVar6 == (World_AI_AIDetectionController_o *)0x0) goto LAB_1806fdd90;
            World_AI_AIDetectionController__DrawAttention
                      (pWVar6,(World_Characters_IAttackableEntity_o *)character,fVar2 * 2.5);
          }
          return;
        }
      }
    }
    else {
      piVar1 = &this->_nextEnragementIndexToTrigger;
      *piVar1 = *piVar1 + 1;
      plVar5 = (longlong *)pIVar10[1].monitor;
      if (plVar5 != (longlong *)0x0) {
        iVar17 = 0;
        do {
          lVar13 = *plVar5;
          if (*(ushort *)(lVar13 + 0x12e) != 0) {
            uVar16 = 0;
            do {
              if (*(System_Collections_Generic_IReadOnlyCollection_AEnragementEffect__c **)
                   (*(longlong *)(lVar13 + 0xb0) + (ulonglong)uVar16 * 0x10) ==
                  System_Collections_Generic_IReadOnlyCollection<AEnragementEffect>_TypeInfo) {
                puVar11 = (undefined8 *)
                          ((longlong)
                           *(int *)(*(longlong *)(lVar13 + 0xb0) + 8 + (ulonglong)uVar16 * 0x10) *
                           0x10 + 0x138 + lVar13);
                goto LAB_1806fda56;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(ushort *)(lVar13 + 0x12e));
          }
          puVar11 = (undefined8 *)
                    FUN_18044cf50(plVar5,
                                  System_Collections_Generic_IReadOnlyCollection<AEnragementEffect>_TypeInfo
                                 );
LAB_1806fda56:
          iVar9 = (*(code *)*puVar11)(plVar5,puVar11[1]);
          if (iVar9 <= iVar17) {
            lVar13 = *(longlong *)
                      (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
              lVar13 = FUN_18044d630(lVar13);
            }
            lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
            if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
              lVar13 = FUN_18044d630(lVar13);
            }
            __this_00 = this->_enragedTransform;
            if (__this_00 != (UnityEngine_Transform_o *)0x0) {
              prefab = this->_enragedVfxPrefab;
              __this_01 = (SpawningPoolManager_o *)**(undefined8 **)(lVar13 + 0xb8);
              pUVar14 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&SStack_38,__this_00);
              SStack_38._0_8_ = *(undefined8 *)&pUVar14->fields;
              SStack_38.value.fields.y = (pUVar14->fields).z;
              aSStack_28[0].hasValue = false;
              aSStack_28[0]._1_3_ = 0;
              aSStack_28[0].value.fields.x = 0.0;
              aSStack_28[0].value.fields.y = 0.0;
              aSStack_28[0].value.fields.z = 0.0;
              System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                        ((System_Nullable_Vector3__o *)aSStack_28,
                         (UnityEngine_Vector3_o *)&SStack_38,
                         _Method_System_Nullable<Vector3>__ctor__);
              if (__this_01 != (SpawningPoolManager_o *)0x0) {
                SStack_38.hasValue = aSStack_28[0].hasValue;
                SStack_38._1_3_ = aSStack_28[0]._1_3_;
                SStack_38.value.fields.x = aSStack_28[0].value.fields.x;
                SStack_38.value.fields.y = aSStack_28[0].value.fields.y;
                SStack_38.value.fields.z = aSStack_28[0].value.fields.z;
                SpawningPoolManager__GetInstance<object>
                          (__this_01,(Il2CppObject *)prefab,__this_00,
                           (System_Nullable_Vector3__o *)&SStack_38,
                           _Method_SpawningPoolManager_GetInstance<AutoReturnToPoolAtEndOfAnimation>__
                          );
                lVar13 = *(longlong *)
                          (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
                if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                  lVar13 = FUN_18044d630(lVar13);
                }
                lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
                if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                  lVar13 = FUN_18044d630(lVar13);
                }
                if (**(longlong **)(lVar13 + 0xb8) != 0) {
                  fVar18 = *(float *)(**(longlong **)(lVar13 + 0xb8) + 0x158);
                  if (fVar18 <= 0.0) goto LAB_1806fdc89;
                  if ((this->_StatCharacter_k__BackingField !=
                       (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
                     (__this_02 = (World_Statuses_StatusController_o *)
                                  FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
                     __this_02 != (World_Statuses_StatusController_o *)0x0)) {
                    World_Statuses_StatusController__AddStatusForTime
                              (__this_02,1,(World_Statuses_IStatusChanger_o *)__this,fVar18);
                    goto LAB_1806fdc89;
                  }
                  break;
                }
              }
            }
            /*NullRef*/ THROW();
            return;
          }
          lVar13 = *plVar5;
          if (*(ushort *)(lVar13 + 0x12e) != 0) {
            uVar16 = 0;
            do {
              if (*(System_Collections_Generic_IReadOnlyList_AEnragementEffect__c **)
                   (*(longlong *)(lVar13 + 0xb0) + (ulonglong)uVar16 * 0x10) ==
                  System_Collections_Generic_IReadOnlyList<AEnragementEffect>_TypeInfo) {
                puVar11 = (undefined8 *)
                          ((longlong)
                           *(int *)(*(longlong *)(lVar13 + 0xb0) + 8 + (ulonglong)uVar16 * 0x10) *
                           0x10 + 0x138 + lVar13);
                goto LAB_1806fdab2;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(ushort *)(lVar13 + 0x12e));
          }
          puVar11 = (undefined8 *)
                    FUN_18044cf50(plVar5,
                                  System_Collections_Generic_IReadOnlyList<AEnragementEffect>_TypeInfo
                                  ,0);
LAB_1806fdab2:
          plVar12 = (longlong *)(*(code *)*puVar11)(plVar5,iVar17,puVar11[1]);
          if (plVar12 == (longlong *)0x0) break;
          (**(code **)(*plVar12 + 0x178))(plVar12,__this);
          iVar17 = iVar17 + 1;
        } while( true );
      }
    }
  }
LAB_1806fdd90:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fd0c0


void World_Characters_Bosses_BossEntity__FocusAggroOnPlayer
               (World_Characters_Bosses_BossEntity_o *__this,MethodInfo *method)

{
  float fVar1;
  World_AI_AIDetectionController_o *pWVar2;
  World_Characters_PlayerCharacter_o *character;
  code *pcVar3;
  bool bVar4;
  World_WorldStats_o *pWVar5;
  float fVar6;
  
  bVar4 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (!bVar4) {
    return;
  }
  pWVar2 = this->_aiDetectionController;
  if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
    character = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    fVar6 = World_AI_AIDetectionController__GetCurrentAggro
                      (pWVar2,(World_Characters_IAttackableEntity_o *)character);
    pWVar5 = World_WorldStats__get_Instance();
    if (pWVar5 != (World_WorldStats_o *)0x0) {
      fVar1 = (pWVar5->fields)._BossMinimumAllowedAggroToPlayerDuringFight_k__BackingField;
      if (fVar6 <= fVar1) {
        pWVar2 = this->_aiDetectionController;
        if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) goto DAT_1806fd1cd;
        World_AI_AIDetectionController__DrawAttention
                  (pWVar2,(World_Characters_IAttackableEntity_o *)character,fVar1 * 2.5);
      }
      return;
    }
  }
DAT_1806fd1cd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fe3d0


bool World_Characters_Bosses_BossEntity__get_CanMoveToNextEnragementStage
               (World_Characters_Bosses_BossEntity_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar2;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  VirtualInvokeData *pVVar8;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this_01;
  ushort uVar9;
  
  if (this->_StatCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    __this_00 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)FUN_180003600(4);
    if (__this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
      bVar6 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_IsCurrentlyAttacking
                        (__this_00);
      if (bVar6) {
        return false;
      }
      pWVar2 = this->_StatCharacter_k__BackingField;
      if (pWVar2 != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
        pWVar3 = pWVar2->klass;
        uVar1._0_1_ = (pWVar3->_2).rank;
        uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar4 = (pWVar3->_1).interfaceOffsets;
          uVar9 = 0;
          do {
            if (pIVar4[uVar9].interfaceType ==
                (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
              pVVar8 = pWVar3->vtable + (pIVar4[uVar9].offset + 5);
              goto LAB_1806fe495;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar1);
        }
        pVVar8 = (VirtualInvokeData *)
                 FUN_18044cf50(pWVar2,World_Characters_IStatCharacter_TypeInfo,5);
LAB_1806fe495:
        __this_01 = (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)
                    (*pVVar8->methodPtr)(pWVar2);
        if (__this_01 != (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0) {
          bVar6 = World_Evolutions_Abilities_Dashes_CharacterDashManager__get_IsDashing
                            (__this_01);
          return !bVar6;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x6fd3d0


void World_Characters_Bosses_BossEntity__LowerAggroTowardsPlayer
               (World_Characters_Bosses_BossEntity_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  World_Characters_PlayerCharacter_o *item;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_01;
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *__this_02;
  code *pcVar2;
  bool bVar3;
  
  bVar3 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar3) {
    pWVar1 = this->_aiDetectionController;
    if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
      item = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (DAT_184bde9f8 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Remove__
                      ,item,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__
                     );
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Remove__);
        DAT_184bde9f8 = '\x01';
      }
      __this_00 = (System_Collections_Generic_List_object__o *)
                  (pWVar1->fields)._knownCharacterAggros;
      if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
        System_Collections_Generic_List<object>__Remove
                  (__this_00,(Il2CppObject *)item,
                   _Method_System_Collections_Generic_List<IAttackableEntity>_Remove__);
        __this_01 = (pWVar1->fields)._aggroRateMappings;
        if (__this_01 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
          System_Collections_Generic_Dictionary<object__bool>__Remove
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                     (Il2CppObject *)item,
                     _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Remove__
                    );
          __this_02 = (pWVar1->fields)._enemiesBeingConsideredForAttackingMappings;
          if (__this_02 != (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0)
          {
            System_Collections_Generic_Dictionary<object__bool>__set_Item
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                       (Il2CppObject *)item,false,
                       _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__
                      );
            (pWVar1->fields)._isAttackTargetsDirty = true;
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x6fd820


void World_Characters_Bosses_BossEntity__ReduceBossVisibility
               (World_Characters_Bosses_BossEntity_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_BossEntity__o *__this_00;
  System_Collections_IEnumerator_o *routine;
  MethodInfo *in_R8;
  
  routine = (System_Collections_IEnumerator_o *)
            func_0x00018044fd60(
                               World_Characters_Bosses_BossEntity_<CoReduceBossVisibility>d__49_TypeInfo
                               );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,(System_Type_o *)0x0
             ,in_R8);
  *(undefined4 *)&routine[1].klass = 0;
  routine[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(routine + 2,__this);
  UnityEngine_MonoBehaviour__StartCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,routine);
  __this_00 = this->OnReducedVisibility;
  if (__this_00 != (Helpers_Events_Event_BossEntity__o *)0x0) {
    Helpers_Events_Event<object>__Invoke
              ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)__this,
               _Method_Helpers_Events_Event<BossEntity>_Invoke__);
  }
  return;
}


// RVA 0x6fd050


System_Collections_IEnumerator_o *
World_Characters_Bosses_BossEntity__CoReduceBossVisibility
          (World_Characters_Bosses_BossEntity_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Characters_Bosses_BossEntity_<CoReduceBossVisibility>d__49_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6fdda0


bool World_Characters_Bosses_BossEntity__TryGetBestTargetableNonBossEnemy
               (World_Characters_Bosses_BossEntity_o *__this,
               World_Characters_IAttackableEntity_o **attackableEntity,MethodInfo *method)

{
  longlong *plVar1;
  World_Characters_Bosses_BossTierData_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined1 uVar6;
  int32_t iVar7;
  int iVar8;
  longlong lVar9;
  GlobalGameDataHolder_o *pGVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  MoreMountains_TopDownEngine_Health_o *pMVar15;
  World_AI_AIDetectionController_o *__this_01;
  World_Characters_IAttackableEntity_o *pWVar16;
  ushort uVar17;
  int iVar18;
  longlong *plVar19;
  longlong *plVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  UnityEngine_Vector3_o aUStack_98 [10];
  
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if (**(longlong **)(lVar9 + 0xb8) != 0) {
    plVar1 = *(longlong **)(**(longlong **)(lVar9 + 0xb8) + 0x28);
    iVar7 = this->_BossArchetype_k__BackingField;
    pGVar10 = GlobalGameDataHolder__get_Instance();
    if ((pGVar10 != (GlobalGameDataHolder_o *)0x0) &&
       (__this_00 = (pGVar10->fields)._bossTierData,
       __this_00 != (World_Characters_Bosses_BossTierData_o *)0x0)) {
      iVar7 = World_Characters_Bosses_BossTierData__GetBossGroupForBoss
                        (__this_00,iVar7);
      if (iVar7 == 0xc) {
        fVar25 = 5.0;
        fVar24 = 20.0;
      }
      else {
        fVar25 = 10.0;
        fVar24 = 80.0;
      }
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if ((pUVar11 != (UnityEngine_Transform_o *)0x0) &&
         (pUVar12 = UnityEngine_Transform__get_position(aUStack_98,pUVar11),
         plVar1 != (longlong *)0x0)) {
        uVar4._0_4_ = (pUVar12->fields).x;
        uVar4._4_4_ = (pUVar12->fields).y;
        iVar18 = 0;
        plVar19 = (longlong *)0x0;
        plVar20 = (longlong *)0x0;
        fVar23 = 0.0;
code_r0x0001806fdf80:
        lVar9 = *plVar1;
        if (*(ushort *)(lVar9 + 0x12e) != 0) {
          uVar17 = 0;
          do {
            if (*(System_Collections_Generic_IReadOnlyCollection_IEnemyCharacter__c **)
                 (*(longlong *)(lVar9 + 0xb0) + (ulonglong)uVar17 * 0x10) ==
                System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo) {
              puVar13 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar9 + 0xb0) + 8 + (ulonglong)uVar17 * 0x10) * 0x10
                         + 0x138 + lVar9);
              goto code_r0x0001806fdfd6;
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < *(ushort *)(lVar9 + 0x12e));
        }
        puVar13 = (undefined8 *)
                  FUN_18044cf50(plVar1,
                                System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                                ,0);
code_r0x0001806fdfd6:
        iVar8 = (*(code *)*puVar13)(plVar1,puVar13[1]);
        if (iVar8 <= iVar18) {
          if ((plVar20 == (longlong *)0x0) && (plVar20 = plVar19, plVar19 == (longlong *)0x0)) {
            *attackableEntity = (World_Characters_IAttackableEntity_o *)0x0;
            func_0x00018044ee10(attackableEntity,0);
            bVar5 = false;
          }
          else {
            pWVar16 = (World_Characters_IAttackableEntity_o *)
                      FUN_180003600(1,World_Characters_IStatCharacter_TypeInfo,plVar20);
            *attackableEntity = pWVar16;
            func_0x00018044ee10(attackableEntity,pWVar16);
            bVar5 = true;
          }
          return bVar5;
        }
        lVar9 = *plVar1;
        if (*(ushort *)(lVar9 + 0x12e) != 0) {
          uVar17 = 0;
          do {
            if (*(System_Collections_Generic_IReadOnlyList_IEnemyCharacter__c **)
                 (*(longlong *)(lVar9 + 0xb0) + (ulonglong)uVar17 * 0x10) ==
                System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo) {
              puVar13 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar9 + 0xb0) + 8 + (ulonglong)uVar17 * 0x10) * 0x10
                         + 0x138 + lVar9);
              goto code_r0x0001806fe036;
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < *(ushort *)(lVar9 + 0x12e));
        }
        puVar13 = (undefined8 *)
                  FUN_18044cf50(plVar1,
                                System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo,0
                               );
code_r0x0001806fe036:
        plVar14 = (longlong *)(*(code *)*puVar13)(plVar1,iVar18,puVar13[1]);
        if (plVar14 == (longlong *)0x0) goto code_r0x0001806fe2ee;
        lVar9 = *plVar14;
        if (*(ushort *)(lVar9 + 0x12e) != 0) {
          uVar17 = 0;
          do {
            if (*(World_Characters_IStatCharacter_c **)
                 (*(longlong *)(lVar9 + 0xb0) + (ulonglong)uVar17 * 0x10) ==
                World_Characters_IStatCharacter_TypeInfo) {
              puVar13 = (undefined8 *)
                        ((longlong)
                         (*(int *)(*(longlong *)(lVar9 + 0xb0) + 8 + (ulonglong)uVar17 * 0x10) + 3)
                         * 0x10 + 0x138 + lVar9);
              goto code_r0x0001806fe099;
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < *(ushort *)(lVar9 + 0x12e));
        }
        puVar13 = (undefined8 *)FUN_18044cf50(plVar14,World_Characters_IStatCharacter_TypeInfo,3);
code_r0x0001806fe099:
        pMVar15 = (MoreMountains_TopDownEngine_Health_o *)(*(code *)*puVar13)(plVar14);
        if (pMVar15 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806fe2ee;
        bVar5 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar15);
        if (bVar5) {
          __this_01 = (World_AI_AIDetectionController_o *)FUN_180003600(4);
          if (__this_01 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806fe2ee;
          bVar5 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(__this_01);
          if (bVar5) goto code_r0x0001806fe23d;
          if (iVar7 == 0xc) {
            lVar9 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo);
            if (lVar9 == 0) goto code_r0x0001806fe2ee;
            if (*(int *)(lVar9 + 0x38) != 3) goto code_r0x0001806fe23d;
          }
          pUVar11 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
          if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806fe2ee;
          pUVar12 = UnityEngine_Transform__get_position(aUStack_98,pUVar11);
          uVar3._0_4_ = (pUVar12->fields).x;
          uVar3._4_4_ = (pUVar12->fields).y;
          fVar21 = (float)FUN_1805a3020(uVar4,uVar3);
          if (fVar21 < fVar25) {
            if (plVar19 == (longlong *)0x0) {
              plVar19 = plVar14;
            }
            goto code_r0x0001806fe23d;
          }
          if (fVar24 < fVar21) {
            if (plVar19 != (longlong *)0x0) goto code_r0x0001806fe23d;
            iVar18 = iVar18 + 1;
            plVar19 = plVar14;
            goto code_r0x0001806fdf80;
          }
          if (fVar21 <= fVar23) goto code_r0x0001806fe23d;
          pMVar15 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3);
          if (pMVar15 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806fe2ee;
          fVar22 = MoreMountains_TopDownEngine_Health__get_CurrentRemainingNormalizedHealth
                             (pMVar15);
          if (0.7 < fVar22) {
            iVar18 = iVar18 + 1;
            plVar20 = plVar14;
            fVar23 = fVar21;
            goto code_r0x0001806fdf80;
          }
        }
code_r0x0001806fe23d:
        iVar18 = iVar18 + 1;
        goto code_r0x0001806fdf80;
      }
    }
  }
code_r0x0001806fe2ee:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x6fd630


void World_Characters_Bosses_BossEntity__OnDeath
               (World_Characters_Bosses_BossEntity_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  SaveSystem_BossesDefeatedSaveData_o *__this_02;
  SaveSystem_CodexSaveDataSnapshot_o *__this_03;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  System_Action_T0__T1__T2__T3__o *listener;
  SaveSystem_SaveManager_o *pSVar6;
  System_Collections_Generic_List_BossEntity__o *pSVar7;
  Il2CppObject *pIVar8;
  MoreMountains_TopDownEngine_Health_o *__this_04;
  float fVar9;
  
  MoreMountains_TopDownEngine_CharacterAbility__OnDeath
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this,health);
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  __this_00 = (World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar5 + 0xb8);
  if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  if (__this != (World_Characters_Bosses_BossEntity_o *)0x0) {
    if (this->_IsWildBoss_k__BackingField != bVar3) {
      return;
    }
    pSVar7 = (__this_00->fields)._currentActiveBosses;
    if (pSVar7 != (System_Collections_Generic_List_BossEntity__o *)0x0) {
      bVar3 = System_Collections_Generic_List<object>__Contains
                        ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)__this,
                         _Method_System_Collections_Generic_List<BossEntity>_Contains__);
      if (!bVar3) {
        return;
      }
      if ((__this_00->fields)._triggerRealBossState != 3) {
        return;
      }
      if (this->_StatCharacter_k__BackingField !=
          (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
        __this_01 = (__this_00->fields)._bossEventBinder;
        source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 FUN_180003600(0x20,World_Characters_IStatCharacter_TypeInfo);
        listener = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<IStatCharacter>_TypeInfo);
        System_Action<object>___ctor();
        if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (__this_01,source,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<IStatCharacter>__);
          pSVar6 = SaveSystem_SaveManager__get_Instance();
          if ((pSVar6 != (SaveSystem_SaveManager_o *)0x0) &&
             (pSVar1 = (pSVar6->fields)._CurrentCoreSaveData_k__BackingField,
             pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
            __this_02 = (pSVar1->fields).BossesDefeated;
            fVar9 = UnityEngine_Time__get_time();
            iVar4 = FUN_1805bab20(fVar9 - (__this_00->fields)._BossSpawnedTime_k__BackingField,0);
            if (__this_02 != (SaveSystem_BossesDefeatedSaveData_o *)0x0) {
              SaveSystem_BossesDefeatedSaveData__TriggerBossKilled
                        (__this_02,this->_BossArchetype_k__BackingField,(float)iVar4);
              pSVar7 = (__this_00->fields)._currentActiveBosses;
              iVar4 = 0;
              if (pSVar7 != (System_Collections_Generic_List_BossEntity__o *)0x0) {
                while (iVar4 < (pSVar7->fields)._size) {
                  pSVar7 = (__this_00->fields)._currentActiveBosses;
                  if ((((pSVar7 == (System_Collections_Generic_List_BossEntity__o *)0x0) ||
                       (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                           ((System_Collections_Generic_List_object__o *)pSVar7,
                                            iVar4,
                                            _Method_System_Collections_Generic_List<BossEntity>_get_Item__
                                           ), pIVar8 == (Il2CppObject *)0x0)) ||
                      (pIVar8[0x13].monitor == (void *)0x0)) ||
                     (__this_04 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3),
                     __this_04 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto DAT_1807084a1;
                  bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive
                                    (__this_04);
                  if (bVar3) {
                    return;
                  }
                  pSVar7 = (__this_00->fields)._currentActiveBosses;
                  iVar4 = iVar4 + 1;
                  if (pSVar7 == (System_Collections_Generic_List_BossEntity__o *)0x0)
                  goto DAT_1807084a1;
                }
                (__this_00->fields)._triggerRealBossState = 4;
                pIVar8 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                                   (
                                   _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                                   );
                if ((pIVar8 != (Il2CppObject *)0x0) &&
                   ((World_Characters_Bosses_BossMusicChanger_o *)pIVar8[2].monitor !=
                    (World_Characters_Bosses_BossMusicChanger_o *)0x0)) {
                  World_Characters_Bosses_BossMusicChanger__PlayDeathMusicState
                            ((World_Characters_Bosses_BossMusicChanger_o *)pIVar8[2].monitor);
                  World_Characters_Enemies_EnemyDirector__DestroyBramble
                            (__this_00);
                  pSVar6 = SaveSystem_SaveManager__get_Instance();
                  if ((pSVar6 != (SaveSystem_SaveManager_o *)0x0) &&
                     (__this_03 = (pSVar6->fields)._CurrentCodexSaveData_k__BackingField,
                     __this_03 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) {
                    SaveSystem_CodexSaveDataSnapshot__MarkKilledARegularBossEncounter
                              (__this_03);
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
DAT_1807084a1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fd4a0


bool World_Characters_Bosses_BossEntity__OnBossPreHit
               (World_Characters_Bosses_BossEntity_o *__this,float damage,
               UnityEngine_GameObject_o *instigator,
               System_Collections_Generic_List_TypedDamage__o *typedDamages,int32_t damageMode,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_GameObject_o *gameObject;
  World_Characters_Bosses_BossEntity_o *boss;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  World_Characters_IAttackableEntity_o *apWStackX_18 [2];
  
  apWStackX_18[0] = (World_Characters_IAttackableEntity_o *)0x0;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)instigator,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    bVar2 = GameObjectExtensions__TryGetIAttackableEntity(instigator,apWStackX_18)
    ;
    if (bVar2) {
      if (apWStackX_18[0] == (World_Characters_IAttackableEntity_o *)0x0) {
code_r0x0001806fd61e:
        /*NullRef*/ THROW();
        return (bool)uVar3;
      }
      gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
      boss = (World_Characters_Bosses_BossEntity_o *)
             NonAllocExtensions__GetComponentInParentNonAlloc<object>
                       (gameObject,true,
                        _Method_NonAllocExtensions_GetComponentInParentNonAlloc<BossEntity>__);
      __this_00 = (World_Characters_Enemies_EnemyDirector_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)boss,(UnityEngine_Object_o *)0x0)
      ;
      if (bVar2) {
        if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x0001806fd61e;
        if ((__this_00->fields)._triggerRealBossState == 3) {
          bVar2 = World_Characters_Enemies_EnemyDirector__IsCurrentActiveBoss
                            (__this_00,boss);
          if (bVar2) {
            bVar2 = World_Characters_Enemies_EnemyDirector__IsCurrentActiveBoss
                              (__this_00,__this);
            return !bVar2;
          }
        }
      }
    }
  }
  return true;
}


// RVA 0x6fe300


void World_Characters_Bosses_BossEntity___ctor
               (World_Characters_Bosses_BossEntity_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<BossEntity>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<BossEntity>__ctor__);
  this->OnReducedVisibility = (Helpers_Events_Event_BossEntity__o *)__this_00;
  func_0x00018044ee10(&this->OnReducedVisibility);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  this->super.AbilityPermitted = true;
  return;
}


