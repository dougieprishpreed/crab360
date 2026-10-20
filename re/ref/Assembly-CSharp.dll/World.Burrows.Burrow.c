// RVA 0x6147e0


bool World_Burrows_Burrow__get_IsOccupied(System_Xml_Linq_XElement_o *__this,MethodInfo *method)

{
  return this->lastAttr != (System_Xml_Linq_XAttribute_o *)0x0;
}


// RVA 0x614740


bool World_Burrows_Burrow__get_IsAvailable(World_Burrows_Burrow_o *__this,MethodInfo *method)

{
  float *pfVar1;
  bool bVar2;
  UnityEngine_Object_o *exists;
  
  exists = (UnityEngine_Object_o *)
           UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  bVar2 = UnityEngine_Object__op_Implicit(exists);
  if (bVar2) {
    bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this);
    if ((bVar2) &&
       (this->_OccupyingCharacter_k__BackingField ==
        (World_Characters_IStatCharacter_o *)0x0)) {
      pfVar1 = &this->_decayPercentage;
      return *pfVar1 <= 1.0 && *pfVar1 != 1.0;
    }
  }
  return false;
}


// RVA 0x6147f0


int32_t World_Burrows_Burrow__get_NumInterestedCharacters
                  (World_Burrows_Burrow_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_IStatCharacter__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_interestedCharacters;
  if (pSVar1 != (System_Collections_Generic_HashSet_IStatCharacter__o *)0x0) {
    return (pSVar1->fields)._count;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x614830


float World_Burrows_Burrow__get_RadiusOfSpaceToNextObjectNeeded
                (World_MapGeneration_MapElements_EmptyMapElement_o *__this,MethodInfo *method)

{
  return 3.0;
}


// RVA 0x6131e0


void World_Burrows_Burrow__OnEnable(World_Burrows_Burrow_o *__this,MethodInfo *method)

{
  ushort uVar1;
  UnityEngine_GameObject_o *pUVar2;
  System_Collections_Generic_IList_T__o *list;
  Helpers_Events_Event_o *__this_00;
  World_MapGeneration_MapGenerator_o *__this_01;
  UnityEngine_Tilemaps_Tilemap_o *__this_02;
  System_Collections_Generic_List_IMapElement__o *list_00;
  World_Burrows_Burrow_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  World_MapGeneration_GridCellId_Fields gridCell;
  bool bVar6;
  longlong lVar7;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar8;
  World_MapGeneration_GridCellId_Fields *pWVar9;
  World_MapGeneration_Regions_RegionId_o regionPos;
  World_MapGeneration_Regions_Region_o *pWVar10;
  System_Type_o *pSVar11;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  VirtualInvokeData *pVVar12;
  ushort uVar13;
  World_MapGeneration_GridCellId_Fields WStackX_10;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3Int_o UStack_18;
  
  pUVar2 = this->_outline;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar2,false);
    lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<BurrowManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    lVar7 = **(longlong **)(lVar7 + 0xb8);
    if (lVar7 != 0) {
      list = *(System_Collections_Generic_IList_T__o **)(lVar7 + 0x28);
      bVar6 = ListExtensions__AddIfNotExists<object>
                        (list,(Il2CppObject *)__this,_Method_ListExtensions_AddIfNotExists<Burrow>__
                        );
      if (bVar6) {
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        __this_00 = World_WorldEvents_TypeInfo->static_fields->AvailableBurrowsChanged;
        if (__this_00 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(__this_00);
        }
      }
      pUVar2 = this->_interactableRoot;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar2,false);
        pUVar2 = this->_decayTimerRoot;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar2,false);
          World_Burrows_Burrow__SetDecayLevel(__this,0);
          lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20)
          ;
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_18044d630(lVar7);
          }
          lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_18044d630(lVar7);
          }
          __this_01 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar7 + 0xb8);
          if (__this_01 != (World_MapGeneration_MapGenerator_o *)0x0) {
            if (__this != (World_Burrows_Burrow_o *)0x0) {
              __this_03 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
              if (__this_03 != (UnityEngine_Transform_o *)0x0) {
                pUVar8 = UnityEngine_Transform__get_position
                                   ((UnityEngine_Vector3_o *)&UStack_18,__this_03)
                ;
                __this_02 = (__this_01->fields)._grassTileMap;
                if (__this_02 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                  UStack_28.fields.x = (pUVar8->fields).x;
                  UStack_28.fields.y = (pUVar8->fields).y;
                  UStack_28.fields.z = 0.0;
                  pWVar9 = (World_MapGeneration_GridCellId_Fields *)
                           UnityEngine_GridLayout__WorldToCell
                                     (&UStack_18,(UnityEngine_GridLayout_o *)__this_02,&UStack_28);
                  gridCell = *pWVar9;
                  WStackX_10 = gridCell;
                  regionPos = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                                        (__this_01,(World_MapGeneration_GridCellId_o)gridCell);
                  pWVar10 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                                      (__this_01,regionPos,false);
                  if (pWVar10 != (World_MapGeneration_Regions_Region_o *)0x0) {
                    if (__this != (World_Burrows_Burrow_o *)0x0) {
                      list_00 = (pWVar10->fields)._associatedMapElements;
                      ListExtensions__AddIfNotExists<object>
                                ((System_Collections_Generic_IList_T__o *)list_00,
                                 (Il2CppObject *)__this,
                                 _Method_ListExtensions_AddIfNotExists<IMapElement>__);
                      pWVar3 = __this->klass;
                      uVar1._0_1_ = (pWVar3->_2).rank;
                      uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
                      if (uVar1 != 0) {
                        pIVar4 = (pWVar3->_1).interfaceOffsets;
                        uVar13 = 0;
                        do {
                          if (pIVar4[uVar13].interfaceType ==
                              (Il2CppClass *)World_MapGeneration_IMapElement_TypeInfo) {
                            pVVar12 = &(pWVar3->vtable)._0_Equals + (pIVar4[uVar13].offset + 1);
                            goto LAB_180639089;
                          }
                          uVar13 = uVar13 + 1;
                        } while (uVar13 < uVar1);
                      }
                      pVVar12 = (VirtualInvokeData *)
                                FUN_18044cf50(__this,World_MapGeneration_IMapElement_TypeInfo,1);
LAB_180639089:
                      (*pVVar12->methodPtr)(__this,pWVar10,pVVar12->method);
                    }
                    return;
                  }
                  pSVar11 = System_Object__GetType((Il2CppObject *)__this_01);
                  arg1 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo,__this);
                  WStackX_10 = gridCell;
                  arg2 = (Il2CppObject *)
                         func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo,&WStackX_10);
                  message = System_String__Format
                                      (_Str___0___Unable_to_find_associated_Region_for_IMapElement__1__a
                                       ,(Il2CppObject *)pSVar11,arg1,arg2);
                  goto code_r0x0001806278a9;
                }
              }
              /*NullRef*/ THROW();
              return;
            }
            pSVar11 = System_Object__GetType((Il2CppObject *)__this_01);
            message = System_String__Format
                                (_Str___0___Trying_to_associate_a_null_map_element_to_a_Region,
                                 (Il2CppObject *)pSVar11);
code_r0x0001806278a9:
            UnityEngine_Debug__LogWarning((Il2CppObject *)message);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x613030


void World_Burrows_Burrow__OnDisable(World_Burrows_Burrow_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  Helpers_Events_Event_o *__this_01;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<BurrowManager>_get_IsSpawned__);
  if (bVar2) {
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<BurrowManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = **(longlong **)(lVar3 + 0xb8);
    if (lVar3 == 0) goto code_r0x0001806131cb;
    __this_00 = *(System_Collections_Generic_List_object__o **)(lVar3 + 0x28);
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001806131cb;
    bVar2 = System_Collections_Generic_List<object>__Remove
                      (__this_00,(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_List<Burrow>_Remove__);
    if (bVar2) {
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_01 = World_WorldEvents_TypeInfo->static_fields->AvailableBurrowsChanged;
      if (__this_01 != (Helpers_Events_Event_o *)0x0) {
        Helpers_Events_Event__Invoke(__this_01);
      }
    }
  }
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
        (World_MapGeneration_MapGenerator_o *)0x0) {
code_r0x0001806131cb:
      /*NullRef*/ THROW();
      return;
    }
    World_MapGeneration_MapGenerator__UnassociateMapElementToRegion
              ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8),
               (World_MapGeneration_IMapElement_o *)__this);
  }
  return;
}


// RVA 0x613000


