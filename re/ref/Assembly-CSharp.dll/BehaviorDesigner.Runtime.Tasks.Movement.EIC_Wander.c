// RVA 0x7a2c60


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__OnAwake
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184bdef31 == '\0') {
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<AIDetectionController>__)
    ;
    cRam0000000184bdef31 = '\x01';
  }
  pWVar4 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<NavMeshController>__)
  ;
  ppWVar1 = &this->super._navMeshController;
  this->super._navMeshController = pWVar4;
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


// RVA 0x7a2d20


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__OnBehaviorRestart
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184bdef32 == '\0') {
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<AIDetectionController>__)
    ;
    cRam0000000184bdef32 = '\x01';
  }
  pWVar4 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<NavMeshController>__)
  ;
  ppWVar1 = &this->super._navMeshController;
  this->super._navMeshController = pWVar4;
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


// RVA 0x7a2ec0


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  World_Characters_Enemies_Navigation_SharedMovementState_o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar5;
  UnityEngine_Transform_o *pUVar6;
  BehaviorDesigner_Runtime_SharedInt_o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  bool bVar12;
  char cVar13;
  uint32_t uVar14;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_Quaternion_o *pUVar16;
  float fVar17;
  float minWanderDistance;
  float fVar18;
  float maxInclusive;
  float fVar19;
  ulonglong uVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3_Fields UStack_1a8;
  float fStack_198;
  UnityEngine_Vector3_o aUStack_190 [2];
  UnityEngine_Vector3_Fields UStack_178;
  UnityEngine_Vector3_o UStack_168;
  UnityEngine_Vector3_Fields UStack_158;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Quaternion_o UStack_138;
  UnityEngine_AI_NavMeshHit_o UStack_128;
  UnityEngine_Vector3_o UStack_100;
  UnityEngine_Vector3_o UStack_f0;
  UnityEngine_Quaternion_o aUStack_e0 [11];
  undefined *puStack_30;
  
  if (cRam0000000184bdef1e == '\0') {
    puStack_30 = &UNK_1807a2ede;
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<EMovementState>_get_Value__);
    cRam0000000184bdef1e = '\x01';
  }
  __this_00 = this->super.m_MovementState;
  if (__this_00 != (World_Characters_Enemies_Navigation_SharedMovementState_o *)0x0) {
    pWVar5 = this->super._navMeshController;
    puStack_30 = &UNK_1807a2f03;
    uVar14 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<EMovementState>_get_Value__)
    ;
    if (pWVar5 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      puStack_30 = &UNK_1807a2f15;
      World_Characters_Enemies_Navigation_NavMeshController__set_MovementType
                (pWVar5,uVar14);
      pWVar5 = this->super._navMeshController;
      if (pWVar5 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
        puStack_30 = &UNK_1807a2f25;
        bVar12 = World_Characters_Enemies_Navigation_NavMeshController__get_IsOnNavMesh
                           (pWVar5);
        if (bVar12) {
          pWVar5 = this->super._navMeshController;
          if (pWVar5 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
          goto code_r0x0001807a2f57;
          puStack_30 = &UNK_1807a2f39;
          World_Characters_Enemies_Navigation_NavMeshController__get_IsStopped
                    (pWVar5);
        }
        this->m_DestinationReachTime = -1.0;
        bVar12 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__TryMoveTowardsPlayer
                           (__this);
        if (bVar12) {
          return;
        }
        pUVar6 = this->super.super.super.super.transform;
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          pUVar15 = UnityEngine_Transform__get_forward(&UStack_148,pUVar6);
          __this_01 = this->m_TargetRetries;
          fVar17 = (pUVar15->fields).y;
          if (__this_01 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
            fVar22 = (pUVar15->fields).z;
            uVar14 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
            pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                     this->m_MinWanderDistance;
            this->_isValidPath = false;
            if (pBVar7 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
              minWanderDistance =
                   BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar7,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
              pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                       this->m_MaxWanderDistance;
              if (pBVar7 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
                fVar18 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                   (pBVar7,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                   );
                pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                         this->m_MaxWanderDegrees;
                fStack_198 = fVar18;
                if (pBVar7 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
                  maxInclusive = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                           (pBVar7,
                                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                           );
                  fVar23 = fVar22;
                  while( true ) {
                    UStack_178.x = 0.0;
                    UStack_178.y = 0.0;
                    UStack_178.z = UnityEngine_Random__Range
                                             (-maxInclusive,maxInclusive);
                    UStack_178.z = UStack_178.z * 0.017453292;
                    pUVar16 = UnityEngine_Quaternion__Internal_FromEulerRad
                                        (aUStack_e0,(UnityEngine_Vector3_o *)&UStack_178);
                    UStack_138.fields.x = (pUVar16->fields).x;
                    UStack_138.fields.y = (pUVar16->fields).y;
                    UStack_138.fields.z = (pUVar16->fields).z;
                    UStack_138.fields.w = (pUVar16->fields).w;
                    UStack_168.fields.x = fVar23;
                    UStack_168.fields.y = fVar17;
                    UStack_168.fields.z = fVar22;
                    pUVar15 = UnityEngine_Quaternion__op_Multiply
                                        (&UStack_100,&UStack_138,&UStack_168);
                    fVar23 = (pUVar15->fields).x;
                    fVar17 = (pUVar15->fields).y;
                    fVar22 = (pUVar15->fields).z;
                    fVar18 = UnityEngine_Random__Range
                                       (minWanderDistance + 0.5,fVar18);
                    pUVar6 = this->super.super.super.super.transform;
                    if (pUVar6 == (UnityEngine_Transform_o *)0x0) break;
                    pUVar15 = UnityEngine_Transform__get_position
                                        (&UStack_f0,pUVar6);
                    fVar1 = (pUVar15->fields).x;
                    fVar2 = (pUVar15->fields).y;
                    fVar3 = (pUVar15->fields).z;
                    UStack_148.fields.y = fVar17;
                    dVar21 = (double)(fVar17 * fVar17 + fVar23 * fVar23 + fVar22 * fVar22);
                    if (dVar21 < 0.0) {
                      dVar21 = (double)FUN_1804e2a60(SUB84(dVar21,0));
                    }
                    else {
                      dVar21 = SQRT(dVar21);
                    }
                    fVar19 = (float)dVar21;
                    if (1e-05 < fVar19) {
                      uVar4._4_4_ = fVar17 / fVar19;
                      uVar20 = (ulonglong)(uint)(fVar23 / fVar19);
                      fVar22 = fVar22 / fVar19;
                    }
                    else {
                      pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
                      uVar4._0_4_ = (pUVar8->zeroVector).fields.x;
                      uVar4._4_4_ = (pUVar8->zeroVector).fields.y;
                      fVar22 = (pUVar8->zeroVector).fields.z;
                      uVar20 = uVar4;
                      UStack_138.fields._0_8_ = uVar4;
                    }
                    aUStack_190[0].fields.x = (float)uVar20 * fVar18 + fVar1;
                    aUStack_190[0].fields.y = uVar4._4_4_ * fVar18 + fVar2;
                    aUStack_190[0].fields.z = fVar22 * fVar18 + fVar3;
                    bVar12 = BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__SamplePosition
                                       ((BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o
                                         *)__this,aUStack_190,(System_Nullable_float__o)0x0);
                    fVar1 = aUStack_190[0].fields.z;
                    uVar10._4_4_ = aUStack_190[0].fields.y;
                    uVar10._0_4_ = aUStack_190[0].fields.x;
                    if (bVar12) {
                      UStack_158.z = aUStack_190[0].fields.z;
                      UStack_158._0_8_ = uVar10;
                      bVar12 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__IsAcceptableDestination
                                         (__this,(UnityEngine_Vector3_o *)&UStack_158,
                                          minWanderDistance,true);
                      if (bVar12) {
                        UStack_1a8.z = fVar1;
                        UStack_1a8._0_8_ = uVar10;
                        cVar13 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                                           (__this,&UStack_1a8);
                        if (cVar13 != '\0') goto code_r0x0001807a3986;
                      }
                    }
                    uVar14 = uVar14 - 1;
                    fVar22 = 0.0;
                    fVar18 = fStack_198;
                    if ((int)uVar14 < 1) {
                      UStack_1a8.z = fVar1;
                      UStack_128.fields.m_Hit = 0;
                      UStack_128.fields.m_Position.fields.x = 0.0;
                      UStack_128.fields.m_Position.fields.y = 0.0;
                      UStack_128.fields.m_Position.fields.z = 0.0;
                      UStack_128.fields.m_Normal.fields.x = 0.0;
                      UStack_128.fields.m_Normal.fields.y = 0.0;
                      UStack_128.fields.m_Normal.fields.z = 0.0;
                      UStack_128.fields.m_Distance = 0.0;
                      UStack_128.fields.m_Mask = 0;
                      UStack_1a8._0_8_ = uVar10;
                      bVar12 = UnityEngine_AI_NavMesh__FindClosestEdge
                                         ((UnityEngine_Vector3_o *)&UStack_1a8,&UStack_128,-1);
                      uVar10 = UStack_128.fields.m_Position.fields._0_8_;
                      if (bVar12) {
                        fVar17 = UStack_128.fields.m_Position.fields.z;
                        UStack_1a8.x = UStack_128.fields.m_Position.fields.x;
                        UStack_1a8.y = UStack_128.fields.m_Position.fields.y;
                        UStack_1a8.z = UStack_128.fields.m_Position.fields.z;
                        bVar12 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__IsAcceptableDestination
                                           (__this,(UnityEngine_Vector3_o *)&UStack_1a8,
                                            minWanderDistance,true);
                        uVar11 = UStack_128.fields.m_Position.fields._0_8_;
                        if (bVar12) {
                          UStack_128.fields.m_Position.fields.x = (float)uVar10;
                          UStack_128.fields.m_Position.fields.y = SUB84(uVar10,4);
                          UStack_1a8.x = UStack_128.fields.m_Position.fields.x;
                          UStack_1a8.y = UStack_128.fields.m_Position.fields.y;
                          UStack_1a8.z = fVar17;
                          UStack_128.fields.m_Position.fields._0_8_ = uVar11;
                          cVar13 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                                             (__this,&UStack_1a8,0,
                                              (__this->klass->vtable)._31_SetDestination.method);
                          if (cVar13 != '\0') {
code_r0x0001807a3986:
                            this->_isValidPath = true;
                          }
                        }
                      }
                      return;
                    }
                  }
                }
              }
            }
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
code_r0x0001807a2f57:
  puStack_30 = &UNK_1807a2f5c;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a2f60


int32_t BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int32_t iVar6;
  float fVar7;
  float fVar8;
  
  pWVar1 = this->super._navMeshController;
  if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    bVar4 = World_Characters_Enemies_Navigation_NavMeshController__get_IsOnNavMesh
                      (pWVar1);
    if (!bVar4) {
      return 1;
    }
    cVar5 = (*(__this->klass->vtable)._35_HasArrived.methodPtr)(__this);
    if (cVar5 == '\0') {
      if (this->_isValidPath == false) {
        return 1;
      }
      pWVar1 = this->super._navMeshController;
      if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
        bVar4 = World_Characters_Enemies_Navigation_NavMeshController__get_HasPath
                          (pWVar1);
        if (!bVar4) {
          pWVar1 = this->super._navMeshController;
          if (pWVar1 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
          goto code_r0x0001807a3157;
          bVar4 = World_Characters_Enemies_Navigation_NavMeshController__get_PathPending
                            (pWVar1);
          if (!bVar4) {
            return 1;
          }
        }
        pWVar1 = this->super._navMeshController;
        if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
          bVar4 = World_Characters_Enemies_Navigation_NavMeshController__get_PathPending
                            (pWVar1);
          if (bVar4) {
            return 3;
          }
          pWVar1 = this->super._navMeshController;
          if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
            fVar7 = World_Characters_Enemies_Navigation_NavMeshController__get_RemainingDistance
                              (pWVar1);
            pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                     this->m_MaxWanderDistance;
            if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
              fVar8 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                (pBVar2,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
              ;
              if (fVar7 < fVar8 + fVar8) {
                return 3;
              }
              BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__TrySetTarget
                        (__this);
              return 3;
            }
          }
        }
      }
    }
    else {
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
               this->m_MaxPauseDuration;
      if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar7 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        if (fVar7 <= 0.0) {
          return 2;
        }
        if (0.0 < this->m_DestinationReachTime) {
          fVar7 = UnityEngine_Time__get_time();
          return (fVar7 < this->m_PauseTime + this->m_DestinationReachTime) +
                 2;
        }
        fVar7 = UnityEngine_Time__get_time();
        pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_MinPauseDuration;
        this->m_DestinationReachTime = fVar7;
        if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          fVar7 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                            (pBVar2,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_MaxPauseDuration;
          if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
            fVar8 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                              (pBVar2,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            fVar7 = UnityEngine_Random__Range(fVar7,fVar8);
            this->m_PauseTime = fVar7;
            return 3;
          }
        }
      }
    }
  }
