// RVA 0x5fb710


void World_Mushrooms_EdibleMushroom__PreventIdentification
               (UnityEngine_Rendering_Universal_PostProcessPass_o *__this,
               UnityEngine_Rendering_CommandBuffer_o *cmd,
               UnityEngine_Rendering_Universal_RenderingData_o *renderingData,MethodInfo *method)

{
  this->super._overrideCameraTarget_k__BackingField = true;
  return;
}


// RVA 0x5fb370


void World_Mushrooms_EdibleMushroom__OnEnable
               (World_Mushrooms_EdibleMushroom_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  System_Collections_Generic_IList_T__o *list;
  World_Characters_PlayerCharacter_o *pWVar1;
  EvolutionHandler_o *__this_01;
  code *pcVar2;
  bool bVar3;
  uint32_t uVar4;
  longlong lVar5;
  
  __this_00 = this->_interactableRoot;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false);
    lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar5 + 0xb8) !=
        (World_MapGeneration_MapGenerator_o *)0x0) {
      World_MapGeneration_MapGenerator__AssociateMapElementToRegion
                ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar5 + 0xb8),
                 (World_MapGeneration_IMapElement_o *)__this);
      lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      lVar5 = **(longlong **)(lVar5 + 0xb8);
      if (lVar5 != 0) {
        list = *(System_Collections_Generic_IList_T__o **)(lVar5 + 0x68);
        ListExtensions__AddIfNotExists<object>
                  (list,(Il2CppObject *)__this,
                   _Method_ListExtensions_AddIfNotExists<EdibleMushroom>__);
        bVar3 = World_Characters_PlayerCharacter__get_IsSpawned();
        if (!bVar3) {
          return;
        }
        pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
           (__this_01 = (pWVar1->fields)._evolutionHandler, __this_01 != (EvolutionHandler_o *)0x0))
        {
          bVar3 = EvolutionHandler__HasEvolution(__this_01,0x5de);
          if (!bVar3) {
            World_Mushrooms_EdibleMushroom__UnregisterTracking(__this);
            return;
          }
          World_Mushrooms_EdibleMushroom__UnregisterTracking(__this);
          lVar5 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
            lVar5 = FUN_18044d630(lVar5);
          }
          lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
          if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
            lVar5 = FUN_18044d630(lVar5);
          }
          if ((World_TargetTrackingManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
              (World_TargetTrackingManager_o *)0x0) {
            uVar4 = World_TargetTrackingManager__RegisterMushroom
                              ((World_TargetTrackingManager_o *)**(undefined8 **)(lVar5 + 0xb8),
                               __this);
            this->_mushroomRegistrationId = uVar4;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fb220


void World_Mushrooms_EdibleMushroom__OnDisable
               (World_Mushrooms_EdibleMushroom_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (bVar2) {
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8) ==
        (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x0001805fb36a;
    World_MapGeneration_MapGenerator__UnassociateMapElementToRegion
              ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8),
               (World_MapGeneration_IMapElement_o *)__this);
  }
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MushroomManager>_get_IsSpawned__);
  if (!bVar2) {
    return;
  }
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = **(longlong **)(lVar3 + 0xb8);
  if (lVar3 != 0) {
    __this_00 = *(System_Collections_Generic_List_object__o **)(lVar3 + 0x68);
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      System_Collections_Generic_List<object>__Remove
                (__this_00,(Il2CppObject *)__this,
                 _Method_System_Collections_Generic_List<EdibleMushroom>_Remove__);
      return;
    }
  }
code_r0x0001805fb36a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fb920


void World_Mushrooms_EdibleMushroom__SetIsFocusedInteractable
               (World_Mushrooms_EdibleMushroom_o *__this,bool isFocused,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  World_Mushrooms_MushroomManager_o *__this_01;
  
  __this_00 = this->_interactableRoot;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,isFocused);
    if ((isFocused) && (this->_hasBeenIdentified == false)) {
      this->_hasBeenIdentified = true;
      __this_01 = (World_Mushrooms_MushroomManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__);
      if (__this_01 == (World_Mushrooms_MushroomManager_o *)0x0) goto code_r0x0001805fb99a;
      World_Mushrooms_MushroomManager__TryIdentify(__this_01,__this);
    }
    return;
  }
code_r0x0001805fb99a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fb0a0


