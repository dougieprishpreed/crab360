// RVA 0x656bc0


bool World_Evolutions_UI_AAbilityChoiceCardUI__get_IsShowing
               (UnityEngine_Timeline_SignalEmitter_o *__this,MethodInfo *method)

{
  return this->m_EmitOnce;
}


// RVA 0x656bd0


void World_Evolutions_UI_AAbilityChoiceCardUI__set_IsShowing
               (Unity_Hierarchy_HierarchySearchQueryDescriptor_o *__this,bool value,
               MethodInfo *method)

{
  this->_Invalid_k__BackingField = value;
  return;
}


// RVA 0x6567a0


void World_Evolutions_UI_AAbilityChoiceCardUI__Awake
               (World_Evolutions_UI_AAbilityChoiceCardUI_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  pMVar1 = this->_onRevealFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->_onShowFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->_onStartHoverFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->_onFinishedHoverFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->_onChosenFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->_hideWhenDiscardedFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->_hideAfterChosenFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  return;
}


// RVA 0x6569b0


void World_Evolutions_UI_AAbilityChoiceCardUI__Hide
               (World_Evolutions_UI_AAbilityChoiceCardUI_o *__this,int32_t hideMode,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_Type_o *arg0;
  undefined8 uVar4;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar5;
  System_NotSupportedException_o *__this_00;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar6;
  int32_t aiStackX_20 [2];
  
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    bVar2 = UnityEngine_GameObject__get_activeSelf(pUVar3);
    if (!bVar2) {
      return;
    }
    pMVar6 = this->_onRevealFeedback;
    if (pMVar6 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      (*(pMVar6->klass->vtable)._33_StopFeedbacks.methodPtr)
                (pMVar6,(pMVar6->klass->vtable)._33_StopFeedbacks.method);
      pMVar6 = this->_onRevealFeedback;
      if (pMVar6 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
        (*(pMVar6->klass->vtable)._36_ResetFeedbacks.methodPtr)();
        if (hideMode != 0) {
          if (hideMode == 1) {
            pMVar6 = this->_onChosenFeedback;
          }
          else {
            if (hideMode != 2) {
              arg0 = System_Object__GetType((Il2CppObject *)__this);
              aiStackX_20[0] = hideMode;
              uVar4 = func_0x00018044faf0(&
                                          World_Evolutions_UI_AAbilityChoiceCardUI_EHideMode_TypeInfo
                                         );
              arg2 = (Il2CppObject *)func_0x00018044ede0(uVar4,aiStackX_20);
              arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EHideMode);
              pSVar5 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported___1___2_);
              pSVar5 = System_String__Format
                                 (pSVar5,(Il2CppObject *)arg0,arg1,arg2);
              uVar4 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
              __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar4);
              System_NotSupportedException___ctor(__this_00,pSVar5);
              uVar4 = func_0x00018044faf0(&Method_World_Evolutions_UI_AAbilityChoiceCardUI_Hide__);
              FUN_18044fd80(__this_00,uVar4);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            pMVar6 = this->_hideWhenDiscardedFeedback;
          }
          if (pMVar6 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
            return;
          }
          (*(pMVar6->klass->vtable)._14_PlayFeedbacks.methodPtr)
                    (pMVar6,(pMVar6->klass->vtable)._14_PlayFeedbacks.method);
          return;
        }
        pUVar3 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar3,false);
          this->_IsShowing_k__BackingField = false;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6568f0


void World_Evolutions_UI_AAbilityChoiceCardUI__GreyOut
               (World_Evolutions_UI_AAbilityChoiceCardUI_o *__this,
               System_Nullable_float__o greyOutTimeOverride,MethodInfo *method)

{
  General_ImageManipulators_GreyscaleMaterialController_o *__this_00;
  code *pcVar1;
  float duration;
  System_Nullable_float__Fields SStackX_10;
  
  SStackX_10 = greyOutTimeOverride.fields;
  if (SStackX_10.hasValue == false) {
    duration = this->_timeToChangeGreyscale;
  }
  else {
    duration = System_Nullable<float>__get_Value
                         ((System_Nullable_float__o)&SStackX_10,
                          _Method_System_Nullable<float>_get_Value__);
  }
  __this_00 = this->_greyscaleMaterialController;
  if (__this_00 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
    General_ImageManipulators_GreyscaleMaterialController__TweenGreyScale
              (__this_00,0.0,1.0,duration);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x656b30


void World_Evolutions_UI_AAbilityChoiceCardUI__SetPercentageOfChosenFromPoll
               (World_Evolutions_UI_AAbilityChoiceCardUI_o *__this,float percentage,bool isTopPick,
               MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  UnityEngine_Localization_LocalizedString_o *locKey;
  TMPro_TextMeshProUGUI_o *pTVar2;
  Twitch_UI_PollChosenPercentageFeedbackUI_o *__this_00;
  code *pcVar3;
  System_String_o *value;
  UnityEngine_GameObject_o *__this_01;
  float in_XMM0_Da;
  
  __this_00 = this->_pollChosenPercentageFeedbackUI;
  if (__this_00 == (Twitch_UI_PollChosenPercentageFeedbackUI_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bddc5a == '\0') {
    il2cpp_init_metadata(&Str_0___);
    in_XMM0_Da = (float)il2cpp_init_metadata(&Str_Percentage);
    cRam0000000184bddc5a = '\x01';
  }
  pUVar1 = (__this_00->fields)._pollPercentageChosenResultLocKeyHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    locKey = (pUVar1->fields).m_StringReference;
    value = System_Single__ToString(in_XMM0_Da,_Str_0___);
    LocalizedStringExt__SetVariable(locKey,_Str_Percentage,value);
    pTVar2 = (__this_00->fields)._pollPercentageChosenResultText;
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar2->klass->vtable)._23_set_color.methodPtr)();
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,true);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x656980


void World_Evolutions_UI_AAbilityChoiceCardUI__HidePollChosenState
               (World_Evolutions_UI_AAbilityChoiceCardUI_o *__this,MethodInfo *method)

{
  Twitch_UI_PollChosenPercentageFeedbackUI_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_pollChosenPercentageFeedbackUI;
  if (__this_00 == (Twitch_UI_PollChosenPercentageFeedbackUI_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  obj = UnityEngine_Component__get_gameObject
                  ((UnityEngine_Component_o *)__this_00);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,
                    0);
      DAT_184bf30c0 = '\x01';
    }
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar1 = (obj->fields).super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x656bb0


void World_Evolutions_UI_AAbilityChoiceCardUI___ctor
               (World_Evolutions_UI_AAbilityChoiceCardUI_o *__this,MethodInfo *method)

{
  this->_timeToChangeGreyscale = 1.5;
  return;
}


// RVA 0x656b60


void World_Evolutions_UI_AAbilityChoiceCardUI___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Idle);
  World_Evolutions_UI_AAbilityChoiceCardUI_TypeInfo->static_fields->REVEAL_IDLE_ANIM_HASH = iVar1;
  return;
}


