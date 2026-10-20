// RVA 0x7a77b0


void BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t capacity;
  int32_t iVar2;
  uint uVar3;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar4;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_00;
  System_Collections_Generic_List_NavMeshAgent__o *pSVar5;
  System_Collections_Generic_List_Transform__o *pSVar6;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar7;
  UnityEngine_Transform_array *pUVar8;
  UnityEngine_AI_NavMeshAgent_array *pUVar9;
  code *pcVar10;
  longlong lVar11;
  bool bVar12;
  UnityEngine_GameObject_o *pUVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_AI_NavMeshAgent_o *pUVar15;
  System_Collections_Generic_List_object__o *__this_01;
  UnityEngine_Object_o *x;
  int index;
  float value;
  float value_00;
  
  pBVar4 = this->m_Leader;
  if ((pBVar4 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) &&
     (pUVar13 = (UnityEngine_GameObject_o *)
                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__),
     pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
    pUVar14 = UnityEngine_GameObject__get_transform(pUVar13);
    this->m_LeaderTransform = pUVar14;
    func_0x00018044ee10(&this->m_LeaderTransform,pUVar14);
    pBVar4 = this->m_Leader;
    if ((pBVar4 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) &&
       (pUVar13 = (UnityEngine_GameObject_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                            ), pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
      pUVar15 = (UnityEngine_AI_NavMeshAgent_o *)
                UnityEngine_GameObject__GetComponent<object>
                          (pUVar13,_Method_UnityEngine_GameObject_GetComponent<NavMeshAgent>__);
      this->m_LeaderAgent = pUVar15;
      func_0x00018044ee10(&this->m_LeaderAgent,pUVar15);
      if (DAT_184bdeeee == '\0') {
        il2cpp_init_metadata(&Method_ContainerExtensions_EnsureCapacity<NavMeshAgent>__,0);
        il2cpp_init_metadata(&Method_ContainerExtensions_EnsureCapacity<Transform>__);
        il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<NavMeshAgent>__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<NavMeshAgent>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<NavMeshAgent>_Clear__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>_Clear__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<GameObject>_get_Item__);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__)
        ;
        il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        DAT_184bdeeee = '\x01';
      }
      __this_00 = this->super.m_Agents;
      if (((__this_00 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) &&
          (__this_01 = (System_Collections_Generic_List_object__o *)
                       BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                 ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                 ), __this_01 != (System_Collections_Generic_List_object__o *)0x0))
         && (pSVar5 = this->super.m_NavMeshAgents,
            pSVar5 != (System_Collections_Generic_List_NavMeshAgent__o *)0x0)) {
        capacity = (__this_01->fields)._size;
        index = 0;
        iVar2 = (pSVar5->fields)._size;
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar5->fields)._size = 0;
        if (0 < iVar2) {
          System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar2);
        }
        ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
                  ((System_Collections_Generic_List_T__o *)this->super.m_NavMeshAgents,
                   capacity,_Method_ContainerExtensions_EnsureCapacity<NavMeshAgent>__);
        pSVar6 = this->super.m_Transforms;
        if (pSVar6 != (System_Collections_Generic_List_Transform__o *)0x0) {
          iVar2 = (pSVar6->fields)._size;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar6->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar2)
            ;
          }
          ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
                    ((System_Collections_Generic_List_T__o *)this->super.m_Transforms,
                     capacity,_Method_ContainerExtensions_EnsureCapacity<Transform>__);
          pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->super.m_Speed;
          if (pBVar7 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
            value = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                              (pBVar7,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            if (0 < capacity) {
              do {
                pUVar13 = (UnityEngine_GameObject_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (__this_01,index,
                                     _Method_System_Collections_Generic_List<GameObject>_get_Item__)
                ;
                if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807a8bcc;
                pSVar6 = this->super.m_Transforms;
                pUVar14 = UnityEngine_GameObject__get_transform(pUVar13);
                lVar11 = _Method_System_Collections_Generic_List<Transform>_Add__;
                if (pSVar6 == (System_Collections_Generic_List_Transform__o *)0x0)
                goto LAB_1807a8bcc;
                piVar1 = &(pSVar6->fields)._version;
                *piVar1 = *piVar1 + 1;
                pUVar8 = (pSVar6->fields)._items;
                if (pUVar8 == (UnityEngine_Transform_array *)0x0) goto LAB_1807a8bcc;
                uVar3 = (pSVar6->fields)._size;
                if (uVar3 < (uint)pUVar8->max_length) {
                  (pSVar6->fields)._size = uVar3 + 1;
                  if ((uint)pUVar8->max_length <= uVar3) goto LAB_1807a8bd2;
                  pUVar8->m_Items[(int)uVar3] = pUVar14;
                  func_0x00018044ee10(pUVar8->m_Items + (int)uVar3,pUVar14);
                }
                else {
                  System_Collections_Generic_List<object>__AddWithResize
                            ((System_Collections_Generic_List_object__o *)pSVar6,
                             (Il2CppObject *)pUVar14,
                             *(MethodInfo_E9F6C0 **)
                              (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70));
                }
                x = (UnityEngine_Object_o *)
                    UnityEngine_GameObject__GetComponentInParent<object>
                              (pUVar13,
                               _Method_UnityEngine_GameObject_GetComponentInParent<NavMeshAgent>__);
                lVar11 = _Method_System_Collections_Generic_List<NavMeshAgent>_Add__;
                pSVar5 = this->super.m_NavMeshAgents;
                if (pSVar5 == (System_Collections_Generic_List_NavMeshAgent__o *)0x0)
                goto LAB_1807a8bcc;
                piVar1 = &(pSVar5->fields)._version;
                *piVar1 = *piVar1 + 1;
                pUVar9 = (pSVar5->fields)._items;
                if (pUVar9 == (UnityEngine_AI_NavMeshAgent_array *)0x0) goto LAB_1807a8bcc;
                uVar3 = (pSVar5->fields)._size;
                if (uVar3 < (uint)pUVar9->max_length) {
                  (pSVar5->fields)._size = uVar3 + 1;
                  if ((uint)pUVar9->max_length <= uVar3) {
LAB_1807a8bd2:
                    /*IndexOutOfRange*/ THROW();
                    return;
                  }
                  pUVar9->m_Items[(int)uVar3] = (UnityEngine_AI_NavMeshAgent_o *)x;
                  func_0x00018044ee10(pUVar9->m_Items + (int)uVar3);
                }
                else {
                  System_Collections_Generic_List<object>__AddWithResize
                            ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)x,
                             *(MethodInfo_E9F6C0 **)
                              (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70));
                }
                bVar12 = UnityEngine_Object__op_Equality
                                   (x,(UnityEngine_Object_o *)0x0);
                if (!bVar12) {
                  if (x == (UnityEngine_Object_o *)0x0) goto LAB_1807a8bcc;
                  UnityEngine_AI_NavMeshAgent__set_speed
                            ((UnityEngine_AI_NavMeshAgent_o *)x,value);
                  pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                           this->super.m_AngularSpeed;
                  if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                  goto LAB_1807a8bcc;
                  value_00 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                       (pBVar7,
                                        _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                       );
                  UnityEngine_AI_NavMeshAgent__set_angularSpeed
                            ((UnityEngine_AI_NavMeshAgent_o *)x,value_00);
                  bVar12 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh
                                     ((UnityEngine_AI_NavMeshAgent_o *)x);
                  if (bVar12) {
                    UnityEngine_AI_NavMeshAgent__set_isStopped
                              ((UnityEngine_AI_NavMeshAgent_o *)x,false);
                  }
                }
                index = index + 1;
              } while (index < capacity);
            }
            return;
          }
        }
      }
