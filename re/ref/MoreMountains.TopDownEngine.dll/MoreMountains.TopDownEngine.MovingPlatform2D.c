// RVA 0x20f9100


void MoreMountains_TopDownEngine_MovingPlatform2D__AttachCharacterToMovingPlatform
               (MoreMountains_TopDownEngine_MovingPlatform2D_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_Fields aUStack_78 [9];
  
  if (cRam0000000184be73c0 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController2D>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73c0 = '\x01';
  }
  if (collider != (UnityEngine_Collider2D_o *)0x0) {
    this = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)collider);
    pMVar7 = (MoreMountains_TopDownEngine_TopDownController2D_o *)
             MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                       (this,
                        _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController2D>__
                       );
    this->_topdDownController2D = pMVar7;
    func_0x00018044ee10(&this->_topdDownController2D);
    pMVar7 = this->_topdDownController2D;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pMVar7 = this->_topdDownController2D;
      if (pMVar7 == (MoreMountains_TopDownEngine_TopDownController2D_o *)0x0)
      goto code_r0x0001820f94e1;
      (*(pMVar7->klass->vtable)._49_SetMovingPlatform.methodPtr)();
    }
    if (this->UseSafeDistance == false) {
      return;
    }
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)collider);
    if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_78,pUVar8);
      fVar13 = (pUVar9->fields).x;
      uVar3._0_4_ = (pUVar9->fields).y;
      uVar3._4_4_ = (pUVar9->fields).z;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        pUVar9 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)aUStack_78,pUVar8);
        fVar12 = (pUVar9->fields).x;
        fVar10 = (pUVar9->fields).y;
        fVar2 = (pUVar9->fields).z;
        uVar3._0_4_ = (float)uVar3 - fVar10;
        uVar3._4_4_ = uVar3._4_4_ - fVar2;
        fVar13 = fVar13 - fVar12;
        dVar11 = (double)((float)uVar3 * (float)uVar3 + fVar13 * fVar13 + uVar3._4_4_ * uVar3._4_4_)
        ;
        if (dVar11 < 0.0) {
          dVar11 = (double)FUN_1804e2a60(dVar11);
        }
        else {
          dVar11 = SQRT(dVar11);
        }
        fVar13 = (float)dVar11;
        pfVar1 = &this->ForcedSafeDistance;
        if (fVar13 < *pfVar1 || fVar13 == *pfVar1) {
          return;
        }
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          pUVar9 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)aUStack_78,pUVar8);
          uVar3._0_4_ = (pUVar9->fields).x;
          uVar3._4_4_ = (pUVar9->fields).y;
          fVar12 = (pUVar9->fields).z;
          pUVar8 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)collider);
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            pUVar9 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)aUStack_78,pUVar8);
            uVar3._0_4_ = (float)uVar3 - (pUVar9->fields).x;
            uVar3._4_4_ = uVar3._4_4_ - (pUVar9->fields).y;
            fVar12 = fVar12 - (pUVar9->fields).z;
            dVar11 = (double)(uVar3._4_4_ * uVar3._4_4_ + (float)uVar3 * (float)uVar3 +
                             fVar12 * fVar12);
            if (dVar11 < 0.0) {
              dVar11 = (double)FUN_1804e2a60(dVar11);
            }
            else {
              dVar11 = SQRT(dVar11);
            }
            fVar10 = (float)dVar11;
            if (1e-05 < fVar10) {
              uVar3._0_4_ = (float)uVar3 / fVar10;
              uVar3._4_4_ = uVar3._4_4_ / fVar10;
              fVar12 = fVar12 / fVar10;
            }
            else {
              pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
              uVar3._0_4_ = (pUVar4->zeroVector).fields.x;
              uVar3._4_4_ = (pUVar4->zeroVector).fields.y;
              fVar12 = (pUVar4->zeroVector).fields.z;
              aUStack_78[0]._0_8_ = uVar3;
            }
            fVar10 = this->ForcedSafeDistance;
            if (fVar10 <= fVar13) {
              fVar13 = fVar10;
            }
            this->_translationVector.fields.x = (float)uVar3 * fVar13;
            this->_translationVector.fields.y = uVar3._4_4_ * fVar13;
            this->_translationVector.fields.z = fVar12 * fVar13;
            pUVar8 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)collider);
            if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
              aUStack_78[0].z = this->_translationVector.fields.z;
              aUStack_78[0].x = this->_translationVector.fields.x;
              aUStack_78[0].y = this->_translationVector.fields.y;
              UnityEngine_Transform__Translate
                        (pUVar8,(UnityEngine_Vector3_o *)aUStack_78);
              return;
            }
          }
        }
      }
    }
  }
code_r0x0001820f94e1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f94f0


void MoreMountains_TopDownEngine_MovingPlatform2D__DetachCharacterFromPlatform
               (MoreMountains_TopDownEngine_MovingPlatform2D_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar3;
  
  if (cRam0000000184be73c1 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController2D>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73c1 = '\x01';
  }
  if (collider != (UnityEngine_Collider2D_o *)0x0) {
    this = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)collider);
    pMVar3 = (MoreMountains_TopDownEngine_TopDownController2D_o *)
             MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                       (this,
                        _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController2D>__
                       );
    this->_topdDownController2D = pMVar3;
    func_0x00018044ee10(&this->_topdDownController2D);
    pMVar3 = this->_topdDownController2D;
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar2) {
      pMVar3 = this->_topdDownController2D;
      if (pMVar3 == (MoreMountains_TopDownEngine_TopDownController2D_o *)0x0)
      goto code_r0x0001820f95da;
      (*(pMVar3->klass->vtable)._49_SetMovingPlatform.methodPtr)
                (pMVar3,0,(pMVar3->klass->vtable)._49_SetMovingPlatform.method);
    }
    return;
  }
