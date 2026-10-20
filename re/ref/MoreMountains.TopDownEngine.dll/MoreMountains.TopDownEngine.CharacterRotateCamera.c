// RVA 0x2101220


System_String_o *
MoreMountains_TopDownEngine_CharacterRotateCamera__HelpBoxText
          (MoreMountains_TopDownEngine_CharacterRotateCamera_o *__this,MethodInfo *method)

{
  return _Str_An_ability_that_will_let_the_Character_rotate_its_associated;
}


// RVA 0x2101250


void MoreMountains_TopDownEngine_CharacterRotateCamera__Initialization
               (MoreMountains_TopDownEngine_CharacterRotateCamera_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  code *pcVar3;
  UnityEngine_Camera_o *pUVar4;
  System_Collections_IEnumerator_o *routine;
  undefined8 uVar5;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pUVar4 = UnityEngine_Camera__get_main();
  this->_mainCamera = pUVar4;
  func_0x00018044ee10(&this->_mainCamera,pUVar4);
  routine = (System_Collections_IEnumerator_o *)
            (*(__this->klass->vtable)._40_DelayedInitialization.methodPtr)
                      (__this,(__this->klass->vtable)._40_DelayedInitialization.method);
  uVar5 = 0;
  UnityEngine_MonoBehaviour__StartCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,routine);
  if (this->AutoSetupInputManager == false) {
    return;
  }
  pMVar1 = this->super._inputManager;
  if (pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
    (pMVar1->fields).RotateInputBasedOnCameraDirection = true;
    pMVar2 = this->super._character;
    if ((pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
       (pMVar1 = this->super._inputManager,
       pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0)) {
                                              (*(pMVar1->klass->vtable)._68_SetCamera.methodPtr)
                (pMVar1,this->_mainCamera,
                 CONCAT71((int7)((ulonglong)uVar5 >> 8),(pMVar2->fields).CharacterDimension == 1),
                 (pMVar1->klass->vtable)._68_SetCamera.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2101030


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_CharacterRotateCamera__DelayedInitialization
          (MoreMountains_TopDownEngine_CharacterRotateCamera_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be74cb == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_TopDownEngine_CharacterRotateCamera_<DelayedInitialization>d__16_TypeInfo
                 );
    cRam0000000184be74cb = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_CharacterRotateCamera_<DelayedInitialization>d__16_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x21010a0


void MoreMountains_TopDownEngine_CharacterRotateCamera__GetCurrentCamera
               (MoreMountains_TopDownEngine_CharacterRotateCamera_o *__this,MethodInfo *method)

{
  Unity_Cinemachine_CinemachineBrain_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Camera_o *__this_00;
  code *pcVar4;
  Unity_Cinemachine_CinemachineBrain_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = this->_mainCamera;
  if (__this_00 == (UnityEngine_Camera_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (Unity_Cinemachine_CinemachineBrain_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this_00,
                      _Method_UnityEngine_Component_GetComponent<CinemachineBrain>__);
  ppUVar1 = &this->_brain;
  this->_brain = pUVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x21011c0


void MoreMountains_TopDownEngine_CharacterRotateCamera__HandleInput
               (MoreMountains_TopDownEngine_CharacterRotateCamera_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  code *pcVar2;
  MethodInfo *in_R8;
  float fVar3;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (this->InputAuthorized != false) {
    pMVar1 = this->super._inputManager;
    if (pMVar1 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    fVar3 = (float)(*(pMVar1->klass->vtable)._43_get_CameraRotationInput.methodPtr)
                             (pMVar1,(pMVar1->klass->vtable)._43_get_CameraRotationInput.method);
    this->_requestedCameraAngle = fVar3 * this->CameraRotationSpeed;
  }
  return;
}


// RVA 0x21013f0


void MoreMountains_TopDownEngine_CharacterRotateCamera__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterRotateCamera_o *__this,MethodInfo *method)

{
  char cVar1;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  cVar1 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar1 != '\0') {
                                            (*(__this->klass->vtable)._43_RotateCamera.methodPtr)
              (__this,(__this->klass->vtable)._43_RotateCamera.method);
    return;
  }
  return;
}


// RVA 0x2101440


void MoreMountains_TopDownEngine_CharacterRotateCamera__RotateCamera
               (MoreMountains_TopDownEngine_CharacterRotateCamera_o *__this,MethodInfo *method)

{
  float target;
  float rate;
  undefined8 uVar1;
  UnityEngine_Camera_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  MoreMountains_TopDownEngine_Character_o *pMVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Quaternion_o *pUVar8;
  Unity_Cinemachine_CinemachineCamera_o *pUVar9;
  float deltaTime;
  float fVar10;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Quaternion_Fields aUStack_48 [4];
  
  fVar10 = this->_targetRotationAngle;
  target = this->_requestedCameraAngle;
  rate = this->CameraInterpolationSpeed;
  deltaTime = UnityEngine_Time__get_deltaTime();
  fVar10 = MoreMountains_Tools_MMMaths__Lerp(fVar10,target,rate,deltaTime);
  pUVar9 = this->_virtualCamera;
  this->_targetRotationAngle = fVar10;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar9 = this->_virtualCamera;
    if (pUVar9 == (Unity_Cinemachine_CinemachineCamera_o *)0x0) goto code_r0x000182101734;
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar9);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182101734;
    UStack_68.z = this->RotationAxis.fields.z;
    UStack_68.x = this->RotationAxis.fields.x;
    UStack_68.y = this->RotationAxis.fields.y;
    UnityEngine_Transform__Rotate
              (pUVar5,(UnityEngine_Vector3_o *)&UStack_68,this->_targetRotationAngle,
               this->RotationSpace);
    pMVar6 = this->super._character;
    if (pMVar6 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x000182101734;
    pUVar9 = this->_virtualCamera;
code_r0x00018210160a:
    if (pUVar9 == (Unity_Cinemachine_CinemachineCamera_o *)0x0) goto code_r0x000182101734;
    if ((pMVar6->fields).CharacterDimension == 1) {
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar9);
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182101734;
      pUVar7 = UnityEngine_Transform__get_localEulerAngles
                         ((UnityEngine_Vector3_o *)&UStack_68,pUVar5);
      fVar10 = (pUVar7->fields).y;
    }
    else {
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar9);
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182101734;
      pUVar7 = UnityEngine_Transform__get_localEulerAngles
                         ((UnityEngine_Vector3_o *)&UStack_68,pUVar5);
      fVar10 = (pUVar7->fields).z;
    }
    this->_cameraDirectionAngle = fVar10;
  }
  else {
    pUVar2 = this->_mainCamera;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pUVar2 = this->_mainCamera;
      if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto code_r0x000182101734;
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar2);
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182101734;
      UStack_68.z = this->RotationAxis.fields.z;
      UStack_68.x = this->RotationAxis.fields.x;
      UStack_68.y = this->RotationAxis.fields.y;
      UnityEngine_Transform__Rotate
                (pUVar5,(UnityEngine_Vector3_o *)&UStack_68,this->_targetRotationAngle,
                 this->RotationSpace);
      pMVar6 = this->super._character;
      if (pMVar6 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x000182101734;
      pUVar9 = (Unity_Cinemachine_CinemachineCamera_o *)this->_mainCamera;
      goto code_r0x00018210160a;
    }
  }
  UStack_68.x = this->RotationAxis.fields.x;
  UStack_68.y = this->RotationAxis.fields.y;
  UStack_68.z = this->RotationAxis.fields.z;
  pUVar8 = UnityEngine_Quaternion__AngleAxis
                     ((UnityEngine_Quaternion_o *)aUStack_48,this->_cameraDirectionAngle,
                      (UnityEngine_Vector3_o *)&UStack_68);
  UStack_68.x = this->RotationForward.fields.x;
  UStack_68.y = this->RotationForward.fields.y;
  UStack_68.z = this->RotationForward.fields.z;
  aUStack_48[0].x = (pUVar8->fields).x;
  aUStack_48[0].y = (pUVar8->fields).y;
  aUStack_48[0].z = (pUVar8->fields).z;
  aUStack_48[0].w = (pUVar8->fields).w;
  pUVar7 = UnityEngine_Quaternion__op_Multiply
                     (&UStack_58,(UnityEngine_Quaternion_o *)aUStack_48,
                      (UnityEngine_Vector3_o *)&UStack_68);
  pMVar6 = this->super._character;
  uVar1._0_4_ = (pUVar7->fields).x;
  uVar1._4_4_ = (pUVar7->fields).y;
  fVar10 = (pUVar7->fields).z;
  this->_cameraDirection.fields.x = (float)uVar1;
  this->_cameraDirection.fields.y = uVar1._4_4_;
  this->_cameraDirection.fields.z = fVar10;
  if (pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    UStack_68._0_8_ = uVar1;
    UStack_68.z = fVar10;
    (*(pMVar6->klass->vtable)._44_SetCameraDirection.methodPtr)
              (pMVar6,&UStack_68,(pMVar6->klass->vtable)._44_SetCameraDirection.method);
    return;
  }
code_r0x000182101734:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x21013a0


void MoreMountains_TopDownEngine_CharacterRotateCamera__OnMMEvent
               (MoreMountains_TopDownEngine_CharacterRotateCamera_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *engineEvent,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if ((cVar1 != '\0') && ((engineEvent->fields).EventType == 1)) {
    (*(__this->klass->vtable)._11_Initialization.methodPtr)
              (__this,(__this->klass->vtable)._11_Initialization.method);
  }
  return;
}


// RVA 0x2101350


void MoreMountains_TopDownEngine_CharacterRotateCamera__OnEnable
               (MoreMountains_TopDownEngine_CharacterRotateCamera_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar5;
  MethodInfo *in_R8;
  
  if (cRam0000000184be74ce == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    cRam0000000184be74ce = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__ +
        0x38) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2101300


void MoreMountains_TopDownEngine_CharacterRotateCamera__OnDestroy
               (MoreMountains_TopDownEngine_CharacterRotateCamera_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  MoreMountains_TopDownEngine_CharacterRotateCamera_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be74cf == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184be74cf = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__ + 0x38
        ) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pMVar5 = (MoreMountains_TopDownEngine_CharacterRotateCamera_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pMVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


// RVA 0x2101740


void MoreMountains_TopDownEngine_CharacterRotateCamera___ctor
               (MoreMountains_TopDownEngine_CharacterRotateCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->forwardVector).fields.y;
  fVar1 = (pUVar2->forwardVector).fields.z;
  this->RotationForward.fields.x = (pUVar2->forwardVector).fields.x;
  this->RotationForward.fields.y = fVar3;
  this->RotationForward.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->upVector).fields.y;
  fVar1 = (pUVar2->upVector).fields.z;
  this->RotationAxis.fields.x = (pUVar2->upVector).fields.x;
  this->RotationAxis.fields.y = fVar3;
  this->RotationAxis.fields.z = fVar1;
  this->CameraRotationSpeed = 3.0;
  this->CameraInterpolationSpeed = 0.2;
  this->InputAuthorized = true;
  this->AutoSetupInputManager = true;
  this->super.AbilityPermitted = true;
  return;
}


