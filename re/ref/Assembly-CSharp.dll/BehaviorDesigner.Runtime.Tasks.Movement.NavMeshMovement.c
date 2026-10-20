// RVA 0x7a9920


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__get_LastSetTargetPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          UnityEngine_Splines_SplineInstantiate_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Splines_SplineInstantiate_Vector3Offset_o *pUVar2;
  float fVar3;
  
  fVar1 = this->m_RotationOffset.fields.max.fields.z;
  pUVar2 = &this->m_RotationOffset;
  fVar3 = (pUVar2->fields).max.fields.y;
  (__return_storage_ptr__->fields).x = (pUVar2->fields).max.fields.x;
  (__return_storage_ptr__->fields).y = fVar3;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x7a9940


void BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__set_LastSetTargetPosition
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,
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


// RVA 0x7a91b0


void BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnAwake
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,MethodInfo *method
               )

{
  UnityEngine_AI_NavMeshAgent_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_AI_NavMeshAgent_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pUVar4 = (UnityEngine_AI_NavMeshAgent_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<NavMeshAgent>__);
  ppUVar1 = &this->m_NavMeshAgent;
  this->m_NavMeshAgent = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x7a9310


void BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,MethodInfo *method
               )

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_Speed;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    pUVar2 = this->m_NavMeshAgent;
    fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      UnityEngine_AI_NavMeshAgent__set_speed(pUVar2,fVar5);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_AngularSpeed;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        pUVar2 = this->m_NavMeshAgent;
        fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          UnityEngine_AI_NavMeshAgent__set_angularSpeed(pUVar2,fVar5);
          pUVar2 = this->m_NavMeshAgent;
          if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            bVar4 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(pUVar2);
            if (bVar4) {
              pUVar2 = this->m_NavMeshAgent;
              if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x0001807a9421;
              UnityEngine_AI_NavMeshAgent__set_isStopped(pUVar2,false);
            }
            pUVar2 = this->m_NavMeshAgent;
            if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
              bVar4 = UnityEngine_AI_NavMeshAgent__get_updateRotation(pUVar2);
              __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                          this->m_UpdateRotation;
              this->m_StartUpdateRotation = bVar4;
              if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
                bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                                  (__this_00,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__
                                  );
                                                        (*(__this->klass->vtable)._32_UpdateRotation.methodPtr)
                          (__this,(ulonglong)bVar4,(__this->klass->vtable)._32_UpdateRotation.method
                          );
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x0001807a9421:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a95a0


bool BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__SetDestinationIfNew
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,
               UnityEngine_Vector3_o *destination,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_58;
  float fStack_50;
  
  fVar7 = this->_LastSetTargetPosition_k__BackingField.fields.x;
  fVar6 = this->_LastSetTargetPosition_k__BackingField.fields.y;
  fVar8 = this->_LastSetTargetPosition_k__BackingField.fields.z;
  fVar7 = (destination->fields).x - fVar7;
  fVar6 = (destination->fields).y - fVar6;
  fVar8 = (destination->fields).z - fVar8;
  dVar5 = (double)(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
  if (dVar5 < 0.0) {
    dVar5 = (double)FUN_1804e2a60(dVar5);
  }
  else {
    dVar5 = SQRT(dVar5);
  }
  if (1.0 <= (float)dVar5) {
    uStack_58._0_4_ = (destination->fields).x;
    uStack_58._4_4_ = (destination->fields).y;
    fStack_50 = (destination->fields).z;
    uVar4 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                      (__this,&uStack_58,0,(__this->klass->vtable)._31_SetDestination.method);
  }
  else {
    pUVar1 = this->m_NavMeshAgent;
    if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
code_r0x0001807a96e9:
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    bVar3 = UnityEngine_AI_NavMeshAgent__get_hasPath(pUVar1);
    if (bVar3) {
      uVar4 = 1;
    }
    else {
      pUVar1 = this->m_NavMeshAgent;
      if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x0001807a96e9;
      uVar4 = UnityEngine_AI_NavMeshAgent__get_pathPending(pUVar1);
    }
  }
  return (bool)uVar4;
}


// RVA 0x7a96f0


