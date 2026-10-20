// RVA 0x20fdf20


void MoreMountains_TopDownEngine_TimeZone__TriggerButtonAction
               (MoreMountains_TopDownEngine_FinishLevel_o *__this,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._31_CheckNumberOfUses.methodPtr)();
  if (cVar1 != '\0') {
    MoreMountains_TopDownEngine_ButtonActivated__TriggerButtonAction
              ((MoreMountains_TopDownEngine_ButtonActivated_o *)__this);
                                            (*(__this->klass->vtable)._33_GoToNextLevel.methodPtr)
              (__this,(__this->klass->vtable)._33_GoToNextLevel.method);
    return;
  }
  return;
}


// RVA 0x20fdf70


void MoreMountains_TopDownEngine_TimeZone__TriggerExitAction
               (MoreMountains_TopDownEngine_TimeZone_o *__this,UnityEngine_GameObject_o *collider,
               MethodInfo *method)

{
  char cVar1;
  
  if (this->Mode == 1) {
    cVar1 = (*(__this->klass->vtable)._32_CheckConditions.methodPtr)
                      (__this,collider,(__this->klass->vtable)._32_CheckConditions.method);
    if (cVar1 != '\0') {
      cVar1 = (*(__this->klass->vtable)._30_TestForLastObject.methodPtr)
                        (__this,collider,(__this->klass->vtable)._30_TestForLastObject.method);
      if (cVar1 != '\0') {
        MoreMountains_Feedbacks_MMTimeScaleEvent__Trigger
                  (2,1.0,0.0,false,0.0,false,0,(MoreMountains_Tools_MMTweenType_o *)0x0,0.2,false,
                   (MoreMountains_Tools_MMTweenType_o *)0x0,0.2);
      }
    }
  }
  return;
}


// RVA 0x20fdea0


void MoreMountains_TopDownEngine_TimeZone__ControlTime
               (MoreMountains_TopDownEngine_TimeZone_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMTimeScaleEvent__Trigger
            (0,this->TimeScale,this->Duration,this->LerpTimeScale,
             this->LerpSpeed,this->Mode == 1,0,
             (MoreMountains_Tools_MMTweenType_o *)0x0,0.2,false,
             (MoreMountains_Tools_MMTweenType_o *)0x0,0.2);
  return;
}


// RVA 0x20fe020


void MoreMountains_TopDownEngine_TimeZone___ctor
               (MoreMountains_TopDownEngine_TimeZone_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMColors_StaticFields *pMVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  UnityEngine_LayerMask_o UVar8;
  UnityEngine_InputSystem_InputAction_o *__this_00;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  this->TimeScale = 0.5;
  this->Duration = 1.0;
  this->LerpTimeScale = true;
  this->LerpSpeed = 5.0;
  this->super.ButtonActivatedRequirement = 2;
  this->super.RequiresPlayerType = true;
  this->super.RequiresButtonActivationAbility = true;
  this->super.Activable = true;
  this->super.AutoActivationDelayResetsOnExit = true;
  this->super.ShouldUpdateState = true;
  this->super.OnlyOneActivationAtOnce = true;
  UVar8 = UnityEngine_UIElements_EasingFunction__op_Implicit(-1);
  this->super.TargetLayerMask.fields.m_Mask = (int32_t)UVar8.fields.m_Mask;
  this->super.UnlimitedActivations = true;
  __this_00 = (UnityEngine_InputSystem_InputAction_o *)
              func_0x00018044fd60(UnityEngine_InputSystem_InputAction_TypeInfo);
  UnityEngine_InputSystem_InputAction___ctor
            (__this_00,_Str_ButtonActivatedAction,1,_Str_Keyboard_space,_Str_Press_behavior_2_,
             (System_String_o *)0x0,(System_String_o *)0x0);
  UStack_28.m_Reference = (UnityEngine_InputSystem_InputActionReference_o *)0x0;
  UStack_28.m_UseReference = false;
  UStack_28._1_7_ = 0;
  UStack_28.m_Action = (UnityEngine_InputSystem_InputAction_o *)0x0;
  UnityEngine_InputSystem_InputActionProperty___ctor
            ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28,__this_00,(MethodInfo *)0x0
            );
  uVar7 = UStack_28._0_8_;
  this->super.InputSystemAction.fields.m_UseReference = UStack_28.m_UseReference;
  *(undefined3 *)&this->super.InputSystemAction.fields.field_0x1 = UStack_28._1_3_;
  *(undefined4 *)&this->super.InputSystemAction.fields.field_0x4 = UStack_28._4_4_;
  *(undefined4 *)&this->super.InputSystemAction.fields.m_Action =
       UStack_28.m_Action._0_4_;
  *(undefined4 *)((longlong)&this->super.InputSystemAction.fields.m_Action + 4) =
       UStack_28.m_Action._4_4_;
  this->super.InputSystemAction.fields.m_Reference = UStack_28.m_Reference;
  UStack_28._0_8_ = uVar7;
  func_0x00018044ee10(&this->super.InputSystemAction.fields.m_Action,0);
  this->super.UseVisualPrompt = true;
  this->super.ButtonPromptText = _Str_A;
  func_0x00018044ee10(&this->super.ButtonPromptText,_Str_A);
  if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
  }
  pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar1 = (pMVar2->LawnGreen).fields.g;
  fVar4 = (pMVar2->LawnGreen).fields.b;
  fVar5 = (pMVar2->LawnGreen).fields.a;
  this->super.ButtonPromptColor.fields.r = (pMVar2->LawnGreen).fields.r;
  this->super.ButtonPromptColor.fields.g = fVar1;
  this->super.ButtonPromptColor.fields.b = fVar4;
  this->super.ButtonPromptColor.fields.a = fVar5;
  pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar1 = (pMVar2->White).fields.r;
  fVar4 = (pMVar2->White).fields.g;
  fVar5 = (pMVar2->White).fields.b;
  fVar6 = (pMVar2->White).fields.a;
  this->super.AlwaysShowPrompt = true;
  this->super.ShowPromptWhenColliding = true;
  this->super.ButtonPromptTextColor.fields.r = fVar1;
  this->super.ButtonPromptTextColor.fields.g = fVar4;
  this->super.ButtonPromptTextColor.fields.b = fVar5;
  this->super.ButtonPromptTextColor.fields.a = fVar6;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar3->zeroVector).fields.y;
  fVar1 = (pUVar3->zeroVector).fields.z;
  this->super.PromptRelativePosition.fields.x = (pUVar3->zeroVector).fields.x;
  this->super.PromptRelativePosition.fields.y = fVar4;
  this->super.PromptRelativePosition.fields.z = fVar1;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar3->zeroVector).fields.y;
  fVar1 = (pUVar3->zeroVector).fields.z;
  this->super.PromptRotation.fields.x = (pUVar3->zeroVector).fields.x;
  this->super.PromptRotation.fields.y = fVar4;
  this->super.PromptRotation.fields.z = fVar1;
  ExampleSceneManagerController___ctor
            ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
  return;
}


