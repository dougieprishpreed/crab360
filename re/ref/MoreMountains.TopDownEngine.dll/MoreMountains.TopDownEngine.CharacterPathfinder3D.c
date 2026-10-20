// RVA 0x20ac0b0


void MoreMountains_TopDownEngine_CharacterPathfinder3D__add_OnPathProgress
               (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this,
               System_Action_int__int__float__o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Action_int__int__float__c *pSVar2;
  System_Delegate_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_int__int__float__o *pSVar5;
  System_Action_int__int__float__o *a;
  bool bVar6;
  
  a = this->OnPathProgress;
  do {
    pSVar3 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    pSVar2 = System_Action<int__int__float>_TypeInfo;
    pSVar4 = pSVar3;
    if (pSVar3 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)
               func_0x00018044ee30(pSVar3,System_Action<int__int__float>_TypeInfo);
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar3,pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar5 = (System_Action_int__int__float__o *)
             FUN_180448e20(&this->OnPathProgress,pSVar4);
    bVar6 = pSVar5 != a;
    a = pSVar5;
  } while (bVar6);
  return;
}


// RVA 0x20ac160


void MoreMountains_TopDownEngine_CharacterPathfinder3D__remove_OnPathProgress
               (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this,
               System_Action_int__int__float__o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Action_int__int__float__c *pSVar2;
  System_Delegate_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_int__int__float__o *pSVar5;
  System_Action_int__int__float__o *source;
  bool bVar6;
  
  source = this->OnPathProgress;
  do {
    pSVar3 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    pSVar2 = System_Action<int__int__float>_TypeInfo;
    pSVar4 = pSVar3;
    if (pSVar3 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)
               func_0x00018044ee30(pSVar3,System_Action<int__int__float>_TypeInfo);
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar3,pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar5 = (System_Action_int__int__float__o *)
             FUN_180448e20(&this->OnPathProgress,pSVar4);
    bVar6 = pSVar5 != source;
    source = pSVar5;
  } while (bVar6);
  return;
}


// RVA 0x20abad0


void MoreMountains_TopDownEngine_CharacterPathfinder3D__InvokeOnPathProgress
               (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this,int32_t waypointIndex,
               int32_t waypointsLength,float distance,MethodInfo *method)

{
  System_Action_int__int__float__o *pSVar1;
  
  pSVar1 = this->OnPathProgress;
  if (pSVar1 != (System_Action_int__int__float__o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)((pSVar1->fields).super.super.method_code);
    return;
  }
  return;
}


// RVA 0x20aba00


void MoreMountains_TopDownEngine_CharacterPathfinder3D__Initialization
               (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_array **ppUVar1;
  float fVar2;
  UnityEngine_Vector3_array *sourceArray;
  code *pcVar3;
  float fVar4;
  longlong lVar5;
  UnityEngine_Vector3_array *destinationArray;
  UnityEngine_AI_NavMeshPath_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar6;
  int32_t length;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  __this_00 = (UnityEngine_AI_NavMeshPath_o *)
              func_0x00018044fd60(UnityEngine_AI_NavMeshPath_TypeInfo);
  UnityEngine_AI_NavMeshPath___ctor(__this_00);
  this->AgentPath = __this_00;
  func_0x00018044ee10(&this->AgentPath);
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&stack0xffffffffffffffe8,__this_01);
    fVar2 = (pUVar6->fields).z;
    fVar4 = (pUVar6->fields).y;
    this->_lastValidTargetPosition.fields.x = (pUVar6->fields).x;
    this->_lastValidTargetPosition.fields.y = fVar4;
    this->_lastValidTargetPosition.fields.z = fVar2;
    lVar5 = _Method_System_Array_Resize<Vector3>__;
    ppUVar1 = &this->Waypoints;
    length = 5;
    if (*(longlong *)(_Method_System_Array_Resize<Vector3>__ + 0x38) == 0) {
      FUN_18044d6b0(_Method_System_Array_Resize<Vector3>__);
    }
    sourceArray = *ppUVar1;
    if (sourceArray == (UnityEngine_Vector3_array *)0x0) {
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      destinationArray = (UnityEngine_Vector3_array *)func_0x00018044ee90(lVar5,5);
      *ppUVar1 = destinationArray;
    }
    else {
      if ((int)sourceArray->max_length == 5) {
        return;
      }
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      destinationArray = (UnityEngine_Vector3_array *)func_0x00018044ee90(lVar5);
      if ((int)sourceArray->max_length < 6) {
        length = (int32_t)sourceArray->max_length;
      }
      System_Array__Copy((System_Array_o *)sourceArray,0,(System_Array_o *)destinationArray,0,length
                         );
      *ppUVar1 = destinationArray;
    }
    func_0x00018044ee10(ppUVar1,destinationArray);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20abf20


