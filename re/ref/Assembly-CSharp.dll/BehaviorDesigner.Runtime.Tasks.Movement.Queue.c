// RVA 0x7ac8a0


int32_t BehaviorDesigner_Runtime_Tasks_Movement_Queue__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_Queue_o *__this,MethodInfo *method)

{
  int iVar1;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_00;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_01;
  System_Collections_Generic_List_Transform__o *pSVar2;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  Il2CppObject *pIVar6;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Transform_o *pUVar7;
  uint index;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement__OnUpdate
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement_o *)__this);
  __this_00 = this->super.m_Agents;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
    pIVar6 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                       );
    if (pIVar6 != (Il2CppObject *)0x0) {
      iVar1 = *(int *)&pIVar6[1].monitor;
      index = 0;
      if (0 < iVar1) {
        do {
          bVar4 = BehaviorDesigner_Runtime_Tasks_Movement_Queue__AgentAhead
                            (__this,index);
          if (bVar4) {
            pSVar2 = this->super.m_Transforms;
            if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0)
            goto code_r0x0001807acb83;
            pUVar7 = (UnityEngine_Transform_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                _Method_System_Collections_Generic_List<Transform>_get_Item__);
            if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807acb83;
            UnityEngine_Transform__get_position(&UStack_a8,pUVar7);
            pSVar2 = this->super.m_Transforms;
            if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0)
            goto code_r0x0001807acb83;
            pUVar7 = (UnityEngine_Transform_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                _Method_System_Collections_Generic_List<Transform>_get_Item__);
            if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807acb83;
            UnityEngine_Transform__get_forward(&UStack_98,pUVar7);
            __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                        this->m_SlowDownSpeed;
            if (__this_02 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
            goto code_r0x0001807acb83;
            BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (__this_02,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
            ;
            BehaviorDesigner_Runtime_Tasks_Movement_Queue__DetermineSeparation
                      (aUStack_88,__this,index);
            (*(__this->klass->vtable)._31_SetDestination.methodPtr)(__this,(ulonglong)index);
          }
          else {
            __this_01 = this->m_Target;
            if (__this_01 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
            goto code_r0x0001807acb83;
            __this_03 = (UnityEngine_GameObject_o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                  );
            if (__this_03 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001807acb83;
            pUVar7 = UnityEngine_GameObject__get_transform(__this_03);
            if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807acb83;
            UnityEngine_Transform__get_position(&UStack_b8,pUVar7);
            (*(__this->klass->vtable)._31_SetDestination.methodPtr)(__this,(ulonglong)index);
          }
          index = index + 1;
        } while ((int)index < iVar1);
      }
      return 3;
    }
  }
code_r0x0001807acb83:
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x7ac240


bool BehaviorDesigner_Runtime_Tasks_Movement_Queue__AgentAhead
               (BehaviorDesigner_Runtime_Tasks_Movement_Queue_o *__this,int32_t index,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar5;
  System_Collections_Generic_List_Transform__o *__this_01;
  code *pcVar6;
  undefined1 uVar7;
  Il2CppObject *pIVar8;
  float *pfVar9;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar10;
  int index_00;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  __this_00 = this->super.m_Agents;
  if ((__this_00 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) &&
     (pIVar8 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                         ), pIVar8 != (Il2CppObject *)0x0)) {
    iVar4 = *(int *)&pIVar8[1].monitor;
    pfVar9 = (float *)(*(__this->klass->vtable)._32_Velocity.methodPtr)
                                (aUStack_58,__this,(ulonglong)(uint)index,
                                 (__this->klass->vtable)._32_Velocity.method);
    pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
             this->m_MaxQueueAheadDistance;
    if (pBVar5 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar1 = *pfVar9;
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[2];
      fVar11 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                         (pBVar5,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
      ;
      index_00 = 0;
      if (0 < iVar4) {
        do {
          if (index != index_00) {
            __this_01 = this->super.m_Transforms;
            if ((__this_01 == (System_Collections_Generic_List_Transform__o *)0x0) ||
               (__this_02 = (UnityEngine_Transform_o *)
                            System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)__this_01,
                                       index_00,
                                       _Method_System_Collections_Generic_List<Transform>_get_Item__
                                      ), __this_02 == (UnityEngine_Transform_o *)0x0))
            goto code_r0x0001807ac406;
            pUVar10 = UnityEngine_Transform__get_position(aUStack_58,__this_02);
            fVar12 = fVar1 * fVar11 - (pUVar10->fields).x;
            fVar15 = fVar2 * fVar11 - (pUVar10->fields).y;
            fVar14 = fVar3 * fVar11 - (pUVar10->fields).z;
            pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                     this->m_MaxQueueRadius;
            if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
            goto code_r0x0001807ac406;
            fVar13 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (pBVar5,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            if (fVar15 * fVar15 + fVar12 * fVar12 + fVar14 * fVar14 < fVar13) {
              return true;
            }
          }
          index_00 = index_00 + 1;
        } while (index_00 < iVar4);
      }
      return false;
    }
  }
code_r0x0001807ac406:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x7ac410


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_Queue__DetermineSeparation
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_Queue_o *__this,int32_t agentIndex,
          MethodInfo *method)

