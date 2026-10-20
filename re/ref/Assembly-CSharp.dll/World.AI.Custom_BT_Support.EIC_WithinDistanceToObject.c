// RVA 0x73f520


void World_AI_Custom_BT_Support_EIC_WithinDistanceToObject__OnAwake
               (World_AI_Custom_BT_Support_EIC_WithinDistanceToObject_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_AI_AIDetectionController_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184bdea45 == '\0') {
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<AIDetectionController>__)
    ;
    cRam0000000184bdea45 = '\x01';
  }
  pWVar4 = (World_AI_AIDetectionController_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<AIDetectionController>__
                     );
  ppWVar1 = &this->_ownerAiDetectionController;
  this->_ownerAiDetectionController = pWVar4;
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


// RVA 0x73f570


void World_AI_Custom_BT_Support_EIC_WithinDistanceToObject__OnBehaviorRestart
               (World_AI_Custom_BT_Support_EIC_WithinDistanceToObject_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_AI_AIDetectionController_o *pWVar4;
  ulonglong uVar5;
  MethodInfo *in_R8;
  bool bVar6;
  
  if (cRam0000000184bdea46 == '\0') {
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<AIDetectionController>__)
    ;
    cRam0000000184bdea46 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pWVar4 = (World_AI_AIDetectionController_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<AIDetectionController>__
                     );
  ppWVar1 = &this->_ownerAiDetectionController;
  this->_ownerAiDetectionController = pWVar4;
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


// RVA 0x73f730


void World_AI_Custom_BT_Support_EIC_WithinDistanceToObject__OnStart
               (World_AI_Custom_BT_Support_EIC_WithinDistanceToObject_o *__this,MethodInfo *method)

{
  ushort uVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  World_AI_AIDetectionController_o *pWVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar3;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *gameObject;
  Il2CppObject *pIVar8;
  undefined8 *puVar9;
  ushort uVar10;
  float fVar11;
  float fVar12;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_Distance;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    fVar11 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                       (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                       );
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                this->m_IncludeAgentOwnRadius;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      bVar7 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (__this_01,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__
                        );
      if (bVar7) {
        pWVar2 = this->_ownerAiDetectionController;
        if ((pWVar2 == (World_AI_AIDetectionController_o *)0x0) ||
           (pBVar3 = this->m_TargetObject,
           pBVar3 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)) goto code_r0x00018073f932;
        fVar12 = (pWVar2->fields)._Radius_k__BackingField;
        x = (UnityEngine_Object_o *)
            BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
        bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar7) {
          pBVar3 = this->m_TargetObject;
          if (pBVar3 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
          goto code_r0x00018073f932;
          gameObject = (UnityEngine_GameObject_o *)
                       BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                 ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                 );
          pIVar8 = NonAllocExtensions__GetComponentNonAlloc<object>
                             (gameObject,
                              _Method_NonAllocExtensions_GetComponentNonAlloc<IAttackableEntity>__);
          fVar11 = fVar12 + fVar11;
          if (pIVar8 != (Il2CppObject *)0x0) {
            pIVar4 = pIVar8->klass;
            uVar1._0_1_ = (pIVar4->_2).rank;
            uVar1._1_1_ = (pIVar4->_2).minimumAlignment;
            if (uVar1 != 0) {
              pIVar5 = (pIVar4->_1).interfaceOffsets;
              uVar10 = 0;
              do {
                if (pIVar5[uVar10].interfaceType ==
                    (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo) {
                  fVar12 = (float)(*pIVar4->vtable[pIVar5[uVar10].offset + 0xc].methodPtr)
                                            (pIVar8,pIVar4->vtable[pIVar5[uVar10].offset + 0xc].
                                                    method);
                  fVar11 = fVar12 + fVar11;
                  goto code_r0x00018073f911;
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar1);
            }
            puVar9 = (undefined8 *)
                     FUN_18044cf50(pIVar8,World_Characters_IAttackableEntity_TypeInfo,0xc);
            fVar12 = (float)(*(code *)*puVar9)(pIVar8,puVar9[1]);
            fVar11 = fVar12 + fVar11;
          }
        }
        else {
          fVar11 = fVar12 + fVar11;
        }
      }
code_r0x00018073f911:
      this->m_SqrMagnitude = fVar11 * fVar11;
      return;
    }
  }
code_r0x00018073f932:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x73f940


int32_t World_AI_Custom_BT_Support_EIC_WithinDistanceToObject__OnUpdate
                  (World_AI_Custom_BT_Support_EIC_WithinDistanceToObject_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Object_o *pUVar5;
  
  pBVar1 = this->m_ReturnedObject;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,(Il2CppObject *)0x0,
               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    pBVar1 = this->m_TargetObject;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      pUVar5 = (UnityEngine_Object_o *)
               BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar5,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        bVar3 = World_AI_Custom_BT_Support_EIC_WithinDistanceToObject__IsWithinDistance
                          (__this,(UnityEngine_GameObject_o *)pUVar5);
        if (bVar3) {
          pBVar1 = this->m_ReturnedObject;
          if (pBVar1 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
          goto code_r0x00018073fa61;
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,(Il2CppObject *)pUVar5,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
        }
      }
      pBVar1 = this->m_ReturnedObject;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        pUVar5 = (UnityEngine_Object_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__)
        ;
        bVar3 = UnityEngine_Object__op_Inequality
                          (pUVar5,(UnityEngine_Object_o *)0x0);
        return bVar3 + 1;
      }
    }
  }
