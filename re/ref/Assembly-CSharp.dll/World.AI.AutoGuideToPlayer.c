// RVA 0x735eb0


void World_AI_AutoGuideToPlayer__set_IsAutoGuiding
               (World_AI_AutoGuideToPlayer_o *__this,bool value,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *obj;
  UnityEngine_AI_NavMeshAgent_o *__this_00;
  World_AI_AIDetectionController_o *pWVar2;
  World_Characters_PlayerCharacter_o *__this_01;
  UnityEngine_AnimationCurve_o *__this_02;
  UnityEngine_Collider2D_array *pUVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  float fVar14;
  undefined1 auStack_38 [8];
  undefined1 *puStack_30;
  
  this->__isAutoGuiding = value;
  if (value) {
    pWVar2 = this->_aiDetectionController;
    if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180736220;
    pWVar7 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2);
    if (pWVar7 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180736220;
    FUN_1800043c0(0xe,World_Characters_IStatCharacter_TypeInfo);
    pWVar2 = this->_aiDetectionController;
    if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180736220;
    World_AI_AIDetectionController__DisableAi
              (pWVar2,(World_Characters_Enemies_Navigation_IAiDisabler_o *)__this)
    ;
    fVar14 = 1.0;
    bVar13 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar13) {
      __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if (__this_01 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180736220;
      pUVar9 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                         ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)__this_01);
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180736220;
      pUVar10 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)auStack_38,pUVar9);
      uVar6._0_4_ = (pUVar10->fields).x;
      uVar6._4_4_ = (pUVar10->fields).y;
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180736220;
      UnityEngine_Transform__get_position
                ((UnityEngine_Vector3_o *)auStack_38,pUVar9);
      fVar14 = (float)FUN_1805a3020(uVar6);
      __this_02 = this->_autoguideSpeedMultiplierCurve;
      if (__this_02 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x000180736220;
      fVar14 = UnityEngine_AnimationCurve__Evaluate(__this_02,fVar14);
    }
    pWVar2 = this->_aiDetectionController;
    if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180736220;
    pWVar7 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2);
    if (pWVar7 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180736220;
    pWVar8 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
             FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    if (pWVar8 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x000180736220;
    World_Characters_Enemies_Navigation_NavMeshController__RegisterMovementSpeedModifier
              (pWVar8,(World_Characters_Enemies_Navigation_IMovementSpeedModifier_o *)__this,fVar14);
  }
  else {
    __this_00 = this->_navMeshAgent;
    if (__this_00 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x000180736220;
    UnityEngine_AI_NavMeshAgent__set_obstacleAvoidanceType
              (__this_00,this->_defaultObstacleAvoidance);
    pWVar2 = this->_aiDetectionController;
    if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180736220;
    pWVar7 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2);
    if (pWVar7 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180736220;
    FUN_1800043c0(0xf,World_Characters_IStatCharacter_TypeInfo,pWVar7,__this);
    pWVar2 = this->_aiDetectionController;
    if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180736220;
    World_AI_AIDetectionController__TryEnableAI
              (pWVar2,(World_Characters_Enemies_Navigation_IAiDisabler_o *)__this)
    ;
    pWVar2 = this->_aiDetectionController;
    if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180736220;
    pWVar7 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2);
    if (pWVar7 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180736220;
    FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar7,0);
    pWVar2 = this->_aiDetectionController;
    if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180736220;
    pWVar7 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2);
    if (pWVar7 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180736220;
    pWVar8 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
             FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    if (pWVar8 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x000180736220;
    World_Characters_Enemies_Navigation_NavMeshController__UnregisterMovementSpeedModifier
              (pWVar8,(World_Characters_Enemies_Navigation_IMovementSpeedModifier_o *)__this);
  }
  pUVar3 = this->_collidersToDisableWhenAutoguiding;
  if (pUVar3 != (UnityEngine_Collider2D_array *)0x0) {
    iVar1 = (int)pUVar3->max_length;
    if (0 < iVar1) {
      uVar12 = 0;
      bVar13 = this->__isAutoGuiding;
      do {
        pUVar3 = this->_collidersToDisableWhenAutoguiding;
        if (pUVar3 == (UnityEngine_Collider2D_array *)0x0) goto code_r0x000180736220;
        if ((uint)pUVar3->max_length <= (uint)uVar12) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if ((UnityEngine_Behaviour_o *)pUVar3->m_Items[uVar12] == (UnityEngine_Behaviour_o *)0x0)
        goto code_r0x000180736220;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar3->m_Items[uVar12],bVar13 == false);
        uVar11 = (uint)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
      } while ((int)uVar11 < iVar1);
    }
    pWVar2 = this->_aiDetectionController;
    if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
      bVar13 = this->__isAutoGuiding == false;
      obj = (pWVar2->fields)._sensorsRoot;
      if (obj == (UnityEngine_GameObject_o *)0x0) {
        puStack_30 = &UNK_180722871;
        /*NullRef*/ THROW();
        return;
      }
      if (DAT_184bf30c0 == '\0') {
        puStack_30 = (undefined1 *)0x183474ff5;
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      bVar13,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar4 = (obj->fields).super.m_CachedPtr;
        if (lVar4 == 0) {
          puStack_30 = &LAB_183475019;
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          puStack_30 = (undefined1 *)0x183475031;
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar4,bVar13);
        return;
      }
      puStack_30 = (undefined1 *)0x183475056;
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x000180736220:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x735860


void World_AI_AutoGuideToPlayer__Awake(World_AI_AutoGuideToPlayer_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  __this_00 = this->_navMeshAgent;
  if (__this_00 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    iVar2 = UnityEngine_AI_NavMeshAgent__get_obstacleAvoidanceType(__this_00);
    this->_defaultObstacleAvoidance = iVar2;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x735960


void World_AI_AutoGuideToPlayer__OnEnable(World_AI_AutoGuideToPlayer_o *__this,MethodInfo *method)

{
  float *pfVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  World_AI_AIDetectionController_o *pWVar2;
  UnityEngine_AI_NavMeshAgent_o *__this_01;
  World_Characters_PlayerCharacter_o *__this_02;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  World_MapGeneration_Regions_Region_o *pWVar7;
  UnityEngine_Component_o *__this_03;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  World_Characters_IStatCharacter_o *pWVar10;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_04;
  float fVar11;
  undefined1 auStack_38 [48];
  
  auStack_38._8_8_ = &UNK_180735970;
  fVar11 = UnityEngine_Time__get_time();
  this->_timeToStopAutoGuide =
       fVar11 + this->_maxTimeAllowedBeforeAutoGuideStops;
  bVar6 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (((!bVar6) || (this->_isAllowedToAutoGuide == false)) ||
     (fVar11 = UnityEngine_Time__get_time(),
     this->_timeToStopAutoGuide <= fVar11)) {
    bVar6 = false;
  }
  else {
    __this_00 = this->_gridCellTrackable;
    if ((__this_00 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
       (pWVar7 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                           (__this_00),
       pWVar7 == (World_MapGeneration_Regions_Region_o *)0x0)) goto code_r0x000180735c84;
    if ((pWVar7->fields)._RegionState_k__BackingField == 3) {
      __this_03 = (UnityEngine_Component_o *)FUN_1805a2f60(0);
      if ((__this_03 == (UnityEngine_Component_o *)0x0) ||
         (pUVar8 = UnityEngine_Component__get_transform(__this_03),
         pUVar8 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180735c84;
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)auStack_38,pUVar8);
      uVar5._0_4_ = (pUVar9->fields).x;
      uVar5._4_4_ = (pUVar9->fields).y;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180735c84;
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)auStack_38,pUVar8);
      uVar4._0_4_ = (pUVar9->fields).x;
      uVar4._4_4_ = (pUVar9->fields).y;
      fVar11 = (float)FUN_1805a3020(uVar4,uVar5);
      pfVar1 = &this->_minDistanceBeforeAutoGuideStops;
      bVar6 = *pfVar1 <= fVar11 && fVar11 != *pfVar1;
    }
    else {
      bVar6 = true;
    }
  }
  World_AI_AutoGuideToPlayer__set_IsAutoGuiding(__this,bVar6);
  pWVar2 = this->_aiDetectionController;
  if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
     (pWVar10 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2),
     pWVar10 != (World_Characters_IStatCharacter_o *)0x0)) {
    __this_04 = (World_Characters_Enemies_Navigation_NavMeshController_o *)FUN_180003600(2);
    if (this->__isAutoGuiding == false) {
code_r0x000180735c78:
      World_AI_AutoGuideToPlayer__ClearAutoGuide(__this);
      return;
    }
    if (__this_04 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      bVar6 = World_Characters_Enemies_Navigation_NavMeshController__get_IsOnNavMesh
                        (__this_04);
      if (!bVar6) goto code_r0x000180735c78;
      __this_01 = this->_navMeshAgent;
      if (__this_01 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        UnityEngine_AI_NavMeshAgent__set_obstacleAvoidanceType(__this_01,1);
        __this_02 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                    _Instance_k__BackingField;
        if (__this_02 != (World_Characters_PlayerCharacter_o *)0x0) {
          auStack_38._0_4_ = 0.0;
          auStack_38._4_4_ = 0.0;
          auStack_38._8_8_ = auStack_38._8_8_ & 0xffffffff00000000;
          pUVar8 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_02);
          bVar6 = World_Characters_Enemies_Navigation_NavMeshController__SetTargetDestination
                            (__this_04,
                             (World_Characters_Enemies_Navigation_IAIMovementRequester_o *)__this,
                             pUVar8,(System_Nullable_float__o)0x0,
                             (UnityEngine_Vector3_o *)auStack_38);
          if (!bVar6) goto code_r0x000180735c78;
          pWVar2 = this->_aiDetectionController;
          if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
             (pWVar10 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2)
             , pWVar10 != (World_Characters_IStatCharacter_o *)0x0)) {
            FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar10,1);
            fVar11 = UnityEngine_Time__get_time();
            this->_timeTillNextReevaluation =
                 fVar11 + this->_reguidingFrequency;
            return;
          }
        }
      }
    }
  }