void World_Mushrooms_EdibleMushroom__InteractWithPlayer
               (World_Mushrooms_EdibleMushroom_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *__this_00;
  World_Items_EdibleItemConsumer_o *__this_01;
  AK_Wwise_Event_o *pAVar1;
  System_RuntimeTypeHandle_o handle;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  longlong lVar6;
  UnityEngine_Object_o *x;
  longlong lVar7;
  System_Type_o *arg0;
  System_String_o *message;
  
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((__this_00 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (__this_01 = (__this_00->fields)._edibleItemConsumer,
     __this_01 != (World_Items_EdibleItemConsumer_o *)0x0)) {
    World_Items_EdibleItemConsumer__StartConsumingMushroom
              (__this_01,this->_variant);
    pAVar1 = this->_startEatingSfx;
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar3 != '\0') {
        pAVar1 = this->_startEatingSfx;
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_00);
        if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001805fb214;
        AK_Wwise_Event__Post(pAVar1,pUVar5);
      }
      lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8) !=
          (World_MapGeneration_MapGenerator_o *)0x0) {
        World_MapGeneration_MapGenerator__UnassociateMapElementToRegion
                  ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8),
                   (World_MapGeneration_IMapElement_o *)__this);
        lVar6 = _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<EdibleMushroom>__;
        if (*(longlong *)
             (_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<EdibleMushroom>__ + 0x38) == 0)
        {
          il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
          il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
          il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
          il2cpp_init_metadata();
          if (*(longlong *)(lVar6 + 0x38) == 0) {
            FUN_18044d6b0();
          }
        }
        bVar4 = ApplicationQuitHelper__get_IsExitingPlayMode();
        if (!bVar4) {
          bVar4 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
          if (!bVar4) {
            if (__this == (World_Mushrooms_EdibleMushroom_o *)0x0) goto LAB_180b0311e;
            x = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
            bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0)
            ;
            if (!bVar4) {
              pUVar5 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
                /*NullRef*/ THROW();
                return;
              }
              UnityEngine_GameObject__get_scene(pUVar5);
              bVar4 = UnityEngine_SceneManagement_Scene__get_isLoaded
                                ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)&stack0x00000010
                                 );
              if (bVar4) {
                lVar7 = *(longlong *)
                         (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20
                         );
                if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
                  lVar7 = FUN_18044d630(lVar7);
                }
                lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
                if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
                  lVar7 = FUN_18044d630(lVar7);
                }
                if ((SpawningPoolManager_o *)**(undefined8 **)(lVar7 + 0xb8) !=
                    (SpawningPoolManager_o *)0x0) {
                  SpawningPoolManager__ReturnToPool<object>
                            ((SpawningPoolManager_o *)**(undefined8 **)(lVar7 + 0xb8),
                             (Il2CppObject *)__this,
                             *(MethodInfo_BE2D70 **)(*(longlong *)(lVar6 + 0x38) + 0x10));
                  return;
                }
                goto LAB_180b0311e;
              }
            }
          }
          handle.fields.value =
               (System_RuntimeTypeHandle_Fields)
               ((System_RuntimeTypeHandle_Fields *)(*(longlong *)(lVar6 + 0x38) + 8))->value;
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
    }
  }
code_r0x0001805fb214:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fb720


