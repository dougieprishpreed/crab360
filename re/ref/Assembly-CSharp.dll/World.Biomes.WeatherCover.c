// RVA 0x656560


bool World_Biomes_WeatherCover__get_IsRainCover
               (World_Biomes_WeatherCover_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  if (this->_isBlizzardCover != false) {
    return false;
  }
  iVar1 = World_Biomes_WeatherCover__get_TerrainTypeAssociated(__this);
  return iVar1 == 1;
}


// RVA 0x656530


bool World_Biomes_WeatherCover__get_IsHeatCover
               (World_Biomes_WeatherCover_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  if (this->_isBlizzardCover != false) {
    return false;
  }
  iVar1 = World_Biomes_WeatherCover__get_TerrainTypeAssociated(__this);
  return iVar1 == 2;
}


// RVA 0x655a00


bool World_Biomes_WeatherCover__HasPredators(World_Biomes_WeatherCover_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_IStatCharacter__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->_affectedPredators;
  if (pSVar1 != (System_Collections_Generic_HashSet_IStatCharacter__o *)0x0) {
    return 0 < (pSVar1->fields)._count;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x655630


void World_Biomes_WeatherCover__Awake(World_Biomes_WeatherCover_o *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  code *pcVar3;
  longlong lVar4;
  System_Action_o *pSVar5;
  System_Action_T0__T1__T2__T3__o *listener;
  
  __this_00 = this->_tutorialFillSpriteRenderer;
  this->_fillImageAlphaMultiplier =
       this->_outsideOfTutorialFillAlphaMultiplier;
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)__this_00,false);
    pHVar1 = this->_eventBinder;
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
    if (this->_isBlizzardCover == false) {
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      if (**(longlong **)(lVar4 + 0xb8) != 0) {
        pHVar2 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar4 + 0xb8) + 0x1a0)
        ;
        pSVar5 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<int>
                    (pHVar1,pHVar2,pSVar5,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<float>__);
          pHVar1 = this->_eventBinder;
          lVar4 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          if (**(longlong **)(lVar4 + 0xb8) != 0) {
            pHVar2 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)
                      (**(longlong **)(lVar4 + 0xb8) + 0x200);
            pSVar5 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<int>
                        (pHVar1,pHVar2,pSVar5,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<float>__);
              return;
            }
          }
        }
      }
    }
    else {
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      if (**(longlong **)(lVar4 + 0xb8) != 0) {
        pHVar2 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar4 + 0xb8) + 400);
        listener = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<bool__float>_TypeInfo);
        System_Action<bool__float>___ctor();
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar2,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<bool__float>__);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x655a50