code_r0x0001807a3157:
  /*NullRef*/ THROW();
  return iVar6;
}


// RVA 0x7a34f0


bool BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__TrySetTarget
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  UnityEngine_Transform_o *pUVar5;
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  bool bVar11;
  char cVar12;
  undefined1 uVar13;
  uint32_t uVar14;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_Quaternion_o *pUVar16;
  float fVar17;
  float minWanderDistance;
  float fVar18;
  float maxInclusive;
  float fVar19;
  ulonglong uVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3_Fields UStack_1a8;
  float fStack_198;
  UnityEngine_Vector3_o aUStack_190 [2];
  UnityEngine_Vector3_Fields UStack_178;
  UnityEngine_Vector3_o UStack_168;
  UnityEngine_Vector3_Fields UStack_158;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Quaternion_o UStack_138;
  UnityEngine_AI_NavMeshHit_o UStack_128;
  UnityEngine_Vector3_o UStack_100;
  UnityEngine_Vector3_o UStack_f0;
  UnityEngine_Quaternion_o aUStack_e0 [11];
  
  bVar11 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__TryMoveTowardsPlayer
                     (__this);
  if (bVar11) {
    return true;
  }
  pUVar5 = this->super.super.super.super.transform;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    pUVar15 = UnityEngine_Transform__get_forward(&UStack_148,pUVar5);
    __this_00 = this->m_TargetRetries;
    fVar17 = (pUVar15->fields).y;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      fVar22 = (pUVar15->fields).z;
      uVar14 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
               this->m_MinWanderDistance;
      this->_isValidPath = false;
      if (pBVar6 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        minWanderDistance =
             BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                       (pBVar6,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_MaxWanderDistance;
        if (pBVar6 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          fVar18 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar6,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_MaxWanderDegrees;
          fStack_198 = fVar18;
          if (pBVar6 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
            maxInclusive = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                     (pBVar6,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                     );
            fVar23 = fVar22;
            while( true ) {
              UStack_178.x = 0.0;
              UStack_178.y = 0.0;
              UStack_178.z = UnityEngine_Random__Range(-maxInclusive,maxInclusive)
              ;
              UStack_178.z = UStack_178.z * 0.017453292;
              pUVar16 = UnityEngine_Quaternion__Internal_FromEulerRad
                                  (aUStack_e0,(UnityEngine_Vector3_o *)&UStack_178,(MethodInfo *)0x0
                                  );
              UStack_138.fields.x = (pUVar16->fields).x;
              UStack_138.fields.y = (pUVar16->fields).y;
              UStack_138.fields.z = (pUVar16->fields).z;
              UStack_138.fields.w = (pUVar16->fields).w;
              UStack_168.fields.x = fVar23;
              UStack_168.fields.y = fVar17;
              UStack_168.fields.z = fVar22;
              pUVar15 = UnityEngine_Quaternion__op_Multiply
                                  (&UStack_100,&UStack_138,&UStack_168);
              fVar23 = (pUVar15->fields).x;
              fVar17 = (pUVar15->fields).y;
              fVar22 = (pUVar15->fields).z;
              fVar18 = UnityEngine_Random__Range(minWanderDistance + 0.5,fVar18);
              pUVar5 = this->super.super.super.super.transform;
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
              pUVar15 = UnityEngine_Transform__get_position(&UStack_f0,pUVar5);
              fVar1 = (pUVar15->fields).x;
              fVar2 = (pUVar15->fields).y;
              fVar3 = (pUVar15->fields).z;
              UStack_148.fields.y = fVar17;
              dVar21 = (double)(fVar17 * fVar17 + fVar23 * fVar23 + fVar22 * fVar22);
              if (dVar21 < 0.0) {
                dVar21 = (double)FUN_1804e2a60(SUB84(dVar21,0));
              }
              else {
                dVar21 = SQRT(dVar21);
              }
              fVar19 = (float)dVar21;
              if (1e-05 < fVar19) {
                uVar4._4_4_ = fVar17 / fVar19;
                uVar20 = (ulonglong)(uint)(fVar23 / fVar19);
                fVar22 = fVar22 / fVar19;
              }
              else {
                pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
                uVar4._0_4_ = (pUVar7->zeroVector).fields.x;
                uVar4._4_4_ = (pUVar7->zeroVector).fields.y;
                fVar22 = (pUVar7->zeroVector).fields.z;
                uVar20 = uVar4;
                UStack_138.fields._0_8_ = uVar4;
              }
              aUStack_190[0].fields.x = (float)uVar20 * fVar18 + fVar1;
              aUStack_190[0].fields.y = uVar4._4_4_ * fVar18 + fVar2;
              aUStack_190[0].fields.z = fVar22 * fVar18 + fVar3;
              bVar11 = BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__SamplePosition
                                 ((BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *)
                                  __this,aUStack_190,(System_Nullable_float__o)0x0,(MethodInfo *)0x0
                                 );
              fVar1 = aUStack_190[0].fields.z;
              uVar9._4_4_ = aUStack_190[0].fields.y;
              uVar9._0_4_ = aUStack_190[0].fields.x;
              if (bVar11) {
                UStack_158.z = aUStack_190[0].fields.z;
                UStack_158._0_8_ = uVar9;
                bVar11 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__IsAcceptableDestination
                                   (__this,(UnityEngine_Vector3_o *)&UStack_158,minWanderDistance,
                                    true);
                if (bVar11) {
                  UStack_1a8.z = fVar1;
                  UStack_1a8._0_8_ = uVar9;
                  cVar12 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                                     (__this,&UStack_1a8);
                  if (cVar12 != '\0') goto code_r0x0001807a3986;
                }
              }
              uVar14 = uVar14 - 1;
              fVar22 = 0.0;
              fVar18 = fStack_198;
              if ((int)uVar14 < 1) {
                UStack_1a8.z = fVar1;
                UStack_128.fields.m_Hit = 0;
                UStack_128.fields.m_Position.fields.x = 0.0;
                UStack_128.fields.m_Position.fields.y = 0.0;
                UStack_128.fields.m_Position.fields.z = 0.0;
                UStack_128.fields.m_Normal.fields.x = 0.0;
                UStack_128.fields.m_Normal.fields.y = 0.0;
                UStack_128.fields.m_Normal.fields.z = 0.0;
                UStack_128.fields.m_Distance = 0.0;
                UStack_128.fields.m_Mask = 0;
                UStack_1a8._0_8_ = uVar9;
                bVar11 = UnityEngine_AI_NavMesh__FindClosestEdge
                                   ((UnityEngine_Vector3_o *)&UStack_1a8,&UStack_128,-1);
                uVar9 = UStack_128.fields.m_Position.fields._0_8_;
                if (bVar11) {
                  fVar17 = UStack_128.fields.m_Position.fields.z;
                  UStack_1a8.x = UStack_128.fields.m_Position.fields.x;
                  UStack_1a8.y = UStack_128.fields.m_Position.fields.y;
                  UStack_1a8.z = UStack_128.fields.m_Position.fields.z;
                  bVar11 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__IsAcceptableDestination
                                     (__this,(UnityEngine_Vector3_o *)&UStack_1a8,minWanderDistance,
                                      true);
                  uVar10 = UStack_128.fields.m_Position.fields._0_8_;
                  if (bVar11) {
                    UStack_128.fields.m_Position.fields.x = (float)uVar9;
                    UStack_128.fields.m_Position.fields.y = SUB84(uVar9,4);
                    UStack_1a8.x = UStack_128.fields.m_Position.fields.x;
                    UStack_1a8.y = UStack_128.fields.m_Position.fields.y;
                    UStack_1a8.z = fVar17;
                    UStack_128.fields.m_Position.fields._0_8_ = uVar10;
                    cVar12 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                                       (__this,&UStack_1a8,0,
                                        (__this->klass->vtable)._31_SetDestination.method);
                    if (cVar12 != '\0') {
code_r0x0001807a3986:
                      this->_isValidPath = true;
                      return true;
                    }
                  }
                }
                return false;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar13;
}


// RVA 0x7a3160


bool BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__TryMoveTowardsPlayer
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander_o *__this,MethodInfo *method)

{
  float fVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar2;
  World_AI_AIDetectionController_o *pWVar3;
  World_Characters_Enemies_EnemyCharmController_o *__this_00;
  World_Characters_PlayerCharacter_o *__this_01;
  World_MapGeneration_MapGenerator_o *__this_02;
  code *pcVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined1 uVar7;
  World_MapGeneration_Regions_Region_o *pWVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  longlong lVar11;
  World_MapGeneration_GridCellId_o cellId;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_Fields aUStack_78 [9];
  
  pWVar2 = this->_worldMapGridCellTrackable;
  if ((pWVar2 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) &&
     (pWVar8 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                         (pWVar2),
     pWVar8 != (World_MapGeneration_Regions_Region_o *)0x0)) {
    if ((pWVar8->fields)._RegionState_k__BackingField == 3) {
      pWVar3 = this->_aiDetectionController;
      if ((pWVar3 == (World_AI_AIDetectionController_o *)0x0) ||
         (__this_00 = (pWVar3->fields)._enemyCharmController,
         __this_00 == (World_Characters_Enemies_EnemyCharmController_o *)0x0))
      goto code_r0x0001807a34e7;
      bVar6 = World_Characters_Enemies_EnemyCharmController__get_IsCharmedByPlayer
                        (__this_00);
      if (!bVar6) {
        return false;
      }
    }
    bVar6 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
    if (!bVar6) {
      return false;
    }
    __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((__this_01 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (pUVar9 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                           ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)__this_01), pUVar9 != (UnityEngine_Transform_o *)0x0)) {
      pUVar10 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_78,pUVar9);
      pWVar2 = this->_worldMapGridCellTrackable;
      if (pWVar2 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
        fVar14 = (pUVar10->fields).x;
        fVar16 = (pUVar10->fields).y;
        uVar5._0_4_ = (pUVar10->fields).x;
        uVar5._4_4_ = (pUVar10->fields).y;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pWVar2);
        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
          pUVar10 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)aUStack_78,pUVar9);
          fVar15 = (pUVar10->fields).x;
          fVar17 = (pUVar10->fields).y;
          fVar12 = (float)FUN_1805a3020(uVar5);
          pWVar3 = this->_aiDetectionController;
          if (pWVar3 != (World_AI_AIDetectionController_o *)0x0) {
            fVar1 = (pWVar3->fields)._Radius_k__BackingField;
            fVar13 = World_Characters_PlayerCharacter__get_Radius(__this_01);
            if (fVar13 + fVar1 + 3.0 < fVar12) {
              fVar14 = fVar14 - fVar15;
              fVar16 = fVar16 - fVar17;
              fStackX_8 = fVar14;
              fStackX_c = fVar16;
              fVar12 = (float)FUN_1805f20b0(&fStackX_8,0);
              if (1e-05 < fVar12) {
                fVar14 = fVar14 / fVar12;
                fVar16 = fVar16 / fVar12;
              }
              else {
                fVar14 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
                fVar16 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
              }
              fVar15 = fVar14 * 20.0 + fVar15;
              fVar17 = fVar16 * 20.0 + fVar17;
              lVar11 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
              if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = FUN_18044d630(lVar11);
              }
              lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
              if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = FUN_18044d630(lVar11);
              }
              __this_02 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar11 + 0xb8);
              if (__this_02 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x0001807a34e7;
              aUStack_78[0].y = fVar17;
              aUStack_78[0].x = fVar15;
              aUStack_78[0].z = 0.0;
              cellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                                 (__this_02,(UnityEngine_Vector3_o *)aUStack_78);
              bVar6 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                                (__this_02,cellId);
              if (!bVar6) {
                aUStack_78[0].z = 0.0;
                uVar7 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                                  (__this,aUStack_78,0,
                                   (__this->klass->vtable)._31_SetDestination.method);
                return (bool)uVar7;
              }
            }
            return false;
          }
        }
      }
    }
  }
