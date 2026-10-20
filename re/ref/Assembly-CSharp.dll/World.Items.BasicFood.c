// RVA 0x5f5560


int32_t World_Items_BasicFood__get_FoodExisting(MethodInfo *method)

{
  if (*(int *)&(World_Items_BasicFood_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Items_BasicFood_TypeInfo);
  }
  return World_Items_BasicFood_TypeInfo->static_fields->_FoodExisting_k__BackingField;
}


// RVA 0x5f55c0


void World_Items_BasicFood__set_FoodExisting(int32_t value,MethodInfo *method)

{
  if (*(int *)&(World_Items_BasicFood_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Items_BasicFood_TypeInfo);
  }
  World_Items_BasicFood_TypeInfo->static_fields->_FoodExisting_k__BackingField = value;
  return;
}


// RVA 0x5f5620


void World_Items_BasicFood__set_KilledByCharacterType
               (UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *__this,
               int32_t value,MethodInfo *method)

{
  this->_screenWidth_k__BackingField = value;
  return;
}


// RVA 0x5f51d0


void World_Items_BasicFood__Start(World_Items_BasicFood_o *__this,MethodInfo *method)

{
  int iVar1;
  TriggerWhenReadyEvent_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  Helpers_Animation_AnimationStateChangedEventReceiver_o *pHVar3;
  Helpers_Events_Event_AnimatorStateEventInfo__o *source_00;
  code *pcVar4;
  System_Action_o *pSVar5;
  longlong lVar6;
  System_Action_T0__T1__T2__T3__o *listener;
  
  iVar1 = this->_foodType;
  if ((iVar1 == 2) || (iVar1 == 3)) {
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_00 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerBecameVegan;
    pSVar5 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x0001805f53f8;
    TriggerWhenReadyEvent__TriggerWhenReady(__this_00,pSVar5);
  }
  pHVar2 = this->_eventBinder;
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if (**(longlong **)(lVar6 + 0xb8) != 0) {
    source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar6 + 0xb8) + 0x298);
    pSVar5 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<int>
                (pHVar2,source,pSVar5,false,1000,_Method_Helpers_Events_EventBinder_Bind<uint>__);
      pHVar3 = this->_animationStateChangedEventReceiver;
      if (pHVar3 != (Helpers_Animation_AnimationStateChangedEventReceiver_o *)0x0) {
        pHVar2 = this->_eventBinder;
        source_00 = (pHVar3->fields).OnStateExitEvent;
        listener = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<AnimatorStateEventInfo>_TypeInfo);
        System_Action<AnimatorStateEventInfo>___ctor();
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar2,(Helpers_Events_Event_T0__T1__T2__T3__o *)source_00,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
          return;
        }
      }
    }
  }
code_r0x0001805f53f8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f4460


void World_Items_BasicFood__Initialize
               (World_Items_BasicFood_o *__this,World_MapGeneration_Regions_Region_o *region,
               MethodInfo *method)

