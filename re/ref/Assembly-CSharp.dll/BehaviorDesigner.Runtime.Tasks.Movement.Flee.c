// RVA 0x78ac80


void BehaviorDesigner_Runtime_Tasks_Movement_Flee__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_Flee_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnStart
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this);
  __this_00 = this->m_Target;
  this->m_HasMoved = false;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      pUVar3 = BehaviorDesigner_Runtime_Tasks_Movement_Flee__Target
                         (&UStack_18,__this);
      uStack_28._0_4_ = (pUVar3->fields).x;
      uStack_28._4_4_ = (pUVar3->fields).y;
      fStack_20 = (pUVar3->fields).z;
      (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                (__this,&uStack_28,0,(__this->klass->vtable)._31_SetDestination.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x78ad60


int32_t BehaviorDesigner_Runtime_Tasks_Movement_Flee__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_Flee_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int32_t iVar4;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  float *pfVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  __this_00 = this->m_Target;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      return 2;
    }
    pUVar6 = this->super.super.super.super.transform;
    if ((pUVar6 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar5 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_68,pUVar6),
       x != (UnityEngine_Object_o *)0x0)) {
      fVar12 = (pUVar5->fields).x;
      fVar10 = (pUVar5->fields).y;
      fVar11 = (pUVar5->fields).z;
      pUVar6 = UnityEngine_GameObject__get_transform
                         ((UnityEngine_GameObject_o *)x);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_68,pUVar6);
        fVar12 = fVar12 - (pUVar5->fields).x;
        fVar10 = fVar10 - (pUVar5->fields).y;
        fVar11 = fVar11 - (pUVar5->fields).z;
        __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                    this->m_FleedDistance;
        if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          fVar8 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                            (__this_01,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          dVar9 = (double)(fVar10 * fVar10 + fVar12 * fVar12 + fVar11 * fVar11);
          if (dVar9 < 0.0) {
            dVar9 = (double)FUN_1804e2a60();
          }
          else {
            dVar9 = SQRT(dVar9);
          }
          if (fVar8 < (float)dVar9) {
            return 2;
          }
          cVar3 = (*(__this->klass->vtable)._35_HasArrived.methodPtr)
                            (__this,(__this->klass->vtable)._35_HasArrived.method);
          if (cVar3 == '\0') {
            pfVar7 = (float *)(*(__this->klass->vtable)._34_GetOwnVelocity.methodPtr)
                                        (&UStack_68,__this,
                                         (__this->klass->vtable)._34_GetOwnVelocity.method);
            fVar12 = pfVar7[1] * pfVar7[1] + *pfVar7 * *pfVar7 + pfVar7[2] * pfVar7[2];
            if ((this->m_HasMoved == false) || (0.0 < fVar12)) {
              bVar2 = 0.0 < fVar12;
code_r0x00018078afb7:
              this->m_HasMoved = bVar2;
              return 3;
            }
          }
          else if (this->m_HasMoved != false) {
            pUVar5 = BehaviorDesigner_Runtime_Tasks_Movement_Flee__Target
                               (aUStack_58,__this);
            UStack_68.x = (pUVar5->fields).x;
            UStack_68.y = (pUVar5->fields).y;
            UStack_68.z = (pUVar5->fields).z;
            cVar3 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                              (__this,&UStack_68,0,(__this->klass->vtable)._31_SetDestination.method
                              );
            if (cVar3 != '\0') {
              bVar2 = false;
              goto code_r0x00018078afb7;
            }
          }
          return 1;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x78b060


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_Flee__Target
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_Flee_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *pUVar9;
  float *pfVar10;
  float fVar11;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  pUVar9 = this->super.super.super.super.transform;
  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
    pUVar8 = UnityEngine_Transform__get_position(&UStack_88,pUVar9);
    pUVar9 = this->super.super.super.super.transform;
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      fVar1 = (pUVar8->fields).x;
      fVar2 = (pUVar8->fields).y;
      fVar3 = (pUVar8->fields).z;
      pUVar8 = UnityEngine_Transform__get_position(&UStack_88,pUVar9);
      __this_00 = this->m_Target;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        fVar4 = (pUVar8->fields).x;
        fVar5 = (pUVar8->fields).y;
        fVar6 = (pUVar8->fields).z;
        __this_02 = (UnityEngine_GameObject_o *)
                    BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                              );
        if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
          pUVar9 = UnityEngine_GameObject__get_transform(__this_02);
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            pUVar8 = UnityEngine_Transform__get_position(aUStack_78,pUVar9);
            UStack_88.fields.x = fVar4 - (pUVar8->fields).x;
            UStack_88.fields.y = fVar5 - (pUVar8->fields).y;
            UStack_88.fields.z = fVar6 - (pUVar8->fields).z;
            pfVar10 = (float *)FUN_18063e580(aUStack_78,&UStack_88,0);
            __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                        this->m_LookAheadDistance;
            if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
              fVar4 = *pfVar10;
              fVar5 = pfVar10[1];
              fVar6 = pfVar10[2];
              fVar11 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (__this_01,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
              (__return_storage_ptr__->fields).x = fVar4 * fVar11 + fVar1;
              (__return_storage_ptr__->fields).y = fVar5 * fVar11 + fVar2;
              (__return_storage_ptr__->fields).z = fVar6 * fVar11 + fVar3;
              return __return_storage_ptr__;
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  pUVar8 = (UnityEngine_Vector3_o *)(*pcVar7)();
  return pUVar8;
}


// RVA 0x78b000


bool BehaviorDesigner_Runtime_Tasks_Movement_Flee__SetDestination
               (BehaviorDesigner_Runtime_Tasks_Movement_Flee_o *__this,
               UnityEngine_Vector3_o *destination,System_Nullable_float__o stoppingDistance,
               MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Vector3_Fields UStack_18;
  
  bVar1 = BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__SamplePosition
                    ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this,destination
                     ,(System_Nullable_float__o)0x0);
  if (bVar1) {
    UStack_18.x = (destination->fields).x;
    UStack_18.y = (destination->fields).y;
    UStack_18.z = (destination->fields).z;
    bVar1 = BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__SetDestination
                      ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this,
                       (UnityEngine_Vector3_o *)&UStack_18,(System_Nullable_float__o)0x0);
    return bVar1;
  }
  return false;
}


// RVA 0x78ac00


void BehaviorDesigner_Runtime_Tasks_Movement_Flee__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_Flee_o *__this,MethodInfo *method)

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
  ppBVar1 = &this->m_FleedDistance;
  this->m_FleedDistance = pBVar4;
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


// RVA 0x78b230


void BehaviorDesigner_Runtime_Tasks_Movement_Flee___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_Flee_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar2;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  this->m_FleedDistance = pBVar1;
  func_0x00018044ee10(&this->m_FleedDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(5.0);
  this->m_LookAheadDistance = pBVar1;
  func_0x00018044ee10(&this->m_LookAheadDistance);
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


