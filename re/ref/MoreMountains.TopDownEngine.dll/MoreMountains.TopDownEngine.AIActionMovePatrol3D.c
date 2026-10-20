// RVA 0x8a71f0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_AIActionMovePatrol3D__get_LastReachedPatrolPoint
          (UnityEngine_Vector3_o *__return_storage_ptr__,BezierSolution_BezierPoint_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->m_followingControlPointPosition.fields.z;
  fVar2 = this->m_followingControlPointPosition.fields.y;
  (__return_storage_ptr__->fields).x = this->m_followingControlPointPosition.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x207cc40


void MoreMountains_TopDownEngine_AIActionMovePatrol3D__set_LastReachedPatrolPoint
               (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *__this,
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


// RVA 0x207c120


void MoreMountains_TopDownEngine_AIActionMovePatrol3D__InitializePatrol
               (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Collider_o *pUVar6;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar7;
  MoreMountains_TopDownEngine_Character_o *pMVar8;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar9;
  MoreMountains_Tools_MMPath_o *pMVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  float fVar13;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    pUVar6 = (UnityEngine_Collider_o *)
             UnityEngine_GameObject__GetComponentInParent<object>
                       (pUVar5,_Method_UnityEngine_GameObject_GetComponentInParent<Collider>__);
    this->_collider = pUVar6;
    func_0x00018044ee10(&this->_collider);
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      pMVar7 = (MoreMountains_TopDownEngine_TopDownController_o *)
               UnityEngine_GameObject__GetComponentInParent<object>
                         (pUVar5,
                          _Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__);
      this->_controller = pMVar7;
      func_0x00018044ee10(&this->_controller);
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        pMVar8 = (MoreMountains_TopDownEngine_Character_o *)
                 UnityEngine_GameObject__GetComponentInParent<object>
                           (pUVar5,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__)
        ;
        this->_character = pMVar8;
        func_0x00018044ee10(&this->_character,pMVar8);
        pMVar8 = this->_character;
        if (pMVar8 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
          pMVar9 = (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0;
        }
        else {
          pMVar9 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                   MoreMountains_TopDownEngine_Character__FindAbility<object>
                             (pMVar8,
                              _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__
                             );
        }
        this->_characterMovement = pMVar9;
        func_0x00018044ee10(&this->_characterMovement,pMVar9);
        pMVar8 = this->_character;
        if (pMVar8 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          this->_health = (pMVar8->fields).CharacterHealth;
          func_0x00018044ee10(&this->_health);
          pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            pMVar10 = (MoreMountains_Tools_MMPath_o *)
                      UnityEngine_GameObject__GetComponentInParent<object>
                                (pUVar5,
                                 _Method_UnityEngine_GameObject_GetComponentInParent<MMPath>__);
            this->_mmPath = pMVar10;
            func_0x00018044ee10(&this->_mmPath);
            pUVar11 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
              pUVar12 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_28,pUVar11);
              fVar13 = (pUVar12->fields).z;
              fVar1 = (pUVar12->fields).y;
              this->_startPosition.fields.x = (pUVar12->fields).x;
              this->_startPosition.fields.y = fVar1;
              this->_startPosition.fields.z = fVar13;
              pUVar11 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
              if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                pUVar12 = UnityEngine_Transform__get_position
                                    ((UnityEngine_Vector3_o *)&UStack_28,pUVar11);
                fVar3 = (pUVar12->fields).y;
                fVar13 = (pUVar12->fields).z;
                fVar1 = this->_direction.fields.z;
                this->_initialPosition.fields.x = (pUVar12->fields).x;
                this->_initialPosition.fields.y = fVar3;
                fVar3 = this->_direction.fields.x;
                fVar4 = this->_direction.fields.y;
                this->_initialPosition.fields.z = fVar13;
                this->_initialDirection.fields.x = fVar3;
                this->_initialDirection.fields.y = fVar4;
                this->_initialDirection.fields.z = fVar1;
                pUVar11 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this);
                if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                  pUVar12 = UnityEngine_Transform__get_localScale
                                      ((UnityEngine_Vector3_o *)&UStack_28,pUVar11,(MethodInfo *)0x0
                                      );
                  fVar13 = (pUVar12->fields).z;
                  fVar1 = (pUVar12->fields).y;
                  this->_initialScale.fields.x = (pUVar12->fields).x;
                  this->_initialScale.fields.y = fVar1;
                  this->_initialScale.fields.z = fVar13;
                  this->CurrentPathIndex = 0;
                  this->_indexLastFrame = -1;
                  pUVar11 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this);
                  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                    pUVar12 = UnityEngine_Transform__get_position
                                        (&UStack_18,pUVar11);
                    UStack_28.x = (pUVar12->fields).x;
                    UStack_28.y = (pUVar12->fields).y;
                    UStack_28.z = (pUVar12->fields).z;
                    (*(__this->klass->vtable)._13_set_LastReachedPatrolPoint.methodPtr)
                              (__this,&UStack_28,
                               (__this->klass->vtable)._13_set_LastReachedPatrolPoint.method);
                    fVar13 = UnityEngine_Time__get_time();
                    this->_lastPatrolPointReachedAt = fVar13;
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207cb70


void MoreMountains_TopDownEngine_AIActionMovePatrol3D__ResetPatrol
               (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *__this,
               UnityEngine_Vector3_o *targetPos,MethodInfo *method)

{
  MoreMountains_TopDownEngine_AIActionMovePatrol3D_c *pMVar1;
  undefined8 uStack_18;
  float fStack_10;
  
  uStack_18._0_4_ = (targetPos->fields).x;
  uStack_18._4_4_ = (targetPos->fields).y;
  fStack_10 = (targetPos->fields).z;
  pMVar1 = __this->klass;
  this->CurrentPathIndex = 0;
  this->_indexLastFrame = -1;
  (*(pMVar1->vtable)._13_set_LastReachedPatrolPoint.methodPtr)
            (uStack_18,&uStack_18,(pMVar1->vtable)._13_set_LastReachedPatrolPoint.method);
  return;
}


// RVA 0x207c820


void MoreMountains_TopDownEngine_AIActionMovePatrol3D__Patrol
               (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar5;
  MoreMountains_Tools_MMPath_o *pMVar6;
  MoreMountains_TopDownEngine_AIActionMovePatrol3D_c *pMVar7;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  UnityEngine_Vector3_o *pUVar11;
  MoreMountains_TopDownEngine_CharacterMovement_c *pMVar12;
  UnityEngine_Transform_o *__this_00;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar13;
  MethodInfo *pMVar14;
  float fVar15;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pMVar4 = this->_character;
  bVar9 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    return;
  }
  pMVar4 = this->_character;
  if ((pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
     (pMVar5 = (pMVar4->fields).ConditionState,
     pMVar5 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)) {
    iVar10 = (*(pMVar5->klass->vtable)._8_get_CurrentState.methodPtr)
                       (pMVar5,(pMVar5->klass->vtable)._8_get_CurrentState.method);
    if (iVar10 == 4) {
      return;
    }
    pMVar4 = this->_character;
    if ((pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
       (pMVar5 = (pMVar4->fields).ConditionState,
       pMVar5 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0))
    goto code_r0x00018207cb5b;
    iVar10 = (*(pMVar5->klass->vtable)._8_get_CurrentState.methodPtr)
                       (pMVar5,(pMVar5->klass->vtable)._8_get_CurrentState.method);
    if (iVar10 == 2) {
      return;
    }
    fVar15 = UnityEngine_Time__get_time();
    if (fVar15 - this->_lastPatrolPointReachedAt < this->_waitingDelay) {
      pMVar13 = this->_characterMovement;
      if (pMVar13 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
        (*(pMVar13->klass->vtable)._47_SetHorizontalMovement.methodPtr)
                  (pMVar13,0,(pMVar13->klass->vtable)._47_SetHorizontalMovement.method);
        pMVar13 = this->_characterMovement;
        if (pMVar13 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
          (*(pMVar13->klass->vtable)._48_SetVerticalMovement.methodPtr)
                    (pMVar13,0,(pMVar13->klass->vtable)._48_SetVerticalMovement.method);
          return;
        }
      }
      goto code_r0x00018207cb5b;
    }
    (*(__this->klass->vtable)._18_CheckForObstacles.methodPtr)
              (__this,(__this->klass->vtable)._18_CheckForObstacles.method);
    pMVar6 = this->_mmPath;
    if (pMVar6 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x00018207cb5b;
    iVar10 = (pMVar6->fields)._currentIndex;
    this->CurrentPathIndex = iVar10;
    if (iVar10 != this->_indexLastFrame) {
      pMVar6 = this->_mmPath;
      if (pMVar6 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x00018207cb5b;
      pUVar11 = MoreMountains_Tools_MMPath__CurrentPoint(aUStack_48,pMVar6);
      UStack_58.x = (pUVar11->fields).x;
      UStack_58.y = (pUVar11->fields).y;
      UStack_58.z = (pUVar11->fields).z;
      (*(__this->klass->vtable)._13_set_LastReachedPatrolPoint.methodPtr)(__this,&UStack_58);
      fVar15 = UnityEngine_Time__get_time();
      pMVar7 = __this->klass;
      this->_lastPatrolPointReachedAt = fVar15;
      (*(pMVar7->vtable)._16_DetermineDelay.methodPtr)
                (__this,(pMVar7->vtable)._16_DetermineDelay.method);
      if (0.0 < this->_waitingDelay) {
        pMVar13 = this->_characterMovement;
        if (pMVar13 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0)
        goto code_r0x00018207cb5b;
        (*(pMVar13->klass->vtable)._47_SetHorizontalMovement.methodPtr)
                  (pMVar13,0,(pMVar13->klass->vtable)._47_SetHorizontalMovement.method);
        pMVar13 = this->_characterMovement;
        if (pMVar13 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0)
        goto code_r0x00018207cb5b;
        pMVar12 = pMVar13->klass;
        fVar15 = 0.0;
        pMVar14 = (pMVar12->vtable)._48_SetVerticalMovement.method;
        goto code_r0x00018207ca0a;
      }
    }
    pMVar6 = this->_mmPath;
    if (pMVar6 != (MoreMountains_Tools_MMPath_o *)0x0) {
      pUVar11 = MoreMountains_Tools_MMPath__CurrentPoint(aUStack_48,pMVar6);
      fVar15 = (pUVar11->fields).x;
      fVar1 = (pUVar11->fields).y;
      fVar2 = (pUVar11->fields).z;
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        pUVar11 = UnityEngine_Transform__get_position(aUStack_48,__this_00);
        fVar3 = (pUVar11->fields).y;
        UStack_58.z = fVar2 - (pUVar11->fields).z;
        this->_direction.fields.x = fVar15 - (pUVar11->fields).x;
        this->_direction.fields.y = fVar1 - fVar3;
        this->_direction.fields.z = UStack_58.z;
        UStack_58.x = this->_direction.fields.x;
        UStack_58.y = this->_direction.fields.y;
        pUVar11 = UnityEngine_Vector3__Normalize
                            (aUStack_48,(UnityEngine_Vector3_o *)&UStack_58);
        fVar15 = (pUVar11->fields).z;
        fVar1 = (pUVar11->fields).y;
        this->_direction.fields.x = (pUVar11->fields).x;
        this->_direction.fields.y = fVar1;
        this->_direction.fields.z = fVar15;
        pMVar13 = this->_characterMovement;
        if (pMVar13 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
          (*(pMVar13->klass->vtable)._47_SetHorizontalMovement.methodPtr)
                    (pMVar13,this->_direction.fields.x,
                     (pMVar13->klass->vtable)._47_SetHorizontalMovement.method);
          pMVar13 = this->_characterMovement;
          if (pMVar13 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
            pMVar12 = pMVar13->klass;
            fVar15 = this->_direction.fields.z;
            pMVar14 = (pMVar12->vtable)._48_SetVerticalMovement.method;
code_r0x00018207ca0a:
            (*(pMVar12->vtable)._48_SetVerticalMovement.methodPtr)(pMVar13,fVar15,pMVar14);
            this->_indexLastFrame = this->CurrentPathIndex;
            return;
          }
        }
      }
    }
  }
code_r0x00018207cb5b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207bfa0


void MoreMountains_TopDownEngine_AIActionMovePatrol3D__DetermineDelay
               (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMPath_o *pMVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  Il2CppObject *pIVar5;
  System_Collections_Generic_List_MMPathMovementElement__o *pSVar6;
  
  pMVar1 = this->_mmPath;
  if (pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x00018207c113;
  iVar3 = (*(pMVar1->klass->vtable)._8_get_Direction.methodPtr)
                    (pMVar1,(pMVar1->klass->vtable)._8_get_Direction.method);
  if ((iVar3 < 1) || (this->CurrentPathIndex != 0)) {
    pMVar1 = this->_mmPath;
    if (pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x00018207c113;
    iVar3 = (*(pMVar1->klass->vtable)._8_get_Direction.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_Direction.method);
    if (iVar3 < 0) {
      pMVar1 = this->_mmPath;
      if ((pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) ||
         (pSVar6 = (pMVar1->fields).PathElements,
         pSVar6 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0))
      goto code_r0x00018207c113;
      if (this->CurrentPathIndex == (pSVar6->fields)._size + -1)
      goto code_r0x00018207c04e;
    }
    pMVar1 = this->_mmPath;
    if (pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x00018207c113;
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
    goto code_r0x00018207c113;
    iVar3 = iVar3 + this->CurrentPathIndex;
  }
  else {
code_r0x00018207c04e:
    pMVar1 = this->_mmPath;
    if (pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x00018207c113;
    iVar3 = (*(pMVar1->klass->vtable)._8_get_Direction.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_Direction.method);
    pMVar1 = this->_mmPath;
    if (iVar3 < 1) {
      iVar3 = 1;
      if (pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x00018207c113;
    }
    else {
      if ((pMVar1 == (MoreMountains_Tools_MMPath_o *)0x0) ||
         (pSVar6 = (pMVar1->fields).PathElements,
         pSVar6 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0))
      goto code_r0x00018207c113;
      iVar3 = (pSVar6->fields)._size + -1;
    }
    pSVar6 = (pMVar1->fields).PathElements;
    if (pSVar6 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0)
    goto code_r0x00018207c113;
  }
  pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pSVar6,iVar3,
                      _Method_System_Collections_Generic_List<MMPathMovementElement>_get_Item__);
  if (pIVar5 != (Il2CppObject *)0x0) {
    this->_waitingDelay = *(float *)((longlong)&pIVar5[1].monitor + 4);
    return;
  }
code_r0x00018207c113:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207c510


void MoreMountains_TopDownEngine_AIActionMovePatrol3D__OnDrawGizmosSelected
               (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *__this,MethodInfo *method)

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


// RVA 0x207bd40


void MoreMountains_TopDownEngine_AIActionMovePatrol3D__CheckForObstacles
               (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *__this,MethodInfo *method)

{
  float maxDistance;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  UnityEngine_Collider_o *pUVar6;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  float fVar15;
  bool bVar16;
  UnityEngine_LayerMask_o layerMask;
  UnityEngine_Bounds_o *pUVar17;
  UnityEngine_Vector3_o *pUVar18;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Quaternion_o *pUVar19;
  float fVar20;
  UnityEngine_Vector3_Fields UStack_c8;
  UnityEngine_Vector3_Fields UStack_b8;
  UnityEngine_Bounds_o UStack_a8;
  UnityEngine_Quaternion_Fields UStack_88;
  float fStack_78;
  float fStack_74;
  
  if ((this->ChangeDirectionOnObstacle != false) &&
     (fVar20 = UnityEngine_Time__get_time(),
     this->ObstaclesCheckFrequency <=
     fVar20 - this->_lastObstacleDetectionTimestamp)) {
    pUVar6 = this->_collider;
    if (pUVar6 != (UnityEngine_Collider_o *)0x0) {
      pUVar17 = UnityEngine_Collider__get_bounds(&UStack_a8,pUVar6);
      uVar9._0_4_ = (pUVar17->fields).m_Center.fields.x;
      uVar9._4_4_ = (pUVar17->fields).m_Center.fields.y;
      uVar10 = *(undefined8 *)&(pUVar17->fields).m_Center.fields.z;
      uVar1 = (pUVar17->fields).m_Extents.fields.y;
      uVar3 = (pUVar17->fields).m_Extents.fields.z;
      UStack_88.z = (float)uVar10;
      fVar20 = UStack_88.z;
      UStack_88.w = (float)((ulonglong)uVar10 >> 0x20);
      pUVar6 = this->_collider;
      UStack_88._0_8_ = uVar9;
      fStack_78 = (float)uVar1;
      fStack_74 = (float)uVar3;
      if (pUVar6 != (UnityEngine_Collider_o *)0x0) {
        pUVar17 = UnityEngine_Collider__get_bounds(&UStack_a8,pUVar6);
        UStack_88.x = (pUVar17->fields).m_Center.fields.x;
        UStack_88.y = (pUVar17->fields).m_Center.fields.y;
        uVar10 = *(undefined8 *)&(pUVar17->fields).m_Center.fields.z;
        uVar2 = (pUVar17->fields).m_Extents.fields.y;
        uVar4 = (pUVar17->fields).m_Extents.fields.z;
        UStack_88.z = (float)uVar10;
        UStack_88.w = (float)((ulonglong)uVar10 >> 0x20);
        pMVar7 = this->_controller;
        fStack_78 = (float)uVar2;
        fStack_74 = (float)uVar4;
        if (pMVar7 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
          UStack_c8.x = (pMVar7->fields).CurrentDirection.fields.x;
          UStack_c8.y = (pMVar7->fields).CurrentDirection.fields.y;
          UStack_c8.z = (pMVar7->fields).CurrentDirection.fields.z;
          pUVar18 = UnityEngine_Vector3__Normalize
                              ((UnityEngine_Vector3_o *)&UStack_a8,
                               (UnityEngine_Vector3_o *)&UStack_c8);
          uVar10._0_4_ = (pUVar18->fields).x;
          uVar10._4_4_ = (pUVar18->fields).y;
          fVar5 = (pUVar18->fields).z;
          __this_00 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          fVar15 = fStack_74;
          if (__this_00 != (UnityEngine_Transform_o *)0x0) {
            uVar14._4_4_ = fStack_78;
            uVar14._0_4_ = UStack_88.w;
            pUVar19 = UnityEngine_Transform__get_rotation
                                ((UnityEngine_Quaternion_o *)&UStack_88,__this_00)
            ;
            maxDistance = this->ObstacleDetectionDistance;
            uVar11._0_4_ = (pUVar19->fields).x;
            uVar11._4_4_ = (pUVar19->fields).y;
            uVar12 = (pUVar19->fields).z;
            uVar13 = (pUVar19->fields).w;
            layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                                  (this->ObstacleLayerMask.fields.m_Mask);
            UStack_b8.z = fVar15;
            UStack_a8.fields.m_Center.fields.z = fVar20;
            UStack_c8._0_8_ = uVar10;
            UStack_c8.z = fVar5;
            UStack_b8._0_8_ = uVar14;
            UStack_a8.fields.m_Center.fields._0_8_ = uVar9;
            UStack_88._0_8_ = uVar11;
            UStack_88.z = (float)uVar12;
            UStack_88.w = (float)uVar13;
            bVar16 = UnityEngine_Physics__BoxCast
                               ((UnityEngine_Vector3_o *)&UStack_a8,
                                (UnityEngine_Vector3_o *)&UStack_b8,
                                (UnityEngine_Vector3_o *)&UStack_c8,
                                (UnityEngine_Quaternion_o *)&UStack_88,maxDistance,
                                (int32_t)layerMask.fields.m_Mask);
            if (bVar16) {
              (*(__this->klass->vtable)._19_ChangeDirection.methodPtr)
                        (__this,(__this->klass->vtable)._19_ChangeDirection.method);
            }
            fVar20 = UnityEngine_Time__get_time();
            this->_lastObstacleDetectionTimestamp = fVar20;
            return;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x207bcd0


void MoreMountains_TopDownEngine_AIActionMovePatrol3D__ChangeDirection
               (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMPath_o *pMVar2;
  code *pcVar3;
  ulonglong uVar4;
  
  uVar4._0_4_ = this->_direction.fields.x;
  uVar4._4_4_ = this->_direction.fields.y;
  fVar1 = this->_direction.fields.z;
  this->_direction.fields.x = (float)(int)(uVar4 ^ 0x8000000080000000);
  this->_direction.fields.y = (float)(int)((uVar4 ^ 0x8000000080000000) >> 0x20);
  this->_direction.fields.z = -fVar1;
  pMVar2 = this->_mmPath;
  if (pMVar2 != (MoreMountains_Tools_MMPath_o *)0x0) {
                                            (*(pMVar2->klass->vtable)._14_ChangeDirection.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._14_ChangeDirection.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207c640


void MoreMountains_TopDownEngine_AIActionMovePatrol3D__OnEnable
               (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *__this,MethodInfo *method)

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
      if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x00018207c7fc;
      pMVar4 = (pMVar1->fields).CharacterHealth;
    }
    else {
      __this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018207c7fc;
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
code_r0x00018207c7fc:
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


// RVA 0x207c3d0


void MoreMountains_TopDownEngine_AIActionMovePatrol3D__OnDisable
               (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *__this,MethodInfo *method)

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


// RVA 0x207cbc0


void MoreMountains_TopDownEngine_AIActionMovePatrol3D___ctor
               (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *__this,MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->ChangeDirectionOnObstacle = true;
  this->ObstacleDetectionDistance = 1.0;
  this->ObstaclesCheckFrequency = 1.0;
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstacleLayerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->_indexLastFrame = -1;
  return;
}


