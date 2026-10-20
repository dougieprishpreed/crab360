// RVA 0x20ec450


void MoreMountains_TopDownEngine_DialogueZone__OnEnable
               (MoreMountains_TopDownEngine_DialogueZone_o *__this,MethodInfo *method)

{
  UnityEngine_WaitForSeconds_o **ppUVar1;
  ulonglong *puVar2;
  float seconds;
  ulonglong uVar3;
  UnityEngine_WaitForSeconds_o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  ProgressManager__CreateSaveGame
            ((UnityEngine_TextCore_Text_TextHandle_o *)__this);
  seconds = this->TransitionTime;
  this->_currentIndex = 0;
  __this_00 = (UnityEngine_WaitForSeconds_o *)
              func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
  World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_00,seconds);
  ppUVar1 = &this->_transitionTimeWFS;
  this->_transitionTimeWFS = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20ecb30


void MoreMountains_TopDownEngine_DialogueZone__TriggerButtonAction
               (MoreMountains_TopDownEngine_DialogueZone_o *__this,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._31_CheckNumberOfUses.methodPtr)();
  if ((cVar1 != '\0') &&
     ((this->_playing == false || (this->ButtonHandled != false)))) {
    MoreMountains_TopDownEngine_ButtonActivated__TriggerButtonAction
              ((MoreMountains_TopDownEngine_ButtonActivated_o *)__this);
                                            (*(__this->klass->vtable)._33_StartDialogue.methodPtr)
              (__this,(__this->klass->vtable)._33_StartDialogue.method);
    return;
  }
  return;
}


// RVA 0x20ec640


