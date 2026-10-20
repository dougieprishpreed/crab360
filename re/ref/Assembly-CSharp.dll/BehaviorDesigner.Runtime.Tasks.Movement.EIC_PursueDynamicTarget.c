// RVA 0x7a1d00


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  World_Characters_Enemies_Navigation_SharedMovementState_o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_01;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  code *pcVar5;
  bool bVar6;
  uint32_t value;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar7;
  Il2CppObject *pIVar8;
  VirtualInvokeData *pVVar9;
  ushort uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  __this_00 = this->super.m_MovementState;
  if (__this_00 != (World_Characters_Enemies_Navigation_SharedMovementState_o *)0x0) {
    pWVar2 = this->super._navMeshController;
    value = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<EMovementState>_get_Value__);
    if (pWVar2 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      World_Characters_Enemies_Navigation_NavMeshController__set_MovementType
                (pWVar2,value);
      __this_01 = this->m_Target;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        x = (UnityEngine_Object_o *)
            BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
        bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        this->_needsExitingImmediately = bVar6;
        if (bVar6) {
          return;
        }
        if ((x != (UnityEngine_Object_o *)0x0) &&
           (__this_03 = UnityEngine_GameObject__get_transform
                                  ((UnityEngine_GameObject_o *)x),
           __this_03 != (UnityEngine_Transform_o *)0x0)) {
          pUVar7 = UnityEngine_Transform__get_position(aUStack_38,__this_03);
          fVar13 = (pUVar7->fields).y;
          fVar11 = (pUVar7->fields).x;
          fVar12 = (pUVar7->fields).y;
          this->_lastKnownTargetPosition.fields.x = (pUVar7->fields).x;
          this->_lastKnownTargetPosition.fields.y = fVar13;
          pWVar2 = this->super._navMeshController;
          fVar13 = 0.0;
          this->super._LastSetTargetPosition_k__BackingField.fields.x = fVar11;
          this->super._LastSetTargetPosition_k__BackingField.fields.y = fVar12;
          this->super._LastSetTargetPosition_k__BackingField.fields.z = 0.0;
          this->_radiusBetweenSelfAndTargetBeforeDisablingPredictiveMovement = 0.0;
          if (pWVar2 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
            fVar11 = World_Characters_Enemies_Navigation_NavMeshController__get_Radius
                               (pWVar2);
            this->_radiusBetweenSelfAndTargetBeforeDisablingPredictiveMovement =
                 fVar11 + 0.0;
            pIVar8 = UnityEngine_GameObject__GetComponent<object>
                               ((UnityEngine_GameObject_o *)x,
                                _Method_UnityEngine_GameObject_GetComponent<IAttackableEntity>__);
            if (pIVar8 != (Il2CppObject *)0x0) {
              pIVar3 = pIVar8->klass;
              fVar11 = this->_radiusBetweenSelfAndTargetBeforeDisablingPredictiveMovement
              ;
              uVar1._0_1_ = (pIVar3->_2).rank;
              uVar1._1_1_ = (pIVar3->_2).minimumAlignment;
              if (uVar1 != 0) {
                pIVar4 = (pIVar3->_1).interfaceOffsets;
                uVar10 = 0;
                do {
                  if (pIVar4[uVar10].interfaceType ==
                      (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo) {
                    pVVar9 = pIVar3->vtable + (pIVar4[uVar10].offset + 0xc);
                    goto code_r0x0001807a1ef9;
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 < uVar1);
              }
              pVVar9 = (VirtualInvokeData *)
                       FUN_18044cf50(pIVar8,World_Characters_IAttackableEntity_TypeInfo);
code_r0x0001807a1ef9:
              fVar12 = (float)(*pVVar9->methodPtr)(pIVar8,pVVar9->method);
              __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                          this->super.m_ArriveDistance;
              this->_radiusBetweenSelfAndTargetBeforeDisablingPredictiveMovement =
                   fVar12 + fVar11;
              if (__this_02 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto DAT_1807a1fb2;
              fVar12 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (__this_02,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
              fVar11 = 4.0;
              if (4.0 <= fVar12) {
                fVar11 = fVar12;
              }
              this->_radiusBetweenSelfAndTargetBeforeDisablingPredictiveMovement =
                   fVar11 + this->
                            _radiusBetweenSelfAndTargetBeforeDisablingPredictiveMovement;
            }
            if (0.0 < this->MaxTimeAllowedBeforeEnding) {
              fVar13 = UnityEngine_Time__get_time();
              fVar13 = fVar13 + this->MaxTimeAllowedBeforeEnding;
            }
            this->_endTimeToReachTarget = fVar13;
            BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget__CalculateNewPath
                      (__this,true);
            return;
          }
        }
      }
    }
  }
DAT_1807a1fb2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a1fc0


int32_t BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget_o *__this,
                  MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar3;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  int32_t iVar8;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (this->_needsExitingImmediately != false) {
    return 1;
  }
  __this_00 = this->m_Target;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      return 1;
    }
    if ((x != (UnityEngine_Object_o *)0x0) &&
       (pUVar9 = UnityEngine_GameObject__get_transform
                           ((UnityEngine_GameObject_o *)x),
       pUVar9 != (UnityEngine_Transform_o *)0x0)) {
      pUVar10 = UnityEngine_Transform__get_position(aUStack_48,pUVar9);
      pWVar3 = this->super._navMeshController;
      if (pWVar3 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
        fVar13 = (pUVar10->fields).x;
        fVar2 = (pUVar10->fields).y;
        uVar5._0_4_ = (pUVar10->fields).x;
        uVar5._4_4_ = (pUVar10->fields).y;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pWVar3);
        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
          pUVar10 = UnityEngine_Transform__get_position(aUStack_48,pUVar9);
          uVar6._0_4_ = (pUVar10->fields).x;
          uVar6._4_4_ = (pUVar10->fields).y;
          fVar11 = (float)FUN_1805a3020(uVar6,uVar5);
          __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                      this->super.m_ArriveDistance;
          if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
            fVar12 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (__this_01,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            if (fVar11 - fVar12 <= 0.1) {
              pWVar3 = this->super._navMeshController;
              if (pWVar3 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
              goto code_r0x0001807a21b9;
              bVar7 = World_Characters_Enemies_Navigation_NavMeshController__RequiresPathReplan
                                (pWVar3);
              if (!bVar7) {
                this->_lastKnownTargetPosition.fields.x = fVar13;
                this->_lastKnownTargetPosition.fields.y = fVar2;
                return 2;
              }
            }
            if ((0.0 < this->_endTimeToReachTarget) &&
               (fVar13 = UnityEngine_Time__get_time(),
               pfVar1 = &this->_endTimeToReachTarget,
               *pfVar1 <= fVar13 && fVar13 != *pfVar1)) {
              return 1;
            }
            pWVar3 = this->super._navMeshController;
            if (pWVar3 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
              bVar7 = World_Characters_Enemies_Navigation_NavMeshController__get_IsMovementEnabled
                                (pWVar3);
              if (!bVar7) {
                return 1;
              }
              bVar7 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget__CalculateNewPath
                                (__this,false);
              if (!bVar7) {
                return 1;
              }
              return 3;
            }
          }
        }
      }
    }
  }
