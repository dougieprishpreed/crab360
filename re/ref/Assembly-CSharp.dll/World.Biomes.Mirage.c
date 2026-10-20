// RVA 0x64b690


bool World_Biomes_Mirage__get_RadiusOfSpaceToNextObjectNeeded
               (Mono_CSharp_MemberAccess_o *__this,MethodInfo *method)

{
  Mono_CSharp_Expression_o *pMVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pMVar1 = this->expr;
  if (pMVar1 != (Mono_CSharp_Expression_o *)0x0) {
                                            uVar3 = (*(pMVar1->klass->vtable)._17_HasConditionalAccess.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._17_HasConditionalAccess.method);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x64b660


bool World_Biomes_Mirage__get_CanBeRemovedByBramble
               (World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  World_MapGeneration_AMapElement_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pWVar1 = this->_realMapElement;
  if (pWVar1 != (World_MapGeneration_AMapElement_o *)0x0) {
                                            uVar3 = (*(pWVar1->klass->vtable)._20_get_CanBeRemovedByBramble.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._20_get_CanBeRemovedByBramble.method);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x64a440


void World_Biomes_Mirage__Awake(World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  Helpers_Events_Event_o *source;
  code *pcVar1;
  System_Action_o *listener;
  
  __this_00 = (UnityEngine_Behaviour_o *)this->_miragePlayerTriggerCollider;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    __this_01 = (UnityEngine_Behaviour_o *)this->_mirageEnemyTriggerCollider;
    UnityEngine_Behaviour__set_enabled(__this_00,false);
    if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(__this_01,false);
      __this_02 = this->_eventBinder;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      source = World_WorldEvents_TypeInfo->static_fields->PlayerRecoveredFromSeeingMirages;
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_02 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(__this_02,source,listener,false,1000);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64aa20


void World_Biomes_Mirage__OnDestroy(World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  World_MapGeneration_AMapElement__OnDestroy
            ((UnityEngine_Localization_SmartFormat_SmartFormatter_o *)__this);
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


// RVA 0x64aa50


void World_Biomes_Mirage__OnDisable(World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  if (this->_IsMirageEnabled_k__BackingField != false) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<WeatherController>_get_IsSpawned__);
    if (bVar2) {
      lVar3 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__);
      if (lVar3 == 0) {
DAT_18064ab20:
        /*NullRef*/ THROW();
        return;
      }
      if (*(System_Collections_Generic_List_object__o **)(lVar3 + 0x1d0) ==
          (System_Collections_Generic_List_object__o *)0x0) goto DAT_18064ab20;
      System_Collections_Generic_List<object>__Remove
                (*(System_Collections_Generic_List_object__o **)(lVar3 + 0x1d0),
                 (Il2CppObject *)__this,_Method_System_Collections_Generic_List<Mirage>_Remove__);
    }
    if ((this->_hasSwappedMaterials != false) &&
       (0.0 < this->_lastSetFadeStrength)) {
      World_Biomes_Mirage__SetFadeStrength(__this,0.0);
    }
    this->_fadeStartTime.fields = (System_Nullable_float__Fields)0x0;
    this->_IsMirageEnabled_k__BackingField = false;
  }
  return;
}


// RVA 0x64b170


void World_Biomes_Mirage__StartMirage(World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour_o *pUVar1;
  NavMeshPlus_Components_NavMeshModifier_o *__this_00;
  World_MapGeneration_AMapElement_o *__this_01;
  UnityEngine_Behaviour_o *__this_02;
  longlong *plVar2;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  ushort uVar11;
  int iVar12;
  
  pUVar1 = (UnityEngine_Behaviour_o *)this->_physicalcollider;
  if (pUVar1 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(pUVar1,false);
    __this_00 = this->_navMeshObstacle;
    if (__this_00 != (NavMeshPlus_Components_NavMeshModifier_o *)0x0) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)__this_00,false);
      __this_01 = this->_realMapElement;
      if (__this_01 != (World_MapGeneration_AMapElement_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)__this_01,false);
        pUVar1 = (UnityEngine_Behaviour_o *)this->_miragePlayerTriggerCollider;
        if (pUVar1 != (UnityEngine_Behaviour_o *)0x0) {
          __this_02 = (UnityEngine_Behaviour_o *)this->_mirageEnemyTriggerCollider;
          UnityEngine_Behaviour__set_enabled(pUVar1,true);
          if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
            UnityEngine_Behaviour__set_enabled(__this_02,true);
            this->_IsMirageEnabled_k__BackingField = true;
            if ((this->_hasSwappedMaterials != false) &&
               (0.0 < this->_lastSetFadeStrength)) {
              World_Biomes_Mirage__SetFadeStrength(__this,0.0);
            }
            this->_fadeStartTime.fields = (System_Nullable_float__Fields)0x0;
            lVar7 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
              lVar7 = FUN_18044d630(lVar7);
            }
            lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
            if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
              lVar7 = FUN_18044d630(lVar7);
            }
            lVar7 = **(longlong **)(lVar7 + 0xb8);
            if (lVar7 != 0) {
              plVar2 = *(longlong **)(lVar7 + 0x1d0);
              lVar7 = _Method_ListExtensions_AddIfNotExists<Mirage>__;
              if (*(longlong *)(_Method_ListExtensions_AddIfNotExists<Mirage>__ + 0x38) == 0) {
                FUN_18044d6b0();
              }
              if (plVar2 == (longlong *)0x0) {
LAB_180b3f51c:
                /*NullRef*/ THROW();
                return;
              }
              iVar12 = 0;
              lVar8 = *(longlong *)(*(longlong *)(lVar7 + 0x38) + 8);
              if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
                lVar8 = FUN_18044d630();
              }
              iVar6 = FUN_180003600(0,lVar8,plVar2);
              if (0 < iVar6) {
                do {
                  lVar8 = **(longlong **)(lVar7 + 0x38);
                  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
                    lVar8 = FUN_18044d630();
                  }
                  lVar3 = *plVar2;
                  uVar11 = 0;
                  if (*(ushort *)(lVar3 + 0x12e) != 0) {
                    do {
                      if (*(longlong *)(*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
                          lVar8) {
                        puVar9 = (undefined8 *)
                                 ((longlong)
                                  *(int *)(*(longlong *)(lVar3 + 0xb0) + 8 +
                                          (ulonglong)uVar11 * 0x10) * 0x10 + 0x138 + lVar3);
                        goto LAB_180b3f414;
                      }
                      uVar11 = uVar11 + 1;
                    } while (uVar11 < *(ushort *)(lVar3 + 0x12e));
                  }
                  puVar9 = (undefined8 *)FUN_18044cf50(plVar2,lVar8,0);
LAB_180b3f414:
                  plVar10 = (longlong *)(*(code *)*puVar9)(plVar2,iVar12,puVar9[1]);
                  if (plVar10 == (longlong *)0x0) goto LAB_180b3f51c;
                  cVar5 = (**(code **)(*plVar10 + 0x138))
                                    (plVar10,__this,*(undefined8 *)(*plVar10 + 0x140));
                  if (cVar5 != '\0') {
                    return;
                  }
                  iVar12 = iVar12 + 1;
                } while (iVar12 < iVar6);
              }
              lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0x38) + 8);
              if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
                lVar7 = FUN_18044d630();
              }
              lVar8 = *plVar2;
              uVar11 = 0;
              if (*(ushort *)(lVar8 + 0x12e) != 0) {
                do {
                  if (*(longlong *)(*(longlong *)(lVar8 + 0xb0) + (ulonglong)uVar11 * 0x10) == lVar7
                     ) {
                    puVar9 = (undefined8 *)
                             ((longlong)
                              (*(int *)(*(longlong *)(lVar8 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10)
                              + 2) * 0x10 + 0x138 + lVar8);
                    goto LAB_180b3f4b3;
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 < *(ushort *)(lVar8 + 0x12e));
              }
              puVar9 = (undefined8 *)FUN_18044cf50(plVar2,lVar7,2);
LAB_180b3f4b3:
              (*(code *)*puVar9)(plVar2,__this,puVar9[1]);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64b2f0


void World_Biomes_Mirage__StopMirage(World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour_o *pUVar1;
  NavMeshPlus_Components_NavMeshModifier_o *__this_00;
  World_MapGeneration_AMapElement_o *__this_01;
  UnityEngine_Behaviour_o *__this_02;
  System_Collections_Generic_List_object__o *__this_03;
  code *pcVar2;
  longlong lVar3;
  
  pUVar1 = (UnityEngine_Behaviour_o *)this->_physicalcollider;
  if (pUVar1 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(pUVar1,true);
    __this_00 = this->_navMeshObstacle;
    if (__this_00 != (NavMeshPlus_Components_NavMeshModifier_o *)0x0) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)__this_00,true);
      __this_01 = this->_realMapElement;
      if (__this_01 != (World_MapGeneration_AMapElement_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)__this_01,true);
        pUVar1 = (UnityEngine_Behaviour_o *)this->_miragePlayerTriggerCollider;
        if (pUVar1 != (UnityEngine_Behaviour_o *)0x0) {
          __this_02 = (UnityEngine_Behaviour_o *)this->_mirageEnemyTriggerCollider;
          UnityEngine_Behaviour__set_enabled(pUVar1,false);
          if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
            UnityEngine_Behaviour__set_enabled(__this_02,false);
            if ((this->_hasSwappedMaterials != false) &&
               (0.0 < this->_lastSetFadeStrength)) {
              World_Biomes_Mirage__SetFadeStrength(__this,0.0);
            }
            this->_fadeStartTime.fields = (System_Nullable_float__Fields)0x0;
            if (this->_IsMirageEnabled_k__BackingField == false) {
              return;
            }
            lVar3 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
              lVar3 = FUN_18044d630(lVar3);
            }
            lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
            if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
              lVar3 = FUN_18044d630(lVar3);
            }
            lVar3 = **(longlong **)(lVar3 + 0xb8);
            if (lVar3 != 0) {
              __this_03 = *(System_Collections_Generic_List_object__o **)(lVar3 + 0x1d0);
              if (__this_03 != (System_Collections_Generic_List_object__o *)0x0) {
                System_Collections_Generic_List<object>__Remove
                          (__this_03,(Il2CppObject *)__this,
                           _Method_System_Collections_Generic_List<Mirage>_Remove__);
                this->_IsMirageEnabled_k__BackingField = false;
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


// RVA 0x64ab30


void World_Biomes_Mirage__OnPlayerRecoveredFromSeeingMirages
               (World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  World_MapGeneration_GridCellId_Fields gridCellId;
  World_MapGeneration_Regions_Region_o *__this_02;
  System_Type_o *arg0;
  UnityEngine_GameObject_o *gameObject;
  System_String_o *pSVar5;
  Il2CppObject *arg2;
  float value;
  World_MapGeneration_GridCellId_Fields aWStackX_8 [2];
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if ((this->_IsMirageEnabled_k__BackingField == false) ||
     (bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this), !bVar2)) {
    return;
  }
  if (this->_fadeStartTime.fields.hasValue == false) {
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
      gridCellId = (World_MapGeneration_GridCellId_Fields)
                   World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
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
        __this_02 = World_MapGeneration_MapGenerator__GetRegionFromGridCellId
                              ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8)
                               ,(World_MapGeneration_GridCellId_o)gridCellId,false,(MethodInfo *)0x0
                              );
        if (__this_02 == (World_MapGeneration_Regions_Region_o *)0x0) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
          pSVar5 = GameObjectExtensions__GetSceneFullPath(gameObject);
          aWStackX_8[0] = gridCellId;
          arg2 = (Il2CppObject *)
                 func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo,aWStackX_8);
          pSVar5 = System_String__Format
                             (_Str___0___Unable_to_find_valid_Region_for__1__at_GridCell__2_,
                              (Il2CppObject *)arg0,(Il2CppObject *)pSVar5,arg2);
          UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar5);
        }
        else {
          World_MapGeneration_Regions_Region__UnassociateMapElementToRegion
                    (__this_02,(World_MapGeneration_IMapElement_o *)__this);
        }
        value = UnityEngine_Time__get_time();
        aWStackX_8[0].X = 0;
        aWStackX_8[0].Y = 0;
        System_Nullable<float>___ctor
                  ((System_Nullable_float__o)aWStackX_8,value,_Method_System_Nullable<float>__ctor__
                  );
        this->_fadeStartTime.fields = (System_Nullable_float__Fields)aWStackX_8[0];
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x64a560