code_r0x000180735c84:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x735910


void World_AI_AutoGuideToPlayer__OnDisable(World_AI_AutoGuideToPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *obj;
  UnityEngine_AI_NavMeshAgent_o *__this_00;
  World_AI_AIDetectionController_o *pWVar2;
  UnityEngine_Collider2D_array *pUVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_01;
  uint uVar8;
  ulonglong uVar9;
  
  bVar6 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (!bVar6) {
    return;
  }
  this->__isAutoGuiding = false;
  __this_00 = this->_navMeshAgent;
  if (__this_00 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    UnityEngine_AI_NavMeshAgent__set_obstacleAvoidanceType
              (__this_00,this->_defaultObstacleAvoidance);
    pWVar2 = this->_aiDetectionController;
    if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
       (pWVar7 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2),
       pWVar7 != (World_Characters_IStatCharacter_o *)0x0)) {
      FUN_1800043c0(0xf,World_Characters_IStatCharacter_TypeInfo,pWVar7,__this);
      pWVar2 = this->_aiDetectionController;
      if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
        World_AI_AIDetectionController__TryEnableAI
                  (pWVar2,(World_Characters_Enemies_Navigation_IAiDisabler_o *)__this);
        pWVar2 = this->_aiDetectionController;
        if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
           (pWVar7 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2),
           pWVar7 != (World_Characters_IStatCharacter_o *)0x0)) {
          FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar7,0);
          pWVar2 = this->_aiDetectionController;
          if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
             ((pWVar7 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2)
              , pWVar7 != (World_Characters_IStatCharacter_o *)0x0 &&
              (__this_01 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
                           FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
              __this_01 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)))) {
            World_Characters_Enemies_Navigation_NavMeshController__UnregisterMovementSpeedModifier
                      (__this_01,
                       (World_Characters_Enemies_Navigation_IMovementSpeedModifier_o *)__this);
            pUVar3 = this->_collidersToDisableWhenAutoguiding;
            if (pUVar3 != (UnityEngine_Collider2D_array *)0x0) {
              iVar1 = (int)pUVar3->max_length;
              if (0 < iVar1) {
                uVar9 = 0;
                bVar6 = this->__isAutoGuiding;
                do {
                  pUVar3 = this->_collidersToDisableWhenAutoguiding;
                  if (pUVar3 == (UnityEngine_Collider2D_array *)0x0) goto code_r0x000180736220;
                  if ((uint)pUVar3->max_length <= (uint)uVar9) {
                    /*IndexOutOfRange*/ THROW();
                    return;
                  }
                  if ((UnityEngine_Behaviour_o *)pUVar3->m_Items[uVar9] ==
                      (UnityEngine_Behaviour_o *)0x0) goto code_r0x000180736220;
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)pUVar3->m_Items[uVar9],bVar6 == false);
                  uVar8 = (uint)uVar9 + 1;
                  uVar9 = (ulonglong)uVar8;
                } while ((int)uVar8 < iVar1);
              }
              pWVar2 = this->_aiDetectionController;
              if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
                bVar6 = this->__isAutoGuiding == false;
                obj = (pWVar2->fields)._sensorsRoot;
                if (obj == (UnityEngine_GameObject_o *)0x0) {
                  /*NullRef*/ THROW();
                  return;
                }
                if (DAT_184bf30c0 == '\0') {
                  il2cpp_init_metadata(&
                                Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                ,bVar6,0);
                  DAT_184bf30c0 = '\x01';
                }
                if (obj == (UnityEngine_GameObject_o *)0x0) {
                  /*NullRef*/ THROW();
                  return;
                }
                lVar4 = (obj->fields).super.m_CachedPtr;
                if (lVar4 == 0) {
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)obj);
                }
                if (_DAT_184bf3140 == (code *)0x0) {
                  _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                }
                                                        (*_DAT_184bf3140)(lVar4,bVar6);
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x000180736220:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x735e50


