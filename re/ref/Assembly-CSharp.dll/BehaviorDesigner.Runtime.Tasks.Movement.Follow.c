// RVA 0x78bd50


void BehaviorDesigner_Runtime_Tasks_Movement_Follow__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_Follow_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar7;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar8;
  code *pcVar9;
  bool bVar10;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar11;
  float fVar12;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnStart
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this);
  pBVar7 = this->m_Target;
  if (pBVar7 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar7,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar10 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar10) {
      return;
    }
    pBVar7 = this->m_Target;
    if (((pBVar7 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) &&
        (__this_01 = (UnityEngine_GameObject_o *)
                     BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar7,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                               ), __this_01 != (UnityEngine_GameObject_o *)0x0)) &&
       (__this_02 = UnityEngine_GameObject__get_transform(__this_01),
       __this_02 != (UnityEngine_Transform_o *)0x0)) {
      pUVar11 = UnityEngine_Transform__get_position(aUStack_78,__this_02);
      fVar1 = (pUVar11->fields).x;
      fVar2 = (pUVar11->fields).y;
      fVar3 = (pUVar11->fields).z;
      __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                  this->m_MoveDistance;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar4 = (pUVar8->oneVector).fields.x;
        fVar5 = (pUVar8->oneVector).fields.y;
        fVar6 = (pUVar8->oneVector).fields.z;
        fVar12 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (__this_00,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        fVar12 = fVar12 + 1.0;
        this->hasMoved = false;
        this->lastTargetPosition.fields.x = fVar4 * fVar12 + fVar1;
        this->lastTargetPosition.fields.y = fVar5 * fVar12 + fVar2;
        this->lastTargetPosition.fields.z = fVar6 * fVar12 + fVar3;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x78bf40


int32_t BehaviorDesigner_Runtime_Tasks_Movement_Follow__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_Follow_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar4;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar5;
  code *pcVar6;
  undefined8 uVar7;
  bool bVar8;
  int32_t iVar9;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  pBVar4 = this->m_Target;
  if (pBVar4 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar8 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar8) {
      return 1;
    }
    pBVar4 = this->m_Target;
    if (((pBVar4 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) &&
        (__this_00 = (UnityEngine_GameObject_o *)
                     BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                               ), __this_00 != (UnityEngine_GameObject_o *)0x0)) &&
       (pUVar10 = UnityEngine_GameObject__get_transform(__this_00),
       pUVar10 != (UnityEngine_Transform_o *)0x0)) {
      pUVar11 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_68,pUVar10);
      fVar1 = (pUVar11->fields).x;
      fVar2 = (pUVar11->fields).y;
      uVar7._0_4_ = (pUVar11->fields).x;
      uVar7._4_4_ = (pUVar11->fields).y;
      fVar3 = (pUVar11->fields).z;
      UStack_68.z = fVar3 - this->lastTargetPosition.fields.z;
      UStack_68.y = fVar2 - this->lastTargetPosition.fields.y;
      UStack_68.x = fVar1 - this->lastTargetPosition.fields.x;
      fVar12 = (float)FUN_18058b4a0(&UStack_68,0);
      pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_MoveDistance;
      if (pBVar5 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar13 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar5,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        if (fVar13 <= fVar12) {
          UStack_68._0_8_ = uVar7;
          UStack_68.z = fVar3;
          (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                    (__this,&UStack_68,0,(__this->klass->vtable)._31_SetDestination.method);
          this->hasMoved = true;
code_r0x00018078c184:
          this->lastTargetPosition.fields.z = fVar3;
          this->lastTargetPosition.fields.y = fVar2;
          this->lastTargetPosition.fields.x = fVar1;
          return 3;
        }
        if (this->hasMoved == false) {
          return 3;
        }
        pUVar10 = this->super.super.super.super.transform;
        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
          pUVar11 = UnityEngine_Transform__get_position(aUStack_58,pUVar10);
          UStack_68.z = fVar3 - (pUVar11->fields).z;
          UStack_68.y = fVar2 - (pUVar11->fields).y;
          UStack_68.x = fVar1 - (pUVar11->fields).x;
          fVar12 = (float)FUN_18058b4a0(&UStack_68,0);
          pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_MoveDistance;
          if (pBVar5 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
            fVar13 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (pBVar5,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            if (fVar13 <= fVar12) {
              return 3;
            }
            (*(__this->klass->vtable)._36_Stop.methodPtr)
                      (__this,(__this->klass->vtable)._36_Stop.method);
            this->hasMoved = false;
            goto code_r0x00018078c184;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar9;
}


// RVA 0x78bcf0


void BehaviorDesigner_Runtime_Tasks_Movement_Follow__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_Follow_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnReset
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this);
  ppBVar1 = &this->m_Target;
  this->m_Target = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x78c1d0


void BehaviorDesigner_Runtime_Tasks_Movement_Follow___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_Follow_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar2;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(2.0);
  this->m_MoveDistance = pBVar1;
  func_0x00018044ee10(&this->m_MoveDistance);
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


