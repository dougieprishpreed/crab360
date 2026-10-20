// RVA 0x5faab0


bool World_Items_EdibleItem__get_CanBeEatenByAi
               (UnityEngine_Accessibility_AccessibilityManager_NotificationContext_o *__this,
               MethodInfo *method)

{
  return this->_isBoldTextEnabled_k__BackingField;
}


// RVA 0x5faae0


void World_Items_EdibleItem__set_NumBitesRemaining
               (World_Items_EdibleItem_o *__this,int32_t value,MethodInfo *method)

{
  this->__numBitesRemaining = value;
  if (value < 1) {
    this->_CurrentState_k__BackingField = 2;
  }
  else {
    this->_CurrentState_k__BackingField =
         (uint)(value != this->_numBitesRequired);
  }
                                          (*(__this->klass->vtable)._24_unknown.methodPtr)
            (__this,(__this->klass->vtable)._24_unknown.method);
  return;
}


// RVA 0x5fa4b0


void World_Items_EdibleItem__Initialize
               (World_Items_EdibleItem_o *__this,World_MapGeneration_Regions_Region_o *region,
               MethodInfo *method)

{
  World_MapGeneration_Regions_Region_o **ppWVar1;
  ulonglong *puVar2;
  int iVar3;
  ulonglong uVar4;
  World_Items_EdibleItem_c *pWVar5;
  code *pcVar6;
  char cVar7;
  int32_t iVar8;
  ulonglong uVar9;
  bool bVar10;
  
  iVar3 = this->_numBitesRequired;
  this->__numBitesRemaining = iVar3;
  iVar8 = 0;
  if (iVar3 < 1) {
    iVar8 = 2;
  }
  this->_CurrentState_k__BackingField = iVar8;
  (*(__this->klass->vtable)._24_unknown.methodPtr)
            (__this,(__this->klass->vtable)._24_unknown.method);
  pWVar5 = __this->klass;
  this->_CurrentState_k__BackingField = 0;
  cVar7 = (*(pWVar5->vtable)._23_get_CanBeAssociatedToRegion.methodPtr)
                    (__this,(pWVar5->vtable)._23_get_CanBeAssociatedToRegion.method);
  if (cVar7 != '\0') {
    if (region == (World_MapGeneration_Regions_Region_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    World_MapGeneration_Regions_Region__AssociateEdibleItemToRegion(region,__this)
    ;
  }
  ppWVar1 = &this->_Region_k__BackingField;
  this->_Region_k__BackingField = region;
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar4 == *puVar2;
      if (bVar10) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


// RVA 0x5fa370


void World_Items_EdibleItem__Awake(World_Items_EdibleItem_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  pMVar1 = this->_onPartiallyEatenFeedback;
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar3,(pMVar1->klass->vtable)._13_Initialization.method);
    pMVar1 = this->_onFullyEatenFeedback;
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                              (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                (pMVar1,pUVar3,(pMVar1->klass->vtable)._13_Initialization.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fa8c0


bool World_Items_EdibleItem__TryEat
               (World_Items_EdibleItem_o *__this,World_Items_EdibleItemConsumer_o *consumer,
               MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  int iVar6;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  if ((this->_CurrentState_k__BackingField != 2) &&
     (this->_isPickedUp == false)) {
    cVar3 = (*(__this->klass->vtable)._27_unknown.methodPtr)();
    if (cVar3 != '\0') {
      iVar6 = this->__numBitesRemaining + -1;
      this->__numBitesRemaining = iVar6;
      if (iVar6 < 1) {
        this->_CurrentState_k__BackingField = 2;
      }
      else {
        this->_CurrentState_k__BackingField =
             (uint)(iVar6 != this->_numBitesRequired);
      }
      (*(__this->klass->vtable)._24_unknown.methodPtr)(__this);
      if (this->_CurrentState_k__BackingField == 2) {
        (*(__this->klass->vtable)._28_FinishedEating.methodPtr)
                  (__this,consumer,(__this->klass->vtable)._28_FinishedEating.method);
      }
      else {
        pMVar1 = this->_onPartiallyEatenFeedback;
        if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
          __this_00 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          if (__this_00 != (UnityEngine_Transform_o *)0x0) {
            pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
            uStack_28._0_4_ = (pUVar5->fields).x;
            uStack_28._4_4_ = (pUVar5->fields).y;
            fStack_20 = (pUVar5->fields).z;
            (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
                      (pMVar1,&uStack_28,0x3f800000,0,
                       (pMVar1->klass->vtable)._17_PlayFeedbacks.method);
            return true;
          }
          /*NullRef*/ THROW();
          return (bool)uVar4;
        }
      }
      return true;
    }
  }
  return false;
}


// RVA 0x5fa3e0


void World_Items_EdibleItem__FinishedEating
               (World_Items_EdibleItem_o *__this,World_Items_EdibleItemConsumer_o *consumer,
               MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  System_RuntimeTypeHandle_o handle;
  code *pcVar2;
  longlong lVar3;
  bool bVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  longlong lVar6;
  System_Type_o *arg0;
  System_String_o *message;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->_onFullyEatenFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar5->fields).x;
    uStack_28._4_4_ = (pUVar5->fields).y;
    fStack_20 = (pUVar5->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  World_Items_EdibleItem__TriggerFinishedEatingVFX(__this,consumer);
  lVar3 = _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<EdibleItem>__;
  if (*(longlong *)(_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<EdibleItem>__ + 0x38) ==
      0) {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata();
    if (*(longlong *)(lVar3 + 0x38) == 0) {
      FUN_18044d6b0();
    }
  }
  bVar4 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (!bVar4) {
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar4) {
      if (__this == (World_Items_EdibleItem_o *)0x0) goto LAB_180b0311e;
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
      ;
      bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar4) {
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
          /*NullRef*/ THROW();
          return;
        }
        UnityEngine_GameObject__get_scene(__this_01);
        bVar4 = UnityEngine_SceneManagement_Scene__get_isLoaded
                          ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)&stack0x00000010);
        if (bVar4) {
          lVar6 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = FUN_18044d630(lVar6);
          }
          lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
          if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = FUN_18044d630(lVar6);
          }
          if ((SpawningPoolManager_o *)**(undefined8 **)(lVar6 + 0xb8) !=
              (SpawningPoolManager_o *)0x0) {
            SpawningPoolManager__ReturnToPool<object>
                      ((SpawningPoolManager_o *)**(undefined8 **)(lVar6 + 0xb8),
                       (Il2CppObject *)__this,
                       *(MethodInfo_BE2D70 **)(*(longlong *)(lVar3 + 0x38) + 0x10));
            return;
          }
          goto LAB_180b0311e;
        }
      }
    }
    handle.fields.value =
         (System_RuntimeTypeHandle_Fields)
         ((System_RuntimeTypeHandle_Fields *)(*(longlong *)(lVar3 + 0x38) + 8))->value;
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


