// RVA 0x5497d0


int32_t World_POIs_GiantMushroom_Poi__get_PoiType(AK_Wwise_State_o *__this,MethodInfo *method)

{
  return 9;
}


// RVA 0x602f90


System_Collections_Generic_List_APointOfInterestChoiceData__o *
World_POIs_GiantMushroom_Poi__GetChoiceData
          (World_POIs_GiantMushroom_Poi_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_POIs_GiantMushroom_PoiData_o *pWVar3;
  World_POIs_MushroomChanceIncrease_PoiChoiceData_o *pWVar4;
  World_POIs_APointOfInterestChoiceData_array *pWVar5;
  World_POIs_IncreaseStat_PoiChoiceData_o *item;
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
  if ((pWVar3 != (World_POIs_GiantMushroom_PoiData_o *)0x0) &&
     (pSVar8 != (System_Collections_Generic_List_APointOfInterestChoiceData__o *)0x0)) {
    pWVar4 = (pWVar3->fields).Study;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar5 = (pSVar8->fields)._items;
    if (pWVar5 == (World_POIs_APointOfInterestChoiceData_array *)0x0) goto code_r0x00018060314d;
    uVar2 = (pSVar8->fields)._size;
    if (uVar2 < (uint)pWVar5->max_length) {
      (pSVar8->fields)._size = uVar2 + 1;
      if ((uint)pWVar5->max_length <= uVar2) goto code_r0x000180603153;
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
    if (pWVar3 == (World_POIs_GiantMushroom_PoiData_o *)0x0) goto code_r0x00018060314d;
    item = (pWVar3->fields).Dip;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar5 = (pSVar8->fields)._items;
    if (pWVar5 == (World_POIs_APointOfInterestChoiceData_array *)0x0) goto code_r0x00018060314d;
    uVar2 = (pSVar8->fields)._size;
    if (uVar2 < (uint)pWVar5->max_length) {
      (pSVar8->fields)._size = uVar2 + 1;
      if ((uint)pWVar5->max_length <= uVar2) goto code_r0x000180603153;
      pWVar5->m_Items[(int)uVar2] = (World_POIs_APointOfInterestChoiceData_o *)item;
      func_0x00018044ee10(pWVar5->m_Items + (int)uVar2);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)item,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
    }
    lVar7 = _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__;
    pWVar3 = this->super._data;
    if (pWVar3 != (World_POIs_GiantMushroom_PoiData_o *)0x0) {
      pWVar4 = (pWVar3->fields).Spread;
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
code_r0x000180603153:
        FUN_18044fdb0();
        pcVar6 = (code *)swi(3);
        pSVar8 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)(*pcVar6)();
        return pSVar8;
      }
    }
  }
code_r0x00018060314d:
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pSVar8 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)(*pcVar6)();
  return pSVar8;
}


// RVA 0x603160


void World_POIs_GiantMushroom_Poi___ctor(World_POIs_GiantMushroom_Poi_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (*(int *)&(World_POIs_AInteractablePoi<GiantMushroom_PoiData>_TypeInfo->_2).field_0x1c == 0) {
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


