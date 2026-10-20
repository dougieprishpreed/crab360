// RVA 0x641320


void World_Biomes_DynamicWeatherCover__Start
               (World_Biomes_DynamicWeatherCover_o *__this,MethodInfo *method)

{
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar2;
  System_Action_o *listener;
  
  if (cRam0000000184bde0c1 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_World_Biomes_DynamicWeatherCover_OnCurrentCustomRuleTileChanged__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                 );
    cRam0000000184bde0c1 = '\x01';
  }
  pWVar1 = this->_gridCellTrackable;
  if (pWVar1 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
    __this_00 = this->_eventBinder;
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             (pWVar1->fields).OnCurrentCustomRuleTileChanged;
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<int>
                (__this_00,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                );
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6412e0


void World_Biomes_DynamicWeatherCover__OnCurrentCustomRuleTileChanged
               (World_Biomes_DynamicWeatherCover_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  char cVar2;
  World_Biomes_WeatherCover_o *__this_00;
  System_Collections_Generic_IList_T__o *list;
  Helpers_Events_Event_o *__this_01;
  System_Collections_Generic_List_object__o *__this_02;
  System_Collections_Generic_HashSet_IStatCharacter__o *__this_03;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  System_Collections_Generic_List_IStatCharacter__o *pSVar6;
  Il2CppObject *pIVar7;
  World_HeatAndCold_ACharacterThermometer_o *__this_04;
  longlong lVar8;
  World_Biomes_WeatherCoverManager_o *__this_05;
  undefined1 isEnabled;
  int index;
  float fVar9;
  
  __this_00 = this->_weatherCover;
  if (__this_00 == (World_Biomes_WeatherCover_o *)0x0) {
    /*NullRef*/ THROW();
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
  if ((__this_00->fields)._isBlizzardCover != false) {
    lVar8 = **(longlong **)(lVar8 + 0xb8);
    if (lVar8 == 0) goto LAB_1806562ef;
    fVar9 = *(float *)(lVar8 + 0x164);
    cVar2 = *(char *)(lVar8 + 0x16c);
    if ((bool)cVar2 == (__this_00->fields)._isLeftFacingSnowstormCover) {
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
        iVar5 = World_Biomes_WeatherCover__get_TerrainTypeAssociated(__this_00);
        bVar4 = iVar5 == 4;
      }
      World_Biomes_WeatherCover__SetVisualState(__this_00,bVar4,fVar9);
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
        __this_05 = (World_Biomes_WeatherCoverManager_o *)**(longlong **)(lVar8 + 0xb8);
        if (__this_05 == (World_Biomes_WeatherCoverManager_o *)0x0) goto LAB_180655e2a;
        goto World_Biomes_WeatherCoverManager__RegisterCover;
      }
    }
    else {
      World_Biomes_WeatherCover__SetVisualState(__this_00,false,0.0);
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
                ((World_Biomes_WeatherCoverManager_o *)**(undefined8 **)(lVar8 + 0xb8),__this_00);
      pSVar6 = (__this_00->fields)._affectedCharacters;
      if (pSVar6 != (System_Collections_Generic_List_IStatCharacter__o *)0x0) {
        if ((pSVar6->fields)._size == 0) {
          return;
        }
        index = 0;
        do {
          __this_02 = (System_Collections_Generic_List_object__o *)
                      (__this_00->fields)._affectedCharacters;
          if ((pSVar6->fields)._size <= index) {
            if (__this_02 != (System_Collections_Generic_List_object__o *)0x0) {
              iVar5 = (__this_02->fields)._size;
              piVar1 = &(__this_02->fields)._version;
              *piVar1 = *piVar1 + 1;
              (__this_02->fields)._size = 0;
              if (0 < iVar5) {
                System_Array__Clear((System_Array_o *)(__this_02->fields)._items,0,iVar5);
              }
              __this_03 = (__this_00->fields)._affectedPredators;
              if (__this_03 != (System_Collections_Generic_HashSet_IStatCharacter__o *)0x0) {
                System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                          ((System_Collections_Generic_HashSet_T__o *)__this_03,
                           _Method_System_Collections_Generic_HashSet<IStatCharacter>_Clear__);
                return;
              }
            }
            break;
          }
          if (__this_02 == (System_Collections_Generic_List_object__o *)0x0) break;
          pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_02,index,
                              _Method_System_Collections_Generic_List<IStatCharacter>_get_Item__);
          if (pIVar7 != (Il2CppObject *)0x0) {
            __this_04 = (World_HeatAndCold_ACharacterThermometer_o *)
                        FUN_180003600(8,World_Characters_IStatCharacter_TypeInfo);
            if (__this_04 == (World_HeatAndCold_ACharacterThermometer_o *)0x0) break;
            World_HeatAndCold_ACharacterThermometer__UnregisterTemperatureDamageCloaker
                      (__this_04,(World_Characters_ITemperatureDamageCloaker_o *)__this_00);
          }
          pSVar6 = (__this_00->fields)._affectedCharacters;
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
                    ((UnityEngine_Behaviour_o *)__this_00);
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
  if (((__this_00->fields)._isBlizzardCover == false) &&
     (iVar5 = World_Biomes_WeatherCover__get_TerrainTypeAssociated(__this_00),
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
  World_Biomes_WeatherCover__SetVisualState(__this_00,(bool)isEnabled,fVar9);
  __this_05 = (World_Biomes_WeatherCoverManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WeatherCoverManager>_get_Instance__);
  if ((bool)isEnabled == false) {
    if (__this_05 != (World_Biomes_WeatherCoverManager_o *)0x0) {
      World_Biomes_WeatherCoverManager__UnregisterCover(__this_05,__this_00);
      World_Biomes_WeatherCover__ClearRegisteredCharacters(__this_00);
      return;
    }
  }
  else if (__this_05 != (World_Biomes_WeatherCoverManager_o *)0x0) {
World_Biomes_WeatherCoverManager__RegisterCover:
    if (__this_00 != (World_Biomes_WeatherCover_o *)0x0) {
      lVar8 = 0x30;
      if ((__this_00->fields)._isBlizzardCover == false) {
        lVar8 = 0x28;
      }
      list = *(System_Collections_Generic_IList_T__o **)((longlong)&__this_05->klass + lVar8);
      bVar4 = ListExtensions__AddIfNotExists<object>
                        (list,(Il2CppObject *)__this_00,
                         _Method_ListExtensions_AddIfNotExists<WeatherCover>__);
      if (bVar4) {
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
    /*NullRef*/ THROW();
    return;
  }
LAB_1806562ef:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6413f0


void World_Biomes_DynamicWeatherCover___ctor
               (World_Biomes_DynamicWeatherCover_o *__this,MethodInfo *method)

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