void World_AI_AutoGuideToPlayer__Update(World_AI_AutoGuideToPlayer_o *__this,MethodInfo *method)

{
  float *pfVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  World_AI_AIDetectionController_o *pWVar2;
  UnityEngine_AI_NavMeshAgent_o *__this_01;
  World_Characters_PlayerCharacter_o *__this_02;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  World_MapGeneration_Regions_Region_o *pWVar7;
  UnityEngine_Component_o *__this_03;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  World_Characters_IStatCharacter_o *pWVar10;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_04;
  float fVar11;
  undefined1 auStack_38 [48];
  
  if (this->__isAutoGuiding == false) {
    return;
  }
  auStack_38._8_8_ = &UNK_180735e66;
  fVar11 = UnityEngine_Time__get_time();
  if (fVar11 < this->_timeTillNextReevaluation) {
    return;
  }
  bVar6 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (((!bVar6) || (this->_isAllowedToAutoGuide == false)) ||
     (fVar11 = UnityEngine_Time__get_time(),
     this->_timeToStopAutoGuide <= fVar11)) {
    bVar6 = false;
  }
  else {
    __this_00 = this->_gridCellTrackable;
    if ((__this_00 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
       (pWVar7 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                           (__this_00),
       pWVar7 == (World_MapGeneration_Regions_Region_o *)0x0)) goto code_r0x000180735c84;
    if ((pWVar7->fields)._RegionState_k__BackingField == 3) {
      __this_03 = (UnityEngine_Component_o *)FUN_1805a2f60(0);
      if ((__this_03 == (UnityEngine_Component_o *)0x0) ||
         (pUVar8 = UnityEngine_Component__get_transform(__this_03),
         pUVar8 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180735c84;
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)auStack_38,pUVar8);
      uVar5._0_4_ = (pUVar9->fields).x;
      uVar5._4_4_ = (pUVar9->fields).y;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180735c84;
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)auStack_38,pUVar8);
      uVar4._0_4_ = (pUVar9->fields).x;
      uVar4._4_4_ = (pUVar9->fields).y;
      fVar11 = (float)FUN_1805a3020(uVar4,uVar5);
      pfVar1 = &this->_minDistanceBeforeAutoGuideStops;
      bVar6 = *pfVar1 <= fVar11 && fVar11 != *pfVar1;
    }
    else {
      bVar6 = true;
    }
  }
  World_AI_AutoGuideToPlayer__set_IsAutoGuiding(__this,bVar6);
  pWVar2 = this->_aiDetectionController;
  if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
     (pWVar10 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2),
     pWVar10 != (World_Characters_IStatCharacter_o *)0x0)) {
    __this_04 = (World_Characters_Enemies_Navigation_NavMeshController_o *)FUN_180003600(2);
    if (this->__isAutoGuiding == false) {
code_r0x000180735c78:
      World_AI_AutoGuideToPlayer__ClearAutoGuide(__this);
      return;
    }
    if (__this_04 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      bVar6 = World_Characters_Enemies_Navigation_NavMeshController__get_IsOnNavMesh
                        (__this_04);
      if (!bVar6) goto code_r0x000180735c78;
      __this_01 = this->_navMeshAgent;
      if (__this_01 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        UnityEngine_AI_NavMeshAgent__set_obstacleAvoidanceType(__this_01,1);
        __this_02 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                    _Instance_k__BackingField;
        if (__this_02 != (World_Characters_PlayerCharacter_o *)0x0) {
          auStack_38._0_4_ = 0.0;
          auStack_38._4_4_ = 0.0;
          auStack_38._8_8_ = auStack_38._8_8_ & 0xffffffff00000000;
          pUVar8 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_02);
          bVar6 = World_Characters_Enemies_Navigation_NavMeshController__SetTargetDestination
                            (__this_04,
                             (World_Characters_Enemies_Navigation_IAIMovementRequester_o *)__this,
                             pUVar8,(System_Nullable_float__o)0x0,
                             (UnityEngine_Vector3_o *)auStack_38);
          if (!bVar6) goto code_r0x000180735c78;
          pWVar2 = this->_aiDetectionController;
          if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
             (pWVar10 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2)
             , pWVar10 != (World_Characters_IStatCharacter_o *)0x0)) {
            FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar10,1);
            fVar11 = UnityEngine_Time__get_time();
            this->_timeTillNextReevaluation =
                 fVar11 + this->_reguidingFrequency;
            return;
          }
        }
      }
    }
  }
