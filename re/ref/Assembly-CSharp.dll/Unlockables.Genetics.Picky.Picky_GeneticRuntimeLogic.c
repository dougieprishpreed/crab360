// RVA 0x6ddf10


void Unlockables_Genetics_Picky_Picky_GeneticRuntimeLogic__TriggerOnGameBeingSetup
               (Unlockables_Genetics_Picky_Picky_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  int iVar3;
  int32_t length;
  SafeInt2_o *pSVar4;
  Helpers_Events_Event_o *__this_00;
  World_Stats_PlayerStats_o *pWVar5;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_01;
  Unlockables_Genetics_Picky_Picky_GeneticData_o *pUVar6;
  World_Stats_StatValueTypes_FlatIntStatValue_o *pWVar7;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_02;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar8;
  code *pcVar9;
  World_WorldStats_o *pWVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float extraout_XMM0_Da;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  pWVar10 = World_WorldStats__get_Instance();
  if ((((pWVar10 != (World_WorldStats_o *)0x0) &&
       (pWVar5 = (pWVar10->fields)._originalPlayerStats, pWVar5 != (World_Stats_PlayerStats_o *)0x0)
       ) && (__this_01 = (pWVar5->fields).ProgressGainMultiplier,
            __this_01 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) &&
     (pUVar6 = this->super._data,
     pUVar6 != (Unlockables_Genetics_Picky_Picky_GeneticData_o *)0x0)) {
    World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
              (__this_01,
               (__this_01->fields)._currentPercentageValue -
               (pUVar6->fields)._progressGainMultiplierDecrease);
    pWVar7 = (pWVar5->fields).RerollEvolutionDiscount;
    if ((pWVar7 != (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0) &&
       (pUVar6 = this->super._data,
       pUVar6 != (Unlockables_Genetics_Picky_Picky_GeneticData_o *)0x0)) {
      iVar12 = (pUVar6->fields)._rerollEvolutionDiscount + (pWVar7->fields)._currentFlatValue;
      iVar12 = iVar12 - (pWVar7->fields)._currentFlatValue;
      if ((pWVar7->fields).super.super._multiplierModifier !=
          (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  ((MoreMountains_InventoryEngine_Inventory_o *)
                   (pWVar7->fields).super.super._multiplierModifier,
                   _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        iVar12 = FUN_1805db360(extraout_XMM0_Da * (float)iVar12);
      }
      bVar2 = (pWVar7->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
      iVar13 = (pWVar7->fields)._currentFlatValue;
      iVar12 = iVar12 + iVar13;
      (pWVar7->fields)._currentFlatValue = iVar12;
      if (bVar2 != false) {
        pSVar4 = (pWVar7->fields)._minMaxRange;
        if (pSVar4 == (SafeInt2_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        iVar3 = (pSVar4->fields).x;
        if (((iVar12 < iVar3) ||
            (iVar11 = (((pWVar7->fields)._minMaxRange)->fields).y, iVar12 <= iVar11)) &&
           (iVar11 = iVar12, iVar12 < iVar3)) {
          iVar11 = iVar3;
        }
        (pWVar7->fields)._currentFlatValue = iVar11;
      }
      if ((iVar13 != (pWVar7->fields)._currentFlatValue) &&
         (__this_00 = (pWVar7->fields).super.super.OnChanged,
         __this_00 != (Helpers_Events_Event_o *)0x0)) {
        if (DAT_184bdf179 == '\0') {
          il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
          il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<object__int>_get_Key__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Clear__);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Count__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                       );
          il2cpp_init_metadata(&Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
          DAT_184bdf179 = '\x01';
        }
        if ((__this_00->fields).super.m_IsInvoking == false) {
          (__this_00->fields).super.m_IsInvoking = true;
          if ((__this_00->fields).super.m_AreListenersDirty != false) {
            Helpers_Events_BaseEvent__UpdateCachedListeners
                      ((Helpers_Events_BaseEvent_o *)__this_00);
          }
          if ((__this_00->fields).super.m_CachedListeners !=
              (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
            iVar12 = (((__this_00->fields).super.m_CachedListeners)->fields)._size;
            for (iVar13 = 0; iVar13 < iVar12; iVar13 = iVar13 + 1) {
              __this_02 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                          (__this_00->fields).super.m_CachedListeners;
              if (__this_02 ==
                  (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
                FUN_18044fdc0();
                FUN_18044bb50();
                pcVar9 = (code *)swi(3);
                (*pcVar9)();
                return;
              }
              System_Collections_Generic_List<DataPoint<object>>__get_Item
                        (&UStack_20,__this_02,iVar13,
                         _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                        );
              (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                        (__this_00,UStack_20.fields.displayName,
                         (__this_00->klass->vtable)._4_InvokeImpl.method);
            }
            if (((__this_00->fields).super.m_SingleCallListeners !=
                 (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
               (pSVar8 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar8->fields)._size
               )) {
              piVar1 = &(pSVar8->fields)._version;
              *piVar1 = *piVar1 + 1;
              length = (pSVar8->fields)._size;
              (pSVar8->fields)._size = 0;
              if (0 < length) {
                System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,length);
              }
              (__this_00->fields).super.m_AreListenersDirty = true;
            }
          }
          if ((__this_00->fields).super.m_AreListenersDirty != false) {
            Helpers_Events_BaseEvent__UpdateCachedListeners
                      ((Helpers_Events_BaseEvent_o *)__this_00);
          }
          (__this_00->fields).super.m_IsInvoking = false;
        }
        else {
          UnityEngine_Debug__LogWarning
                    (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
        }
        return;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ddfb0


void Unlockables_Genetics_Picky_Picky_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Picky_Picky_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  return;
}


