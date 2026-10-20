// RVA 0x549990


int32_t World_POIs_CalendarStone_Poi__get_PoiType(AK_Wwise_Switch_o *__this,MethodInfo *method)

{
  return 0xb;
}


// RVA 0x5f6230


Il2CppObject *
World_POIs_CalendarStone_Poi__get_PoiSpecificData
          (World_POIs_CalendarStone_Poi_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined1 auStackX_8 [32];
  
  auStackX_8[0] = this->_isWishForSummer;
  pIVar1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_8);
  return pIVar1;
}


// RVA 0x5f5b90


System_Collections_Generic_List_APointOfInterestChoiceData__o *
World_POIs_CalendarStone_Poi__GetChoiceData
          (World_POIs_CalendarStone_Poi_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_POIs_CalendarStone_PoiData_o *pWVar3;
  World_POIs_IncreaseDayOrNighttime_PoiChoiceData_o *pWVar4;
  World_POIs_APointOfInterestChoiceData_array *pWVar5;
  code *pcVar6;
  longlong lVar7;
  System_Collections_Generic_List_APointOfInterestChoiceData__o *pSVar8;
  
  pSVar8 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)
           func_0x00018044fd60(System_Collections_Generic_List<APointOfInterestChoiceData>_TypeInfo)
  ;
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar8,
             _Method_System_Collections_Generic_List<APointOfInterestChoiceData>__ctor__);
  lVar7 = _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__;
  pWVar3 = this->super._data;
  if ((pWVar3 != (World_POIs_CalendarStone_PoiData_o *)0x0) &&
     (pSVar8 != (System_Collections_Generic_List_APointOfInterestChoiceData__o *)0x0)) {
    pWVar4 = (pWVar3->fields).WishForSummer;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar5 = (pSVar8->fields)._items;
    if (pWVar5 == (World_POIs_APointOfInterestChoiceData_array *)0x0) goto code_r0x0001805f5ce0;
    uVar2 = (pSVar8->fields)._size;
    if (uVar2 < (uint)pWVar5->max_length) {
      (pSVar8->fields)._size = uVar2 + 1;
      if ((uint)pWVar5->max_length <= uVar2) goto code_r0x0001805f5ce6;
      pWVar5->m_Items[(int)uVar2] = (World_POIs_APointOfInterestChoiceData_o *)pWVar4;
      func_0x00018044ee10(pWVar5->m_Items + (int)uVar2);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pWVar4,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
    }
    lVar7 = _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__;
    pWVar3 = this->super._data;
    if (pWVar3 != (World_POIs_CalendarStone_PoiData_o *)0x0) {
      pWVar4 = (pWVar3->fields).WishForWinter;
      piVar1 = &(pSVar8->fields)._version;
      *piVar1 = *piVar1 + 1;
      pWVar5 = (pSVar8->fields)._items;
      if (pWVar5 != (World_POIs_APointOfInterestChoiceData_array *)0x0) {
        uVar2 = (pSVar8->fields)._size;
        if ((uint)pWVar5->max_length <= uVar2) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pWVar4,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
          return pSVar8;
        }
        (pSVar8->fields)._size = uVar2 + 1;
        if (uVar2 < (uint)pWVar5->max_length) {
          pWVar5->m_Items[(int)uVar2] = (World_POIs_APointOfInterestChoiceData_o *)pWVar4;
          func_0x00018044ee10(pWVar5->m_Items + (int)uVar2);
          return pSVar8;
        }
code_r0x0001805f5ce6:
        FUN_18044fdb0();
        pcVar6 = (code *)swi(3);
        pSVar8 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)(*pcVar6)();
        return pSVar8;
      }
    }
  }
code_r0x0001805f5ce0:
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pSVar8 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)(*pcVar6)();
  return pSVar8;
}


// RVA 0x5f5dd0