void MoreMountains_TopDownEngine_CharacterPathfinder3D__SetNewDestination
               (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this,
               UnityEngine_Transform_o *destinationTransform,MethodInfo *method)

{
  UnityEngine_Transform_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  bool bVar4;
  ulonglong uVar5;
  
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)destinationTransform,(UnityEngine_Object_o *)0x0);
  ppUVar1 = &this->Target;
  if (bVar4) {
    this->Target = (UnityEngine_Transform_o *)0x0;
  }
  else {
    this->Target = destinationTransform;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar3 == *puVar2;
      if (bVar4) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x20abe10


void MoreMountains_TopDownEngine_CharacterPathfinder3D__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *x;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  
  x = this->Target;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    cVar4 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                      (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
    if (cVar4 != '\0') {
      pMVar1 = this->super._condition;
      if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0
         ) {
        /*NullRef*/ THROW();
        return;
      }
      iVar5 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
      if (iVar5 == 0) {
        (*(__this->klass->vtable)._42_PerformRefresh.methodPtr)
                  (__this,(__this->klass->vtable)._42_PerformRefresh.method);
        (*(__this->klass->vtable)._46_DrawDebugPath.methodPtr)
                  (__this,(__this->klass->vtable)._46_DrawDebugPath.method);
        (*(__this->klass->vtable)._44_DetermineNextWaypoint.methodPtr)
                  (__this,(__this->klass->vtable)._44_DetermineNextWaypoint.method);
        (*(__this->klass->vtable)._45_DetermineDistanceToNextWaypoint.methodPtr)
                  (__this,(__this->klass->vtable)._45_DetermineDistanceToNextWaypoint.method);
        (*(__this->klass->vtable)._41_MoveController.methodPtr)
                  (__this,(__this->klass->vtable)._41_MoveController.method);
      }
    }
  }
  return;
}


// RVA 0x20abaf0