{
  int iVar1;
  World_MapGeneration_MapGenerator_o *__this_00;
  World_Items_BasicFood_c *pWVar2;
  UnityEngine_SpriteRenderer_array *pUVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int32_t iVar7;
  longlong lVar8;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar9;
  World_MapGeneration_GridCellId_o cellId;
  Il2CppObject *pIVar10;
  UnityEngine_GameObject_o *gameObject;
  System_String_o *pSVar11;
  System_Type_o *arg0;
  Il2CppObject *arg2;
  undefined8 uVar12;
  System_NotImplementedException_o *__this_02;
  UnityEngine_InputForUI_EventModifiers_o aUStackX_8 [2];
  UnityEngine_Vector3_Fields UStackY_28;
  
  iVar1 = this->super._numBitesRequired;
  this->super.__numBitesRemaining = iVar1;
  iVar7 = 0;
  if (iVar1 < 1) {
    iVar7 = 2;
  }
  this->super._CurrentState_k__BackingField = iVar7;
  (*(__this->klass->vtable)._24_NumBitesRemainingChanged.methodPtr)
            (__this,(__this->klass->vtable)._24_NumBitesRemainingChanged.method);
  pWVar2 = __this->klass;
  this->super._CurrentState_k__BackingField = 0;
  cVar6 = (*(pWVar2->vtable)._23_get_CanBeAssociatedToRegion.methodPtr)
                    (__this,(pWVar2->vtable)._23_get_CanBeAssociatedToRegion.method);
  if (cVar6 != '\0') {
    if (region == (World_MapGeneration_Regions_Region_o *)0x0) goto code_r0x0001805f4504;
    World_MapGeneration_Regions_Region__AssociateEdibleItemToRegion
              (region,(World_Items_EdibleItem_o *)__this);
  }
  this->super._Region_k__BackingField = region;
  func_0x00018044ee10(&this->super._Region_k__BackingField);
  pUVar3 = this->_eatenStatesSpriteRenderers;
  if (pUVar3 != (UnityEngine_SpriteRenderer_array *)0x0) {
    if ((int)pUVar3->max_length < this->super._numBitesRequired) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aUStackX_8[0] =
           Unlockables_Achievements_AchievementUnlockableInfoEntry__get_Category
                     ((UnityEngine_InputForUI_KeyEvent_o *)__this);
      pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aUStackX_8);
      FUN_1800020b0(this->_eatenStatesSpriteRenderers);
      arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&stack0x00000010);
      pSVar11 = (System_String_o *)
                func_0x00018044faf0(&
                                    Str___0___Is_set_to_have__1__bites_but_only_has__2__renderers_as
                                   );
      pSVar11 = System_String__Format(pSVar11,(Il2CppObject *)arg0,pIVar10,arg2);
      uVar12 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar12);
      System_NotImplementedException___ctor(__this_02,pSVar11);
      uVar12 = func_0x00018044faf0(&Method_World_Items_BasicFood_Initialize__);
      FUN_18044fd80(__this_02,uVar12);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this);
    if (bVar5) {
      lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar8 + 0xb8);
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if ((__this_01 != (UnityEngine_Transform_o *)0x0) &&
         (pUVar9 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)&stack0xffffffffffffffe8,__this_01),
         __this_00 != (World_MapGeneration_MapGenerator_o *)0x0)) {
        UStackY_28.x = (pUVar9->fields).x;
        UStackY_28.y = (pUVar9->fields).y;
        UStackY_28.z = (pUVar9->fields).z;
        cellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                           (__this_00,(UnityEngine_Vector3_o *)&UStackY_28);
        lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar8 + 0xb8) !=
            (World_MapGeneration_MapGenerator_o *)0x0) {
          bVar5 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                            ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar8 + 0xb8),
                             cellId);
          if (!bVar5) {
            return;
          }
          (*(__this->klass->vtable)._21_get_EdibleType.methodPtr)
                    (__this,(__this->klass->vtable)._21_get_EdibleType.method);
          pIVar10 = (Il2CppObject *)func_0x00018044ede0(World_Items_EEdibleType_TypeInfo);
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
          pSVar11 = GameObjectExtensions__GetSceneFullPath(gameObject);
          pSVar11 = System_String__Format
                              (_Str___0___Got_stuck_on_Bramble__Returning_to_Spawning_Pool__1_,
                               pIVar10,(Il2CppObject *)pSVar11);
          UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar11);
          ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                    ((Il2CppObject *)__this,
                     _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<BasicFood>__);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    return;
  }
code_r0x0001805f4504:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f46b0


void World_Items_BasicFood__OnDestroy(World_Items_BasicFood_o *__this,MethodInfo *method)

