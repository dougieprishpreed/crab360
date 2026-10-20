// RVA 0x7a00e0


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_Navigation_SharedMovementState_o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_01;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_02;
  code *pcVar1;
  bool bVar2;
  uint32_t value;
  UnityEngine_Object_o *x;
  
  __this_00 = this->super.m_MovementState;
  if (__this_00 != (World_Characters_Enemies_Navigation_SharedMovementState_o *)0x0) {
    __this_01 = this->super._navMeshController;
    value = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<EMovementState>_get_Value__);
    if (__this_01 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      World_Characters_Enemies_Navigation_NavMeshController__set_MovementType
                (__this_01,value);
      __this_02 = this->m_Target;
      this->m_HasMoved = false;
      if (__this_02 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        x = (UnityEngine_Object_o *)
            BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_02,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee__TrySetNewPosition
                    (__this);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a0670


bool BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee__TrySetNewPosition
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_Behavior_o *__this_01;
  code *pcVar5;
  char cVar6;
  undefined1 uVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *pUVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  fVar12 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee__GetFleeMovementDistance
                     (__this);
  pUVar9 = this->super.super.super.super.transform;
  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
    pUVar8 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_98,pUVar9);
    pUVar9 = this->super.super.super.super.transform;
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      fVar1 = (pUVar8->fields).x;
      fVar2 = (pUVar8->fields).y;
      fVar14 = (pUVar8->fields).z;
      pUVar8 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_98,pUVar9);
      __this_00 = this->m_Target;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        fVar13 = (pUVar8->fields).x;
        fVar3 = (pUVar8->fields).y;
        fVar4 = (pUVar8->fields).z;
        __this_02 = (UnityEngine_GameObject_o *)
                    BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                              );
        if ((__this_02 != (UnityEngine_GameObject_o *)0x0) &&
           (pUVar9 = UnityEngine_GameObject__get_transform(__this_02),
           pUVar9 != (UnityEngine_Transform_o *)0x0)) {
          pUVar8 = UnityEngine_Transform__get_position(aUStack_88,pUVar9);
          UStack_98.z = fVar4 - (pUVar8->fields).z;
          UStack_98.y = fVar3 - (pUVar8->fields).y;
          UStack_98.x = fVar13 - (pUVar8->fields).x;
          pfVar10 = (float *)FUN_18063e580(aUStack_88,&UStack_98);
          UStack_98.z = fVar12 * pfVar10[2] + fVar14;
          UStack_98.y = fVar12 * pfVar10[1] + fVar2;
          UStack_98.x = fVar12 * *pfVar10 + fVar1;
          cVar6 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                            (__this,&UStack_98,0,(__this->klass->vtable)._31_SetDestination.method);
          if (cVar6 == '\0') {
            __this_01 = this->super.super.super.super.owner;
            if ((__this_01 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) ||
               (pUVar9 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this_01),
               pUVar9 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001807a0925;
            pUVar8 = UnityEngine_Transform__get_position(aUStack_88,pUVar9);
            fVar12 = (pUVar8->fields).x;
            fVar1 = (pUVar8->fields).y;
            fVar2 = (pUVar8->fields).z;
            fVar13 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee__GetFleeMovementDistance
                               (__this);
            fVar14 = 4.0;
            if (4.0 <= fVar13) {
              fVar14 = fVar13;
            }
            iVar11 = 0;
            while( true ) {
              pUVar8 = UnityEngine_Random__get_onUnitSphere(aUStack_88);
              UStack_98.z = fVar14 * (pUVar8->fields).z + fVar2;
              UStack_98.y = fVar14 * (pUVar8->fields).y + fVar1;
              UStack_98.x = fVar14 * (pUVar8->fields).x + fVar12;
              cVar6 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                                (__this,&UStack_98,0,
                                 (__this->klass->vtable)._31_SetDestination.method);
              if (cVar6 != '\0') break;
              iVar11 = iVar11 + 1;
              if (2 < iVar11) {
                return false;
              }
            }
          }
          return true;
        }
      }
    }
  }
code_r0x0001807a0925:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x79fff0


float BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee__GetFleeMovementDistance
                (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_LookAheadDistance;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    fVar3 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
             this->super.m_ArriveDistance;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      __this_00 = this->super._navMeshController;
      if (__this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
        fVar5 = World_Characters_Enemies_Navigation_NavMeshController__get_Radius
                          (__this_00);
        return fVar5 + fVar4 + fVar3;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x7a01c0


int32_t BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int32_t iVar6;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  float *pfVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  __this_00 = this->m_Target;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      return 1;
    }
    pUVar8 = this->super.super.super.super.transform;
    if ((pUVar8 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar7 = UnityEngine_Transform__get_position(aUStack_58,pUVar8),
       x != (UnityEngine_Object_o *)0x0)) {
      fVar14 = (pUVar7->fields).x;
      fVar12 = (pUVar7->fields).y;
      fVar13 = (pUVar7->fields).z;
      pUVar8 = UnityEngine_GameObject__get_transform
                         ((UnityEngine_GameObject_o *)x);
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position(aUStack_58,pUVar8);
        fVar14 = fVar14 - (pUVar7->fields).x;
        fVar12 = fVar12 - (pUVar7->fields).y;
        fVar13 = fVar13 - (pUVar7->fields).z;
        pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_FleedDistance;
        if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          fVar10 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar1,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          dVar11 = (double)(fVar12 * fVar12 + fVar14 * fVar14 + fVar13 * fVar13);
          if (dVar11 < 0.0) {
            dVar11 = (double)FUN_1804e2a60();
          }
          else {
            dVar11 = SQRT(dVar11);
          }
          if (fVar10 < (float)dVar11) {
            return 2;
          }
          cVar5 = (*(__this->klass->vtable)._35_HasArrived.methodPtr)(__this);
          if (cVar5 == '\0') {
            pfVar9 = (float *)(*(__this->klass->vtable)._34_GetOwnVelocity.methodPtr)
                                        (aUStack_58,__this,
                                         (__this->klass->vtable)._34_GetOwnVelocity.method);
            fVar14 = pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9 + pfVar9[2] * pfVar9[2];
            if ((this->m_HasMoved == false) || (0.0 < fVar14)) {
              pWVar2 = this->super._navMeshController;
              this->m_HasMoved = 0.0 < fVar14;
              if (pWVar2 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                fVar14 = World_Characters_Enemies_Navigation_NavMeshController__get_RemainingDistance
                                   (pWVar2);
                pWVar2 = this->super._navMeshController;
                if (pWVar2 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                  fVar12 = World_Characters_Enemies_Navigation_NavMeshController__get_StoppingDistance
                                     (pWVar2);
                  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                           this->m_FleedDistance;
                  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
                    fVar13 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                       (pBVar1,
                                        _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                       );
                    if (this->m_HasMoved != false) {
                      fVar10 = fVar12 + 1.0;
                      if (fVar13 - 1.0 <= fVar12 + 1.0) {
                        fVar10 = fVar13 - 1.0;
                      }
                      if ((fVar14 < fVar10) &&
                         (bVar4 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee__TrySetNewPosition
                                            (__this), !bVar4)) {
                        return 1;
                      }
                    }
                    return 3;
                  }
                }
              }
              goto code_r0x0001807a049b;
            }
          }
          else if ((this->m_HasMoved != false) &&
                  (bVar4 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee__TrySetNewPosition
                                     (__this), bVar4)) {
            this->m_HasMoved = false;
            return 3;
          }
          return 1;
        }
      }
    }
  }
code_r0x0001807a049b:
  /*NullRef*/ THROW();
  return iVar6;
}


// RVA 0x79fe30


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee__DirectAwayTarget
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *pUVar9;
  float *pfVar10;
  float fVar11;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  fVar11 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee__GetFleeMovementDistance
                     (__this);
  pUVar9 = this->super.super.super.super.transform;
  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
    pUVar8 = UnityEngine_Transform__get_position(&UStack_98,pUVar9);
    pUVar9 = this->super.super.super.super.transform;
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      fVar1 = (pUVar8->fields).x;
      fVar2 = (pUVar8->fields).y;
      fVar3 = (pUVar8->fields).z;
      pUVar8 = UnityEngine_Transform__get_position(&UStack_98,pUVar9);
      __this_00 = this->m_Target;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        fVar4 = (pUVar8->fields).x;
        fVar5 = (pUVar8->fields).y;
        fVar6 = (pUVar8->fields).z;
        __this_01 = (UnityEngine_GameObject_o *)
                    BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                              );
        if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
          pUVar9 = UnityEngine_GameObject__get_transform(__this_01);
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            pUVar8 = UnityEngine_Transform__get_position(aUStack_88,pUVar9);
            UStack_98.fields.x = fVar4 - (pUVar8->fields).x;
            UStack_98.fields.y = fVar5 - (pUVar8->fields).y;
            UStack_98.fields.z = fVar6 - (pUVar8->fields).z;
            pfVar10 = (float *)FUN_18063e580(aUStack_88,&UStack_98,0);
            (__return_storage_ptr__->fields).x = fVar11 * *pfVar10 + fVar1;
            fVar1 = pfVar10[1];
            (__return_storage_ptr__->fields).z = fVar11 * pfVar10[2] + fVar3;
            (__return_storage_ptr__->fields).y = fVar11 * fVar1 + fVar2;
            return __return_storage_ptr__;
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


