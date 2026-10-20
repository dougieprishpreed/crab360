// RVA 0x7a2950


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_Seek__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Seek_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  World_Characters_Enemies_Navigation_SharedMovementState_o *__this_02;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar2;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  uint32_t value;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Object_o *x;
  float fVar7;
  System_Nullable_float__Fields SStackX_18;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  __this_02 = this->super.m_MovementState;
  if (__this_02 != (World_Characters_Enemies_Navigation_SharedMovementState_o *)0x0) {
    pWVar1 = this->super._navMeshController;
    value = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_02,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<EMovementState>_get_Value__);
    if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      World_Characters_Enemies_Navigation_NavMeshController__set_MovementType
                (pWVar1,value);
      pBVar2 = this->m_Target;
      if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        x = (UnityEngine_Object_o *)
            BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
        bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        this->_isUsingTarget = bVar5;
        if (this->_isUsingTarget == false) {
          __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                      this->m_TargetPosition;
          if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
            BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                      ((UnityEngine_Vector3Int_o *)&UStack_18,__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
            (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                      (__this,&UStack_18,0,(__this->klass->vtable)._31_SetDestination.method);
            return;
          }
        }
        else {
          pBVar2 = this->m_Target;
          if ((pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) &&
             (__this_03 = (UnityEngine_GameObject_o *)
                          BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                    ), __this_03 != (UnityEngine_GameObject_o *)0x0)) {
            __this_04 = UnityEngine_GameObject__get_transform(__this_03);
            pWVar1 = this->super._navMeshController;
            if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
              bVar5 = World_Characters_Enemies_Navigation_NavMeshController__get_IsOnNavMesh
                                (pWVar1);
              if (!bVar5) {
                return;
              }
              if (__this_04 != (UnityEngine_Transform_o *)0x0) {
                pUVar6 = UnityEngine_Transform__get_position
                                   ((UnityEngine_Vector3_o *)&UStack_18,__this_04)
                ;
                fVar4 = (pUVar6->fields).y;
                fVar7 = (pUVar6->fields).z;
                this->super._LastSetTargetPosition_k__BackingField.fields.x =
                     (pUVar6->fields).x;
                this->super._LastSetTargetPosition_k__BackingField.fields.y = fVar4;
                this->super._LastSetTargetPosition_k__BackingField.fields.z = fVar7;
                __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                            this->super.m_ArriveDistance;
                if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
                  fVar7 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                    (__this_01,
                                     _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                    );
                  pWVar1 = this->super._navMeshController;
                  SStackX_18.hasValue = false;
                  SStackX_18._1_3_ = 0;
                  SStackX_18.value = 0.0;
                  System_Nullable<float>___ctor
                            ((System_Nullable_float__o)&SStackX_18,fVar7,
                             _Method_System_Nullable<float>__ctor__);
                  if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                    UStack_18.m_X = 0;
                    UStack_18.m_Y = 0;
                    UStack_18.m_Z = 0;
                    World_Characters_Enemies_Navigation_NavMeshController__SetTargetDestination
                              (pWVar1,(World_Characters_Enemies_Navigation_IAIMovementRequester_o *)
                                      __this,__this_04,(System_Nullable_float__o)SStackX_18,
                               (UnityEngine_Vector3_o *)&UStack_18);
                    return;
                  }
                  /*NullRef*/ THROW();
                  return;
                }
              }
            }
            /*NullRef*/ THROW();
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a2a30


int32_t BehaviorDesigner_Runtime_Tasks_Movement_EIC_Seek__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Seek_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_01;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int32_t iVar4;
  UnityEngine_Object_o *x;
  
  if (this->_isUsingTarget != false) {
    __this_00 = this->m_Target;
    if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x0001807a2b05;
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      return 1;
    }
  }
  cVar3 = (*(__this->klass->vtable)._35_HasArrived.methodPtr)(__this);
  if (cVar3 != '\0') {
    return 2;
  }
  __this_01 = this->super._navMeshController;
  if (__this_01 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    bVar2 = World_Characters_Enemies_Navigation_NavMeshController__RequiresPathReplan
                      (__this_01);
    if (bVar2) {
      return 1;
    }
    return 3;
  }
code_r0x0001807a2b05:
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x7a2680


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_Seek__DoSetPosition
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Seek_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_01;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  code *pcVar2;
  float fVar3;
  bool bVar4;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  char acStackX_8 [8];
  System_Nullable_float__Fields SStackX_18;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  if (this->_isUsingTarget == false) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->m_TargetPosition;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                ((UnityEngine_Vector3Int_o *)&UStack_18,__this_00,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                (__this,&UStack_18,0,(__this->klass->vtable)._31_SetDestination.method);
      return;
    }
  }
  else {
    __this_01 = this->m_Target;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      __this_03 = (UnityEngine_GameObject_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                            );
      if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
        __this_04 = UnityEngine_GameObject__get_transform(__this_03);
        acStackX_8[0] = '\0';
        acStackX_8[1] = '\0';
        acStackX_8[2] = '\0';
        acStackX_8[3] = '\0';
        acStackX_8[4] = '\0';
        acStackX_8[5] = '\0';
        acStackX_8[6] = '\0';
        acStackX_8[7] = '\0';
        pWVar1 = this->super._navMeshController;
        if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
          bVar4 = World_Characters_Enemies_Navigation_NavMeshController__get_IsOnNavMesh
                            (pWVar1);
          if (bVar4) {
            if (__this_04 == (UnityEngine_Transform_o *)0x0) goto DAT_1807a287c;
            pUVar5 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)&UStack_18,__this_04);
            fVar3 = (pUVar5->fields).y;
            fVar6 = (pUVar5->fields).z;
            this->super._LastSetTargetPosition_k__BackingField.fields.x =
                 (pUVar5->fields).x;
            this->super._LastSetTargetPosition_k__BackingField.fields.y = fVar3;
            this->super._LastSetTargetPosition_k__BackingField.fields.z = fVar6;
            if (acStackX_8[0] == '\0') {
              __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                          this->super.m_ArriveDistance;
              if (__this_02 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto DAT_1807a287c;
              fVar6 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                (__this_02,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
              ;
            }
            else {
              fVar6 = System_Nullable<float>__get_Value
                                ((System_Nullable_float__o)acStackX_8,
                                 _Method_System_Nullable<float>_get_Value__);
            }
            pWVar1 = this->super._navMeshController;
            SStackX_18.hasValue = false;
            SStackX_18._1_3_ = 0;
            SStackX_18.value = 0.0;
            System_Nullable<float>___ctor
                      ((System_Nullable_float__o)&SStackX_18,fVar6,
                       _Method_System_Nullable<float>__ctor__);
            if (pWVar1 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            UStack_18.m_X = 0;
            UStack_18.m_Y = 0;
            UStack_18.m_Z = 0;
            World_Characters_Enemies_Navigation_NavMeshController__SetTargetDestination
                      (pWVar1,(World_Characters_Enemies_Navigation_IAIMovementRequester_o *)__this,
                       __this_04,(System_Nullable_float__o)SStackX_18,
                       (UnityEngine_Vector3_o *)&UStack_18);
          }
          return;
        }
DAT_1807a287c:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a2890


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_Seek__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Seek_o *__this,MethodInfo *method)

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


