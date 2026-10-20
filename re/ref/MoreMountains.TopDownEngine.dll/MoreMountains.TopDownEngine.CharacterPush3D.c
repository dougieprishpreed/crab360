// RVA 0x20acf60


void MoreMountains_TopDownEngine_CharacterPush3D__Initialization
               (MoreMountains_TopDownEngine_CharacterPush3D_o *__this,MethodInfo *method)

{
  UnityEngine_CharacterController_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_TopDownEngine_TopDownController_o *__this_00;
  code *pcVar4;
  UnityEngine_CharacterController_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  __this_00 = this->super._controller;
  if (__this_00 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (UnityEngine_CharacterController_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this_00,
                      _Method_UnityEngine_Component_GetComponent<CharacterController>__);
  ppUVar1 = &this->_characterController;
  this->_characterController = pUVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x20ad070


void MoreMountains_TopDownEngine_CharacterPush3D__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterPush3D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  cVar3 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar3 == '\0') {
    return;
  }
  pMVar1 = this->super._condition;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
code_r0x0001820ad0f7:
    /*NullRef*/ THROW();
    return;
  }
  iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                    (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
  if (iVar4 != 0) {
    pMVar1 = this->super._condition;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
    goto code_r0x0001820ad0f7;
    iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar4 != 1) {
      return;
    }
  }
                                          (*(__this->klass->vtable)._39_HandlePhysicsInteractions.methodPtr)
            (__this,(__this->klass->vtable)._39_HandlePhysicsInteractions.method);
  return;
}


// RVA 0x20aca40


