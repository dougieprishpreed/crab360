// RVA 0x80b5c0


bool World_UI_ADeviceCursor__get_IsActiveDevice(World_UI_ADeviceCursor_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  
  iVar1 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
  iVar2 = (*(__this->klass->vtable)._4_unknown.methodPtr)
                    (__this,(__this->klass->vtable)._4_unknown.method);
  return iVar1 == iVar2;
}


// RVA 0x80b1a0


void World_UI_ADeviceCursor__Start(World_UI_ADeviceCursor_o *__this,MethodInfo *method)

{
  bool bVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  UnityEngine_Object_o *x;
  Helpers_Events_Event_o *pHVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  System_Action_o *pSVar7;
  
  pHVar2 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->OnGameDeviceChanged;
  __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
              func_0x00018044fd60(System_Action<EGameDevice>_TypeInfo);
  System_Action<int>___ctor
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)(__this->klass->vtable)._7_GameInput_OnGameDeviceChanged.method);
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar2,source,(System_Action_T0__T1__T2__T3__o *)__this_00,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<EGameDevice>__);
    (*(__this->klass->vtable)._7_GameInput_OnGameDeviceChanged.methodPtr)(__this);
    x = (UnityEngine_Object_o *)this->_cursornisationVisualsParent;
    bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar6) {
code_r0x00018080b525:
                                              (*(__this->klass->vtable)._5_ContinueStart.methodPtr)
                (__this,(__this->klass->vtable)._5_ContinueStart.method);
      return;
    }
    pHVar2 = this->_eventBinder;
    if (*(int *)&(GameFlow_GameFlowController_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameFlow_GameFlowController_TypeInfo);
    }
    pHVar3 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind(pHVar2,pHVar3,pSVar7,false,1000);
      pHVar2 = this->_eventBinder;
      pHVar3 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeFinished;
      pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar2,pHVar3,pSVar7,false,1000);
        bVar6 = GameFlow_GameFlowController_TypeInfo->static_fields->
                _IsChangingScenes_k__BackingField;
        pUVar4 = this->_regularVisualsParent;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          bVar1 = GameSettings_Settings_TypeInfo->static_fields->__preventCursornisation;
          UnityEngine_GameObject__SetActive(pUVar4,bVar6 == false);
          pUVar4 = this->_cursornisationVisualsParent;
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive
                      (pUVar4,(bool)(bVar1 == false & bVar6));
            goto code_r0x00018080b525;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80b010


void World_UI_ADeviceCursor__GameInput_OnGameDeviceChanged
               (World_UI_ADeviceCursor_o *__this,int32_t activeDevice,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  int iVar3;
  UnityEngine_GameObject_o *obj;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  iVar3 = (*(__this->klass->vtable)._4_unknown.methodPtr)
                    (__this,(__this->klass->vtable)._4_unknown.method);
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  activeDevice == iVar3,0,in_R9,unaff_RSI);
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
                                            (*_DAT_184bf3140)(lVar1,activeDevice == iVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80b070


void World_UI_ADeviceCursor__OnLoadingStateChanged
               (World_UI_ADeviceCursor_o *__this,MethodInfo *method)

{
  bool bVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  byte bVar6;
  undefined7 uVar7;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  bVar1 = GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField;
  pUVar3 = this->_regularVisualsParent;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    bVar2 = GameSettings_Settings_TypeInfo->static_fields->__preventCursornisation;
    uVar7 = (undefined7)((ulonglong)GameSettings_Settings_TypeInfo->static_fields >> 8);
    UnityEngine_GameObject__SetActive(pUVar3,bVar1 == false);
    pUVar3 = this->_cursornisationVisualsParent;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      bVar6 = bVar2 == false & bVar1;
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      CONCAT71(uVar7,bVar6),0,in_R9,unaff_RSI);
        DAT_184bf30c0 = '\x01';
      }
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        lVar4 = (pUVar3->fields).super.m_CachedPtr;
        if (lVar4 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar3);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar4,bVar6);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80b550


void World_UI_ADeviceCursor___ctor(World_UI_ADeviceCursor_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


