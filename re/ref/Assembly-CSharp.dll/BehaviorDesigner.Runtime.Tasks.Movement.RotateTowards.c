// RVA 0x7acd40


int32_t BehaviorDesigner_Runtime_Tasks_Movement_RotateTowards__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_RotateTowards_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int32_t iVar8;
  UnityEngine_Quaternion_o *pUVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Quaternion_Fields UStack_b8;
  UnityEngine_Quaternion_o UStack_a8;
  UnityEngine_Quaternion_o aUStack_98 [9];
  
  pUVar9 = BehaviorDesigner_Runtime_Tasks_Movement_RotateTowards__Target
                     (&UStack_a8,__this);
  pUVar1 = this->super.super.transform;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    fVar14 = (pUVar9->fields).x;
    fVar15 = (pUVar9->fields).y;
    uVar6._0_4_ = (pUVar9->fields).x;
    uVar6._4_4_ = (pUVar9->fields).y;
    fVar16 = (pUVar9->fields).z;
    fVar17 = (pUVar9->fields).w;
    uVar7._0_4_ = (pUVar9->fields).z;
    uVar7._4_4_ = (pUVar9->fields).w;
    pUVar9 = UnityEngine_Transform__get_rotation(&UStack_a8,pUVar1);
    fVar12 = ABS(fVar15 * (pUVar9->fields).y + fVar14 * (pUVar9->fields).x +
                 fVar16 * (pUVar9->fields).z + fVar17 * (pUVar9->fields).w);
    if (1.0 <= fVar12) {
      fVar12 = 1.0;
    }
    if (fVar12 <= 0.999999) {
      fVar12 = (float)func_0x0001804e55b0(fVar12);
      fVar12 = (fVar12 + fVar12) * 57.29578;
    }
    else {
      fVar12 = 0.0;
    }
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_RotationEpsilon;
    if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar10 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                         (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
      ;
      if (fVar12 < fVar10) {
        return 2;
      }
      pUVar1 = this->super.super.transform;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        pUVar9 = UnityEngine_Transform__get_rotation(&UStack_a8,pUVar1);
        pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_MaxLookAtRotationDelta;
        if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          fVar12 = (pUVar9->fields).x;
          fVar10 = (pUVar9->fields).y;
          fVar4 = (pUVar9->fields).z;
          fVar5 = (pUVar9->fields).w;
          fVar11 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar2,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          fVar13 = ABS(fVar15 * fVar10 + fVar14 * fVar12 + fVar16 * fVar4 + fVar17 * fVar5);
          if (1.0 <= fVar13) {
            fVar13 = 1.0;
          }
          if (fVar13 <= 0.999999) {
            fVar13 = (float)func_0x0001804e55b0(fVar13);
            fVar13 = (fVar13 + fVar13) * 57.29578;
            if (fVar13 != 0.0) {
              fVar11 = fVar11 / fVar13;
              fVar14 = 1.0;
              if (fVar11 <= 1.0) {
                fVar14 = fVar11;
              }
              UStack_b8._0_8_ = uVar6;
              UStack_b8._8_8_ = uVar7;
              UStack_a8.fields.x = fVar12;
              UStack_a8.fields.y = fVar10;
              UStack_a8.fields.z = fVar4;
              UStack_a8.fields.w = fVar5;
              pUVar9 = UnityEngine_Quaternion__SlerpUnclamped
                                 (aUStack_98,&UStack_a8,(UnityEngine_Quaternion_o *)&UStack_b8,
                                  fVar14);
              fVar14 = (pUVar9->fields).x;
              fVar15 = (pUVar9->fields).y;
              fVar16 = (pUVar9->fields).z;
              fVar17 = (pUVar9->fields).w;
            }
          }
          UStack_a8.fields.x = fVar14;
          UStack_a8.fields.y = fVar15;
          UStack_a8.fields.z = fVar16;
          UStack_a8.fields.w = fVar17;
          UnityEngine_Transform__set_rotation(pUVar1,&UStack_a8);
          return 3;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar8;
}


// RVA 0x7ad040