code_r0x00018073fa61:
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x73f220


bool World_AI_Custom_BT_Support_EIC_WithinDistanceToObject__IsWithinDistance
               (World_AI_Custom_BT_Support_EIC_WithinDistanceToObject_o *__this,
               UnityEngine_GameObject_o *target,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar3;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  int32_t ignoreLayerMask;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Transform_o *hitTransform;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3Int_o UStack_78;
  UnityEngine_Vector3Int_o aUStack_68 [6];
  
  if ((target != (UnityEngine_GameObject_o *)0x0) &&
     (pUVar8 = UnityEngine_GameObject__get_transform(target),
     pUVar8 != (UnityEngine_Transform_o *)0x0)) {
    pUVar9 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_68,pUVar8);
    pUVar8 = this->super.super.transform;
    if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
      fVar11 = (pUVar9->fields).x;
      fVar10 = (pUVar9->fields).y;
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_68,pUVar8);
      pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->m_Offset;
      if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        fVar1 = (pUVar9->fields).x;
        fVar2 = (pUVar9->fields).y;
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                  (&UStack_78,pBVar3,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
        fVar11 = fVar11 - ((float)UStack_78.fields.m_X + fVar1);
        fVar10 = fVar10 - ((float)UStack_78.fields.m_Y + fVar2);
        if (this->m_SqrMagnitude <= fVar10 * fVar10 + fVar11 * fVar11) {
          return false;
        }
        pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->m_LineOfSight;
        if (pBVar4 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
          bVar6 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                            (pBVar4,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
          if (!bVar6) {
            return true;
          }
          pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                   this->m_Offset;
          if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
            pUVar8 = this->super.super.transform;
            BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                      (&UStack_78,pBVar3,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
            pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                     this->m_TargetOffset;
            if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
              BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                        (aUStack_68,pBVar3,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
              ignoreLayerMask =
                   UnityEngine_UIElements_BackgroundSize__get_sizeType
                             ((UnityEngine_Touch_o *)&this->m_LineOfSightIgnoreLayerMask);
              pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                       this->m_DrawDebugRay;
              if (pBVar4 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
                bVar6 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                                  (pBVar4,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__
                                  );
                if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                             field_0x1c == 0) {
                  func_0x00018044fe60();
                }
                pUVar8 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__LineOfSight
                                   (pUVar8,(UnityEngine_Vector3_o *)&UStack_78,target,
                                    (UnityEngine_Vector3_o *)aUStack_68,true,ignoreLayerMask,bVar6);
                bVar6 = UnityEngine_Object__op_Inequality
                                  ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
                if (!bVar6) {
                  return false;
                }
                hitTransform = UnityEngine_GameObject__get_transform(target);
                if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                             field_0x1c == 0) {
                  func_0x00018044fe60();
                }
                bVar6 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__IsAncestor
                                  (pUVar8,hitTransform);
                return bVar6;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x73f5d0


void World_AI_Custom_BT_Support_EIC_WithinDistanceToObject__OnReset
               (World_AI_Custom_BT_Support_EIC_WithinDistanceToObject_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  ppBVar1 = &this->m_TargetObject;
  this->m_TargetObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x73fa70


void World_AI_Custom_BT_Support_EIC_WithinDistanceToObject___ctor
               (World_AI_Custom_BT_Support_EIC_WithinDistanceToObject_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_LayerMask_o UVar2;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar3;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar4;
  
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(5.0);
  this->m_Distance = pBVar3;
  func_0x00018044ee10(&this->m_Distance);
  pBVar4 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(true);
  this->m_IncludeAgentOwnRadius = pBVar4;
  func_0x00018044ee10();
  pBVar4 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->m_LineOfSight = pBVar4;
  func_0x00018044ee10(&this->m_LineOfSight);
  iVar1 = UnityEngine_LayerMask__NameToLayer(_Str_Ignore_Raycast);
  UVar2 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (1 << ((byte)iVar1 & 0x1f));
  this->m_LineOfSightIgnoreLayerMask.fields.m_Mask = (int32_t)UVar2.fields.m_Mask;
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


