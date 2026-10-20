// RVA 0x79f200


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__get_LastSetTargetPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_LastSetTargetPosition_k__BackingField.fields.z;
  fVar2 = this->_LastSetTargetPosition_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).x =
       this->_LastSetTargetPosition_k__BackingField.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x79f220


void BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__set_LastSetTargetPosition
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,
               UnityEngine_Vector3_o *value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->_LastSetTargetPosition_k__BackingField.fields.x = (value->fields).x;
  this->_LastSetTargetPosition_k__BackingField.fields.y = fVar2;
  this->_LastSetTargetPosition_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x79ea40


void BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__OnAwake
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pWVar4 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<NavMeshController>__)
  ;
  ppWVar1 = &this->_navMeshController;
  this->_navMeshController = pWVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x79eab0


void BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__OnBehaviorRestart
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pWVar4 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<NavMeshController>__)
  ;
  ppWVar1 = &this->_navMeshController;
  this->_navMeshController = pWVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x79eb50


void BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_c *pWVar1;
  World_Characters_Enemies_Navigation_SharedMovementState_o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  code *pcVar3;
  uint32_t uVar4;
  
  __this_00 = this->m_MovementState;
  if (__this_00 != (World_Characters_Enemies_Navigation_SharedMovementState_o *)0x0) {
    pWVar2 = this->_navMeshController;
    uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<EMovementState>_get_Value__);
    if (pWVar2 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      if ((pWVar2->fields).__movementType != uVar4) {
        pWVar1 = pWVar2->klass;
        (pWVar2->fields).__movementType = uVar4;
                                                (*(pWVar1->vtable)._7_RecalculateMovementSpeed.methodPtr)
                  (pWVar2,(pWVar1->vtable)._7_RecalculateMovementSpeed.method,0);
        return;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x79ecc0


bool BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__SetDestinationIfNew
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,
               UnityEngine_Vector3_o *destination,MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_58;
  float fStack_50;
  
  fVar6 = this->_LastSetTargetPosition_k__BackingField.fields.x;
  fVar5 = this->_LastSetTargetPosition_k__BackingField.fields.y;
  fVar7 = this->_LastSetTargetPosition_k__BackingField.fields.z;
  fVar6 = (destination->fields).x - fVar6;
  fVar5 = (destination->fields).y - fVar5;
  fVar7 = (destination->fields).z - fVar7;
  dVar4 = (double)(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
  if (dVar4 < 0.0) {
    dVar4 = (double)FUN_1804e2a60(dVar4);
  }
  else {
    dVar4 = SQRT(dVar4);
  }
  if (1.0 <= (float)dVar4) {
    uStack_58._0_4_ = (destination->fields).x;
    uStack_58._4_4_ = (destination->fields).y;
    fStack_50 = (destination->fields).z;
    uVar3 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                      (__this,&uStack_58,0,(__this->klass->vtable)._31_SetDestination.method);
  }
  else {
    __this_00 = this->_navMeshController;
    if (__this_00 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    bVar2 = World_Characters_Enemies_Navigation_NavMeshController__RequiresPathReplan
                      (__this_00);
    uVar3 = !bVar2;
  }
  return (bool)uVar3;
}


// RVA 0x79ef30


bool BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__SetTargetDestination
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,
               UnityEngine_Transform_o *destination,System_Nullable_float__o stoppingDistance,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  float fVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  System_Nullable_float__Fields SStackX_8;
  System_Nullable_float__Fields SStackX_18;
  UnityEngine_Vector3_Fields UStack_18;
  
  SStackX_18 = stoppingDistance.fields;
  pWVar1 = this->_navMeshController;
  if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    bVar4 = World_Characters_Enemies_Navigation_NavMeshController__get_IsOnNavMesh
                      (pWVar1);
    if (!bVar4) {
      return false;
    }
    if (destination != (UnityEngine_Transform_o *)0x0) {
      pUVar6 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_18,destination);
      fVar3 = (pUVar6->fields).y;
      fVar7 = (pUVar6->fields).z;
      this->_LastSetTargetPosition_k__BackingField.fields.x = (pUVar6->fields).x;
      this->_LastSetTargetPosition_k__BackingField.fields.y = fVar3;
      this->_LastSetTargetPosition_k__BackingField.fields.z = fVar7;
      if (SStackX_18.hasValue == false) {
        __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                    this->m_ArriveDistance;
        if (__this_00 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
        goto code_r0x00018079f071;
        fVar7 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (__this_00,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      }
      else {
        fVar7 = System_Nullable<float>__get_Value
                          ((System_Nullable_float__o)&SStackX_18,
                           _Method_System_Nullable<float>_get_Value__);
      }
      pWVar1 = this->_navMeshController;
      SStackX_8.hasValue = false;
      SStackX_8._1_3_ = 0;
      SStackX_8.value = 0.0;
      System_Nullable<float>___ctor
                ((System_Nullable_float__o)&SStackX_8,fVar7,_Method_System_Nullable<float>__ctor__);
      if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
        UStack_18.x = 0.0;
        UStack_18.y = 0.0;
        UStack_18.z = 0.0;
        bVar4 = World_Characters_Enemies_Navigation_NavMeshController__SetTargetDestination
                          (pWVar1,(World_Characters_Enemies_Navigation_IAIMovementRequester_o *)
                                  __this,destination,(System_Nullable_float__o)SStackX_8,
                           (UnityEngine_Vector3_o *)&UStack_18);
        return bVar4;
      }
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
  }
code_r0x00018079f071:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x79edf0


bool BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__SetDestination
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,
               UnityEngine_Vector3_o *destination,System_Nullable_float__o stoppingDistance,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  float fVar3;
  bool bVar4;
  undefined1 uVar5;
  float fVar6;
  System_Nullable_float__Fields SStackX_8;
  System_Nullable_float__Fields SStackX_18;
  UnityEngine_Vector3_Fields UStack_18;
  
  SStackX_18 = stoppingDistance.fields;
  pWVar1 = this->_navMeshController;
  if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    bVar4 = World_Characters_Enemies_Navigation_NavMeshController__get_IsOnNavMesh
                      (pWVar1);
    if (!bVar4) {
      return false;
    }
    fVar3 = (destination->fields).y;
    fVar6 = (destination->fields).z;
    this->_LastSetTargetPosition_k__BackingField.fields.x = (destination->fields).x;
    this->_LastSetTargetPosition_k__BackingField.fields.y = fVar3;
    this->_LastSetTargetPosition_k__BackingField.fields.z = fVar6;
    if (SStackX_18.hasValue == false) {
      __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                  this->m_ArriveDistance;
      if (__this_00 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
      goto code_r0x00018079ef1a;
      fVar6 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (__this_00,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    }
    else {
      fVar6 = System_Nullable<float>__get_Value
                        ((System_Nullable_float__o)&SStackX_18,
                         _Method_System_Nullable<float>_get_Value__);
    }
    pWVar1 = this->_navMeshController;
    SStackX_8.hasValue = false;
    SStackX_8._1_3_ = 0;
    SStackX_8.value = 0.0;
    System_Nullable<float>___ctor
              ((System_Nullable_float__o)&SStackX_8,fVar6,_Method_System_Nullable<float>__ctor__);
    if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      UStack_18.x = (destination->fields).x;
      UStack_18.y = (destination->fields).y;
      UStack_18.z = (destination->fields).z;
      bVar4 = World_Characters_Enemies_Navigation_NavMeshController__SetDestination
                        (pWVar1,(World_Characters_Enemies_Navigation_IAIMovementRequester_o *)__this
                         ,(UnityEngine_Vector3_o *)&UStack_18,(System_Nullable_float__o)SStackX_8);
      return bVar4;
    }
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
code_r0x00018079ef1a:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x79f0f0


void BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__UpdateRotation
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,bool update,
               MethodInfo *method)

{
  code *pcVar1;
  System_Type_o *pSVar2;
  System_String_o *pSVar3;
  System_String_o *str2;
  System_String_o *str0;
  undefined8 uVar4;
  System_NotSupportedException_o *__this_00;
  
  pSVar2 = System_Object__GetType((Il2CppObject *)__this);
  FUN_1800020b0(pSVar2);
  pSVar3 = (System_String_o *)func_0x000180001ff0(8,pSVar2);
  str2 = (System_String_o *)func_0x00018044faf0(&Str___Unsupported_to_update_rotation_for_EIC_tasks)
  ;
  str0 = (System_String_o *)func_0x00018044faf0(&Str__);
  pSVar3 = System_String__Concat(str0,pSVar3,str2);
  uVar4 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar4);
  System_NotSupportedException___ctor(__this_00,pSVar3);
  uVar4 = func_0x00018044faf0(&
                              Method_BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_UpdateRotation__
                             );
  FUN_18044fd80(__this_00,uVar4);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x79e9b0


bool BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__HasPath
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  pWVar1 = this->_navMeshController;
  if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    bVar3 = World_Characters_Enemies_Navigation_NavMeshController__get_HasPath
                      (pWVar1);
    if (!bVar3) {
      return bVar3;
    }
    pWVar1 = this->_navMeshController;
    if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      fVar4 = World_Characters_Enemies_Navigation_NavMeshController__get_RemainingDistance
                        (pWVar1);
      __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                  this->m_ArriveDistance;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (__this_00,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        return fVar5 < fVar4;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x79e8d0


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__GetOwnVelocity
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fStackX_c;
  
  pWVar1 = this->_navMeshController;
  if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    uVar3 = (*(pWVar1->klass->vtable)._4_get_MovementVelocity.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._4_get_MovementVelocity.method);
    fStackX_c = (float)((ulonglong)uVar3 >> 0x20);
    (__return_storage_ptr__->fields).x = (float)uVar3;
    (__return_storage_ptr__->fields).y = fStackX_c;
    (__return_storage_ptr__->fields).z = 0.0;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x79ebb0


bool BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__SamplePosition
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,
               UnityEngine_Vector3_o *position,System_Nullable_float__o maxDistance,
               MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  int32_t value;
  System_Nullable_int__Fields SStackX_8;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_AI_NavMeshHit_o UStack_48;
  
  __this_00 = this->_navMeshController;
  UStack_48.fields.m_Hit = 0;
  UStack_48.fields.m_Position.fields.x = 0.0;
  UStack_48.fields.m_Position.fields.y = 0.0;
  UStack_48.fields.m_Position.fields.z = 0.0;
  UStack_48.fields.m_Normal.fields.x = 0.0;
  UStack_48.fields.m_Normal.fields.y = 0.0;
  UStack_48.fields.m_Normal.fields.z = 0.0;
  UStack_48.fields.m_Distance = 0.0;
  UStack_48.fields.m_Mask = 0;
  if (__this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    fVar2 = (position->fields).z;
    uVar1._0_4_ = (position->fields).x;
    uVar1._4_4_ = (position->fields).y;
    value = World_Characters_Enemies_Navigation_NavMeshController__get_AreaMask
                      (__this_00);
    SStackX_8.hasValue = false;
    SStackX_8._1_3_ = 0;
    SStackX_8.value = 0;
    System_Nullable<EventToken>___ctor
              ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,value,
               _Method_System_Nullable<int>__ctor__);
    UStack_58._0_8_ = uVar1;
    UStack_58.z = fVar2;
    bVar4 = World_Characters_Enemies_Navigation_NavMeshController__SamplePosition
                      (__this_00,(UnityEngine_Vector3_o *)&UStack_58,&UStack_48,maxDistance,
                       (System_Nullable_int__o)SStackX_8);
    if (bVar4) {
      (position->fields).x = UStack_48.fields.m_Position.fields.x;
      (position->fields).y = UStack_48.fields.m_Position.fields.y;
      (position->fields).z = UStack_48.fields.m_Position.fields.z;
      bVar4 = true;
    }
    return bVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x79e920


bool BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__HasArrived
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  pWVar1 = this->_navMeshController;
  if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    bVar3 = World_Characters_Enemies_Navigation_NavMeshController__get_IsOnNavMesh
                      (pWVar1);
    if (!bVar3) {
      return false;
    }
    pWVar1 = this->_navMeshController;
    if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      fVar4 = World_Characters_Enemies_Navigation_NavMeshController__get_RemainingDistance
                        (pWVar1);
      __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                  this->m_ArriveDistance;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (__this_00,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        return fVar4 <= fVar5;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x79f080


void BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__Stop
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
              this->m_StopNavigationOnTaskEnd;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (!bVar3) {
      return;
    }
    pWVar1 = this->_navMeshController;
    if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                                              (*(pWVar1->klass->vtable)._5_StopCurrentMovement.methodPtr)
                (pWVar1,(pWVar1->klass->vtable)._5_StopCurrentMovement.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x79eb00


void BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.0);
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


// RVA 0x79f190


void BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_KeepTargetInAttackRange_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_SharedMovementState_o *pWVar1;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar2;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar3;
  
  pWVar1 = World_Characters_Enemies_Navigation_SharedMovementState__op_Implicit(2)
  ;
  this->super.super.m_MovementState = pWVar1;
  func_0x00018044ee10(&this->super.super.m_MovementState);
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.2);
  this->super.super.m_ArriveDistance = pBVar2;
  func_0x00018044ee10();
  pBVar3 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->super.super.m_StopNavigationOnTaskEnd = pBVar3;
  func_0x00018044ee10(&this->super.super.m_StopNavigationOnTaskEnd,pBVar3);
  this->super.super.super.super.super.id = -1;
  this->super.super.super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.super.super.friendlyName);
  this->super.super.super.super.super.instant = true;
  this->super.super.super.super.super.referenceID = -1;
  return;
}


