// RVA 0x79f920


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget__OnAwake
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  
  pWVar1 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<NavMeshController>__)
  ;
  this->super._navMeshController = pWVar1;
  func_0x00018044ee10(&this->super._navMeshController,pWVar1);
  this->_lastKnownTargetGridCellId.fields = (World_MapGeneration_GridCellId_Fields)0x0;
  return;
}


// RVA 0x79f980


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget__OnBehaviorRestart
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  
  pWVar1 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<NavMeshController>__)
  ;
  this->super._navMeshController = pWVar1;
  func_0x00018044ee10(&this->super._navMeshController,pWVar1);
  this->_lastKnownTargetGridCellId.fields = (World_MapGeneration_GridCellId_Fields)0x0;
  return;
}


// RVA 0x79fa40


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget_o *__this,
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
                  this->TimeToCircleBeforeReturningControl;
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


// RVA 0x79fb10


int32_t BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  World_MapGeneration_MapGenerator_o *__this_01;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_02;
  World_MapGeneration_GridCellId_Fields WVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Object_o *x;
  longlong lVar5;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar6;
  World_MapGeneration_GridCellId_o targetGridCellId;
  float fVar7;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = this->Target;
  if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x00018079fcff;
  x = (UnityEngine_Object_o *)
      BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return 1;
  }
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630();
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630();
  }
  __this_01 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar5 + 0xb8);
  fVar7 = UnityEngine_Time__get_time();
  if (this->_whenToGiveUpControl <= fVar7) {
    return 2;
  }
  if (fVar7 < this->_nextUpdateTime) {
code_r0x00018079fc36:
    bVar3 = World_MapGeneration_NearbyNavMeshGenerator__get_IsFrameWhenRebuilt();
  }
  else {
    __this_02 = this->super._navMeshController;
    if (__this_02 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x00018079fcff;
    bVar3 = World_Characters_Enemies_Navigation_NavMeshController__get_PathPending
                      (__this_02);
    if (bVar3) goto code_r0x00018079fc36;
    bVar3 = true;
  }
  if (((x != (UnityEngine_Object_o *)0x0) &&
      (__this_03 = UnityEngine_GameObject__get_transform
                             ((UnityEngine_GameObject_o *)x),
      __this_03 != (UnityEngine_Transform_o *)0x0)) &&
     (pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_03),
     __this_01 != (World_MapGeneration_MapGenerator_o *)0x0)) {
    UStack_28.x = (pUVar6->fields).x;
    UStack_28.y = (pUVar6->fields).y;
    UStack_28.z = (pUVar6->fields).z;
    targetGridCellId =
         World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                   (__this_01,(UnityEngine_Vector3_o *)&UStack_28);
    if ((((bVar3 != false) ||
         (WVar1 = this->_lastKnownTargetGridCellId.fields,
         targetGridCellId.fields.X != WVar1.X)) || (targetGridCellId.fields.Y != WVar1.Y)) &&
       (bVar3 = BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget__CalculateNewPath
                          (__this,targetGridCellId), !bVar3)) {
      return 1;
    }
    return 3;
  }
code_r0x00018079fcff:
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x79f6b0


bool BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget__CalculateNewPath
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget_o *__this,
               World_MapGeneration_GridCellId_o targetGridCellId,MethodInfo *method)

{
  float fVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *__this_01;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_02;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector2_o range;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  fVar7 = UnityEngine_Time__get_time();
  pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->UpdateTimeFrequency;
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    fVar8 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    __this_00 = this->Target;
    this->_lastKnownTargetGridCellId.fields = targetGridCellId.fields;
    this->_nextUpdateTime = fVar8 + fVar7;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      __this_03 = (UnityEngine_GameObject_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                            );
      if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
        __this_04 = UnityEngine_GameObject__get_transform(__this_03);
        if (__this_04 != (UnityEngine_Transform_o *)0x0) {
          pUVar6 = UnityEngine_Transform__get_position(aUStack_88,__this_04);
          pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->TimeToCompleteOneCircle;
          if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
            fVar8 = (pUVar6->fields).x;
            fVar11 = (pUVar6->fields).y;
            fVar1 = (pUVar6->fields).z;
            fVar9 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                              (pBVar2,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            fVar10 = (float)FUN_1804e2b20(fVar7,fVar9);
            __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)
                        this->MinMaxRangeFromTarget;
            if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
              fVar10 = (fVar10 / fVar9 + fVar10 / fVar9) * 3.1415927;
              range = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                                (__this_01,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__
                                );
              fVar7 = (float)FUN_1804e2b20(fVar7,fVar9 + fVar9);
              fVar7 = UnityRandomExtensions__GetLerpedValueInRange
                                (range,fVar7 / (fVar9 + fVar9));
              fVar9 = (float)FUN_1804e3840(fVar10);
              aUStack_88[0].fields.y = (float)FUN_1804e31f0(fVar10);
              aUStack_88[0].fields.y = aUStack_88[0].fields.y * fVar7;
              fVar11 = aUStack_88[0].fields.y + fVar11;
              __this_02 = this->super._navMeshController;
              if (__this_02 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                aUStack_88[0].fields.z = 0.0;
                aUStack_88[0].fields.x = fVar9 * fVar7;
                bVar4 = World_Characters_Enemies_Navigation_NavMeshController__SetTargetDestination
                                  (__this_02,
                                   (World_Characters_Enemies_Navigation_IAIMovementRequester_o *)
                                   __this,__this_04,(System_Nullable_float__o)0x0,aUStack_88);
                if (bVar4) {
                  this->super._LastSetTargetPosition_k__BackingField.fields.x =
                       fVar9 * fVar7 + fVar8;
                  this->super._LastSetTargetPosition_k__BackingField.fields.y = fVar11;
                  this->super._LastSetTargetPosition_k__BackingField.fields.z =
                       fVar1 + 0.0;
                }
                return bVar4;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x79fd10


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_CircleTarget_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  BehaviorDesigner_Runtime_SharedVector2_o *pBVar2;
  World_Characters_Enemies_Navigation_SharedMovementState_o *pWVar3;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar4;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.5);
  this->UpdateTimeFrequency = pBVar1;
  func_0x00018044ee10(&this->UpdateTimeFrequency);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(12.0);
  this->TimeToCompleteOneCircle = pBVar1;
  func_0x00018044ee10(&this->TimeToCompleteOneCircle);
  pBVar2 = BehaviorDesigner_Runtime_SharedVector2__op_Implicit
                     ((UnityEngine_Vector2_o)0x4140000040a00000);
  this->MinMaxRangeFromTarget = pBVar2;
  func_0x00018044ee10(&this->MinMaxRangeFromTarget);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.0);
  this->TimeToCircleBeforeReturningControl = pBVar1;
  func_0x00018044ee10(&this->TimeToCircleBeforeReturningControl);
  pWVar3 = World_Characters_Enemies_Navigation_SharedMovementState__op_Implicit(2)
  ;
  this->super.m_MovementState = pWVar3;
  func_0x00018044ee10(&this->super.m_MovementState);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.2);
  this->super.m_ArriveDistance = pBVar1;
  func_0x00018044ee10();
  pBVar4 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->super.m_StopNavigationOnTaskEnd = pBVar4;
  func_0x00018044ee10(&this->super.m_StopNavigationOnTaskEnd,pBVar4);
  this->super.super.super.super.id = -1;
  this->super.super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.super.friendlyName);
  this->super.super.super.super.instant = true;
  this->super.super.super.super.referenceID = -1;
  return;
}


