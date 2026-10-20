// RVA 0x61b610


int32_t World_Items_MutagenPickup__get_MutagenPointsExisting(MethodInfo *method)

{
  if (*(int *)&(World_Items_MutagenPickup_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Items_MutagenPickup_TypeInfo);
  }
  return World_Items_MutagenPickup_TypeInfo->static_fields->_MutagenPointsExisting_k__BackingField;
}


// RVA 0x61b660


void World_Items_MutagenPickup__set_MutagenPointsExisting(int32_t value,MethodInfo *method)

{
  if (*(int *)&(World_Items_MutagenPickup_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Items_MutagenPickup_TypeInfo);
  }
  World_Items_MutagenPickup_TypeInfo->static_fields->_MutagenPointsExisting_k__BackingField = value;
  return;
}


// RVA 0x61b420


void World_Items_MutagenPickup__Start(World_Items_MutagenPickup_o *__this,MethodInfo *method)

{
  Helpers_Animation_AnimationStateChangedEventReceiver_o *pHVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_AnimatorStateEventInfo__o *source;
  code *pcVar2;
  System_Action_T0__T1__T2__T3__o *listener;
  
  pHVar1 = this->_animationStateChangedEventReceiver;
  if (pHVar1 != (Helpers_Animation_AnimationStateChangedEventReceiver_o *)0x0) {
    __this_00 = this->_eventBinder;
    source = (pHVar1->fields).OnStateExitEvent;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<AnimatorStateEventInfo>_TypeInfo);
    System_Action<AnimatorStateEventInfo>___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (__this_00,(Helpers_Events_Event_T0__T1__T2__T3__o *)source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61b0e0


void World_Items_MutagenPickup__OnDestroy(World_Items_MutagenPickup_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61b1f0


void World_Items_MutagenPickup__OnEnable(World_Items_MutagenPickup_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = World_Items_MutagenPickup_TypeInfo->static_fields->_MutagenPointsExisting_k__BackingField
          + 1;
  if (*(int *)&(World_Items_MutagenPickup_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
    World_Items_MutagenPickup_TypeInfo->static_fields->_MutagenPointsExisting_k__BackingField =
         iVar1;
    return;
  }
  World_Items_MutagenPickup_TypeInfo->static_fields->_MutagenPointsExisting_k__BackingField = iVar1;
  return;
}


// RVA 0x61b110


void World_Items_MutagenPickup__OnDisable(World_Items_MutagenPickup_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = World_Items_MutagenPickup_TypeInfo->static_fields->_MutagenPointsExisting_k__BackingField
          + -1;
  if (*(int *)&(World_Items_MutagenPickup_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
    World_Items_MutagenPickup_TypeInfo->static_fields->_MutagenPointsExisting_k__BackingField =
         iVar1;
    return;
  }
  World_Items_MutagenPickup_TypeInfo->static_fields->_MutagenPointsExisting_k__BackingField = iVar1;
  return;
}


// RVA 0x61b3d0


void World_Items_MutagenPickup__OnStateMachineEventExited
               (World_Items_MutagenPickup_o *__this,
               Helpers_Animation_AnimatorStateEventInfo_o *stateEventInfo,MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  longlong lVar4;
  System_Type_o *arg0;
  System_String_o *message;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  lVar2 = _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<MutagenPickup>__;
  if (this->super._CurrentState_k__BackingField != 2) {
    return;
  }
  if (*(longlong *)(_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<MutagenPickup>__ + 0x38)
      == 0) {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata();
    if (*(longlong *)(lVar2 + 0x38) == 0) {
      FUN_18044d6b0();
    }
  }
  aUStackX_10[0].m_Handle = 0;
  bVar3 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (!bVar3) {
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      if (__this == (World_Items_MutagenPickup_o *)0x0) goto LAB_180b0311e;
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
      ;
      bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        __this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
          /*NullRef*/ THROW();
          return;
        }
        aUStackX_10[0].m_Handle =
             (int32_t)UnityEngine_GameObject__get_scene(__this_00);
        bVar3 = UnityEngine_SceneManagement_Scene__get_isLoaded
                          ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
        if (bVar3) {
          lVar4 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          if ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
              (SpawningPoolManager_o *)0x0) {
            SpawningPoolManager__ReturnToPool<object>
                      ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8),
                       (Il2CppObject *)__this,
                       *(MethodInfo_BE2D70 **)(*(longlong *)(lVar2 + 0x38) + 0x10));
            return;
          }
          goto LAB_180b0311e;
        }
      }
    }
    handle.fields.value =
         (System_RuntimeTypeHandle_Fields)
         ((System_RuntimeTypeHandle_Fields *)(*(longlong *)(lVar2 + 0x38) + 8))->value;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    arg0 = System_Type__GetTypeFromHandle(handle);
    message = System_String__Format
                        (_Str__SpawningPool__Tried_returning_a__0__when_it_had_already_bee,
                         (Il2CppObject *)arg0);
    UnityEngine_Debug__LogWarning((Il2CppObject *)message);
  }
  return;
}