LAB_1807a8bcc:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a7880


int32_t BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow_o *__this,MethodInfo *method
                  )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_00;
  UnityEngine_AI_NavMeshAgent_o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar12;
  System_Collections_Generic_List_Transform__o *pSVar13;
  code *pcVar14;
  int32_t iVar15;
  Il2CppObject *pIVar16;
  UnityEngine_Vector3_o *pUVar17;
  float *pfVar18;
  UnityEngine_Transform_o *pUVar19;
  uint index;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  UnityEngine_Vector3_Fields UStack_168;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  undefined8 uStack_148;
  float fStack_140;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  undefined1 auStack_c8 [16];
  UnityEngine_Vector3_o aUStack_b8 [14];
  
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement__OnUpdate
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement_o *)__this);
  __this_00 = this->super.m_Agents;
  if ((__this_00 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) &&
     (pIVar16 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                          ), pIVar16 != (Il2CppObject *)0x0)) {
    iVar11 = *(int *)&pIVar16[1].monitor;
    pUVar19 = this->m_LeaderTransform;
    if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
      pUVar17 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_168,pUVar19);
      __this_01 = this->m_LeaderAgent;
      if (__this_01 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        fVar1 = (pUVar17->fields).x;
        fVar2 = (pUVar17->fields).y;
        fVar3 = (pUVar17->fields).z;
        pUVar17 = UnityEngine_AI_NavMeshAgent__get_velocity
                            ((UnityEngine_Vector3_o *)&UStack_168,__this_01);
        fStack_178 = -(pUVar17->fields).x;
        fStack_170 = -(pUVar17->fields).z;
        fStack_174 = -(pUVar17->fields).y;
        pfVar18 = (float *)FUN_18063e580(&UStack_168,&fStack_178);
        pBVar12 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                  this->m_LeaderBehindDistance;
        if (pBVar12 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          fVar4 = *pfVar18;
          fVar5 = pfVar18[1];
          fVar6 = pfVar18[2];
          fVar20 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar12,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          index = 0;
          if (0 < iVar11) {
            do {
              pUVar19 = this->m_LeaderTransform;
              if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807a7dd8;
              pUVar17 = UnityEngine_Transform__get_forward(&UStack_138,pUVar19);
              pSVar13 = this->super.m_Transforms;
              if (pSVar13 == (System_Collections_Generic_List_Transform__o *)0x0)
              goto code_r0x0001807a7dd8;
              fVar21 = (pUVar17->fields).x;
              fVar22 = (pUVar17->fields).y;
              fVar7 = (pUVar17->fields).z;
              pUVar19 = (UnityEngine_Transform_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar13,index,
                                   _Method_System_Collections_Generic_List<Transform>_get_Item__);
              if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807a7dd8;
              pUVar17 = UnityEngine_Transform__get_forward(&UStack_128,pUVar19);
              if (-0.5 <= fVar22 * (pUVar17->fields).y + fVar21 * (pUVar17->fields).x +
                          fVar7 * (pUVar17->fields).z) {
code_r0x0001807a7cfb:
                pUVar17 = BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow__DetermineSeparation
                                    (aUStack_b8,__this,index);
                UStack_168.z = fVar6 * fVar20 + fVar3 + (pUVar17->fields).z;
                UStack_168.y = fVar5 * fVar20 + fVar2 + (pUVar17->fields).y;
                UStack_168.x = fVar4 * fVar20 + fVar1 + (pUVar17->fields).x;
              }
              else {
                pUVar19 = this->m_LeaderTransform;
                if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807a7dd8;
                pUVar17 = UnityEngine_Transform__get_position(&UStack_118,pUVar19)
                ;
                pSVar13 = this->super.m_Transforms;
                if (pSVar13 == (System_Collections_Generic_List_Transform__o *)0x0)
                goto code_r0x0001807a7dd8;
                fVar21 = (pUVar17->fields).x;
                fVar22 = (pUVar17->fields).y;
                fVar7 = (pUVar17->fields).z;
                pUVar19 = (UnityEngine_Transform_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar13,index,
                                     _Method_System_Collections_Generic_List<Transform>_get_Item__);
                if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807a7dd8;
                pUVar17 = UnityEngine_Transform__get_position(&UStack_108,pUVar19)
                ;
                fStack_178 = fVar21 - (pUVar17->fields).x;
                fStack_174 = fVar22 - (pUVar17->fields).y;
                fStack_170 = fVar7 - (pUVar17->fields).z;
                fVar21 = (float)FUN_18058b2e0(&fStack_178,0);
                pBVar12 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                          this->m_AheadDistance;
                if (pBVar12 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                goto code_r0x0001807a7dd8;
                fVar22 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                   (pBVar12,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                   );
                if (fVar22 <= fVar21) goto code_r0x0001807a7cfb;
                pSVar13 = this->super.m_Transforms;
                if ((pSVar13 == (System_Collections_Generic_List_Transform__o *)0x0) ||
                   (pUVar19 = (UnityEngine_Transform_o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar13,index,
                                         _Method_System_Collections_Generic_List<Transform>_get_Item__
                                        ), pUVar19 == (UnityEngine_Transform_o *)0x0))
                goto code_r0x0001807a7dd8;
                pUVar17 = UnityEngine_Transform__get_position(&UStack_f8,pUVar19);
                pSVar13 = this->super.m_Transforms;
                if (pSVar13 == (System_Collections_Generic_List_Transform__o *)0x0)
                goto code_r0x0001807a7dd8;
                fVar21 = (pUVar17->fields).x;
                fVar22 = (pUVar17->fields).y;
                fVar7 = (pUVar17->fields).z;
                pUVar19 = (UnityEngine_Transform_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar13,index,
                                     _Method_System_Collections_Generic_List<Transform>_get_Item__);
                if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807a7dd8;
                pUVar17 = UnityEngine_Transform__get_position(&UStack_e8,pUVar19);
                pUVar19 = this->m_LeaderTransform;
                if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807a7dd8;
                fVar8 = (pUVar17->fields).x;
                fVar9 = (pUVar17->fields).y;
                fVar10 = (pUVar17->fields).z;
                pUVar17 = UnityEngine_Transform__get_position(&UStack_d8,pUVar19);
                fStack_158 = fVar8 - (pUVar17->fields).x;
                fStack_154 = fVar9 - (pUVar17->fields).y;
                fStack_150 = fVar10 - (pUVar17->fields).z;
                pfVar18 = (float *)FUN_18063e580(auStack_c8,&fStack_158,0);
                pBVar12 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                          this->m_AheadDistance;
                if (pBVar12 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                goto code_r0x0001807a7dd8;
                fVar8 = *pfVar18;
                fVar9 = pfVar18[1];
                fVar10 = pfVar18[2];
                fVar23 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                   (pBVar12,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                   );
                fStack_140 = fVar10 * fVar23 + fVar7;
                uStack_148 = CONCAT44(fVar9 * fVar23 + fVar22,fVar8 * fVar23 + fVar21);
              }
              (*(__this->klass->vtable)._31_SetDestination.methodPtr)(__this,(ulonglong)index);
              index = index + 1;
            } while ((int)index < iVar11);
          }
          return 3;
        }
      }
    }
  }