void World_Burrows_Burrow__OnDestroy(World_Burrows_Burrow_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  World_MapGeneration_AMapElement__OnDestroy
            ((UnityEngine_Localization_SmartFormat_SmartFormatter_o *)__this);
  ppWVar1 = &this->_OccupyingCharacter_k__BackingField;
  this->_OccupyingCharacter_k__BackingField = (World_Characters_IStatCharacter_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x613600


void World_Burrows_Burrow__RegisterOccupyingCharacter
               (World_Burrows_Burrow_o *__this,World_Characters_IStatCharacter_o *character,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  System_Collections_Generic_List_object__o *pSVar4;
  World_Characters_PlayerCharacter_o *__this_00;
  Helpers_Events_Event_Burrow__IStatCharacter__o *__this_01;
  Helpers_Events_Event_IPlayerInteractable__o *__this_02;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  longlong lVar8;
  World_HeatAndCold_ACharacterThermometer_o *__this_03;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Transform_o *__this_05;
  UnityEngine_Vector3_o *pUVar9;
  System_Object_array *pSVar10;
  System_Type_o *pSVar11;
  Il2CppObject *pIVar12;
  UnityEngine_GameObject_o *pUVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->_OccupyingCharacter_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0) {
    this->_OccupyingCharacter_k__BackingField = character;
    func_0x00018044ee10(&this->_OccupyingCharacter_k__BackingField,character);
    if ((this->_OccupyingCharacter_k__BackingField !=
         (World_Characters_IStatCharacter_o *)0x0) &&
       (lVar8 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar8 != 0)) {
      *(undefined1 *)(lVar8 + 0x58) = 1;
      pWVar3 = this->_OccupyingCharacter_k__BackingField;
      if ((pWVar3 != (World_Characters_IStatCharacter_o *)0x0) &&
         (FUN_1800043c0(0xe,World_Characters_IStatCharacter_TypeInfo,pWVar3,__this),
         this->_OccupyingCharacter_k__BackingField !=
         (World_Characters_IStatCharacter_o *)0x0)) {
        __this_03 = (World_HeatAndCold_ACharacterThermometer_o *)FUN_180003600(8);
        bVar6 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)__this_03)
        ;
        if (bVar6) {
          if (__this_03 == (World_HeatAndCold_ACharacterThermometer_o *)0x0)
          goto code_r0x000180613bd7;
          if (cRam0000000184bddf96 == '\0') {
            il2cpp_init_metadata(&World_Characters_ITemperatureDamageCloaker_TypeInfo);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Add__);
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Contains__
                         );
            il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
            cRam0000000184bddf96 = '\x01';
          }
          pSVar4 = (System_Collections_Generic_List_object__o *)
                   (__this_03->fields)._activeTemperatureDamageCloakers;
          if (pSVar4 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x000180613bd7;
          bVar6 = System_Collections_Generic_List<object>__Contains
                            (pSVar4,(Il2CppObject *)__this,
                             _Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Contains__
                            );
          lVar8 = _Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Add__;
          if (!bVar6) {
            pSVar4 = (System_Collections_Generic_List_object__o *)
                     (__this_03->fields)._activeTemperatureDamageCloakers;
            if (pSVar4 == (System_Collections_Generic_List_object__o *)0x0)
            goto code_r0x000180613bd7;
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar10 = (pSVar4->fields)._items;
            if (pSVar10 == (System_Object_array *)0x0) goto code_r0x000180613bd7;
            uVar2 = (pSVar4->fields)._size;
            if (uVar2 < (uint)pSVar10->max_length) {
              (pSVar4->fields)._size = uVar2 + 1;
              if ((uint)pSVar10->max_length <= uVar2) goto code_r0x000180613c1d;
              pSVar10->m_Items[(int)uVar2] = (Il2CppObject *)__this;
              func_0x00018044ee10(pSVar10->m_Items + (int)uVar2,__this);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        (pSVar4,(Il2CppObject *)__this,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
            }
            x = (UnityEngine_Object_o *)FUN_180003600(0);
            bVar6 = UnityEngine_Object__op_Inequality
                              (x,(UnityEngine_Object_o *)0x0);
            if (bVar6) {
              World_HeatAndCold_ACharacterThermometer__RecalculateHighestPriorityTemperatureCloakerData
                        (__this_03);
            }
          }
        }
        if (this->_OccupyingCharacter_k__BackingField !=
            (World_Characters_IStatCharacter_o *)0x0) {
          __this_04 = (UnityEngine_Transform_o *)FUN_180003600(0);
          __this_05 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          if ((__this_05 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar9 = UnityEngine_Transform__get_position(&UStack_18,__this_05),
             __this_04 != (UnityEngine_Transform_o *)0x0)) {
            UStack_28.x = (pUVar9->fields).x;
            UStack_28.y = (pUVar9->fields).y;
            UStack_28.z = (pUVar9->fields).z;
            UnityEngine_Transform__set_position
                      (__this_04,(UnityEngine_Vector3_o *)&UStack_28);
            if (this->_OccupyingCharacter_k__BackingField !=
                (World_Characters_IStatCharacter_o *)0x0) {
              cVar7 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
              if (cVar7 == '\0') {
code_r0x0001806139b3:
                if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_WorldEvents_TypeInfo);
                }
                __this_01 = World_WorldEvents_TypeInfo->static_fields->BurrowOccupied;
                if (__this_01 != (Helpers_Events_Event_Burrow__IStatCharacter__o *)0x0) {
                  Helpers_Events_Event<object__object>__Invoke
                            ((Helpers_Events_Event_T0__T1__o *)__this_01,(Il2CppObject *)__this,
                             (Il2CppObject *)this->_OccupyingCharacter_k__BackingField,
                             _Method_Helpers_Events_Event<Burrow__IStatCharacter>_Invoke__);
                }
                __this_02 = this->_OnInteractStateChanged_k__BackingField;
                if (__this_02 == (Helpers_Events_Event_IPlayerInteractable__o *)0x0) {
                  return;
                }
                Helpers_Events_Event<object>__Invoke
                          ((Helpers_Events_Event_T0__o *)__this_02,(Il2CppObject *)__this,
                           _Method_Helpers_Events_Event<IPlayerInteractable>_Invoke__);
                return;
              }
              __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                          _Instance_k__BackingField;
              if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
                World_Characters_PlayerCharacter__SetInBurrow(__this_00,__this);
                if (this->_decayPercentage + this->_decayEntryPenalty <
                    this->_maxDecayToApplyEntryPenalty) {
                  this->_decayPercentage =
                       this->_decayPercentage + this->_decayEntryPenalty;
                }
                pUVar13 = this->_decayTimerRoot;
                if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar13,true);
                  goto code_r0x0001806139b3;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
    pSVar11 = System_Object__GetType((Il2CppObject *)__this);
    if (pSVar10 != (System_Object_array *)0x0) {
      if ((pSVar11 != (System_Type_o *)0x0) &&
         (lVar8 = func_0x00018044ee30(pSVar11,(((pSVar10->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar15 = func_0x00018044f6f0();
        FUN_18044fd80(uVar15,0);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if ((int)pSVar10->max_length != 0) {
        pSVar10->m_Items[0] = (Il2CppObject *)pSVar11;
        func_0x00018044ee10(pSVar10->m_Items,pSVar11);
        if (character == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180613bd7;
        pIVar12 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo,character);
        if ((pIVar12 != (Il2CppObject *)0x0) &&
           (lVar8 = func_0x00018044ee30(pIVar12,(((pSVar10->obj).klass)->_1).element_class),
           lVar8 == 0)) {
          uVar15 = func_0x00018044f6f0();
          FUN_18044fd80(uVar15,0);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        if (1 < (uint)pSVar10->max_length) {
          pSVar10->m_Items[1] = pIVar12;
          func_0x00018044ee10(pSVar10->m_Items + 1);
          pUVar13 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
          pSVar14 = GameObjectExtensions__GetSceneFullPath(pUVar13);
          if ((pSVar14 != (System_String_o *)0x0) &&
             (lVar8 = func_0x00018044ee30(pSVar14,(((pSVar10->obj).klass)->_1).element_class),
             lVar8 == 0)) {
            uVar15 = func_0x00018044f6f0();
            FUN_18044fd80(uVar15,0);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          if (2 < (uint)pSVar10->max_length) {
            pSVar10->m_Items[2] = (Il2CppObject *)pSVar14;
            func_0x00018044ee10(pSVar10->m_Items + 2,pSVar14);
            if (this->_OccupyingCharacter_k__BackingField ==
                (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180613bd7;
            pIVar12 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
            if ((pIVar12 != (Il2CppObject *)0x0) &&
               (lVar8 = func_0x00018044ee30(pIVar12,(((pSVar10->obj).klass)->_1).element_class),
               lVar8 == 0)) {
              uVar15 = func_0x00018044f6f0();
              FUN_18044fd80(uVar15,0);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            if (3 < (uint)pSVar10->max_length) {
              pSVar10->m_Items[3] = pIVar12;
              func_0x00018044ee10(pSVar10->m_Items + 3,pIVar12);
              pSVar14 = System_String__Format
                                  (_Str___0___Unable_to_register_occupying_character___1___for__2___
                                   ,pSVar10);
              UnityEngine_Debug__LogError((Il2CppObject *)pSVar14);
              return;
            }
          }
        }
      }
code_r0x000180613c1d:
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
code_r0x000180613bd7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x613d60


void World_Burrows_Burrow__UnregisterOccupyingCharacter
               (World_Burrows_Burrow_o *__this,World_Characters_IStatCharacter_o *character,
               MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  World_Characters_PlayerCharacter_o *__this_01;
  Helpers_Events_Event_Burrow__o *__this_02;
  Helpers_Events_Event_IPlayerInteractable__o *__this_03;
  code *pcVar1;
  char cVar2;
  bool bVar3;
  System_Object_array *args;
  System_Type_o *pSVar4;
  longlong lVar5;
  Il2CppObject *pIVar6;
  UnityEngine_GameObject_o *pUVar7;
  System_String_o *pSVar8;
  World_HeatAndCold_ACharacterThermometer_o *__this_04;
  UnityEngine_Object_o *x;
  undefined8 uVar9;
  
  if ((this->_OccupyingCharacter_k__BackingField == character) ||
     (this->_OccupyingCharacter_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0)) {
    if (character != (World_Characters_IStatCharacter_o *)0x0) {
      lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,character);
      cVar2 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,character);
      if (cVar2 == '\0') {
        bVar3 = DebugGameOptions__get_NPCSAreInvincible();
      }
      else {
        bVar3 = DebugGameOptions__get_PlayerIsInvincible();
      }
      if (lVar5 != 0) {
        *(bool *)(lVar5 + 0x58) = bVar3;
        FUN_1800043c0(0xf,World_Characters_IStatCharacter_TypeInfo,character,__this);
        if (this->_OccupyingCharacter_k__BackingField !=
            (World_Characters_IStatCharacter_o *)0x0) {
          __this_04 = (World_HeatAndCold_ACharacterThermometer_o *)FUN_180003600(8);
          bVar3 = UnityEngine_Object__op_Implicit
                            ((UnityEngine_Object_o *)__this_04);
          if (bVar3) {
            if (__this_04 == (World_HeatAndCold_ACharacterThermometer_o *)0x0)
            goto code_r0x000180614279;
            if (DAT_184bddf97 == '\0') {
              il2cpp_init_metadata(&World_Characters_ITemperatureDamageCloaker_TypeInfo);
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Remove__
                           );
              il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
              DAT_184bddf97 = '\x01';
            }
            __this_00 = (System_Collections_Generic_List_object__o *)
                        (__this_04->fields)._activeTemperatureDamageCloakers;
            if (__this_00 == (System_Collections_Generic_List_object__o *)0x0)
            goto code_r0x000180614279;
            bVar3 = System_Collections_Generic_List<object>__Remove
                              (__this_00,(Il2CppObject *)__this,
                               _Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Remove__
                              );
            if (bVar3) {
              x = (UnityEngine_Object_o *)FUN_180003600(0);
              bVar3 = UnityEngine_Object__op_Inequality
                                (x,(UnityEngine_Object_o *)0x0);
              if (bVar3) {
                World_HeatAndCold_ACharacterThermometer__RecalculateHighestPriorityTemperatureCloakerData
                          (__this_04);
              }
            }
          }
          cVar2 = FUN_180003600(0);
          if (cVar2 == '\0') {
code_r0x000180614201:
            this->_OccupyingCharacter_k__BackingField =
                 (World_Characters_IStatCharacter_o *)0x0;
            func_0x00018044ee10(&this->_OccupyingCharacter_k__BackingField,0);
            if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_WorldEvents_TypeInfo);
            }
            __this_02 = World_WorldEvents_TypeInfo->static_fields->BurrowUnoccupied;
            if (__this_02 != (Helpers_Events_Event_Burrow__o *)0x0) {
              Helpers_Events_Event<object>__Invoke
                        ((Helpers_Events_Event_T0__o *)__this_02,(Il2CppObject *)__this,
                         _Method_Helpers_Events_Event<Burrow>_Invoke__);
            }
            __this_03 = this->_OnInteractStateChanged_k__BackingField;
            if (__this_03 != (Helpers_Events_Event_IPlayerInteractable__o *)0x0) {
              Helpers_Events_Event<object>__Invoke
                        ((Helpers_Events_Event_T0__o *)__this_03,(Il2CppObject *)__this,
                         _Method_Helpers_Events_Event<IPlayerInteractable>_Invoke__);
            }
            return;
          }
          __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                      _Instance_k__BackingField;
          if (__this_01 != (World_Characters_PlayerCharacter_o *)0x0) {
            World_Characters_PlayerCharacter__SetInBurrow
                      (__this_01,(World_Burrows_Burrow_o *)0x0);
            pUVar7 = this->_decayTimerRoot;
            if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar7,false);
              goto code_r0x000180614201;
            }
          }
        }
      }
    }
  }
  else {
    args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
    pSVar4 = System_Object__GetType((Il2CppObject *)__this);
    if (args != (System_Object_array *)0x0) {
      if ((pSVar4 != (System_Type_o *)0x0) &&
         (lVar5 = func_0x00018044ee30(pSVar4,(((args->obj).klass)->_1).element_class), lVar5 == 0))
      {
        uVar9 = func_0x00018044f6f0();
        FUN_18044fd80(uVar9,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if ((int)args->max_length != 0) {
        args->m_Items[0] = (Il2CppObject *)pSVar4;
        func_0x00018044ee10(args->m_Items,pSVar4);
        if (character == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180614279;
        pIVar6 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo,character);
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar5 = func_0x00018044ee30(pIVar6,(((args->obj).klass)->_1).element_class), lVar5 == 0)
           ) {
          uVar9 = func_0x00018044f6f0();
          FUN_18044fd80(uVar9,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        if (1 < (uint)args->max_length) {
          args->m_Items[1] = pIVar6;
          func_0x00018044ee10(args->m_Items + 1);
          pUVar7 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          pSVar8 = GameObjectExtensions__GetSceneFullPath(pUVar7);
          if ((pSVar8 != (System_String_o *)0x0) &&
             (lVar5 = func_0x00018044ee30(pSVar8,(((args->obj).klass)->_1).element_class),
             lVar5 == 0)) {
            uVar9 = func_0x00018044f6f0();
            FUN_18044fd80(uVar9,0);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          if (2 < (uint)args->max_length) {
            args->m_Items[2] = (Il2CppObject *)pSVar8;
            func_0x00018044ee10(args->m_Items + 2,pSVar8);
            if (this->_OccupyingCharacter_k__BackingField ==
                (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180614279;
            pIVar6 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
            if ((pIVar6 != (Il2CppObject *)0x0) &&
               (lVar5 = func_0x00018044ee30(pIVar6,(((args->obj).klass)->_1).element_class),
               lVar5 == 0)) {
              uVar9 = func_0x00018044f6f0();
              FUN_18044fd80(uVar9,0);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            if (3 < (uint)args->max_length) {
              args->m_Items[3] = pIVar6;
              func_0x00018044ee10(args->m_Items + 3,pIVar6);
              pSVar8 = System_String__Format
                                 (_Str___0___Unable_to_unregister_character___1___for__2__as_this_B,
                                  args);
              UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
              return;
            }
          }
        }
      }
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
code_r0x000180614279:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6135a0


void World_Burrows_Burrow__RegisterInterest
               (World_Burrows_Burrow_o *__this,World_Characters_IStatCharacter_o *character,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  code *pcVar1;
  
  if (character != (World_Characters_IStatCharacter_o *)0x0) {
    __this_00 = (System_Collections_Generic_HashSet_object__o *)
                this->_interestedCharacters;
    if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
              (__this_00,(Il2CppObject *)character,
               _Method_System_Collections_Generic_HashSet<IStatCharacter>_Add__);
  }
  return;
}


// RVA 0x613d00


void World_Burrows_Burrow__UnregisterInterest
               (World_Burrows_Burrow_o *__this,World_Characters_IStatCharacter_o *character,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  code *pcVar1;
  
  if (character != (World_Characters_IStatCharacter_o *)0x0) {
    __this_00 = (System_Collections_Generic_HashSet_object__o *)
                this->_interestedCharacters;
    if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_HashSet<object>__Remove
              (__this_00,(Il2CppObject *)character,
               _Method_System_Collections_Generic_HashSet<IStatCharacter>_Remove__);
  }
  return;
}


// RVA 0x613c30


void World_Burrows_Burrow__SetDecayLevel
               (World_Burrows_Burrow_o *__this,int32_t decayLevel,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  this->_currentDecayLevel = decayLevel;
  obj = this->_animator;
  if (*(int *)&(World_Burrows_Burrow_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Burrows_Burrow_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_Burrows_Burrow_TypeInfo->static_fields->DECAY_LEVEL_ANIM_HASH;
    if (DAT_184bf0936 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,decayLevel,0);
      DAT_184bf0936 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ae8 == (code *)0x0) {
        _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
      }
                                              (*_DAT_184bf0ae8)(lVar2,iVar1,decayLevel);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x613cb0


void World_Burrows_Burrow__SetHighlight
               (World_Burrows_Burrow_o *__this,bool isHighlighted,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_outline;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  CONCAT71(in_register_00000011,isHighlighted),0);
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
                                            (*_DAT_184bf3140)(lVar1,isHighlighted);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6145f0


bool World_Burrows_Burrow__get_CanInteract(World_Burrows_Burrow_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o *pWVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  World_Characters_IStatCharacter_o *pWVar8;
  
  bVar5 = World_Burrows_Burrow__get_IsAvailable(__this);
  if (!bVar5) {
    pWVar1 = this->_OccupyingCharacter_k__BackingField;
    pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180614733;
    pWVar8 = (World_Characters_IStatCharacter_o *)
             World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                       ((Unity_Collections_NativeText_ReadOnly_o *)pWVar2,(MethodInfo_5F6C50 *)0x0);
    if (pWVar1 != pWVar8) {
      return false;
    }
  }
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pMVar3 = (pWVar2->fields).super.super.MovementState,
     pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)) {
    iVar7 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
    if (iVar7 == 3) {
      return true;
    }
    return iVar7 == 1;
  }
code_r0x000180614733:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x613cd0


void World_Burrows_Burrow__SetIsFocusedInteractable
               (World_Burrows_Burrow_o *__this,bool isFocused,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_interactableRoot;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  CONCAT71(in_register_00000011,isFocused),0);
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
                                            (*_DAT_184bf3140)(lVar1,isFocused);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x612d20


void World_Burrows_Burrow__InteractWithPlayer(World_Burrows_Burrow_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  Helpers_Events_Event_Burrow__IStatCharacter__o *__this_00;
  Helpers_Events_Event_IPlayerInteractable__o *__this_01;
  UnityEngine_ILogger_o *pUVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  World_Characters_IStatCharacter_o *pWVar11;
  World_Characters_IStatCharacter_o *pWVar12;
  longlong lVar13;
  World_HeatAndCold_ACharacterThermometer_o *__this_02;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Vector3_o *pUVar14;
  System_Object_array *pSVar15;
  System_Type_o *pSVar16;
  Il2CppObject *pIVar17;
  UnityEngine_GameObject_o *pUVar18;
  System_String_o *pSVar19;
  undefined8 uVar20;
  UnityEngine_Vector3_Fields UStack_28;
  System_String_o *apSStack_18 [2];
  
  bVar8 = World_Burrows_Burrow__get_IsAvailable(__this);
  if (!bVar8) {
    pWVar12 = this->_OccupyingCharacter_k__BackingField;
    pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180612ff1;
    pWVar11 = (World_Characters_IStatCharacter_o *)
              World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                        ((Unity_Collections_NativeText_ReadOnly_o *)pWVar3,(MethodInfo_5F6C50 *)0x0)
    ;
    if (pWVar12 != pWVar11) goto code_r0x000180612fa9;
  }
  pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) ||
     (pMVar4 = (pWVar3->fields).super.super.MovementState,
     pMVar4 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)) {
code_r0x000180612ff1:
    /*NullRef*/ THROW();
    return;
  }
  iVar10 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)();
  if (iVar10 != 3 && iVar10 != 1) {
code_r0x000180612fa9:
    pSVar16 = System_Object__GetType((Il2CppObject *)__this);
    pSVar19 = System_String__Format
                        (_Str___0___Tried_to_Interact_without_being_able_to,(Il2CppObject *)pSVar16);
    pUVar6 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar6 == (UnityEngine_ILogger_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    apSStack_18[0] = pSVar19;
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar6,2);
    return;
  }
  bVar8 = World_Burrows_Burrow__get_IsAvailable(__this);
  if (!bVar8) {
    pWVar3 = (World_Characters_PlayerCharacter_o *)
             this->_OccupyingCharacter_k__BackingField;
    if (pWVar3 == World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField) {
      pWVar12 = (World_Characters_IStatCharacter_o *)FUN_1805a2f60(0);
      World_Burrows_Burrow__UnregisterOccupyingCharacter(__this,pWVar12);
    }
    return;
  }
  pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (this->_OccupyingCharacter_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0) {
    this->_OccupyingCharacter_k__BackingField =
         (World_Characters_IStatCharacter_o *)pWVar3;
    func_0x00018044ee10(&this->_OccupyingCharacter_k__BackingField,pWVar3);
    if ((this->_OccupyingCharacter_k__BackingField !=
         (World_Characters_IStatCharacter_o *)0x0) &&
       (lVar13 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar13 != 0)) {
      *(undefined1 *)(lVar13 + 0x58) = 1;
      pWVar12 = this->_OccupyingCharacter_k__BackingField;
      if ((pWVar12 != (World_Characters_IStatCharacter_o *)0x0) &&
         (FUN_1800043c0(0xe,World_Characters_IStatCharacter_TypeInfo,pWVar12,__this),
         this->_OccupyingCharacter_k__BackingField !=
         (World_Characters_IStatCharacter_o *)0x0)) {
        __this_02 = (World_HeatAndCold_ACharacterThermometer_o *)FUN_180003600(8);
        bVar8 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)__this_02)
        ;
        if (bVar8) {
          if (__this_02 == (World_HeatAndCold_ACharacterThermometer_o *)0x0)
          goto code_r0x000180613bd7;
          if (cRam0000000184bddf96 == '\0') {
            il2cpp_init_metadata(&World_Characters_ITemperatureDamageCloaker_TypeInfo);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Add__);
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Contains__
                         );
            il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
            cRam0000000184bddf96 = '\x01';
          }
          pSVar5 = (System_Collections_Generic_List_object__o *)
                   (__this_02->fields)._activeTemperatureDamageCloakers;
          if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x000180613bd7;
          bVar8 = System_Collections_Generic_List<object>__Contains
                            (pSVar5,(Il2CppObject *)__this,
                             _Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Contains__
                            );
          lVar13 = _Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Add__;
          if (!bVar8) {
            pSVar5 = (System_Collections_Generic_List_object__o *)
                     (__this_02->fields)._activeTemperatureDamageCloakers;
            if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0)
            goto code_r0x000180613bd7;
            piVar1 = &(pSVar5->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar15 = (pSVar5->fields)._items;
            if (pSVar15 == (System_Object_array *)0x0) goto code_r0x000180613bd7;
            uVar2 = (pSVar5->fields)._size;
            if (uVar2 < (uint)pSVar15->max_length) {
              (pSVar5->fields)._size = uVar2 + 1;
              if ((uint)pSVar15->max_length <= uVar2) goto code_r0x000180613c1d;
              pSVar15->m_Items[(int)uVar2] = (Il2CppObject *)__this;
              func_0x00018044ee10(pSVar15->m_Items + (int)uVar2,__this);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        (pSVar5,(Il2CppObject *)__this,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70));
            }
            x = (UnityEngine_Object_o *)FUN_180003600(0);
            bVar8 = UnityEngine_Object__op_Inequality
                              (x,(UnityEngine_Object_o *)0x0);
            if (bVar8) {
              World_HeatAndCold_ACharacterThermometer__RecalculateHighestPriorityTemperatureCloakerData
                        (__this_02);
            }
          }
        }
        if (this->_OccupyingCharacter_k__BackingField !=
            (World_Characters_IStatCharacter_o *)0x0) {
          __this_03 = (UnityEngine_Transform_o *)FUN_180003600(0);
          __this_04 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          if ((__this_04 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar14 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)apSStack_18,__this_04)
             , __this_03 != (UnityEngine_Transform_o *)0x0)) {
            UStack_28.x = (pUVar14->fields).x;
            UStack_28.y = (pUVar14->fields).y;
            UStack_28.z = (pUVar14->fields).z;
            UnityEngine_Transform__set_position
                      (__this_03,(UnityEngine_Vector3_o *)&UStack_28);
            if (this->_OccupyingCharacter_k__BackingField !=
                (World_Characters_IStatCharacter_o *)0x0) {
              cVar9 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
              if (cVar9 == '\0') {
code_r0x0001806139b3:
                if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_WorldEvents_TypeInfo);
                }
                __this_00 = World_WorldEvents_TypeInfo->static_fields->BurrowOccupied;
                if (__this_00 != (Helpers_Events_Event_Burrow__IStatCharacter__o *)0x0) {
                  Helpers_Events_Event<object__object>__Invoke
                            ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
                             (Il2CppObject *)this->_OccupyingCharacter_k__BackingField,
                             _Method_Helpers_Events_Event<Burrow__IStatCharacter>_Invoke__);
                }
                __this_01 = this->_OnInteractStateChanged_k__BackingField;
                if (__this_01 == (Helpers_Events_Event_IPlayerInteractable__o *)0x0) {
                  return;
                }
                Helpers_Events_Event<object>__Invoke
                          ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)__this,
                           _Method_Helpers_Events_Event<IPlayerInteractable>_Invoke__);
                return;
              }
              pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                       _Instance_k__BackingField;
              if (pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) {
                World_Characters_PlayerCharacter__SetInBurrow(pWVar3,__this);
                if (this->_decayPercentage + this->_decayEntryPenalty <
                    this->_maxDecayToApplyEntryPenalty) {
                  this->_decayPercentage =
                       this->_decayPercentage + this->_decayEntryPenalty;
                }
                pUVar18 = this->_decayTimerRoot;
                if (pUVar18 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar18,true);
                  goto code_r0x0001806139b3;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    pSVar15 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
    pSVar16 = System_Object__GetType((Il2CppObject *)__this);
    if (pSVar15 != (System_Object_array *)0x0) {
      if ((pSVar16 != (System_Type_o *)0x0) &&
         (lVar13 = func_0x00018044ee30(pSVar16,(((pSVar15->obj).klass)->_1).element_class),
         lVar13 == 0)) {
        uVar20 = func_0x00018044f6f0();
        FUN_18044fd80(uVar20,0);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      if ((int)pSVar15->max_length != 0) {
        pSVar15->m_Items[0] = (Il2CppObject *)pSVar16;
        func_0x00018044ee10(pSVar15->m_Items,pSVar16);
        if (pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180613bd7;
        pIVar17 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo,pWVar3);
        if ((pIVar17 != (Il2CppObject *)0x0) &&
           (lVar13 = func_0x00018044ee30(pIVar17,(((pSVar15->obj).klass)->_1).element_class),
           lVar13 == 0)) {
          uVar20 = func_0x00018044f6f0();
          FUN_18044fd80(uVar20,0);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        if (1 < (uint)pSVar15->max_length) {
          pSVar15->m_Items[1] = pIVar17;
          func_0x00018044ee10(pSVar15->m_Items + 1);
          pUVar18 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
          pSVar19 = GameObjectExtensions__GetSceneFullPath(pUVar18);
          if ((pSVar19 != (System_String_o *)0x0) &&
             (lVar13 = func_0x00018044ee30(pSVar19,(((pSVar15->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar20 = func_0x00018044f6f0();
            FUN_18044fd80(uVar20,0);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          if (2 < (uint)pSVar15->max_length) {
            pSVar15->m_Items[2] = (Il2CppObject *)pSVar19;
            func_0x00018044ee10(pSVar15->m_Items + 2,pSVar19);
            if (this->_OccupyingCharacter_k__BackingField ==
                (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180613bd7;
            pIVar17 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
            if ((pIVar17 != (Il2CppObject *)0x0) &&
               (lVar13 = func_0x00018044ee30(pIVar17,(((pSVar15->obj).klass)->_1).element_class),
               lVar13 == 0)) {
              uVar20 = func_0x00018044f6f0();
              FUN_18044fd80(uVar20,0);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            if (3 < (uint)pSVar15->max_length) {
              pSVar15->m_Items[3] = pIVar17;
              func_0x00018044ee10(pSVar15->m_Items + 3,pIVar17);
              pSVar19 = System_String__Format
                                  (_Str___0___Unable_to_register_occupying_character___1___for__2___
                                   ,pSVar15);
              UnityEngine_Debug__LogError((Il2CppObject *)pSVar19);
              return;
            }
          }
        }
      }
code_r0x000180613c1d:
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
code_r0x000180613bd7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x612c50


World_MapGeneration_APersistentMapElementData_o *
World_Burrows_Burrow__GenerateMapElementData(World_Burrows_Burrow_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *transform;
  World_MapGeneration_AMapElementPersistentData_TMapElement__o *__this_00;
  
  transform = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  fVar1 = this->_decayPercentage;
  __this_00 = (World_MapGeneration_AMapElementPersistentData_TMapElement__o *)
              func_0x00018044fd60(World_Burrows_BurrowMapElement_PersistentData_TypeInfo);
  World_MapGeneration_AMapElementPersistentData<object>___ctor
            (__this_00,transform,
             _Method_World_MapGeneration_AMapElementPersistentData<Burrow>__ctor__);
  *(float *)&__this_00[1].klass = fVar1;
  return (World_MapGeneration_APersistentMapElementData_o *)__this_00;
}


// RVA 0x612cf0


void World_Burrows_Burrow__InitializeFromMapElementData
               (World_Burrows_Burrow_o *__this,
               World_Burrows_BurrowMapElement_PersistentData_o *mapElementPersistentData,
               MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int32_t iVar3;
  longlong *plVar4;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Animator_o *obj;
  code *pcVar5;
  char cVar6;
  longlong lVar7;
  int32_t iVar8;
  
  if (mapElementPersistentData == (World_Burrows_BurrowMapElement_PersistentData_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  this->_decayPercentage =
       (mapElementPersistentData->fields)._DecayPercentage_k__BackingField;
  fVar2 = this->_decayPercentage;
  if (1.0 <= fVar2) {
    lVar7 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    plVar4 = (longlong *)**(longlong **)(lVar7 + 0xb8);
    if (plVar4 != (longlong *)0x0) {
      cVar6 = (**(code **)(*plVar4 + 0x1e8))(plVar4,0x3bd);
      if (((cVar6 == '\0') &&
          (this->_OccupyingCharacter_k__BackingField !=
           (World_Characters_IStatCharacter_o *)0x0)) &&
         (cVar6 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo), cVar6 != '\0')) {
        (**(code **)(*plVar4 + 0x1f8))(plVar4,0x3bd,1,0,*(undefined8 *)(*plVar4 + 0x200));
      }
      World_Burrows_Burrow__SetDecayLevel(__this,3);
      __this_00 = this->_outline;
      this->_decayPercentage = 1.0;
      if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_00,false);
        World_Burrows_Burrow__Evict(__this);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  iVar8 = 0;
  if (this->_lvl1DecayMaxPercentage <= fVar2) {
    if (1.0 <= fVar2) {
      iVar8 = 3;
    }
    else {
      fVar2 = this->_lvl2DecayMaxPercentage;
      pfVar1 = &this->_decayPercentage;
      iVar8 = (fVar2 < *pfVar1 || fVar2 == *pfVar1) + 1;
    }
  }
  this->_currentDecayLevel = iVar8;
  obj = this->_animator;
  if (*(int *)&(World_Burrows_Burrow_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Burrows_Burrow_TypeInfo);
  }
  if (obj == (UnityEngine_Animator_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar3 = World_Burrows_Burrow_TypeInfo->static_fields->DECAY_LEVEL_ANIM_HASH;
  if (DAT_184bf0936 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,iVar3,
                  iVar8,0);
    DAT_184bf0936 = '\x01';
  }
  if (obj == (UnityEngine_Animator_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar7 = (obj->fields).super.super.super.m_CachedPtr;
  if (lVar7 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)obj);
  }
  if (_DAT_184bf0ae8 == (code *)0x0) {
    _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
  }
                                          (*_DAT_184bf0ae8)(lVar7,iVar3,iVar8);
  return;
}


// RVA 0x6133c0


void World_Burrows_Burrow__OnReturnedBackToSpawningPool
               (World_Burrows_Burrow_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_IStatCharacter__o *pSVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  
  if (this->_OccupyingCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    World_Burrows_Burrow__Evict(__this);
  }
  pSVar2 = this->_interestedCharacters;
  if (pSVar2 != (System_Collections_Generic_HashSet_IStatCharacter__o *)0x0) {
    if (0 < (pSVar2->fields)._lastIndex) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._slots,0,(pSVar2->fields)._lastIndex);
      pSVar3 = (pSVar2->fields)._buckets;
      if (pSVar3 == (System_Int32_array *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._buckets,0,(int32_t)pSVar3->max_length);
      (pSVar2->fields)._freeList = -1;
      (pSVar2->fields)._count = 0;
      (pSVar2->fields)._lastIndex = 0;
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6133b0


void World_Burrows_Burrow__OnPulledFromSpawningPool
               (UnityEngine_Rendering_UI_DebugUIHandlerValue_o *__this,MethodInfo *method)

{
  this->m_Timer = 0.0;
  return;
}


// RVA 0x6142d0


void World_Burrows_Burrow__Update(World_Burrows_Burrow_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int32_t iVar2;
  longlong *plVar3;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Animator_o *obj;
  World_Characters_PlayerCharacter_o *pWVar4;
  UnityEngine_AnimationCurve_o *__this_01;
  MoreMountains_Tools_MMHealthBar_o *__this_02;
  code *pcVar5;
  char cVar6;
  longlong lVar7;
  int iVar8;
  float time;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if ((this->_OccupyingCharacter_k__BackingField ==
       (World_Characters_IStatCharacter_o *)0x0) ||
     (cVar6 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo), cVar6 == '\0')) {
    return;
  }
  pWVar4 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (((pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) &&
      (lVar7 = (*(pWVar4->klass->vtable)._104_get_EntityStats.methodPtr)
                         (pWVar4,(pWVar4->klass->vtable)._104_get_EntityStats.method), lVar7 != 0))
     && (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0xe8) !=
         (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0xe8),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    __this_01 = this->_decayContributionPerSecondBasedOnPlayerSize;
    if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_01,time);
      fVar11 = this->_decayLengthAtNormalPlayerSize;
      fVar10 = UnityEngine_Time__get_deltaTime();
      fVar11 = fVar10 * (fVar9 / fVar11) + this->_decayPercentage;
      fVar9 = 1.0 - fVar11;
      this->_decayPercentage = fVar11;
      if (fVar9 < 0.0) {
        fVar9 = 0.0;
      }
      else if (1.0 < fVar9) {
        fVar9 = 1.0;
      }
      __this_02 = this->_progressBar;
      if (__this_02 != (MoreMountains_Tools_MMHealthBar_o *)0x0) {
        MoreMountains_Tools_MMHealthBar__SetBar01(__this_02,fVar9);
        fVar11 = this->_decayPercentage;
        if (1.0 <= fVar11) {
          if (cRam0000000184bddf6d == '\0') {
            il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                         );
            il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
            cRam0000000184bddf6d = '\x01';
          }
          lVar7 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ +
                   0x20);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_18044d630(lVar7);
          }
          lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_18044d630(lVar7);
          }
          plVar3 = (longlong *)**(longlong **)(lVar7 + 0xb8);
          if (plVar3 != (longlong *)0x0) {
            cVar6 = (**(code **)(*plVar3 + 0x1e8))(plVar3,0x3bd);
            if (((cVar6 == '\0') &&
                (this->_OccupyingCharacter_k__BackingField !=
                 (World_Characters_IStatCharacter_o *)0x0)) &&
               (cVar6 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo), cVar6 != '\0')) {
              (**(code **)(*plVar3 + 0x1f8))(plVar3,0x3bd,1,0,*(undefined8 *)(*plVar3 + 0x200));
            }
            World_Burrows_Burrow__SetDecayLevel(__this,3);
            __this_00 = this->_outline;
            this->_decayPercentage = 1.0;
            if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(__this_00,false);
              World_Burrows_Burrow__Evict(__this);
              return;
            }
          }
          /*NullRef*/ THROW();
          return;
        }
        iVar8 = 0;
        if (this->_lvl1DecayMaxPercentage <= fVar11) {
          if (1.0 <= fVar11) {
            iVar8 = 3;
          }
          else {
            fVar11 = this->_lvl2DecayMaxPercentage;
            pfVar1 = &this->_decayPercentage;
            iVar8 = (fVar11 < *pfVar1 || fVar11 == *pfVar1) + 1;
          }
        }
        if (iVar8 == this->_currentDecayLevel) {
          return;
        }
        this->_currentDecayLevel = iVar8;
        obj = this->_animator;
        if (*(int *)&(World_Burrows_Burrow_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Burrows_Burrow_TypeInfo);
        }
        if (obj == (UnityEngine_Animator_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        iVar2 = World_Burrows_Burrow_TypeInfo->static_fields->DECAY_LEVEL_ANIM_HASH;
        if (DAT_184bf0936 == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                        iVar2,iVar8,0);
          DAT_184bf0936 = '\x01';
        }
        if (obj != (UnityEngine_Animator_o *)0x0) {
          lVar7 = (obj->fields).super.super.super.m_CachedPtr;
          if (lVar7 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf0ae8 == (code *)0x0) {
            _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
          }
                                                  (*_DAT_184bf0ae8)(lVar7,iVar2,iVar8);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x613420


void World_Burrows_Burrow__RefreshVisualDecayLevel
               (World_Burrows_Burrow_o *__this,bool force,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int32_t iVar3;
  longlong *plVar4;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Animator_o *obj;
  code *pcVar5;
  char cVar6;
  longlong lVar7;
  int iVar8;
  
  fVar2 = this->_decayPercentage;
  if (1.0 <= fVar2) {
    lVar7 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    plVar4 = (longlong *)**(longlong **)(lVar7 + 0xb8);
    if (plVar4 != (longlong *)0x0) {
      cVar6 = (**(code **)(*plVar4 + 0x1e8))(plVar4,0x3bd);
      if (((cVar6 == '\0') &&
          (this->_OccupyingCharacter_k__BackingField !=
           (World_Characters_IStatCharacter_o *)0x0)) &&
         (cVar6 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo), cVar6 != '\0')) {
        (**(code **)(*plVar4 + 0x1f8))(plVar4,0x3bd,1,0,*(undefined8 *)(*plVar4 + 0x200));
      }
      World_Burrows_Burrow__SetDecayLevel(__this,3);
      __this_00 = this->_outline;
      this->_decayPercentage = 1.0;
      if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_00,false);
        World_Burrows_Burrow__Evict(__this);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  iVar8 = 0;
  if (this->_lvl1DecayMaxPercentage <= fVar2) {
    if (1.0 <= fVar2) {
      iVar8 = 3;
    }
    else {
      fVar2 = this->_lvl2DecayMaxPercentage;
      pfVar1 = &this->_decayPercentage;
      iVar8 = (fVar2 < *pfVar1 || fVar2 == *pfVar1) + 1;
    }
  }
  if ((!force) && (iVar8 == this->_currentDecayLevel)) {
    return;
  }
  this->_currentDecayLevel = iVar8;
  obj = this->_animator;
  if (*(int *)&(World_Burrows_Burrow_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Burrows_Burrow_TypeInfo);
  }
  if (obj == (UnityEngine_Animator_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar3 = World_Burrows_Burrow_TypeInfo->static_fields->DECAY_LEVEL_ANIM_HASH;
  if (DAT_184bf0936 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,iVar3,
                  iVar8,0);
    DAT_184bf0936 = '\x01';
  }
  if (obj == (UnityEngine_Animator_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar7 = (obj->fields).super.super.super.m_CachedPtr;
  if (lVar7 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)obj);
  }
  if (_DAT_184bf0ae8 == (code *)0x0) {
    _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
  }
                                          (*_DAT_184bf0ae8)(lVar7,iVar3,iVar8);
  return;
}


// RVA 0x612a50


void World_Burrows_Burrow__EvictAndDecay
               (World_Burrows_Burrow_o *__this,bool closedWithBeakLong,MethodInfo *method)

{
  World_Burrows_Burrow_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  World_Characters_AMovementController_o *__this_02;
  AK_Wwise_Event_o *__this_03;
  longlong *plVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  System_Collections_Generic_List_object__o *__this_04;
  World_Characters_PlayerCharacter_o *__this_05;
  Helpers_Events_Event_Burrow__o *__this_06;
  Helpers_Events_Event_IPlayerInteractable__o *__this_07;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  System_Type_o *pSVar6;
  Il2CppObject *pIVar7;
  Il2CppObject *arg2;
  System_String_o *pSVar8;
  longlong lVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Component_o *__this_08;
  System_Object_array *args;
  World_HeatAndCold_ACharacterThermometer_o *__this_09;
  UnityEngine_Object_o *pUVar11;
  undefined8 uVar12;
  
  lVar9 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  plVar1 = (longlong *)**(longlong **)(lVar9 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    cVar5 = (**(code **)(*plVar1 + 0x1e8))(plVar1,0x3bd);
    if (cVar5 == '\0') {
      cVar5 = '\0';
      if (this->_OccupyingCharacter_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0) {
        cVar5 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
      }
      if (closedWithBeakLong || cVar5 != '\0') {
        (**(code **)(*plVar1 + 0x1f8))(plVar1,0x3bd,1,0,*(undefined8 *)(*plVar1 + 0x200));
      }
    }
    World_Burrows_Burrow__SetDecayLevel(__this,3);
    pUVar10 = this->_outline;
    this->_decayPercentage = 1.0;
    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar10,false);
      if (this->_OccupyingCharacter_k__BackingField ==
          (World_Characters_IStatCharacter_o *)0x0) {
        return;
      }
      cVar5 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,
                            this->_OccupyingCharacter_k__BackingField);
      pWVar2 = this->_OccupyingCharacter_k__BackingField;
      if (cVar5 == '\0') {
        if (((pWVar2 == (World_Characters_IStatCharacter_o *)0x0) ||
            (pUVar10 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
            pUVar10 == (UnityEngine_GameObject_o *)0x0)) ||
           (__this_08 = (UnityEngine_Component_o *)
                        UnityEngine_GameObject__GetComponentInChildren<object>
                                  (pUVar10,
                                   _Method_UnityEngine_GameObject_GetComponentInChildren<BurrowHunter>__
                                  ), __this_08 == (UnityEngine_Component_o *)0x0)) {
          /*NullRef*/ THROW();
          return;
        }
        pUVar11 = (UnityEngine_Object_o *)__this_08[4].monitor;
        bVar4 = UnityEngine_Object__op_Equality
                          (pUVar11,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          return;
        }
        __this_00 = (World_Burrows_Burrow_o *)__this_08[4].monitor;
        if (__this_00 != (World_Burrows_Burrow_o *)0x0) {
          pWVar2 = (World_Characters_IStatCharacter_o *)__this_08[7].fields.super.m_CachedPtr;
          if ((__this_00->fields)._OccupyingCharacter_k__BackingField != pWVar2) {
            return;
          }
          World_Burrows_Burrow__UnregisterOccupyingCharacter(__this_00,pWVar2);
          if (__this_08[4].monitor != (void *)0x0) {
            if (*(longlong *)((longlong)__this_08[4].monitor + 0x38) == 0) {
              if (__this_08[5].klass != (UnityEngine_Component_c *)0x0) {
                BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_bool__o *)__this_08[5].klass,
                           false,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
                __this_01 = (UnityEngine_Animator_o *)__this_08[1].fields.super.m_CachedPtr;
                if (*(int *)&(World_Burrows_BurrowHunter_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_Burrows_BurrowHunter_TypeInfo);
                }
                if (__this_01 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__SetBool
                            (__this_01,
                             World_Burrows_BurrowHunter_TypeInfo->static_fields->
                             IS_IN_BURROW_ANIM_HASH,false);
                  if ((UnityEngine_Behaviour_o *)__this_08[2].monitor !=
                      (UnityEngine_Behaviour_o *)0x0) {
                    UnityEngine_Behaviour__set_enabled
                              ((UnityEngine_Behaviour_o *)__this_08[2].monitor,true);
                    if ((UnityEngine_Collider2D_o *)__this_08[2].monitor !=
                        (UnityEngine_Collider2D_o *)0x0) {
                      UnityEngine_Collider2D__set_isTrigger
                                ((UnityEngine_Collider2D_o *)__this_08[2].monitor,false);
                      __this_02 = (World_Characters_AMovementController_o *)
                                  __this_08[2].fields.super.m_CachedPtr;
                      if (__this_02 != (World_Characters_AMovementController_o *)0x0) {
                        World_Characters_AMovementController__TryEnableMovement
                                  (__this_02,
                                   (World_Characters_Enemies_Navigation_IMovementDisabler_o *)
                                   __this_08);
                        __this_03 = (AK_Wwise_Event_o *)__this_08[8].monitor;
                        pUVar10 = UnityEngine_Component__get_gameObject(__this_08)
                        ;
                        if (__this_03 != (AK_Wwise_Event_o *)0x0) {
                          AK_Wwise_Event__Post(__this_03,pUVar10);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              pSVar6 = System_Object__GetType((Il2CppObject *)__this_08);
              if (__this_08[7].fields.super.m_CachedPtr != 0) {
                pIVar7 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
                if ((__this_08[4].monitor != (void *)0x0) &&
                   (*(longlong *)((longlong)__this_08[4].monitor + 0x38) != 0)) {
                  arg2 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
                  pSVar8 = System_String__Format
                                     (_Str___0___Unable_to_exit_from_burrow_for__1___Current_occupier_i
                                      ,(Il2CppObject *)pSVar6,pIVar7,arg2);
                  UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
                  return;
                }
              }
            }
          }
        }
        /*NullRef*/ THROW();
        return;
      }
      if ((this->_OccupyingCharacter_k__BackingField == pWVar2) ||
         (this->_OccupyingCharacter_k__BackingField ==
          (World_Characters_IStatCharacter_o *)0x0)) {
        if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
          lVar9 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar2);
          cVar5 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,pWVar2);
          if (cVar5 == '\0') {
            bVar4 = DebugGameOptions__get_NPCSAreInvincible();
          }
          else {
            bVar4 = DebugGameOptions__get_PlayerIsInvincible();
          }
          if (lVar9 != 0) {
            *(bool *)(lVar9 + 0x58) = bVar4;
            FUN_1800043c0(0xf,World_Characters_IStatCharacter_TypeInfo,pWVar2,__this);
            if (this->_OccupyingCharacter_k__BackingField !=
                (World_Characters_IStatCharacter_o *)0x0) {
              __this_09 = (World_HeatAndCold_ACharacterThermometer_o *)FUN_180003600(8);
              bVar4 = UnityEngine_Object__op_Implicit
                                ((UnityEngine_Object_o *)__this_09);
              if (bVar4) {
                if (__this_09 == (World_HeatAndCold_ACharacterThermometer_o *)0x0)
                goto code_r0x000180614279;
                if (DAT_184bddf97 == '\0') {
                  il2cpp_init_metadata(&World_Characters_ITemperatureDamageCloaker_TypeInfo);
                  il2cpp_init_metadata(&
                                Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Remove__
                               );
                  il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
                  DAT_184bddf97 = '\x01';
                }
                __this_04 = (System_Collections_Generic_List_object__o *)
                            (__this_09->fields)._activeTemperatureDamageCloakers;
                if (__this_04 == (System_Collections_Generic_List_object__o *)0x0)
                goto code_r0x000180614279;
                bVar4 = System_Collections_Generic_List<object>__Remove
                                  (__this_04,(Il2CppObject *)__this,
                                   _Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Remove__
                                  );
                if (bVar4) {
                  pUVar11 = (UnityEngine_Object_o *)FUN_180003600(0);
                  bVar4 = UnityEngine_Object__op_Inequality
                                    (pUVar11,(UnityEngine_Object_o *)0x0);
                  if (bVar4) {
                    World_HeatAndCold_ACharacterThermometer__RecalculateHighestPriorityTemperatureCloakerData
                              (__this_09);
                  }
                }
              }
              cVar5 = FUN_180003600(0);
              if (cVar5 == '\0') {
code_r0x000180614201:
                this->_OccupyingCharacter_k__BackingField =
                     (World_Characters_IStatCharacter_o *)0x0;
                func_0x00018044ee10(&this->_OccupyingCharacter_k__BackingField,0);
                if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_WorldEvents_TypeInfo);
                }
                __this_06 = World_WorldEvents_TypeInfo->static_fields->BurrowUnoccupied;
                if (__this_06 != (Helpers_Events_Event_Burrow__o *)0x0) {
                  Helpers_Events_Event<object>__Invoke
                            ((Helpers_Events_Event_T0__o *)__this_06,(Il2CppObject *)__this,
                             _Method_Helpers_Events_Event<Burrow>_Invoke__);
                }
                __this_07 = this->_OnInteractStateChanged_k__BackingField;
                if (__this_07 != (Helpers_Events_Event_IPlayerInteractable__o *)0x0) {
                  Helpers_Events_Event<object>__Invoke
                            ((Helpers_Events_Event_T0__o *)__this_07,(Il2CppObject *)__this,
                             _Method_Helpers_Events_Event<IPlayerInteractable>_Invoke__);
                }
                return;
              }
              __this_05 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                          _Instance_k__BackingField;
              if (__this_05 != (World_Characters_PlayerCharacter_o *)0x0) {
                World_Characters_PlayerCharacter__SetInBurrow
                          (__this_05,(World_Burrows_Burrow_o *)0x0);
                pUVar10 = this->_decayTimerRoot;
                if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar10,false);
                  goto code_r0x000180614201;
                }
              }
            }
          }
        }
      }
      else {
        args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
        pSVar6 = System_Object__GetType((Il2CppObject *)__this);
        if (args != (System_Object_array *)0x0) {
          if ((pSVar6 != (System_Type_o *)0x0) &&
             (lVar9 = func_0x00018044ee30(pSVar6,(((args->obj).klass)->_1).element_class),
             lVar9 == 0)) {
            uVar12 = func_0x00018044f6f0();
            FUN_18044fd80(uVar12,0);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          if ((int)args->max_length != 0) {
            args->m_Items[0] = (Il2CppObject *)pSVar6;
            func_0x00018044ee10(args->m_Items,pSVar6);
            if (pWVar2 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180614279;
            pIVar7 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo,pWVar2);
            if ((pIVar7 != (Il2CppObject *)0x0) &&
               (lVar9 = func_0x00018044ee30(pIVar7,(((args->obj).klass)->_1).element_class),
               lVar9 == 0)) {
              uVar12 = func_0x00018044f6f0();
              FUN_18044fd80(uVar12,0);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            if (1 < (uint)args->max_length) {
              args->m_Items[1] = pIVar7;
              func_0x00018044ee10(args->m_Items + 1);
              pUVar10 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this);
              pSVar8 = GameObjectExtensions__GetSceneFullPath(pUVar10);
              if ((pSVar8 != (System_String_o *)0x0) &&
                 (lVar9 = func_0x00018044ee30(pSVar8,(((args->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar12 = func_0x00018044f6f0();
                FUN_18044fd80(uVar12,0);
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
              if (2 < (uint)args->max_length) {
                args->m_Items[2] = (Il2CppObject *)pSVar8;
                func_0x00018044ee10(args->m_Items + 2,pSVar8);
                if (this->_OccupyingCharacter_k__BackingField ==
                    (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180614279;
                pIVar7 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
                if ((pIVar7 != (Il2CppObject *)0x0) &&
                   (lVar9 = func_0x00018044ee30(pIVar7,(((args->obj).klass)->_1).element_class),
                   lVar9 == 0)) {
                  uVar12 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar12,0);
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
                if (3 < (uint)args->max_length) {
                  args->m_Items[3] = pIVar7;
                  func_0x00018044ee10(args->m_Items + 3,pIVar7);
                  pSVar8 = System_String__Format
                                     (_Str___0___Unable_to_unregister_character___1___for__2__as_this_B
                                      ,args);
                  UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
                  return;
                }
              }
            }
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
code_r0x000180614279:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x612b90


void World_Burrows_Burrow__Evict(World_Burrows_Burrow_o *__this,MethodInfo *method)

{
  World_Burrows_Burrow_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  World_Characters_AMovementController_o *__this_02;
  AK_Wwise_Event_o *__this_03;
  World_Characters_IStatCharacter_o *pWVar1;
  System_Collections_Generic_List_object__o *__this_04;
  World_Characters_PlayerCharacter_o *__this_05;
  Helpers_Events_Event_Burrow__o *__this_06;
  Helpers_Events_Event_IPlayerInteractable__o *__this_07;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  System_Type_o *pSVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *arg2;
  System_String_o *pSVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Component_o *__this_08;
  System_Object_array *args;
  longlong lVar9;
  World_HeatAndCold_ACharacterThermometer_o *__this_09;
  UnityEngine_Object_o *pUVar10;
  undefined8 uVar11;
  
  if (this->_OccupyingCharacter_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0) {
    return;
  }
  cVar4 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,
                        this->_OccupyingCharacter_k__BackingField);
  pWVar1 = this->_OccupyingCharacter_k__BackingField;
  if (cVar4 == '\0') {
    if (((pWVar1 == (World_Characters_IStatCharacter_o *)0x0) ||
        (pUVar8 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
        pUVar8 == (UnityEngine_GameObject_o *)0x0)) ||
       (__this_08 = (UnityEngine_Component_o *)
                    UnityEngine_GameObject__GetComponentInChildren<object>
                              (pUVar8,
                               _Method_UnityEngine_GameObject_GetComponentInChildren<BurrowHunter>__
                              ), __this_08 == (UnityEngine_Component_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar10 = (UnityEngine_Object_o *)__this_08[4].monitor;
    bVar3 = UnityEngine_Object__op_Equality(pUVar10,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      return;
    }
    __this_00 = (World_Burrows_Burrow_o *)__this_08[4].monitor;
    if (__this_00 != (World_Burrows_Burrow_o *)0x0) {
      pWVar1 = (World_Characters_IStatCharacter_o *)__this_08[7].fields.super.m_CachedPtr;
      if ((__this_00->fields)._OccupyingCharacter_k__BackingField != pWVar1) {
        return;
      }
      World_Burrows_Burrow__UnregisterOccupyingCharacter(__this_00,pWVar1);
      if (__this_08[4].monitor != (void *)0x0) {
        if (*(longlong *)((longlong)__this_08[4].monitor + 0x38) == 0) {
          if (__this_08[5].klass != (UnityEngine_Component_c *)0x0) {
            BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_bool__o *)__this_08[5].klass,false,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
            __this_01 = (UnityEngine_Animator_o *)__this_08[1].fields.super.m_CachedPtr;
            if (*(int *)&(World_Burrows_BurrowHunter_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_Burrows_BurrowHunter_TypeInfo);
            }
            if (__this_01 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetBool
                        (__this_01,
                         World_Burrows_BurrowHunter_TypeInfo->static_fields->IS_IN_BURROW_ANIM_HASH,
                         false);
              if ((UnityEngine_Behaviour_o *)__this_08[2].monitor != (UnityEngine_Behaviour_o *)0x0)
              {
                UnityEngine_Behaviour__set_enabled
                          ((UnityEngine_Behaviour_o *)__this_08[2].monitor,true);
                if ((UnityEngine_Collider2D_o *)__this_08[2].monitor !=
                    (UnityEngine_Collider2D_o *)0x0) {
                  UnityEngine_Collider2D__set_isTrigger
                            ((UnityEngine_Collider2D_o *)__this_08[2].monitor,false);
                  __this_02 = (World_Characters_AMovementController_o *)
                              __this_08[2].fields.super.m_CachedPtr;
                  if (__this_02 != (World_Characters_AMovementController_o *)0x0) {
                    World_Characters_AMovementController__TryEnableMovement
                              (__this_02,
                               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_08);
                    __this_03 = (AK_Wwise_Event_o *)__this_08[8].monitor;
                    pUVar8 = UnityEngine_Component__get_gameObject(__this_08);
                    if (__this_03 != (AK_Wwise_Event_o *)0x0) {
                      AK_Wwise_Event__Post(__this_03,pUVar8);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
        else {
          pSVar5 = System_Object__GetType((Il2CppObject *)__this_08);
          if (__this_08[7].fields.super.m_CachedPtr != 0) {
            pIVar6 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
            if ((__this_08[4].monitor != (void *)0x0) &&
               (*(longlong *)((longlong)__this_08[4].monitor + 0x38) != 0)) {
              arg2 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
              pSVar7 = System_String__Format
                                 (_Str___0___Unable_to_exit_from_burrow_for__1___Current_occupier_i,
                                  (Il2CppObject *)pSVar5,pIVar6,arg2);
              UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
              return;
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  if ((this->_OccupyingCharacter_k__BackingField == pWVar1) ||
     (this->_OccupyingCharacter_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0)) {
    if (pWVar1 != (World_Characters_IStatCharacter_o *)0x0) {
      lVar9 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar1);
      cVar4 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,pWVar1);
      if (cVar4 == '\0') {
        bVar3 = DebugGameOptions__get_NPCSAreInvincible();
      }
      else {
        bVar3 = DebugGameOptions__get_PlayerIsInvincible();
      }
      if (lVar9 != 0) {
        *(bool *)(lVar9 + 0x58) = bVar3;
        FUN_1800043c0(0xf,World_Characters_IStatCharacter_TypeInfo,pWVar1,__this);
        if (this->_OccupyingCharacter_k__BackingField !=
            (World_Characters_IStatCharacter_o *)0x0) {
          __this_09 = (World_HeatAndCold_ACharacterThermometer_o *)FUN_180003600(8);
          bVar3 = UnityEngine_Object__op_Implicit
                            ((UnityEngine_Object_o *)__this_09);
          if (bVar3) {
            if (__this_09 == (World_HeatAndCold_ACharacterThermometer_o *)0x0)
            goto code_r0x000180614279;
            if (DAT_184bddf97 == '\0') {
              il2cpp_init_metadata(&World_Characters_ITemperatureDamageCloaker_TypeInfo);
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Remove__
                           );
              il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
              DAT_184bddf97 = '\x01';
            }
            __this_04 = (System_Collections_Generic_List_object__o *)
                        (__this_09->fields)._activeTemperatureDamageCloakers;
            if (__this_04 == (System_Collections_Generic_List_object__o *)0x0)
            goto code_r0x000180614279;
            bVar3 = System_Collections_Generic_List<object>__Remove
                              (__this_04,(Il2CppObject *)__this,
                               _Method_System_Collections_Generic_List<ITemperatureDamageCloaker>_Remove__
                              );
            if (bVar3) {
              pUVar10 = (UnityEngine_Object_o *)FUN_180003600(0);
              bVar3 = UnityEngine_Object__op_Inequality
                                (pUVar10,(UnityEngine_Object_o *)0x0);
              if (bVar3) {
                World_HeatAndCold_ACharacterThermometer__RecalculateHighestPriorityTemperatureCloakerData
                          (__this_09);
              }
            }
          }
          cVar4 = FUN_180003600(0);
          if (cVar4 == '\0') {
code_r0x000180614201:
            this->_OccupyingCharacter_k__BackingField =
                 (World_Characters_IStatCharacter_o *)0x0;
            func_0x00018044ee10(&this->_OccupyingCharacter_k__BackingField,0);
            if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_WorldEvents_TypeInfo);
            }
            __this_06 = World_WorldEvents_TypeInfo->static_fields->BurrowUnoccupied;
            if (__this_06 != (Helpers_Events_Event_Burrow__o *)0x0) {
              Helpers_Events_Event<object>__Invoke
                        ((Helpers_Events_Event_T0__o *)__this_06,(Il2CppObject *)__this,
                         _Method_Helpers_Events_Event<Burrow>_Invoke__);
            }
            __this_07 = this->_OnInteractStateChanged_k__BackingField;
            if (__this_07 != (Helpers_Events_Event_IPlayerInteractable__o *)0x0) {
              Helpers_Events_Event<object>__Invoke
                        ((Helpers_Events_Event_T0__o *)__this_07,(Il2CppObject *)__this,
                         _Method_Helpers_Events_Event<IPlayerInteractable>_Invoke__);
            }
            return;
          }
          __this_05 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                      _Instance_k__BackingField;
          if (__this_05 != (World_Characters_PlayerCharacter_o *)0x0) {
            World_Characters_PlayerCharacter__SetInBurrow
                      (__this_05,(World_Burrows_Burrow_o *)0x0);
            pUVar8 = this->_decayTimerRoot;
            if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar8,false);
              goto code_r0x000180614201;
            }
          }
        }
      }
    }
  }
  else {
    args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
    pSVar5 = System_Object__GetType((Il2CppObject *)__this);
    if (args != (System_Object_array *)0x0) {
      if ((pSVar5 != (System_Type_o *)0x0) &&
         (lVar9 = func_0x00018044ee30(pSVar5,(((args->obj).klass)->_1).element_class), lVar9 == 0))
      {
        uVar11 = func_0x00018044f6f0();
        FUN_18044fd80(uVar11,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if ((int)args->max_length != 0) {
        args->m_Items[0] = (Il2CppObject *)pSVar5;
        func_0x00018044ee10(args->m_Items,pSVar5);
        if (pWVar1 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180614279;
        pIVar6 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo,pWVar1);
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar9 = func_0x00018044ee30(pIVar6,(((args->obj).klass)->_1).element_class), lVar9 == 0)
           ) {
          uVar11 = func_0x00018044f6f0();
          FUN_18044fd80(uVar11,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        if (1 < (uint)args->max_length) {
          args->m_Items[1] = pIVar6;
          func_0x00018044ee10(args->m_Items + 1);
          pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          pSVar7 = GameObjectExtensions__GetSceneFullPath(pUVar8);
          if ((pSVar7 != (System_String_o *)0x0) &&
             (lVar9 = func_0x00018044ee30(pSVar7,(((args->obj).klass)->_1).element_class),
             lVar9 == 0)) {
            uVar11 = func_0x00018044f6f0();
            FUN_18044fd80(uVar11,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          if (2 < (uint)args->max_length) {
            args->m_Items[2] = (Il2CppObject *)pSVar7;
            func_0x00018044ee10(args->m_Items + 2,pSVar7);
            if (this->_OccupyingCharacter_k__BackingField ==
                (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180614279;
            pIVar6 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
            if ((pIVar6 != (Il2CppObject *)0x0) &&
               (lVar9 = func_0x00018044ee30(pIVar6,(((args->obj).klass)->_1).element_class),
               lVar9 == 0)) {
              uVar11 = func_0x00018044f6f0();
              FUN_18044fd80(uVar11,0);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            if (3 < (uint)args->max_length) {
              args->m_Items[3] = pIVar6;
              func_0x00018044ee10(args->m_Items + 3,pIVar6);
              pSVar7 = System_String__Format
                                 (_Str___0___Unable_to_unregister_character___1___for__2__as_this_B,
                                  args);
              UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
              return;
            }
          }
        }
      }
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
code_r0x000180614279:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6144c0


void World_Burrows_Burrow___ctor(World_Burrows_Burrow_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  UnityEngine_AnimationCurve_o *pUVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_01;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<IStatCharacter>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,_Method_System_Collections_Generic_HashSet<IStatCharacter>__ctor__);
  this->_interestedCharacters =
       (System_Collections_Generic_HashSet_IStatCharacter__o *)__this_00;
  func_0x00018044ee10(&this->_interestedCharacters,__this_00);
  this->_decayLengthAtNormalPlayerSize = 5.0;
  this->_decayEntryPenalty = 0.05;
  this->_maxDecayToApplyEntryPenalty = 0.9;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,1.0,1.0);
  this->_decayContributionPerSecondBasedOnPlayerSize = pUVar1;
  func_0x00018044ee10(&this->_decayContributionPerSecondBasedOnPlayerSize,pUVar1);
  this->_lvl1DecayMaxPercentage = 0.3;
  this->_lvl2DecayMaxPercentage = 0.6;
  __this_01 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<IPlayerInteractable>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_01,_Method_Helpers_Events_Event<IPlayerInteractable>__ctor__);
  this->_OnInteractStateChanged_k__BackingField =
       (Helpers_Events_Event_IPlayerInteractable__o *)__this_01;
  func_0x00018044ee10(&this->_OnInteractStateChanged_k__BackingField,__this_01);
  return;
}


// RVA 0x614470


void World_Burrows_Burrow___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_DecayLevel);
  World_Burrows_Burrow_TypeInfo->static_fields->DECAY_LEVEL_ANIM_HASH = iVar1;
  return;
}


