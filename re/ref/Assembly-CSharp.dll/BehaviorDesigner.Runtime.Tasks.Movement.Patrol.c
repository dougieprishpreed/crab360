// RVA 0x7aaf90


void BehaviorDesigner_Runtime_Tasks_Movement_Patrol__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_Patrol_o *__this,MethodInfo *method)

{
  code *pcVar1;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar2;
  Il2CppObject *pIVar3;
  UnityEngine_Vector3_o *pUVar4;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *pUVar5;
  int index;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnStart
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this);
  pBVar2 = this->m_Waypoints;
  fVar10 = INFINITY;
  index = 0;
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
    while (pIVar3 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                              ), pIVar3 != (Il2CppObject *)0x0) {
      if (*(int *)&pIVar3[1].monitor <= index) {
        this->m_WaypointReachedTime = -1.0;
        pUVar4 = BehaviorDesigner_Runtime_Tasks_Movement_Patrol__Target
                           (aUStack_58,__this);
        UStack_68.x = (pUVar4->fields).x;
        UStack_68.y = (pUVar4->fields).y;
        UStack_68.z = (pUVar4->fields).z;
        (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                  (__this,&UStack_68,0,(__this->klass->vtable)._31_SetDestination.method);
        return;
      }
      pUVar5 = this->super.super.super.super.transform;
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
      pUVar4 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_68,pUVar5);
      pBVar2 = this->m_Waypoints;
      if (pBVar2 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) break;
      fVar8 = (pUVar4->fields).x;
      fVar7 = (pUVar4->fields).y;
      fVar9 = (pUVar4->fields).z;
      __this_00 = (System_Collections_Generic_List_object__o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                            );
      if (((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
          (__this_01 = (UnityEngine_GameObject_o *)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 (__this_00,index,
                                  _Method_System_Collections_Generic_List<GameObject>_get_Item__),
          __this_01 == (UnityEngine_GameObject_o *)0x0)) ||
         (pUVar5 = UnityEngine_GameObject__get_transform(__this_01),
         pUVar5 == (UnityEngine_Transform_o *)0x0)) break;
      pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar5);
      fVar8 = fVar8 - (pUVar4->fields).x;
      fVar7 = fVar7 - (pUVar4->fields).y;
      fVar9 = fVar9 - (pUVar4->fields).z;
      dVar6 = (double)(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9);
      if (dVar6 < 0.0) {
        dVar6 = (double)FUN_1804e2a60(dVar6);
      }
      else {
        dVar6 = SQRT(dVar6);
      }
      if ((float)dVar6 < fVar10) {
        this->m_WaypointIndex = index;
        fVar10 = (float)dVar6;
      }
      pBVar2 = this->m_Waypoints;
      index = index + 1;
      if (pBVar2 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ab1f0


int32_t BehaviorDesigner_Runtime_Tasks_Movement_Patrol__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_Patrol_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int32_t iVar6;
  Il2CppObject *pIVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_48;
  float fStack_40;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  pBVar1 = this->m_Waypoints;
  if ((pBVar1 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) &&
     (pIVar7 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                         ), pIVar7 != (Il2CppObject *)0x0)) {
    if (*(int *)&pIVar7[1].monitor == 0) {
      return 1;
    }
    cVar3 = (*(__this->klass->vtable)._35_HasArrived.methodPtr)
                      (__this,(__this->klass->vtable)._35_HasArrived.method);
    if (cVar3 == '\0') {
      return 3;
    }
    if (this->m_WaypointReachedTime == -1.0) {
      fVar9 = UnityEngine_Time__get_time();
      this->m_WaypointReachedTime = fVar9;
    }
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                this->m_WaypointPauseDuration;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar9 = this->m_WaypointReachedTime;
      fVar10 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                         (__this_00,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      fVar11 = UnityEngine_Time__get_time();
      if (fVar11 < fVar10 + fVar9) {
        return 3;
      }
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->m_RandomPatrol
      ;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
        bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                          (__this_01,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
        pBVar1 = this->m_Waypoints;
        if (pBVar1 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
          if (bVar4) {
            pIVar7 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                               );
            if (pIVar7 != (Il2CppObject *)0x0) {
              if (*(int *)&pIVar7[1].monitor == 1) {
                iVar5 = 0;
              }
              else {
                do {
                  pBVar1 = this->m_Waypoints;
                  if ((pBVar1 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) ||
                     (pIVar7 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                          _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                         ), pIVar7 == (Il2CppObject *)0x0))
                  goto code_r0x0001807ab41d;
                  iVar5 = UnityEngine_Random__Range
                                    (0,*(int32_t *)&pIVar7[1].monitor);
                } while (iVar5 == this->m_WaypointIndex);
              }
              goto code_r0x0001807ab3ae;
            }
          }
          else {
            iVar5 = this->m_WaypointIndex;
            pIVar7 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                               );
            if (pIVar7 != (Il2CppObject *)0x0) {
              iVar5 = (iVar5 + 1) % *(int *)&pIVar7[1].monitor;
code_r0x0001807ab3ae:
              this->m_WaypointIndex = iVar5;
              pUVar8 = BehaviorDesigner_Runtime_Tasks_Movement_Patrol__Target
                                 (aUStack_38,__this);
              uStack_48._0_4_ = (pUVar8->fields).x;
              uStack_48._4_4_ = (pUVar8->fields).y;
              fStack_40 = (pUVar8->fields).z;
              (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                        (__this,&uStack_48,0,(__this->klass->vtable)._31_SetDestination.method);
              this->m_WaypointReachedTime = -1.0;
              return 3;
            }
          }
        }
      }
    }
  }