code_r0x0001807a34e7:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x7a2b10


bool BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__IsAcceptableDestination
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander_o *__this,
               UnityEngine_Vector3_o *destination,float minWanderDistance,bool checkDistance,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  World_MapGeneration_MapGenerator_o *__this_01;
  code *pcVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar5;
  longlong lVar6;
  World_MapGeneration_GridCellId_o cellId;
  float fVar7;
  UnityEngine_Vector3_Fields aUStack_38 [4];
  
  if (checkDistance) {
    __this_00 = this->super.super.super.super.owner;
    if ((__this_00 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) ||
       (__this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00),
       __this_02 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001807a2c50;
    fVar7 = (destination->fields).y;
    pUVar5 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_38,__this_02);
    uVar2._0_4_ = (pUVar5->fields).x;
    uVar2._4_4_ = (pUVar5->fields).y;
    fVar7 = (float)FUN_1805a3020(CONCAT44(fVar7,(destination->fields).x),uVar2);
    if (fVar7 < minWanderDistance) {
      return false;
    }
  }
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  __this_01 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8);
  if (__this_01 != (World_MapGeneration_MapGenerator_o *)0x0) {
    aUStack_38[0].x = (destination->fields).x;
    aUStack_38[0].y = (destination->fields).y;
    aUStack_38[0].z = (destination->fields).z;
    cellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                       (__this_01,(UnityEngine_Vector3_o *)aUStack_38);
    bVar3 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                      (__this_01,cellId);
    if (bVar3) {
      return false;
    }
    return true;
  }