bool BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__SetDestination
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,
               UnityEngine_Vector3_o *destination,System_Nullable_float__o stoppingDistance,
               MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_AI_NavMeshAgent_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  UnityEngine_Vector3_Fields UStack_18;
  
  pUVar3 = this->m_NavMeshAgent;
  if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    bVar6 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(pUVar3);
    if (!bVar6) {
      return false;
    }
    pUVar3 = this->m_NavMeshAgent;
    if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      UnityEngine_AI_NavMeshAgent__set_isStopped(pUVar3,false);
      uVar1._0_4_ = (destination->fields).x;
      uVar1._4_4_ = (destination->fields).y;
      pUVar3 = this->m_NavMeshAgent;
      fVar2 = (destination->fields).z;
      this->_LastSetTargetPosition_k__BackingField.fields.x = (float)uVar1;
      this->_LastSetTargetPosition_k__BackingField.fields.y = uVar1._4_4_;
      this->_LastSetTargetPosition_k__BackingField.fields.z = fVar2;
      if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        UStack_18._0_8_ = uVar1;
        UStack_18.z = fVar2;
        bVar6 = UnityEngine_AI_NavMeshAgent__SetDestination
                          (pUVar3,(UnityEngine_Vector3_o *)&UStack_18);
        if (!bVar6) {
          return false;
        }
        pUVar3 = this->m_NavMeshAgent;
        if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          bVar6 = UnityEngine_AI_NavMeshAgent__get_pathPending(pUVar3);
          if (bVar6) {
            return true;
          }
          pUVar3 = this->m_NavMeshAgent;
          if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            if (cRam0000000184bf028f == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<NavMeshAgent>__
                           );
              cRam0000000184bf028f = '\x01';
            }
            if (pUVar3 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
              /*NullRef*/ THROW();
              return (bool)uVar7;
            }
            lVar4 = (pUVar3->fields).super.super.super.m_CachedPtr;
            if (lVar4 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)pUVar3);
            }
            if (pcRam0000000184bf02e8 == (code *)0x0) {
              pcRam0000000184bf02e8 = (code *)FUN_18044fe30(&UNK_183ab4790);
            }
                                                    uVar7 = (*pcRam0000000184bf02e8)(lVar4);
            return (bool)uVar7;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x7a9820


void BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__UpdateRotation
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,bool update,
               MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  
  pUVar1 = this->m_NavMeshAgent;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    UnityEngine_AI_NavMeshAgent__set_updateRotation(pUVar1,update);
    pUVar1 = this->m_NavMeshAgent;
    if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      if (cRam0000000184bf02a4 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<NavMeshAgent>__
                      ,update,0);
        cRam0000000184bf02a4 = '\x01';
      }
      if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (pcRam0000000184bf0388 == (code *)0x0) {
          pcRam0000000184bf0388 = (code *)FUN_18044fe30(&UNK_183ab4e00);
        }
                                                (*pcRam0000000184bf0388)(lVar2,update);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a9120


bool BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__HasPath
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,MethodInfo *method
               )

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  pUVar1 = this->m_NavMeshAgent;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    bVar3 = UnityEngine_AI_NavMeshAgent__get_hasPath(pUVar1);
    if (!bVar3) {
      return bVar3;
    }
    pUVar1 = this->m_NavMeshAgent;
    if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      fVar4 = UnityEngine_AI_NavMeshAgent__get_remainingDistance(pUVar1);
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


// RVA 0x7a8f00


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__GetOwnVelocity
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_AI_NavMeshAgent_o *__this_00;
  code *pcVar2;
  float fVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = this->m_NavMeshAgent;
  if (__this_00 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    pUVar4 = UnityEngine_AI_NavMeshAgent__get_velocity(&UStack_18,__this_00);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    (__return_storage_ptr__->fields).x = (pUVar4->fields).x;
    (__return_storage_ptr__->fields).y = fVar3;
    (__return_storage_ptr__->fields).z = fVar1;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x7a9430


bool BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__SamplePosition
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,
               UnityEngine_Vector3_o *position,System_Nullable_float__o maxDistance,
               MethodInfo *method)