code_r0x0001807ab41d:
  /*NullRef*/ THROW();
  return iVar6;
}


// RVA 0x7ab430


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_Patrol__Target
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_Patrol_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar3;
  code *pcVar4;
  float fVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_18;
  
  pBVar3 = this->m_Waypoints;
  if (pBVar3 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
    iVar1 = this->m_WaypointIndex;
    pIVar6 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                       );
    if (pIVar6 != (Il2CppObject *)0x0) {
      if (iVar1 < *(int *)&pIVar6[1].monitor) {
        pBVar3 = this->m_Waypoints;
        if (((pBVar3 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) ||
            (__this_00 = (System_Collections_Generic_List_object__o *)
                         BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                   ), __this_00 == (System_Collections_Generic_List_object__o *)0x0)
            ) || (__this_01 = (UnityEngine_GameObject_o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        (__this_00,this->m_WaypointIndex,
                                         _Method_System_Collections_Generic_List<GameObject>_get_Item__
                                        ), __this_01 == (UnityEngine_GameObject_o *)0x0))
        goto code_r0x0001807ab52e;
        __this_02 = UnityEngine_GameObject__get_transform(__this_01);
      }
      else {
        __this_02 = this->super.super.super.super.transform;
      }
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position(&UStack_18,__this_02);
        fVar5 = (pUVar7->fields).y;
        fVar2 = (pUVar7->fields).z;
        (__return_storage_ptr__->fields).x = (pUVar7->fields).x;
        (__return_storage_ptr__->fields).y = fVar5;
        (__return_storage_ptr__->fields).z = fVar2;
        return __return_storage_ptr__;
      }
    }
  }
code_r0x0001807ab52e:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pUVar7 = (UnityEngine_Vector3_o *)(*pcVar4)();
  return pUVar7;
}


// RVA 0x7aaf20


void BehaviorDesigner_Runtime_Tasks_Movement_Patrol__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_Patrol_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnReset
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this);
  pBVar4 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  ppBVar1 = &this->m_RandomPatrol;
  this->m_RandomPatrol = pBVar4;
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


// RVA 0x7ab540


void BehaviorDesigner_Runtime_Tasks_Movement_Patrol___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_Seek_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar2;
  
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