void World_Mushrooms_EdibleMushroom__RefreshMushroomTracking
               (World_Mushrooms_EdibleMushroom_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  EvolutionHandler_o *__this_00;
  code *pcVar2;
  bool bVar3;
  uint32_t uVar4;
  longlong lVar5;
  World_TargetTrackingManager_o *__this_01;
  
  bVar3 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar3) {
    return;
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (__this_00 = (pWVar1->fields)._evolutionHandler, __this_00 != (EvolutionHandler_o *)0x0)) {
    bVar3 = EvolutionHandler__HasEvolution(__this_00,0x5de);
    if (!bVar3) {
      if (this->_mushroomRegistrationId != 0) {
        bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                          (_Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_IsSpawned__);
        if (bVar3) {
          __this_01 = (World_TargetTrackingManager_o *)
                      Singleton_get_Instance(
                                   _Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_Instance__
                                   );
          if (__this_01 == (World_TargetTrackingManager_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          World_TargetTrackingManager__UnregisterMushroom
                    (__this_01,this->_mushroomRegistrationId);
          this->_mushroomRegistrationId = 0;
        }
      }
      return;
    }
    World_Mushrooms_EdibleMushroom__UnregisterTracking(__this);
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((World_TargetTrackingManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
        (World_TargetTrackingManager_o *)0x0) {
      uVar4 = World_TargetTrackingManager__RegisterMushroom
                        ((World_TargetTrackingManager_o *)**(undefined8 **)(lVar5 + 0xb8),__this);
      this->_mushroomRegistrationId = uVar4;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fb890


void World_Mushrooms_EdibleMushroom__RegisterTracking
               (World_Mushrooms_EdibleMushroom_o *__this,MethodInfo *method)

{
  code *pcVar1;
  uint32_t uVar2;
  longlong lVar3;
  
  World_Mushrooms_EdibleMushroom__UnregisterTracking(__this);
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((World_TargetTrackingManager_o *)**(undefined8 **)(lVar3 + 0xb8) !=
      (World_TargetTrackingManager_o *)0x0) {
    uVar2 = World_TargetTrackingManager__RegisterMushroom
                      ((World_TargetTrackingManager_o *)**(undefined8 **)(lVar3 + 0xb8),__this);
    this->_mushroomRegistrationId = uVar2;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fb9a0


void World_Mushrooms_EdibleMushroom__UnregisterTracking
               (World_Mushrooms_EdibleMushroom_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_TargetTrackingManager_o *__this_00;
  
  if (this->_mushroomRegistrationId != 0) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_IsSpawned__);
    if (bVar2) {
      __this_00 = (World_TargetTrackingManager_o *)
                  Singleton_get_Instance(
                               _Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_Instance__
                               );
      if (__this_00 == (World_TargetTrackingManager_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_TargetTrackingManager__UnregisterMushroom
                (__this_00,this->_mushroomRegistrationId);
      this->_mushroomRegistrationId = 0;
    }
  }
  return;
}


// RVA 0x5fbaa0


float World_Mushrooms_EdibleMushroom__get_RadiusOfSpaceToNextObjectNeeded
                (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
                MethodInfo *method)

{
  UnityEngine_CircleCollider2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  float fVar3;
  
  obj = this->_circleCollider;
  if (obj == (UnityEngine_CircleCollider2D_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (cRam0000000184bf5a10 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CircleCollider2D>__
                 );
    cRam0000000184bf5a10 = '\x01';
  }
  if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf5a18 == (code *)0x0) {
      pcRam0000000184bf5a18 = (code *)FUN_18044fe30(&UNK_183aeadc0);
    }
                                            fVar3 = (float)(*pcRam0000000184bf5a18)(lVar1);
    return fVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x5faff0


World_MapGeneration_APersistentMapElementData_o *
World_Mushrooms_EdibleMushroom__GenerateMapElementData
          (World_Mushrooms_EdibleMushroom_o *__this,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  UnityEngine_Transform_o *transform;
  World_MapGeneration_AMapElementPersistentData_TMapElement__o *__this_00;
  
  transform = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  iVar2 = this->_variant;
  bVar1 = this->_hasBeenIdentified;
  __this_00 = (World_MapGeneration_AMapElementPersistentData_TMapElement__o *)
              func_0x00018044fd60(World_Mushrooms_EdibleMushroom_PersistentData_TypeInfo);
  World_MapGeneration_AMapElementPersistentData<object>___ctor
            (__this_00,transform,
             _Method_World_MapGeneration_AMapElementPersistentData<EdibleMushroom>__ctor__);
  *(int32_t *)&__this_00[1].klass = iVar2;
  *(bool *)((longlong)&__this_00[1].klass + 4) = bVar1;
  return (World_MapGeneration_APersistentMapElementData_o *)__this_00;
}


// RVA 0x5fb080


void World_Mushrooms_EdibleMushroom__InitializeFromMapElementData
               (World_Mushrooms_EdibleMushroom_o *__this,
               World_Mushrooms_EdibleMushroom_PersistentData_o *mapElementPersistentData,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (mapElementPersistentData != (World_Mushrooms_EdibleMushroom_PersistentData_o *)0x0) {
    this->_hasBeenIdentified =
         (mapElementPersistentData->fields)._HasBeenIdentified_k__BackingField;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fb620


void World_Mushrooms_EdibleMushroom__OnReturnedBackToSpawningPool
               (World_Mushrooms_EdibleMushroom_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_TargetTrackingManager_o *__this_00;
  
  this->_hasBeenIdentified = false;
  if (this->_mushroomRegistrationId != 0) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_IsSpawned__);
    if (bVar2) {
      __this_00 = (World_TargetTrackingManager_o *)
                  Singleton_get_Instance(
                               _Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_Instance__
                               );
      if (__this_00 == (World_TargetTrackingManager_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_TargetTrackingManager__UnregisterMushroom
                (__this_00,this->_mushroomRegistrationId);
      this->_mushroomRegistrationId = 0;
    }
  }
  return;
}


// RVA 0x5fba20


void World_Mushrooms_EdibleMushroom___ctor
               (World_Mushrooms_EdibleMushroom_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<IPlayerInteractable>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<IPlayerInteractable>__ctor__);
  this->_OnInteractStateChanged_k__BackingField =
       (Helpers_Events_Event_IPlayerInteractable__o *)__this_00;
  func_0x00018044ee10(&this->_OnInteractStateChanged_k__BackingField,__this_00);
  return;
}