void World_Biomes_Mirage__FadeMirageAway(World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar3;
  World_MapGeneration_GridCellId_Fields gridCellId;
  World_MapGeneration_Regions_Region_o *__this_02;
  System_Type_o *arg0;
  UnityEngine_GameObject_o *gameObject;
  System_String_o *pSVar4;
  Il2CppObject *arg2;
  float value;
  World_MapGeneration_GridCellId_Fields WStackX_8;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->_fadeStartTime.fields.hasValue != false) {
    return;
  }
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar2 + 0xb8);
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if ((__this_01 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_01),
     __this_00 != (World_MapGeneration_MapGenerator_o *)0x0)) {
    UStack_28.x = (pUVar3->fields).x;
    UStack_28.y = (pUVar3->fields).y;
    UStack_28.z = (pUVar3->fields).z;
    gridCellId = (World_MapGeneration_GridCellId_Fields)
                 World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                           (__this_00,(UnityEngine_Vector3_o *)&UStack_28);
    lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar2 + 0xb8) !=
        (World_MapGeneration_MapGenerator_o *)0x0) {
      __this_02 = World_MapGeneration_MapGenerator__GetRegionFromGridCellId
                            ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar2 + 0xb8),
                             (World_MapGeneration_GridCellId_o)gridCellId,false);
      if (__this_02 == (World_MapGeneration_Regions_Region_o *)0x0) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        pSVar4 = GameObjectExtensions__GetSceneFullPath(gameObject);
        WStackX_8 = gridCellId;
        arg2 = (Il2CppObject *)
               func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo,&WStackX_8);
        pSVar4 = System_String__Format
                           (_Str___0___Unable_to_find_valid_Region_for__1__at_GridCell__2_,
                            (Il2CppObject *)arg0,(Il2CppObject *)pSVar4,arg2);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4);
      }
      else {
        World_MapGeneration_Regions_Region__UnassociateMapElementToRegion
                  (__this_02,(World_MapGeneration_IMapElement_o *)__this);
      }
      value = UnityEngine_Time__get_time();
      WStackX_8.X = 0;
      WStackX_8.Y = 0;
      System_Nullable<float>___ctor
                ((System_Nullable_float__o)&WStackX_8,value,_Method_System_Nullable<float>__ctor__);
      this->_fadeStartTime.fields = (System_Nullable_float__Fields)WStackX_8;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64a8d0


