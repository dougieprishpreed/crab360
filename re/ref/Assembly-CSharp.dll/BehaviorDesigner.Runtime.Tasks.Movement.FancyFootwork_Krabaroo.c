// RVA 0x7a4140


void BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo__OnAwake
               (BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_o *source;
  code *pcVar2;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar3;
  System_Action_o *listener;
  
  if (cRam0000000184bdef0f == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<NavMeshController>__);
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo_OnNavMeshRebuilt__
                 );
    il2cpp_init_metadata(&World_MapGeneration_NearbyNavMeshGenerator_TypeInfo);
    cRam0000000184bdef0f = '\x01';
  }
  pWVar3 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<NavMeshController>__)
  ;
  this->super._navMeshController = pWVar3;
  func_0x00018044ee10(&this->super._navMeshController,pWVar3);
  __this_00 = this->super.super.super.super.owner;
  if (__this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    pWVar3 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this_00,
                        _Method_UnityEngine_Component_GetComponent<NavMeshController>__);
    this->_navMeshController = pWVar3;
    func_0x00018044ee10(&this->_navMeshController);
    pHVar1 = this->_eventBinder;
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(pHVar1);
      pHVar1 = this->_eventBinder;
      if (*(int *)&(World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_MapGeneration_NearbyNavMeshGenerator_TypeInfo);
      }
      source = World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->static_fields->NavMeshUpdated;
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar1,source,listener,false,1000);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a42b0


void BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo__OnBehaviorRestart
               (BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pWVar4 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<NavMeshController>__)
  ;
  ppWVar1 = &this->super._navMeshController;
  this->super._navMeshController = pWVar4;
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


// RVA 0x7a4370


void BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_SharedMovementState_o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  code *pcVar1;
  uint32_t value;
  float fVar2;
  float fVar3;
  
  __this_00 = this->super.m_MovementState;
  if (__this_00 != (World_Characters_Enemies_Navigation_SharedMovementState_o *)0x0) {
    __this_01 = this->super._navMeshController;
    value = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<EMovementState>_get_Value__);
    if (__this_01 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      World_Characters_Enemies_Navigation_NavMeshController__set_MovementType
                (__this_01,value);
      fVar2 = UnityEngine_Time__get_time();
      __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                  this->TimeToRunBeforeReturningControl;
      this->_nextUpdateTime = fVar2;
      if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar3 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (__this_02,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        this->_whenToGiveUpControl = fVar3 + fVar2;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a4350


void BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo__OnNavMeshRebuilt
               (BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo_o *__this,
               MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Time__get_time();
  this->_nextUpdateTime = fVar1;
  return;
}


// RVA 0x7a4440


int32_t BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  World_MapGeneration_MapGenerator_o *__this_01;
  World_MapGeneration_GridCellId_Fields WVar1;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Object_o *x;
  longlong lVar6;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar7;
  World_MapGeneration_GridCellId_o targetGridCellId;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  __this_00 = this->Target;
  if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x0001807a464c;
  x = (UnityEngine_Object_o *)
      BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
  bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
code_r0x0001807a4645:
    iVar5 = 1;
  }
  else {
    lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630();
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630();
    }
    __this_01 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8);
    fVar8 = UnityEngine_Time__get_time();
    if (this->_whenToGiveUpControl <= fVar8) {
      return 2;
    }
    if (x == (UnityEngine_Object_o *)0x0) {
code_r0x0001807a464c:
      /*NullRef*/ THROW();
      return iVar5;
    }
    fVar9 = this->_nextUpdateTime;
    __this_02 = UnityEngine_GameObject__get_transform
                          ((UnityEngine_GameObject_o *)x);
    if ((__this_02 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar7 = UnityEngine_Transform__get_position(aUStack_38,__this_02),
       __this_01 == (World_MapGeneration_MapGenerator_o *)0x0)) goto code_r0x0001807a464c;
    UStack_48.x = (pUVar7->fields).x;
    UStack_48.y = (pUVar7->fields).y;
    UStack_48.z = (pUVar7->fields).z;
    targetGridCellId =
         World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                   (__this_01,(UnityEngine_Vector3_o *)&UStack_48);
    if ((fVar9 <= fVar8) ||
       ((WVar1 = this->_lastKnownTargetGridCellId.fields,
        targetGridCellId.fields.X != WVar1.X || (targetGridCellId.fields.Y != WVar1.Y)))) {
code_r0x0001807a460d:
      bVar4 = BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo__CalculateNewPath
                        (__this,targetGridCellId);
      if (!bVar4) goto code_r0x0001807a4645;
    }
    else {
      pWVar2 = this->_navMeshController;
      if (pWVar2 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
      goto code_r0x0001807a464c;
      bVar4 = World_Characters_Enemies_Navigation_NavMeshController__get_IsPathStale
                        (pWVar2);
      if (bVar4) goto code_r0x0001807a460d;
      pWVar2 = this->_navMeshController;
      if (pWVar2 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
      goto code_r0x0001807a464c;
      fVar8 = World_Characters_Enemies_Navigation_NavMeshController__get_RemainingDistance
                        (pWVar2);
      pWVar2 = this->_navMeshController;
      if (pWVar2 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
      goto code_r0x0001807a464c;
      fVar9 = World_Characters_Enemies_Navigation_NavMeshController__get_StoppingDistance
                        (pWVar2);
      if (fVar8 <= fVar9) goto code_r0x0001807a460d;
    }
    iVar5 = 3;
  }
  return iVar5;
}


// RVA 0x7a3d80


bool BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo__CalculateNewPath
               (BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo_o *__this,
               World_MapGeneration_GridCellId_o targetGridCellId,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *pBVar2;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_02;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  int32_t iVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  System_Nullable_float__Fields SStackX_8;
  System_Nullable_float__Fields SStackX_20;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_Fields aUStack_68 [8];
  
  SStackX_8.hasValue = false;
  SStackX_8._1_3_ = 0;
  SStackX_8.value = 0.0;
  fVar10 = UnityEngine_Time__get_time();
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->UpdateTimeFrequency;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    fVar11 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                       (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    __this_00 = this->super.super.super.super.owner;
    this->_lastKnownTargetGridCellId.fields = targetGridCellId.fields;
    this->_nextUpdateTime = fVar11 + fVar10;
    if ((__this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) &&
       (pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00),
       pUVar7 != (UnityEngine_Transform_o *)0x0)) {
      UnityEngine_Transform__get_position
                ((UnityEngine_Vector3_o *)aUStack_68,pUVar7);
      __this_01 = this->Target;
      if ((__this_01 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) &&
         ((__this_03 = (UnityEngine_GameObject_o *)
                       BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                 ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                 ), __this_03 != (UnityEngine_GameObject_o *)0x0 &&
          (pUVar7 = UnityEngine_GameObject__get_transform(__this_03),
          pUVar7 != (UnityEngine_Transform_o *)0x0)))) {
        pUVar8 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)aUStack_68,pUVar7);
        pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)
                 this->MinMaxAngleOfPositionChange;
        if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
          fVar10 = (pUVar8->fields).x;
          fVar11 = (pUVar8->fields).y;
          UVar9 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                            (pBVar2,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
          fVar12 = UnityRandomExtensions__GetRandomValueInRange(UVar9);
          iVar6 = UnityEngine_Random__Range(0,2);
          if (iVar6 == 0) {
            fVar13 = -1.0;
          }
          else {
            fVar13 = 1.0;
          }
          fVar12 = fVar12 * fVar13;
          if (360.0 <= fVar12) {
            fVar12 = fVar12 + -360.0;
          }
          else if (fVar12 < 0.0) {
            fVar12 = fVar12 + 360.0;
          }
          pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)
                   this->MinMaxRangeFromTarget;
          if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
            /*NullRef*/ THROW();
            return (bool)uVar5;
          }
          UVar9 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                            (pBVar2,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
          fVar14 = UnityRandomExtensions__GetRandomValueInRange(UVar9);
          fVar13 = (float)FUN_1804e3840(fVar12 * 0.017453292);
          SStackX_8._0_4_ = fVar13;
          fVar12 = (float)FUN_1804e31f0(fVar12 * 0.017453292);
          SStackX_8.value = fVar12;
          fVar15 = (float)FUN_1805f20b0(&SStackX_8,0);
          if (1e-05 < fVar15) {
            fVar13 = fVar13 / fVar15;
            fVar12 = fVar12 / fVar15;
          }
          else {
            fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
            fVar12 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          }
          UStack_78.fields.x = fVar13 * fVar14 + fVar10;
          UStack_78.fields.z = 0.0;
          SStackX_20.hasValue = false;
          SStackX_20._1_3_ = 0;
          SStackX_20.value = 0.0;
          UStack_78.fields.y = fVar12 * fVar14 + fVar11;
          System_Nullable<float>___ctor
                    ((System_Nullable_float__o)&SStackX_20,10.0,
                     _Method_System_Nullable<float>__ctor__);
          bVar4 = BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement__SamplePosition
                            ((BehaviorDesigner_Runtime_Tasks_Movement_AEICNavmeshMovement_o *)__this
                             ,&UStack_78,(System_Nullable_float__o)SStackX_20);
          if (bVar4) {
            pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                     this->super.m_ArriveDistance;
            if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
              __this_02 = this->_navMeshController;
              fVar10 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (pBVar1,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
              SStackX_8.hasValue = false;
              SStackX_8._1_3_ = 0;
              SStackX_8.value = 0.0;
              System_Nullable<float>___ctor
                        ((System_Nullable_float__o)&SStackX_8,fVar10,
                         _Method_System_Nullable<float>__ctor__);
              fVar12 = UStack_78.fields.z;
              fVar11 = UStack_78.fields.y;
              fVar10 = UStack_78.fields.x;
              if (__this_02 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                aUStack_68[0].y = UStack_78.fields.y;
                aUStack_68[0].x = UStack_78.fields.x;
                aUStack_68[0].z = UStack_78.fields.z;
                bVar4 = World_Characters_Enemies_Navigation_NavMeshController__SetDestination
                                  (__this_02,
                                   (World_Characters_Enemies_Navigation_IAIMovementRequester_o *)
                                   __this,(UnityEngine_Vector3_o *)aUStack_68,
                                   (System_Nullable_float__o)SStackX_8);
                if (!bVar4) {
                  return bVar4;
                }
                this->super._LastSetTargetPosition_k__BackingField.fields.x = fVar10;
                this->super._LastSetTargetPosition_k__BackingField.fields.y = fVar11;
                this->super._LastSetTargetPosition_k__BackingField.fields.z = fVar12;
                return bVar4;
              }
            }
            /*NullRef*/ THROW();
            return (bool)uVar5;
          }
          return false;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x79f9e0


void BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget_o *__this,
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


// RVA 0x7a4660


void BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_FancyFootwork_Krabaroo_o *__this,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar2;
  BehaviorDesigner_Runtime_SharedVector2_o *pBVar3;
  Helpers_Events_EventBinder_o *__this_00;
  World_Characters_Enemies_Navigation_SharedMovementState_o *pWVar4;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar5;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.5);
  this->UpdateTimeFrequency = pBVar2;
  func_0x00018044ee10(&this->UpdateTimeFrequency);
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(3.0);
  this->TimeToRunBeforeReturningControl = pBVar2;
  func_0x00018044ee10(&this->TimeToRunBeforeReturningControl);
  pBVar3 = BehaviorDesigner_Runtime_SharedVector2__op_Implicit
                     ((UnityEngine_Vector2_o)0x42b4000041c80000);
  this->MinMaxAngleOfPositionChange = pBVar3;
  func_0x00018044ee10(&this->MinMaxAngleOfPositionChange);
  pBVar3 = BehaviorDesigner_Runtime_SharedVector2__op_Implicit
                     ((UnityEngine_Vector2_o)0x4140000040a00000);
  this->MinMaxRangeFromTarget = pBVar3;
  func_0x00018044ee10(&this->MinMaxRangeFromTarget);
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder);
  pWVar4 = World_Characters_Enemies_Navigation_SharedMovementState__op_Implicit(2)
  ;
  this->super.m_MovementState = pWVar4;
  func_0x00018044ee10(&this->super.m_MovementState);
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.2);
  this->super.m_ArriveDistance = pBVar2;
  func_0x00018044ee10();
  pBVar5 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->super.m_StopNavigationOnTaskEnd = pBVar5;
  func_0x00018044ee10(&this->super.m_StopNavigationOnTaskEnd,pBVar5);
  this->super.super.super.super.id = -1;
  pSVar1 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  this->super.super.super.super.friendlyName = pSVar1;
  func_0x00018044ee10(&this->super.super.super.super.friendlyName,pSVar1,in_R8,in_R9,
                      unaff_RBX);
  this->super.super.super.super.instant = true;
  this->super.super.super.super.referenceID = -1;
  return;
}