code_r0x0001807a2c50:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7a2de0


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  ppBVar1 = &this->m_MinWanderDistance;
  this->m_MinWanderDistance = pBVar4;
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


// RVA 0x7a3a30


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Wander_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar2;
  World_Characters_Enemies_Navigation_SharedMovementState_o *pWVar3;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar4;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  this->m_MinWanderDistance = pBVar1;
  func_0x00018044ee10(&this->m_MinWanderDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  this->m_MaxWanderDistance = pBVar1;
  func_0x00018044ee10(&this->m_MaxWanderDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(5.0);
  this->m_MaxWanderDegrees = pBVar1;
  func_0x00018044ee10(&this->m_MaxWanderDegrees);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  this->m_MinPauseDuration = pBVar1;
  func_0x00018044ee10(&this->m_MinPauseDuration);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  this->m_MaxPauseDuration = pBVar1;
  func_0x00018044ee10(&this->m_MaxPauseDuration);
  pBVar2 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(1);
  this->m_TargetRetries = pBVar2;
  func_0x00018044ee10(&this->m_TargetRetries);
  pWVar3 = World_Characters_Enemies_Navigation_SharedMovementState__op_Implicit(2)
  ;
  this->super.m_MovementState = pWVar3;
  func_0x00018044ee10(&this->super.m_MovementState);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.2);
  this->super.m_ArriveDistance = pBVar1;
  func_0x00018044ee10();
  pBVar4 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->super.m_StopNavigationOnTaskEnd = pBVar4;
  func_0x00018044ee10(&this->super.m_StopNavigationOnTaskEnd,pBVar4);
  this->super.super.super.super.id = -1;
  this->super.super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.super.friendlyName);
  this->super.super.super.super.instant = true;
  this->super.super.super.super.referenceID = -1;
  return;
}