{
  int iVar1;
  Helpers_Events_EventBinder_o *__this_00;
  TriggerWhenReadyEvent_o *__this_01;
  UnityEngine_SpriteRenderer_array *pUVar2;
  UnityEngine_SpriteRenderer_o *__this_02;
  code *pcVar3;
  System_Action_o *callback;
  UnityEngine_Color_o *pUVar4;
  uint uVar5;
  UnityEngine_Color_o UStack_28;
  UnityEngine_Color_o UStack_18;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    iVar1 = this->_foodType;
    if ((iVar1 != 2) && (iVar1 != 3)) {
      return;
    }
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_01 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerBecameVegan;
    callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_01 != (TriggerWhenReadyEvent_o *)0x0) {
      TriggerWhenReadyEvent__Unsubscribe(__this_01,callback);
      uVar5 = 0;
      pUVar2 = this->_eatenStatesSpriteRenderers;
      while (pUVar2 != (UnityEngine_SpriteRenderer_array *)0x0) {
        if ((int)pUVar2->max_length <= (int)uVar5) {
          return;
        }
        pUVar2 = this->_eatenStatesSpriteRenderers;
        if (pUVar2 == (UnityEngine_SpriteRenderer_array *)0x0) break;
        if ((uint)pUVar2->max_length <= uVar5) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        __this_02 = pUVar2->m_Items[(int)uVar5];
        if (__this_02 == (UnityEngine_SpriteRenderer_o *)0x0) break;
        pUVar4 = UnityEngine_SpriteRenderer__get_color(&UStack_18,__this_02);
        UStack_28.fields.a = 1.0;
        UStack_28.fields.r = (pUVar4->fields).r;
        UStack_28.fields.g = (pUVar4->fields).g;
        UStack_28.fields.b = (pUVar4->fields).b;
        UnityEngine_SpriteRenderer__set_color(__this_02,&UStack_28);
        uVar5 = uVar5 + 1;
        pUVar2 = this->_eatenStatesSpriteRenderers;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f4940


void World_Items_BasicFood__OnEnable(World_Items_BasicFood_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = World_Items_BasicFood_TypeInfo->static_fields->_FoodExisting_k__BackingField + 1;
  if (*(int *)&(World_Items_BasicFood_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
    World_Items_BasicFood_TypeInfo->static_fields->_FoodExisting_k__BackingField = iVar1;
    return;
  }
  World_Items_BasicFood_TypeInfo->static_fields->_FoodExisting_k__BackingField = iVar1;
  return;
}


// RVA 0x5f4840


void World_Items_BasicFood__OnDisable(World_Items_BasicFood_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Collider2D_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  iVar1 = World_Items_BasicFood_TypeInfo->static_fields->_FoodExisting_k__BackingField;
  World_Items_BasicFood_TypeInfo->static_fields->_FoodExisting_k__BackingField = iVar1 + -1;
  __this_00 = this->_rigidbody;
  if (__this_00 != (UnityEngine_Rigidbody2D_o *)0x0) {
    UnityEngine_Rigidbody2D__set_bodyType(__this_00,2);
    obj = this->_collider;
    if (obj != (UnityEngine_Collider2D_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,1
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (obj != (UnityEngine_Collider2D_o *)0x0) {
        lVar2 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(lVar2,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f4ff0


void World_Items_BasicFood__ResetCollidersState(World_Items_BasicFood_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Collider2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  __this_00 = this->_rigidbody;
  if (__this_00 != (UnityEngine_Rigidbody2D_o *)0x0) {
    UnityEngine_Rigidbody2D__set_bodyType(__this_00,2);
    obj = this->_collider;
    if (obj != (UnityEngine_Collider2D_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,1
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (obj != (UnityEngine_Collider2D_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(lVar1,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f4610


void World_Items_BasicFood__NumBitesRemainingChanged
               (World_Items_BasicFood_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  UnityEngine_SpriteRenderer_array *pUVar4;
  UnityEngine_GameObject_o *__this_00;
  uint uVar5;
  
  iVar1 = this->super._numBitesRequired;
  iVar2 = this->super.__numBitesRemaining;
  uVar5 = 0;
  pUVar4 = this->_eatenStatesSpriteRenderers;
  if (pUVar4 != (UnityEngine_SpriteRenderer_array *)0x0) {
    while( true ) {
      if ((int)pUVar4->max_length <= (int)uVar5) {
        return;
      }
      pUVar4 = this->_eatenStatesSpriteRenderers;
      if (pUVar4 == (UnityEngine_SpriteRenderer_array *)0x0) break;
      if ((uint)pUVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((pUVar4->m_Items[(int)uVar5] == (UnityEngine_SpriteRenderer_o *)0x0) ||
         (__this_00 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar4->m_Items[(int)uVar5]), __this_00 == (UnityEngine_GameObject_o *)0x0))
      break;
      UnityEngine_GameObject__SetActive(__this_00,uVar5 == iVar1 - iVar2);
      pUVar4 = this->_eatenStatesSpriteRenderers;
      uVar5 = uVar5 + 1;
      if (pUVar4 == (UnityEngine_SpriteRenderer_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f4f80


void World_Items_BasicFood__OnStateMachineEventExited
               (World_Items_BasicFood_o *__this,
               Helpers_Animation_AnimatorStateEventInfo_o *stateEventInfo,MethodInfo *method)

{
  Helpers_Events_Event_BasicFood__o *__this_00;
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  longlong lVar4;
  System_Type_o *arg0;
  System_String_o *message;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  if (this->super._CurrentState_k__BackingField != 2) {
    return;
  }
  __this_00 = this->OnFoodFullyConsumed;
  if (__this_00 != (Helpers_Events_Event_BasicFood__o *)0x0) {
    Helpers_Events_Event<object>__Invoke
              ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)__this,
               _Method_Helpers_Events_Event<BasicFood>_Invoke__);
  }
  lVar2 = _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<BasicFood>__;
  if (*(longlong *)(_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<BasicFood>__ + 0x38) == 0
     ) {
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
      if (__this == (World_Items_BasicFood_o *)0x0) goto LAB_180b0311e;
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
      ;
      bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
          /*NullRef*/ THROW();
          return;
        }
        aUStackX_10[0].m_Handle =
             (int32_t)UnityEngine_GameObject__get_scene(__this_01);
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


// RVA 0x5f4240


bool World_Items_BasicFood__DoPartialEat
               (World_Items_BasicFood_o *__this,World_Items_EdibleItemConsumer_o *consumer,
               MethodInfo *method)

{
  World_Items_FoodDataRarityMappings_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar1;
  undefined1 uVar2;
  int32_t rarity;
  World_WorldStats_o *pWVar3;
  World_Items_FoodData_o WStack_28;
  
  pWVar3 = World_WorldStats__get_Instance();
  if (pWVar3 != (World_WorldStats_o *)0x0) {
    __this_00 = (pWVar3->fields)._foodDataRarityMappings;
    rarity = (*(__this->klass->vtable)._22_get_Rarity.methodPtr)
                       (__this,(__this->klass->vtable)._22_get_Rarity.method);
    if (__this_00 != (World_Items_FoodDataRarityMappings_o *)0x0) {
      General_RarityMapping<FoodData>__GetForRarity
                (&WStack_28,(General_RarityMapping_FoodData__o *)__this_00,rarity,
                 _Method_General_RarityMapping<FoodData>_GetForRarity__);
      World_Items_BasicFood__AwardPoints
                (__this,consumer,WStack_28.fields.BaseEvolutionPointsGivenWithEachBite);
      __this_01 = this->_animator;
      if (*(int *)&(World_Items_BasicFood_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Items_BasicFood_TypeInfo);
      }
      if (__this_01 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetTrigger
                  (__this_01,World_Items_BasicFood_TypeInfo->static_fields->IS_EATING_PARAM);
        return true;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x5f4330


void World_Items_BasicFood__FinishedEating
               (World_Items_BasicFood_o *__this,World_Items_EdibleItemConsumer_o *consumer,
               MethodInfo *method)

{
  World_Items_FoodDataRarityMappings_o *__this_00;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  int iVar3;
  int32_t rarity;
  World_WorldStats_o *pWVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar5;
  undefined8 uStack_38;
  float fStack_30;
  World_Items_FoodData_o WStack_28;
  
  iVar3 = (*(__this->klass->vtable)._21_get_EdibleType.methodPtr)
                    (__this,(__this->klass->vtable)._21_get_EdibleType.method);
  if (iVar3 == 0) {
    pWVar4 = World_WorldStats__get_Instance();
    if (pWVar4 == (World_WorldStats_o *)0x0) goto code_r0x0001805f4455;
    __this_00 = (pWVar4->fields)._foodDataRarityMappings;
    rarity = (*(__this->klass->vtable)._22_get_Rarity.methodPtr)
                       (__this,(__this->klass->vtable)._22_get_Rarity.method);
    if (__this_00 == (World_Items_FoodDataRarityMappings_o *)0x0) goto code_r0x0001805f4455;
    General_RarityMapping<FoodData>__GetForRarity
              (&WStack_28,(General_RarityMapping_FoodData__o *)__this_00,rarity,
               _Method_General_RarityMapping<FoodData>_GetForRarity__);
    World_Items_BasicFood__AwardPoints
              (__this,consumer,WStack_28.fields.ExtraBaseEvolutionPointsGivenWithFinalBite);
  }
  World_Items_EdibleItem__TriggerFinishedEatingVFX
            ((World_Items_EdibleItem_o *)__this,consumer);
  pMVar1 = this->super._onFullyEatenFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001805f4455:
      /*NullRef*/ THROW();
      return;
    }
    pUVar5 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&WStack_28,__this_01);
    uStack_38._0_4_ = (pUVar5->fields).x;
    uStack_38._4_4_ = (pUVar5->fields).y;
    fStack_30 = (pUVar5->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_38,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x5f3ca0


void World_Items_BasicFood__AwardPoints
               (World_Items_BasicFood_o *__this,World_Items_EdibleItemConsumer_o *consumer,
               Unity_Mathematics_int2_o numPointsRange,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  EvolutionHandler_o *__this_02;
  World_Stats_PlayerStats_o *pWVar5;
  World_WorldStats_o *pWVar6;
  MoreMountains_InventoryEngine_Inventory_o *pMVar7;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  float fVar8;
  int32_t iStackX_1c;
  
  if ((consumer == (World_Items_EdibleItemConsumer_o *)0x0) ||
     (__this_00 = (consumer->fields).super._character,
     __this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0)) goto code_r0x0001805f3eba;
  __this_02 = (EvolutionHandler_o *)
              MoreMountains_TopDownEngine_Character__FindAbility<object>
                        (__this_00,
                         _Method_MoreMountains_TopDownEngine_Character_FindAbility<EvolutionHandler>__
                        );
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this_02,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (!bVar3) {
    return;
  }
  iStackX_1c = numPointsRange.fields.y;
  iVar4 = UnityEngine_Random__Range(numPointsRange.fields.x,iStackX_1c);
  if (iVar4 < 1) {
    return;
  }
  if (__this_02 == (EvolutionHandler_o *)0x0) goto code_r0x0001805f3eba;
  bVar3 = EvolutionHandler__get_IsPlayerCharacter
                    ((MoreMountains_TopDownEngine_CharacterSwap_o *)__this_02);
  iVar1 = this->_foodType;
  if (!bVar3) {
    fVar8 = (float)iVar4;
    goto code_r0x0001805f3e8f;
  }
  pWVar5 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar5 == (World_Stats_PlayerStats_o *)0x0) ||
     (pMVar7 = (MoreMountains_InventoryEngine_Inventory_o *)
               (pWVar5->fields).FoodContributionMultiplier,
     pMVar7 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001805f3eba;
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            (pMVar7,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
  if (iVar1 == 0) {
code_r0x0001805f3e1f:
    fVar8 = 0.0;
  }
  else {
    if (iVar1 == 1) {
      pMVar7 = (MoreMountains_InventoryEngine_Inventory_o *)
               (pWVar5->fields).VegetationFoodContributionMultiplier;
    }
    else if (iVar1 == 2) {
      pMVar7 = (MoreMountains_InventoryEngine_Inventory_o *)
               (pWVar5->fields).MeatFoodContributionMultiplier;
    }
    else {
      if (iVar1 != 3) goto code_r0x0001805f3e1f;
      pMVar7 = (MoreMountains_InventoryEngine_Inventory_o *)
               (pWVar5->fields).FishFoodContributionMultiplier;
    }
    if (pMVar7 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x0001805f3eba;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar7,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar8 = extraout_XMM0_Da_00;
  }
  if ((this->_KilledByCharacterType_k__BackingField != 1) &&
     ((iVar1 == 2 || (iVar1 == 3)))) {
    pMVar7 = (MoreMountains_InventoryEngine_Inventory_o *)
             (pWVar5->fields).CarrionContributionMultiplier;
    if (pMVar7 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x0001805f3eba;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar7,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar8 = fVar8 + extraout_XMM0_Da_01;
  }
  pWVar6 = World_WorldStats__get_Instance();
  if ((pWVar6 != (World_WorldStats_o *)0x0) &&
     (__this_01 = (pWVar6->fields)._foodContributionMultiplierForDiminishingReturnsCurve,
     __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
    fVar8 = UnityEngine_AnimationCurve__Evaluate
                      (__this_01,fVar8 + extraout_XMM0_Da);
    fVar8 = (float)iVar4 * (pWVar6->fields)._globalFoodContributionMultiplier * fVar8;
code_r0x0001805f3e8f:
    EvolutionHandler__AddEvolutionPoints(__this_02,fVar8,true);
    return;
  }
code_r0x0001805f3eba:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f3ec0


float World_Items_BasicFood__CalculateNumPointsGiven
                (World_Items_BasicFood_o *__this,int32_t numPoints,int32_t foodType,
                bool isPlayerCharacter,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar1;
  World_Stats_PlayerStats_o *pWVar2;
  World_WorldStats_o *pWVar3;
  MoreMountains_InventoryEngine_Inventory_o *pMVar4;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  float fVar5;
  
  if (!isPlayerCharacter) {
    return (float)numPoints;
  }
  pWVar2 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar2 == (World_Stats_PlayerStats_o *)0x0) ||
     (pMVar4 = (MoreMountains_InventoryEngine_Inventory_o *)
               (pWVar2->fields).FoodContributionMultiplier,
     pMVar4 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto DAT_1805f400e;
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            (pMVar4,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
  if (foodType == 0) {
code_r0x0001805f3f89:
    fVar5 = 0.0;
  }
  else {
    if (foodType == 1) {
      pMVar4 = (MoreMountains_InventoryEngine_Inventory_o *)
               (pWVar2->fields).VegetationFoodContributionMultiplier;
    }
    else if (foodType == 2) {
      pMVar4 = (MoreMountains_InventoryEngine_Inventory_o *)
               (pWVar2->fields).MeatFoodContributionMultiplier;
    }
    else {
      if (foodType != 3) goto code_r0x0001805f3f89;
      pMVar4 = (MoreMountains_InventoryEngine_Inventory_o *)
               (pWVar2->fields).FishFoodContributionMultiplier;
    }
    if (pMVar4 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto DAT_1805f400e;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar4,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar5 = extraout_XMM0_Da_00;
  }
  if ((this->_KilledByCharacterType_k__BackingField != 1) &&
     ((foodType == 2 || (foodType == 3)))) {
    pMVar4 = (MoreMountains_InventoryEngine_Inventory_o *)
             (pWVar2->fields).CarrionContributionMultiplier;
    if (pMVar4 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto DAT_1805f400e;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar4,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar5 = fVar5 + extraout_XMM0_Da_01;
  }
  pWVar3 = World_WorldStats__get_Instance();
  if ((pWVar3 != (World_WorldStats_o *)0x0) &&
     (__this_00 = (pWVar3->fields)._foodContributionMultiplierForDiminishingReturnsCurve,
     __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
    fVar5 = UnityEngine_AnimationCurve__Evaluate
                      (__this_00,fVar5 + extraout_XMM0_Da);
    return (float)numPoints * (pWVar3->fields)._globalFoodContributionMultiplier * fVar5;
  }
DAT_1805f400e:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar5 = (float)(*pcVar1)();
  return fVar5;
}


// RVA 0x5f50f0


void World_Items_BasicFood__ShowFoodAsNonEdible(World_Items_BasicFood_o *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_array *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar2;
  UnityEngine_Color_o *pUVar3;
  uint uVar4;
  UnityEngine_Color_o UStack_28;
  UnityEngine_Color_o UStack_18;
  
  uVar4 = 0;
  pUVar1 = this->_eatenStatesSpriteRenderers;
  while (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar4) {
      return;
    }
    pUVar1 = this->_eatenStatesSpriteRenderers;
    if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    __this_00 = pUVar1->m_Items[(int)uVar4];
    if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) break;
    pUVar3 = UnityEngine_SpriteRenderer__get_color(&UStack_18,__this_00);
    UStack_28.fields.r = (pUVar3->fields).r;
    UStack_28.fields.g = (pUVar3->fields).g;
    UStack_28.fields.b = (pUVar3->fields).b;
    UStack_28.fields.a = this->_nonEdibleOpacity;
    UnityEngine_SpriteRenderer__set_color(__this_00,&UStack_28);
    uVar4 = uVar4 + 1;
    pUVar1 = this->_eatenStatesSpriteRenderers;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f5030


void World_Items_BasicFood__ShowFoodAsEdible(World_Items_BasicFood_o *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_array *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar2;
  UnityEngine_Color_o *pUVar3;
  uint uVar4;
  UnityEngine_Color_o UStack_28;
  UnityEngine_Color_o UStack_18;
  
  uVar4 = 0;
  pUVar1 = this->_eatenStatesSpriteRenderers;
  while (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar4) {
      return;
    }
    pUVar1 = this->_eatenStatesSpriteRenderers;
    if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    __this_00 = pUVar1->m_Items[(int)uVar4];
    if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) break;
    pUVar3 = UnityEngine_SpriteRenderer__get_color(&UStack_18,__this_00);
    UStack_28.fields.a = 1.0;
    UStack_28.fields.r = (pUVar3->fields).r;
    UStack_28.fields.g = (pUVar3->fields).g;
    UStack_28.fields.b = (pUVar3->fields).b;
    UnityEngine_SpriteRenderer__set_color(__this_00,&UStack_28);
    uVar4 = uVar4 + 1;
    pUVar1 = this->_eatenStatesSpriteRenderers;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f4a20


void World_Items_BasicFood__OnPickedUp(World_Items_BasicFood_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->_rigidbody;
  if (obj == (UnityEngine_Rigidbody2D_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bf587a == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Rigidbody2D>__,1,0
                 );
    cRam0000000184bf587a = '\x01';
  }
  if (obj != (UnityEngine_Rigidbody2D_o *)0x0) {
    lVar1 = (obj->fields).super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf5930 == (code *)0x0) {
      pcRam0000000184bf5930 = (code *)FUN_18044fe30(&UNK_183aea430);
    }
                                            (*pcRam0000000184bf5930)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f4c20


void World_Items_BasicFood__OnPutdown(World_Items_BasicFood_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->_rigidbody;
  if (obj == (UnityEngine_Rigidbody2D_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bf587a == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Rigidbody2D>__,2,0
                 );
    cRam0000000184bf587a = '\x01';
  }
  if (obj != (UnityEngine_Rigidbody2D_o *)0x0) {
    lVar1 = (obj->fields).super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf5930 == (code *)0x0) {
      pcRam0000000184bf5930 = (code *)FUN_18044fe30(&UNK_183aea430);
    }
                                            (*pcRam0000000184bf5930)(lVar1,2);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f45d0


void World_Items_BasicFood__MarkPickedUpByPlayerCheekPouch
               (World_Items_BasicFood_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Collider2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  __this_00 = this->_rigidbody;
  if (__this_00 != (UnityEngine_Rigidbody2D_o *)0x0) {
    UnityEngine_Rigidbody2D__set_bodyType(__this_00,1);
    obj = this->_collider;
    if (obj != (UnityEngine_Collider2D_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,0
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (obj != (UnityEngine_Collider2D_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(lVar1,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f4c50


void World_Items_BasicFood__OnReturnedBackToSpawningPool
               (World_Items_BasicFood_o *__this,MethodInfo *method)

{
  World_MapGeneration_Regions_Region_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_Animator_o *__this_01;
  Helpers_Events_Event_BasicFood__o *__this_02;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  System_Type_o *arg0;
  UnityEngine_GameObject_o *gameObject;
  System_String_o *pSVar6;
  UnityEngine_Object_o *context;
  UnityEngine_Transform_o *__this_03;
  longlong lVar7;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (this->super._Region_k__BackingField == (World_MapGeneration_Regions_Region_o *)0x0)
  {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    pSVar6 = GameObjectExtensions__GetSceneFullPath(gameObject);
    pSVar6 = System_String__Format
                       (_Str___0___Unable_to_return_EdibleItem_to_pool_as_Region_is_missi,
                        (Il2CppObject *)arg0,(Il2CppObject *)pSVar6);
    context = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar6,context);
  }
  else {
    cVar3 = (*(__this->klass->vtable)._23_get_CanBeAssociatedToRegion.methodPtr)();
    if (cVar3 != '\0') {
      __this_00 = this->super._Region_k__BackingField;
      if (__this_00 == (World_MapGeneration_Regions_Region_o *)0x0) goto code_r0x0001805f4f77;
      World_MapGeneration_Regions_Region__UnassociateEdibleItemToRegion
                (__this_00,(World_Items_EdibleItem_o *)__this);
    }
    this->super._Region_k__BackingField = (World_MapGeneration_Regions_Region_o *)0x0;
    func_0x00018044ee10(&this->super._Region_k__BackingField);
  }
  if (this->super._isPickedUp != false) {
    this->super._isPickedUp = false;
    this->super._PickedUpBy_k__BackingField = (World_Characters_IAttackableEntity_o *)0x0
    ;
    func_0x00018044ee10(&this->super._PickedUpBy_k__BackingField,0);
    (*(__this->klass->vtable)._30_OnPutdown.methodPtr)(__this);
  }
  __this_03 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_03 != (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_18.x = (pUVar1->zeroVector).fields.x;
    UStack_18.y = (pUVar1->zeroVector).fields.y;
    UStack_18.z = (pUVar1->zeroVector).fields.z;
    UnityEngine_Transform__set_position
              (__this_03,(UnityEngine_Vector3_o *)&UStack_18);
    __this_01 = this->_animator;
    if (*(int *)&(World_Items_BasicFood_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Items_BasicFood_TypeInfo);
    }
    if (__this_01 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__ResetTrigger
                (__this_01,World_Items_BasicFood_TypeInfo->static_fields->IS_EATING_PARAM);
      lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<EdibleManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = **(longlong **)(lVar7 + 0xb8);
      if (lVar7 != 0) {
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          if (*(System_Collections_Generic_List_object__o **)(lVar7 + 0x28) ==
              (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001805f4f77;
          bVar4 = System_Collections_Generic_List<object>__Remove
                            (*(System_Collections_Generic_List_object__o **)(lVar7 + 0x28),
                             (Il2CppObject *)__this,
                             _Method_System_Collections_Generic_List<EdibleItem>_Remove__);
          if (bVar4) {
            iVar5 = (*(__this->klass->vtable)._21_get_EdibleType.methodPtr)(__this);
            if (iVar5 == 0) {
              *(int *)(lVar7 + 0x30) = *(int *)(lVar7 + 0x30) + -1;
            }
            else {
              iVar5 = (*(__this->klass->vtable)._21_get_EdibleType.methodPtr)(__this);
              if (iVar5 == 1) {
                *(int *)(lVar7 + 0x34) = *(int *)(lVar7 + 0x34) + -1;
              }
            }
          }
        }
        __this_02 = this->OnFoodFullyConsumed;
        if (__this_02 != (Helpers_Events_Event_BasicFood__o *)0x0) {
          Helpers_Events_BaseEvent__RemoveAllListeners
                    ((Helpers_Events_BaseEvent_o *)__this_02);
          this->_KilledByCharacterType_k__BackingField = 0;
          return;
        }
      }
    }
  }
code_r0x0001805f4f77:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f4a50


void World_Items_BasicFood__OnPulledFromSpawningPool
               (World_Items_BasicFood_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int32_t iVar3;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar4;
  UnityEngine_Animator_o *obj;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  int iVar8;
  longlong lVar9;
  
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<EdibleManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = **(longlong **)(lVar9 + 0xb8);
  if (lVar9 == 0) goto code_r0x0001805f4c11;
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
  lVar6 = _Method_System_Collections_Generic_List<EdibleItem>_Add__;
  if (!bVar7) {
    __this_00 = *(System_Collections_Generic_List_object__o **)(lVar9 + 0x28);
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001805f4c11;
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar4 = (__this_00->fields)._items;
    if (pSVar4 == (System_Object_array *)0x0) goto code_r0x0001805f4c11;
    uVar2 = (__this_00->fields)._size;
    if (uVar2 < (uint)pSVar4->max_length) {
      (__this_00->fields)._size = uVar2 + 1;
      if ((uint)pSVar4->max_length <= uVar2) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pSVar4->m_Items[(int)uVar2] = (Il2CppObject *)__this;
      func_0x00018044ee10(pSVar4->m_Items + (int)uVar2,__this);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                (__this_00,(Il2CppObject *)__this,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    if (__this == (World_Items_BasicFood_o *)0x0) goto code_r0x0001805f4c11;
    iVar8 = (*(__this->klass->vtable)._21_get_EdibleType.methodPtr)
                      (__this,(__this->klass->vtable)._21_get_EdibleType.method);
    if (iVar8 == 0) {
      *(int *)(lVar9 + 0x30) = *(int *)(lVar9 + 0x30) + 1;
    }
    else {
      iVar8 = (*(__this->klass->vtable)._21_get_EdibleType.methodPtr)
                        (__this,(__this->klass->vtable)._21_get_EdibleType.method);
      if (iVar8 == 1) {
        *(int *)(lVar9 + 0x34) = *(int *)(lVar9 + 0x34) + 1;
      }
    }
  }
  obj = this->_animator;
  if (*(int *)&(World_Items_BasicFood_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Items_BasicFood_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar3 = World_Items_BasicFood_TypeInfo->static_fields->IDLE_STATE_PARAM;
    if (DAT_184bf091e == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar3,0);
      DAT_184bf091e = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar9 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar9 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0a38 == (code *)0x0) {
        _DAT_184bf0a38 = (code *)FUN_18044fe30(&UNK_183ab8620);
      }
                                              (*_DAT_184bf0a38)(lVar9,iVar3,0xffffffff,0xff800000);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001805f4c11:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f4020


void World_Items_BasicFood__CheckIfIsStuckOnBramble
               (World_Items_BasicFood_o *__this,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  World_MapGeneration_GridCellId_o cellId;
  Il2CppObject *arg0;
  UnityEngine_GameObject_o *gameObject;
  System_String_o *pSVar5;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (!bVar2) {
    return;
  }
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8);
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if ((__this_01 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_01),
     __this_00 != (World_MapGeneration_MapGenerator_o *)0x0)) {
    UStack_28.x = (pUVar4->fields).x;
    UStack_28.y = (pUVar4->fields).y;
    UStack_28.z = (pUVar4->fields).z;
    cellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                       (__this_00,(UnityEngine_Vector3_o *)&UStack_28);
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8) !=
        (World_MapGeneration_MapGenerator_o *)0x0) {
      bVar2 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                        ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8),
                         cellId);
      if (!bVar2) {
        return;
      }
      (*(__this->klass->vtable)._21_get_EdibleType.methodPtr)
                (__this,(__this->klass->vtable)._21_get_EdibleType.method);
      arg0 = (Il2CppObject *)func_0x00018044ede0(World_Items_EEdibleType_TypeInfo);
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      pSVar5 = GameObjectExtensions__GetSceneFullPath(gameObject);
      pSVar5 = System_String__Format
                         (_Str___0___Got_stuck_on_Bramble__Returning_to_Spawning_Pool__1_,arg0,
                          (Il2CppObject *)pSVar5);
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar5);
      ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                ((Il2CppObject *)__this,
                 _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<BasicFood>__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f5490


void World_Items_BasicFood___ctor(World_Items_BasicFood_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_nonEdibleOpacity = 0.5;
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<BasicFood>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<BasicFood>__ctor__);
  this->OnFoodFullyConsumed = (Helpers_Events_Event_BasicFood__o *)__this_00;
  func_0x00018044ee10(&this->OnFoodFullyConsumed);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  this->super._canBeEatenByAi = true;
  this->super._numBitesRequired = 4;
  return;
}


// RVA 0x5f5400


void World_Items_BasicFood___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Idle);
  World_Items_BasicFood_TypeInfo->static_fields->IDLE_STATE_PARAM = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsEating);
  World_Items_BasicFood_TypeInfo->static_fields->IS_EATING_PARAM = iVar1;
  World_Items_BasicFood_TypeInfo->static_fields->_FoodExisting_k__BackingField = 0;
  return;
}