{
  System_Nullable_float__Fields SVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  int32_t areaMask;
  float fVar6;
  float maxDistance_00;
  System_Nullable_float__Fields SStackX_18;
  System_Nullable_float__Fields SStack_68;
  float fStack_60;
  UnityEngine_AI_NavMeshHit_o aUStack_58 [2];
  
  SStackX_18 = maxDistance.fields;
  aUStack_58[0].fields.m_Hit = 0;
  aUStack_58[0].fields.m_Position.fields.x = 0.0;
  aUStack_58[0].fields.m_Position.fields.y = 0.0;
  aUStack_58[0].fields.m_Position.fields.z = 0.0;
  aUStack_58[0].fields.m_Normal.fields.x = 0.0;
  aUStack_58[0].fields.m_Normal.fields.y = 0.0;
  aUStack_58[0].fields.m_Normal.fields.z = 0.0;
  aUStack_58[0].fields.m_Distance = 0.0;
  aUStack_58[0].fields.m_Mask = 0;
  if (SStackX_18.hasValue == false) {
    pUVar2 = this->m_NavMeshAgent;
    if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    fVar6 = UnityEngine_AI_NavMeshAgent__get_height(pUVar2);
    SStack_68.hasValue = false;
    SStack_68._1_3_ = 0;
    SStack_68.value = 0.0;
    System_Nullable<float>___ctor
              ((System_Nullable_float__o)&SStack_68,fVar6 + fVar6,
               _Method_System_Nullable<float>__ctor__);
    SStackX_18 = SStack_68;
  }
  (position->fields).z = -0.16636774;
  fVar6 = (position->fields).z;
  SVar1 = *(System_Nullable_float__Fields *)&position->fields;
  maxDistance_00 =
       System_Nullable<float>__get_Value
                 ((System_Nullable_float__o)&SStackX_18,_Method_System_Nullable<float>_get_Value__);
  pUVar2 = this->m_NavMeshAgent;
  if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    SStack_68 = SVar1;
    fStack_60 = fVar6;
    areaMask = UnityEngine_AI_NavMeshAgent__get_areaMask(pUVar2);
    bVar4 = UnityEngine_AI_NavMesh__SamplePosition
                      ((UnityEngine_Vector3_o *)&SStack_68,aUStack_58,maxDistance_00,areaMask);
    if (bVar4) {
      (position->fields).x = aUStack_58[0].fields.m_Position.fields.x;
      (position->fields).y = aUStack_58[0].fields.m_Position.fields.y;
      (position->fields).z = aUStack_58[0].fields.m_Position.fields.z;
      bVar4 = true;
    }
    return bVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x79e860


bool BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__GetClosestPosition
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *__this,
               UnityEngine_Vector3_o *position,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_AI_NavMeshHit_o UStack_38;
  
  UStack_38.fields.m_Position.fields.x = 0.0;
  UStack_38.fields.m_Position.fields.y = 0.0;
  UStack_38.fields.m_Position.fields.z = 0.0;
  UStack_38.fields.m_Normal.fields.x = 0.0;
  UStack_38.fields.m_Hit = 0;
  UStack_48.z = (position->fields).z;
  UStack_38.fields.m_Normal.fields.y = 0.0;
  UStack_38.fields.m_Normal.fields.z = 0.0;
  UStack_38.fields.m_Distance = 0.0;
  UStack_38.fields.m_Mask = 0;
  UStack_48.x = (position->fields).x;
  UStack_48.y = (position->fields).y;
  bVar1 = UnityEngine_AI_NavMesh__FindClosestEdge
                    ((UnityEngine_Vector3_o *)&UStack_48,&UStack_38,-1);
  if (!bVar1) {
    return bVar1;
  }
  (position->fields).x = UStack_38.fields.m_Position.fields.x;
  (position->fields).y = UStack_38.fields.m_Position.fields.y;
  (position->fields).z = UStack_38.fields.m_Position.fields.z;
  return true;
}


// RVA 0x7a8f40


