// RVA 0x78b820


int32_t BehaviorDesigner_Runtime_Tasks_Movement_Flock__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_Flock_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar4;
  System_Collections_Generic_List_Transform__o *pSVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  int32_t iVar11;
  Il2CppObject *pIVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  int index;
  ulonglong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3_Fields UStack_e8;
  UnityEngine_Vector3_Fields UStack_d8;
  UnityEngine_Vector3_Fields UStack_c8;
  undefined8 uStack_b8;
  float fStack_b0;
  undefined8 uStack_a8;
  float fStack_a0;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  UStack_e8.x = 0.0;
  UStack_e8.y = 0.0;
  UStack_e8.z = 0.0;
  UStack_d8.x = 0.0;
  UStack_d8.y = 0.0;
  UStack_d8.z = 0.0;
  UStack_c8.x = 0.0;
  UStack_c8.y = 0.0;
  UStack_c8.z = 0.0;
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement__OnUpdate
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement_o *)__this);
  __this_00 = this->super.m_Agents;
  if ((__this_00 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) &&
     (pIVar12 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                          ), pIVar12 != (Il2CppObject *)0x0)) {
    iVar3 = *(int *)&pIVar12[1].monitor;
    uVar15 = 0;
    if (0 < iVar3) {
      do {
        index = (int)uVar15;
        BehaviorDesigner_Runtime_Tasks_Movement_Flock__DetermineFlockParameters
                  (__this,index,(UnityEngine_Vector3_o *)&UStack_e8,
                   (UnityEngine_Vector3_o *)&UStack_d8,(UnityEngine_Vector3_o *)&UStack_c8);
        fVar22 = UStack_e8.z;
        pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_AlignmentWeight;
        if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
        goto code_r0x00018078bc10;
        fVar20 = UStack_e8.x;
        fVar21 = UStack_e8.y;
        fVar16 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar4,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        fVar1 = UStack_d8.z;
        pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_CohesionWeight;
        if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
        goto code_r0x00018078bc10;
        fVar2 = UStack_d8.x;
        fVar19 = UStack_d8.y;
        fVar17 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar4,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        fVar9 = UStack_c8.z;
        pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_SeparationWeight;
        if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
        goto code_r0x00018078bc10;
        fVar7 = UStack_c8.x;
        fVar8 = UStack_c8.y;
        fVar18 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar4,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        fVar20 = fVar7 * fVar18 + fVar2 * fVar17 + fVar20 * fVar16;
        fVar21 = fVar8 * fVar18 + fVar19 * fVar17 + fVar21 * fVar16;
        fVar22 = fVar9 * fVar18 + fVar1 * fVar17 + fVar22 * fVar16;
        pSVar5 = this->super.m_Transforms;
        if ((pSVar5 == (System_Collections_Generic_List_Transform__o *)0x0) ||
           (pUVar13 = (UnityEngine_Transform_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar5,index,
                                 _Method_System_Collections_Generic_List<Transform>_get_Item__),
           pUVar13 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018078bc10;
        pUVar14 = UnityEngine_Transform__get_position(&UStack_98,pUVar13);
        pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                 this->m_LookAheadDistance;
        if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
        goto code_r0x00018078bc10;
        fVar1 = (pUVar14->fields).x;
        fVar16 = (pUVar14->fields).y;
        fVar2 = (pUVar14->fields).z;
        fVar19 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar4,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        fStack_b0 = fVar22 * fVar19 + fVar2;
        uStack_b8 = CONCAT44(fVar21 * fVar19 + fVar16,fVar20 * fVar19 + fVar1);
        cVar10 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                           (__this,uVar15,&uStack_b8,
                            (__this->klass->vtable)._31_SetDestination.method);
        if (cVar10 == '\0') {
          pSVar5 = this->super.m_Transforms;
          if ((pSVar5 == (System_Collections_Generic_List_Transform__o *)0x0) ||
             (pUVar13 = (UnityEngine_Transform_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar5,index,
                                   _Method_System_Collections_Generic_List<Transform>_get_Item__),
             pUVar13 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018078bc10;
          pUVar14 = UnityEngine_Transform__get_position(aUStack_88,pUVar13);
          pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_LookAheadDistance;
          if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x00018078bc10;
          fVar1 = (pUVar14->fields).x;
          fVar16 = (pUVar14->fields).y;
          fVar2 = (pUVar14->fields).z;
          fVar19 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar4,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          fStack_a0 = fVar22 * -1.0 * fVar19 + fVar2;
          uStack_a8 = CONCAT44(fVar21 * -1.0 * fVar19 + fVar16,fVar20 * -1.0 * fVar19 + fVar1);
          (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                    (__this,uVar15,&uStack_a8,(__this->klass->vtable)._31_SetDestination.method);
        }
        uVar15 = (ulonglong)(index + 1U);
      } while ((int)(index + 1U) < iVar3);
    }
    return 3;
  }
code_r0x00018078bc10:
  /*NullRef*/ THROW();
  return iVar11;
}


// RVA 0x78b2a0


void BehaviorDesigner_Runtime_Tasks_Movement_Flock__DetermineFlockParameters
               (BehaviorDesigner_Runtime_Tasks_Movement_Flock_o *__this,int32_t index,
               UnityEngine_Vector3_o *alignment,UnityEngine_Vector3_o *cohesion,
               UnityEngine_Vector3_o *separation,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  int iVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  System_Collections_Generic_List_Transform__o *pSVar10;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  Il2CppObject *pIVar14;
  float *pfVar15;
  undefined8 *puVar16;
  uint index_00;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uStack_f8;
  float fStack_f0;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  undefined1 auStack_c8 [160];
  
  pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
  uStack_f8._0_4_ = (pUVar9->zeroVector).fields.x;
  uStack_f8._4_4_ = (pUVar9->zeroVector).fields.y;
  fStack_f0 = (pUVar9->zeroVector).fields.z;
  (separation->fields).x = (float)(undefined4)uStack_f8;
  (separation->fields).y = (float)uStack_f8._4_4_;
  (separation->fields).z = fStack_f0;
  (cohesion->fields).x = (float)(undefined4)uStack_f8;
  (cohesion->fields).y = (float)uStack_f8._4_4_;
  (cohesion->fields).z = fStack_f0;
  (alignment->fields).x = (float)(undefined4)uStack_f8;
  (alignment->fields).y = (float)uStack_f8._4_4_;
  (alignment->fields).z = fStack_f0;
  pSVar10 = this->super.m_Transforms;
  if ((pSVar10 != (System_Collections_Generic_List_Transform__o *)0x0) &&
     (pUVar12 = (UnityEngine_Transform_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar10,index,
                           _Method_System_Collections_Generic_List<Transform>_get_Item__),
     pUVar12 != (UnityEngine_Transform_o *)0x0)) {
    pUVar13 = UnityEngine_Transform__get_position(&UStack_e8,pUVar12);
    __this_00 = this->super.m_Agents;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
      fVar1 = (pUVar13->fields).x;
      fVar22 = (pUVar13->fields).y;
      fVar2 = (pUVar13->fields).z;
      pIVar14 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                          );
      if (pIVar14 != (Il2CppObject *)0x0) {
        iVar8 = *(int *)&pIVar14[1].monitor;
        iVar17 = 0;
        index_00 = 0;
        if (0 < iVar8) {
          do {
            if (index != index_00) {
              pSVar10 = this->super.m_Transforms;
              if ((pSVar10 == (System_Collections_Generic_List_Transform__o *)0x0) ||
                 (pUVar12 = (UnityEngine_Transform_o *)
                            System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar10,index_00
                                       ,
                                       _Method_System_Collections_Generic_List<Transform>_get_Item__
                                      ), pUVar12 == (UnityEngine_Transform_o *)0x0))
              goto code_r0x00018078b73f;
              pUVar13 = UnityEngine_Transform__get_position(&UStack_d8,pUVar12);
              fVar20 = (pUVar13->fields).x;
              fVar21 = (pUVar13->fields).y;
              fVar3 = (pUVar13->fields).z;
              UStack_e8.fields.x = fVar20 - fVar1;
              UStack_e8.fields.y = fVar21 - fVar22;
              UStack_e8.fields.z = fVar3 - fVar2;
              fVar18 = (float)FUN_18058b2e0(&UStack_e8,0);
              __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                          this->m_NeighborDistance;
              if (__this_01 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto code_r0x00018078b73f;
              fVar19 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (__this_01,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
              if (fVar18 < fVar19) {
                fVar18 = (alignment->fields).x;
                fVar19 = (alignment->fields).y;
                fVar4 = (alignment->fields).z;
                pfVar15 = (float *)(*(__this->klass->vtable)._32_Velocity.methodPtr)
                                             (auStack_c8,__this,(ulonglong)index_00,
                                              (__this->klass->vtable)._32_Velocity.method);
                fVar5 = pfVar15[2];
                fVar6 = *pfVar15;
                (alignment->fields).y = fVar19 + pfVar15[1];
                (alignment->fields).z = fVar4 + fVar5;
                (alignment->fields).x = fVar18 + fVar6;
                (cohesion->fields).x = fVar20 + (cohesion->fields).x;
                (cohesion->fields).y = fVar21 + (cohesion->fields).y;
                (cohesion->fields).z = fVar3 + (cohesion->fields).z;
                (separation->fields).x = (fVar20 - fVar1) + (separation->fields).x;
                iVar17 = iVar17 + 1;
                (separation->fields).y = (fVar21 - fVar22) + (separation->fields).y;
                (separation->fields).z = (fVar3 - fVar2) + (separation->fields).z;
              }
            }
            index_00 = index_00 + 1;
          } while ((int)index_00 < iVar8);
          if (iVar17 != 0) {
            fVar20 = (float)iVar17;
            fStack_f0 = (alignment->fields).z / fVar20;
            uStack_f8 = CONCAT44((alignment->fields).y / fVar20,(alignment->fields).x / fVar20);
            puVar16 = (undefined8 *)FUN_18063e580(auStack_c8,&uStack_f8,0);
            fVar21 = (float)iVar17;
            fVar20 = *(float *)(puVar16 + 1);
            uVar7 = *puVar16;
            (alignment->fields).x = (float)(int)uVar7;
            (alignment->fields).y = (float)(int)((ulonglong)uVar7 >> 0x20);
            (alignment->fields).z = fVar20;
            uStack_f8 = CONCAT44((cohesion->fields).y / fVar21 - fVar22,
                                 (cohesion->fields).x / fVar21 - fVar1);
            fStack_f0 = (cohesion->fields).z / fVar21 - fVar2;
            puVar16 = (undefined8 *)FUN_18063e580(auStack_c8,&uStack_f8,0);
            fVar22 = (float)iVar17;
            fVar1 = *(float *)(puVar16 + 1);
            uVar7 = *puVar16;
            (cohesion->fields).x = (float)(int)uVar7;
            (cohesion->fields).y = (float)(int)((ulonglong)uVar7 >> 0x20);
            (cohesion->fields).z = fVar1;
            fStack_f0 = ((separation->fields).z / fVar22) * -1.0;
            uStack_f8 = CONCAT44(((separation->fields).y / fVar22) * -1.0,
                                 ((separation->fields).x / fVar22) * -1.0);
            puVar16 = (undefined8 *)FUN_18063e580(auStack_c8,&uStack_f8,0);
            uVar7 = *puVar16;
            fVar1 = *(float *)(puVar16 + 1);
            (separation->fields).x = (float)(int)uVar7;
            (separation->fields).y = (float)(int)((ulonglong)uVar7 >> 0x20);
            (separation->fields).z = fVar1;
          }
        }
        return;
      }
    }
  }
code_r0x00018078b73f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x78b750


void BehaviorDesigner_Runtime_Tasks_Movement_Flock__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_Flock_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  BehaviorDesigner_Runtime_Tasks_Unity_Timeline_IsPaused__OnReset
            ((BehaviorDesigner_Runtime_Tasks_BehaviorReference_o *)__this);
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(100.0);
  ppBVar1 = &this->m_NeighborDistance;
  this->m_NeighborDistance = pBVar4;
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


// RVA 0x78bc20


void BehaviorDesigner_Runtime_Tasks_Movement_Flock___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_Flock_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  System_Collections_Generic_List_NavMeshAgent__o *__this_00;
  System_Collections_Generic_List_Transform__o *__this_01;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(100.0);
  this->m_NeighborDistance = pBVar1;
  func_0x00018044ee10(&this->m_NeighborDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(5.0);
  this->m_LookAheadDistance = pBVar1;
  func_0x00018044ee10(&this->m_LookAheadDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.4);
  this->m_AlignmentWeight = pBVar1;
  func_0x00018044ee10(&this->m_AlignmentWeight);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.5);
  this->m_CohesionWeight = pBVar1;
  func_0x00018044ee10(&this->m_CohesionWeight);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.6);
  this->m_SeparationWeight = pBVar1;
  func_0x00018044ee10(&this->m_SeparationWeight);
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


