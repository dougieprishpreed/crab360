// RVA 0x788260


void BehaviorDesigner_Runtime_Tasks_Movement_Cover__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_Cover_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  UnityEngine_Transform_o *pUVar7;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  uint32_t uVar15;
  int32_t iVar16;
  UnityEngine_Vector3_o *pUVar17;
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  undefined8 *puVar18;
  UnityEngine_Collider_o *__this_01;
  UnityEngine_Vector3Int_o *pUVar19;
  UnityEngine_Quaternion_o *pUVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  UnityEngine_Quaternion_Fields UStack_1e8;
  float fStack_1d8;
  float fStack_1d4;
  UnityEngine_Vector3_Fields UStack_1c8;
  UnityEngine_Vector3_o UStack_1b8;
  UnityEngine_Vector3Int_o UStack_1a8;
  undefined1 auStack_198 [80];
  UnityEngine_Ray_o UStack_148;
  UnityEngine_Vector3_o UStack_128;
  undefined1 auStack_118 [16];
  UnityEngine_Vector3Int_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  undefined1 auStack_d8 [16];
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Quaternion_o aUStack_b8 [10];
  
  pUVar7 = this->super.super.super.super.transform;
  auStack_198._16_8_ = (UnityEngine_Tilemaps_TileBase_o *)0x0;
  auStack_198._24_4_ = 0;
  auStack_198._0_4_ = 0;
  auStack_198._4_4_ = 0;
  auStack_198._8_8_ = 0;
  auStack_198._28_4_ = 0.0;
  auStack_198._32_4_ = 0.0;
  auStack_198._36_4_ = 0.0;
  auStack_198._40_4_ = 0.0;
  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
    pUVar17 = UnityEngine_Transform__get_forward
                        ((UnityEngine_Vector3_o *)&UStack_1c8,pUVar7);
    fVar3 = (pUVar17->fields).x;
    fVar5 = (pUVar17->fields).y;
    fVar22 = (pUVar17->fields).z;
    __this_00 = this->m_MaxRaycasts;
    this->m_FoundCover = false;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      iVar21 = 0;
      fVar25 = 0.0;
      do {
        uVar15 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
        if ((int)uVar15 <= iVar21) {
code_r0x00018078873a:
          if (this->m_FoundCover != false) {
            UStack_1c8.x = this->m_CoverTarget.fields.x;
            UStack_1c8.y = this->m_CoverTarget.fields.y;
            UStack_1c8.z = this->m_CoverTarget.fields.z;
            (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                      (__this,&UStack_1c8,0,(__this->klass->vtable)._31_SetDestination.method);
          }
          BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnStart
                    ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this);
          return;
        }
        pUVar7 = this->super.super.super.super.transform;
        if (pUVar7 == (UnityEngine_Transform_o *)0x0) break;
        auStack_198._52_4_ = fVar5;
        auStack_198._48_4_ = fVar3;
        fStack_1d8 = 0.0;
        fStack_1d4 = 0.0;
        UStack_1e8.x = 0.0;
        UStack_1e8.y = 0.0;
        UStack_1e8.z = 0.0;
        UStack_1e8.w = 0.0;
        auStack_198._56_4_ = fVar22;
        pUVar17 = UnityEngine_Transform__get_position(&UStack_128,pUVar7);
        UStack_1e8.x = (pUVar17->fields).x;
        UStack_1e8.y = (pUVar17->fields).y;
        UStack_1e8.z = (pUVar17->fields).z;
        puVar18 = (undefined8 *)FUN_18063e580(auStack_118,auStack_198 + 0x30);
        pBVar8 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_MaxCoverDistance;
        fStack_1d4 = *(float *)(puVar18 + 1);
        UStack_1e8.w = (float)*puVar18;
        fStack_1d8 = (float)((ulonglong)*puVar18 >> 0x20);
        if (pBVar8 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) break;
        fVar3 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar8,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        iVar16 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                           ((UnityEngine_Touch_o *)&this->m_AvailableLayerCovers);
        UStack_148.fields.m_Direction.fields.x = UStack_1e8.w;
        UStack_148.fields.m_Origin.fields.z = UStack_1e8.z;
        UStack_148.fields.m_Direction.fields.z = fStack_1d4;
        UStack_148.fields.m_Direction.fields.y = fStack_1d8;
        UStack_148.fields.m_Origin.fields.x = UStack_1e8.x;
        UStack_148.fields.m_Origin.fields.y = UStack_1e8.y;
        bVar14 = UnityEngine_Physics__Raycast
                           (&UStack_148,(UnityEngine_RaycastHit_o *)auStack_198,fVar3,iVar16);
        if (bVar14) {
          __this_01 = UnityEngine_RaycastHit__get_collider
                                ((UnityEngine_RaycastHit_o *)auStack_198);
          pUVar19 = UnityEngine_Bounds__get_center
                              (&UStack_108,(UnityEngine_Tilemaps_Tilemap_SyncTile_o *)auStack_198);
          fVar3 = (float)(pUVar19->fields).m_X;
          fVar5 = (float)(pUVar19->fields).m_Y;
          fVar22 = (float)(pUVar19->fields).m_Z;
          pUVar17 = UnityEngine_Bounds__get_extents
                              (&UStack_f8,(UnityEngine_RaycastHit_o *)auStack_198)
          ;
          pBVar8 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_MaxCoverDistance;
          if (pBVar8 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) break;
          fVar1 = (pUVar17->fields).x;
          fVar2 = (pUVar17->fields).y;
          fVar24 = (pUVar17->fields).z;
          fVar23 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar8,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          pUVar17 = UnityEngine_Bounds__get_extents
                              (&UStack_e8,(UnityEngine_RaycastHit_o *)auStack_198)
          ;
          UStack_1e8.y = fVar5 - fVar2 * fVar23;
          UStack_1e8.x = fVar3 - fVar1 * fVar23;
          auStack_198._64_4_ = (pUVar17->fields).x;
          auStack_198._68_4_ = (pUVar17->fields).y;
          auStack_198._72_4_ = (pUVar17->fields).z;
          UStack_1e8.z = fVar22 - fVar24 * fVar23;
          puVar18 = (undefined8 *)FUN_18063e580(auStack_d8,auStack_198 + 0x40,0);
          fStack_1d4 = *(float *)(puVar18 + 1);
          UStack_1e8.w = (float)*puVar18;
          fStack_1d8 = (float)((ulonglong)*puVar18 >> 0x20);
          if (__this_01 == (UnityEngine_Collider_o *)0x0) break;
          UStack_148.fields.m_Direction.fields.x = UStack_1e8.w;
          UStack_148.fields.m_Origin.fields.z = UStack_1e8.z;
          UStack_148.fields.m_Direction.fields.z = fStack_1d4;
          UStack_148.fields.m_Direction.fields.y = fStack_1d8;
          UStack_148.fields.m_Origin.fields.x = UStack_1e8.x;
          UStack_148.fields.m_Origin.fields.y = UStack_1e8.y;
          bVar14 = UnityEngine_Collider__Raycast
                             (__this_01,&UStack_148,(UnityEngine_RaycastHit_o *)auStack_198,INFINITY
                              );
          if (bVar14) {
            pUVar19 = UnityEngine_Bounds__get_center
                                (&UStack_1a8,(UnityEngine_Tilemaps_Tilemap_SyncTile_o *)auStack_198);
            fVar3 = (float)(pUVar19->fields).m_Z;
            iVar16 = (pUVar19->fields).m_Y;
            this->m_CoverPoint.fields.x = (float)(pUVar19->fields).m_X;
            this->m_CoverPoint.fields.y = (float)iVar16;
            this->m_CoverPoint.fields.z = fVar3;
            pUVar19 = UnityEngine_Bounds__get_center
                                (&UStack_1a8,(UnityEngine_Tilemaps_Tilemap_SyncTile_o *)auStack_198);
            fVar3 = (float)(pUVar19->fields).m_X;
            fVar5 = (float)(pUVar19->fields).m_Y;
            fVar22 = (float)(pUVar19->fields).m_Z;
            pUVar17 = UnityEngine_Bounds__get_extents
                                ((UnityEngine_Vector3_o *)&UStack_1a8,
                                 (UnityEngine_RaycastHit_o *)auStack_198);
            pBVar8 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                     this->m_CoverOffset;
            if (pBVar8 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
              fVar25 = (pUVar17->fields).x;
              fVar1 = (pUVar17->fields).y;
              fVar2 = (pUVar17->fields).z;
              fVar24 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (pBVar8,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
              this->m_FoundCover = true;
              this->m_CoverTarget.fields.x = fVar25 * fVar24 + fVar3;
              this->m_CoverTarget.fields.y = fVar1 * fVar24 + fVar5;
              this->m_CoverTarget.fields.z = fVar2 * fVar24 + fVar22;
              goto code_r0x00018078873a;
            }
            break;
          }
        }
        pBVar8 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_RayStep;
        if (pBVar8 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) break;
        fVar3 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar8,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        pUVar7 = this->super.super.super.super.transform;
        if (pUVar7 == (UnityEngine_Transform_o *)0x0) break;
        fVar25 = fVar25 + fVar3;
        UStack_1b8.fields.x = 0.0;
        pUVar17 = UnityEngine_Transform__get_eulerAngles(&UStack_c8,pUVar7);
        UStack_1b8.fields.z = 0.0;
        UStack_1b8.fields.y = (fVar25 + (pUVar17->fields).y) * 0.017453292;
        pUVar20 = UnityEngine_Quaternion__Internal_FromEulerRad
                            (aUStack_b8,&UStack_1b8);
        uVar11._0_4_ = (pUVar20->fields).x;
        uVar11._4_4_ = (pUVar20->fields).y;
        uVar12 = (pUVar20->fields).z;
        uVar13 = (pUVar20->fields).w;
        pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_1c8.x = (pUVar9->forwardVector).fields.x;
        UStack_1c8.y = (pUVar9->forwardVector).fields.y;
        UStack_1c8.z = (pUVar9->forwardVector).fields.z;
        UStack_1e8._0_8_ = uVar11;
        UStack_1e8.z = (float)uVar12;
        UStack_1e8.w = (float)uVar13;
        pUVar17 = UnityEngine_Quaternion__op_Multiply
                            ((UnityEngine_Vector3_o *)&UStack_1a8,
                             (UnityEngine_Quaternion_o *)&UStack_1e8,
                             (UnityEngine_Vector3_o *)&UStack_1c8);
        iVar21 = iVar21 + 1;
        uVar4 = (pUVar17->fields).x;
        uVar6 = (pUVar17->fields).y;
        fVar22 = (pUVar17->fields).z;
        __this_00 = this->m_MaxRaycasts;
        fVar3 = (float)uVar4;
        fVar5 = (float)uVar6;
      } while (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0);
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x788810


int32_t BehaviorDesigner_Runtime_Tasks_Movement_Cover__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_Cover_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  bool bVar9;
  int32_t iVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Quaternion_o *pUVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  UnityEngine_Quaternion_o UStack_b8;
  UnityEngine_Quaternion_Fields UStack_a8;
  UnityEngine_Quaternion_o aUStack_98 [9];
  
  if (this->m_FoundCover == false) {
    return 1;
  }
  cVar8 = (*(__this->klass->vtable)._35_HasArrived.methodPtr)
                    (__this,(__this->klass->vtable)._35_HasArrived.method);
  if (cVar8 == '\0') {
DAT_180788b63:
    iVar10 = 3;
  }
  else {
    pUVar1 = this->super.super.super.super.transform;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
DAT_180788bc8:
      /*NullRef*/ THROW();
      return iVar10;
    }
    fVar17 = this->m_CoverPoint.fields.x;
    fVar18 = this->m_CoverPoint.fields.y;
    fVar19 = this->m_CoverPoint.fields.z;
    pUVar11 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_a8,pUVar1);
    UStack_b8.fields.x = fVar17 - (pUVar11->fields).x;
    UStack_b8.fields.y = fVar18 - (pUVar11->fields).y;
    UStack_b8.fields.z = fVar19 - (pUVar11->fields).z;
    pUVar12 = UnityEngine_Quaternion__LookRotation
                        ((UnityEngine_Quaternion_o *)&UStack_a8,(UnityEngine_Vector3_o *)&UStack_b8);
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                this->m_LookAtCoverPoint;
    if (__this_00 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) goto DAT_180788bc8;
    fVar17 = (pUVar12->fields).x;
    fVar18 = (pUVar12->fields).y;
    uVar6._0_4_ = (pUVar12->fields).x;
    uVar6._4_4_ = (pUVar12->fields).y;
    fVar19 = (pUVar12->fields).z;
    fVar20 = (pUVar12->fields).w;
    uVar7._0_4_ = (pUVar12->fields).z;
    uVar7._4_4_ = (pUVar12->fields).w;
    bVar9 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (bVar9) {
      pUVar1 = this->super.super.super.super.transform;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto DAT_180788bc8;
      pUVar12 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)&UStack_a8,pUVar1);
      fVar15 = ABS(fVar18 * (pUVar12->fields).y + fVar17 * (pUVar12->fields).x +
                   fVar19 * (pUVar12->fields).z + fVar20 * (pUVar12->fields).w);
      if (1.0 <= fVar15) {
        fVar15 = 1.0;
      }
      if (fVar15 <= 0.999999) {
        fVar15 = (float)func_0x0001804e55b0(fVar15);
        fVar15 = (fVar15 + fVar15) * 57.29578;
      }
      else {
        fVar15 = 0.0;
      }
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
               this->m_RotationEpsilon;
      if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) goto DAT_180788bc8;
      fVar13 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                         (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
      ;
      if (fVar13 <= fVar15) {
        pUVar1 = this->super.super.super.super.transform;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto DAT_180788bc8;
        pUVar12 = UnityEngine_Transform__get_rotation
                            ((UnityEngine_Quaternion_o *)&UStack_a8,pUVar1);
        pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_MaxLookAtRotationDelta;
        if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) goto DAT_180788bc8;
        fVar15 = (pUVar12->fields).x;
        fVar13 = (pUVar12->fields).y;
        fVar4 = (pUVar12->fields).z;
        fVar5 = (pUVar12->fields).w;
        fVar14 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar2,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        fVar16 = ABS(fVar18 * fVar13 + fVar17 * fVar15 + fVar19 * fVar4 + fVar20 * fVar5);
        if (1.0 <= fVar16) {
          fVar16 = 1.0;
        }
        if (fVar16 <= 0.999999) {
          fVar16 = (float)func_0x0001804e55b0(fVar16);
          fVar16 = (fVar16 + fVar16) * 57.29578;
          if (fVar16 != 0.0) {
            fVar14 = fVar14 / fVar16;
            fVar17 = 1.0;
            if (fVar14 <= 1.0) {
              fVar17 = fVar14;
            }
            UStack_b8.fields.x = fVar15;
            UStack_b8.fields.y = fVar13;
            UStack_b8.fields.z = fVar4;
            UStack_b8.fields.w = fVar5;
            UStack_a8._0_8_ = uVar6;
            UStack_a8._8_8_ = uVar7;
            pUVar12 = UnityEngine_Quaternion__SlerpUnclamped
                                (aUStack_98,&UStack_b8,(UnityEngine_Quaternion_o *)&UStack_a8,fVar17
                                 );
            fVar17 = (pUVar12->fields).x;
            fVar18 = (pUVar12->fields).y;
            fVar19 = (pUVar12->fields).z;
            fVar20 = (pUVar12->fields).w;
          }
        }
        UStack_a8.y = fVar18;
        UStack_a8.x = fVar17;
        UStack_a8.w = fVar20;
        UStack_a8.z = fVar19;
        UnityEngine_Transform__set_rotation
                  (pUVar1,(UnityEngine_Quaternion_o *)&UStack_a8);
        goto DAT_180788b63;
      }
    }
    iVar10 = 2;
  }
  return iVar10;
}


