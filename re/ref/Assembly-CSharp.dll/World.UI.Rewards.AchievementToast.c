// RVA 0x5dc980


void World_UI_Rewards_AchievementToast__set_IsReady
               (UnityEngine_Accessibility_AccessibilityNodeData_o *__this,bool value,
               MethodInfo *method)

{
  this->_implementsSelected_k__BackingField = value;
  return;
}


// RVA 0x8290f0


void World_UI_Rewards_AchievementToast__Start
               (World_UI_Rewards_AchievementToast_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  Helpers_Animation_AnimationStateChangedEventReceiver_o *pHVar1;
  Helpers_Events_EventBinder_o *__this_02;
  Helpers_Events_Event_AnimatorStateEventInfo__o *source;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_03;
  System_Action_T0__T1__T2__T3__o *listener;
  
  pHVar1 = this->_animationStateChangedEventReceiver;
  if (pHVar1 != (Helpers_Animation_AnimationStateChangedEventReceiver_o *)0x0) {
    __this_02 = this->_eventBinder;
    source = (pHVar1->fields).OnStateExitEvent;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<AnimatorStateEventInfo>_TypeInfo);
    System_Action<AnimatorStateEventInfo>___ctor();
    if (__this_02 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (__this_02,(Helpers_Events_Event_T0__T1__T2__T3__o *)source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
      __this_00 = this->_animator;
      if (*(int *)&(World_UI_Rewards_AchievementToast_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_Rewards_AchievementToast_TypeInfo);
      }
      if (__this_00 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__ResetTrigger
                  (__this_00,
                   World_UI_Rewards_AchievementToast_TypeInfo->static_fields->
                   TRIGGER_TOAST_ANIM_HASH);
        __this_03 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_03,false);
          __this_01 = this->OnToastReady;
          this->_IsReady_k__BackingField = true;
          if (__this_01 != (Helpers_Events_Event_o *)0x0) {
            Helpers_Events_Event__Invoke(__this_01);
          }
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8291c0


bool World_UI_Rewards_AchievementToast__TryShow
               (World_UI_Rewards_AchievementToast_o *__this,int32_t achievement,MethodInfo *method)

{
  longlong *plVar1;
  UnityEngine_UI_Image_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar2;
  UnityEngine_Animator_o *__this_01;
  AK_Wwise_Event_o *pAVar3;
  code *pcVar4;
  char cVar5;
  undefined1 uVar6;
  longlong lVar7;
  Unlockables_AUnlockableInfoEntry_o *__this_02;
  System_String_o *pSVar8;
  UnityEngine_GameObject_o *pUVar9;
  
  if (this->_IsReady_k__BackingField == false) {
    return false;
  }
  this->_IsReady_k__BackingField = false;
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  plVar1 = (longlong *)**(longlong **)(lVar7 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    __this_02 = (Unlockables_AUnlockableInfoEntry_o *)
                (**(code **)(*plVar1 + 0x1d8))(plVar1,achievement);
    if ((__this_02 != (Unlockables_AUnlockableInfoEntry_o *)0x0) &&
       (__this_00 = this->_icon, __this_00 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(__this_00,(__this_02->fields)._icon);
      pTVar2 = this->_title;
      pSVar8 = Unlockables_AUnlockableInfoEntry__get_Title(__this_02);
      if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
                  (pTVar2,pSVar8,(pTVar2->klass->vtable)._66_set_text.method);
        pTVar2 = this->_description;
        Unlockables_AUnlockableInfoEntry__get_Description(__this_02);
        if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
          (*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2);
          pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar9,true);
            __this_01 = this->_animator;
            if (*(int *)&(World_UI_Rewards_AchievementToast_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_UI_Rewards_AchievementToast_TypeInfo);
            }
            if (__this_01 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetTrigger
                        (__this_01,
                         World_UI_Rewards_AchievementToast_TypeInfo->static_fields->
                         TRIGGER_TOAST_ANIM_HASH);
              pAVar3 = this->_showSfx;
              if (pAVar3 != (AK_Wwise_Event_o *)0x0) {
                cVar5 = (*(pAVar3->klass->vtable)._8_IsValid.methodPtr)();
                if (cVar5 != '\0') {
                  pAVar3 = this->_showSfx;
                  pUVar9 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this);
                  if (pAVar3 == (AK_Wwise_Event_o *)0x0) goto DAT_1808293a1;
                  AK_Wwise_Event__Post(pAVar3,pUVar9);
                }
                return true;
              }
            }
          }
        }
      }
    }
  }
DAT_1808293a1:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x828fe0


void World_UI_Rewards_AchievementToast__OnAnimStateExited
               (World_UI_Rewards_AchievementToast_o *__this,
               Helpers_Animation_AnimatorStateEventInfo_o *info,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = func_0x000182133030((info->fields).DataKeyword,_Str_FinishedAnimation,0);
  if (cVar1 != '\0') {
    World_UI_Rewards_AchievementToast__SetReady(__this);
  }
  return;
}


// RVA 0x829040


void World_UI_Rewards_AchievementToast__SetReady
               (World_UI_Rewards_AchievementToast_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_02;
  
  __this_00 = this->_animator;
  if (*(int *)&(World_UI_Rewards_AchievementToast_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_Rewards_AchievementToast_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__ResetTrigger
              (__this_00,
               World_UI_Rewards_AchievementToast_TypeInfo->static_fields->TRIGGER_TOAST_ANIM_HASH);
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_02,false);
      __this_01 = this->OnToastReady;
      this->_IsReady_k__BackingField = true;
      if (__this_01 != (Helpers_Events_Event_o *)0x0) {
        Helpers_Events_Event__Invoke(__this_01);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x829400


void World_UI_Rewards_AchievementToast___ctor
               (World_UI_Rewards_AchievementToast_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this_00);
  this->OnToastReady = __this_00;
  func_0x00018044ee10(&this->OnToastReady);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


// RVA 0x8293b0


void World_UI_Rewards_AchievementToast___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_TriggerToast);
  World_UI_Rewards_AchievementToast_TypeInfo->static_fields->TRIGGER_TOAST_ANIM_HASH = iVar1;
  return;
}


