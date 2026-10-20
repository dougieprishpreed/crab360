// RVA 0x7a7ee0


int32_t BehaviorDesigner_Runtime_Tasks_Movement_MoveTowards__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_MoveTowards_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar3;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_02;
  UnityEngine_Transform_o *__this_03;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  int32_t iVar8;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_04;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Quaternion_o *pUVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Quaternion_o UStack_d8;
  UnityEngine_Quaternion_Fields UStack_c8;
  UnityEngine_Quaternion_o aUStack_b8 [11];
  
  if (this->m_Target == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
code_r0x0001807a803d:
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->m_TargetPosition;
    if (__this_01 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
    goto code_r0x0001807a854f;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)&UStack_d8,__this_01,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    fVar1 = UStack_d8.fields.x;
    fVar2 = UStack_d8.fields.y;
    fVar16 = UStack_d8.fields.z;
  }
  else {
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)this->m_Target,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar7) goto code_r0x0001807a803d;
    __this_00 = this->m_Target;
    if (((__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) ||
        (__this_04 = (UnityEngine_GameObject_o *)
                     BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                               ), __this_04 == (UnityEngine_GameObject_o *)0x0)) ||
       (pUVar9 = UnityEngine_GameObject__get_transform(__this_04),
       pUVar9 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001807a854f;
    pUVar10 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_d8,pUVar9);
    fVar1 = (pUVar10->fields).x;
    fVar2 = (pUVar10->fields).y;
    fVar16 = (pUVar10->fields).z;
  }
  pUVar9 = this->super.super.transform;
  UStack_c8.y = fVar2;
  UStack_c8.x = fVar1;
  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
    pUVar10 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_c8,pUVar9);
    fVar19 = (pUVar10->fields).x - fVar1;
    fVar15 = (pUVar10->fields).y - fVar2;
    fVar17 = (pUVar10->fields).z - fVar16;
    pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_ArriveDistance;
    if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar12 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                         (pBVar3,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
      ;
      dVar14 = (double)(fVar15 * fVar15 + fVar19 * fVar19 + fVar17 * fVar17);
      if (dVar14 < 0.0) {
        dVar14 = (double)FUN_1804e2a60();
      }
      else {
        dVar14 = SQRT(dVar14);
      }
      if ((float)dVar14 < fVar12) {
        return 2;
      }
      pUVar9 = this->super.super.transform;
      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
        pUVar10 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_c8,pUVar9);
        pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_Speed;
        if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          fVar15 = (pUVar10->fields).y;
          fVar17 = (pUVar10->fields).z;
          fVar19 = (pUVar10->fields).x;
          fVar12 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar3,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          fVar13 = UnityEngine_Time__get_deltaTime();
          fVar13 = fVar13 * fVar12;
          fVar18 = fVar2 - fVar15;
          fVar12 = fVar1 - fVar19;
          fVar20 = fVar16 - fVar17;
          fVar21 = fVar18 * fVar18 + fVar12 * fVar12 + fVar20 * fVar20;
          UStack_d8.fields.x = fVar1;
          UStack_d8.fields.y = fVar2;
          UStack_d8.fields.z = fVar16;
          if ((fVar21 != 0.0) && ((fVar13 < 0.0 || (fVar13 * fVar13 < fVar21)))) {
            dVar14 = (double)fVar21;
            if (dVar14 < 0.0) {
              dVar14 = (double)FUN_1804e2a60(SUB84(dVar14,0));
            }
            else {
              dVar14 = SQRT(dVar14);
            }
            fVar21 = (float)dVar14;
            UStack_d8.fields.x = (fVar12 / fVar21) * fVar13 + fVar19;
            UStack_d8.fields.y = (fVar18 / fVar21) * fVar13 + fVar15;
            UStack_d8.fields.z = (fVar20 / fVar21) * fVar13 + fVar17;
          }
          UnityEngine_Transform__set_position
                    (pUVar9,(UnityEngine_Vector3_o *)&UStack_d8);
          __this_02 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                      this->m_LookAtTarget;
          if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
            bVar7 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                              (__this_02,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
            if (!bVar7) {
              return 3;
            }
            pUVar9 = this->super.super.transform;
            if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
              pUVar10 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_c8,pUVar9);
              fVar17 = fVar1 - (pUVar10->fields).x;
              fVar19 = fVar2 - (pUVar10->fields).y;
              fVar15 = fVar16 - (pUVar10->fields).z;
              if (fVar19 * fVar19 + fVar17 * fVar17 + fVar15 * fVar15 <= 0.01) {
                return 3;
              }
              pUVar9 = this->super.super.transform;
              if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                pUVar11 = UnityEngine_Transform__get_rotation
                                    ((UnityEngine_Quaternion_o *)&UStack_c8,pUVar9,(MethodInfo *)0x0
                                    );
                __this_03 = this->super.super.transform;
                if (__this_03 != (UnityEngine_Transform_o *)0x0) {
                  fVar15 = (pUVar11->fields).x;
                  fVar17 = (pUVar11->fields).y;
                  fVar19 = (pUVar11->fields).z;
                  fVar12 = (pUVar11->fields).w;
                  pUVar10 = UnityEngine_Transform__get_position
                                      ((UnityEngine_Vector3_o *)&UStack_c8,__this_03);
                  UStack_d8.fields.x = fVar1 - (pUVar10->fields).x;
                  UStack_d8.fields.y = fVar2 - (pUVar10->fields).y;
                  UStack_d8.fields.z = fVar16 - (pUVar10->fields).z;
                  pUVar11 = UnityEngine_Quaternion__LookRotation
                                      ((UnityEngine_Quaternion_o *)&UStack_c8,
                                       (UnityEngine_Vector3_o *)&UStack_d8);
                  pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                           this->m_MaxLookAtRotationDelta;
                  if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
                    fVar1 = (pUVar11->fields).x;
                    fVar2 = (pUVar11->fields).y;
                    uVar5._0_4_ = (pUVar11->fields).x;
                    uVar5._4_4_ = (pUVar11->fields).y;
                    fVar16 = (pUVar11->fields).z;
                    fVar13 = (pUVar11->fields).w;
                    uVar6._0_4_ = (pUVar11->fields).z;
                    uVar6._4_4_ = (pUVar11->fields).w;
                    fVar18 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                       (pBVar3,
                                        _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                       );
                    fVar20 = ABS(fVar2 * fVar17 + fVar1 * fVar15 + fVar16 * fVar19 + fVar13 * fVar12
                                );
                    if (1.0 <= fVar20) {
                      fVar20 = 1.0;
                    }
                    if (fVar20 <= 0.999999) {
                      fVar20 = (float)func_0x0001804e55b0(fVar20);
                      fVar20 = (fVar20 + fVar20) * 57.29578;
                      if (fVar20 != 0.0) {
                        fVar18 = fVar18 / fVar20;
                        fVar1 = 1.0;
                        if (fVar18 <= 1.0) {
                          fVar1 = fVar18;
                        }
                        UStack_d8.fields.x = fVar15;
                        UStack_d8.fields.y = fVar17;
                        UStack_d8.fields.z = fVar19;
                        UStack_d8.fields.w = fVar12;
                        UStack_c8._0_8_ = uVar5;
                        UStack_c8._8_8_ = uVar6;
                        pUVar11 = UnityEngine_Quaternion__SlerpUnclamped
                                            (aUStack_b8,&UStack_d8,
                                             (UnityEngine_Quaternion_o *)&UStack_c8,fVar1);
                        fVar1 = (pUVar11->fields).x;
                        fVar2 = (pUVar11->fields).y;
                        fVar16 = (pUVar11->fields).z;
                        fVar13 = (pUVar11->fields).w;
                      }
                    }
                    UStack_c8.y = fVar2;
                    UStack_c8.x = fVar1;
                    UStack_c8.w = fVar13;
                    UStack_c8.z = fVar16;
                    UnityEngine_Transform__set_rotation
                              (pUVar9,(UnityEngine_Quaternion_o *)&UStack_c8);
                    return 3;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001807a854f:
  /*NullRef*/ THROW();
  return iVar8;
}


