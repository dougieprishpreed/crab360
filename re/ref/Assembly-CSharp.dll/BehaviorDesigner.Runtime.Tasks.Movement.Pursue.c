// RVA 0x7ab5d0


void BehaviorDesigner_Runtime_Tasks_Movement_Pursue__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_Pursue_o *__this,MethodInfo *method)

{
  float fVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar2;
  float fVar3;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar4;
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
        pUVar4 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_28,__this_02);
        fVar1 = (pUVar4->fields).z;
        fVar3 = (pUVar4->fields).y;
        this->targetPosition.fields.x = (pUVar4->fields).x;
        this->targetPosition.fields.y = fVar3;
        this->targetPosition.fields.z = fVar1;
        pUVar4 = BehaviorDesigner_Runtime_Tasks_Movement_Pursue__Target
                           (&UStack_18,__this);
        UStack_28.x = (pUVar4->fields).x;
        UStack_28.y = (pUVar4->fields).y;
        UStack_28.z = (pUVar4->fields).z;
        (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                  (__this,&UStack_28,0,(__this->klass->vtable)._31_SetDestination.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ab6a0


int32_t BehaviorDesigner_Runtime_Tasks_Movement_Pursue__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_Pursue_o *__this,MethodInfo *method)

{
  char cVar1;
  bool bVar2;
  UnityEngine_Vector3_o *pUVar3;
  int32_t iVar4;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  cVar1 = (*(__this->klass->vtable)._35_HasArrived.methodPtr)
                    (__this,(__this->klass->vtable)._35_HasArrived.method);
  if (cVar1 == '\0') {
    pUVar3 = BehaviorDesigner_Runtime_Tasks_Movement_Pursue__Target
                       (&UStack_18,__this);
    UStack_28.x = (pUVar3->fields).x;
    UStack_28.y = (pUVar3->fields).y;
    UStack_28.z = (pUVar3->fields).z;
    bVar2 = BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__SetDestinationIfNew
                      ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this,
                       (UnityEngine_Vector3_o *)&UStack_28);
    iVar4 = 1;
    if (bVar2) {
      iVar4 = 3;
    }
    return iVar4;
  }
  return 2;
}


// RVA 0x7ab710


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_Pursue__Target
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_Pursue_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar4;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar5;
  code *pcVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  pBVar4 = this->m_Target;
  if (pBVar4 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    pUVar7 = (UnityEngine_GameObject_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
      pUVar8 = UnityEngine_GameObject__get_transform(pUVar7);
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        pUVar9 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_68,pUVar8);
        pUVar8 = this->super.super.super.super.transform;
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          fVar11 = (pUVar9->fields).x;
          fVar12 = (pUVar9->fields).y;
          fVar13 = (pUVar9->fields).z;
          pUVar9 = UnityEngine_Transform__get_position(aUStack_58,pUVar8);
          UStack_68.z = fVar13 - (pUVar9->fields).z;
          UStack_68.y = fVar12 - (pUVar9->fields).y;
          UStack_68.x = fVar11 - (pUVar9->fields).x;
          fVar11 = (float)FUN_18058b4a0(&UStack_68,0);
          puVar10 = (undefined8 *)
                    (*(__this->klass->vtable)._34_GetOwnVelocity.methodPtr)(aUStack_58,__this);
          UStack_68._0_8_ = *puVar10;
          UStack_68.z = *(float *)(puVar10 + 1);
          fVar12 = (float)FUN_18058b4a0(&UStack_68,0);
          pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_TargetDistPrediction;
          if (pBVar5 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
            fVar13 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (pBVar5,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            if (fVar12 <= fVar11 / fVar13) {
              pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                       this->m_TargetDistPrediction;
              if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto DAT_1807ab9a7;
              fVar13 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (pBVar5,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
            }
            else {
              pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                       this->m_TargetDistPredictionMult;
              if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto DAT_1807ab9a7;
              fVar13 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (pBVar5,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
              fVar13 = fVar13 * (fVar11 / fVar12);
            }
            pBVar4 = this->m_Target;
            if (pBVar4 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
              fVar11 = this->targetPosition.fields.x;
              fVar12 = this->targetPosition.fields.y;
              fVar1 = this->targetPosition.fields.z;
              pUVar7 = (UnityEngine_GameObject_o *)
                       BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                 ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                 );
              if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                pUVar8 = UnityEngine_GameObject__get_transform(pUVar7);
                if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                  pUVar9 = UnityEngine_Transform__get_position(aUStack_58,pUVar8);
                  fVar2 = (pUVar9->fields).y;
                  fVar3 = (pUVar9->fields).z;
                  this->targetPosition.fields.x = (pUVar9->fields).x;
                  this->targetPosition.fields.y = fVar2;
                  this->targetPosition.fields.z = fVar3;
                  fVar3 = this->targetPosition.fields.z;
                  (__return_storage_ptr__->fields).x =
                       (this->targetPosition.fields.x - fVar11) * fVar13 +
                       this->targetPosition.fields.x;
                  fVar11 = this->targetPosition.fields.y;
                  fVar2 = this->targetPosition.fields.y;
                  (__return_storage_ptr__->fields).z =
                       (fVar3 - fVar1) * fVar13 + this->targetPosition.fields.z;
                  (__return_storage_ptr__->fields).y = (fVar11 - fVar12) * fVar13 + fVar2;
                  return __return_storage_ptr__;
                }
              }
            }
          }
        }
      }
    }
  }
DAT_1807ab9a7:
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pUVar9 = (UnityEngine_Vector3_o *)(*pcVar6)();
  return pUVar9;
}


// RVA 0x7ab550


void BehaviorDesigner_Runtime_Tasks_Movement_Pursue__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_Pursue_o *__this,MethodInfo *method)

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
  ppBVar1 = &this->m_TargetDistPrediction;
  this->m_TargetDistPrediction = pBVar4;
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


// RVA 0x7ab9b0


void BehaviorDesigner_Runtime_Tasks_Movement_Pursue___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_Pursue_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o *pBVar1;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar2;
  
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  this->m_TargetDistPrediction = pBVar2;
  func_0x00018044ee10(&this->m_TargetDistPrediction);
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  this->m_TargetDistPredictionMult = pBVar2;
  func_0x00018044ee10(&this->m_TargetDistPredictionMult);
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(10.0);
  this->super.m_Speed = pBVar2;
  func_0x00018044ee10(&this->super.m_Speed);
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(120.0);
  this->super.m_AngularSpeed = pBVar2;
  func_0x00018044ee10(&this->super.m_AngularSpeed);
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.2);
  this->super.m_ArriveDistance = pBVar2;
  func_0x00018044ee10(&this->super.m_ArriveDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(true);
  this->super.m_StopOnTaskEnd = pBVar1;
  func_0x00018044ee10();
  pBVar1 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->super.m_UpdateRotation = pBVar1;
  func_0x00018044ee10(&this->super.m_UpdateRotation,pBVar1);
  this->super.super.super.super.id = -1;
  this->super.super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.super.friendlyName);
  this->super.super.super.super.instant = true;
  this->super.super.super.super.referenceID = -1;
  return;
}