// RVA 0x5fa700


void World_Items_EdibleItem__TriggerFinishedEatingVFX
               (World_Items_EdibleItem_o *__this,World_Items_EdibleItemConsumer_o *consumer,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *__this_00;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar1;
  System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *pSVar2;
  Il2CppObject *prefab;
  SpawningPoolManager_o *__this_01;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar6;
  int iVar7;
  System_Nullable_Vector3__Fields SStack_28;
  System_Nullable_Vector3__Fields SStack_18;
  
  if ((consumer != (World_Items_EdibleItemConsumer_o *)0x0) &&
     (__this_00 = (consumer->fields).super._character,
     __this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0)) {
    bVar4 = UnityEngine_Experimental_Rendering_XRPass__get_isFirstCameraPass
                      (__this_00);
    if (!bVar4) {
      return;
    }
    pSVar1 = (consumer->fields)._ediblesBeingConsumed;
    if (pSVar1 != (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0) {
      if ((consumer->fields)._allowCoyoteEatingEffect == false) {
        iVar7 = 0;
      }
      else {
        pSVar2 = (consumer->fields)._coyoteEffectEdiblesBeingConsumed;
        if (pSVar2 == (System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o
                       *)0x0) goto code_r0x0001805fa8b3;
        iVar7 = (pSVar2->fields)._size;
      }
      lVar5 = 0x50;
      if (iVar7 + (pSVar1->fields)._size < 2) {
        lVar5 = 0x58;
      }
      prefab = *(Il2CppObject **)((longlong)&__this->klass + lVar5);
      lVar5 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      __this_01 = (SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8);
      __this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        pUVar6 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&SStack_28,__this_02);
        SStack_28._0_8_ = *(undefined8 *)&pUVar6->fields;
        SStack_28.value.fields.y = (pUVar6->fields).z;
        SStack_18.hasValue = false;
        SStack_18._1_3_ = 0;
        SStack_18.value.fields.x = 0.0;
        SStack_18.value.fields.y = 0.0;
        SStack_18.value.fields.z = 0.0;
        System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                  ((System_Nullable_Vector3__o *)&SStack_18,(UnityEngine_Vector3_o *)&SStack_28,
                   _Method_System_Nullable<Vector3>__ctor__);
        if (__this_01 != (SpawningPoolManager_o *)0x0) {
          SStack_28.hasValue = SStack_18.hasValue;
          SStack_28._1_3_ = SStack_18._1_3_;
          SStack_28.value.fields.x = SStack_18.value.fields.x;
          SStack_28.value.fields.y = SStack_18.value.fields.y;
          SStack_28.value.fields.z = SStack_18.value.fields.z;
          SpawningPoolManager__GetInstance<object>
                    (__this_01,prefab,(UnityEngine_Transform_o *)0x0,
                     (System_Nullable_Vector3__o *)&SStack_28,
                     _Method_SpawningPoolManager_GetInstance<AutoReturnToPoolAtEndOfAnimation>__);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x0001805fa8b3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fa9f0


bool World_Items_EdibleItem__TryPickup
               (World_Items_EdibleItem_o *__this,World_Characters_IAttackableEntity_o *entity,
               MethodInfo *method)

{
  if ((this->_isPickedUp == false) &&
     (entity != (World_Characters_IAttackableEntity_o *)0x0)) {
    this->_isPickedUp = true;
    this->_PickedUpBy_k__BackingField = entity;
    func_0x00018044ee10(&this->_PickedUpBy_k__BackingField);
    (*(__this->klass->vtable)._29_OnPickedUp.methodPtr)
              (__this,(__this->klass->vtable)._29_OnPickedUp.method);
    return true;
  }
  return false;
}


// RVA 0x5faa40


bool World_Items_EdibleItem__TryPutdown
               (World_Items_EdibleItem_o *__this,World_Characters_IAttackableEntity_o *entity,
               MethodInfo *method)

{
  if ((this->_isPickedUp != false) &&
     (entity == this->_PickedUpBy_k__BackingField)) {
    this->_isPickedUp = false;
    this->_PickedUpBy_k__BackingField = (World_Characters_IAttackableEntity_o *)0x0;
    func_0x00018044ee10(&this->_PickedUpBy_k__BackingField,0);
    (*(__this->klass->vtable)._30_OnPutdown.methodPtr)
              (__this,(__this->klass->vtable)._30_OnPutdown.method);
    return true;
  }
  return false;
}


// RVA 0x5fa540


void World_Items_EdibleItem__OnReturnedBackToSpawningPool
               (World_Items_EdibleItem_o *__this,MethodInfo *method)

{
  World_MapGeneration_Regions_Region_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  char cVar3;
  System_Type_o *arg0;
  UnityEngine_GameObject_o *gameObject;
  System_String_o *pSVar4;
  UnityEngine_Object_o *context;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (this->_Region_k__BackingField == (World_MapGeneration_Regions_Region_o *)0x0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    pSVar4 = GameObjectExtensions__GetSceneFullPath(gameObject);
    pSVar4 = System_String__Format
                       (_Str___0___Unable_to_return_EdibleItem_to_pool_as_Region_is_missi,
                        (Il2CppObject *)arg0,(Il2CppObject *)pSVar4);
    context = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar4,context);
  }
  else {
    cVar3 = (*(__this->klass->vtable)._23_get_CanBeAssociatedToRegion.methodPtr)();
    if (cVar3 != '\0') {
      __this_00 = this->_Region_k__BackingField;
      if (__this_00 == (World_MapGeneration_Regions_Region_o *)0x0) goto code_r0x0001805fa6f1;
      World_MapGeneration_Regions_Region__UnassociateEdibleItemToRegion
                (__this_00,__this);
    }
    this->_Region_k__BackingField = (World_MapGeneration_Regions_Region_o *)0x0;
    func_0x00018044ee10(&this->_Region_k__BackingField);
  }
  if (this->_isPickedUp != false) {
    this->_isPickedUp = false;
    this->_PickedUpBy_k__BackingField = (World_Characters_IAttackableEntity_o *)0x0;
    func_0x00018044ee10(&this->_PickedUpBy_k__BackingField,0);
    (*(__this->klass->vtable)._30_OnPutdown.methodPtr)(__this);
  }
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_18.x = (pUVar1->zeroVector).fields.x;
    UStack_18.y = (pUVar1->zeroVector).fields.y;
    UStack_18.z = (pUVar1->zeroVector).fields.z;
    UnityEngine_Transform__set_position
              (__this_01,(UnityEngine_Vector3_o *)&UStack_18);
    return;
  }
code_r0x0001805fa6f1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5faa90


void World_Items_EdibleItem___ctor(World_Items_EdibleItem_o *__this,MethodInfo *method)

{
  this->_canBeEatenByAi = true;
  this->_numBitesRequired = 4;
  return;
}