code_r0x0001807a7dd8:
  /*NullRef*/ THROW();
  return iVar15;
}


// RVA 0x7a7480


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow__LeaderBehindPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_AI_NavMeshAgent_o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  code *pcVar7;
  UnityEngine_Vector3_o *pUVar8;
  float *pfVar9;
  float fVar10;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  __this_00 = this->m_LeaderTransform;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar8 = UnityEngine_Transform__get_position(&UStack_88,__this_00);
    __this_01 = this->m_LeaderAgent;
    if (__this_01 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      fVar1 = (pUVar8->fields).x;
      fVar2 = (pUVar8->fields).y;
      fVar3 = (pUVar8->fields).z;
      pUVar8 = UnityEngine_AI_NavMeshAgent__get_velocity(aUStack_78,__this_01);
      UStack_88.fields.x = -(pUVar8->fields).x;
      UStack_88.fields.z = -(pUVar8->fields).z;
      UStack_88.fields.y = -(pUVar8->fields).y;
      pfVar9 = (float *)FUN_18063e580(aUStack_78,&UStack_88,0);
      __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                  this->m_LeaderBehindDistance;
      if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar4 = *pfVar9;
        fVar5 = pfVar9[1];
        fVar6 = pfVar9[2];
        fVar10 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (__this_02,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        (__return_storage_ptr__->fields).x = fVar4 * fVar10 + fVar1;
        (__return_storage_ptr__->fields).y = fVar5 * fVar10 + fVar2;
        (__return_storage_ptr__->fields).z = fVar6 * fVar10 + fVar3;
        return __return_storage_ptr__;
      }
    }
  }
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  pUVar8 = (UnityEngine_Vector3_o *)(*pcVar7)();
  return pUVar8;
}


