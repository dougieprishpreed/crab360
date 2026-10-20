// RVA 0x7ad510


int32_t BehaviorDesigner_Runtime_Tasks_Movement_Search__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_Search_o *__this,MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  UnityEngine_LayerMask_o UVar2;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar3;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar4;
  UnityEngine_Transform_o *pUVar5;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar6;
  BehaviorDesigner_Runtime_SharedHumanBodyBones_o *__this_00;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char cVar10;
  bool bVar11;
  bool drawDebugRay;
  uint32_t targetBone;
  int32_t iVar12;
  UnityEngine_Collider_array *pUVar13;
  UnityEngine_GameObject_o *pUVar14;
  UnityEngine_Collider2D_array *pUVar15;
  UnityEngine_Object_o *pUVar16;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  UnityEngine_Vector3Int_Fields UStack_a8;
  UnityEngine_Vector3Int_Fields aUStack_98 [8];
  
  cVar10 = (*(__this->klass->vtable)._35_HasArrived.methodPtr)
                     (__this,(__this->klass->vtable)._35_HasArrived.method);
  if (cVar10 != '\0') {
    pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_MaxPauseDuration
    ;
    if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
    goto code_r0x0001807add0c;
    fVar18 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                       (pBVar3,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    if (0.0 < fVar18) {
      fVar18 = this->m_DestinationReachTime;
      if (fVar18 == -1.0) {
        fVar18 = UnityEngine_Time__get_time();
        pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_MinPauseDuration;
        this->m_DestinationReachTime = fVar18;
        if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
        goto code_r0x0001807add0c;
        fVar18 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar3,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_MaxPauseDuration;
        if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
        goto code_r0x0001807add0c;
        fVar19 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar3,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        fVar18 = UnityEngine_Random__Range(fVar18,fVar19);
        this->m_PauseTime = fVar18;
      }
      else {
        fVar19 = this->m_PauseTime;
        fVar20 = UnityEngine_Time__get_time();
        if ((fVar19 + fVar18 <= fVar20) &&
           (bVar11 = BehaviorDesigner_Runtime_Tasks_Movement_Search__TrySetTarget
                               (__this), bVar11)) {
          this->m_DestinationReachTime = -1.0;
        }
      }
    }
    else {
      BehaviorDesigner_Runtime_Tasks_Movement_Search__TrySetTarget(__this);
    }
  }
  if (this->m_UsePhysics2D == false) {
    if (this->m_OverlapColliders == (UnityEngine_Collider_array *)0x0) {
      pUVar13 = (UnityEngine_Collider_array *)
                func_0x00018044ee90(UnityEngine_Collider___TypeInfo,
                                    this->m_MaxCollisionCount);
      this->m_OverlapColliders = pUVar13;
      func_0x00018044ee10(&this->m_OverlapColliders,pUVar13);
    }
    pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->m_Offset;
    if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
    goto code_r0x0001807add0c;
    pBVar17 = this->m_ReturnedObject;
    pUVar5 = this->super.super.super.super.transform;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)&UStack_a8,pBVar4,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_FieldOfViewAngle
    ;
    if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
    goto code_r0x0001807add0c;
    fVar18 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                       (pBVar3,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_ViewDistance;
    if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
    goto code_r0x0001807add0c;
    fVar19 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                       (pBVar3,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
             this->m_TargetOffset;
    if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
    goto code_r0x0001807add0c;
    pUVar13 = this->m_OverlapColliders;
    UVar1.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->m_TargetLayerMask.fields.m_Mask;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)aUStack_98,pBVar4,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->m_UseTargetBone;
    if (pBVar6 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) goto code_r0x0001807add0c;
    UVar2.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->m_IgnoreLayerMask.fields.m_Mask;
    bVar11 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                       (pBVar6,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    __this_00 = this->m_TargetBone;
    if (__this_00 == (BehaviorDesigner_Runtime_SharedHumanBodyBones_o *)0x0)
    goto code_r0x0001807add0c;
    targetBone = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<HumanBodyBones>_get_Value__
                           );
    iVar12 = UStack_a8.m_Z;
    uVar8 = UStack_a8._0_8_;
    pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->m_DrawDebugRay;
    if (pBVar6 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) goto code_r0x0001807add0c;
    drawDebugRay = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                             (pBVar6,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60();
    }
    UStack_a8.m_Z = aUStack_98[0].m_Z;
    aUStack_98[0].m_Z = iVar12;
    UStack_a8.m_X = aUStack_98[0].m_X;
    UStack_a8.m_Y = aUStack_98[0].m_Y;
    uVar9 = UStack_a8._0_8_;
    UStack_a8.m_X = (int32_t)uVar8;
    UStack_a8.m_Y = SUB84(uVar8,4);
    aUStack_98[0].m_X = UStack_a8.m_X;
    aUStack_98[0].m_Y = UStack_a8.m_Y;
    UStack_a8._0_8_ = uVar9;
    pUVar14 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight
                        (pUVar5,(UnityEngine_Vector3_o *)aUStack_98,fVar18,fVar19,pUVar13,UVar1,
                         (UnityEngine_Vector3_o *)&UStack_a8,UVar2,bVar11,targetBone,drawDebugRay);
  }
  else {
    if (this->m_Overlap2DColliders == (UnityEngine_Collider2D_array *)0x0) {
      pUVar15 = (UnityEngine_Collider2D_array *)
                func_0x00018044ee90(UnityEngine_Collider2D___TypeInfo,
                                    this->m_MaxCollisionCount);
      this->m_Overlap2DColliders = pUVar15;
      func_0x00018044ee10(&this->m_Overlap2DColliders,pUVar15);
    }
    pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->m_Offset;
    if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
    goto code_r0x0001807add0c;
    pBVar17 = this->m_ReturnedObject;
    pUVar5 = this->super.super.super.super.transform;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)aUStack_98,pBVar4,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_FieldOfViewAngle
    ;
    if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
    goto code_r0x0001807add0c;
    fVar18 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                       (pBVar3,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_ViewDistance;
    if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
    goto code_r0x0001807add0c;
    fVar19 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                       (pBVar3,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
             this->m_TargetOffset;
    if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
    goto code_r0x0001807add0c;
    pUVar15 = this->m_Overlap2DColliders;
    UVar1.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->m_TargetLayerMask.fields.m_Mask;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)&UStack_a8,pBVar4,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_AngleOffset2D;
    if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
    goto code_r0x0001807add0c;
    fVar20 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                       (pBVar3,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    iVar12 = aUStack_98[0].m_Z;
    uVar8 = aUStack_98[0]._0_8_;
    pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->m_DrawDebugRay;
    if (pBVar6 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) goto code_r0x0001807add0c;
    UVar2.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->m_IgnoreLayerMask.fields.m_Mask;
    bVar11 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                       (pBVar6,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60();
    }
    aUStack_98[0].m_Z = UStack_a8.m_Z;
    UStack_a8.m_Z = iVar12;
    aUStack_98[0].m_X = UStack_a8.m_X;
    aUStack_98[0].m_Y = UStack_a8.m_Y;
    uVar9 = aUStack_98[0]._0_8_;
    aUStack_98[0].m_X = (int32_t)uVar8;
    aUStack_98[0].m_Y = SUB84(uVar8,4);
    UStack_a8.m_X = aUStack_98[0].m_X;
    UStack_a8.m_Y = aUStack_98[0].m_Y;
    aUStack_98[0]._0_8_ = uVar9;
    pUVar14 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight2D
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_a8,fVar18,fVar19,pUVar15,UVar1,
                         (UnityEngine_Vector3_o *)aUStack_98,fVar20,UVar2,bVar11,false);
  }
  if (pBVar17 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
code_r0x0001807add0c:
    /*NullRef*/ THROW();
    return iVar12;
  }
  BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar17,(Il2CppObject *)pUVar14,
             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
  pBVar17 = this->m_ReturnedObject;
  if (pBVar17 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x0001807add0c;
  pUVar16 = (UnityEngine_Object_o *)
            BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar17,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
  bVar11 = UnityEngine_Object__op_Inequality(pUVar16,(UnityEngine_Object_o *)0x0);
  if (bVar11) {
code_r0x0001807add05:
    iVar12 = 2;
  }
  else {
    pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->m_SenseAudio;
    if (pBVar6 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) goto code_r0x0001807add0c;
    bVar11 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                       (pBVar6,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (bVar11) {
      pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->m_Offset;
      if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
      goto code_r0x0001807add0c;
      pBVar17 = this->m_ReturnedObject;
      pUVar5 = this->super.super.super.super.transform;
      if (this->m_UsePhysics2D == false) {
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                  ((UnityEngine_Vector3Int_o *)aUStack_98,pBVar4,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
        pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_AudibilityThreshold;
        if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
        goto code_r0x0001807add0c;
        fVar18 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar3,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        iVar12 = aUStack_98[0].m_Z;
        uVar8 = aUStack_98[0]._0_8_;
        pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_HearingRadius;
        if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
        goto code_r0x0001807add0c;
        fVar19 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar3,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        pUVar13 = this->m_OverlapColliders;
        UVar1.fields.m_Mask =
             (UnityEngine_LayerMask_Fields)this->m_TargetLayerMask.fields.m_Mask;
        if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        aUStack_98[0]._0_8_ = uVar8;
        aUStack_98[0].m_Z = iVar12;
        pUVar14 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange
                            (pUVar5,(UnityEngine_Vector3_o *)aUStack_98,fVar18,fVar19,pUVar13,UVar1);
      }
      else {
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                  ((UnityEngine_Vector3Int_o *)aUStack_98,pBVar4,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
        pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_AudibilityThreshold;
        if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
        goto code_r0x0001807add0c;
        fVar18 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar3,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        iVar12 = aUStack_98[0].m_Z;
        uVar8 = aUStack_98[0]._0_8_;
        pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_HearingRadius;
        if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
        goto code_r0x0001807add0c;
        fVar19 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar3,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        pUVar15 = this->m_Overlap2DColliders;
        UVar1.fields.m_Mask =
             (UnityEngine_LayerMask_Fields)this->m_TargetLayerMask.fields.m_Mask;
        if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        aUStack_98[0]._0_8_ = uVar8;
        aUStack_98[0].m_Z = iVar12;
        pUVar14 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange2D
                            (pUVar5,(UnityEngine_Vector3_o *)aUStack_98,fVar18,fVar19,pUVar15,UVar1);
      }
      if (pBVar17 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x0001807add0c;
      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar17,(Il2CppObject *)pUVar14,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
      pBVar17 = this->m_ReturnedObject;
      if (pBVar17 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x0001807add0c;
      pUVar16 = (UnityEngine_Object_o *)
                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar17,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
      bVar11 = UnityEngine_Object__op_Inequality
                         (pUVar16,(UnityEngine_Object_o *)0x0);
      if (bVar11) goto code_r0x0001807add05;
    }
    iVar12 = 3;
  }
  return iVar12;
}


// RVA 0x7add20


bool BehaviorDesigner_Runtime_Tasks_Movement_Search__TrySetTarget
               (BehaviorDesigner_Runtime_Tasks_Movement_Search_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Transform_o *pUVar6;
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar7;
  code *pcVar8;
  bool bVar9;
  undefined1 uVar10;
  uint32_t uVar11;
  UnityEngine_Vector3_o *pUVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float maxInclusive;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uStack_f8;
  float fStack_f0;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  undefined1 auStack_b8 [176];
  
  pUVar6 = this->super.super.super.super.transform;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    pUVar12 = UnityEngine_Transform__get_forward(&UStack_e8,pUVar6);
    __this_00 = this->m_TargetRetries;
    uStack_f8._0_4_ = (pUVar12->fields).x;
    uStack_f8._4_4_ = (pUVar12->fields).y;
    fStack_f0 = (pUVar12->fields).z;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      uVar11 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      pUVar6 = this->super.super.super.super.transform;
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__get_position(&UStack_e8,pUVar6);
        if (0 < (int)uVar11) {
          fVar16 = fStack_f0;
          fVar17 = uStack_f8._4_4_;
          fVar18 = (float)uStack_f8;
          do {
            pUVar12 = UnityEngine_Random__get_insideUnitSphere(&UStack_d8);
            pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                     this->m_WanderRate;
            if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
            goto code_r0x0001807ae02f;
            fVar1 = (pUVar12->fields).x;
            fVar2 = (pUVar12->fields).y;
            fVar3 = (pUVar12->fields).z;
            fVar14 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (pBVar7,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            fVar18 = fVar1 * fVar14 + fVar18;
            pUVar6 = this->super.super.super.super.transform;
            fVar17 = fVar2 * fVar14 + fVar17;
            fVar16 = fVar3 * fVar14 + fVar16;
            uStack_f8 = CONCAT44(fVar17,fVar18);
            fStack_f0 = fVar16;
            if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807ae02f;
            pUVar12 = UnityEngine_Transform__get_position(&UStack_c8,pUVar6);
            fVar1 = (pUVar12->fields).x;
            fVar2 = (pUVar12->fields).y;
            fVar3 = (pUVar12->fields).z;
            pfVar13 = (float *)FUN_18063e580(auStack_b8,&uStack_f8);
            pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                     this->m_MinWanderDistance;
            if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
            goto code_r0x0001807ae02f;
            fVar14 = *pfVar13;
            fVar4 = pfVar13[1];
            fVar5 = pfVar13[2];
            fVar15 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (pBVar7,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                     this->m_MaxWanderDistance;
            if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
            goto code_r0x0001807ae02f;
            maxInclusive = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                     (pBVar7,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                     );
            fVar15 = UnityEngine_Random__Range(fVar15,maxInclusive);
            UStack_e8.fields.z = fVar5 * fVar15 + fVar3;
            UStack_e8.fields.y = fVar4 * fVar15 + fVar2;
            UStack_e8.fields.x = fVar14 * fVar15 + fVar1;
            bVar9 = BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__SamplePosition
                              ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this,
                               &UStack_e8,(System_Nullable_float__o)0x0);
            if (bVar9) {
              (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                        (__this,&UStack_e8,0,(__this->klass->vtable)._31_SetDestination.method);
              return true;
            }
            uVar11 = uVar11 - 1;
          } while (0 < (int)uVar11);
        }
        return false;
      }
    }
  }
code_r0x0001807ae02f:
  /*NullRef*/ THROW();
  return (bool)uVar10;
}


// RVA 0x7ad330


void BehaviorDesigner_Runtime_Tasks_Movement_Search__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_Search_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnReset
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this);
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  ppBVar1 = &this->m_MinWanderDistance;
  this->m_MinWanderDistance = pBVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x7ae040


void BehaviorDesigner_Runtime_Tasks_Movement_Search___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_Search_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_LayerMask_o UVar2;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar3;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar4;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar5;
  
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  this->m_MinWanderDistance = pBVar3;
  func_0x00018044ee10(&this->m_MinWanderDistance);
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  this->m_MaxWanderDistance = pBVar3;
  func_0x00018044ee10(&this->m_MaxWanderDistance);
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.0);
  this->m_WanderRate = pBVar3;
  func_0x00018044ee10(&this->m_WanderRate);
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  this->m_MinPauseDuration = pBVar3;
  func_0x00018044ee10(&this->m_MinPauseDuration);
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  this->m_MaxPauseDuration = pBVar3;
  func_0x00018044ee10(&this->m_MaxPauseDuration);
  pBVar4 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(1);
  this->m_TargetRetries = pBVar4;
  func_0x00018044ee10(&this->m_TargetRetries);
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(90.0);
  this->m_FieldOfViewAngle = pBVar3;
  func_0x00018044ee10(&this->m_FieldOfViewAngle);
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(30.0);
  this->m_ViewDistance = pBVar3;
  func_0x00018044ee10(&this->m_ViewDistance);
  iVar1 = UnityEngine_LayerMask__NameToLayer(_Str_Ignore_Raycast);
  UVar2 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (1 << ((byte)iVar1 & 0x1f));
  this->m_IgnoreLayerMask.fields.m_Mask = (int32_t)UVar2.fields.m_Mask;
  pBVar5 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(true);
  this->m_SenseAudio = pBVar5;
  func_0x00018044ee10(&this->m_SenseAudio);
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(30.0);
  this->m_HearingRadius = pBVar3;
  func_0x00018044ee10(&this->m_HearingRadius);
  this->m_MaxCollisionCount = 200;
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.05);
  this->m_AudibilityThreshold = pBVar3;
  func_0x00018044ee10(&this->m_AudibilityThreshold);
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(10.0);
  this->super.m_Speed = pBVar3;
  func_0x00018044ee10(&this->super.m_Speed);
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(120.0);
  this->super.m_AngularSpeed = pBVar3;
  func_0x00018044ee10(&this->super.m_AngularSpeed);
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.2);
  this->super.m_ArriveDistance = pBVar3;
  func_0x00018044ee10(&this->super.m_ArriveDistance);
  pBVar5 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(true);
  this->super.m_StopOnTaskEnd = pBVar5;
  func_0x00018044ee10();
  pBVar5 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->super.m_UpdateRotation = pBVar5;
  func_0x00018044ee10(&this->super.m_UpdateRotation,pBVar5);
  this->super.super.super.super.id = -1;
  this->super.super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.super.friendlyName);
  this->super.super.super.super.instant = true;
  this->super.super.super.super.referenceID = -1;
  return;
}


