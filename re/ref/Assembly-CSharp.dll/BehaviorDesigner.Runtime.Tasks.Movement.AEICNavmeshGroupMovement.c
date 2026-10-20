// RVA 0x79e130


void BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_c *pWVar1;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  World_Characters_Enemies_Navigation_SharedMovementState_o *__this_00;
  code *pcVar3;
  uint32_t uVar4;
  
  BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement__RefreshReferences
            (__this);
  pWVar2 = this->_owningNavMeshController;
  if (pWVar2 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    (pWVar2->fields)._IsCurrentlyControllerByGroupMovementBehaviour_k__BackingField = true;
    __this_00 = this->m_MovementState;
    if (__this_00 != (World_Characters_Enemies_Navigation_SharedMovementState_o *)0x0) {
      pWVar2 = this->_owningNavMeshController;
      uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<EMovementState>_get_Value__
                        );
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x79e1b0


int32_t BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement_o *__this,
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
       (pSVar1 = this->_transforms,
       pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0)) {
      if (*(int *)&pIVar4[1].monitor != (pSVar1->fields)._size) {
        BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement__RefreshReferences
                  (__this);
      }
      return 3;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x79e240


void BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement__RefreshReferences
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t capacity;
  int32_t iVar2;
  uint uVar3;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_00;
  System_Collections_Generic_List_NavMeshController__o *pSVar4;
  System_Collections_Generic_List_Transform__o *pSVar5;
  UnityEngine_Transform_array *pUVar6;
  World_Characters_Enemies_Navigation_NavMeshController_array *pWVar7;
  code *pcVar8;
  longlong lVar9;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar10;
  System_Collections_Generic_List_object__o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *item;
  int index;
  
  pWVar10 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
            BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                      ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                       _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<NavMeshController>__
                      );
  this->_owningNavMeshController = pWVar10;
  func_0x00018044ee10(&this->_owningNavMeshController,pWVar10);
  __this_00 = this->m_Agents;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
    __this_01 = (System_Collections_Generic_List_object__o *)
                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                          );
    if ((__this_01 != (System_Collections_Generic_List_object__o *)0x0) &&
       (pSVar4 = this->_navMeshControllers,
       pSVar4 != (System_Collections_Generic_List_NavMeshController__o *)0x0)) {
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
                ((System_Collections_Generic_List_T__o *)this->_navMeshControllers,
                 capacity,_Method_ContainerExtensions_EnsureCapacity<NavMeshController>__);
      pSVar5 = this->_transforms;
      if (pSVar5 != (System_Collections_Generic_List_Transform__o *)0x0) {
        iVar2 = (pSVar5->fields)._size;
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar5->fields)._size = 0;
        if (0 < iVar2) {
          System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar2);
        }
        ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
                  ((System_Collections_Generic_List_T__o *)this->_transforms,capacity,
                   _Method_ContainerExtensions_EnsureCapacity<Transform>__);
        if (0 < capacity) {
          do {
            __this_02 = (UnityEngine_GameObject_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (__this_01,index,
                                   _Method_System_Collections_Generic_List<GameObject>_get_Item__);
            if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018079e531;
            pSVar5 = this->_transforms;
            item = UnityEngine_GameObject__get_transform(__this_02);
            lVar9 = _Method_System_Collections_Generic_List<Transform>_Add__;
            if (pSVar5 == (System_Collections_Generic_List_Transform__o *)0x0)
            goto code_r0x00018079e531;
            piVar1 = &(pSVar5->fields)._version;
            *piVar1 = *piVar1 + 1;
            pUVar6 = (pSVar5->fields)._items;
            if (pUVar6 == (UnityEngine_Transform_array *)0x0) goto code_r0x00018079e531;
            uVar3 = (pSVar5->fields)._size;
            if (uVar3 < (uint)pUVar6->max_length) {
              (pSVar5->fields)._size = uVar3 + 1;
              if ((uint)pUVar6->max_length <= uVar3) goto code_r0x00018079e537;
              pUVar6->m_Items[(int)uVar3] = item;
              func_0x00018044ee10(pUVar6->m_Items + (int)uVar3,item);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)item,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pWVar10 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
                      UnityEngine_GameObject__GetComponentInParent<object>
                                (__this_02,
                                 _Method_UnityEngine_GameObject_GetComponentInParent<NavMeshController>__
                                );
            lVar9 = _Method_System_Collections_Generic_List<NavMeshController>_Add__;
            pSVar4 = this->_navMeshControllers;
            if (pSVar4 == (System_Collections_Generic_List_NavMeshController__o *)0x0)
            goto code_r0x00018079e531;
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            pWVar7 = (pSVar4->fields)._items;
            if (pWVar7 == (World_Characters_Enemies_Navigation_NavMeshController_array *)0x0)
            goto code_r0x00018079e531;
            uVar3 = (pSVar4->fields)._size;
            if (uVar3 < (uint)pWVar7->max_length) {
              (pSVar4->fields)._size = uVar3 + 1;
              if ((uint)pWVar7->max_length <= uVar3) {
code_r0x00018079e537:
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pWVar7->m_Items[(int)uVar3] = pWVar10;
              func_0x00018044ee10(pWVar7->m_Items + (int)uVar3);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pWVar10
                         ,*(MethodInfo_E9F6C0 **)
                           (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
            index = index + 1;
          } while (index < capacity);
        }
        return;
      }
    }
  }
code_r0x00018079e531:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x79e540


bool BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement__SetDestination
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement_o *__this,
               int32_t index,UnityEngine_Vector3_o *target,MethodInfo *method)

