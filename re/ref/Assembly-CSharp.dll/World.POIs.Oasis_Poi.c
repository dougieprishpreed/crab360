// RVA 0x609e20


Il2CppObject *
World_POIs_Oasis_Poi__get_PoiSpecificData(World_POIs_Oasis_Poi_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined1 auStackX_8 [32];
  
  auStackX_8[0] = this->_hasSpawnedFood;
  pIVar1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_8);
  return pIVar1;
}


// RVA 0x609990


System_Collections_Generic_List_APointOfInterestChoiceData__o *
World_POIs_Oasis_Poi__GetChoiceData(World_POIs_Oasis_Poi_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_POIs_Oasis_PoiData_o *pWVar3;
  World_POIs_HealHp_PoiChoiceData_o *item;
  World_POIs_APointOfInterestChoiceData_array *pWVar4;
  World_POIs_IncreaseStat_PoiChoiceData_o *item_00;
  code *pcVar5;
  longlong lVar6;
  System_Collections_Generic_List_APointOfInterestChoiceData__o *pSVar7;
  
  pSVar7 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)
           func_0x00018044fd60(System_Collections_Generic_List<APointOfInterestChoiceData>_TypeInfo)
  ;
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar7,
             _Method_System_Collections_Generic_List<APointOfInterestChoiceData>__ctor__);
  lVar6 = _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__;
  pWVar3 = this->super._data;
  if ((pWVar3 != (World_POIs_Oasis_PoiData_o *)0x0) &&
     (pSVar7 != (System_Collections_Generic_List_APointOfInterestChoiceData__o *)0x0)) {
    item = (pWVar3->fields).super.BathingChoice;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar4 = (pSVar7->fields)._items;
    if (pWVar4 == (World_POIs_APointOfInterestChoiceData_array *)0x0) goto code_r0x000180609ae0;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pWVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pWVar4->max_length <= uVar2) goto code_r0x000180609ae6;
      pWVar4->m_Items[(int)uVar2] = (World_POIs_APointOfInterestChoiceData_o *)item;
      func_0x00018044ee10(pWVar4->m_Items + (int)uVar2);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)item,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    lVar6 = _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__;
    pWVar3 = this->super._data;
    if (pWVar3 != (World_POIs_Oasis_PoiData_o *)0x0) {
      item_00 = (pWVar3->fields).super.DrinkingChoice;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pWVar4 = (pSVar7->fields)._items;
      if (pWVar4 != (World_POIs_APointOfInterestChoiceData_array *)0x0) {
        uVar2 = (pSVar7->fields)._size;
        if ((uint)pWVar4->max_length <= uVar2) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)item_00,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
          return pSVar7;
        }
        (pSVar7->fields)._size = uVar2 + 1;
        if (uVar2 < (uint)pWVar4->max_length) {
          pWVar4->m_Items[(int)uVar2] = (World_POIs_APointOfInterestChoiceData_o *)item_00;
          func_0x00018044ee10(pWVar4->m_Items + (int)uVar2);
          return pSVar7;
        }
code_r0x000180609ae6:
        FUN_18044fdb0();
        pcVar5 = (code *)swi(3);
        pSVar7 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)(*pcVar5)();
        return pSVar7;
      }
    }
  }
code_r0x000180609ae0:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)(*pcVar5)();
  return pSVar7;
}


// RVA 0x609b80


void World_POIs_Oasis_Poi__OnTriggerEnter2D
               (World_POIs_Oasis_Poi_o *__this,UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  World_POIs_Oasis_PoiData_o *pWVar1;
  World_Items_FoodDropChancesData_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  UnityEngine_Vector2_Fields currentPosition;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector2_Fields *pUVar6;
  int iVar7;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  UStackX_8.x = 0.0;
  UStackX_8.y = 0.0;
  if (this->_hasSpawnedFood == false) {
    if (other == (UnityEngine_Collider2D_o *)0x0) {
DAT_180609da6:
      /*NullRef*/ THROW();
      return;
    }
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__GetComponent<object>
                  ((UnityEngine_Component_o *)other,
                   _Method_UnityEngine_Component_GetComponent<PlayerCharacter>__);
    bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      pWVar1 = this->super._data;
      this->_hasSpawnedFood = true;
      if ((pWVar1 == (World_POIs_Oasis_PoiData_o *)0x0) ||
         (__this_00 = (pWVar1->fields)._foodDropChancesData,
         __this_00 == (World_Items_FoodDropChancesData_o *)0x0)) goto DAT_180609da6;
      iVar5 = World_Items_FoodDropChancesData__get_NumFoodItemsToDrop(__this_00);
      iVar5 = World_Items_FoodSpawningHelpers__CalculateNumFoodItemsToDrop
                        (iVar5,1);
      iVar7 = 0;
      if (0 < iVar5) {
        do {
          __this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          if (__this_01 == (UnityEngine_Transform_o *)0x0) goto DAT_180609da6;
          pUVar6 = (UnityEngine_Vector2_Fields *)
                   UnityEngine_Transform__get_position(aUStack_68,__this_01);
          currentPosition = *pUVar6;
          UVar3 = this->_dropRadius.fields;
          bVar4 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                            ((UnityEngine_Vector2_o)currentPosition,(UnityEngine_Vector2_o)UVar3,
                             (UnityEngine_Vector2_o *)&UStackX_8,true,
                             (System_Func_Vector2__bool__o *)0x0);
          UVar3 = UStackX_8;
          if (bVar4) {
            World_Items_FoodSpawningHelpers__CreateRandomFood
                      (__this_00,(UnityEngine_Vector2_o)UVar3,true);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar5);
      }
    }
  }
  return;
}


// RVA 0x609af0


void World_POIs_Oasis_Poi__InitializeFromMapElementData
               (World_POIs_Oasis_Poi_o *__this,
               World_POIs_PointOfInterest_PersistentData_o *mapElementPersistentData,
               MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  undefined1 *puVar3;
  
  if (cRam0000000184bdde03 == '\0') {
    il2cpp_init_metadata(&Method_World_POIs_AInteractablePoi<Oasis_PoiData>_InitializeFromMapElementData__)
    ;
    cRam0000000184bdde03 = '\x01';
  }
  World_POIs_AInteractablePoi<object>__InitializeFromMapElementData
            ((World_POIs_AInteractablePoi_TPoiData__o *)__this,mapElementPersistentData,
             _Method_World_POIs_AInteractablePoi<Oasis_PoiData>_InitializeFromMapElementData__);
  if ((mapElementPersistentData != (World_POIs_PointOfInterest_PersistentData_o *)0x0) &&
     (pIVar1 = (mapElementPersistentData->fields)._PoiSpecificData_k__BackingField,
     pIVar1 != (Il2CppObject *)0x0)) {
    if ((pIVar1->klass->_1).element_class == *(Il2CppClass **)(_DAT_184bf8b18 + 0x40)) {
      puVar3 = (undefined1 *)func_0x00018044eff0();
      this->_hasSpawnedFood = (bool)*puVar3;
      return;
    }
    FUN_18044ee50(pIVar1,_DAT_184bf8b18);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x609db0


void World_POIs_Oasis_Poi___ctor(World_POIs_Oasis_Poi_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_dropRadius.fields.x = 2.5;
  this->_dropRadius.fields.y = 5.0;
  if (*(int *)&(World_POIs_AInteractablePoi<Oasis_PoiData>_TypeInfo->_2).field_0x1c == 0) {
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