UnityEngine_Quaternion_o *
BehaviorDesigner_Runtime_Tasks_Movement_RotateTowards__Target
          (UnityEngine_Quaternion_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_RotateTowards_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar3;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_02;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Quaternion_o *pUVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3Int_Fields UStack_58;
  UnityEngine_Quaternion_o aUStack_48 [4];
  
  if (this->m_Target != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)this->m_Target,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar5) {
      __this_00 = this->m_Target;
      if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
      goto code_r0x0001807ad2bc;
      __this_03 = (UnityEngine_GameObject_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                            );
      if (__this_03 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001807ad2bc;
      pUVar6 = UnityEngine_GameObject__get_transform(__this_03);
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807ad2bc;
      pUVar7 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_58,pUVar6);
      pUVar6 = this->super.super.transform;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807ad2bc;
      fVar10 = (pUVar7->fields).x;
      fVar9 = (pUVar7->fields).y;
      fVar1 = (pUVar7->fields).z;
      pUVar7 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_58,pUVar6);
      fVar10 = fVar10 - (pUVar7->fields).x;
      fVar9 = fVar9 - (pUVar7->fields).y;
      fVar2 = (pUVar7->fields).z;
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->m_OnlyY;
      if (__this_01 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
      goto code_r0x0001807ad2bc;
      bVar5 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (__this_01,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__
                        );
      if (bVar5) {
        fVar9 = 0.0;
      }
      if (this->m_UsePhysics2D == false) {
        UStack_58.m_Y = (int32_t)fVar9;
        UStack_58.m_X = (int32_t)fVar10;
        UStack_58.m_Z = (int32_t)(fVar1 - fVar2);
        pUVar8 = UnityEngine_Quaternion__LookRotation
                           (aUStack_48,(UnityEngine_Vector3_o *)&UStack_58);
      }
      else {
        fVar10 = (float)func_0x0001804e57f0(fVar9,fVar10);
        pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_58.m_X = (int32_t)(pUVar3->forwardVector).fields.x;
        UStack_58.m_Y = (int32_t)(pUVar3->forwardVector).fields.y;
        UStack_58.m_Z = (int32_t)(pUVar3->forwardVector).fields.z;
        pUVar8 = UnityEngine_Quaternion__AngleAxis
                           (aUStack_48,fVar10 * 57.29578,(UnityEngine_Vector3_o *)&UStack_58);
      }
      goto code_r0x0001807ad1c0;
    }
  }
  __this_02 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
              this->m_TargetRotation;
  if (__this_02 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
code_r0x0001807ad2bc:
    FUN_18044fdc0();
    pcVar4 = (code *)swi(3);
    pUVar8 = (UnityEngine_Quaternion_o *)(*pcVar4)();
    return pUVar8;
  }
  BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
            ((UnityEngine_Vector3Int_o *)&UStack_58,__this_02,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
  UStack_58.m_Z = (int32_t)((float)UStack_58.m_Z * 0.017453292);
  UStack_58.m_Y = (int32_t)((float)UStack_58.m_Y * 0.017453292);
  UStack_58.m_X = (int32_t)((float)UStack_58.m_X * 0.017453292);
  pUVar8 = UnityEngine_Quaternion__Internal_FromEulerRad
                     (aUStack_48,(UnityEngine_Vector3_o *)&UStack_58);
code_r0x0001807ad1c0:
  fVar10 = (pUVar8->fields).y;
  fVar9 = (pUVar8->fields).z;
  fVar1 = (pUVar8->fields).w;
  (__return_storage_ptr__->fields).x = (pUVar8->fields).x;
  (__return_storage_ptr__->fields).y = fVar10;
  (__return_storage_ptr__->fields).z = fVar9;
  (__return_storage_ptr__->fields).w = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x7acc60


void BehaviorDesigner_Runtime_Tasks_Movement_RotateTowards__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_RotateTowards_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  this->m_UsePhysics2D = false;
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.5);
  ppBVar1 = &this->m_RotationEpsilon;
  this->m_RotationEpsilon = pBVar4;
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


// RVA 0x7ad2d0


void BehaviorDesigner_Runtime_Tasks_Movement_RotateTowards___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_RotateTowards_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.5);
  this->m_RotationEpsilon = pBVar1;
  func_0x00018044ee10(&this->m_RotationEpsilon);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.0);
  this->m_MaxLookAtRotationDelta = pBVar1;
  func_0x00018044ee10(&this->m_MaxLookAtRotationDelta,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


