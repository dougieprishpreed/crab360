// RVA 0x549620


int32_t World_Evolutions_Constraints_OutlierEvolution_Constraint__get_ConstraintType
                  (AK_Wwise_RTPC_o *__this,MethodInfo *method)

{
  return 0xd;
}


// RVA 0x67de80


bool World_Evolutions_Constraints_OutlierEvolution_Constraint__PassesConstraint
               (World_Evolutions_Constraints_OutlierEvolution_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *bannedEvolutions;
  code *pcVar2;
  Il2CppType *handle;
  undefined1 uVar3;
  World_Evolutions_IEvolutionHandler_o *evolutionHandler;
  World_Evolutions_EvolutionUpgradeData_o *pWVar4;
  System_Type_o *arg0;
  System_String_o *message;
  bool bVar5;
  World_Evolutions_EvolutionUpgradeData_o WStack_18;
  
  if (character != (World_Characters_IVisualStatCharacter_o *)0x0) {
    evolutionHandler =
         (World_Evolutions_IEvolutionHandler_o *)
         FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo,character);
    if (*(int *)&(World_Evolutions_Constraints_OutlierEvolution_Constraint_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60();
    }
    bannedEvolutions =
         World_Evolutions_Constraints_OutlierEvolution_Constraint_TypeInfo->static_fields->
         BANNED_EVOLUTIONS_FOR_OUTLIER;
    pWVar4 = World_Evolutions_EvolutionChoiceHelper__GetRandomLegendaryEvolution
                       (&WStack_18,evolutionHandler,bannedEvolutions);
    handle = World_Evolutions_Constraints_OutlierEvolution_Constraint_var;
    iVar1 = (pWVar4->fields).EvolutionAbilityId;
    if (iVar1 == 0) {
      bVar5 = false;
    }
    else {
      bVar5 = iVar1 != 0x5e7;
      if (bVar5) {
        return bVar5;
      }
    }
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    arg0 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
    message = System_String__Format
                        (_Str___0___No_valid_evolutions_to_pick_from_for_Outlier_Evolution,
                         (Il2CppObject *)arg0);
    UnityEngine_Debug__LogError((Il2CppObject *)message);
    return bVar5;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x67dfe0


void World_Evolutions_Constraints_OutlierEvolution_Constraint___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  uint uVar2;
  ulonglong uVar3;
  System_UInt32_array *pSVar4;
  World_Evolutions_Constraints_OutlierEvolution_Constraint_StaticFields *pWVar5;
  code *pcVar6;
  int32_t *piVar7;
  longlong lVar8;
  System_Collections_Generic_List_uint__o *__this;
  ulonglong uVar9;
  bool bVar10;
  
  __this = (System_Collections_Generic_List_uint__o *)
           func_0x00018044fd60(System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
  lVar8 = _Method_System_Collections_Generic_List<EEvolutionAbilityId>_Add__;
  if (__this != (System_Collections_Generic_List_uint__o *)0x0) {
    piVar7 = &this->_version;
    *piVar7 = *piVar7 + 1;
    pSVar4 = this->_items;
    if (pSVar4 != (System_UInt32_array *)0x0) {
      uVar2 = this->_size;
      if (uVar2 < (uint)pSVar4->max_length) {
        this->_size = uVar2 + 1;
        if ((uint)pSVar4->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar4->m_Items[(int)uVar2] = 0x5e7;
      }
      else {
        System_Collections_Generic_List<Int32Enum>__AddWithResize
                  (__this,0x5e7,
                   *(MethodInfo_E79B40 **)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70)
                  );
      }
      World_Evolutions_Constraints_OutlierEvolution_Constraint_TypeInfo->static_fields->
      BANNED_EVOLUTIONS_FOR_OUTLIER =
           (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)__this;
      pWVar5 = World_Evolutions_Constraints_OutlierEvolution_Constraint_TypeInfo->static_fields;
      if (_DAT_184bfa5b8 != 0) {
        uVar9 = (ulonglong)((uint)((ulonglong)pWVar5 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
          puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
          LOCK();
          bVar10 = uVar3 == *puVar1;
          if (bVar10) {
            *puVar1 = uVar3 | 1L << ((uint)((ulonglong)pWVar5 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar10);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