void World_POIs_CalendarStone_Poi__OnPoiUsed
               (World_POIs_CalendarStone_Poi_o *__this,int32_t poi,
               World_POIs_APointOfInterestChoiceData_o *choice,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  longlong *plVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  char cVar6;
  int32_t bannedPoi;
  World_WorldStats_o *pWVar7;
  World_MapGeneration_MapGenerator_o *__this_00;
  longlong lVar8;
  undefined8 uVar9;
  bool bVar10;
  
  World_POIs_AInteractablePoi<object>__OnPoiUsed
            ((World_POIs_AInteractablePoi_TPoiData__o *)__this,poi,choice,
             _Method_World_POIs_AInteractablePoi<CalendarStone_PoiData>_OnPoiUsed__);
  if (choice == (World_POIs_APointOfInterestChoiceData_o *)0x0) {
    return;
  }
  bVar1 = (World_POIs_IncreaseDayOrNighttime_PoiChoiceData_TypeInfo->_2).naturalAligment;
  if ((choice->klass->_2).naturalAligment < bVar1) {
    return;
  }
  if ((choice->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)World_POIs_IncreaseDayOrNighttime_PoiChoiceData_TypeInfo) {
    return;
  }
  pWVar7 = World_WorldStats__get_Instance();
  if (pWVar7 == (World_WorldStats_o *)0x0) goto code_r0x0001805f6004;
  iVar2 = (pWVar7->fields)._NumUsedCalendarStonePois_k__BackingField;
  (pWVar7->fields)._NumUsedCalendarStonePois_k__BackingField = iVar2 + 1;
  *(undefined4 *)&choice[1].monitor = 6;
  if (iVar2 == 5) {
    __this_00 = (World_MapGeneration_MapGenerator_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    bannedPoi = (*(__this->klass->vtable)._24_get_PoiType.methodPtr)
                          (__this,(__this->klass->vtable)._24_get_PoiType.method);
    if (__this_00 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x0001805f6004;
    World_MapGeneration_MapGenerator__AddBannedPoi(__this_00,bannedPoi);
  }
  bVar10 = cRam0000000184bdddb2 == '\0';
  this->_isWishForSummer = *(int *)&choice[1].klass == 0;
  if (bVar10) {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    cRam0000000184bdddb2 = '\x01';
  }
  lVar8 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  plVar3 = (longlong *)**(longlong **)(lVar8 + 0xb8);
  if (plVar3 == (longlong *)0x0) goto code_r0x0001805f6004;
  if (this->_isWishForSummer == false) {
    cVar6 = (**(code **)(*plVar3 + 0x1e8))(plVar3,0x13b);
    if (cVar6 == '\0') {
      uVar9 = 0x13b;
code_r0x0001805f5f83:
      (**(code **)(*plVar3 + 0x1f8))(plVar3,uVar9,1,0,*(undefined8 *)(*plVar3 + 0x200));
    }
  }
  else {
    cVar6 = (**(code **)(*plVar3 + 0x1e8))(plVar3,0x13a);
    if (cVar6 == '\0') {
      uVar9 = 0x13a;
      goto code_r0x0001805f5f83;
    }
  }
  pUVar4 = this->_summerShadow;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar4,this->_isWishForSummer);
    pUVar4 = this->_winterShadow;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive
                (pUVar4,this->_isWishForSummer == false);
      pUVar4 = this->_usedShadowRoot;
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar4,true);
        return;
      }
    }
  }
code_r0x0001805f6004:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f6070


void World_POIs_CalendarStone_Poi__SetUsedVisuals
               (World_POIs_CalendarStone_Poi_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined7 uVar5;
  
  pUVar1 = this->_summerShadow;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    uVar4 = 0;
    UnityEngine_GameObject__SetActive(pUVar1,this->_isWishForSummer);
    pUVar1 = this->_winterShadow;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      uVar5 = (undefined7)((ulonglong)uVar4 >> 8);
      UnityEngine_GameObject__SetActive
                (pUVar1,this->_isWishForSummer == false);
      pUVar1 = this->_usedShadowRoot;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,CONCAT71(uVar5,1),0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          lVar2 = (pUVar1->fields).super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar2,1);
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


// RVA 0x5f60e0