void MoreMountains_TopDownEngine_CharacterPush3D__HandlePhysicsInteractions
               (MoreMountains_TopDownEngine_CharacterPush3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  MoreMountains_TopDownEngine_TopDownController3D_o *pMVar12;
  UnityEngine_CharacterController_o *pUVar13;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar14;
  code *pcVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  UnityEngine_RaycastHit_o *pUVar21;
  bool bVar22;
  UnityEngine_LayerMask_o layerMask;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar23;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3Int_o *pUVar24;
  float fVar25;
  float fVar26;
  UnityEngine_Vector3Int_Fields UStack_f8;
  UnityEngine_Vector3_Fields UStack_e8;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  
  if (this->AllowPhysicsInteractions == false) {
    return;
  }
  pMVar12 = this->super._controller3D;
  if ((pMVar12 != (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0) &&
     (__this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pMVar12),
     __this_00 != (UnityEngine_Transform_o *)0x0)) {
    pUVar23 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_e8,__this_00);
    pUVar13 = this->_characterController;
    if (pUVar13 != (UnityEngine_CharacterController_o *)0x0) {
      fVar1 = (pUVar23->fields).x;
      fVar2 = (pUVar23->fields).y;
      fVar3 = (pUVar23->fields).z;
      pUVar23 = UnityEngine_CharacterController__get_center
                          ((UnityEngine_Vector3_o *)&UStack_e8,pUVar13);
      fVar4 = (pUVar23->fields).x;
      fVar5 = (pUVar23->fields).y;
      fVar6 = (pUVar23->fields).z;
      fVar7 = this->PhysicsInteractionsRaycastOffset.fields.x;
      fVar8 = this->PhysicsInteractionsRaycastOffset.fields.y;
      fVar9 = this->PhysicsInteractionsRaycastOffset.fields.z;
      pMVar14 = this->super._controller;
      if (pMVar14 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
        UStack_f8.m_X = (int32_t)(pMVar14->fields).CurrentMovement.fields.x;
        UStack_f8.m_Y = (int32_t)(pMVar14->fields).CurrentMovement.fields.y;
        UStack_f8.m_Z = (int32_t)(pMVar14->fields).CurrentMovement.fields.z;
        pUVar23 = UnityEngine_Vector3__Normalize
                            ((UnityEngine_Vector3_o *)&UStack_e8,(UnityEngine_Vector3_o *)&UStack_f8
                             );
        pUVar13 = this->_characterController;
        if (pUVar13 != (UnityEngine_CharacterController_o *)0x0) {
          uVar18._0_4_ = (pUVar23->fields).x;
          uVar18._4_4_ = (pUVar23->fields).y;
          fVar11 = (pUVar23->fields).z;
          fVar25 = UnityEngine_CharacterController__get_radius(pUVar13);
          pUVar13 = this->_characterController;
          if (pUVar13 != (UnityEngine_CharacterController_o *)0x0) {
            fVar26 = UnityEngine_CharacterController__get_skinWidth(pUVar13);
            pMVar12 = this->super._controller3D;
            if (pMVar12 != (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0) {
              fVar10 = this->PhysicsInteractionsRaycastLength;
              layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                                    ((pMVar12->fields).ObstaclesLayerMask.fields.m_Mask);
              UStack_f8.m_Y = (int32_t)(fVar2 + fVar5 + fVar8);
              UStack_f8.m_X = (int32_t)(fVar1 + fVar4 + fVar7);
              UStack_f8.m_Z = (int32_t)(fVar3 + fVar6 + fVar9);
              UStack_e8._0_8_ = uVar18;
              UStack_e8.z = fVar11;
              UnityEngine_Physics__Raycast
                        ((UnityEngine_Vector3_o *)&UStack_f8,(UnityEngine_Vector3_o *)&UStack_e8,
                         &this->_raycastHit,fVar26 + fVar25 + fVar10,
                         (int32_t)layerMask.fields.m_Mask);
              x = (UnityEngine_Object_o *)
                  UnityEngine_RaycastHit__get_collider
                            (&this->_raycastHit);
              bVar22 = UnityEngine_Object__op_Inequality
                                 (x,(UnityEngine_Object_o *)0x0);
              this->_pushing = bVar22;
              if (!bVar22) {
                return;
              }
              pUVar21 = &this->_raycastHit;
              uStack_98._0_4_ = (pUVar21->fields).m_Normal.fields.y;
              uStack_98._4_4_ = (pUVar21->fields).m_Normal.fields.z;
              uVar16 = this->_raycastHit.fields.m_FaceID;
              pMVar12 = this->super._controller3D;
              uVar17._0_4_ = this->_raycastHit.fields.m_Distance;
              uVar17._4_4_ = this->_raycastHit.fields.m_UV.fields.x;
              uVar18 = *(undefined8 *)&this->_raycastHit.fields.m_UV.fields.y;
              pUVar21 = &this->_raycastHit;
              uVar19._0_4_ = (pUVar21->fields).m_Point.fields.x;
              uVar19._4_4_ = (pUVar21->fields).m_Point.fields.y;
              uVar20 = *(undefined8 *)&this->_raycastHit.fields.m_Point.fields.z;
              uStack_90 = uVar16;
              uStack_8c = (undefined4)uVar17;
              uStack_88 = uVar17._4_4_;
              uStack_84 = uVar18;
              pUVar24 = UnityEngine_Bounds__get_center
                                  ((UnityEngine_Vector3Int_o *)&UStack_f8,
                                   (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)
                                   &this->_raycastHit);
              UStack_e8.x = (float)(pUVar24->fields).m_X;
              UStack_e8.y = (float)(pUVar24->fields).m_Y;
              UStack_e8.z = (float)(pUVar24->fields).m_Z;
              uStack_c8 = (undefined4)uStack_98;
              uStack_c4 = uStack_98._4_4_;
              uStack_c0 = uStack_90;
              uStack_d8 = uVar19;
              uStack_d0 = uVar20;
              uStack_bc = uVar17;
              uStack_b4 = uVar18;
              (*(__this->klass->vtable)._40_HandlePush.methodPtr)
                        (__this,pMVar12,&uStack_d8,&UStack_e8,
                         (__this->klass->vtable)._40_HandlePush.method);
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


// RVA 0x20acd90


void MoreMountains_TopDownEngine_CharacterPush3D__HandlePush
               (MoreMountains_TopDownEngine_CharacterPush3D_o *__this,
               MoreMountains_TopDownEngine_TopDownController3D_o *controller3D,
               UnityEngine_RaycastHit_o *hit,UnityEngine_Vector3_o *hitPosition,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Object_o *x;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Collider_o *__this_00;
  UnityEngine_Rigidbody_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_Fields aUStack_68 [6];
  
  __this_00 = UnityEngine_RaycastHit__get_collider(hit);
  if (__this_00 != (UnityEngine_Collider_o *)0x0) {
    pUVar7 = UnityEngine_Collider__get_attachedRigidbody(__this_00);
    this->_pushedRigidbody = pUVar7;
    func_0x00018044ee10(&this->_pushedRigidbody);
    x = (UnityEngine_Object_o *)this->_pushedRigidbody;
    bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar6) {
      return;
    }
    pUVar7 = this->_pushedRigidbody;
    if (pUVar7 != (UnityEngine_Rigidbody_o *)0x0) {
      bVar6 = UnityEngine_Rigidbody__get_isKinematic(pUVar7);
      if (bVar6) {
        return;
      }
      if (controller3D != (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0) {
        UStack_78.x = (controller3D->fields).super.CurrentMovement.fields.x;
        UStack_78.y = (controller3D->fields).super.CurrentMovement.fields.y;
        UStack_78.z = (controller3D->fields).super.CurrentMovement.fields.z;
        pUVar8 = UnityEngine_Vector3__Normalize
                           ((UnityEngine_Vector3_o *)aUStack_68,(UnityEngine_Vector3_o *)&UStack_78);
        this->_pushDirection.fields.x = (pUVar8->fields).x;
        this->_pushDirection.fields.y = 0.0;
        UStack_78.x = (controller3D->fields).super.CurrentMovement.fields.x;
        UStack_78.y = (controller3D->fields).super.CurrentMovement.fields.y;
        UStack_78.z = (controller3D->fields).super.CurrentMovement.fields.z;
        pUVar8 = UnityEngine_Vector3__Normalize
                           ((UnityEngine_Vector3_o *)aUStack_68,(UnityEngine_Vector3_o *)&UStack_78);
        this->_pushDirection.fields.z = (pUVar8->fields).z;
        fVar1 = this->PushPower;
        pUVar7 = this->_pushedRigidbody;
        fVar2 = this->_pushDirection.fields.x;
        fVar3 = this->_pushDirection.fields.y;
        fVar4 = this->_pushDirection.fields.z;
        fVar9 = UnityEngine_Time__get_deltaTime();
        if (pUVar7 != (UnityEngine_Rigidbody_o *)0x0) {
          aUStack_68[0].x = (hitPosition->fields).x;
          aUStack_68[0].y = (hitPosition->fields).y;
          aUStack_68[0].z = (hitPosition->fields).z;
          UStack_78.y = fVar1 * fVar3 * fVar9;
          UStack_78.x = fVar1 * fVar2 * fVar9;
          UStack_78.z = fVar1 * fVar4 * fVar9;
          UnityEngine_Rigidbody__AddForceAtPosition
                    (pUVar7,(UnityEngine_Vector3_o *)&UStack_78,(UnityEngine_Vector3_o *)aUStack_68);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ad010


void MoreMountains_TopDownEngine_CharacterPush3D__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterPush3D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Pushing,1,&this->_pushingAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x20ad100


void MoreMountains_TopDownEngine_CharacterPush3D__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterPush3D_o *__this,MethodInfo *method)

{
  bool value;
  bool performSanityCheck;
  int32_t parameter;
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  UnityEngine_Animator_o *animator;
  code *pcVar2;
  System_Collections_Generic_HashSet_int__o *parameterList;
  
  pMVar1 = this->super._character;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    animator = this->super._animator;
    parameter = this->_pushingAnimationParameter;
    value = this->_pushing;
    parameterList =
         (System_Collections_Generic_HashSet_int__o *)
         (*(pMVar1->klass->vtable)._10_get__animatorParameters.methodPtr)
                   (pMVar1,(pMVar1->klass->vtable)._10_get__animatorParameters.method);
    pMVar1 = this->super._character;
    if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      performSanityCheck = (pMVar1->fields).RunAnimatorSanityChecks;
      MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                (animator,parameter,value,parameterList,performSanityCheck);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ad1e0


void MoreMountains_TopDownEngine_CharacterPush3D___ctor
               (MoreMountains_TopDownEngine_CharacterPush3D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->AllowPhysicsInteractions = true;
  this->PhysicsInteractionsRaycastLength = 0.05;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->PhysicsInteractionsRaycastOffset.fields.x = (pUVar2->zeroVector).fields.x;
  this->PhysicsInteractionsRaycastOffset.fields.y = fVar3;
  this->PhysicsInteractionsRaycastOffset.fields.z = fVar1;
  this->PushPower = 1850.0;
  this->super.AbilityPermitted = true;
  return;
}