void MoreMountains_TopDownEngine_CharacterPathfinder3D__MoveController
               (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  UnityEngine_Vector3_array *pUVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  MoreMountains_TopDownEngine_CharacterMovement_c *pMVar10;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar11;
  UnityEngine_Vector2_Fields UVar12;
  MethodInfo *pMVar13;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pUVar8 = this->Target;
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
  if ((bVar7) || (this->NextWaypointIndex < 1)) {
    pMVar11 = this->super._characterMovement;
    if (pMVar11 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
      pMVar10 = pMVar11->klass;
      UVar12 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
      pMVar13 = (pMVar10->vtable)._46_SetMovement.method;
code_r0x0001820abc60:
                                              (*(pMVar10->vtable)._46_SetMovement.methodPtr)(pMVar11,UVar12,pMVar13);
      return;
    }
  }
  else {
    pUVar5 = this->Waypoints;
    if (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
      uVar4 = this->NextWaypointIndex;
      if ((uint)pUVar5->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      fVar1 = pUVar5->m_Items[(int)uVar4].fields.x;
      fVar2 = pUVar5->m_Items[(int)uVar4].fields.y;
      fVar3 = pUVar5->m_Items[(int)uVar4].fields.z;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar8);
        UStack_58.fields.x = fVar1 - (pUVar9->fields).x;
        UStack_58.fields.y = fVar2 - (pUVar9->fields).y;
        UStack_58.fields.z = fVar3 - (pUVar9->fields).z;
        pUVar9 = UnityEngine_Vector3__Normalize(aUStack_48,&UStack_58);
        fVar1 = (pUVar9->fields).z;
        fVar2 = (pUVar9->fields).y;
        this->_direction.fields.x = (pUVar9->fields).x;
        this->_direction.fields.y = fVar2;
        this->_direction.fields.z = fVar1;
        pMVar11 = this->super._characterMovement;
        this->_newMovement.fields.x = this->_direction.fields.x;
        this->_newMovement.fields.y = this->_direction.fields.z;
        if (pMVar11 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
          pMVar10 = pMVar11->klass;
          UVar12 = this->_newMovement.fields;
          pMVar13 = (pMVar10->vtable)._46_SetMovement.method;
          goto code_r0x0001820abc60;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20abcd0


void MoreMountains_TopDownEngine_CharacterPathfinder3D__PerformRefresh
               (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  bool bVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  undefined8 uStack_38;
  float fStack_30;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  if ((this->PathRefreshMode != 0) && (0 < this->NextWaypointIndex)) {
    fVar8 = UnityEngine_Time__get_time();
    fVar8 = fVar8 - this->_lastRequestAt;
    pfVar1 = &this->RefreshInterval;
    bVar3 = fVar8 != *pfVar1;
    bVar5 = *pfVar1 <= fVar8;
    if (bVar5 && bVar3) {
      fVar8 = UnityEngine_Time__get_time();
      this->_lastRequestAt = fVar8;
    }
    bVar5 = bVar5 && bVar3;
    if (this->PathRefreshMode == 2) {
      if (this->super._controller ==
          (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto DAT_1820abdfc;
      fVar8 = (float)FUN_18058b4a0();
      pfVar1 = &this->RefreshSpeedThreshold;
      bVar5 = (fVar8 < *pfVar1 || fVar8 == *pfVar1) && bVar5;
    }
    if (bVar5) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)aUStack_28,pUVar6);
        pUVar6 = this->Target;
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          fVar8 = (pUVar7->fields).z;
          uVar2._0_4_ = (pUVar7->fields).x;
          uVar2._4_4_ = (pUVar7->fields).y;
          pUVar7 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)aUStack_28,pUVar6);
          uStack_38._0_4_ = (pUVar7->fields).x;
          uStack_38._4_4_ = (pUVar7->fields).y;
          fStack_30 = (pUVar7->fields).z;
          aUStack_28[0]._0_8_ = uVar2;
          aUStack_28[0].z = fVar8;
          (*(__this->klass->vtable)._43_DeterminePath.methodPtr)
                    (__this,aUStack_28,&uStack_38,1,(__this->klass->vtable)._43_DeterminePath.method
                    );
          return;
        }
      }
DAT_1820abdfc:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20ab3c0


void MoreMountains_TopDownEngine_CharacterPathfinder3D__DeterminePath
               (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this,
               UnityEngine_Vector3_o *startingPosition,UnityEngine_Vector3_o *targetPosition,
               bool ignoreDelay,MethodInfo *method)

{
  UnityEngine_AI_NavMeshHit_o *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  UnityEngine_AI_NavMeshPath_o *pUVar7;
  UnityEngine_Vector3_array *pUVar8;
  UnityEngine_Vector3_array *pUVar9;
  MoreMountains_TopDownEngine_CharacterPathfinder3D_c *pMVar10;
  code *pcVar11;
  bool bVar12;
  int32_t iVar13;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  UnityEngine_Vector3_Fields UStack_a8;
  UnityEngine_Vector3_Fields aUStack_98 [10];
  
  if ((!ignoreDelay) &&
     (fVar15 = UnityEngine_Time__get_time(),
     fVar15 - this->_lastRequestAt < this->MinimumDelayBeforePollingNavmesh))
  {
    return;
  }
  fVar16 = UnityEngine_Time__get_time();
  UStack_a8.z = (startingPosition->fields).z;
  iVar13 = this->AreaMask;
  fVar15 = this->ClosestPointThreshold;
  this->_lastRequestAt = fVar16;
  UStack_a8.x = (startingPosition->fields).x;
  UStack_a8.y = (startingPosition->fields).y;
  this->_closestStartNavmeshPosition.fields.x = UStack_a8.x;
  this->_closestStartNavmeshPosition.fields.y = UStack_a8.y;
  this->_closestStartNavmeshPosition.fields.z = UStack_a8.z;
  this->NextWaypointIndex = 0;
  bVar12 = UnityEngine_AI_NavMesh__SamplePosition
                     ((UnityEngine_Vector3_o *)&UStack_a8,&this->_navMeshHit,fVar15,
                      iVar13);
  if (bVar12) {
    pUVar1 = &this->_navMeshHit;
    fVar16 = (pUVar1->fields).m_Position.fields.y;
    fVar15 = this->_navMeshHit.fields.m_Position.fields.z;
    this->_closestStartNavmeshPosition.fields.x = (pUVar1->fields).m_Position.fields.x;
    this->_closestStartNavmeshPosition.fields.y = fVar16;
    this->_closestStartNavmeshPosition.fields.z = fVar15;
  }
  UStack_a8.x = (targetPosition->fields).x;
  UStack_a8.y = (targetPosition->fields).y;
  UStack_a8.z = (targetPosition->fields).z;
  iVar13 = this->AreaMask;
  fVar15 = this->ClosestPointThreshold;
  this->_closestTargetNavmeshPosition.fields.x = UStack_a8.x;
  this->_closestTargetNavmeshPosition.fields.y = UStack_a8.y;
  this->_closestTargetNavmeshPosition.fields.z = UStack_a8.z;
  bVar12 = UnityEngine_AI_NavMesh__SamplePosition
                     ((UnityEngine_Vector3_o *)&UStack_a8,&this->_navMeshHit,fVar15,
                      iVar13);
  if (bVar12) {
    pUVar1 = &this->_navMeshHit;
    fVar16 = (pUVar1->fields).m_Position.fields.y;
    fVar15 = this->_navMeshHit.fields.m_Position.fields.z;
    this->_closestTargetNavmeshPosition.fields.x = (pUVar1->fields).m_Position.fields.x;
    this->_closestTargetNavmeshPosition.fields.y = fVar16;
    this->_closestTargetNavmeshPosition.fields.z = fVar15;
  }
  UStack_a8.x = this->_closestTargetNavmeshPosition.fields.x;
  UStack_a8.y = this->_closestTargetNavmeshPosition.fields.y;
  UStack_a8.z = this->_closestTargetNavmeshPosition.fields.z;
  aUStack_98[0].x = this->_closestStartNavmeshPosition.fields.x;
  aUStack_98[0].y = this->_closestStartNavmeshPosition.fields.y;
  aUStack_98[0].z = this->_closestStartNavmeshPosition.fields.z;
  bVar12 = UnityEngine_AI_NavMesh__CalculatePath
                     ((UnityEngine_Vector3_o *)aUStack_98,(UnityEngine_Vector3_o *)&UStack_a8,
                      this->AreaMask,this->AgentPath);
  this->_pathFound = bVar12;
  if (bVar12) {
    fVar16 = this->_closestTargetNavmeshPosition.fields.y;
    fVar15 = this->_closestTargetNavmeshPosition.fields.z;
    this->_lastValidTargetPosition.fields.x =
         this->_closestTargetNavmeshPosition.fields.x;
    this->_lastValidTargetPosition.fields.y = fVar16;
    this->_lastValidTargetPosition.fields.z = fVar15;
  }
  else {
    aUStack_98[0].x = this->_lastValidTargetPosition.fields.x;
    aUStack_98[0].y = this->_lastValidTargetPosition.fields.y;
    aUStack_98[0].z = this->_lastValidTargetPosition.fields.z;
    UStack_a8.x = (startingPosition->fields).x;
    UStack_a8.y = (startingPosition->fields).y;
    UStack_a8.z = (startingPosition->fields).z;
    UnityEngine_AI_NavMesh__CalculatePath
              ((UnityEngine_Vector3_o *)&UStack_a8,(UnityEngine_Vector3_o *)aUStack_98,
               this->AreaMask,this->AgentPath);
  }
  pUVar7 = this->AgentPath;
  if (pUVar7 != (UnityEngine_AI_NavMeshPath_o *)0x0) {
    iVar13 = UnityEngine_AI_NavMeshPath__GetCornersNonAlloc
                       (pUVar7,this->Waypoints);
    pUVar8 = this->Waypoints;
    this->_waypoints = iVar13;
    if (pUVar8 != (UnityEngine_Vector3_array *)0x0) {
      if ((int)pUVar8->max_length <= iVar13) {
        System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<Background>>
                  ((UnityEngine_InputSystem_Layouts_InputDeviceMatcher_MatcherJson_Capability_array
                    **)&this->Waypoints,iVar13 + 5,_Method_System_Array_Resize<Vector3>__
                  );
        pUVar7 = this->AgentPath;
        if (pUVar7 == (UnityEngine_AI_NavMeshPath_o *)0x0) goto code_r0x0001820ab7c1;
        iVar13 = UnityEngine_AI_NavMeshPath__GetCornersNonAlloc
                           (pUVar7,this->Waypoints);
        this->_waypoints = iVar13;
      }
      if (1 < this->_waypoints) {
        this->NextWaypointIndex = 1;
      }
      pUVar8 = this->Waypoints;
      if (pUVar8 != (UnityEngine_Vector3_array *)0x0) {
        uVar5 = this->NextWaypointIndex;
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          pUVar14 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)aUStack_98,__this_00);
          pUVar9 = this->Waypoints;
          if (pUVar9 != (UnityEngine_Vector3_array *)0x0) {
            uVar6 = this->NextWaypointIndex;
            if (uVar6 < (uint)pUVar9->max_length) {
              fVar15 = (pUVar14->fields).y;
              fVar16 = (pUVar14->fields).x;
              fVar18 = (pUVar14->fields).z;
              fVar2 = pUVar9->m_Items[(int)uVar6].fields.x;
              fVar3 = pUVar9->m_Items[(int)uVar6].fields.y;
              fVar4 = pUVar9->m_Items[(int)uVar6].fields.z;
              fVar16 = fVar16 - fVar2;
              fVar15 = fVar15 - fVar3;
              fVar18 = fVar18 - fVar4;
              pMVar10 = __this->klass;
              dVar17 = (double)(fVar15 * fVar15 + fVar16 * fVar16 + fVar18 * fVar18);
              if (dVar17 < 0.0) {
                dVar17 = (double)FUN_1804e2a60(dVar17);
              }
              else {
                dVar17 = SQRT(dVar17);
              }
              (*(pMVar10->vtable)._39_InvokeOnPathProgress.methodPtr)
                        (__this,(ulonglong)uVar5,(ulonglong)(uint)pUVar8->max_length,(float)dVar17,
                         (pMVar10->vtable)._39_InvokeOnPathProgress.method);
              return;
            }
            /*IndexOutOfRange*/ THROW();
            return;
          }
        }
      }
    }
  }