void World_Biomes_WeatherCover__OnDestroy(World_Biomes_WeatherCover_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  Helpers_Events_Event_o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  
  __this_02 = this->_eventBinder;
  if (__this_02 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_02);
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_IsSpawned__);
    if (!bVar2) {
      return;
    }
    lVar4 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = **(longlong **)(lVar4 + 0xb8);
    if (lVar4 != 0) {
      if (__this != (World_Biomes_WeatherCover_o *)0x0) {
        lVar3 = 0x30;
        if (this->_isBlizzardCover == false) {
          lVar3 = 0x28;
        }
        __this_00 = *(System_Collections_Generic_List_object__o **)(lVar3 + lVar4);
        if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
          bVar2 = System_Collections_Generic_List<object>__Remove
                            (__this_00,(Il2CppObject *)__this,
                             _Method_System_Collections_Generic_List<WeatherCover>_Remove__);
          if (bVar2) {
            if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_WorldEvents_TypeInfo);
            }
            __this_01 = World_WorldEvents_TypeInfo->static_fields->AvailableWeatherCoversChanged;
            if (__this_01 != (Helpers_Events_Event_o *)0x0) {
              Helpers_Events_Event__Invoke(__this_01);
            }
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


// RVA 0x655b20


void World_Biomes_WeatherCover__OnEnable(World_Biomes_WeatherCover_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  char cVar2;
  System_Collections_Generic_IList_T__o *list;
  Helpers_Events_Event_o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  System_Collections_Generic_HashSet_IStatCharacter__o *__this_02;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  System_Collections_Generic_List_IStatCharacter__o *pSVar6;
  Il2CppObject *pIVar7;
  World_HeatAndCold_ACharacterThermometer_o *__this_03;
  longlong lVar8;
  World_Biomes_WeatherCoverManager_o *__this_04;
  undefined1 isEnabled;
  int index;
  float fVar9;
  
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if (this->_isBlizzardCover != false) {
    lVar8 = **(longlong **)(lVar8 + 0xb8);
    if (lVar8 == 0) goto LAB_1806562ef;
    fVar9 = *(float *)(lVar8 + 0x164);
    cVar2 = *(char *)(lVar8 + 0x16c);
    if ((bool)cVar2 == this->_isLeftFacingSnowstormCover) {
      lVar8 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      if (**(longlong **)(lVar8 + 0xb8) == 0) goto LAB_180655e2a;
      if (*(char *)(**(longlong **)(lVar8 + 0xb8) + 0x160) == '\0') {
        bVar4 = false;
      }
      else {
        iVar5 = World_Biomes_WeatherCover__get_TerrainTypeAssociated(__this);
        bVar4 = iVar5 == 4;
      }
      World_Biomes_WeatherCover__SetVisualState(__this,bVar4,fVar9);
      if (bVar4 != false) {
        lVar8 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        __this_04 = (World_Biomes_WeatherCoverManager_o *)**(longlong **)(lVar8 + 0xb8);
        if (__this_04 == (World_Biomes_WeatherCoverManager_o *)0x0) goto LAB_180655e2a;
        goto World_Biomes_WeatherCoverManager__RegisterCover;
      }
    }
    else {
      World_Biomes_WeatherCover__SetVisualState(__this,false,0.0);
    }
    lVar8 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if ((World_Biomes_WeatherCoverManager_o *)**(undefined8 **)(lVar8 + 0xb8) !=
        (World_Biomes_WeatherCoverManager_o *)0x0) {
      World_Biomes_WeatherCoverManager__UnregisterCover
                ((World_Biomes_WeatherCoverManager_o *)**(undefined8 **)(lVar8 + 0xb8),__this);
      pSVar6 = this->_affectedCharacters;
      if (pSVar6 != (System_Collections_Generic_List_IStatCharacter__o *)0x0) {
        if ((pSVar6->fields)._size == 0) {
          return;
        }
        index = 0;
        do {
          __this_01 = (System_Collections_Generic_List_object__o *)
                      this->_affectedCharacters;
          if ((pSVar6->fields)._size <= index) {
            if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
              iVar5 = (__this_01->fields)._size;
              piVar1 = &(__this_01->fields)._version;
              *piVar1 = *piVar1 + 1;
              (__this_01->fields)._size = 0;
              if (0 < iVar5) {
                System_Array__Clear((System_Array_o *)(__this_01->fields)._items,0,iVar5);
              }
              __this_02 = this->_affectedPredators;
              if (__this_02 != (System_Collections_Generic_HashSet_IStatCharacter__o *)0x0) {
                System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                          ((System_Collections_Generic_HashSet_T__o *)__this_02,
                           _Method_System_Collections_Generic_HashSet<IStatCharacter>_Clear__);
                return;
              }
            }
            break;
          }
          if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) break;
          pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_01,index,
                              _Method_System_Collections_Generic_List<IStatCharacter>_get_Item__);
          if (pIVar7 != (Il2CppObject *)0x0) {
            __this_03 = (World_HeatAndCold_ACharacterThermometer_o *)
                        FUN_180003600(8,World_Characters_IStatCharacter_TypeInfo);
            if (__this_03 == (World_HeatAndCold_ACharacterThermometer_o *)0x0) break;
            World_HeatAndCold_ACharacterThermometer__UnregisterTemperatureDamageCloaker
                      (__this_03,(World_Characters_ITemperatureDamageCloaker_o *)__this);
          }
          pSVar6 = this->_affectedCharacters;
          index = index + 1;
        } while (pSVar6 != (System_Collections_Generic_List_IStatCharacter__o *)0x0);
      }
      /*NullRef*/ THROW();
      return;
    }
