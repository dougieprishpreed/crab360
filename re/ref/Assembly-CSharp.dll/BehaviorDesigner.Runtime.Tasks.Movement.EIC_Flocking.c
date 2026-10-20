// RVA 0x7a0ea0


int32_t BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flocking__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flocking_o *__this,MethodInfo *method
                  )

{
  float fVar1;
  float fVar2;
  int iVar3;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar4;
  System_Collections_Generic_List_Transform__o *pSVar5;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar6;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  code *pcVar7;
  char cVar8;
  int32_t iVar9;
  Il2CppObject *pIVar10;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar11;
  ulonglong uVar12;
  int index;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector2_Fields UStackX_18;
  UnityEngine_Vector2_Fields UStackX_20;
  float fStack_e8;
  float fStack_e4;
  undefined8 uStack_d8;
  float fStack_d0;
  undefined8 uStack_c8;
  float fStack_c0;
  UnityEngine_Vector3_o aUStack_b8 [13];
  
  UStackX_8.x = 0.0;
  UStackX_8.y = 0.0;
  UStackX_18.x = 0.0;
  UStackX_18.y = 0.0;
  UStackX_20.x = 0.0;
  UStackX_20.y = 0.0;
  pBVar4 = this->super.m_Agents;
  if (((pBVar4 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) &&
      (pIVar10 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                           ), pIVar10 != (Il2CppObject *)0x0)) &&
     (pSVar5 = this->super._transforms,
     pSVar5 != (System_Collections_Generic_List_Transform__o *)0x0)) {
    if (*(int *)&pIVar10[1].monitor != (pSVar5->fields)._size) {
      BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement__RefreshReferences
                ((BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement_o *)__this);
    }
    pBVar4 = this->super.m_Agents;
    if ((pBVar4 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) &&
       (pIVar10 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                            ), pIVar10 != (Il2CppObject *)0x0)) {
      iVar3 = *(int *)&pIVar10[1].monitor;
      uVar12 = 0;
      if (0 < iVar3) {
        do {
          index = (int)uVar12;
          BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flocking__DetermineFlockParameters
                    (__this,index,(UnityEngine_Vector2_o *)&UStackX_8,
                     (UnityEngine_Vector2_o *)&UStackX_18,(UnityEngine_Vector2_o *)&UStackX_20);
          pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_AlignmentWeight;
          if (pBVar6 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x0001807a135c;
          fVar18 = UStackX_8.x;
          fVar19 = UStackX_8.y;
          fVar13 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar6,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_CohesionWeight;
          if (pBVar6 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x0001807a135c;
          fVar1 = UStackX_18.x;
          fVar2 = UStackX_18.y;
          fVar14 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar6,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_SeparationWeight;
          if (pBVar6 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x0001807a135c;
          fVar20 = UStackX_20.x;
          fVar16 = UStackX_20.y;
          fVar15 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar6,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          fVar18 = fVar20 * fVar15 + fVar1 * fVar14 + fVar18 * fVar13;
          fVar19 = fVar16 * fVar15 + fVar2 * fVar14 + fVar19 * fVar13;
          pSVar5 = this->super._transforms;
          if ((pSVar5 == (System_Collections_Generic_List_Transform__o *)0x0) ||
             (__this_01 = (UnityEngine_Transform_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar5,index,
                                     _Method_System_Collections_Generic_List<Transform>_get_Item__),
             __this_01 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001807a135c;
          pUVar11 = UnityEngine_Transform__get_position(aUStack_b8,__this_01);
          pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_LookAheadDistance;
          if (pBVar6 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x0001807a135c;
          fVar13 = (pUVar11->fields).x;
          fVar1 = (pUVar11->fields).y;
          fVar2 = (pUVar11->fields).z;
          fVar14 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar6,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          dVar17 = (double)(fVar19 * fVar19 + fVar18 * fVar18);
          if (dVar17 < 0.0) {
            dVar17 = (double)FUN_1804e2a60(dVar17);
          }
          else {
            dVar17 = SQRT(dVar17);
          }
          __this_00 = this->super._owningNavMeshController;
          if (__this_00 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
          goto code_r0x0001807a135c;
          fVar16 = World_Characters_Enemies_Navigation_NavMeshController__get_Radius
                             (__this_00);
          fVar20 = (float)dVar17 * fVar14;
          if ((float)dVar17 * fVar14 <= fVar16 + fVar16) {
            fVar20 = fVar16 + fVar16;
          }
          fStack_e8 = fVar18;
          fStack_e4 = fVar19;
          fVar14 = (float)FUN_1805f20b0(&fStack_e8,0);
          if (1e-05 < fVar14) {
            fVar18 = fVar18 / fVar14;
            fVar19 = fVar19 / fVar14;
          }
          else {
            fVar18 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
            fVar19 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          }
          fStack_d0 = fVar2 + 0.0;
          uStack_d8 = CONCAT44(fVar19 * fVar20 + fVar1,fVar18 * fVar20 + fVar13);
          cVar8 = (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                            (__this,uVar12,&uStack_d8,
                             (__this->klass->vtable)._31_SetDestination.method);
          if (cVar8 == '\0') {
            fStack_c0 = fVar2 - 0.0;
            uStack_c8 = CONCAT44(fVar1 - fVar19 * fVar20,fVar13 - fVar18 * fVar20);
            (*(__this->klass->vtable)._31_SetDestination.methodPtr)
                      (__this,uVar12,&uStack_c8,(__this->klass->vtable)._31_SetDestination.method);
          }
          uVar12 = (ulonglong)(index + 1U);
        } while ((int)(index + 1U) < iVar3);
      }
      return 3;
    }
  }
code_r0x0001807a135c:
  /*NullRef*/ THROW();
  return iVar9;
}


// RVA 0x7a09f0


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flocking__DetermineFlockParameters
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flocking_o *__this,int32_t index,
               UnityEngine_Vector2_o *alignment,UnityEngine_Vector2_o *cohesion,
               UnityEngine_Vector2_o *separation,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  System_Collections_Generic_List_Transform__o *pSVar3;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar4;
  UnityEngine_Vector2_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  Il2CppObject *pIVar8;
  float *pfVar9;
  int iVar10;
  uint index_00;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  undefined1 auStack_98 [112];
  
  pUVar5 = separation;
  if (DAT_184bddea8 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Vector2_TypeInfo);
    DAT_184bddea8 = '\x01';
    pUVar5 = separation;
  }
  fVar14 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  fVar16 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  (pUVar5->fields).x = fVar14;
  (pUVar5->fields).y = fVar16;
  (cohesion->fields).x = fVar14;
  (cohesion->fields).y = fVar16;
  (alignment->fields).x = fVar14;
  (alignment->fields).y = fVar16;
  pSVar3 = this->super._transforms;
  separation = pUVar5;
  if (pSVar3 != (System_Collections_Generic_List_Transform__o *)0x0) {
    pUVar6 = (UnityEngine_Transform_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar3,index,
                        _Method_System_Collections_Generic_List<Transform>_get_Item__);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position(&UStack_b8,pUVar6);
      __this_00 = this->super.m_Agents;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
        fVar14 = (pUVar7->fields).x;
        fVar16 = (pUVar7->fields).y;
        pIVar8 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                           );
        if (pIVar8 != (Il2CppObject *)0x0) {
          iVar2 = *(int *)&pIVar8[1].monitor;
          iVar10 = 0;
          index_00 = 0;
          if (0 < iVar2) {
            do {
              if (index != index_00) {
                pSVar3 = this->super._transforms;
                if (pSVar3 == (System_Collections_Generic_List_Transform__o *)0x0)
                goto code_r0x0001807a0e99;
                pUVar6 = (UnityEngine_Transform_o *)
                         System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar3,index_00,
                                    _Method_System_Collections_Generic_List<Transform>_get_Item__);
                if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807a0e99;
                pUVar7 = UnityEngine_Transform__get_position(&UStack_a8,pUVar6);
                fVar13 = (pUVar7->fields).x;
                fVar15 = (pUVar7->fields).y;
                UStack_b8.fields.x = fVar13 - fVar14;
                UStack_b8.fields.z = 0.0;
                UStack_b8.fields.y = fVar15 - fVar16;
                fVar11 = (float)FUN_18058b2e0(&UStack_b8,0);
                __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                            this->m_NeighborDistance;
                if (__this_01 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                goto code_r0x0001807a0e99;
                fVar12 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                   (__this_01,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                   );
                if (fVar11 < fVar12) {
                  fVar11 = (alignment->fields).x;
                  fVar12 = (alignment->fields).y;
                  pfVar9 = (float *)(*(__this->klass->vtable)._32_Velocity.methodPtr)
                                              (auStack_98,__this,(ulonglong)index_00,
                                               (__this->klass->vtable)._32_Velocity.method);
                  fVar1 = *pfVar9;
                  (alignment->fields).y = fVar12 + pfVar9[1];
                  (alignment->fields).x = fVar11 + fVar1;
                  (cohesion->fields).x = fVar13 + (cohesion->fields).x;
                  (cohesion->fields).y = fVar15 + (cohesion->fields).y;
                  (pUVar5->fields).x = (fVar13 - fVar14) + (pUVar5->fields).x;
                  iVar10 = iVar10 + 1;
                  (pUVar5->fields).y = (fVar15 - fVar16) + (pUVar5->fields).y;
                }
              }
              index_00 = index_00 + 1;
            } while ((int)index_00 < iVar2);
            if (iVar10 != 0) {
              fVar13 = (alignment->fields).x / (float)iVar10;
              fVar15 = (alignment->fields).y / (float)iVar10;
              separation._0_4_ = fVar13;
              separation._4_4_ = fVar15;
              fVar11 = (float)FUN_1805f20b0(&separation,0);
              if (1e-05 < fVar11) {
                fVar13 = fVar13 / fVar11;
                fVar15 = fVar15 / fVar11;
              }
              else {
                fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
                fVar15 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
              }
              (alignment->fields).x = fVar13;
              (alignment->fields).y = fVar15;
              fVar14 = (cohesion->fields).x / (float)iVar10 - fVar14;
              fVar16 = (cohesion->fields).y / (float)iVar10 - fVar16;
              separation._0_4_ = fVar14;
              separation._4_4_ = fVar16;
              fVar13 = (float)FUN_1805f20b0(&separation,0);
              if (1e-05 < fVar13) {
                fVar14 = fVar14 / fVar13;
                fVar16 = fVar16 / fVar13;
              }
              else {
                fVar14 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
                fVar16 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
              }
              (cohesion->fields).x = fVar14;
              (cohesion->fields).y = fVar16;
              fVar14 = ((pUVar5->fields).x / (float)iVar10) * -1.0;
              fVar16 = ((pUVar5->fields).y / (float)iVar10) * -1.0;
              separation._0_4_ = fVar14;
              separation._4_4_ = fVar16;
              fVar13 = (float)FUN_1805f20b0(&separation,0);
              if (1e-05 < fVar13) {
                fVar14 = fVar14 / fVar13;
                fVar16 = fVar16 / fVar13;
              }
              else {
                fVar14 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
                fVar16 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
              }
              (pUVar5->fields).x = fVar14;
              (pUVar5->fields).y = fVar16;
            }
          }
          return;
        }
      }
    }
  }
code_r0x0001807a0e99:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a1370


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flocking___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_Flocking_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  World_Characters_Enemies_Navigation_SharedMovementState_o *pWVar2;
  System_Collections_Generic_List_NavMeshController__o *__this_00;
  System_Collections_Generic_List_Transform__o *__this_01;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(30.0);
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
  func_0x00018044ee10();
  pWVar2 = World_Characters_Enemies_Navigation_SharedMovementState__op_Implicit(0)
  ;
  this->super.m_MovementState = pWVar2;
  func_0x00018044ee10(&this->super.m_MovementState,pWVar2);
  __this_00 = (System_Collections_Generic_List_NavMeshController__o *)
              func_0x00018044fd60(System_Collections_Generic_List<NavMeshController>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<NavMeshController>__ctor__);
  this->super._navMeshControllers = __this_00;
  func_0x00018044ee10(&this->super._navMeshControllers,__this_00);
  __this_01 = (System_Collections_Generic_List_Transform__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<Transform>__ctor__);
  this->super._transforms = __this_01;
  func_0x00018044ee10(&this->super._transforms,__this_01);
  this->super.super.super.super.id = -1;
  this->super.super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.super.friendlyName);
  this->super.super.super.super.instant = true;
  this->super.super.super.super.referenceID = -1;
  return;
}


