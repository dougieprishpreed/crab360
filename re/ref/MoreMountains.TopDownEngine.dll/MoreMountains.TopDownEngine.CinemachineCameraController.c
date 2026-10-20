// RVA 0x2102120


void MoreMountains_TopDownEngine_CinemachineCameraController__Awake
               (MoreMountains_TopDownEngine_CinemachineCameraController_o *__this,MethodInfo *method
               )

{
  Unity_Cinemachine_CinemachineCamera_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Unity_Cinemachine_CinemachineCamera_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pUVar4 = (Unity_Cinemachine_CinemachineCamera_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<CinemachineCamera>__);
  ppUVar1 = &this->_virtualCamera;
  this->_virtualCamera = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x21026e0


void MoreMountains_TopDownEngine_CinemachineCameraController__Start
               (MoreMountains_TopDownEngine_CinemachineCameraController_o *__this,MethodInfo *method
               )

{
  Unity_Cinemachine_CinemachineConfiner_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *pIVar4;
  UnityEngine_Collider_o *pUVar5;
  
  pUVar1 = this->_confiner;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (((bVar3) && (this->ConfineCameraToLevelBounds != false)) &&
     (bVar3 = MoreMountains_Tools_MMSingleton<object>__get_HasInstance
                        (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_HasInstance__),
     bVar3)) {
    pUVar1 = this->_confiner;
    pIVar4 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (pUVar5 = (UnityEngine_Collider_o *)
                 (*pIVar4->klass->vtable[9].methodPtr)(pIVar4,pIVar4->klass->vtable[9].method),
       pUVar1 != (Unity_Cinemachine_CinemachineConfiner_o *)0x0)) {
      (pUVar1->fields).m_BoundingVolume = pUVar5;
      func_0x00018044ee10(&(pUVar1->fields).m_BoundingVolume,pUVar5);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x2102640


void MoreMountains_TopDownEngine_CinemachineCameraController__StartFollowing
               (MoreMountains_TopDownEngine_CinemachineCameraController_o *__this,MethodInfo *method
               )

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  Unity_Cinemachine_CinemachineCamera_o *pUVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *pUVar4;
  
  if (this->FollowsAPlayer == false) {
    return;
  }
  (*(__this->klass->vtable)._7_set_FollowsPlayer.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)method >> 8),1),
             (__this->klass->vtable)._7_set_FollowsPlayer.method);
  pMVar1 = this->TargetCharacter;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pUVar2 = this->_virtualCamera;
    __this_00 = (UnityEngine_GameObject_o *)
                (*(pMVar1->klass->vtable)._16_get_CameraTarget.methodPtr)();
    if ((__this_00 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar4 = UnityEngine_GameObject__get_transform(__this_00),
       pUVar2 != (Unity_Cinemachine_CinemachineCamera_o *)0x0)) {
      (*(pUVar2->klass->vtable)._19_set_Follow.methodPtr)(pUVar2,pUVar4);
      pUVar2 = this->_virtualCamera;
      if (pUVar2 != (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
        UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true)
        ;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x21027b0


void MoreMountains_TopDownEngine_CinemachineCameraController__StopFollowing
               (MoreMountains_TopDownEngine_CinemachineCameraController_o *__this,MethodInfo *method
               )

{
  Unity_Cinemachine_CinemachineCamera_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  
  if (this->FollowsAPlayer == false) {
    return;
  }
  (*(__this->klass->vtable)._7_set_FollowsPlayer.methodPtr)
            (__this,0,(__this->klass->vtable)._7_set_FollowsPlayer.method);
  pUVar1 = this->_virtualCamera;
  if (pUVar1 != (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
    (*(pUVar1->klass->vtable)._19_set_Follow.methodPtr)
              (pUVar1,0,(pUVar1->klass->vtable)._19_set_Follow.method);
    pUVar1 = this->_virtualCamera;
    if (pUVar1 != (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,0
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (pUVar1 != (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(lVar2,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2102390


void MoreMountains_TopDownEngine_CinemachineCameraController__OnMMEvent
               (MoreMountains_TopDownEngine_CinemachineCameraController_o *__this,
               MoreMountains_TopDownEngine_MMCameraEvent_o *cameraEvent,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Cinemachine_CinemachineConfiner_o *pUVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  Unity_Cinemachine_CinemachineCamera_o *pUVar5;
  longlong lVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  longlong lVar10;
  Unity_Cinemachine_PrioritySettings_Fields UVar11;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar12;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar13;
  UnityEngine_Collider_o **ppUVar14;
  ulonglong uVar15;
  
  switch((cameraEvent->fields).EventType) {
  case 0:
    (*(__this->klass->vtable)._10_SetTarget.methodPtr)
              (__this,(cameraEvent->fields).TargetCharacter,
               (__this->klass->vtable)._10_SetTarget.method);
    break;
  case 1:
    pUVar3 = this->_confiner;
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0)
    ;
    if ((bVar8) && (this->ListenToSetConfinerEvents != false)) {
      pUVar3 = this->_confiner;
      if (pUVar3 != (Unity_Cinemachine_CinemachineConfiner_o *)0x0) {
        (pUVar3->fields).m_BoundingVolume = (cameraEvent->fields).Bounds;
        ppUVar14 = &(pUVar3->fields).m_BoundingVolume;
        if (_DAT_184bfa5b8 != 0) {
          uVar15 = (ulonglong)((uint)((ulonglong)ppUVar14 >> 0x12) & 0x7fff);
          do {
            uVar2 = *(ulonglong *)(uVar15 * 8 + 0x184c42760);
            puVar1 = (ulonglong *)(uVar15 * 8 + 0x184c42760);
            LOCK();
            bVar8 = uVar2 == *puVar1;
            if (bVar8) {
              *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar14 >> 0xc) & 0x3f);
            }
            UNLOCK();
          } while (!bVar8);
        }
        return;
      }
      goto DAT_1821025aa;
    }
    break;
  case 2:
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)(cameraEvent->fields).TargetCharacter,
                       (UnityEngine_Object_o *)0x0);
    if (bVar8) {
      pMVar4 = this->TargetCharacter;
      bVar8 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)(cameraEvent->fields).TargetCharacter,
                         (UnityEngine_Object_o *)pMVar4);
      if (bVar8) {
        return;
      }
    }
                                            (*(__this->klass->vtable)._11_StartFollowing.methodPtr)
              (__this,(__this->klass->vtable)._11_StartFollowing.method);
    return;
  case 3:
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)(cameraEvent->fields).TargetCharacter,
                       (UnityEngine_Object_o *)0x0);
    if (bVar8) {
      pMVar4 = this->TargetCharacter;
      bVar8 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)(cameraEvent->fields).TargetCharacter,
                         (UnityEngine_Object_o *)pMVar4);
      if (bVar8) {
        return;
      }
    }
                                            (*(__this->klass->vtable)._12_StopFollowing.methodPtr)
              (__this,(__this->klass->vtable)._12_StopFollowing.method);
    return;
  case 4:
    lVar10 = (*(__this->klass->vtable)._14_RefreshPosition.methodPtr)
                       (__this,(__this->klass->vtable)._14_RefreshPosition.method);
    if (lVar10 == 0) {
      uVar12 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
      __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar12);
      pSVar13 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
      System_NullReferenceException___ctor(__this_00,pSVar13);
      uVar12 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
      FUN_18044fd80(__this_00,uVar12);
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    if (__this != (MoreMountains_TopDownEngine_CinemachineCameraController_o *)0x0) {
      lVar6 = this->super.super.super.super.super.m_CachedPtr;
      if (lVar6 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  ((Il2CppObject *)__this,_Str_obj);
      }
      if (_DAT_184bf3238 == (code *)0x0) {
        _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
      }
      cVar9 = (*_DAT_184bf3238)(lVar6);
      if (cVar9 != '\0') {
        if (DAT_184bf31d7 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                       );
          DAT_184bf31d7 = '\x01';
        }
        lVar6 = this->super.super.super.super.super.m_CachedPtr;
        if (lVar6 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)__this);
        }
        if (_DAT_184bf3248 == (code *)0x0) {
          _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
        }
                                                (*_DAT_184bf3248)(lVar6,lVar10);
        return;
      }
      uVar12 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
      __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar12);
      pSVar13 = (System_String_o *)
                func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
      System_ArgumentException___ctor(__this_01,pSVar13);
      uVar12 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
      FUN_18044fd80(__this_01,uVar12);
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  case 5:
    pUVar5 = this->_virtualCamera;
    UVar11 = (Unity_Cinemachine_PrioritySettings_Fields)
             System_Data_SqlTypes_SqlInt32__op_Implicit(0);
    if (pUVar5 != (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
      (pUVar5->fields).super.Priority.fields = UVar11;
      return;
    }
DAT_1821025aa:
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x21025d0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_CinemachineCameraController__RefreshPosition
          (MoreMountains_TopDownEngine_CinemachineCameraController_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be74b7 == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_TopDownEngine_CinemachineCameraController_<RefreshPosition>d__16_TypeInfo
                 );
    cRam0000000184be74b7 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_CinemachineCameraController_<RefreshPosition>d__16_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x2102260


void MoreMountains_TopDownEngine_CinemachineCameraController__OnMMEvent
               (MoreMountains_TopDownEngine_CinemachineCameraController_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *topdownEngineEvent,
               MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_Collections_Generic_List_object__o *pSVar3;
  
  if ((topdownEngineEvent->fields).EventType == 0xd) {
    pIVar2 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
    if ((pIVar2 == (Il2CppObject *)0x0) ||
       (pSVar3 = (System_Collections_Generic_List_object__o *)
                 (*pIVar2->klass->vtable[0xe].methodPtr)(pIVar2),
       pSVar3 == (System_Collections_Generic_List_object__o *)0x0)) goto code_r0x00018210237e;
    pIVar2 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (pSVar3,0,_Method_System_Collections_Generic_List<Character>_get_Item__);
    (*(__this->klass->vtable)._10_SetTarget.methodPtr)
              (__this,pIVar2,(__this->klass->vtable)._10_SetTarget.method);
    (*(__this->klass->vtable)._11_StartFollowing.methodPtr)
              (__this,(__this->klass->vtable)._11_StartFollowing.method);
  }
  if ((topdownEngineEvent->fields).EventType != 0xc) {
    return;
  }
  pIVar2 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
  if ((pIVar2 != (Il2CppObject *)0x0) &&
     (pSVar3 = (System_Collections_Generic_List_object__o *)
               (*pIVar2->klass->vtable[0xe].methodPtr)(pIVar2),
     pSVar3 != (System_Collections_Generic_List_object__o *)0x0)) {
    System_Collections_Generic_List<DataPoint<int>>__get_Item
              (pSVar3,0,_Method_System_Collections_Generic_List<Character>_get_Item__);
    (*(__this->klass->vtable)._10_SetTarget.methodPtr)(__this);
    MoreMountains_TopDownEngine_MMCameraEvent__Trigger
              (4,(MoreMountains_TopDownEngine_Character_o *)0x0,(UnityEngine_Collider_o *)0x0);
    return;
  }
code_r0x00018210237e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2102200


void MoreMountains_TopDownEngine_CinemachineCameraController__OnEnable
               (MoreMountains_TopDownEngine_CinemachineCameraController_o *__this,MethodInfo *method
               )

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
  
  if (cRam0000000184be74b9 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMCameraEvent>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    cRam0000000184be74b9 = '\x01';
  }
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMCameraEvent>__);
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


// RVA 0x21021a0


void MoreMountains_TopDownEngine_CinemachineCameraController__OnDisable
               (MoreMountains_TopDownEngine_CinemachineCameraController_o *__this,MethodInfo *method
               )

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
  MoreMountains_TopDownEngine_CinemachineCameraController_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be74ba == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMCameraEvent>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184be74ba = '\x01';
  }
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMCameraEvent>__);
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
      pMVar5 = (MoreMountains_TopDownEngine_CinemachineCameraController_o *)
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


// RVA 0x2102810


void MoreMountains_TopDownEngine_CinemachineCameraController___ctor
               (MoreMountains_TopDownEngine_CinemachineCameraController_o *__this,MethodInfo *method
               )

{
  this->FollowsAPlayer = true;
  this->ConfineCameraToLevelBounds = true;
  this->ListenToSetConfinerEvents = true;
  return;
}