code_r0x0001820f95da:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f95e0


void MoreMountains_TopDownEngine_MovingPlatform2D__OnTriggerEnter2D
               (MoreMountains_TopDownEngine_MovingPlatform2D_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._29_AttachCharacterToMovingPlatform.methodPtr)
            (__this,collider,(__this->klass->vtable)._29_AttachCharacterToMovingPlatform.method);
  return;
}


// RVA 0x20f9600


void MoreMountains_TopDownEngine_MovingPlatform2D__OnTriggerExit2D
               (MoreMountains_TopDownEngine_MovingPlatform2D_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._30_DetachCharacterFromPlatform.methodPtr)
            (__this,collider,(__this->klass->vtable)._30_DetachCharacterFromPlatform.method);
  return;
}


// RVA 0x20f9620


void MoreMountains_TopDownEngine_MovingPlatform2D___ctor
               (MoreMountains_TopDownEngine_MovingPlatform2D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  undefined8 uVar5;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  UnityEngine_Keyframe_Fields UStack_28;
  
  this->ForcedSafeDistance = 1.0;
  this->super.MovementSpeed = 1.0;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
  UStack_68.m_Time = 0.0;
  UStack_68.m_Value = 0.0;
  UStack_68.m_InTangent = 0.0;
  UStack_68.m_OutTangent = 0.0;
  UStack_68.m_WeightedMode = 0;
  UStack_68.m_InWeight = 0.0;
  UStack_68.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.0,1.0);
  if (keys != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)keys->max_length != 0) {
      UStack_28.m_Time = UStack_68.m_Time;
      UStack_28.m_Value = UStack_68.m_Value;
      UStack_28.m_InTangent = UStack_68.m_InTangent;
      UStack_28.m_OutTangent = UStack_68.m_OutTangent;
      UStack_28.m_WeightedMode = UStack_68.m_WeightedMode;
      UStack_28.m_InWeight = UStack_68.m_InWeight;
      UStack_28.m_OutWeight = UStack_68.m_OutWeight;
      keys->m_Items[0].fields.m_Time = UStack_68.m_Time;
      keys->m_Items[0].fields.m_Value = UStack_68.m_Value;
      keys->m_Items[0].fields.m_InTangent = UStack_68.m_InTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_WeightedMode = UStack_68.m_WeightedMode;
      keys->m_Items[0].fields.m_InWeight = UStack_68.m_InWeight;
      keys->m_Items[0].fields.m_OutWeight = UStack_68.m_OutWeight;
      UStack_48.m_Time = 0.0;
      UStack_48.m_Value = 0.0;
      UStack_48.m_InTangent = 0.0;
      UStack_48.m_OutTangent = 0.0;
      UStack_48.m_WeightedMode = 0;
      UStack_48.m_InWeight = 0.0;
      UStack_48.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,1.0,0.0);
      if (1 < (uint)keys->max_length) {
        fVar1 = UStack_48.m_InWeight;
        fVar4 = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        uVar5 = UStack_28._0_8_;
        UStack_28.m_InTangent = UStack_48.m_InTangent;
        UStack_28.m_OutTangent = UStack_48.m_OutTangent;
        UStack_28.m_WeightedMode = UStack_48.m_WeightedMode;
        UStack_28.m_InWeight = UStack_48.m_InWeight;
        UStack_28.m_OutWeight = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        keys->m_Items[1].fields.m_Time = UStack_28.m_Time;
        keys->m_Items[1].fields.m_Value = UStack_28.m_Value;
        keys->m_Items[1].fields.m_InTangent = UStack_48.m_InTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_WeightedMode = UStack_48.m_WeightedMode;
        keys->m_Items[1].fields.m_InWeight = fVar1;
        keys->m_Items[1].fields.m_OutWeight = fVar4;
        UStack_28._0_8_ = uVar5;
        __this_00 = (UnityEngine_AnimationCurve_o *)
                    func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
        UnityEngine_AnimationCurve___ctor(__this_00,keys);
        this->super.Acceleration = __this_00;
        func_0x00018044ee10(&this->super.Acceleration,__this_00);
        this->super.MinDistanceToGoal = 0.1;
        this->super._direction = 1;
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar4 = (pUVar2->zeroVector).fields.y;
        fVar1 = (pUVar2->zeroVector).fields.z;
        this->super._previousPoint.fields.x = (pUVar2->zeroVector).fields.x;
        this->super._previousPoint.fields.y = fVar4;
        this->super._previousPoint.fields.z = fVar1;
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar4 = (pUVar2->zeroVector).fields.y;
        fVar1 = (pUVar2->zeroVector).fields.z;
        this->super._vector3Zero.fields.x = (pUVar2->zeroVector).fields.x;
        this->super._vector3Zero.fields.y = fVar4;
        this->super._vector3Zero.fields.z = fVar1;
        UnityEngine_Behaviour___ctor((UnityEngine_MonoBehaviour_o *)__this);
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