// RVA 0x788170


void BehaviorDesigner_Runtime_Tasks_Movement_Cover__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_Cover_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnStart
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this);
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1000.0);
  ppBVar1 = &this->m_MaxCoverDistance;
  this->m_MaxCoverDistance = pBVar4;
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


// RVA 0x788bd0


void BehaviorDesigner_Runtime_Tasks_Movement_Cover___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_Cover_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar2;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar3;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1000.0);
  this->m_MaxCoverDistance = pBVar1;
  func_0x00018044ee10(&this->m_MaxCoverDistance);
  pBVar2 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(100);
  this->m_MaxRaycasts = pBVar2;
  func_0x00018044ee10(&this->m_MaxRaycasts);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.0);
  this->m_RayStep = pBVar1;
  func_0x00018044ee10(&this->m_RayStep);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(2.0);
  this->m_CoverOffset = pBVar1;
  func_0x00018044ee10();
  pBVar3 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->m_LookAtCoverPoint = pBVar3;
  func_0x00018044ee10(&this->m_LookAtCoverPoint);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.5);
  this->m_RotationEpsilon = pBVar1;
  func_0x00018044ee10(&this->m_RotationEpsilon);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(10.0);
  this->super.m_Speed = pBVar1;
  func_0x00018044ee10(&this->super.m_Speed);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(120.0);
  this->super.m_AngularSpeed = pBVar1;
  func_0x00018044ee10(&this->super.m_AngularSpeed);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.2);
  this->super.m_ArriveDistance = pBVar1;
  func_0x00018044ee10(&this->super.m_ArriveDistance);
  pBVar3 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(true);
  this->super.m_StopOnTaskEnd = pBVar3;
  func_0x00018044ee10();
  pBVar3 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->super.m_UpdateRotation = pBVar3;
  func_0x00018044ee10(&this->super.m_UpdateRotation,pBVar3);
  this->super.super.super.super.id = -1;
  this->super.super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.super.friendlyName);
  this->super.super.super.super.instant = true;
  this->super.super.super.super.referenceID = -1;
  return;
}