LAB_180655e2a:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (!bVar4) {
    return;
  }
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = **(longlong **)(lVar8 + 0xb8);
  if ((this->_isBlizzardCover == false) &&
     (iVar5 = World_Biomes_WeatherCover__get_TerrainTypeAssociated(__this),
     iVar5 == 2)) {
    if (lVar8 == 0) goto LAB_1806562ef;
    isEnabled = *(undefined1 *)(lVar8 + 0x161);
    fVar9 = *(float *)(lVar8 + 0x198);
  }
  else {
    if (lVar8 == 0) goto LAB_1806562ef;
    isEnabled = *(undefined1 *)(lVar8 + 0x162);
    fVar9 = *(float *)(lVar8 + 0x1f0);
  }
  World_Biomes_WeatherCover__SetVisualState(__this,(bool)isEnabled,fVar9);
  __this_04 = (World_Biomes_WeatherCoverManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__);
  if ((bool)isEnabled == false) {
    if (__this_04 != (World_Biomes_WeatherCoverManager_o *)0x0) {
      World_Biomes_WeatherCoverManager__UnregisterCover(__this_04,__this);
      World_Biomes_WeatherCover__ClearRegisteredCharacters(__this);
      return;
    }
  }
  else if (__this_04 != (World_Biomes_WeatherCoverManager_o *)0x0) {
World_Biomes_WeatherCoverManager__RegisterCover:
    if (__this != (World_Biomes_WeatherCover_o *)0x0) {
      lVar8 = 0x30;
      if (this->_isBlizzardCover == false) {
        lVar8 = 0x28;
      }
      list = *(System_Collections_Generic_IList_T__o **)((longlong)&__this_04->klass + lVar8);
      bVar4 = ListExtensions__AddIfNotExists<object>
                        (list,(Il2CppObject *)__this,
                         _Method_ListExtensions_AddIfNotExists<WeatherCover>__);
      if (bVar4) {
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        __this_00 = World_WorldEvents_TypeInfo->static_fields->AvailableWeatherCoversChanged;
        if (__this_00 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(__this_00);
        }
      }
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
LAB_1806562ef:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x655b10


void World_Biomes_WeatherCover__OnDisable(World_Biomes_WeatherCover_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_HashSet_IStatCharacter__o *__this_01;
  code *pcVar2;
  System_Collections_Generic_List_IStatCharacter__o *pSVar3;
  Il2CppObject *pIVar4;
  World_HeatAndCold_ACharacterThermometer_o *__this_02;
  int index;
  
  pSVar3 = this->_affectedCharacters;
  if (pSVar3 != (System_Collections_Generic_List_IStatCharacter__o *)0x0) {
    if ((pSVar3->fields)._size == 0) {
      return;
    }
    index = 0;
    do {
      __this_00 = (System_Collections_Generic_List_object__o *)this->_affectedCharacters;
      if ((pSVar3->fields)._size <= index) {
        if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
          length = (__this_00->fields)._size;
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          (__this_00->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length);
          }
          __this_01 = this->_affectedPredators;
          if (__this_01 != (System_Collections_Generic_HashSet_IStatCharacter__o *)0x0) {
            System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                      ((System_Collections_Generic_HashSet_T__o *)__this_01,
                       _Method_System_Collections_Generic_HashSet<IStatCharacter>_Clear__);
            return;
          }
        }
        break;
      }
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
      pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_00,index,
                          _Method_System_Collections_Generic_List<IStatCharacter>_get_Item__);
      if (pIVar4 != (Il2CppObject *)0x0) {
        __this_02 = (World_HeatAndCold_ACharacterThermometer_o *)
                    FUN_180003600(8,World_Characters_IStatCharacter_TypeInfo);
        if (__this_02 == (World_HeatAndCold_ACharacterThermometer_o *)0x0) break;
        World_HeatAndCold_ACharacterThermometer__UnregisterTemperatureDamageCloaker
                  (__this_02,(World_Characters_ITemperatureDamageCloaker_o *)__this);
      }
      pSVar3 = this->_affectedCharacters;
      index = index + 1;
    } while (pSVar3 != (System_Collections_Generic_List_IStatCharacter__o *)0x0);
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x656590


int32_t World_Biomes_WeatherCover__get_TerrainTypeAssociated
                  (World_Biomes_WeatherCover_o *__this,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  longlong lVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  World_MapGeneration_GridCellId_o gridCellId;
  int32_t aiStackX_10 [4];
  World_MapGeneration_TerrainTypeRuleTile_o *pWStackX_20;
  UnityEngine_Vector3_Fields UStackY_28;
  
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
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&stack0xffffffffffffffe8,__this_01);
    if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
      UStackY_28.x = (pUVar4->fields).x;
      UStackY_28.y = (pUVar4->fields).y;
      UStackY_28.z = (pUVar4->fields).z;
      gridCellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                             (__this_00,(UnityEngine_Vector3_o *)&UStackY_28);
      aiStackX_10[0] = 0;
      pWStackX_20 = (World_MapGeneration_TerrainTypeRuleTile_o *)0x0;
      World_MapGeneration_MapGenerator__TryGetExistingTerrainTypeAtCell
                (__this_00,gridCellId,aiStackX_10,&pWStackX_20);
      return aiStackX_10[0];
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x656110


void World_Biomes_WeatherCover__ReEvaluateState
               (World_Biomes_WeatherCover_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  char cVar2;
  System_Collections_Generic_IList_T__o *list;
  Helpers_Events_Event_o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  System_Collections_Generic_HashSet_IStatCharacter__o *__this_02;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  System_Collections_Generic_List_IStatCharacter__o *pSVar6;
  Il2CppObject *pIVar7;
  World_HeatAndCold_ACharacterThermometer_o *__this_03;
  longlong lVar8;
  World_Biomes_WeatherCoverManager_o *__this_04;
  undefined1 isEnabled;
  int index;
  float fVar9;
  
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if (this->_isBlizzardCover != false) {
    lVar8 = **(longlong **)(lVar8 + 0xb8);
    if (lVar8 == 0) goto LAB_1806562ef;
    fVar9 = *(float *)(lVar8 + 0x164);
    cVar2 = *(char *)(lVar8 + 0x16c);
    if ((bool)cVar2 == this->_isLeftFacingSnowstormCover) {
      lVar8 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      if (**(longlong **)(lVar8 + 0xb8) == 0) goto LAB_180655e2a;
      if (*(char *)(**(longlong **)(lVar8 + 0xb8) + 0x160) == '\0') {
        bVar4 = false;
      }
      else {
        iVar5 = World_Biomes_WeatherCover__get_TerrainTypeAssociated(__this);
        bVar4 = iVar5 == 4;
      }
      World_Biomes_WeatherCover__SetVisualState(__this,bVar4,fVar9);
      if (bVar4 != false) {
        lVar8 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        __this_04 = (World_Biomes_WeatherCoverManager_o *)**(longlong **)(lVar8 + 0xb8);
        if (__this_04 == (World_Biomes_WeatherCoverManager_o *)0x0) goto LAB_180655e2a;
        goto World_Biomes_WeatherCoverManager__RegisterCover;
      }
    }
    else {
      World_Biomes_WeatherCover__SetVisualState(__this,false,0.0);
    }
    lVar8 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if ((World_Biomes_WeatherCoverManager_o *)**(undefined8 **)(lVar8 + 0xb8) !=
        (World_Biomes_WeatherCoverManager_o *)0x0) {
      World_Biomes_WeatherCoverManager__UnregisterCover
                ((World_Biomes_WeatherCoverManager_o *)**(undefined8 **)(lVar8 + 0xb8),__this);
      pSVar6 = this->_affectedCharacters;
      if (pSVar6 != (System_Collections_Generic_List_IStatCharacter__o *)0x0) {
        if ((pSVar6->fields)._size == 0) {
          return;
        }
        index = 0;
        do {
          __this_01 = (System_Collections_Generic_List_object__o *)
                      this->_affectedCharacters;
          if ((pSVar6->fields)._size <= index) {
            if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
              iVar5 = (__this_01->fields)._size;
              piVar1 = &(__this_01->fields)._version;
              *piVar1 = *piVar1 + 1;
              (__this_01->fields)._size = 0;
              if (0 < iVar5) {
                System_Array__Clear((System_Array_o *)(__this_01->fields)._items,0,iVar5);
              }
              __this_02 = this->_affectedPredators;
              if (__this_02 != (System_Collections_Generic_HashSet_IStatCharacter__o *)0x0) {
                System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                          ((System_Collections_Generic_HashSet_T__o *)__this_02,
                           _Method_System_Collections_Generic_HashSet<IStatCharacter>_Clear__);
                return;
              }
            }
            break;
          }
          if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) break;
          pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_01,index,
                              _Method_System_Collections_Generic_List<IStatCharacter>_get_Item__);
          if (pIVar7 != (Il2CppObject *)0x0) {
            __this_03 = (World_HeatAndCold_ACharacterThermometer_o *)
                        FUN_180003600(8,World_Characters_IStatCharacter_TypeInfo);
            if (__this_03 == (World_HeatAndCold_ACharacterThermometer_o *)0x0) break;
            World_HeatAndCold_ACharacterThermometer__UnregisterTemperatureDamageCloaker
                      (__this_03,(World_Characters_ITemperatureDamageCloaker_o *)__this);
          }
          pSVar6 = this->_affectedCharacters;
          index = index + 1;
        } while (pSVar6 != (System_Collections_Generic_List_IStatCharacter__o *)0x0);
      }
      /*NullRef*/ THROW();
      return;
    }