// RVA 0x7a8560


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_MoveTowards__Target
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_MoveTowards_o *__this,MethodInfo *method)

{
  float fVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  code *pcVar2;
  float fVar3;
  bool bVar4;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  if (this->m_Target != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)this->m_Target,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      __this_00 = this->m_Target;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        __this_02 = (UnityEngine_GameObject_o *)
                    BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                              );
        if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
          __this_03 = UnityEngine_GameObject__get_transform(__this_02);
          if (__this_03 != (UnityEngine_Transform_o *)0x0) {
            pUVar5 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)&UStack_18,__this_03);
            fVar3 = (pUVar5->fields).y;
            fVar1 = (pUVar5->fields).z;
            (__return_storage_ptr__->fields).x = (pUVar5->fields).x;
            (__return_storage_ptr__->fields).y = fVar3;
            (__return_storage_ptr__->fields).z = fVar1;
            return __return_storage_ptr__;
          }
        }
      }
      goto code_r0x0001807a8684;
    }
  }
  __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
              this->m_TargetPosition;
  if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)&UStack_18,__this_01,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    (__return_storage_ptr__->fields).x = (float)UStack_18.m_X;
    (__return_storage_ptr__->fields).y = (float)UStack_18.m_Y;
    (__return_storage_ptr__->fields).z = (float)UStack_18.m_Z;
    return __return_storage_ptr__;
  }
code_r0x0001807a8684:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar5 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar5;
}


// RVA 0x7a7e90


void BehaviorDesigner_Runtime_Tasks_Movement_MoveTowards__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_MoveTowards_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.1);
  ppBVar1 = &this->m_ArriveDistance;
  this->m_ArriveDistance = pBVar4;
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


// RVA 0x7a8690


void BehaviorDesigner_Runtime_Tasks_Movement_MoveTowards___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_MoveTowards_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar2;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.1);
  this->m_ArriveDistance = pBVar1;
  func_0x00018044ee10(&this->m_ArriveDistance);
  pBVar2 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(true);
  this->m_LookAtTarget = pBVar2;
  func_0x00018044ee10(&this->m_LookAtTarget,pBVar2);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