void MoreMountains_TopDownEngine_DialogueZone__StartDialogue
               (MoreMountains_TopDownEngine_DialogueZone_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  MoreMountains_TopDownEngine_CharacterButtonActivation_o *pMVar2;
  Il2CppClass *pIVar3;
  UnityEngine_Collider2D_o *__this_00;
  UnityEngine_Collider_o *__this_01;
  UnityEngine_Font_o *x;
  UnityEngine_UI_Text_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  MoreMountains_TopDownEngine_DialogueBox_o *pMVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Bounds_o *pUVar10;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *p;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Vector3_o UStack_38;
  float fStack_2c;
  UnityEngine_Bounds_o UStack_28;
  
  pUVar1 = (UnityEngine_Object_o *)this->super._collider;
  bVar6 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pUVar1 = (UnityEngine_Object_o *)this->super._collider2D;
    bVar6 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar6) {
      return;
    }
  }
  if (((this->_activated == false) || (this->ActivableMoreThanOnce != false))
     && (this->_activable != false)) {
    if (this->CanMoveWhileTalking == false) {
      pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                         (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
      if (pIVar7 == (Il2CppObject *)0x0) goto code_r0x0001820ecb20;
      (*pIVar7->klass->vtable[0x1e].methodPtr)(pIVar7);
      if (this->super.ShouldUpdateState != false) {
        pMVar2 = this->super._characterButtonActivation;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pMVar2 = this->super._characterButtonActivation;
          if (((pMVar2 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0) ||
              (pIVar7 = UnityEngine_Component__GetComponentInParent<object>
                                  ((UnityEngine_Component_o *)pMVar2,
                                   _Method_UnityEngine_Component_GetComponentInParent<Character>__),
              pIVar7 == (Il2CppObject *)0x0)) ||
             (pIVar3 = pIVar7[8].klass, pIVar3 == (Il2CppClass *)0x0)) goto code_r0x0001820ecb20;
          (**(code **)((longlong)(pIVar3->_1).image + 0x1f8))(pIVar3,1);
        }
      }
    }
    if (this->_playing == false) {
      pMVar8 = this->DialogueBoxPrefab;
      pMVar8 = (MoreMountains_TopDownEngine_DialogueBox_o *)
               UnityEngine_Object__Instantiate<object>
                         ((Il2CppObject *)pMVar8,
                          _Method_UnityEngine_Object_Instantiate<DialogueBox>__);
      this->_dialogueBox = pMVar8;
      func_0x00018044ee10(&this->_dialogueBox);
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)this->super._collider2D,
                         (UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pMVar8 = this->_dialogueBox;
        if (pMVar8 == (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) goto code_r0x0001820ecb20;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pMVar8);
        __this_00 = this->super._collider2D;
        if (__this_00 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820ecb20;
        pUVar10 = UnityEngine_Collider2D__get_bounds(&UStack_28,__this_00);
        UStack_28.fields.m_Extents.fields.y = (pUVar10->fields).m_Extents.fields.y;
        UStack_28.fields.m_Extents.fields.z = (pUVar10->fields).m_Extents.fields.z;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ecb20;
        UStack_38.fields.x = (pUVar10->fields).m_Center.fields.x + this->Offset.fields.x;
        UStack_38.fields.y = (pUVar10->fields).m_Center.fields.y + this->Offset.fields.y;
        UStack_38.fields.z = (pUVar10->fields).m_Center.fields.z + this->Offset.fields.z;
        UnityEngine_Transform__set_position(pUVar9,&UStack_38);
      }
      pUVar1 = (UnityEngine_Object_o *)this->super._collider;
      bVar6 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pMVar8 = this->_dialogueBox;
        if (pMVar8 == (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) goto code_r0x0001820ecb20;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pMVar8);
        __this_01 = this->super._collider;
        if (__this_01 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820ecb20;
        pUVar10 = UnityEngine_Collider__get_bounds(&UStack_28,__this_01);
        UStack_28.fields.m_Extents.fields.y = (pUVar10->fields).m_Extents.fields.y;
        UStack_28.fields.m_Extents.fields.z = (pUVar10->fields).m_Extents.fields.z;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ecb20;
        UStack_38.fields.x = (pUVar10->fields).m_Center.fields.x + this->Offset.fields.x;
        UStack_38.fields.y = (pUVar10->fields).m_Center.fields.y + this->Offset.fields.y;
        UStack_38.fields.z = (pUVar10->fields).m_Center.fields.z + this->Offset.fields.z;
        UnityEngine_Transform__set_position(pUVar9,&UStack_38);
      }
      pMVar8 = this->_dialogueBox;
      if (pMVar8 == (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) {
code_r0x0001820ecb20:
        /*NullRef*/ THROW();
        return;
      }
      UStack_38.fields.x = this->TextColor.fields.r;
      UStack_38.fields.y = this->TextColor.fields.g;
      UStack_38.fields.z = this->TextColor.fields.b;
      fStack_2c = this->TextColor.fields.a;
      UStack_28.fields.m_Center.fields.x = this->TextBackgroundColor.fields.r;
      UStack_28.fields.m_Center.fields.y = this->TextBackgroundColor.fields.g;
      UStack_28.fields.m_Center.fields.z = this->TextBackgroundColor.fields.b;
      UStack_28.fields.m_Extents.fields.x = this->TextBackgroundColor.fields.a;
      (*(pMVar8->klass->vtable)._6_ChangeColor.methodPtr)
                (pMVar8,&UStack_28,&UStack_38,(pMVar8->klass->vtable)._6_ChangeColor.method);
      pMVar8 = this->_dialogueBox;
      if (pMVar8 == (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) goto code_r0x0001820ecb20;
      (*(pMVar8->klass->vtable)._5_ButtonActive.methodPtr)();
      if (this->BoxesFollowZone != false) {
        pMVar8 = this->_dialogueBox;
        if (pMVar8 == (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) goto code_r0x0001820ecb20;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pMVar8);
        __this_02 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if ((__this_02 == (UnityEngine_GameObject_o *)0x0) ||
           (p = UnityEngine_GameObject__get_transform(__this_02),
           pUVar9 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820ecb20;
        UnityEngine_Transform__set_parentInternal(pUVar9,p);
      }
      x = this->TextFont;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pMVar8 = this->_dialogueBox;
        if ((pMVar8 == (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) ||
           (pUVar4 = (pMVar8->fields).DialogueText, pUVar4 == (UnityEngine_UI_Text_o *)0x0))
        goto code_r0x0001820ecb20;
        UnityEngine_UI_Text__set_font(pUVar4,this->TextFont);
      }
      if (this->TextSize != 0) {
        pMVar8 = this->_dialogueBox;
        if ((pMVar8 == (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) ||
           (pUVar4 = (pMVar8->fields).DialogueText, pUVar4 == (UnityEngine_UI_Text_o *)0x0))
        goto code_r0x0001820ecb20;
        UnityEngine_UI_Text__set_fontSize(pUVar4,this->TextSize);
      }
      pMVar8 = this->_dialogueBox;
      if ((pMVar8 == (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) ||
         (pUVar4 = (pMVar8->fields).DialogueText, pUVar4 == (UnityEngine_UI_Text_o *)0x0))
      goto code_r0x0001820ecb20;
      UnityEngine_UI_Text__set_alignment(pUVar4,this->Alignment);
      this->_playing = true;
    }
    routine = (System_Collections_IEnumerator_o *)
              (*(__this->klass->vtable)._35_PlayNextDialogue.methodPtr)
                        (__this,(__this->klass->vtable)._35_PlayNextDialogue.method);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,routine);
  }
  return;
}


// RVA 0x20ec370


void MoreMountains_TopDownEngine_DialogueZone__EnableCollider
               (MoreMountains_TopDownEngine_DialogueZone_o *__this,bool status,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Collider_o *__this_01;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = (UnityEngine_Object_o *)this->super._collider2D;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = (UnityEngine_Behaviour_o *)this->super._collider2D;
    if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820ec43b;
    UnityEngine_Behaviour__set_enabled(__this_00,status);
  }
  pUVar1 = (UnityEngine_Object_o *)this->super._collider;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_01 = this->super._collider;
    if (__this_01 == (UnityEngine_Collider_o *)0x0) {
code_r0x0001820ec43b:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Collider__set_enabled(__this_01,status);
  }
  return;
}


// RVA 0x20ec560


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_DialogueZone__PlayNextDialogue
          (MoreMountains_TopDownEngine_DialogueZone_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_DialogueZone_<PlayNextDialogue>d__28_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20ec300


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_DialogueZone__AutoNextDialogue
          (MoreMountains_TopDownEngine_DialogueZone_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_DialogueZone_<AutoNextDialogue>d__29_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20ec5d0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_DialogueZone__Reactivate
          (MoreMountains_TopDownEngine_DialogueZone_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_DialogueZone_<Reactivate>d__30_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20ecb90


void MoreMountains_TopDownEngine_DialogueZone___ctor
               (MoreMountains_TopDownEngine_DialogueZone_o *__this,MethodInfo *method)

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
  
  this->TextBackgroundColor.fields.a = 1.0;
  this->TextBackgroundColor.fields.r = 0.0;
  this->TextBackgroundColor.fields.g = 0.0;
  this->TextBackgroundColor.fields.b = 0.0;
  this->TextColor.fields.r = 1.0;
  this->TextColor.fields.g = 1.0;
  this->TextColor.fields.b = 1.0;
  this->TextColor.fields.a = 1.0;
  this->TextSize = 0x28;
  this->Alignment = 4;
  this->FadeDuration = 0.2;
  this->TransitionTime = 0.2;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar3->zeroVector).fields.y;
  fVar1 = (pUVar3->zeroVector).fields.z;
  this->Offset.fields.x = (pUVar3->zeroVector).fields.x;
  this->Offset.fields.y = fVar4;
  this->Offset.fields.z = fVar1;
  this->CanMoveWhileTalking = true;
  this->ButtonHandled = true;
  this->MessageDuration = 3.0;
  this->ActivableMoreThanOnce = true;
  this->InactiveTime = 2.0;
  this->_activable = true;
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


