// RVA 0x793860


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_MatchTarget__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_MatchTarget_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *pUVar3;
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    go = (UnityEngine_GameObject_o *)
         BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                    _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                  ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,go);
    y = (UnityEngine_Object_o *)this->prevGameObject;
    bVar2 = UnityEngine_Object__op_Inequality(x,y);
    if (bVar2) {
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018079394f;
      pUVar3 = (UnityEngine_Animator_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Animator>__);
      this->animator = pUVar3;
      func_0x00018044ee10(&this->animator,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x00018079394f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x793960


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_MatchTarget__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_MatchTarget_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  UnityEngine_Animator_o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_02;
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  int32_t iVar7;
  UnityEngine_Quaternion_Fields UStack_48;
  UnityEngine_Vector3Int_o UStack_38;
  UnityEngine_Vector4_Fields UStack_28;
  UnityEngine_Vector4_Fields UStack_18;
  
  x = (UnityEngine_Object_o *)this->animator;
  bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar6) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->matchPosition;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      __this_01 = this->animator;
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                (&UStack_38,__this_00,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      __this_02 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)
                  this->matchRotation;
      if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
                  ((UnityEngine_Vector4_o *)&UStack_18,__this_02,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
        UStack_48.x = this->weightMaskPosition.fields.x;
        UStack_48.y = this->weightMaskPosition.fields.y;
        iVar7 = this->targetBodyPart;
        UStack_28.x = 0.0;
        UStack_28.y = 0.0;
        UStack_28.z = 0.0;
        UStack_28.w = 0.0;
        UStack_48.z = this->weightMaskPosition.fields.z;
        UnityEngine_BoundingSphere___ctor
                  ((UnityEngine_MatchTargetWeightMask_o *)&UStack_28,
                   (UnityEngine_Vector3_o *)&UStack_48,this->weightMaskRotation);
        uVar4 = UStack_18._8_8_;
        uVar2 = UStack_18._0_8_;
        if (__this_01 != (UnityEngine_Animator_o *)0x0) {
          UStack_18.x = UStack_28.x;
          UStack_18.y = UStack_28.y;
          uVar3 = UStack_18._0_8_;
          UStack_18.z = UStack_28.z;
          UStack_18.w = UStack_28.w;
          uVar5 = UStack_18._8_8_;
          UStack_18.x = (float)uVar2;
          UStack_18.y = SUB84(uVar2,4);
          UStack_48.x = UStack_18.x;
          UStack_48.y = UStack_18.y;
          UStack_18.z = (float)uVar4;
          UStack_18.w = SUB84(uVar4,4);
          UStack_48.z = UStack_18.z;
          UStack_48.w = UStack_18.w;
          UStack_18._0_8_ = uVar3;
          UStack_18._8_8_ = uVar5;
          UnityEngine_Animator__MatchTarget
                    (__this_01,(UnityEngine_Vector3_o *)&UStack_38,
                     (UnityEngine_Quaternion_o *)&UStack_48,iVar7,
                     (UnityEngine_MatchTargetWeightMask_o *)&UStack_18,
                     this->startNormalizedTime,this->targetNormalizedTime);
          return 2;
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar7;
  }
  UnityEngine_Debug__LogWarning(_Str_Animator_is_null);
  return 1;
}


// RVA 0x793740


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_MatchTarget__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_MatchTarget_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  UnityEngine_Quaternion_StaticFields *pUVar3;
  float fVar4;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar5;
  BehaviorDesigner_Runtime_SharedQuaternion_o *pBVar6;
  UnityEngine_Quaternion_Fields UStack_18;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject);
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar2->zeroVector).fields.x;
  UStack_18.y = (pUVar2->zeroVector).fields.y;
  UStack_18.z = (pUVar2->zeroVector).fields.z;
  pBVar5 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  this->matchPosition = pBVar5;
  func_0x00018044ee10(&this->matchPosition,pBVar5);
  pUVar3 = UnityEngine_Quaternion_TypeInfo->static_fields;
  UStack_18.x = (pUVar3->identityQuaternion).fields.x;
  UStack_18.y = (pUVar3->identityQuaternion).fields.y;
  UStack_18.z = (pUVar3->identityQuaternion).fields.z;
  UStack_18.w = (pUVar3->identityQuaternion).fields.w;
  pBVar6 = BehaviorDesigner_Runtime_SharedQuaternion__op_Implicit
                     ((UnityEngine_Quaternion_o *)&UStack_18);
  this->matchRotation = pBVar6;
  func_0x00018044ee10(&this->matchRotation,pBVar6);
  this->targetBodyPart = 0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->weightMaskPosition.fields.x = (pUVar2->zeroVector).fields.x;
  this->weightMaskPosition.fields.y = fVar4;
  this->weightMaskPosition.fields.z = fVar1;
  this->weightMaskRotation = 0.0;
  this->startNormalizedTime = 0.0;
  this->targetNormalizedTime = 1.0;
  return;
}


// RVA 0x793b40


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_MatchTarget___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_MatchTarget_o *__this,
               MethodInfo *method)

{
  this->targetNormalizedTime = 1.0;
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


