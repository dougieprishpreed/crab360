// RVA 0x7a87d0


void BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t capacity;
  int32_t iVar2;
  uint uVar3;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_00;
  System_Collections_Generic_List_NavMeshAgent__o *pSVar4;
  System_Collections_Generic_List_Transform__o *pSVar5;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar6;
  UnityEngine_Transform_array *pUVar7;
  UnityEngine_AI_NavMeshAgent_array *pUVar8;
  code *pcVar9;
  longlong lVar10;
  bool bVar11;
  System_Collections_Generic_List_object__o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *item;
  UnityEngine_Object_o *x;
  int index;
  float value;
  float value_00;
  
  __this_00 = this->m_Agents;
  if (((__this_00 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) &&
      (__this_01 = (System_Collections_Generic_List_object__o *)
                   BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                             ), __this_01 != (System_Collections_Generic_List_object__o *)0x0)) &&
     (pSVar4 = this->m_NavMeshAgents,
     pSVar4 != (System_Collections_Generic_List_NavMeshAgent__o *)0x0)) {
    capacity = (__this_01->fields)._size;
    index = 0;
    iVar2 = (pSVar4->fields)._size;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
    }
    ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
              ((System_Collections_Generic_List_T__o *)this->m_NavMeshAgents,capacity,
               _Method_ContainerExtensions_EnsureCapacity<NavMeshAgent>__);
    pSVar5 = this->m_Transforms;
    if (pSVar5 != (System_Collections_Generic_List_Transform__o *)0x0) {
      iVar2 = (pSVar5->fields)._size;
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar5->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar2);
      }
      ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
                ((System_Collections_Generic_List_T__o *)this->m_Transforms,capacity,
                 _Method_ContainerExtensions_EnsureCapacity<Transform>__);
      pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_Speed;
      if (pBVar6 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        value = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar6,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        if (0 < capacity) {
          do {
            __this_02 = (UnityEngine_GameObject_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (__this_01,index,
                                   _Method_System_Collections_Generic_List<GameObject>_get_Item__);
            if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807a8bcc;
            pSVar5 = this->m_Transforms;
            item = UnityEngine_GameObject__get_transform(__this_02);
            lVar10 = _Method_System_Collections_Generic_List<Transform>_Add__;
            if (pSVar5 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_1807a8bcc;
            piVar1 = &(pSVar5->fields)._version;
            *piVar1 = *piVar1 + 1;
            pUVar7 = (pSVar5->fields)._items;
            if (pUVar7 == (UnityEngine_Transform_array *)0x0) goto LAB_1807a8bcc;
            uVar3 = (pSVar5->fields)._size;
            if (uVar3 < (uint)pUVar7->max_length) {
              (pSVar5->fields)._size = uVar3 + 1;
              if ((uint)pUVar7->max_length <= uVar3) goto LAB_1807a8bd2;
              pUVar7->m_Items[(int)uVar3] = item;
              func_0x00018044ee10(pUVar7->m_Items + (int)uVar3,item);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)item,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
            x = (UnityEngine_Object_o *)
                UnityEngine_GameObject__GetComponentInParent<object>
                          (__this_02,
                           _Method_UnityEngine_GameObject_GetComponentInParent<NavMeshAgent>__);
            lVar10 = _Method_System_Collections_Generic_List<NavMeshAgent>_Add__;
            pSVar4 = this->m_NavMeshAgents;
            if (pSVar4 == (System_Collections_Generic_List_NavMeshAgent__o *)0x0)
            goto LAB_1807a8bcc;
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            pUVar8 = (pSVar4->fields)._items;
            if (pUVar8 == (UnityEngine_AI_NavMeshAgent_array *)0x0) goto LAB_1807a8bcc;
            uVar3 = (pSVar4->fields)._size;
            if (uVar3 < (uint)pUVar8->max_length) {
              (pSVar4->fields)._size = uVar3 + 1;
              if ((uint)pUVar8->max_length <= uVar3) {
LAB_1807a8bd2:
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pUVar8->m_Items[(int)uVar3] = (UnityEngine_AI_NavMeshAgent_o *)x;
              func_0x00018044ee10(pUVar8->m_Items + (int)uVar3);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)x,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
            bVar11 = UnityEngine_Object__op_Equality
                               (x,(UnityEngine_Object_o *)0x0);
            if (!bVar11) {
              if (x == (UnityEngine_Object_o *)0x0) goto LAB_1807a8bcc;
              UnityEngine_AI_NavMeshAgent__set_speed
                        ((UnityEngine_AI_NavMeshAgent_o *)x,value);
              pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                       this->m_AngularSpeed;
              if (pBVar6 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto LAB_1807a8bcc;
              value_00 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                   (pBVar6,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                   );
              UnityEngine_AI_NavMeshAgent__set_angularSpeed
                        ((UnityEngine_AI_NavMeshAgent_o *)x,value_00);
              bVar11 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh
                                 ((UnityEngine_AI_NavMeshAgent_o *)x);
              if (bVar11) {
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


// RVA 0x7a87e0


int32_t BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_00;
  System_Collections_Generic_List_Transform__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  Il2CppObject *pIVar4;
  
  __this_00 = this->m_Agents;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
    pIVar4 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                       );
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (pSVar1 = this->m_Transforms,
       pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0)) {
      if (*(int *)&pIVar4[1].monitor != (pSVar1->fields)._size) {
        BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement__RefreshReferences
                  (__this);
      }
      return 3;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x7a8870


void BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement__RefreshReferences
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t capacity;
  int32_t iVar2;
  uint uVar3;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_00;
  System_Collections_Generic_List_NavMeshAgent__o *pSVar4;
  System_Collections_Generic_List_Transform__o *pSVar5;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar6;
  UnityEngine_Transform_array *pUVar7;
  UnityEngine_AI_NavMeshAgent_array *pUVar8;
  code *pcVar9;
  longlong lVar10;
  bool bVar11;
  System_Collections_Generic_List_object__o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *item;
  UnityEngine_Object_o *x;
  int index;
  float value;
  float value_00;
  
  __this_00 = this->m_Agents;
  if (((__this_00 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) &&
      (__this_01 = (System_Collections_Generic_List_object__o *)
                   BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                             ), __this_01 != (System_Collections_Generic_List_object__o *)0x0)) &&
     (pSVar4 = this->m_NavMeshAgents,
     pSVar4 != (System_Collections_Generic_List_NavMeshAgent__o *)0x0)) {
    capacity = (__this_01->fields)._size;
    index = 0;
    iVar2 = (pSVar4->fields)._size;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
    }
    ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
              ((System_Collections_Generic_List_T__o *)this->m_NavMeshAgents,capacity,
               _Method_ContainerExtensions_EnsureCapacity<NavMeshAgent>__);
    pSVar5 = this->m_Transforms;
    if (pSVar5 != (System_Collections_Generic_List_Transform__o *)0x0) {
      iVar2 = (pSVar5->fields)._size;
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar5->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar2);
      }
      ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
                ((System_Collections_Generic_List_T__o *)this->m_Transforms,capacity,
                 _Method_ContainerExtensions_EnsureCapacity<Transform>__);
      pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_Speed;
      if (pBVar6 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        value = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar6,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        if (0 < capacity) {
          do {
            __this_02 = (UnityEngine_GameObject_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (__this_01,index,
                                   _Method_System_Collections_Generic_List<GameObject>_get_Item__);
            if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807a8bcc;
            pSVar5 = this->m_Transforms;
            item = UnityEngine_GameObject__get_transform(__this_02);
            lVar10 = _Method_System_Collections_Generic_List<Transform>_Add__;
            if (pSVar5 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_1807a8bcc;
            piVar1 = &(pSVar5->fields)._version;
            *piVar1 = *piVar1 + 1;
            pUVar7 = (pSVar5->fields)._items;
            if (pUVar7 == (UnityEngine_Transform_array *)0x0) goto LAB_1807a8bcc;
            uVar3 = (pSVar5->fields)._size;
            if (uVar3 < (uint)pUVar7->max_length) {
              (pSVar5->fields)._size = uVar3 + 1;
              if ((uint)pUVar7->max_length <= uVar3) goto LAB_1807a8bd2;
              pUVar7->m_Items[(int)uVar3] = item;
              func_0x00018044ee10(pUVar7->m_Items + (int)uVar3,item);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)item,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
            x = (UnityEngine_Object_o *)
                UnityEngine_GameObject__GetComponentInParent<object>
                          (__this_02,
                           _Method_UnityEngine_GameObject_GetComponentInParent<NavMeshAgent>__);
            lVar10 = _Method_System_Collections_Generic_List<NavMeshAgent>_Add__;
            pSVar4 = this->m_NavMeshAgents;
            if (pSVar4 == (System_Collections_Generic_List_NavMeshAgent__o *)0x0)
            goto LAB_1807a8bcc;
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            pUVar8 = (pSVar4->fields)._items;
            if (pUVar8 == (UnityEngine_AI_NavMeshAgent_array *)0x0) goto LAB_1807a8bcc;
            uVar3 = (pSVar4->fields)._size;
            if (uVar3 < (uint)pUVar8->max_length) {
              (pSVar4->fields)._size = uVar3 + 1;
              if ((uint)pUVar8->max_length <= uVar3) {
LAB_1807a8bd2:
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pUVar8->m_Items[(int)uVar3] = (UnityEngine_AI_NavMeshAgent_o *)x;
              func_0x00018044ee10(pUVar8->m_Items + (int)uVar3);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)x,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
            bVar11 = UnityEngine_Object__op_Equality
                               (x,(UnityEngine_Object_o *)0x0);
            if (!bVar11) {
              if (x == (UnityEngine_Object_o *)0x0) goto LAB_1807a8bcc;
              UnityEngine_AI_NavMeshAgent__set_speed
                        ((UnityEngine_AI_NavMeshAgent_o *)x,value);
              pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                       this->m_AngularSpeed;
              if (pBVar6 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto LAB_1807a8bcc;
              value_00 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                   (pBVar6,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                   );
              UnityEngine_AI_NavMeshAgent__set_angularSpeed
                        ((UnityEngine_AI_NavMeshAgent_o *)x,value_00);
              bVar11 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh
                                 ((UnityEngine_AI_NavMeshAgent_o *)x);
              if (bVar11) {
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


// RVA 0x7a8be0


bool BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement__SetDestination
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement_o *__this,int32_t index
               ,UnityEngine_Vector3_o *target,MethodInfo *method)

{
  System_Collections_Generic_List_NavMeshAgent__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3_Fields UStack_18;
  
  __this_00 = this->m_NavMeshAgents;
  if (__this_00 != (System_Collections_Generic_List_NavMeshAgent__o *)0x0) {
    x = (UnityEngine_Object_o *)
        System_Collections_Generic_List<DataPoint<int>>__get_Item
                  ((System_Collections_Generic_List_object__o *)__this_00,index,
                   _Method_System_Collections_Generic_List<NavMeshAgent>_get_Item__);
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001807a8d20;
      pUVar4 = UnityEngine_AI_NavMeshAgent__get_destination
                         ((UnityEngine_Vector3_o *)&UStack_18,(UnityEngine_AI_NavMeshAgent_o *)x);
      fVar6 = (pUVar4->fields).x - (target->fields).x;
      fVar7 = (pUVar4->fields).y - (target->fields).y;
      fVar5 = (pUVar4->fields).z - (target->fields).z;
      if (fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5 < 9.9999994e-11) {
        return true;
      }
      bVar2 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh
                        ((UnityEngine_AI_NavMeshAgent_o *)x);
      if (bVar2) {
        UStack_18.x = (target->fields).x;
        UStack_18.y = (target->fields).y;
        UStack_18.z = (target->fields).z;
        bVar2 = UnityEngine_AI_NavMeshAgent__SetDestination
                          ((UnityEngine_AI_NavMeshAgent_o *)x,(UnityEngine_Vector3_o *)&UStack_18);
        return bVar2;
      }
    }
    return false;
  }
code_r0x0001807a8d20:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7a8d30


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement__Velocity
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement_o *__this,int32_t index,
          MethodInfo *method)

{
  System_Collections_Generic_List_NavMeshAgent__o *__this_00;
  code *pcVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = this->m_NavMeshAgents;
  if (__this_00 != (System_Collections_Generic_List_NavMeshAgent__o *)0x0) {
    x = (UnityEngine_Object_o *)
        System_Collections_Generic_List<DataPoint<int>>__get_Item
                  ((System_Collections_Generic_List_object__o *)__this_00,index,
                   _Method_System_Collections_Generic_List<NavMeshAgent>_get_Item__);
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      fVar4 = 0.0;
      (__return_storage_ptr__->fields).x = 0.0;
      (__return_storage_ptr__->fields).y = 0.0;
    }
    else {
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001807a8ded;
      pUVar5 = UnityEngine_AI_NavMeshAgent__get_velocity
                         (&UStack_18,(UnityEngine_AI_NavMeshAgent_o *)x);
      fVar2 = (pUVar5->fields).y;
      fVar4 = (pUVar5->fields).z;
      (__return_storage_ptr__->fields).x = (pUVar5->fields).x;
      (__return_storage_ptr__->fields).y = fVar2;
    }
    (__return_storage_ptr__->fields).z = fVar4;
    return __return_storage_ptr__;
  }
code_r0x0001807a8ded:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar5 = (UnityEngine_Vector3_o *)(*pcVar1)();
  return pUVar5;
}


// RVA 0x7a86e0


void BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement__OnEnd
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_NavMeshAgent__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  int index;
  
  index = 0;
  pSVar1 = this->m_NavMeshAgents;
  while (pSVar1 != (System_Collections_Generic_List_NavMeshAgent__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->m_NavMeshAgents;
    if (pSVar1 == (System_Collections_Generic_List_NavMeshAgent__o *)0x0) break;
    x = (UnityEngine_Object_o *)
        System_Collections_Generic_List<DataPoint<int>>__get_Item
                  ((System_Collections_Generic_List_object__o *)pSVar1,index,
                   _Method_System_Collections_Generic_List<NavMeshAgent>_get_Item__);
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (x == (UnityEngine_Object_o *)0x0) break;
      bVar3 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh
                        ((UnityEngine_AI_NavMeshAgent_o *)x);
      if (bVar3) {
        UnityEngine_AI_NavMeshAgent__set_isStopped
                  ((UnityEngine_AI_NavMeshAgent_o *)x,true);
      }
    }
    index = index + 1;
    pSVar1 = this->m_NavMeshAgents;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a8e00


void BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_NavMeshGroupMovement_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  System_Collections_Generic_List_NavMeshAgent__o *__this_00;
  System_Collections_Generic_List_Transform__o *__this_01;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(10.0);
  this->m_Speed = pBVar1;
  func_0x00018044ee10(&this->m_Speed);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(120.0);
  this->m_AngularSpeed = pBVar1;
  func_0x00018044ee10(&this->m_AngularSpeed,pBVar1);
  __this_00 = (System_Collections_Generic_List_NavMeshAgent__o *)
              func_0x00018044fd60(System_Collections_Generic_List<NavMeshAgent>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<NavMeshAgent>__ctor__);
  this->m_NavMeshAgents = __this_00;
  func_0x00018044ee10(&this->m_NavMeshAgents,__this_00);
  __this_01 = (System_Collections_Generic_List_Transform__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<Transform>__ctor__);
  this->m_Transforms = __this_01;
  func_0x00018044ee10(&this->m_Transforms,__this_01);
  this->super.super.super.id = -1;
  this->super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.friendlyName);
  this->super.super.super.instant = true;
  this->super.super.super.referenceID = -1;
  return;
}