LAB_180655e2a:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (!bVar4) {
    return;
  }
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = **(longlong **)(lVar8 + 0xb8);
  if ((this->_isBlizzardCover == false) &&
     (iVar5 = World_Biomes_WeatherCover__get_TerrainTypeAssociated(__this),
     iVar5 == 2)) {
    if (lVar8 == 0) goto LAB_1806562ef;
    isEnabled = *(undefined1 *)(lVar8 + 0x161);
    fVar9 = *(float *)(lVar8 + 0x198);
  }
  else {
    if (lVar8 == 0) goto LAB_1806562ef;
    isEnabled = *(undefined1 *)(lVar8 + 0x162);
    fVar9 = *(float *)(lVar8 + 0x1f0);
  }
  World_Biomes_WeatherCover__SetVisualState(__this,(bool)isEnabled,fVar9);
  __this_04 = (World_Biomes_WeatherCoverManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__);
  if ((bool)isEnabled == false) {
    if (__this_04 != (World_Biomes_WeatherCoverManager_o *)0x0) {
      World_Biomes_WeatherCoverManager__UnregisterCover(__this_04,__this);
      World_Biomes_WeatherCover__ClearRegisteredCharacters(__this);
      return;
    }
  }
  else if (__this_04 != (World_Biomes_WeatherCoverManager_o *)0x0) {
World_Biomes_WeatherCoverManager__RegisterCover:
    if (__this != (World_Biomes_WeatherCover_o *)0x0) {
      lVar8 = 0x30;
      if (this->_isBlizzardCover == false) {
        lVar8 = 0x28;
      }
      list = *(System_Collections_Generic_IList_T__o **)((longlong)&__this_04->klass + lVar8);
      bVar4 = ListExtensions__AddIfNotExists<object>
                        (list,(Il2CppObject *)__this,
                         _Method_ListExtensions_AddIfNotExists<WeatherCover>__);
      if (bVar4) {
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        __this_00 = World_WorldEvents_TypeInfo->static_fields->AvailableWeatherCoversChanged;
        if (__this_00 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(__this_00);
        }
      }
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
LAB_1806562ef:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x655c80


void World_Biomes_WeatherCover__OnSnowstormIntensityChanged
               (World_Biomes_WeatherCover_o *__this,bool isSnowstormLeftFacing,
               float snowstormIntensity,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_IList_T__o *list;
  Helpers_Events_Event_o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  System_Collections_Generic_HashSet_IStatCharacter__o *__this_02;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  longlong lVar5;
  System_Collections_Generic_List_IStatCharacter__o *pSVar6;
  Il2CppObject *pIVar7;
  World_HeatAndCold_ACharacterThermometer_o *__this_03;
  longlong lVar8;
  int index;
  
  if (isSnowstormLeftFacing == this->_isLeftFacingSnowstormCover) {
    lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if (**(longlong **)(lVar8 + 0xb8) == 0) goto LAB_180655e2a;
    if (*(char *)(**(longlong **)(lVar8 + 0xb8) + 0x160) == '\0') {
      bVar3 = false;
    }
    else {
      iVar4 = World_Biomes_WeatherCover__get_TerrainTypeAssociated(__this);
      bVar3 = iVar4 == 4;
    }
    World_Biomes_WeatherCover__SetVisualState(__this,bVar3,snowstormIntensity);
    if (bVar3 != false) {
      lVar8 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = **(longlong **)(lVar8 + 0xb8);
      if (lVar8 != 0) {
        if (__this != (World_Biomes_WeatherCover_o *)0x0) {
          lVar5 = 0x30;
          if (this->_isBlizzardCover == false) {
            lVar5 = 0x28;
          }
          list = *(System_Collections_Generic_IList_T__o **)(lVar5 + lVar8);
          bVar3 = ListExtensions__AddIfNotExists<object>
                            (list,(Il2CppObject *)__this,
                             _Method_ListExtensions_AddIfNotExists<WeatherCover>__);
          if (bVar3) {
            if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_WorldEvents_TypeInfo);
            }
            __this_00 = World_WorldEvents_TypeInfo->static_fields->AvailableWeatherCoversChanged;
            if (__this_00 != (Helpers_Events_Event_o *)0x0) {
              Helpers_Events_Event__Invoke(__this_00);
            }
          }
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
      goto LAB_180655e2a;
    }
  }
  else {
    World_Biomes_WeatherCover__SetVisualState(__this,false,0.0);
  }
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if ((World_Biomes_WeatherCoverManager_o *)**(undefined8 **)(lVar8 + 0xb8) !=
      (World_Biomes_WeatherCoverManager_o *)0x0) {
    World_Biomes_WeatherCoverManager__UnregisterCover
              ((World_Biomes_WeatherCoverManager_o *)**(undefined8 **)(lVar8 + 0xb8),__this);
    pSVar6 = this->_affectedCharacters;
    if (pSVar6 != (System_Collections_Generic_List_IStatCharacter__o *)0x0) {
      if ((pSVar6->fields)._size == 0) {
        return;
      }
      index = 0;
      do {
        __this_01 = (System_Collections_Generic_List_object__o *)
                    this->_affectedCharacters;
        if ((pSVar6->fields)._size <= index) {
          if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
            iVar4 = (__this_01->fields)._size;
            piVar1 = &(__this_01->fields)._version;
            *piVar1 = *piVar1 + 1;
            (__this_01->fields)._size = 0;
            if (0 < iVar4) {
              System_Array__Clear((System_Array_o *)(__this_01->fields)._items,0,iVar4);
            }
            __this_02 = this->_affectedPredators;
            if (__this_02 != (System_Collections_Generic_HashSet_IStatCharacter__o *)0x0) {
              System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                        ((System_Collections_Generic_HashSet_T__o *)__this_02,
                         _Method_System_Collections_Generic_HashSet<IStatCharacter>_Clear__);
              return;
            }
          }
          break;
        }
        if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) break;
        pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_01,index,
                            _Method_System_Collections_Generic_List<IStatCharacter>_get_Item__);
        if (pIVar7 != (Il2CppObject *)0x0) {
          __this_03 = (World_HeatAndCold_ACharacterThermometer_o *)
                      FUN_180003600(8,World_Characters_IStatCharacter_TypeInfo);
          if (__this_03 == (World_HeatAndCold_ACharacterThermometer_o *)0x0) break;
          World_HeatAndCold_ACharacterThermometer__UnregisterTemperatureDamageCloaker
                    (__this_03,(World_Characters_ITemperatureDamageCloaker_o *)__this);
        }
        pSVar6 = this->_affectedCharacters;
        index = index + 1;
      } while (pSVar6 != (System_Collections_Generic_List_IStatCharacter__o *)0x0);
    }
    /*NullRef*/ THROW();
    return;
  }