code_r0x0001807a21b9:
  /*NullRef*/ THROW();
  return iVar8;
}


// RVA 0x7a1b50


UnityEngine_Vector2_o
BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget__GetTargetVelocity
          (BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget_o *__this,
          MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *gameObject;
  UnityEngine_Object_o *x;
  UnityEngine_Vector2_o UVar3;
  
  __this_00 = this->m_Target;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    gameObject = (UnityEngine_GameObject_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__)
    ;
    x = (UnityEngine_Object_o *)
        NonAllocExtensions__GetComponentNonAlloc<object>
                  (gameObject,_Method_NonAllocExtensions_GetComponentNonAlloc<AMovementController>__
                  );
    bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields
      ;
    }
    if (x != (UnityEngine_Object_o *)0x0) {
                                              UVar3.fields = (UnityEngine_Vector2_Fields)
                     (*(code *)x->klass[1]._1.image)(x,x->klass[1]._1.gc_desc);
      return (UnityEngine_Vector2_o)UVar3.fields;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}


// RVA 0x7a1520


bool BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget__CalculateNewPath
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget_o *__this,bool force
               ,MethodInfo *method)

{
  int iVar1;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_01;
  BehaviorDesigner_Runtime_Behavior_o *pBVar3;
  code *pcVar4;
  float fVar5;
  bool bVar6;
  undefined1 uVar7;
  int32_t iVar8;
  UnityEngine_Vector2_Fields UVar9;
  System_Object_array *args;
  System_Type_o *pSVar10;
  longlong lVar11;
  UnityEngine_GameObject_o *pUVar12;
  System_String_o *pSVar13;
  Il2CppObject *pIVar14;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  System_Nullable_float__Fields SStackX_20;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_Fields UStack_58;
  undefined8 uStack_48;
  float fStack_40;
  undefined8 uStack_38;
  float fStack_30;
  
  UVar9 = (UnityEngine_Vector2_Fields)
          BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget__PredictTargetDestination
                    (__this);
  SStackX_20.value = UVar9.y;
  fVar18 = SStackX_20.value;
  if (!force) {
    iVar1 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget_TypeInfo->static_fields
            ->_frameTimePathCalculated;
    SStackX_20 = (System_Nullable_float__Fields)UVar9;
    if (World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->static_fields->
        _FrameLastRebuiltNavMesh_k__BackingField <= iVar1) {
      pWVar2 = this->super._navMeshController;
      if (pWVar2 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
DAT_1807a1ad9:
        /*NullRef*/ THROW();
        return (bool)uVar7;
      }
      bVar6 = World_Characters_Enemies_Navigation_NavMeshController__get_PathPending
                        (pWVar2);
      if (!bVar6) {
        pWVar2 = this->super._navMeshController;
        if (pWVar2 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
        goto DAT_1807a1ad9;
        bVar6 = World_Characters_Enemies_Navigation_NavMeshController__get_HasPath
                          (pWVar2);
        if (bVar6) {
          pWVar2 = this->super._navMeshController;
          if (pWVar2 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
          goto DAT_1807a1ad9;
          bVar6 = World_Characters_Enemies_Navigation_NavMeshController__get_IsStopped
                            (pWVar2);
          if ((!bVar6) &&
             (uVar16._0_4_ = this->super._LastSetTargetPosition_k__BackingField.fields.x,
             uVar16._4_4_ = this->super._LastSetTargetPosition_k__BackingField.fields.y,
             fVar17 = (float)FUN_1805a3020(UVar9,uVar16,0), fVar17 < 0.5)) {
            return true;
          }
        }
      }
    }
  }
  UStack_68.fields.y = fVar18;
  UStack_68.fields.z = 0.0;
  SStackX_20.hasValue = false;
  SStackX_20._1_3_ = 0;
  SStackX_20.value = 0.0;
  UStack_68.fields.x = UVar9.x;
  System_Nullable<float>___ctor
            ((System_Nullable_float__o)&SStackX_20,5.0,_Method_System_Nullable<float>__ctor__);
  bVar6 = BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__SamplePosition
                    ((BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *)__this,
                     &UStack_68,(System_Nullable_float__o)SStackX_20);
  if (bVar6) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                this->super.m_ArriveDistance;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar18 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                         (__this_00,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      pWVar2 = this->super._navMeshController;
      SStackX_20.hasValue = false;
      SStackX_20._1_3_ = 0;
      SStackX_20.value = 0.0;
      System_Nullable<float>___ctor
                ((System_Nullable_float__o)&SStackX_20,fVar18,_Method_System_Nullable<float>__ctor__
                );
      fVar5 = UStack_68.fields.z;
      fVar17 = UStack_68.fields.y;
      fVar18 = UStack_68.fields.x;
      if (pWVar2 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
        UStack_58.y = UStack_68.fields.y;
        UStack_58.x = UStack_68.fields.x;
        UStack_58.z = UStack_68.fields.z;
        bVar6 = World_Characters_Enemies_Navigation_NavMeshController__SetDestination
                          (pWVar2,(World_Characters_Enemies_Navigation_IAIMovementRequester_o *)
                                  __this,(UnityEngine_Vector3_o *)&UStack_58,
                           (System_Nullable_float__o)SStackX_20);
        if (bVar6) {
          this->super._LastSetTargetPosition_k__BackingField.fields.x = fVar18;
          this->super._LastSetTargetPosition_k__BackingField.fields.y = fVar17;
          this->super._LastSetTargetPosition_k__BackingField.fields.z = fVar5;
          iVar8 = UnityEngine_Time__get_frameCount();
          BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget_TypeInfo->static_fields->
          _frameTimePathCalculated = iVar8;
          return bVar6;
        }
        return bVar6;
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar7;
  }
  fVar18 = UnityEngine_Time__get_time();
  if (fVar18 < this->_timeLastPrintedSamplePositionSpam + 1.5) {
    return false;
  }
  args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
  pSVar10 = System_Object__GetType((Il2CppObject *)__this);
  if (args == (System_Object_array *)0x0) {
DAT_1807a1ad3:
    /*NullRef*/ THROW();
    return (bool)uVar7;
  }
  if ((pSVar10 != (System_Type_o *)0x0) &&
     (lVar11 = func_0x00018044ee30(pSVar10,(((args->obj).klass)->_1).element_class), lVar11 == 0)) {
    uVar16 = func_0x00018044f6f0();
    FUN_18044fd80(uVar16,0);
    pcVar4 = (code *)swi(3);
    uVar7 = (*pcVar4)();
    return (bool)uVar7;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)pSVar10;
    func_0x00018044ee10(args->m_Items,pSVar10);
    __this_01 = this->m_Target;
    if (__this_01 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto DAT_1807a1ad3;
    pUVar12 = (UnityEngine_GameObject_o *)
              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    pSVar13 = GameObjectExtensions__GetSceneFullPath(pUVar12);
    if ((pSVar13 != (System_String_o *)0x0) &&
       (lVar11 = func_0x00018044ee30(pSVar13,(((args->obj).klass)->_1).element_class), lVar11 == 0))
    {
      uVar16 = func_0x00018044f6f0();
      FUN_18044fd80(uVar16,0);
      pcVar4 = (code *)swi(3);
      uVar7 = (*pcVar4)();
      return (bool)uVar7;
    }
    if (1 < (uint)args->max_length) {
      args->m_Items[1] = (Il2CppObject *)pSVar13;
      func_0x00018044ee10(args->m_Items + 1,pSVar13);
      UStack_58.y = UStack_68.fields.y;
      UStack_58.x = UStack_68.fields.x;
      UStack_58.z = UStack_68.fields.z;
      pIVar14 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&UStack_58);
      if ((pIVar14 != (Il2CppObject *)0x0) &&
         (lVar11 = func_0x00018044ee30(pIVar14,(((args->obj).klass)->_1).element_class), lVar11 == 0
         )) {
        uVar16 = func_0x00018044f6f0();
        FUN_18044fd80(uVar16,0);
        pcVar4 = (code *)swi(3);
        uVar7 = (*pcVar4)();
        return (bool)uVar7;
      }
      if (2 < (uint)args->max_length) {
        args->m_Items[2] = pIVar14;
        func_0x00018044ee10(args->m_Items + 2,pIVar14);
        uStack_48._0_4_ = this->super._LastSetTargetPosition_k__BackingField.fields.x;
        uStack_48._4_4_ = this->super._LastSetTargetPosition_k__BackingField.fields.y;
        fStack_40 = this->super._LastSetTargetPosition_k__BackingField.fields.z;
        pIVar14 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&uStack_48);
        if ((pIVar14 != (Il2CppObject *)0x0) &&
           (lVar11 = func_0x00018044ee30(pIVar14,(((args->obj).klass)->_1).element_class),
           lVar11 == 0)) {
          uVar16 = func_0x00018044f6f0();
          FUN_18044fd80(uVar16,0);
          pcVar4 = (code *)swi(3);
          uVar7 = (*pcVar4)();
          return (bool)uVar7;
        }
        if (3 < (uint)args->max_length) {
          args->m_Items[3] = pIVar14;
          func_0x00018044ee10(args->m_Items + 3);
          pBVar3 = this->super.super.super.super.owner;
          if ((pBVar3 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) ||
             (pUVar12 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pBVar3),
             pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto DAT_1807a1ad3;
          pIVar14 = (Il2CppObject *)func_0x00018347d990(pUVar12,0);
          if ((pIVar14 != (Il2CppObject *)0x0) &&
             (lVar11 = func_0x00018044ee30(pIVar14,(((args->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar16 = func_0x00018044f6f0();
            FUN_18044fd80(uVar16,0);
            pcVar4 = (code *)swi(3);
            uVar7 = (*pcVar4)();
            return (bool)uVar7;
          }
          if (4 < (uint)args->max_length) {
            args->m_Items[4] = pIVar14;
            func_0x00018044ee10(args->m_Items + 4);
            pBVar3 = this->super.super.super.super.owner;
            if ((pBVar3 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) ||
               (__this_02 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pBVar3),
               __this_02 == (UnityEngine_Transform_o *)0x0)) goto DAT_1807a1ad3;
            pUVar15 = UnityEngine_Transform__get_position(&UStack_68,__this_02);
            uStack_38._0_4_ = (pUVar15->fields).x;
            uStack_38._4_4_ = (pUVar15->fields).y;
            fStack_30 = (pUVar15->fields).z;
            pIVar14 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&uStack_38);
            if ((pIVar14 != (Il2CppObject *)0x0) &&
               (lVar11 = func_0x00018044ee30(pIVar14,(((args->obj).klass)->_1).element_class),
               lVar11 == 0)) {
              uVar16 = func_0x00018044f6f0();
              FUN_18044fd80(uVar16,0);
              pcVar4 = (code *)swi(3);
              uVar7 = (*pcVar4)();
              return (bool)uVar7;
            }
            if (5 < (uint)args->max_length) {
              args->m_Items[5] = pIVar14;
              func_0x00018044ee10(args->m_Items + 5,pIVar14);
              pSVar13 = System_String__Format
                                  (_Str___0___Unable_to_find_target_position___1__pos___2____LastSet
                                   ,args);
              pBVar3 = this->super.super.super.super.owner;
              UnityEngine_Debug__LogWarning
                        ((Il2CppObject *)pSVar13,(UnityEngine_Object_o *)pBVar3);
              this->_timeLastPrintedSamplePositionSpam = fVar18;
              return false;
            }
          }
        }
      }
    }
  }
  /*IndexOutOfRange*/ THROW();
  return (bool)uVar7;
}


// RVA 0x7a21c0


UnityEngine_Vector2_o
BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget__PredictTargetDestination
          (BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar3;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar4;
  UnityEngine_Vector2_Fields UVar5;
  bool bVar6;
  float extraout_EAX;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector2_Fields *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  undefined8 *puVar11;
  UnityEngine_Object_o *x;
  float extraout_var;
  undefined8 uVar12;
  UnityEngine_Vector2_Fields UVar13;
  UnityEngine_Vector2_o UVar14;
  float fVar15;
  float fVar16;
  float x_00;
  float fVar17;
  float fVar18;
  undefined8 uStackX_8;
  undefined8 auStackX_18 [2];
  UnityEngine_Vector3_o aUStack_98 [12];
  
  pBVar3 = this->m_Target;
  if (((pBVar3 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) &&
      (pUVar7 = (UnityEngine_GameObject_o *)
                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__),
      pUVar7 != (UnityEngine_GameObject_o *)0x0)) &&
     (pUVar8 = UnityEngine_GameObject__get_transform(pUVar7),
     pUVar8 != (UnityEngine_Transform_o *)0x0)) {
    pUVar9 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__get_position(aUStack_98,pUVar8);
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                this->m_TargetDistPrediction;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar1 = ((UnityEngine_Vector3_Fields *)&pUVar9->x)->x;
      fVar2 = pUVar9->y;
      UVar13 = *pUVar9;
      UVar5 = *pUVar9;
      fVar15 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                         (__this_00,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      pUVar8 = this->super.super.super.super.transform;
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        pUVar10 = UnityEngine_Transform__get_position(aUStack_98,pUVar8);
        uStackX_8 = CONCAT44(fVar2 - (pUVar10->fields).y,fVar1 - (pUVar10->fields).x);
        fVar16 = (float)FUN_1805f20b0(&uStackX_8,0);
        fVar18 = fVar15;
        if ((fVar16 <= this->_radiusBetweenSelfAndTargetBeforeDisablingPredictiveMovement
            ) && (fVar18 = 1.0, fVar15 <= 1.0)) {
          fVar18 = fVar15;
        }
        if (1.0 <= fVar16) {
          puVar11 = (undefined8 *)
                    (*(__this->klass->vtable)._34_GetOwnVelocity.methodPtr)(aUStack_98);
          uStackX_8 = *puVar11;
          fVar15 = (float)FUN_1805f20b0(&uStackX_8);
          bVar6 = FloatExtensions__IsNaN(fVar15);
          if (((!bVar6) && (0.2 <= fVar15)) && (fVar16 = fVar16 / fVar15, 0.1 <= fVar16)) {
            if ((bool)cRam0000000184bdef39 == bVar6) {
              il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentNonAlloc<AMovementController>__);
              il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
              il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__)
              ;
              cRam0000000184bdef39 = '\x01';
            }
            pBVar3 = this->m_Target;
            if (pBVar3 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
            goto code_r0x0001807a25b4;
            pUVar7 = (UnityEngine_GameObject_o *)
                     BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                               );
            x = (UnityEngine_Object_o *)
                NonAllocExtensions__GetComponentNonAlloc<object>
                          (pUVar7,
                           _Method_NonAllocExtensions_GetComponentNonAlloc<AMovementController>__);
            bVar6 = UnityEngine_Object__op_Inequality
                              (x,(UnityEngine_Object_o *)0x0);
            if (bVar6) {
              if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001807a25b4;
              (*(code *)x->klass[1]._1.image)(x);
              uStackX_8 = CONCAT44(extraout_var,extraout_EAX);
              fVar17 = extraout_var;
              fVar15 = extraout_EAX;
            }
            else {
              fVar15 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
              fVar17 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
            }
            auStackX_18[0] = CONCAT44(fVar17,fVar15);
            x_00 = (float)FUN_1805f20b0(auStackX_18);
            bVar6 = FloatExtensions__IsNaN(x_00);
            UVar13 = UVar5;
            if ((!bVar6) && (0.2 <= x_00)) {
              fVar15 = fVar15 * fVar16;
              fVar17 = fVar17 * fVar16;
              uStackX_8 = CONCAT44(fVar17,fVar15);
              fVar16 = (float)FUN_1805f20b0(&uStackX_8,0);
              if (fVar18 < fVar16) {
                uVar12 = FUN_1805f2170(auStackX_18,0);
                uStackX_8._4_4_ = (float)((ulonglong)uVar12 >> 0x20);
                fVar15 = (float)uVar12 * fVar18;
                fVar17 = uStackX_8._4_4_ * fVar18;
              }
              UVar13.x = fVar15 + fVar1;
              this->_lastKnownTargetPosition.fields.x = fVar1;
              this->_lastKnownTargetPosition.fields.y = fVar2;
              UVar13.y = fVar17 + fVar2;
            }
          }
        }
        return (UnityEngine_Vector2_o)UVar13;
      }
    }
  }
code_r0x0001807a25b4:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  UVar14.fields = (UnityEngine_Vector2_Fields)(*pcVar4)();
  return (UnityEngine_Vector2_o)UVar14.fields;
}


// RVA 0x7a1c50


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget_o *__this,
               MethodInfo *method)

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


// RVA 0x7a25c0


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_PursueDynamicTarget_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  World_Characters_Enemies_Navigation_SharedMovementState_o *pWVar2;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar3;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  this->m_TargetDistPrediction = pBVar1;
  func_0x00018044ee10(&this->m_TargetDistPrediction);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(20.0);
  this->m_TargetDistPredictionMult = pBVar1;
  func_0x00018044ee10(&this->m_TargetDistPredictionMult);
  pWVar2 = World_Characters_Enemies_Navigation_SharedMovementState__op_Implicit(2)
  ;
  this->super.m_MovementState = pWVar2;
  func_0x00018044ee10(&this->super.m_MovementState);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.2);
  this->super.m_ArriveDistance = pBVar1;
  func_0x00018044ee10();
  pBVar3 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->super.m_StopNavigationOnTaskEnd = pBVar3;
  func_0x00018044ee10(&this->super.m_StopNavigationOnTaskEnd,pBVar3);
  this->super.super.super.super.id = -1;
  this->super.super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.super.friendlyName);
  this->super.super.super.super.instant = true;
  this->super.super.super.super.referenceID = -1;
  return;
}