code_r0x000180735c84:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x735990


void World_AI_AutoGuideToPlayer__ReevaluateGuiding
               (World_AI_AutoGuideToPlayer_o *__this,MethodInfo *method)

{
  float *pfVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  World_AI_AIDetectionController_o *pWVar2;
  UnityEngine_AI_NavMeshAgent_o *__this_01;
  World_Characters_PlayerCharacter_o *__this_02;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  World_MapGeneration_Regions_Region_o *pWVar7;
  UnityEngine_Component_o *__this_03;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  World_Characters_IStatCharacter_o *pWVar10;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_04;
  float fVar11;
  UnityEngine_Vector3_Fields aUStack_38 [4];
  
  bVar6 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (((!bVar6) || (this->_isAllowedToAutoGuide == false)) ||
     (fVar11 = UnityEngine_Time__get_time(),
     this->_timeToStopAutoGuide <= fVar11)) {
    bVar6 = false;
  }
  else {
    __this_00 = this->_gridCellTrackable;
    if ((__this_00 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
       (pWVar7 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                           (__this_00),
       pWVar7 == (World_MapGeneration_Regions_Region_o *)0x0)) goto code_r0x000180735c84;
    if ((pWVar7->fields)._RegionState_k__BackingField == 3) {
      __this_03 = (UnityEngine_Component_o *)FUN_1805a2f60(0);
      if ((__this_03 == (UnityEngine_Component_o *)0x0) ||
         (pUVar8 = UnityEngine_Component__get_transform(__this_03),
         pUVar8 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180735c84;
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_38,pUVar8);
      uVar5._0_4_ = (pUVar9->fields).x;
      uVar5._4_4_ = (pUVar9->fields).y;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180735c84;
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_38,pUVar8);
      uVar4._0_4_ = (pUVar9->fields).x;
      uVar4._4_4_ = (pUVar9->fields).y;
      fVar11 = (float)FUN_1805a3020(uVar4,uVar5);
      pfVar1 = &this->_minDistanceBeforeAutoGuideStops;
      bVar6 = *pfVar1 <= fVar11 && fVar11 != *pfVar1;
    }
    else {
      bVar6 = true;
    }
  }
  World_AI_AutoGuideToPlayer__set_IsAutoGuiding(__this,bVar6);
  pWVar2 = this->_aiDetectionController;
  if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
     (pWVar10 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2),
     pWVar10 != (World_Characters_IStatCharacter_o *)0x0)) {
    __this_04 = (World_Characters_Enemies_Navigation_NavMeshController_o *)FUN_180003600(2);
    if (this->__isAutoGuiding == false) {
code_r0x000180735c78:
      World_AI_AutoGuideToPlayer__ClearAutoGuide(__this);
      return;
    }
    if (__this_04 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      bVar6 = World_Characters_Enemies_Navigation_NavMeshController__get_IsOnNavMesh
                        (__this_04);
      if (!bVar6) goto code_r0x000180735c78;
      __this_01 = this->_navMeshAgent;
      if (__this_01 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        UnityEngine_AI_NavMeshAgent__set_obstacleAvoidanceType(__this_01,1);
        __this_02 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                    _Instance_k__BackingField;
        if (__this_02 != (World_Characters_PlayerCharacter_o *)0x0) {
          aUStack_38[0].x = 0.0;
          aUStack_38[0].y = 0.0;
          aUStack_38[0].z = 0.0;
          pUVar8 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_02);
          bVar6 = World_Characters_Enemies_Navigation_NavMeshController__SetTargetDestination
                            (__this_04,
                             (World_Characters_Enemies_Navigation_IAIMovementRequester_o *)__this,
                             pUVar8,(System_Nullable_float__o)0x0,
                             (UnityEngine_Vector3_o *)aUStack_38);
          if (!bVar6) goto code_r0x000180735c78;
          pWVar2 = this->_aiDetectionController;
          if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
             (pWVar10 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2)
             , pWVar10 != (World_Characters_IStatCharacter_o *)0x0)) {
            FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar10,1);
            fVar11 = UnityEngine_Time__get_time();
            this->_timeTillNextReevaluation =
                 fVar11 + this->_reguidingFrequency;
            return;
          }
        }
      }
    }
  }