void World_Biomes_Mirage__FinishedFadingAway(World_Biomes_Mirage_o *__this,MethodInfo *method)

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
  
  World_Biomes_Mirage__StopMirage(__this);
  lVar2 = _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<Mirage>__;
  if (*(longlong *)(_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<Mirage>__ + 0x38) == 0) {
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
      if (__this == (World_Biomes_Mirage_o *)0x0) goto LAB_180b0311e;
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


// RVA 0x64b460


void World_Biomes_Mirage__Update(World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  longlong lVar4;
  System_Type_o *arg0;
  System_String_o *message;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  if ((this->_fadeStartTime.fields.hasValue != false) &&
     (this->_IsMirageEnabled_k__BackingField != false)) {
    fVar5 = UnityEngine_Time__get_time();
    fVar6 = System_Nullable<float>__get_Value
                      ((System_Nullable_float__o)&this->_fadeStartTime,
                       _Method_System_Nullable<float>_get_Value__);
    lVar3 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__);
    if ((lVar3 == 0) || (*(longlong *)(lVar3 + 0x1a8) == 0)) {
      /*NullRef*/ THROW();
      return;
    }
    fVar7 = *(float *)(*(longlong *)(lVar3 + 0x1a8) + 0x88);
    if (fVar7 + fVar6 <= fVar5) {
      World_Biomes_Mirage__StopMirage(__this);
      lVar3 = _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<Mirage>__;
      if (*(longlong *)(_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<Mirage>__ + 0x38) ==
          0) {
        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        il2cpp_init_metadata();
        if (*(longlong *)(lVar3 + 0x38) == 0) {
          FUN_18044d6b0();
        }
      }
      aUStackX_10[0].m_Handle = 0;
      bVar2 = ApplicationQuitHelper__get_IsExitingPlayMode();
      if (!bVar2) {
        bVar2 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
        if (!bVar2) {
          if (__this == (World_Biomes_Mirage_o *)0x0) goto LAB_180b0311e;
          x = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
          bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
          if (!bVar2) {
            __this_00 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this);
            if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
              /*NullRef*/ THROW();
              return;
            }
            aUStackX_10[0].m_Handle =
                 (int32_t)UnityEngine_GameObject__get_scene(__this_00);
            bVar2 = UnityEngine_SceneManagement_Scene__get_isLoaded
                              ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
            if (bVar2) {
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
    fVar7 = (fVar5 - fVar6) / fVar7;
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
    else if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
    World_Biomes_Mirage__SetFadeStrength(__this,fVar7);
  }
  return;
}


// RVA 0x64aba0


void World_Biomes_Mirage__OnReturnedBackToSpawningPool
               (World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  World_MapGeneration_AMapElement_o *pWVar1;
  code *pcVar2;
  
  World_Biomes_Mirage__StopMirage(__this);
  pWVar1 = this->_realMapElement;
  if (pWVar1 != (World_MapGeneration_AMapElement_o *)0x0) {
                                            (*(pWVar1->klass->vtable)._18_OnReturnedBackToSpawningPool.methodPtr)
              (pWVar1,(pWVar1->klass->vtable)._18_OnReturnedBackToSpawningPool.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64ab60


void World_Biomes_Mirage__OnPulledFromSpawningPool(World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  float fVar1;
  World_MapGeneration_AMapElement_o *pWVar2;
  UnityEngine_CircleCollider2D_o *obj;
  World_Characters_PlayerCharacter_o *pWVar3;
  UnityEngine_AnimationCurve_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  float time;
  float fVar9;
  float time_00;
  float fVar10;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar11;
  undefined8 uVar12;
  
  World_Biomes_Mirage__StartMirage(__this);
  pWVar2 = this->_realMapElement;
  if (pWVar2 == (World_MapGeneration_AMapElement_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (*(pWVar2->klass->vtable)._19_OnPulledFromSpawningPool.methodPtr)();
  obj = this->_miragePlayerTriggerCollider;
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  uVar11 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar12 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  lVar7 = **(longlong **)(lVar7 + 0xb8);
  if (lVar7 == 0) goto code_r0x00018064af5c;
  bVar6 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (bVar6) {
    pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x00018064af5c;
    lVar8 = (*(pWVar3->klass->vtable)._104_get_EntityStats.methodPtr)
                      (pWVar3,(pWVar3->klass->vtable)._104_get_EntityStats.method);
    if (((*(longlong *)(lVar7 + 0x1a8) == 0) || (lVar8 == 0)) ||
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar8 + 0x180) ==
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018064af5c;
    fVar1 = *(float *)(*(longlong *)(lVar7 + 0x1a8) + 0x70);
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar8 + 0x180),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    if ((*(longlong *)(lVar7 + 0x1a8) == 0) ||
       (pUVar4 = *(UnityEngine_AnimationCurve_o **)(*(longlong *)(lVar7 + 0x1a8) + 0x80),
       pUVar4 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x00018064af5c;
    fVar9 = UnityEngine_AnimationCurve__Evaluate(pUVar4,time);
    if (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar8 + 0xa0) ==
        (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x00018064af5c;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar8 + 0xa0),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    if ((*(longlong *)(lVar7 + 0x1a8) == 0) ||
       (pUVar4 = *(UnityEngine_AnimationCurve_o **)(*(longlong *)(lVar7 + 0x1a8) + 0x78),
       pUVar4 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x00018064af5c;
    fVar10 = UnityEngine_AnimationCurve__Evaluate(pUVar4,time_00);
    fVar10 = fVar10 * fVar9 * fVar1;
  }
  else {
    fVar10 = 0.0;
  }
  if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
    if (cRam0000000184bf5a11 == '\0') {
      il2cpp_init_metadata(&
                    Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CircleCollider2D>__
                    ,fVar10,0,in_R9,uVar11,uVar12,unaff_RBX);
      cRam0000000184bf5a11 = '\x01';
    }
    if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
      lVar7 = (obj->fields).super.super.super.super.m_CachedPtr;
      if (lVar7 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (pcRam0000000184bf5a20 == (code *)0x0) {
        pcRam0000000184bf5a20 = (code *)FUN_18044fe30(&UNK_183aeae10);
      }
                                              (*pcRam0000000184bf5a20)(lVar7,fVar10);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018064af5c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64a920


World_MapGeneration_APersistentMapElementData_o *
World_Biomes_Mirage__GenerateMapElementData(World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  World_MapGeneration_AMapElement_o *pWVar1;
  code *pcVar2;
  Il2CppObject *__this_00;
  World_MapGeneration_AMapElementPersistentData_TMapElement__c *pWVar3;
  UnityEngine_Transform_o *transform;
  World_MapGeneration_AMapElementPersistentData_TMapElement__o *__this_01;
  World_MapGeneration_APersistentMapElementData_o *pWVar4;
  
  pWVar1 = this->_realMapElement;
  if (pWVar1 != (World_MapGeneration_AMapElement_o *)0x0) {
    __this_00 = (Il2CppObject *)(*(pWVar1->klass->vtable)._21_GenerateMapElementData.methodPtr)();
    if (__this_00 != (Il2CppObject *)0x0) {
      pWVar3 = (World_MapGeneration_AMapElementPersistentData_TMapElement__c *)
               System_Object__GetType(__this_00);
      transform = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      __this_01 = (World_MapGeneration_AMapElementPersistentData_TMapElement__o *)
                  func_0x00018044fd60(World_Biomes_Mirage_FakePersistentData_TypeInfo);
      World_MapGeneration_AMapElementPersistentData<object>___ctor
                (__this_01,transform,
                 _Method_World_MapGeneration_AMapElementPersistentData<Mirage>__ctor__);
      __this_01[1].klass = pWVar3;
      func_0x00018044ee10(__this_01 + 1,pWVar3);
      __this_01[1].monitor = __this_00;
      func_0x00018044ee10(&__this_01[1].monitor,__this_00);
      return (World_MapGeneration_APersistentMapElementData_o *)__this_01;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar4 = (World_MapGeneration_APersistentMapElementData_o *)(*pcVar2)();
  return pWVar4;
}


// RVA 0x64abe0


void World_Biomes_Mirage__OnTriggerEnter_Mirage
               (World_Biomes_Mirage_o *__this,UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  UnityEngine_GameObject_o *__this_00;
  Il2CppObject *pIVar4;
  longlong lVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Bounds_o UStack_28;
  
  UStack_28.fields.m_Extents.fields.y = 0.0;
  UStack_28.fields.m_Extents.fields.z = 0.0;
  UStack_28.fields.m_Center.fields.x = 0.0;
  UStack_28.fields.m_Center.fields.y = 0.0;
  UStack_28.fields.m_Center.fields.z = 0.0;
  UStack_28.fields.m_Extents.fields.x = 0.0;
  bVar2 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this);
  if (((!bVar2) || (this->_IsMirageEnabled_k__BackingField == false)) ||
     (this->_fadeStartTime.fields.hasValue != false)) {
    return;
  }
  if ((other != (UnityEngine_Collider2D_o *)0x0) &&
     (__this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)other),
     __this_00 != (UnityEngine_GameObject_o *)0x0)) {
    pIVar4 = UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<IStatCharacter>__);
    if (pIVar4 == (Il2CppObject *)0x0) {
      return;
    }
    cVar3 = FUN_180003600(0);
    if (cVar3 != '\0') {
code_r0x00018064ad19:
      World_Biomes_Mirage__FadeMirageAway(__this);
      return;
    }
    lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<CombatCamera>_get_Instance__);
    if (lVar5 != 0) {
      UStack_28.fields.m_Center.fields._0_8_ = *(undefined8 *)(lVar5 + 0x38);
      UStack_28.fields._8_8_ = *(undefined8 *)(lVar5 + 0x40);
      UStack_28.fields.m_Extents.fields._4_8_ = *(undefined8 *)(lVar5 + 0x48);
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        pUVar6 = UnityEngine_Transform__get_position(&UStack_38,__this_01);
        UStack_48.x = (pUVar6->fields).x;
        UStack_48.y = (pUVar6->fields).y;
        UStack_48.z = (pUVar6->fields).z;
        bVar2 = UnityEngine_Bounds__Contains
                          (&UStack_28,(UnityEngine_Vector3_o *)&UStack_48);
        if (!bVar2) {
          return;
        }
        goto code_r0x00018064ad19;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64ad40


void World_Biomes_Mirage__RecalculatePlayerTriggerColliderSize
               (World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_CircleCollider2D_o *obj;
  World_Characters_PlayerCharacter_o *pWVar2;
  UnityEngine_AnimationCurve_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  float time;
  float fVar8;
  float time_00;
  float fVar9;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar10;
  undefined8 uVar11;
  
  obj = this->_miragePlayerTriggerCollider;
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  uVar10 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar11 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  lVar6 = **(longlong **)(lVar6 + 0xb8);
  if (lVar6 == 0) goto code_r0x00018064af5c;
  bVar5 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (bVar5) {
    pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x00018064af5c;
    lVar7 = (*(pWVar2->klass->vtable)._104_get_EntityStats.methodPtr)
                      (pWVar2,(pWVar2->klass->vtable)._104_get_EntityStats.method);
    if (((*(longlong *)(lVar6 + 0x1a8) == 0) || (lVar7 == 0)) ||
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0x180) ==
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018064af5c;
    fVar1 = *(float *)(*(longlong *)(lVar6 + 0x1a8) + 0x70);
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0x180),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    if ((*(longlong *)(lVar6 + 0x1a8) == 0) ||
       (pUVar3 = *(UnityEngine_AnimationCurve_o **)(*(longlong *)(lVar6 + 0x1a8) + 0x80),
       pUVar3 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x00018064af5c;
    fVar8 = UnityEngine_AnimationCurve__Evaluate(pUVar3,time);
    if (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0xa0) ==
        (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x00018064af5c;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0xa0),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    if ((*(longlong *)(lVar6 + 0x1a8) == 0) ||
       (pUVar3 = *(UnityEngine_AnimationCurve_o **)(*(longlong *)(lVar6 + 0x1a8) + 0x78),
       pUVar3 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x00018064af5c;
    fVar9 = UnityEngine_AnimationCurve__Evaluate(pUVar3,time_00);
    fVar9 = fVar9 * fVar8 * fVar1;
  }
  else {
    fVar9 = 0.0;
  }
  if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
    if (cRam0000000184bf5a11 == '\0') {
      il2cpp_init_metadata(&
                    Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CircleCollider2D>__
                    ,fVar9,0,in_R9,uVar10,uVar11,unaff_RBX);
      cRam0000000184bf5a11 = '\x01';
    }
    if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
      lVar6 = (obj->fields).super.super.super.super.m_CachedPtr;
      if (lVar6 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (pcRam0000000184bf5a20 == (code *)0x0) {
        pcRam0000000184bf5a20 = (code *)FUN_18044fe30(&UNK_183aeae10);
      }
                                              (*pcRam0000000184bf5a20)(lVar6,fVar9);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018064af5c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64af70


void World_Biomes_Mirage__ResetMirageIfNeeded(World_Biomes_Mirage_o *__this,MethodInfo *method)

{
  if ((this->_hasSwappedMaterials != false) &&
     (0.0 < this->_lastSetFadeStrength)) {
    World_Biomes_Mirage__SetFadeStrength(__this,0.0);
  }
  this->_fadeStartTime.fields = (System_Nullable_float__Fields)0x0;
  return;
}


// RVA 0x64afb0


void World_Biomes_Mirage__SetFadeStrength
               (World_Biomes_Mirage_o *__this,float strength,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_array *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar2;
  UnityEngine_Material_o *pUVar3;
  uint uVar4;
  
  if (this->_hasSwappedMaterials == false) {
    uVar4 = 0;
    pUVar1 = this->_affectedSpriteRenderers;
    while (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
      if ((int)pUVar1->max_length <= (int)uVar4) goto code_r0x00018064b09e;
      pUVar1 = this->_affectedSpriteRenderers;
      if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) break;
      if ((uint)pUVar1->max_length <= uVar4) goto code_r0x00018064b15c;
      __this_00 = pUVar1->m_Items[(int)uVar4];
      if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) break;
      pUVar3 = UnityEngine_Renderer__GetSharedMaterial
                         ((UnityEngine_Renderer_o *)__this_00);
      pUVar3 = (UnityEngine_Material_o *)
               UnityEngine_Object__Instantiate<object>
                         ((Il2CppObject *)pUVar3,_Method_UnityEngine_Object_Instantiate<Material>__)
      ;
      UnityEngine_Renderer__SetMaterial
                ((UnityEngine_Renderer_o *)__this_00,pUVar3);
      uVar4 = uVar4 + 1;
      pUVar1 = this->_affectedSpriteRenderers;
    }
  }
  else {
code_r0x00018064b09e:
    pUVar1 = this->_affectedSpriteRenderers;
    uVar4 = 0;
    this->_lastSetFadeStrength = strength;
    this->_hasSwappedMaterials = true;
    while (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
      if ((int)pUVar1->max_length <= (int)uVar4) {
        return;
      }
      pUVar1 = this->_affectedSpriteRenderers;
      if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) break;
      if ((uint)pUVar1->max_length <= uVar4) {
code_r0x00018064b15c:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pUVar1->m_Items[(int)uVar4] == (UnityEngine_SpriteRenderer_o *)0x0) break;
      pUVar3 = UnityEngine_Renderer__GetMaterial
                         ((UnityEngine_Renderer_o *)pUVar1->m_Items[(int)uVar4]);
      if (*(int *)&(World_Biomes_Mirage_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Biomes_Mirage_TypeInfo);
      }
      if (pUVar3 == (UnityEngine_Material_o *)0x0) break;
      UnityEngine_Material__SetFloatImpl
                (pUVar3,World_Biomes_Mirage_TypeInfo->static_fields->FADE_HASH,strength);
      uVar4 = uVar4 + 1;
      pUVar1 = this->_affectedSpriteRenderers;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64b5f0


void World_Biomes_Mirage___ctor(World_Biomes_Mirage_o *__this,MethodInfo *method)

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


// RVA 0x64b5a0


void World_Biomes_Mirage___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__Fade);
  World_Biomes_Mirage_TypeInfo->static_fields->FADE_HASH = iVar1;
  return;
}