void World_POIs_CalendarStone_Poi__TryUnlockAchievements
               (World_POIs_CalendarStone_Poi_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  plVar1 = (longlong *)**(longlong **)(lVar4 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    lVar4 = *plVar1;
    if (this->_isWishForSummer == false) {
      cVar3 = (**(code **)(lVar4 + 0x1e8))(plVar1,0x13b);
      if (cVar3 != '\0') {
        return;
      }
      uVar5 = 0x13b;
    }
    else {
      cVar3 = (**(code **)(lVar4 + 0x1e8))(plVar1,0x13a,*(undefined8 *)(lVar4 + 0x1f0));
      if (cVar3 != '\0') {
        return;
      }
      uVar5 = 0x13a;
    }
    (**(code **)(*plVar1 + 0x1f8))(plVar1,uVar5,1,0,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f6010


void World_POIs_CalendarStone_Poi__OnReturnedBackToSpawningPool
               (World_POIs_CalendarStone_Poi_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  if (cRam0000000184bdddb3 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_POIs_AInteractablePoi<CalendarStone_PoiData>_OnReturnedBackToSpawningPool__
                 );
    cRam0000000184bdddb3 = '\x01';
  }
  World_POIs_AInteractablePoi<object>__OnReturnedBackToSpawningPool
            ((World_POIs_AInteractablePoi_TPoiData__o *)__this,
             _Method_World_POIs_AInteractablePoi<CalendarStone_PoiData>_OnReturnedBackToSpawningPool__
            );
  obj = this->_usedShadowRoot;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,0)
    ;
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
                                            (*_DAT_184bf3140)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f5cf0


void World_POIs_CalendarStone_Poi__InitializeFromMapElementData
               (World_POIs_CalendarStone_Poi_o *__this,
               World_POIs_PointOfInterest_PersistentData_o *mapElementPersistentData,
               MethodInfo *method)

{
  bool value;
  Il2CppObject *pIVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (cRam0000000184bdddb4 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_POIs_AInteractablePoi<CalendarStone_PoiData>_InitializeFromMapElementData__
                 );
    cRam0000000184bdddb4 = '\x01';
  }
  World_POIs_AInteractablePoi<object>__InitializeFromMapElementData
            ((World_POIs_AInteractablePoi_TPoiData__o *)__this,mapElementPersistentData,
             _Method_World_POIs_AInteractablePoi<CalendarStone_PoiData>_InitializeFromMapElementData__
            );
  if (this->super.super._IsUsed_k__BackingField == false) {
    return;
  }
  if ((mapElementPersistentData != (World_POIs_PointOfInterest_PersistentData_o *)0x0) &&
     (pIVar1 = (mapElementPersistentData->fields)._PoiSpecificData_k__BackingField,
     pIVar1 != (Il2CppObject *)0x0)) {
    if ((pIVar1->klass->_1).element_class != *(Il2CppClass **)(_DAT_184bf8b18 + 0x40)) {
      FUN_18044ee50(pIVar1,_DAT_184bf8b18);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uVar4 = func_0x00018044eff0();
    pUVar2 = this->_summerShadow;
    value = *(bool *)uVar4;
    this->_isWishForSummer = value;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar2,value);
      pUVar2 = this->_winterShadow;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar2,this->_isWishForSummer == false);
        pUVar2 = this->_usedShadowRoot;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar2,true);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f61d0


void World_POIs_CalendarStone_Poi___ctor(World_POIs_CalendarStone_Poi_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (*(int *)&(World_POIs_AInteractablePoi<CalendarStone_PoiData>_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super._eventBinder,__this_00);
  __this_01 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<IPlayerInteractable>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_01,_Method_Helpers_Events_Event<IPlayerInteractable>__ctor__);
  this->super._OnInteractStateChanged_k__BackingField =
       (Helpers_Events_Event_IPlayerInteractable__o *)__this_01;
  func_0x00018044ee10(&this->super._OnInteractStateChanged_k__BackingField,__this_01);
  this->super.super._minRadiusToNextObject = 12.0;
  return;
}