code_r0x000180735c84:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x735cf0


bool World_AI_AutoGuideToPlayer__ShouldAutoGuide
               (World_AI_AutoGuideToPlayer_o *__this,MethodInfo *method)

{
  float *pfVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined1 uVar6;
  World_MapGeneration_Regions_Region_o *pWVar7;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  bVar5 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if ((bVar5) && (this->_isAllowedToAutoGuide != false)) {
    fVar10 = UnityEngine_Time__get_time();
    if (fVar10 < this->_timeToStopAutoGuide) {
      __this_00 = this->_gridCellTrackable;
      if (__this_00 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
        pWVar7 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                           (__this_00);
        if (pWVar7 != (World_MapGeneration_Regions_Region_o *)0x0) {
          if ((pWVar7->fields)._RegionState_k__BackingField != 3) {
            return true;
          }
          __this_01 = (UnityEngine_Component_o *)FUN_1805a2f60(0);
          if (__this_01 != (UnityEngine_Component_o *)0x0) {
            pUVar8 = UnityEngine_Component__get_transform(__this_01);
            if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
              pUVar9 = UnityEngine_Transform__get_position(aUStack_38,pUVar8);
              uVar4._0_4_ = (pUVar9->fields).x;
              uVar4._4_4_ = (pUVar9->fields).y;
              pUVar8 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                pUVar9 = UnityEngine_Transform__get_position(aUStack_38,pUVar8);
                uVar3._0_4_ = (pUVar9->fields).x;
                uVar3._4_4_ = (pUVar9->fields).y;
                fVar10 = (float)FUN_1805a3020(uVar3,uVar4,0);
                pfVar1 = &this->_minDistanceBeforeAutoGuideStops;
                return *pfVar1 <= fVar10 && fVar10 != *pfVar1;
              }
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return (bool)uVar6;
    }
  }
  return false;
}


// RVA 0x735890


void World_AI_AutoGuideToPlayer__ClearAutoGuide
               (World_AI_AutoGuideToPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *obj;
  World_AI_AIDetectionController_o *pWVar2;
  UnityEngine_AI_NavMeshAgent_o *__this_00;
  UnityEngine_Collider2D_array *pUVar3;
  longlong lVar4;
  code *pcVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  longlong *plVar7;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_01;
  uint uVar8;
  ulonglong uVar9;
  bool bVar10;
  
  pWVar2 = this->_aiDetectionController;
  if (((pWVar2 == (World_AI_AIDetectionController_o *)0x0) ||
      (pWVar6 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2),
      pWVar6 == (World_Characters_IStatCharacter_o *)0x0)) ||
     (plVar7 = (longlong *)FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo,pWVar6)
     , plVar7 == (longlong *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  (**(code **)(*plVar7 + 0x188))(plVar7);
  this->__isAutoGuiding = false;
  __this_00 = this->_navMeshAgent;
  if (__this_00 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    UnityEngine_AI_NavMeshAgent__set_obstacleAvoidanceType
              (__this_00,this->_defaultObstacleAvoidance);
    pWVar2 = this->_aiDetectionController;
    if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
       (pWVar6 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2),
       pWVar6 != (World_Characters_IStatCharacter_o *)0x0)) {
      FUN_1800043c0(0xf,World_Characters_IStatCharacter_TypeInfo,pWVar6,__this);
      pWVar2 = this->_aiDetectionController;
      if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
        World_AI_AIDetectionController__TryEnableAI
                  (pWVar2,(World_Characters_Enemies_Navigation_IAiDisabler_o *)__this);
        pWVar2 = this->_aiDetectionController;
        if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
           (pWVar6 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2),
           pWVar6 != (World_Characters_IStatCharacter_o *)0x0)) {
          FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar6,0);
          pWVar2 = this->_aiDetectionController;
          if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
             ((pWVar6 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2)
              , pWVar6 != (World_Characters_IStatCharacter_o *)0x0 &&
              (__this_01 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
                           FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
              __this_01 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)))) {
            World_Characters_Enemies_Navigation_NavMeshController__UnregisterMovementSpeedModifier
                      (__this_01,
                       (World_Characters_Enemies_Navigation_IMovementSpeedModifier_o *)__this);
            pUVar3 = this->_collidersToDisableWhenAutoguiding;
            if (pUVar3 != (UnityEngine_Collider2D_array *)0x0) {
              iVar1 = (int)pUVar3->max_length;
              if (0 < iVar1) {
                uVar9 = 0;
                bVar10 = this->__isAutoGuiding;
                do {
                  pUVar3 = this->_collidersToDisableWhenAutoguiding;
                  if (pUVar3 == (UnityEngine_Collider2D_array *)0x0) goto code_r0x000180736220;
                  if ((uint)pUVar3->max_length <= (uint)uVar9) {
                    /*IndexOutOfRange*/ THROW();
                    return;
                  }
                  if ((UnityEngine_Behaviour_o *)pUVar3->m_Items[uVar9] ==
                      (UnityEngine_Behaviour_o *)0x0) goto code_r0x000180736220;
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)pUVar3->m_Items[uVar9],bVar10 == false);
                  uVar8 = (uint)uVar9 + 1;
                  uVar9 = (ulonglong)uVar8;
                } while ((int)uVar8 < iVar1);
              }
              pWVar2 = this->_aiDetectionController;
              if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
                bVar10 = this->__isAutoGuiding == false;
                obj = (pWVar2->fields)._sensorsRoot;
                if (obj == (UnityEngine_GameObject_o *)0x0) {
                  /*NullRef*/ THROW();
                  return;
                }
                if (DAT_184bf30c0 == '\0') {
                  il2cpp_init_metadata(&
                                Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                ,bVar10,0);
                  DAT_184bf30c0 = '\x01';
                }
                if (obj == (UnityEngine_GameObject_o *)0x0) {
                  /*NullRef*/ THROW();
                  return;
                }
                lVar4 = (obj->fields).super.m_CachedPtr;
                if (lVar4 == 0) {
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)obj);
                }
                if (_DAT_184bf3140 == (code *)0x0) {
                  _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                }
                                                        (*_DAT_184bf3140)(lVar4,bVar10);
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x000180736220:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x735c90


