// RVA 0x207d3e0


void MoreMountains_TopDownEngine_AIActionMoveRandomly3D__Initialization
               (MoreMountains_TopDownEngine_AIActionMoveRandomly3D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  UnityEngine_GameObject_o *pUVar3;
  MoreMountains_TopDownEngine_CharacterMovement_o *__this_00;
  UnityEngine_Collider_o *pUVar4;
  
  cVar2 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar2 == '\0') {
    return;
  }
  MoreMountains_Tools_AIAction__Initialization
            ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    __this_00 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                UnityEngine_GameObject__GetComponentInParent<object>
                          (pUVar3,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    if (__this_00 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
      __this_00 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                  MoreMountains_TopDownEngine_Character__FindAbility<object>
                            ((MoreMountains_TopDownEngine_Character_o *)__this_00,
                             _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__
                            );
    }
    this->_characterMovement = __this_00;
    func_0x00018044ee10(&this->_characterMovement);
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      pUVar4 = (UnityEngine_Collider_o *)
               UnityEngine_GameObject__GetComponentInParent<object>
                         (pUVar3,_Method_UnityEngine_GameObject_GetComponentInParent<Collider>__);
      this->_collider = pUVar4;
      func_0x00018044ee10(&this->_collider,pUVar4);
                                              (*(__this->klass->vtable)._15_PickRandomDirection.methodPtr)
                (__this,(__this->klass->vtable)._15_PickRandomDirection.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207d150


void MoreMountains_TopDownEngine_AIActionMoveRandomly3D__CheckForObstacles
               (MoreMountains_TopDownEngine_AIActionMoveRandomly3D_o *__this,MethodInfo *method)

{
  float maxDistance;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  UnityEngine_Collider_o *pUVar7;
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
  
  fVar20 = UnityEngine_Time__get_time();
  if (fVar20 - this->_lastObstacleDetectionTimestamp <
      this->ObstaclesCheckFrequency) {
    return;
  }
  pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar20 = (pUVar6->zeroVector).fields.z;
  fVar5 = (pUVar6->zeroVector).fields.y;
  this->_rayDirection.fields.x = (pUVar6->zeroVector).fields.x;
  this->_rayDirection.fields.y = fVar5;
  this->_rayDirection.fields.z = fVar20;
  this->_rayDirection.fields.x = this->_direction.fields.x;
  this->_rayDirection.fields.z = this->_direction.fields.y;
  pUVar7 = this->_collider;
  if (pUVar7 != (UnityEngine_Collider_o *)0x0) {
    pUVar17 = UnityEngine_Collider__get_bounds(&UStack_a8,pUVar7);
    uVar9._0_4_ = (pUVar17->fields).m_Center.fields.x;
    uVar9._4_4_ = (pUVar17->fields).m_Center.fields.y;
    uVar10 = *(undefined8 *)&(pUVar17->fields).m_Center.fields.z;
    uVar1 = (pUVar17->fields).m_Extents.fields.y;
    uVar3 = (pUVar17->fields).m_Extents.fields.z;
    UStack_88.z = (float)uVar10;
    fVar20 = UStack_88.z;
    UStack_88.w = (float)((ulonglong)uVar10 >> 0x20);
    pUVar7 = this->_collider;
    UStack_88._0_8_ = uVar9;
    fStack_78 = (float)uVar1;
    fStack_74 = (float)uVar3;
    if (pUVar7 != (UnityEngine_Collider_o *)0x0) {
      pUVar17 = UnityEngine_Collider__get_bounds(&UStack_a8,pUVar7);
      UStack_88.x = (pUVar17->fields).m_Center.fields.x;
      UStack_88.y = (pUVar17->fields).m_Center.fields.y;
      uVar10 = *(undefined8 *)&(pUVar17->fields).m_Center.fields.z;
      uVar2 = (pUVar17->fields).m_Extents.fields.y;
      uVar4 = (pUVar17->fields).m_Extents.fields.z;
      UStack_88.z = (float)uVar10;
      UStack_88.w = (float)((ulonglong)uVar10 >> 0x20);
      UStack_c8.x = this->_rayDirection.fields.x;
      UStack_c8.y = this->_rayDirection.fields.y;
      UStack_c8.z = this->_rayDirection.fields.z;
      fStack_78 = (float)uVar2;
      fStack_74 = (float)uVar4;
      pUVar18 = UnityEngine_Vector3__Normalize
                          ((UnityEngine_Vector3_o *)&UStack_a8,(UnityEngine_Vector3_o *)&UStack_c8);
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
                            ((UnityEngine_Quaternion_o *)&UStack_88,__this_00);
        maxDistance = this->ObstaclesDetectionDistance;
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
                           ((UnityEngine_Vector3_o *)&UStack_a8,(UnityEngine_Vector3_o *)&UStack_b8,
                            (UnityEngine_Vector3_o *)&UStack_c8,
                            (UnityEngine_Quaternion_o *)&UStack_88,maxDistance,
                            (int32_t)layerMask.fields.m_Mask);
        if (bVar16) {
          (*(__this->klass->vtable)._15_PickRandomDirection.methodPtr)
                    (__this,(__this->klass->vtable)._15_PickRandomDirection.method);
        }
        fVar20 = UnityEngine_Time__get_time();
        this->_lastObstacleDetectionTimestamp = fVar20;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207d4e0


void MoreMountains_TopDownEngine_AIActionMoveRandomly3D___ctor
               (MoreMountains_TopDownEngine_AIActionMoveRandomly3D_o *__this,MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->MaximumDurationInADirection = 2.0;
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstacleLayerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->ObstaclesDetectionDistance = 1.0;
  this->ObstaclesCheckFrequency = 1.0;
  this->MinimumRandomDirection.fields.x = -1.0;
  this->MinimumRandomDirection.fields.y = -1.0;
  this->MaximumRandomDirection.fields.x = 1.0;
  this->MaximumRandomDirection.fields.y = 1.0;
  return;
}