{
  System_Collections_Generic_List_NavMeshController__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3_Fields UStack_18;
  
  __this_00 = this->_navMeshControllers;
  if (__this_00 != (System_Collections_Generic_List_NavMeshController__o *)0x0) {
    __this_01 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)__this_00,index,
                           _Method_System_Collections_Generic_List<NavMeshController>_get_Item__);
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      if (__this_01 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
      goto code_r0x00018079e683;
      if ((__this_01->fields)._IsCurrentlyControllerByGroupMovementBehaviour_k__BackingField !=
          bVar2) {
        pUVar4 = World_Characters_Enemies_Navigation_NavMeshController__get_Destination
                           ((UnityEngine_Vector3_o *)&UStack_18,__this_01);
        fVar6 = (pUVar4->fields).x - (target->fields).x;
        fVar7 = (pUVar4->fields).y - (target->fields).y;
        fVar5 = (pUVar4->fields).z - (target->fields).z;
        if (9.9999994e-11 <= fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5) {
          UStack_18.x = (target->fields).x;
          UStack_18.y = (target->fields).y;
          UStack_18.z = (target->fields).z;
          bVar2 = World_Characters_Enemies_Navigation_NavMeshController__SetDestination
                            (__this_01,
                             (World_Characters_Enemies_Navigation_IAIMovementRequester_o *)__this,
                             (UnityEngine_Vector3_o *)&UStack_18,(System_Nullable_float__o)0x0);
          return bVar2;
        }
        return true;
      }
    }
    return false;
  }
code_r0x00018079e683:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x79e690


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement__Velocity
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement_o *__this,int32_t index,
          MethodInfo *method)

{
  System_Collections_Generic_List_NavMeshController__o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  undefined8 uVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fStackX_c;
  
  __this_00 = this->_navMeshControllers;
  if (__this_00 != (System_Collections_Generic_List_NavMeshController__o *)0x0) {
    x = (UnityEngine_Object_o *)
        System_Collections_Generic_List<DataPoint<int>>__get_Item
                  ((System_Collections_Generic_List_object__o *)__this_00,index,
                   _Method_System_Collections_Generic_List<NavMeshController>_get_Item__);
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      (__return_storage_ptr__->fields).x = 0.0;
      (__return_storage_ptr__->fields).y = 0.0;
      (__return_storage_ptr__->fields).z = 0.0;
      return __return_storage_ptr__;
    }
    if (x != (UnityEngine_Object_o *)0x0) {
      uVar3 = (*(code *)x->klass[1]._1.image)(x,x->klass[1]._1.gc_desc);
      fStackX_c = (float)((ulonglong)uVar3 >> 0x20);
      (__return_storage_ptr__->fields).x = (float)uVar3;
      (__return_storage_ptr__->fields).y = fStackX_c;
      (__return_storage_ptr__->fields).z = 0.0;
      return __return_storage_ptr__;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_Vector3_o *)(*pcVar1)();
  return pUVar4;
}


// RVA 0x79e070


void BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement__OnEnd
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = this->_owningNavMeshController;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_owningNavMeshController;
    if (pWVar1 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (pWVar1->fields)._IsCurrentlyControllerByGroupMovementBehaviour_k__BackingField = false;
  }
  return;
}


// RVA 0x79e0f0


void BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_SharedGameObjectList_o **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_Agents = (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0;
  ppBVar3 = &this->m_Agents;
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


// RVA 0x79e780


void BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshGroupMovement_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_SharedMovementState_o *pWVar1;
  System_Collections_Generic_List_NavMeshController__o *__this_00;
  System_Collections_Generic_List_Transform__o *__this_01;
  
  pWVar1 = World_Characters_Enemies_Navigation_SharedMovementState__op_Implicit(0)
  ;
  this->m_MovementState = pWVar1;
  func_0x00018044ee10(&this->m_MovementState,pWVar1);
  __this_00 = (System_Collections_Generic_List_NavMeshController__o *)
              func_0x00018044fd60(System_Collections_Generic_List<NavMeshController>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<NavMeshController>__ctor__);
  this->_navMeshControllers = __this_00;
  func_0x00018044ee10(&this->_navMeshControllers,__this_00);
  __this_01 = (System_Collections_Generic_List_Transform__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<Transform>__ctor__);
  this->_transforms = __this_01;
  func_0x00018044ee10(&this->_transforms,__this_01);
  this->super.super.super.id = -1;
  this->super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.friendlyName);
  this->super.super.super.instant = true;
  this->super.super.super.referenceID = -1;
  return;
}


