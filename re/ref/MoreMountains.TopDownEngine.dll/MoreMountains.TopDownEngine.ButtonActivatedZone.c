// RVA 0x20d66b0


void MoreMountains_TopDownEngine_ButtonActivatedZone___ctor
               (MoreMountains_TopDownEngine_GoToLevelEntryPoint_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMColors_StaticFields *pMVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  MoreMountains_TopDownEngine_FinishLevel_Fields *pMVar7;
  undefined8 uVar8;
  UnityEngine_LayerMask_o UVar9;
  UnityEngine_InputSystem_InputAction_o *__this_00;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  this->super.super.ButtonActivatedRequirement = 2;
  this->super.super.RequiresPlayerType = true;
  this->super.super.RequiresButtonActivationAbility = true;
  this->super.super.Activable = true;
  this->super.super.AutoActivationDelayResetsOnExit = true;
  this->super.super.ShouldUpdateState = true;
  this->super.super.OnlyOneActivationAtOnce = true;
  UVar9 = UnityEngine_UIElements_EasingFunction__op_Implicit(-1);
  this->super.super.TargetLayerMask.fields.m_Mask = (int32_t)UVar9.fields.m_Mask;
  this->super.super.UnlimitedActivations = true;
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
  uVar8 = UStack_28._0_8_;
  pMVar7 = &this->super;
  (pMVar7->super).InputSystemAction.fields.m_UseReference = UStack_28.m_UseReference;
  *(undefined3 *)&(pMVar7->super).InputSystemAction.fields.field_0x1 = UStack_28._1_3_;
  *(undefined4 *)&this->super.super.InputSystemAction.fields.field_0x4 = UStack_28._4_4_;
  *(undefined4 *)&this->super.super.InputSystemAction.fields.m_Action =
       UStack_28.m_Action._0_4_;
  *(undefined4 *)((longlong)&this->super.super.InputSystemAction.fields.m_Action + 4) =
       UStack_28.m_Action._4_4_;
  this->super.super.InputSystemAction.fields.m_Reference = UStack_28.m_Reference;
  UStack_28._0_8_ = uVar8;
  func_0x00018044ee10(&this->super.super.InputSystemAction.fields.m_Action,0);
  this->super.super.UseVisualPrompt = true;
  this->super.super.ButtonPromptText = _Str_A;
  func_0x00018044ee10(&this->super.super.ButtonPromptText,_Str_A);
  if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
  }
  pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar1 = (pMVar2->LawnGreen).fields.g;
  fVar4 = (pMVar2->LawnGreen).fields.b;
  fVar5 = (pMVar2->LawnGreen).fields.a;
  pMVar7 = &this->super;
  (pMVar7->super).ButtonPromptColor.fields.r = (pMVar2->LawnGreen).fields.r;
  (pMVar7->super).ButtonPromptColor.fields.g = fVar1;
  pMVar7 = &this->super;
  (pMVar7->super).ButtonPromptColor.fields.b = fVar4;
  (pMVar7->super).ButtonPromptColor.fields.a = fVar5;
  pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar1 = (pMVar2->White).fields.r;
  fVar4 = (pMVar2->White).fields.g;
  fVar5 = (pMVar2->White).fields.b;
  fVar6 = (pMVar2->White).fields.a;
  this->super.super.AlwaysShowPrompt = true;
  this->super.super.ShowPromptWhenColliding = true;
  this->super.super.ButtonPromptTextColor.fields.r = fVar1;
  this->super.super.ButtonPromptTextColor.fields.g = fVar4;
  this->super.super.ButtonPromptTextColor.fields.b = fVar5;
  this->super.super.ButtonPromptTextColor.fields.a = fVar6;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar3->zeroVector).fields.y;
  fVar1 = (pUVar3->zeroVector).fields.z;
  pMVar7 = &this->super;
  (pMVar7->super).PromptRelativePosition.fields.x = (pUVar3->zeroVector).fields.x;
  (pMVar7->super).PromptRelativePosition.fields.y = fVar4;
  this->super.super.PromptRelativePosition.fields.z = fVar1;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar3->zeroVector).fields.y;
  fVar1 = (pUVar3->zeroVector).fields.z;
  pMVar7 = &this->super;
  (pMVar7->super).PromptRotation.fields.x = (pUVar3->zeroVector).fields.x;
  (pMVar7->super).PromptRotation.fields.y = fVar4;
  this->super.super.PromptRotation.fields.z = fVar1;
  ExampleSceneManagerController___ctor
            ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
  return;
}


