// RVA 0x5f6260


System_Collections_Generic_List_APointOfInterestChoiceData__o *
World_POIs_CarvedTree_Poi__GetChoiceData(World_POIs_CarvedTree_Poi_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_POIs_CarvedTree_PoiData_o *pWVar3;
  World_POIs_IncreaseStat_PoiChoiceData_o *item;
  World_POIs_APointOfInterestChoiceData_array *pWVar4;
  code *pcVar5;
  bool bVar6;
  System_Collections_Generic_List_APointOfInterestChoiceData__o *pSVar7;
  longlong lVar8;
  World_POIs_GainExp_PoiChoiceData_o *pWVar9;
  
  pSVar7 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)
           func_0x00018044fd60(System_Collections_Generic_List<APointOfInterestChoiceData>_TypeInfo)
  ;
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar7,
             _Method_System_Collections_Generic_List<APointOfInterestChoiceData>__ctor__);
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    bVar6 = World_TimeManagement_TimeManager__get_IsInEndlessMode
                      ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8));
    pWVar3 = this->super._data;
    if (pWVar3 != (World_POIs_CarvedTree_PoiData_o *)0x0) {
      if (bVar6) {
        if (pSVar7 == (System_Collections_Generic_List_APointOfInterestChoiceData__o *)0x0)
        goto code_r0x0001805f63d4;
        pWVar9 = (pWVar3->fields).InvestigateEndlessChoice;
      }
      else {
        if (pSVar7 == (System_Collections_Generic_List_APointOfInterestChoiceData__o *)0x0)
        goto code_r0x0001805f63d4;
        pWVar9 = (pWVar3->fields).InvestigateChoice;
      }
      FUN_1800036f0(pSVar7,pWVar9,
                    _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__);
      lVar8 = _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__;
      pWVar3 = this->super._data;
      if (pWVar3 != (World_POIs_CarvedTree_PoiData_o *)0x0) {
        item = (pWVar3->fields).SharpenChoice;
        piVar1 = &(pSVar7->fields)._version;
        *piVar1 = *piVar1 + 1;
        pWVar4 = (pSVar7->fields)._items;
        if (pWVar4 != (World_POIs_APointOfInterestChoiceData_array *)0x0) {
          uVar2 = (pSVar7->fields)._size;
          if ((uint)pWVar4->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)item,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
            return pSVar7;
          }
          (pSVar7->fields)._size = uVar2 + 1;
          if (uVar2 < (uint)pWVar4->max_length) {
            pWVar4->m_Items[(int)uVar2] = (World_POIs_APointOfInterestChoiceData_o *)item;
            func_0x00018044ee10(pWVar4->m_Items + (int)uVar2);
            return pSVar7;
          }
          FUN_18044fdb0();
          pcVar5 = (code *)swi(3);
          pSVar7 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)(*pcVar5)();
          return pSVar7;
        }
      }
    }
  }
code_r0x0001805f63d4:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)(*pcVar5)();
  return pSVar7;
}


// RVA 0x5f63e0


void World_POIs_CarvedTree_Poi___ctor(World_POIs_CarvedTree_Poi_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (*(int *)&(World_POIs_AInteractablePoi<CarvedTree_PoiData>_TypeInfo->_2).field_0x1c == 0) {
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