LAB_180655e2a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x655b30


void World_Biomes_WeatherCover__OnHeatwaveOrRainIntensityChanged
               (World_Biomes_WeatherCover_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IList_T__o *list;
  Helpers_Events_Event_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  longlong lVar4;
  World_Biomes_WeatherCoverManager_o *__this_01;
  undefined1 isEnabled;
  float intensity;
  
  bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (!bVar2) {
    return;
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = **(longlong **)(lVar4 + 0xb8);
  if ((this->_isBlizzardCover == false) &&
     (iVar3 = World_Biomes_WeatherCover__get_TerrainTypeAssociated(__this),
     iVar3 == 2)) {
    if (lVar4 == 0) goto DAT_180655c71;
    isEnabled = *(undefined1 *)(lVar4 + 0x161);
    intensity = *(float *)(lVar4 + 0x198);
  }
  else {
    if (lVar4 == 0) goto DAT_180655c71;
    isEnabled = *(undefined1 *)(lVar4 + 0x162);
    intensity = *(float *)(lVar4 + 0x1f0);
  }
  World_Biomes_WeatherCover__SetVisualState(__this,(bool)isEnabled,intensity);
  __this_01 = (World_Biomes_WeatherCoverManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__);
  if ((bool)isEnabled == false) {
    if (__this_01 != (World_Biomes_WeatherCoverManager_o *)0x0) {
      World_Biomes_WeatherCoverManager__UnregisterCover(__this_01,__this);
      World_Biomes_WeatherCover__ClearRegisteredCharacters(__this);
      return;
    }
  }
  else if (__this_01 != (World_Biomes_WeatherCoverManager_o *)0x0) {
    if (__this == (World_Biomes_WeatherCover_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    lVar4 = 0x30;
    if (this->_isBlizzardCover == false) {
      lVar4 = 0x28;
    }
    list = *(System_Collections_Generic_IList_T__o **)((longlong)&__this_01->klass + lVar4);
    bVar2 = ListExtensions__AddIfNotExists<object>
                      (list,(Il2CppObject *)__this,
                       _Method_ListExtensions_AddIfNotExists<WeatherCover>__);
    if (bVar2) {
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_00 = World_WorldEvents_TypeInfo->static_fields->AvailableWeatherCoversChanged;
      if (__this_00 != (Helpers_Events_Event_o *)0x0) {
        Helpers_Events_Event__Invoke(__this_00);
      }
    }
    return;
  }
DAT_180655c71:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x656300


void World_Biomes_WeatherCover__SetVisualState
               (World_Biomes_WeatherCover_o *__this,bool isEnabled,float intensity,
               MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_SpriteRenderer_o *pUVar1;
  code *pcVar2;
  UnityEngine_Color_o *pUVar3;
  float fVar4;
  UnityEngine_Color_o UStack_48;
  UnityEngine_Color_o aUStack_38 [3];
  
  __this_00 = (UnityEngine_Behaviour_o *)this->_collider;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_00,isEnabled);
    pUVar1 = this->_spriteRenderer;
    if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
      fVar4 = this->_fillImageAlphaMultiplier;
      UnityEngine_Renderer__set_enabled
                ((UnityEngine_Renderer_o *)pUVar1,isEnabled);
      pUVar1 = this->_spriteRenderer;
      if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
        pUVar3 = UnityEngine_SpriteRenderer__get_color(aUStack_38,pUVar1);
        pUVar1 = this->_spriteRenderer;
        if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
          UStack_48.fields.r = (pUVar3->fields).r;
          UStack_48.fields.g = (pUVar3->fields).g;
          fVar4 = fVar4 * intensity;
          UStack_48.fields.b = (pUVar3->fields).b;
          UStack_48.fields.a = fVar4;
          UnityEngine_SpriteRenderer__set_color(pUVar1,&UStack_48);
          pUVar1 = this->_tutorialFillSpriteRenderer;
          if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
            UnityEngine_Renderer__set_enabled
                      ((UnityEngine_Renderer_o *)pUVar1,isEnabled);
            pUVar1 = this->_tutorialFillSpriteRenderer;
            if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
              pUVar3 = UnityEngine_SpriteRenderer__get_color(aUStack_38,pUVar1);
              pUVar1 = this->_tutorialFillSpriteRenderer;
              if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
                UStack_48.fields.r = (pUVar3->fields).r;
                UStack_48.fields.g = (pUVar3->fields).g;
                UStack_48.fields.b = (pUVar3->fields).b;
                UStack_48.fields.a = fVar4;
                UnityEngine_SpriteRenderer__set_color(pUVar1,&UStack_48);
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x655e30


void World_Biomes_WeatherCover__OnTriggerEnter2D
               (World_Biomes_WeatherCover_o *__this,UnityEngine_Collider2D_o *other,
               MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_List_IStatCharacter__o *list;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Collections_Generic_HashSet_object__o *__this_00;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int32_t iVar7;
  Il2CppObject *item;
  VirtualInvokeData *pVVar8;
  UnityEngine_GameObject_o *__this_01;
  World_AI_AIDetectionController_o *__this_02;
  World_HeatAndCold_ACharacterThermometer_o *__this_03;
  ushort uVar9;
  
  if (other == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000180656008;
  item = UnityEngine_Component__GetComponentInParent<object>
                   ((UnityEngine_Component_o *)other,
                    _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  if (item != (Il2CppObject *)0x0) {
    list = this->_affectedCharacters;
    bVar5 = ListExtensions__AddIfNotExists<object>
                      ((System_Collections_Generic_IList_T__o *)list,item,
                       _Method_ListExtensions_AddIfNotExists<IStatCharacter>__);
    if (!bVar5) {
      return;
    }
    cVar6 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,item);
    if (cVar6 == '\0') {
      pIVar2 = item->klass;
      uVar1._0_1_ = (pIVar2->_2).rank;
      uVar1._1_1_ = (pIVar2->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        uVar9 = 0;
        do {
          if (pIVar3[uVar9].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
            pVVar8 = pIVar2->vtable + (pIVar3[uVar9].offset + 1);
            goto code_r0x000180655f69;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar1);
      }
      pVVar8 = (VirtualInvokeData *)FUN_18044cf50(item,IMonoBehaviour_TypeInfo,1);
code_r0x000180655f69:
      __this_01 = (UnityEngine_GameObject_o *)(*pVVar8->methodPtr)(item,pVVar8->method);
      if ((__this_01 == (UnityEngine_GameObject_o *)0x0) ||
         (__this_02 = (World_AI_AIDetectionController_o *)
                      UnityEngine_GameObject__GetComponent<object>
                                (__this_01,
                                 _Method_UnityEngine_GameObject_GetComponent<AIDetectionController>__
                                ), __this_02 == (World_AI_AIDetectionController_o *)0x0))
      goto code_r0x000180656008;
      iVar7 = World_AI_AIDetectionController__get_ApexRank(__this_02);
      if (0 < iVar7) {
        __this_00 = (System_Collections_Generic_HashSet_object__o *)
                    this->_affectedPredators;
        if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0)
        goto code_r0x000180656008;
        System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                  (__this_00,item,_Method_System_Collections_Generic_HashSet<IStatCharacter>_Add__);
      }
    }
    __this_03 = (World_HeatAndCold_ACharacterThermometer_o *)
                FUN_180003600(8,World_Characters_IStatCharacter_TypeInfo);
    if (__this_03 == (World_HeatAndCold_ACharacterThermometer_o *)0x0) {
code_r0x000180656008:
      /*NullRef*/ THROW();
      return;
    }
    World_HeatAndCold_ACharacterThermometer__RegisterTemperatureDamageCloaker
              (__this_03,(World_Characters_ITemperatureDamageCloaker_o *)__this);
  }
  return;
}


// RVA 0x656010


void World_Biomes_WeatherCover__OnTriggerExit2D
               (World_Biomes_WeatherCover_o *__this,UnityEngine_Collider2D_o *other,
               MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  Il2CppObject *item;
  World_HeatAndCold_ACharacterThermometer_o *__this_02;
  
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    item = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)other,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
    if (item != (Il2CppObject *)0x0) {
      __this_00 = (System_Collections_Generic_List_object__o *)this->_affectedCharacters;
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001806560fb;
      bVar2 = System_Collections_Generic_List<object>__Remove
                        (__this_00,item,
                         _Method_System_Collections_Generic_List<IStatCharacter>_Remove__);
      if (bVar2) {
        cVar3 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,item);
        if (cVar3 == '\0') {
          __this_01 = (System_Collections_Generic_HashSet_object__o *)
                      this->_affectedPredators;
          if (__this_01 == (System_Collections_Generic_HashSet_object__o *)0x0)
          goto code_r0x0001806560fb;
          System_Collections_Generic_HashSet<object>__Remove
                    (__this_01,item,
                     _Method_System_Collections_Generic_HashSet<IStatCharacter>_Remove__);
        }
        __this_02 = (World_HeatAndCold_ACharacterThermometer_o *)
                    FUN_180003600(8,World_Characters_IStatCharacter_TypeInfo);
        if (__this_02 == (World_HeatAndCold_ACharacterThermometer_o *)0x0)
        goto code_r0x0001806560fb;
        World_HeatAndCold_ACharacterThermometer__UnregisterTemperatureDamageCloaker
                  (__this_02,(World_Characters_ITemperatureDamageCloaker_o *)__this);
      }
    }
    return;
  }
code_r0x0001806560fb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6558e0


void World_Biomes_WeatherCover__ClearRegisteredCharacters
               (World_Biomes_WeatherCover_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_HashSet_IStatCharacter__o *__this_01;
  code *pcVar2;
  System_Collections_Generic_List_IStatCharacter__o *pSVar3;
  Il2CppObject *pIVar4;
  World_HeatAndCold_ACharacterThermometer_o *__this_02;
  int index;
  
  pSVar3 = this->_affectedCharacters;
  if (pSVar3 != (System_Collections_Generic_List_IStatCharacter__o *)0x0) {
    if ((pSVar3->fields)._size == 0) {
      return;
    }
    index = 0;
    do {
      __this_00 = (System_Collections_Generic_List_object__o *)this->_affectedCharacters;
      if ((pSVar3->fields)._size <= index) {
        if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
          length = (__this_00->fields)._size;
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          (__this_00->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length);
          }
          __this_01 = this->_affectedPredators;
          if (__this_01 != (System_Collections_Generic_HashSet_IStatCharacter__o *)0x0) {
            System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                      ((System_Collections_Generic_HashSet_T__o *)__this_01,
                       _Method_System_Collections_Generic_HashSet<IStatCharacter>_Clear__);
            return;
          }
        }
        break;
      }
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
      pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_00,index,
                          _Method_System_Collections_Generic_List<IStatCharacter>_get_Item__);
      if (pIVar4 != (Il2CppObject *)0x0) {
        __this_02 = (World_HeatAndCold_ACharacterThermometer_o *)
                    FUN_180003600(8,World_Characters_IStatCharacter_TypeInfo);
        if (__this_02 == (World_HeatAndCold_ACharacterThermometer_o *)0x0) break;
        World_HeatAndCold_ACharacterThermometer__UnregisterTemperatureDamageCloaker
                  (__this_02,(World_Characters_ITemperatureDamageCloaker_o *)__this);
      }
      pSVar3 = this->_affectedCharacters;
      index = index + 1;
    } while (pSVar3 != (System_Collections_Generic_List_IStatCharacter__o *)0x0);
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x656430


void World_Biomes_WeatherCover___ctor(World_Biomes_WeatherCover_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IStatCharacter__o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_temperatureCloakingPriority = -1;
  this->_outsideOfTutorialFillAlphaMultiplier = 0.5;
  __this_00 = (System_Collections_Generic_List_IStatCharacter__o *)
              func_0x00018044fd60(System_Collections_Generic_List<IStatCharacter>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<IStatCharacter>__ctor__);
  this->_affectedCharacters = __this_00;
  func_0x00018044ee10(&this->_affectedCharacters,__this_00);
  __this_01 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<IStatCharacter>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<IStatCharacter>__ctor__);
  this->_affectedPredators =
       (System_Collections_Generic_HashSet_IStatCharacter__o *)__this_01;
  func_0x00018044ee10(&this->_affectedPredators);
  __this_02 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_02);
  this->_eventBinder = __this_02;
  func_0x00018044ee10(&this->_eventBinder,__this_02);
  return;
}


