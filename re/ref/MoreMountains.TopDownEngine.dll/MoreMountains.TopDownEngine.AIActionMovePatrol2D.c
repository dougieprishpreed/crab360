// RVA 0x207bca0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_AIActionMovePatrol2D__get_LastReachedPatrolPoint
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          UnityEngine_XR_MeshGenerationResult_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_Scale_k__BackingField.fields.z;
  fVar2 = this->_Scale_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).x = this->_Scale_k__BackingField.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x207bcc0


void UnityEngine_Rendering_SortingSettings__set_customAxis
               (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *__this,
               UnityEngine_Vector3_o *value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->_LastReachedPatrolPoint_k__BackingField.fields.x = (value->fields).x;
  this->_LastReachedPatrolPoint_k__BackingField.fields.y = fVar2;
  this->_LastReachedPatrolPoint_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x207ac90


void MoreMountains_TopDownEngine_AIActionMovePatrol2D__Awake
               (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_AIAction__Awake((MoreMountains_Tools_AIAction_o *)__this);
                                          (*(__this->klass->vtable)._14_InitializePatrol.methodPtr)
            (__this,(__this->klass->vtable)._14_InitializePatrol.method);
  return;
}


// RVA 0x207b0a0


void MoreMountains_TopDownEngine_AIActionMovePatrol2D__InitializePatrol
               (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *pMVar5;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar6;
  MoreMountains_Tools_MMPath_o *pMVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  MoreMountains_TopDownEngine_Health_o *pMVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_o UStack_18;
  
  if (cRam0000000184be70fc == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<MMPath>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__);
    cRam0000000184be70fc = '\x01';
  }
  pUVar2 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    pMVar3 = (MoreMountains_TopDownEngine_TopDownController_o *)
             UnityEngine_GameObject__GetComponentInParent<object>
                       (pUVar2,
                        _Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__);
    this->_controller = pMVar3;
    func_0x00018044ee10(&this->_controller);
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      pMVar4 = (MoreMountains_TopDownEngine_Character_o *)
               UnityEngine_GameObject__GetComponentInParent<object>
                         (pUVar2,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
      this->_character = pMVar4;
      func_0x00018044ee10(&this->_character,pMVar4);
      pMVar4 = this->_character;
      if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
        pMVar5 = (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0;
      }
      else {
        pMVar5 = (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)
                 MoreMountains_TopDownEngine_Character__FindAbility<object>
                           (pMVar4,
                            _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                           );
      }
      this->_orientation2D = pMVar5;
      func_0x00018044ee10(&this->_orientation2D,pMVar5);
      pMVar4 = this->_character;
      if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
        pMVar6 = (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0;
      }
      else {
        pMVar6 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                 MoreMountains_TopDownEngine_Character__FindAbility<object>
                           (pMVar4,
                            _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__
                           );
      }
      this->_characterMovement = pMVar6;
      func_0x00018044ee10(&this->_characterMovement,pMVar6);
      pMVar10 = (MoreMountains_TopDownEngine_Health_o *)this->_character;
      if (pMVar10 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        pMVar10 = ((MoreMountains_TopDownEngine_Character_Fields *)&pMVar10->fields)->
                  CharacterHealth;
      }
      this->_health = pMVar10;
      func_0x00018044ee10(&this->_health);
      pUVar2 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        pMVar7 = (MoreMountains_Tools_MMPath_o *)
                 UnityEngine_GameObject__GetComponentInParent<object>
                           (pUVar2,_Method_UnityEngine_GameObject_GetComponentInParent<MMPath>__);
        this->_mmPath = pMVar7;
        func_0x00018044ee10(&this->_mmPath);
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          pUVar9 = UnityEngine_Transform__get_position(&UStack_18,pUVar8);
          fVar11 = (pUVar9->fields).y;
          this->_startPosition.fields.x = (pUVar9->fields).x;
          pMVar5 = this->_orientation2D;
          this->_startPosition.fields.y = fVar11;
          if (pMVar5 != (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
            if ((pMVar5->fields).IsFacingRight == false) {
              fVar11 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.x;
              fVar12 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.y;
            }
            else {
              fVar11 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.x;
              fVar12 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.y;
            }
            this->_direction.fields.x = fVar11;
            this->_direction.fields.y = fVar12;
            pUVar8 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this);
            if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
              pUVar9 = UnityEngine_Transform__get_localScale(&UStack_18,pUVar8);
              fVar11 = (pUVar9->fields).z;
              fVar12 = (pUVar9->fields).y;
              this->_initialScale.fields.x = (pUVar9->fields).x;
              this->_initialScale.fields.y = fVar12;
              this->_initialScale.fields.z = fVar11;
              this->_currentIndex = 0;
              this->_indexLastFrame = -1;
              this->_waitingDelay = 0.0;
              this->super._initialized = true;
              fVar11 = UnityEngine_Time__get_time();
              this->_lastPatrolPointReachedAt = fVar11;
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


// RVA 0x207b8c0


void MoreMountains_TopDownEngine_AIActionMovePatrol2D__Patrol
               (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  MoreMountains_TopDownEngine_Character_o *pMVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar4;
  MoreMountains_Tools_MMPath_o *pMVar5;
  MoreMountains_TopDownEngine_AIActionMovePatrol2D_c *pMVar6;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar7;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Transform_o *__this_00;
  undefined8 uVar12;
  float fVar13;
  float fStackX_c;
  undefined8 uStack_48;
  float fStack_40;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  pMVar3 = this->_character;
  bVar9 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    return;
  }
  pMVar3 = this->_character;
  if ((pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
     (pMVar4 = (pMVar3->fields).ConditionState,
     pMVar4 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)) {
    iVar10 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                       (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
    if (iVar10 == 4) {
      return;
    }
    pMVar3 = this->_character;
    if ((pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
       (pMVar4 = (pMVar3->fields).ConditionState,
       pMVar4 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0))
    {
      iVar10 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                         (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
      if (iVar10 == 2) {
        return;
      }
      fVar13 = UnityEngine_Time__get_time();
      if (fVar13 - this->_lastPatrolPointReachedAt < this->_waitingDelay) {
        pMVar7 = this->_characterMovement;
        if (pMVar7 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
          (*(pMVar7->klass->vtable)._47_SetHorizontalMovement.methodPtr)
                    (pMVar7,0,(pMVar7->klass->vtable)._47_SetHorizontalMovement.method);
          pMVar7 = this->_characterMovement;
          if (pMVar7 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
                                                    (*(pMVar7->klass->vtable)._48_SetVerticalMovement.methodPtr)
                      (pMVar7,0,(pMVar7->klass->vtable)._48_SetVerticalMovement.method);
            return;
          }
        }
      }
      else {
        (*(__this->klass->vtable)._18_CheckForObstacles.methodPtr)
                  (__this,(__this->klass->vtable)._18_CheckForObstacles.method);
        pMVar5 = this->_mmPath;
        if (pMVar5 != (MoreMountains_Tools_MMPath_o *)0x0) {
          iVar10 = (pMVar5->fields)._currentIndex;
          this->_currentIndex = iVar10;
          if (iVar10 != this->_indexLastFrame) {
            pMVar5 = this->_mmPath;
            if (pMVar5 == (MoreMountains_Tools_MMPath_o *)0x0) goto DAT_18207bb86;
            pUVar11 = MoreMountains_Tools_MMPath__CurrentPoint(aUStack_38,pMVar5);
            uStack_48._0_4_ = (pUVar11->fields).x;
            uStack_48._4_4_ = (pUVar11->fields).y;
            fStack_40 = (pUVar11->fields).z;
            (*(__this->klass->vtable)._13_set_LastReachedPatrolPoint.methodPtr)(__this,&uStack_48);
            fVar13 = UnityEngine_Time__get_time();
            pMVar6 = __this->klass;
            this->_lastPatrolPointReachedAt = fVar13;
            (*(pMVar6->vtable)._16_DetermineDelay.methodPtr)
                      (__this,(pMVar6->vtable)._16_DetermineDelay.method);
          }
          pMVar5 = this->_mmPath;
          if (pMVar5 != (MoreMountains_Tools_MMPath_o *)0x0) {
            pUVar11 = MoreMountains_Tools_MMPath__CurrentPoint(aUStack_38,pMVar5);
            fVar13 = (pUVar11->fields).x;
            fVar1 = (pUVar11->fields).y;
            __this_00 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
            if (__this_00 != (UnityEngine_Transform_o *)0x0) {
              pUVar11 = UnityEngine_Transform__get_position(aUStack_38,__this_00);
              fVar2 = (pUVar11->fields).x;
              this->_direction.fields.y = fVar1 - (pUVar11->fields).y;
              this->_direction.fields.x = fVar13 - fVar2;
              uVar12 = FUN_1805f2170(&this->_direction,0);
              pMVar7 = this->_characterMovement;
              fStackX_c = (float)((ulonglong)uVar12 >> 0x20);
              this->_direction.fields.y = fStackX_c;
              this->_direction.fields.x = (float)uVar12;
              if (pMVar7 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
                (*(pMVar7->klass->vtable)._47_SetHorizontalMovement.methodPtr)
                          (pMVar7,this->_direction.fields.x,
                           (pMVar7->klass->vtable)._47_SetHorizontalMovement.method);
                pMVar7 = this->_characterMovement;
                if (pMVar7 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
                  (*(pMVar7->klass->vtable)._48_SetVerticalMovement.methodPtr)
                            (pMVar7,this->_direction.fields.y,
                             (pMVar7->klass->vtable)._48_SetVerticalMovement.method);
                  this->_indexLastFrame = this->_currentIndex;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
DAT_18207bb86:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207af10


void MoreMountains_TopDownEngine_AIActionMovePatrol2D__DetermineDelay
               (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMPath_o *pMVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  Il2CppObject *pIVar5;
  System_Collections_Generic_List_MMPathMovementElement__o *pSVar6;
  
  pMVar1 = this->_mmPath;
  if (pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x00018207b08c;
  iVar3 = (*(pMVar1->klass->vtable)._8_get_Direction.methodPtr)
                    (pMVar1,(pMVar1->klass->vtable)._8_get_Direction.method);
  if ((iVar3 < 1) || (this->_currentIndex != 0)) {
    pMVar1 = this->_mmPath;
    if (pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x00018207b08c;
    iVar3 = (*(pMVar1->klass->vtable)._8_get_Direction.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_Direction.method);
    if (iVar3 < 0) {
      pMVar1 = this->_mmPath;
      if ((pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) ||
         (pSVar6 = (pMVar1->fields).PathElements,
         pSVar6 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0))
      goto code_r0x00018207b08c;
      if (this->_currentIndex == (pSVar6->fields)._size + -1) goto code_r0x00018207afc4;
    }
    pMVar1 = this->_mmPath;
    if (pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x00018207b08c;
    iVar4 = (*(pMVar1->klass->vtable)._8_get_Direction.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_Direction.method);
    iVar3 = -1;
    if (iVar4 < 1) {
      iVar3 = 1;
    }
    pMVar1 = this->_mmPath;
    if ((pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) ||
       (pSVar6 = (pMVar1->fields).PathElements,
       pSVar6 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0))
    goto code_r0x00018207b08c;
    iVar3 = iVar3 + this->_currentIndex;
  }
  else {
code_r0x00018207afc4:
    pMVar1 = this->_mmPath;
    if (pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x00018207b08c;
    iVar3 = (*(pMVar1->klass->vtable)._8_get_Direction.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_Direction.method);
    pMVar1 = this->_mmPath;
    if (iVar3 < 1) {
      iVar3 = 1;
      if (pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x00018207b08c;
    }
    else {
      if ((pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) ||
         (pSVar6 = (pMVar1->fields).PathElements,
         pSVar6 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0))
      goto code_r0x00018207b08c;
      iVar3 = (pSVar6->fields)._size + -1;
    }
    pSVar6 = (pMVar1->fields).PathElements;
    if (pSVar6 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0)
    goto code_r0x00018207b08c;
  }
  pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pSVar6,iVar3,
                      _Method_System_Collections_Generic_List<MMPathMovementElement>_get_Item__);
  if (pIVar5 != (Il2CppObject *)0x0) {
    this->_waitingDelay = *(float *)((longlong)&pIVar5[1].monitor + 4);
    return;
  }
code_r0x00018207b08c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207b480


void MoreMountains_TopDownEngine_AIActionMovePatrol2D__OnDrawGizmosSelected
               (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  MoreMountains_Tools_MMPath_o *pMVar3;
  MoreMountains_Tools_MMColors_StaticFields *pMVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Color_Fields aUStack_28 [2];
  
  pMVar3 = this->_mmPath;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    return;
  }
  if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
  }
  pMVar4 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  aUStack_28[0].r = (pMVar4->IndianRed).fields.r;
  aUStack_28[0].g = (pMVar4->IndianRed).fields.g;
  aUStack_28[0].b = (pMVar4->IndianRed).fields.b;
  aUStack_28[0].a = (pMVar4->IndianRed).fields.a;
  UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)aUStack_28);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_28,__this_00);
    pMVar3 = this->_mmPath;
    if (pMVar3 != (MoreMountains_Tools_MMPath_o *)0x0) {
      fVar2 = (pUVar7->fields).z;
      uVar1._0_4_ = (pUVar7->fields).x;
      uVar1._4_4_ = (pUVar7->fields).y;
      pUVar7 = MoreMountains_Tools_MMPath__CurrentPoint
                         ((UnityEngine_Vector3_o *)aUStack_28,pMVar3);
      UStack_38.x = (pUVar7->fields).x;
      UStack_38.y = (pUVar7->fields).y;
      UStack_38.z = (pUVar7->fields).z;
      aUStack_28[0].b = fVar2;
      aUStack_28[0]._0_8_ = uVar1;
      UnityEngine_Gizmos__DrawLine
                ((UnityEngine_Vector3_o *)aUStack_28,(UnityEngine_Vector3_o *)&UStack_38);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207b790


void MoreMountains_TopDownEngine_AIActionMovePatrol2D__OnExitState
               (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar1;
  
  MoreMountains_Tools_AIAction__OnExitState
            ((MoreMountains_Tools_AIDecision_o *)__this);
  pMVar1 = this->_characterMovement;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
    (*(pMVar1->klass->vtable)._47_SetHorizontalMovement.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._47_SetHorizontalMovement.method);
  }
  pMVar1 = this->_characterMovement;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._48_SetVerticalMovement.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._48_SetVerticalMovement.method);
    return;
  }
  return;
}


// RVA 0x207ad20


void MoreMountains_TopDownEngine_AIActionMovePatrol2D__CheckForObstacles
               (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *__this,MethodInfo *method)

{
  UnityEngine_LayerMask_o mask;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar1;
  MoreMountains_Tools_MMColors_StaticFields *pMVar2;
  code *pcVar3;
  UnityEngine_Vector2_Fields rayDirection;
  UnityEngine_Vector2_Fields rayOriginPoint;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  UnityEngine_Vector2_Fields *pUVar7;
  float fVar8;
  UnityEngine_Color_Fields UStack_c8;
  undefined1 auStack_b8 [32];
  float fStack_98;
  UnityEngine_RaycastHit2D_o aUStack_88 [3];
  
  if (this->ChangeDirectionOnObstacle != false) {
    fVar8 = UnityEngine_Time__get_time();
    if (this->ObstaclesCheckFrequency <=
        fVar8 - this->_lastObstacleDetectionTimestamp) {
      pMVar1 = this->_controller;
      if (pMVar1 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar7 = (UnityEngine_Vector2_Fields *)
               (*(pMVar1->klass->vtable)._4_get_ColliderCenter.methodPtr)
                         (&UStack_c8,pMVar1,(pMVar1->klass->vtable)._4_get_ColliderCenter.method);
      rayOriginPoint = *pUVar7;
      rayDirection = this->_direction.fields;
      mask.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->ObstaclesLayerMask.fields.m_Mask;
      if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
      }
      pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
      uVar4._0_4_ = (pMVar2->Gold).fields.r;
      uVar4._4_4_ = (pMVar2->Gold).fields.g;
      uVar5._0_4_ = (pMVar2->Gold).fields.b;
      uVar5._4_4_ = (pMVar2->Gold).fields.a;
      UStack_c8._0_8_ = uVar4;
      UStack_c8._8_8_ = uVar5;
      pUVar7 = (UnityEngine_Vector2_Fields *)
               MoreMountains_Tools_MMDebug__RayCast
                         (aUStack_88,(UnityEngine_Vector2_o)rayOriginPoint,
                          (UnityEngine_Vector2_o)rayDirection,1.0,mask,
                          (UnityEngine_Color_o *)&UStack_c8,true);
      auStack_b8._0_8_ = *pUVar7;
      auStack_b8._8_8_ = pUVar7[1];
      auStack_b8._16_8_ = pUVar7[2];
      auStack_b8._24_8_ = pUVar7[3];
      fStack_98 = pUVar7[4].x;
      bVar6 = UnityEngine_RaycastHit2D__op_Implicit
                        ((UnityEngine_RaycastHit2D_o *)auStack_b8);
      if (bVar6) {
        (*(__this->klass->vtable)._19_ChangeDirection.methodPtr)
                  (__this,(__this->klass->vtable)._19_ChangeDirection.method);
      }
      fVar8 = UnityEngine_Time__get_time();
      this->_lastObstacleDetectionTimestamp = fVar8;
    }
  }
  return;
}


// RVA 0x207acc0


void MoreMountains_TopDownEngine_AIActionMovePatrol2D__ChangeDirection
               (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMPath_o *pMVar1;
  code *pcVar2;
  
  this->_direction.fields.x = -this->_direction.fields.x;
  this->_direction.fields.y = -this->_direction.fields.y;
  pMVar1 = this->_mmPath;
  if (pMVar1 != (MoreMountains_Tools_MMPath_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._14_ChangeDirection.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_ChangeDirection.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207bb90


void MoreMountains_TopDownEngine_AIActionMovePatrol2D__ResetPatrol
               (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMPath_o *pMVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.x = this->_startPosition.fields.x;
    UStack_18.fields.y = this->_startPosition.fields.y;
    UStack_18.fields.z = 0.0;
    UnityEngine_Transform__set_position(__this_00,&UStack_18);
    pMVar1 = this->_mmPath;
    if (pMVar1 != (MoreMountains_Tools_MMPath_o *)0x0) {
      (*(pMVar1->klass->vtable)._10_Initialization.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._10_Initialization.method);
                                              (*(__this->klass->vtable)._14_InitializePatrol.methodPtr)
                (__this,(__this->klass->vtable)._14_InitializePatrol.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207b7f0


void MoreMountains_TopDownEngine_AIActionMovePatrol2D__OnRevive
               (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  undefined8 uVar4;
  float fStackX_c;
  
  if (this->super._initialized != false) {
    pMVar1 = this->_orientation2D;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pMVar1 = this->_orientation2D;
      if (pMVar1 == (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if ((pMVar1->fields).IsFacingRight == false) {
        uVar4 = FUN_18060cac0();
      }
      else {
        uVar4 = FUN_18060cb10();
      }
      fStackX_c = (float)((ulonglong)uVar4 >> 0x20);
      this->_direction.fields.x = (float)uVar4;
      this->_direction.fields.y = fStackX_c;
    }
                                            (*(__this->klass->vtable)._14_InitializePatrol.methodPtr)
              (__this,(__this->klass->vtable)._14_InitializePatrol.method);
    return;
  }
  return;
}


// RVA 0x207b5b0


void MoreMountains_TopDownEngine_AIActionMovePatrol2D__OnEnable
               (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar5;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar6;
  
  pMVar4 = this->_health;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_character;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pMVar1 = this->_character;
      if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x00018207b76c;
      pMVar4 = (pMVar1->fields).CharacterHealth;
    }
    else {
      __this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018207b76c;
      pMVar4 = (MoreMountains_TopDownEngine_Health_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (__this_00,_Method_UnityEngine_GameObject_GetComponent<Health>__);
    }
    this->_health = pMVar4;
    func_0x00018044ee10(&this->_health);
  }
  pMVar4 = this->_health;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar4 = this->_health;
    if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
code_r0x00018207b76c:
      /*NullRef*/ THROW();
      return;
    }
    pMVar5 = (pMVar4->fields).OnRevive;
    b = (System_Delegate_o *)
        func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar5 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)
             System_Delegate__Combine((System_Delegate_o *)pMVar5,b);
    if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
      (pMVar4->fields).OnRevive = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
    }
    else {
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
        pMVar6 = pMVar5;
      }
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar4->fields).OnRevive = pMVar6;
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
        pMVar6 = pMVar5;
      }
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar4->fields).OnRevive);
  }
  return;
}


// RVA 0x207b340


void MoreMountains_TopDownEngine_AIActionMovePatrol2D__OnDisable
               (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar4;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar5;
  
  pMVar1 = this->_health;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_health;
    if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar4 = (pMVar1->fields).OnRevive;
    value = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar4 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar4,value);
    if (pMVar4 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
      (pMVar1->fields).OnRevive = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
    }
    else {
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnRevive = pMVar5;
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnRevive);
  }
  return;
}


// RVA 0x207bc20


void MoreMountains_TopDownEngine_AIActionMovePatrol2D___ctor
               (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *__this,MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->ChangeDirectionOnObstacle = true;
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstaclesLayerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->ObstaclesCheckFrequency = 1.0;
  this->_indexLastFrame = -1;
  return;
}