bool BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__HasArrived
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,MethodInfo *method
               )

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_AI_NavMeshAgent_o *pUVar4;
  UnityEngine_Component_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  pUVar4 = this->m_NavMeshAgent;
  if (pUVar4 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    bVar6 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(pUVar4);
    if (!bVar6) {
      return false;
    }
    pUVar4 = this->m_NavMeshAgent;
    if (pUVar4 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      bVar6 = UnityEngine_AI_NavMeshAgent__get_pathPending(pUVar4);
      __this_00 = (UnityEngine_Component_o *)this->m_NavMeshAgent;
      if (__this_00 != (UnityEngine_Component_o *)0x0) {
        if (bVar6) {
          __this_02 = UnityEngine_Component__get_transform(__this_00);
          if (__this_02 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807a9113;
          pUVar8 = UnityEngine_Transform__get_position(aUStack_78,__this_02);
          pUVar4 = this->m_NavMeshAgent;
          if (pUVar4 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x0001807a9113;
          fVar9 = (pUVar8->fields).x;
          fVar10 = (pUVar8->fields).y;
          fVar11 = (pUVar8->fields).z;
          pUVar8 = UnityEngine_AI_NavMeshAgent__get_destination(aUStack_78,pUVar4)
          ;
          fVar1 = (pUVar8->fields).x;
          fVar2 = (pUVar8->fields).y;
          fVar3 = (pUVar8->fields).z;
          fVar9 = fVar9 - fVar1;
          fVar10 = fVar10 - fVar2;
          fVar11 = fVar11 - fVar3;
          dVar12 = (double)(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11);
          if (dVar12 < 0.0) {
            dVar12 = (double)FUN_1804e2a60(dVar12);
          }
          else {
            dVar12 = SQRT(dVar12);
          }
          fVar9 = (float)dVar12;
        }
        else {
          fVar9 = UnityEngine_AI_NavMeshAgent__get_remainingDistance
                            ((UnityEngine_AI_NavMeshAgent_o *)__this_00);
        }
        __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                    this->m_ArriveDistance;
        if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          fVar10 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (__this_01,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          pUVar4 = this->m_NavMeshAgent;
          if (pUVar4 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            fVar11 = UnityEngine_AI_NavMeshAgent__get_radius(pUVar4);
            if (fVar10 <= fVar11) {
              fVar10 = fVar11;
            }
            return fVar9 <= fVar10;
          }
        }
      }
    }
  }
code_r0x0001807a9113:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x7a97c0


void BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__Stop
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,MethodInfo *method
               )

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  
  (*(__this->klass->vtable)._32_UpdateRotation.methodPtr)
            (__this,(ulonglong)this->m_StartUpdateRotation,
             (__this->klass->vtable)._32_UpdateRotation.method);
  pUVar1 = this->m_NavMeshAgent;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    bVar4 = UnityEngine_AI_NavMeshAgent__get_hasPath(pUVar1);
    if (!bVar4) {
      return;
    }
    pUVar1 = this->m_NavMeshAgent;
    if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      if (DAT_184bf0296 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<NavMeshAgent>__
                      ,1,0);
        DAT_184bf0296 = '\x01';
      }
      if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf0320 == (code *)0x0) {
          _DAT_184bf0320 = (code *)FUN_18044fe30(&UNK_183ab49c0);
        }
                                                (*_DAT_184bf0320)(lVar2,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a9200


void BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnEnd
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,MethodInfo *method
               )

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_c *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->m_StopOnTaskEnd;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    pBVar1 = __this->klass;
    if (!bVar3) {
                                              (*(pBVar1->vtable)._32_UpdateRotation.methodPtr)
                (__this,(ulonglong)this->m_StartUpdateRotation,
                 (pBVar1->vtable)._32_UpdateRotation.method);
      return;
    }
                                            (*(pBVar1->vtable)._36_Stop.methodPtr)(__this,(pBVar1->vtable)._36_Stop.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x79ea90


void BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnBehaviorComplete
               (MoreMountains_TopDownEngine_Teleporter_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._36_InitializeTeleporter.methodPtr)
            (__this,(__this->klass->vtable)._36_InitializeTeleporter.method);
  return;
}


// RVA 0x7a9280


void BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,MethodInfo *method
               )

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(10.0);
  ppBVar1 = &this->m_Speed;
  this->m_Speed = pBVar4;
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


// RVA 0x7a9870


void BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *__this,MethodInfo *method
               )

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar2;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(10.0);
  this->m_Speed = pBVar1;
  func_0x00018044ee10(&this->m_Speed);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(120.0);
  this->m_AngularSpeed = pBVar1;
  func_0x00018044ee10(&this->m_AngularSpeed);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.2);
  this->m_ArriveDistance = pBVar1;
  func_0x00018044ee10(&this->m_ArriveDistance);
  pBVar2 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(true);
  this->m_StopOnTaskEnd = pBVar2;
  func_0x00018044ee10();
  pBVar2 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->m_UpdateRotation = pBVar2;
  func_0x00018044ee10(&this->m_UpdateRotation,pBVar2);
  this->super.super.super.id = -1;
  this->super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.friendlyName);
  this->super.super.super.instant = true;
  this->super.super.super.referenceID = -1;
  return;
}


