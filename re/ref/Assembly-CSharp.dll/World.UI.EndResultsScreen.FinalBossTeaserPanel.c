// RVA 0x868f20


void World_UI_EndResultsScreen_FinalBossTeaserPanel__Awake
               (World_UI_EndResultsScreen_FinalBossTeaserPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  Helpers_Animation_AnimationStateChangedEventReceiver_o *pHVar1;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_AnimatorStateEventInfo__o *source;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_AnimatorStateInfo_o *pUVar4;
  System_Action_T0__T1__T2__T3__o *listener;
  UnityEngine_U2D_SpriteShapeSegment_Fields UStack_58;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int32_t iStack_38;
  UnityEngine_AnimatorStateInfo_o UStack_30;
  
  __this_00 = this->_animator;
  iStack_38 = 0;
  UStack_58.m_GeomIndex = 0;
  UStack_58.m_IndexCount = 0;
  UStack_58.m_VertexCount = 0;
  UStack_58.m_SpriteIndex = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    pUVar4 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                       (&UStack_30,__this_00,0);
    UStack_58.m_GeomIndex = (pUVar4->fields).m_Name;
    UStack_58.m_IndexCount = (pUVar4->fields).m_Path;
    UStack_58.m_VertexCount = (pUVar4->fields).m_FullPath;
    UStack_58.m_SpriteIndex = (int32_t)(pUVar4->fields).m_NormalizedTime;
    uStack_48._0_4_ = (pUVar4->fields).m_Length;
    uStack_48._4_4_ = (pUVar4->fields).m_Speed;
    uStack_40._0_4_ = (pUVar4->fields).m_SpeedMultiplier;
    uStack_40._4_4_ = (pUVar4->fields).m_Tag;
    iStack_38 = (pUVar4->fields).m_Loop;
    iVar3 = UnityEngine_UIElements_StyleBackgroundRepeat__get_keyword
                      ((UnityEngine_U2D_SpriteShapeSegment_o *)&UStack_58);
    pHVar1 = this->_animationStateChangedEventReceiver;
    this->_startingAnimationHash = iVar3;
    if (pHVar1 != (Helpers_Animation_AnimationStateChangedEventReceiver_o *)0x0) {
      __this_01 = this->_eventBinder;
      source = (pHVar1->fields).OnStateEnterEvent;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<AnimatorStateEventInfo>_TypeInfo);
      System_Action<AnimatorStateEventInfo>___ctor();
      if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (__this_01,(Helpers_Events_Event_T0__T1__T2__T3__o *)source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x869120


void World_UI_EndResultsScreen_FinalBossTeaserPanel__Show
               (World_UI_EndResultsScreen_FinalBossTeaserPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *__this_00;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,true);
    obj = this->_animator;
    if (obj != (UnityEngine_Animator_o *)0x0) {
      iVar1 = this->_startingAnimationHash;
      if (DAT_184bf091e == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                      iVar1,0);
        DAT_184bf091e = '\x01';
      }
      if (obj != (UnityEngine_Animator_o *)0x0) {
        lVar2 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf0a38 == (code *)0x0) {
          _DAT_184bf0a38 = (code *)FUN_18044fe30(&UNK_183ab8620);
        }
                                                (*_DAT_184bf0a38)(lVar2,iVar1,0xffffffff,0xff800000);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x869170


void World_UI_EndResultsScreen_FinalBossTeaserPanel__TeaserTrailerShown
               (World_UI_EndResultsScreen_FinalBossTeaserPanel_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  char cVar3;
  uint32_t uVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *in_gameObjectID;
  UnityEngine_Component_o *__this_00;
  
  __this_00 = (UnityEngine_Component_o *)
              MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                        (
                        _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                        );
  if (__this_00 == (UnityEngine_Component_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  __this_00[0x12].klass = (UnityEngine_Component_c *)__this_00[0x12].monitor;
  func_0x00018044ee10(__this_00 + 0x12);
  AudioExtensions__SetValueWithLogging
            ((AK_Wwise_State_o *)__this_00[0x12].monitor);
  AudioExtensions__SetValueWithLogging((AK_Wwise_State_o *)__this_00[5].klass);
  plVar1 = (longlong *)__this_00[0x12].fields.super.m_CachedPtr;
  in_gameObjectID = UnityEngine_Component__get_gameObject(__this_00);
  if (plVar1 == (longlong *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  cVar3 = (**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
  if (cVar3 != '\0') {
    cVar3 = (**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
    if (cVar3 == '\0') {
      uVar4 = 0;
    }
    else {
      lVar5 = (**(code **)(*plVar1 + 0x178))(plVar1,*(undefined8 *)(*plVar1 + 0x180));
      if (lVar5 == 0) {
        /*NullRef*/ THROW();
        return;
      }
      uVar4 = *(uint32_t *)(lVar5 + 0x20);
    }
    uVar4 = AkSoundEngine__PostEvent(uVar4,in_gameObjectID);
    *(uint32_t *)(plVar1 + 5) = uVar4;
    return;
  }
  return;
}


// RVA 0x869060


void World_UI_EndResultsScreen_FinalBossTeaserPanel__BTN_ContinuePressed
               (World_UI_EndResultsScreen_FinalBossTeaserPanel_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->OnFinished;
  if (__this_00 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(__this_00);
  }
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,0)
    ;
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


// RVA 0x8690a0


void World_UI_EndResultsScreen_FinalBossTeaserPanel__OnAnimationStateEntered
               (World_UI_EndResultsScreen_FinalBossTeaserPanel_o *__this,
               Helpers_Animation_AnimatorStateEventInfo_o *stateInfo,MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  code *pcVar1;
  char cVar2;
  UnityEngine_GameObject_o *__this_01;
  
  cVar2 = func_0x000182133030((stateInfo->fields).DataKeyword);
  if (cVar2 != '\0') {
    __this_00 = this->OnFinished;
    if (__this_00 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_00);
    }
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_GameObject__SetActive(__this_01,false);
  }
  return;
}


// RVA 0x8691c0


void World_UI_EndResultsScreen_FinalBossTeaserPanel___ctor
               (World_UI_EndResultsScreen_FinalBossTeaserPanel_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this_00);
  this->OnFinished = __this_00;
  func_0x00018044ee10(&this->OnFinished);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