// RVA 0x7a04b0


bool BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee__SetDestination
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee_o *__this,
               UnityEngine_Vector3_o *destination,System_Nullable_float__o stoppingDistance,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  float fVar6;
  float fVar7;
  System_Nullable_float__Fields SStack_38;
  System_Nullable_float__Fields SStack_30;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  bVar3 = BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__SamplePosition
                    ((BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *)__this,
                     destination,(System_Nullable_float__o)0x0);
  if (!bVar3) {
    return false;
  }
  SStack_38 = stoppingDistance.fields;
  pWVar1 = this->super._navMeshController;
  if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    bVar3 = World_Characters_Enemies_Navigation_NavMeshController__get_IsOnNavMesh
                      (pWVar1);
    if (!bVar3) {
      return false;
    }
    fVar7 = (destination->fields).y;
    fVar6 = (destination->fields).z;
    this->super._LastSetTargetPosition_k__BackingField.fields.x = (destination->fields).x
    ;
    this->super._LastSetTargetPosition_k__BackingField.fields.y = fVar7;
    this->super._LastSetTargetPosition_k__BackingField.fields.z = fVar6;
    if (SStack_38.hasValue == false) {
      __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                  this->super.m_ArriveDistance;
      if (__this_00 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
      goto code_r0x0001807a0651;
      fVar6 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (__this_00,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    }
    else {
      fVar6 = System_Nullable<float>__get_Value
                        ((System_Nullable_float__o)&SStack_38,
                         _Method_System_Nullable<float>_get_Value__);
    }
    pWVar1 = this->super._navMeshController;
    SStack_30.hasValue = false;
    SStack_30._1_3_ = 0;
    SStack_30.value = 0.0;
    System_Nullable<float>___ctor
              ((System_Nullable_float__o)&SStack_30,fVar6,_Method_System_Nullable<float>__ctor__);
    if (pWVar1 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    aUStack_28[0].x = (destination->fields).x;
    aUStack_28[0].y = (destination->fields).y;
    aUStack_28[0].z = (destination->fields).z;
    bVar3 = World_Characters_Enemies_Navigation_NavMeshController__SetDestination
                      (pWVar1,(World_Characters_Enemies_Navigation_IAIMovementRequester_o *)__this,
                       (UnityEngine_Vector3_o *)aUStack_28,(System_Nullable_float__o)SStack_30);
    if (bVar3) {
      pWVar1 = this->super._navMeshController;
      if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
        bVar4 = World_Characters_Enemies_Navigation_NavMeshController__get_PathPending
                          (pWVar1);
        if (bVar4) {
          return bVar3;
        }
        pWVar1 = this->super._navMeshController;
        if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
          bVar4 = World_Characters_Enemies_Navigation_NavMeshController__get_HasPath
                            (pWVar1);
          if (!bVar4) {
            return bVar3;
          }
          pWVar1 = this->super._navMeshController;
          if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
            fVar6 = World_Characters_Enemies_Navigation_NavMeshController__get_RemainingDistance
                              (pWVar1);
            pWVar1 = this->super._navMeshController;
            if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
              fVar7 = World_Characters_Enemies_Navigation_NavMeshController__get_StoppingDistance
                                (pWVar1);
              if (fVar6 < fVar7) {
                return false;
              }
              return bVar3;
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    return bVar3;
  }
code_r0x0001807a0651:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x7a0080


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.0);
  ppBVar1 = &this->super.m_ArriveDistance;
  this->super.m_ArriveDistance = pBVar4;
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


// RVA 0x7a0930


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flee_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  World_Characters_Enemies_Navigation_SharedMovementState_o *pWVar2;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar3;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  this->m_FleedDistance = pBVar1;
  func_0x00018044ee10(&this->m_FleedDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(5.0);
  this->m_LookAheadDistance = pBVar1;
  func_0x00018044ee10(&this->m_LookAheadDistance);
  pWVar2 = World_Characters_Enemies_Navigation_SharedMovementState__op_Implicit(2)
  ;
  this->super.m_MovementState = pWVar2;
  func_0x00018044ee10(&this->super.m_MovementState);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.2);
  this->super.m_ArriveDistance = pBVar1;
  func_0x00018044ee10();
  pBVar3 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->super.m_StopNavigationOnTaskEnd = pBVar3;
  func_0x00018044ee10(&this->super.m_StopNavigationOnTaskEnd,pBVar3);
  this->super.super.super.super.id = -1;
  this->super.super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.super.friendlyName);
  this->super.super.super.super.instant = true;
  this->super.super.super.super.referenceID = -1;
  return;
}