code_r0x0001820ab7c1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ab1f0


void MoreMountains_TopDownEngine_CharacterPathfinder3D__DetermineNextWaypoint
               (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  UnityEngine_Vector3_array *pUVar6;
  MoreMountains_TopDownEngine_CharacterPathfinder3D_c *pMVar7;
  code *pcVar8;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  if ((this->_waypoints < 1) || (this->NextWaypointIndex < 0)) {
    return;
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar9 = UnityEngine_Transform__get_position(aUStack_78,__this_00);
    pUVar6 = this->Waypoints;
    if (pUVar6 != (UnityEngine_Vector3_array *)0x0) {
      uVar5 = this->NextWaypointIndex;
      if ((uint)pUVar6->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      fVar11 = (pUVar9->fields).y;
      fVar12 = (pUVar9->fields).x;
      fVar13 = (pUVar9->fields).z;
      fVar2 = pUVar6->m_Items[(int)uVar5].fields.x;
      fVar3 = pUVar6->m_Items[(int)uVar5].fields.y;
      fVar4 = pUVar6->m_Items[(int)uVar5].fields.z;
      fVar12 = fVar12 - fVar2;
      fVar11 = fVar11 - fVar3;
      fVar13 = fVar13 - fVar4;
      dVar10 = (double)(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13);
      if (dVar10 < 0.0) {
        dVar10 = (double)FUN_1804e2a60(dVar10);
      }
      else {
        dVar10 = SQRT(dVar10);
      }
      if (this->DistanceToWaypointThreshold < (float)dVar10) {
        return;
      }
      if (this->NextWaypointIndex + 1 < this->_waypoints) {
        piVar1 = &this->NextWaypointIndex;
        *piVar1 = *piVar1 + 1;
      }
      else {
        this->NextWaypointIndex = -1;
      }
      pMVar7 = __this->klass;
      (*(pMVar7->vtable)._39_InvokeOnPathProgress.methodPtr)
                (__this,(ulonglong)(uint)this->NextWaypointIndex,
                 (ulonglong)(uint)this->_waypoints,pMVar7,
                 (pMVar7->vtable)._39_InvokeOnPathProgress.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ab060


void MoreMountains_TopDownEngine_CharacterPathfinder3D__DetermineDistanceToNextWaypoint
               (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  UnityEngine_Vector3_array *pUVar5;
  code *pcVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  if (this->NextWaypointIndex < 1) {
    this->DistanceToNextWaypoint = 0.0;
    return;
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_position(aUStack_78,__this_00);
    pUVar5 = this->Waypoints;
    if (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
      uVar4 = this->NextWaypointIndex;
      if ((uint)pUVar5->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      fVar9 = (pUVar7->fields).y;
      fVar10 = (pUVar7->fields).x;
      fVar11 = (pUVar7->fields).z;
      fVar1 = pUVar5->m_Items[(int)uVar4].fields.x;
      fVar2 = pUVar5->m_Items[(int)uVar4].fields.y;
      fVar3 = pUVar5->m_Items[(int)uVar4].fields.z;
      fVar10 = fVar10 - fVar1;
      fVar9 = fVar9 - fVar2;
      fVar11 = fVar11 - fVar3;
      dVar8 = (double)(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11);
      if (0.0 <= dVar8) {
        this->DistanceToNextWaypoint = (float)SQRT(dVar8);
        return;
      }
      dVar8 = (double)FUN_1804e2a60(dVar8);
      this->DistanceToNextWaypoint = (float)dVar8;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ab7d0


void MoreMountains_TopDownEngine_CharacterPathfinder3D__DrawDebugPath
               (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3_array *pUVar6;
  code *pcVar7;
  bool bVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  uint uVar11;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Color_Fields aUStack_48 [4];
  
  if (this->DebugDrawPath != false) {
    if (this->_waypoints < 1) {
      pUVar9 = this->Target;
      bVar8 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
      if (bVar8) {
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
DAT_1820ab9f4:
          /*NullRef*/ THROW();
          return;
        }
        pUVar10 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_58,pUVar9);
        pUVar9 = this->Target;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto DAT_1820ab9f4;
        uVar1._0_4_ = (pUVar10->fields).x;
        uVar1._4_4_ = (pUVar10->fields).y;
        fVar4 = (pUVar10->fields).z;
        pUVar10 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_58,pUVar9);
        UStack_68.x = (pUVar10->fields).x;
        UStack_68.y = (pUVar10->fields).y;
        UStack_68.z = (pUVar10->fields).z;
        UStack_58._0_8_ = uVar1;
        UStack_58.z = fVar4;
        (*(__this->klass->vtable)._43_DeterminePath.methodPtr)
                  (__this,&UStack_58,&UStack_68,0,(__this->klass->vtable)._43_DeterminePath.method);
      }
    }
    uVar11 = 0;
    if (0 < this->_waypoints + -1) {
      do {
        pUVar6 = this->Waypoints;
        if (pUVar6 == (UnityEngine_Vector3_array *)0x0) goto DAT_1820ab9f4;
        if (((uint)pUVar6->max_length <= uVar11) || ((uint)pUVar6->max_length <= uVar11 + 1)) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        uVar2._0_4_ = pUVar6->m_Items[(int)uVar11].fields.x;
        uVar2._4_4_ = pUVar6->m_Items[(int)uVar11].fields.y;
        fVar4 = pUVar6->m_Items[(int)uVar11].fields.z;
        uVar3._0_4_ = pUVar6->m_Items[(longlong)(int)uVar11 + 1].fields.x;
        uVar3._4_4_ = pUVar6->m_Items[(longlong)(int)uVar11 + 1].fields.y;
        fVar5 = pUVar6->m_Items[(longlong)(int)uVar11 + 1].fields.z;
        aUStack_48[0].r = 1.0;
        aUStack_48[0].g = 0.0;
        aUStack_48[0].b = 0.0;
        aUStack_48[0].a = 1.0;
        UStack_68._0_8_ = uVar2;
        UStack_68.z = fVar4;
        UStack_58._0_8_ = uVar3;
        UStack_58.z = fVar5;
        UnityEngine_Debug__DrawLine
                  ((UnityEngine_Vector3_o *)&UStack_68,(UnityEngine_Vector3_o *)&UStack_58,
                   (UnityEngine_Color_o *)aUStack_48);
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < this->_waypoints + -1);
    }
  }
  return;
}


// RVA 0x20ac060


void MoreMountains_TopDownEngine_CharacterPathfinder3D___ctor
               (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this,MethodInfo *method)

{
  this->AreaMask = -1;
  this->DistanceToWaypointThreshold = 1.0;
  this->ClosestPointThreshold = 3.0;
  this->MinimumDelayBeforePollingNavmesh = 0.1;
  this->RefreshSpeedThreshold = 1.0;
  this->RefreshInterval = 2.0;
  this->_lastRequestAt = -3.4028235e+38;
  this->super.AbilityPermitted = true;
  return;
}