// RVA 0x61af90


bool World_Items_MutagenPickup__DoPartialEat
               (World_Items_MutagenPickup_o *__this,World_Items_EdibleItemConsumer_o *consumer,
               MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  code *pcVar1;
  undefined1 uVar2;
  int32_t value;
  World_WorldStats_o *__this_02;
  UnityEngine_GameObject_o *gameObject;
  
  value = UnityRandomExtensions__GetRandomValueInRange
                    ((UnityEngine_Vector2Int_o)this->_pointsGained.fields);
  __this_02 = World_WorldStats__get_Instance();
  if (__this_02 != (World_WorldStats_o *)0x0) {
    World_WorldStats__AddMutagenPoints(__this_02,value);
    __this_00 = this->_animator;
    if (*(int *)&(World_Items_MutagenPickup_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Items_MutagenPickup_TypeInfo);
    }
    if (__this_00 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetTrigger
                (__this_00,World_Items_MutagenPickup_TypeInfo->static_fields->IS_EATING_PARAM);
      __this_01 = this->_onCollectedSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (__this_01 != (AK_Wwise_Event_o *)0x0) {
        AK_Wwise_Event__Post(__this_01,gameObject);
        return true;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x61b060


void World_Items_MutagenPickup__FinishedEating
               (World_Items_MutagenPickup_o *__this,World_Items_EdibleItemConsumer_o *consumer,
               MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->super._onFullyEatenFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar3->fields).x;
    uStack_28._4_4_ = (pUVar3->fields).y;
    fStack_20 = (pUVar3->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x61b350


void World_Items_MutagenPickup__OnReturnedBackToSpawningPool
               (World_Items_MutagenPickup_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  World_Items_EdibleItem__OnReturnedBackToSpawningPool
            ((World_Items_EdibleItem_o *)__this);
  obj = this->_animator;
  if (*(int *)&(World_Items_MutagenPickup_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Items_MutagenPickup_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_Items_MutagenPickup_TypeInfo->static_fields->IS_EATING_PARAM;
    if (cRam0000000184bf093c == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,0);
      cRam0000000184bf093c = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (pcRam0000000184bf0b18 == (code *)0x0) {
        pcRam0000000184bf0b18 = (code *)FUN_18044fe30(&UNK_183ab9040);
      }
                                              (*pcRam0000000184bf0b18)(lVar2,iVar1);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61b2d0


void World_Items_MutagenPickup__OnPulledFromSpawningPool
               (World_Items_MutagenPickup_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  obj = this->_animator;
  if (*(int *)&(World_Items_MutagenPickup_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Items_MutagenPickup_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_Items_MutagenPickup_TypeInfo->static_fields->IDLE_STATE_PARAM;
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61b580


void World_Items_MutagenPickup___ctor(World_Items_MutagenPickup_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_pointsGained.fields = (UnityEngine_Vector2Int_Fields)0x300000001;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  this->super._canBeEatenByAi = true;
  this->super._numBitesRequired = 4;
  return;
}


// RVA 0x61b4f0


void World_Items_MutagenPickup___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Idle);
  World_Items_MutagenPickup_TypeInfo->static_fields->IDLE_STATE_PARAM = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsEating);
  World_Items_MutagenPickup_TypeInfo->static_fields->IS_EATING_PARAM = iVar1;
  World_Items_MutagenPickup_TypeInfo->static_fields->_MutagenPointsExisting_k__BackingField = 0;
  return;
}