// RVA 0x7a70d0


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow__DetermineSeparation
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow_o *__this,int32_t agentIndex,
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
               __this_01 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001807a7477;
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
            goto code_r0x0001807a7477;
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
                 , pUVar7 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001807a7477;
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
          goto code_r0x0001807a7477;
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
code_r0x0001807a7477:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pUVar8 = (UnityEngine_Vector3_o *)(*pcVar5)();
  return pUVar8;
}


// RVA 0x7a7600


bool BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow__LeaderLookingAtAgent
               (BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow_o *__this,int32_t agentIndex,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  System_Collections_Generic_List_Transform__o *__this_00;
  code *pcVar4;
  undefined1 uVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pUVar7 = this->m_LeaderTransform;
  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_forward(aUStack_48,pUVar7);
    __this_00 = this->super.m_Transforms;
    if (__this_00 != (System_Collections_Generic_List_Transform__o *)0x0) {
      fVar1 = (pUVar6->fields).x;
      fVar2 = (pUVar6->fields).y;
      fVar3 = (pUVar6->fields).z;
      pUVar7 = (UnityEngine_Transform_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,agentIndex,
                          _Method_System_Collections_Generic_List<Transform>_get_Item__);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar6 = UnityEngine_Transform__get_forward(aUStack_48,pUVar7);
        return fVar2 * (pUVar6->fields).y + fVar1 * (pUVar6->fields).x + fVar3 * (pUVar6->fields).z
               < -0.5;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x7a76e0


void BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow_o *__this,MethodInfo *method)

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


// RVA 0x7a7de0


void BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_LeaderFollow_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  System_Collections_Generic_List_NavMeshAgent__o *__this_00;
  System_Collections_Generic_List_Transform__o *__this_01;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(10.0);
  this->m_NeighborDistance = pBVar1;
  func_0x00018044ee10(&this->m_NeighborDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(2.0);
  this->m_LeaderBehindDistance = pBVar1;
  func_0x00018044ee10(&this->m_LeaderBehindDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(2.0);
  this->m_SeparationDistance = pBVar1;
  func_0x00018044ee10(&this->m_SeparationDistance);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(2.0);
  this->m_AheadDistance = pBVar1;
  func_0x00018044ee10(&this->m_AheadDistance);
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