void World_AI_AutoGuideToPlayer__SetColliderEnableState
               (World_AI_AutoGuideToPlayer_o *__this,bool isEnabled,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Collider2D_array *pUVar2;
  code *pcVar3;
  uint uVar4;
  ulonglong uVar5;
  
  pUVar2 = this->_collidersToDisableWhenAutoguiding;
  if (pUVar2 != (UnityEngine_Collider2D_array *)0x0) {
    iVar1 = (int)pUVar2->max_length;
    uVar5 = 0;
    if (0 < iVar1) {
      do {
        pUVar2 = this->_collidersToDisableWhenAutoguiding;
        if (pUVar2 == (UnityEngine_Collider2D_array *)0x0) goto code_r0x000180735ce4;
        if ((uint)pUVar2->max_length <= (uint)uVar5) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if ((UnityEngine_Behaviour_o *)pUVar2->m_Items[uVar5] == (UnityEngine_Behaviour_o *)0x0)
        goto code_r0x000180735ce4;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2->m_Items[uVar5],isEnabled);
        uVar4 = (uint)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while ((int)uVar4 < iVar1);
    }
    return;
  }
code_r0x000180735ce4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x735e90


void World_AI_AutoGuideToPlayer___ctor(World_AI_AutoGuideToPlayer_o *__this,MethodInfo *method)

{
  this->_isAllowedToAutoGuide = true;
  this->_reguidingFrequency = 0.5;
  this->_minDistanceBeforeAutoGuideStops = 40.0;
  this->_maxTimeAllowedBeforeAutoGuideStops = 20.0;
  return;
}


