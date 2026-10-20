// RVA 0x789ee0


void BehaviorDesigner_Runtime_Tasks_Movement_Evade__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_Evade_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar3;
  float fVar4;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnStart
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this);
  __this_00 = this->m_Target;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    __this_01 = (UnityEngine_GameObject_o *)
                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      __this_02 = UnityEngine_GameObject__get_transform(__this_01);
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_28,__this_02);
        iVar1 = this->m_MaxInterations;
        fVar4 = (pUVar5->fields).y;
        fVar2 = (pUVar5->fields).z;
        this->m_TargetPosition.fields.x = (pUVar5->fields).x;
        this->m_TargetPosition.fields.y = fVar4;
        this->m_TargetPosition.fields.z = fVar2;
        if (iVar1 == 0) {
          UnityEngine_Debug__LogWarning
                    (_Str_Error__Max_iterations_must_be_greater_than_0);
          this->m_MaxInterations = 1;
        }
        pUVar5 = BehaviorDesigner_Runtime_Tasks_Movement_Evade__Target
                           (&UStack_18,__this,0);
        UStack_28.x = (pUVar5->fields).x;
        UStack_28.y = (pUVar5->fields).y;
        UStack_28.z = (pUVar5->fields).z;
        (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                  (__this,&UStack_28,0,(__this->klass->vtable)._31_SetDestination.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x78a010


int32_t BehaviorDesigner_Runtime_Tasks_Movement_Evade__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_Evade_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar1;
  char cVar2;
  int32_t iVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *pUVar5;
  int iteration;
  float fVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_68;
  float fStack_60;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  pUVar5 = this->super.super.super.super.transform;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar5);
    __this_00 = this->m_Target;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      fVar10 = (pUVar4->fields).x;
      fVar8 = (pUVar4->fields).y;
      fVar9 = (pUVar4->fields).z;
      __this_02 = (UnityEngine_GameObject_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                            );
      if ((__this_02 != (UnityEngine_GameObject_o *)0x0) &&
         (pUVar5 = UnityEngine_GameObject__get_transform(__this_02),
         pUVar5 != (UnityEngine_Transform_o *)0x0)) {
        pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar5);
        fVar10 = fVar10 - (pUVar4->fields).x;
        fVar8 = fVar8 - (pUVar4->fields).y;
        fVar9 = fVar9 - (pUVar4->fields).z;
        __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                    this->m_EvadeDistance;
        if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          fVar6 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                            (__this_01,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          dVar7 = (double)(fVar8 * fVar8 + fVar10 * fVar10 + fVar9 * fVar9);
          if (dVar7 < 0.0) {
            dVar7 = (double)FUN_1804e2a60();
          }
          else {
            dVar7 = SQRT(dVar7);
          }
          if (fVar6 < (float)dVar7) {
            iVar3 = 2;
          }
          else {
            iteration = 0;
            pUVar4 = BehaviorDesigner_Runtime_Tasks_Movement_Evade__Target
                               (aUStack_58,__this,0);
            uStack_68._0_4_ = (pUVar4->fields).x;
            uStack_68._4_4_ = (pUVar4->fields).y;
            fStack_60 = (pUVar4->fields).z;
            cVar2 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)(__this,&uStack_68,0);
            while ((cVar2 == '\0' && (iteration < this->m_MaxInterations + -1))) {
              iteration = iteration + 1;
              pUVar4 = BehaviorDesigner_Runtime_Tasks_Movement_Evade__Target
                                 (aUStack_58,__this,iteration);
              uStack_68._0_4_ = (pUVar4->fields).x;
              uStack_68._4_4_ = (pUVar4->fields).y;
              fStack_60 = (pUVar4->fields).z;
              cVar2 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)(__this,&uStack_68,0);
            }
            iVar3 = 3;
          }
          return iVar3;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x78a260


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_Evade__Target
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_Evade_o *__this,int32_t iteration,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar9;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar10;
  code *pcVar11;
  UnityEngine_GameObject_o *pUVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  undefined8 *puVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  pBVar9 = this->m_Target;
  if (pBVar9 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    pUVar12 = (UnityEngine_GameObject_o *)
              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar9,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
      pUVar13 = UnityEngine_GameObject__get_transform(pUVar12);
      if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
        pUVar14 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_98,pUVar13);
        pUVar13 = this->super.super.super.super.transform;
        if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
          fVar17 = (pUVar14->fields).x;
          fVar18 = (pUVar14->fields).y;
          fVar19 = (pUVar14->fields).z;
          pUVar14 = UnityEngine_Transform__get_position(aUStack_88,pUVar13);
          UStack_98.z = fVar19 - (pUVar14->fields).z;
          UStack_98.y = fVar18 - (pUVar14->fields).y;
          UStack_98.x = fVar17 - (pUVar14->fields).x;
          fVar17 = (float)FUN_18058b4a0(&UStack_98,0);
          puVar15 = (undefined8 *)
                    (*(__this->klass->vtable)._34_GetOwnVelocity.methodPtr)(aUStack_88,__this);
          UStack_98._0_8_ = *puVar15;
          UStack_98.z = *(float *)(puVar15 + 1);
          fVar18 = (float)FUN_18058b4a0(&UStack_98,0);
          pBVar10 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                    this->m_TargetDistPrediction;
          if (pBVar10 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
            fVar19 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (pBVar10,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            if (fVar18 <= fVar17 / fVar19) {
              pBVar10 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                        this->m_TargetDistPrediction;
              if (pBVar10 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto DAT_18078a631;
              fVar19 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (pBVar10,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
            }
            else {
              pBVar10 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                        this->m_TargetDistPredictionMult;
              if (pBVar10 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto DAT_18078a631;
              fVar19 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (pBVar10,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
              fVar19 = fVar19 * (fVar17 / fVar18);
            }
            pBVar9 = this->m_Target;
            if (pBVar9 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
              fVar17 = this->m_TargetPosition.fields.x;
              fVar18 = this->m_TargetPosition.fields.y;
              fVar20 = this->m_TargetPosition.fields.z;
              pUVar12 = (UnityEngine_GameObject_o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar9,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                  );
              if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                pUVar13 = UnityEngine_GameObject__get_transform(pUVar12);
                if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
                  pUVar14 = UnityEngine_Transform__get_position
                                      (aUStack_88,pUVar13);
                  fVar1 = (pUVar14->fields).y;
                  fVar21 = (pUVar14->fields).z;
                  this->m_TargetPosition.fields.x = (pUVar14->fields).x;
                  this->m_TargetPosition.fields.y = fVar1;
                  this->m_TargetPosition.fields.z = fVar21;
                  fVar21 = this->m_TargetPosition.fields.x;
                  fVar1 = this->m_TargetPosition.fields.y;
                  fVar2 = this->m_TargetPosition.fields.x;
                  fVar3 = this->m_TargetPosition.fields.z;
                  fVar4 = this->m_TargetPosition.fields.y;
                  fVar5 = this->m_TargetPosition.fields.z;
                  pUVar13 = this->super.super.super.super.transform;
                  if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
                    pUVar14 = UnityEngine_Transform__get_position
                                        (aUStack_88,pUVar13);
                    pUVar13 = this->super.super.super.super.transform;
                    if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
                      fVar6 = (pUVar14->fields).x;
                      fVar7 = (pUVar14->fields).y;
                      fVar8 = (pUVar14->fields).z;
                      pUVar14 = UnityEngine_Transform__get_position
                                          (aUStack_88,pUVar13);
                      UStack_98.z = (pUVar14->fields).z - ((fVar3 - fVar20) * fVar19 + fVar5);
                      UStack_98.y = (pUVar14->fields).y - ((fVar1 - fVar18) * fVar19 + fVar4);
                      UStack_98.x = (pUVar14->fields).x - ((fVar21 - fVar17) * fVar19 + fVar2);
                      pfVar16 = (float *)FUN_18063e580(aUStack_88,&UStack_98,0);
                      pBVar10 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                                this->m_LookAheadDistance;
                      if (pBVar10 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
                        fVar17 = *pfVar16;
                        fVar18 = pfVar16[1];
                        fVar19 = pfVar16[2];
                        fVar20 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                           (pBVar10,
                                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                           );
                        fVar21 = (float)((this->m_MaxInterations - iteration) /
                                        this->m_MaxInterations);
                        (__return_storage_ptr__->fields).x = fVar17 * fVar20 * fVar21 + fVar6;
                        (__return_storage_ptr__->fields).y = fVar18 * fVar20 * fVar21 + fVar7;
                        (__return_storage_ptr__->fields).z = fVar19 * fVar20 * fVar21 + fVar8;
                        return __return_storage_ptr__;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
DAT_18078a631:
  FUN_18044fdc0();
  pcVar11 = (code *)swi(3);
  pUVar14 = (UnityEngine_Vector3_o *)(*pcVar11)();
  return pUVar14;
}


// RVA 0x789e10


void BehaviorDesigner_Runtime_Tasks_Movement_Evade__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_Evade_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnReset
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this);
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(10.0);
  ppBVar1 = &this->m_EvadeDistance;
  this->m_EvadeDistance = pBVar4;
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


// RVA 0x78a640


void BehaviorDesigner_Runtime_Tasks_Movement_Evade___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_Evade_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar2;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(10.0);
  this->m_EvadeDistance = pBVar1;
  func_0x00018044ee10(&this->m_EvadeDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(5.0);
  this->m_LookAheadDistance = pBVar1;
  func_0x00018044ee10(&this->m_LookAheadDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  this->m_TargetDistPrediction = pBVar1;
  func_0x00018044ee10(&this->m_TargetDistPrediction);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  this->m_TargetDistPredictionMult = pBVar1;
  func_0x00018044ee10(&this->m_TargetDistPredictionMult);
  this->m_MaxInterations = 1;
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(10.0);
  this->super.m_Speed = pBVar1;
  func_0x00018044ee10(&this->super.m_Speed);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(120.0);
  this->super.m_AngularSpeed = pBVar1;
  func_0x00018044ee10(&this->super.m_AngularSpeed);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.2);
  this->super.m_ArriveDistance = pBVar1;
  func_0x00018044ee10(&this->super.m_ArriveDistance);
  pBVar2 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(true);
  this->super.m_StopOnTaskEnd = pBVar2;
  func_0x00018044ee10();
  pBVar2 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->super.m_UpdateRotation = pBVar2;
  func_0x00018044ee10(&this->super.m_UpdateRotation,pBVar2);
  this->super.super.super.super.id = -1;
  this->super.super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.super.friendlyName);
  this->super.super.super.super.instant = true;
  this->super.super.super.super.referenceID = -1;
  return;
}