{
  int iVar1;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_00;
  System_Collections_Generic_List_Transform__o *pSVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float *pfVar9;
  int index;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [9];
  
  __this_00 = this->super.m_Agents;
  if ((__this_00 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) &&
     (pIVar6 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                         ), pIVar6 != (Il2CppObject *)0x0)) {
    iVar1 = *(int *)&pIVar6[1].monitor;
    pSVar2 = this->super.m_Transforms;
    if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar13 = (pUVar3->zeroVector).fields.x;
      fVar15 = (pUVar3->zeroVector).fields.y;
      fVar17 = (pUVar3->zeroVector).fields.z;
      __this_01 = (UnityEngine_Transform_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar2,agentIndex,
                             _Method_System_Collections_Generic_List<Transform>_get_Item__);
      if (0 < iVar1) {
        iVar10 = 0;
        index = 0;
        do {
          if (agentIndex != index) {
            pSVar2 = this->super.m_Transforms;
            if (((pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) ||
                (pUVar7 = (UnityEngine_Transform_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                     _Method_System_Collections_Generic_List<Transform>_get_Item__),
                pUVar7 == (UnityEngine_Transform_o *)0x0)) ||
               (pUVar8 = UnityEngine_Transform__get_position(&UStack_b8,pUVar7),
               __this_01 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001807ac7b7;
            fVar14 = (pUVar8->fields).x;
            fVar12 = (pUVar8->fields).y;
            fVar16 = (pUVar8->fields).z;
            pUVar8 = UnityEngine_Transform__get_position(&UStack_a8,__this_01);
            fVar14 = fVar14 - (pUVar8->fields).x;
            fVar12 = fVar12 - (pUVar8->fields).y;
            fVar16 = fVar16 - (pUVar8->fields).z;
            pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                     this->m_NeighborDistance;
            if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
            goto code_r0x0001807ac7b7;
            fVar11 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (pBVar4,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            if (fVar12 * fVar12 + fVar14 * fVar14 + fVar16 * fVar16 < fVar11) {
              pSVar2 = this->super.m_Transforms;
              if ((pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) ||
                 (pUVar7 = (UnityEngine_Transform_o *)
                           System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                      _Method_System_Collections_Generic_List<Transform>_get_Item__)
                 , pUVar7 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001807ac7b7;
              pUVar8 = UnityEngine_Transform__get_position(&UStack_98,pUVar7);
              fVar14 = (pUVar8->fields).x;
              fVar12 = (pUVar8->fields).y;
              fVar16 = (pUVar8->fields).z;
              pUVar8 = UnityEngine_Transform__get_position(aUStack_88,__this_01);
              fVar13 = (fVar14 - (pUVar8->fields).x) + fVar13;
              iVar10 = iVar10 + 1;
              fVar15 = (fVar12 - (pUVar8->fields).y) + fVar15;
              fVar17 = (fVar16 - (pUVar8->fields).z) + fVar17;
            }
          }
          index = index + 1;
        } while (index < iVar1);
        if (iVar10 != 0) {
          fVar14 = (float)iVar10;
          UStack_b8.fields.x = (fVar13 / fVar14) * -1.0;
          UStack_b8.fields.y = (fVar15 / fVar14) * -1.0;
          UStack_b8.fields.z = (fVar17 / fVar14) * -1.0;
          pfVar9 = (float *)FUN_18063e580(aUStack_88,&UStack_b8,0);
          pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_SeparationDistance;
          if (pBVar4 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
            fVar13 = *pfVar9;
            fVar15 = pfVar9[1];
            fVar17 = pfVar9[2];
            fVar14 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (pBVar4,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            (__return_storage_ptr__->fields).y = fVar15 * fVar14;
            (__return_storage_ptr__->fields).x = fVar13 * fVar14;
            (__return_storage_ptr__->fields).z = fVar17 * fVar14;
            return __return_storage_ptr__;
          }
          goto code_r0x0001807ac7b7;
        }
      }
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar15 = (pUVar3->zeroVector).fields.y;
      fVar13 = (pUVar3->zeroVector).fields.z;
      (__return_storage_ptr__->fields).x = (pUVar3->zeroVector).fields.x;
      (__return_storage_ptr__->fields).y = fVar15;
      (__return_storage_ptr__->fields).z = fVar13;
      return __return_storage_ptr__;
    }
  }
code_r0x0001807ac7b7:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pUVar8 = (UnityEngine_Vector3_o *)(*pcVar5)();
  return pUVar8;
}


// RVA 0x7ac7c0


void BehaviorDesigner_Runtime_Tasks_Movement_Queue__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_Queue_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_SharedGameObjectList_o **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->super.m_Agents = (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0;
  ppBVar3 = &this->super.m_Agents;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7acb90


void BehaviorDesigner_Runtime_Tasks_Movement_Queue___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_Queue_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_NavMeshAgent__o *__this_00;
  System_Collections_Generic_List_Transform__o *__this_01;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(10.0);
  this->m_NeighborDistance = pBVar1;
  func_0x00018044ee10(&this->m_NeighborDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(2.0);
  this->m_SeparationDistance = pBVar1;
  func_0x00018044ee10(&this->m_SeparationDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(2.0);
  this->m_MaxQueueAheadDistance = pBVar1;
  func_0x00018044ee10(&this->m_MaxQueueAheadDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  this->m_MaxQueueRadius = pBVar1;
  func_0x00018044ee10(&this->m_MaxQueueRadius);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.15);
  this->m_SlowDownSpeed = pBVar1;
  func_0x00018044ee10(&this->m_SlowDownSpeed);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(10.0);
  this->super.m_Speed = pBVar1;
  func_0x00018044ee10(&this->super.m_Speed);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(120.0);
  this->super.m_AngularSpeed = pBVar1;
  func_0x00018044ee10(&this->super.m_AngularSpeed,pBVar1);
  __this_00 = (System_Collections_Generic_List_NavMeshAgent__o *)
              func_0x00018044fd60(System_Collections_Generic_List<NavMeshAgent>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<NavMeshAgent>__ctor__);
  this->super.m_NavMeshAgents = __this_00;
  func_0x00018044ee10(&this->super.m_NavMeshAgents,__this_00);
  __this_01 = (System_Collections_Generic_List_Transform__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<Transform>__ctor__);
  this->super.m_Transforms = __this_01;
  func_0x00018044ee10(&this->super.m_Transforms,__this_01);
  this->super.super.super.super.id = -1;
  this->super.super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.super.friendlyName);
  this->super.super.super.super.instant = true;
  this->super.super.super.super.referenceID = -1;
  return;
}


