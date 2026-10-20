// RVA 0x70e420


void World_Characters_Bosses_Effects_IncreaseStat_EnragementEffect__Trigger
               (World_Characters_Bosses_Effects_IncreaseStat_EnragementEffect_o *__this,
               World_Characters_Bosses_BossEntity_o *bossEntity,MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  float fVar3;
  Il2CppClass **ppIVar4;
  World_Stats_StatValueTypes_HybridStatValue_c *pWVar5;
  code *pcVar6;
  World_Stats_AEntityStats_o *pWVar7;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  World_Stats_AEntityStats_o *__this_01;
  double dVar8;
  double dVar9;
  int32_t iStackX_8;
  undefined4 uStackX_c;
  
  if (this->_statToAffect == 0) {
    return;
  }
  if (((bossEntity != (World_Characters_Bosses_BossEntity_o *)0x0) &&
      ((bossEntity->fields)._StatCharacter_k__BackingField !=
       (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) &&
     (pWVar7 = (World_Stats_AEntityStats_o *)
               FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo),
     pWVar7 != (World_Stats_AEntityStats_o *)0x0)) {
    bVar2 = (World_Stats_EnemyStats_TypeInfo->_2).naturalAligment;
    if ((bVar2 <= (pWVar7->klass->_2).naturalAligment) &&
       (ppIVar4 = (pWVar7->klass->_2).typeHierarchy,
       ppIVar4[(ulonglong)bVar2 - 1] == (Il2CppClass *)World_Stats_EnemyStats_TypeInfo)) {
      __this_01 = (World_Stats_AEntityStats_o *)0x0;
      if (ppIVar4[(ulonglong)(World_Stats_EnemyStats_TypeInfo->_2).naturalAligment - 1] ==
          (Il2CppClass *)World_Stats_EnemyStats_TypeInfo) {
        __this_01 = pWVar7;
      }
      __this_00 = (World_Stats_StatValueTypes_HybridStatValue_o *)
                  World_Stats_AEntityStats__GetStatValue
                            (__this_01,this->_statToAffect);
      if (__this_00 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        iStackX_8 = this->_statToAffect;
        arg1 = (Il2CppObject *)func_0x00018044ede0(World_Stats_EStat_TypeInfo,&iStackX_8);
        arg2 = (Il2CppObject *)func_0x00018347d990(bossEntity,0);
        message = System_String__Format
                            (_Str___0___Unable_to_increase__1__on__2__due_to_not_being_able_to,
                             (Il2CppObject *)arg0,arg1,arg2);
        UnityEngine_Debug__LogWarning((Il2CppObject *)message);
        return;
      }
      pWVar5 = __this_00->klass;
      bVar2 = (World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo->_2).naturalAligment;
      if ((bVar2 <= (pWVar5->_2).naturalAligment) &&
         ((pWVar5->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
          (Il2CppClass *)World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo)) {
        fVar3 = (__this_00->fields)._currentFlatValue;
        fVar1 = this->_statChange;
        dVar9 = (double)fVar1;
        if (dVar9 < 0.0) {
          dVar8 = (double)func_0x0001804e3b90(dVar9,&iStackX_8);
          if (dVar8 == -0.5) {
            dVar9 = (double)CONCAT44(uStackX_c,iStackX_8);
            if (((longlong)dVar9 & 1U) != 0) {
              dVar9 = dVar9 - 1.0;
            }
          }
          else {
            dVar9 = (double)func_0x0001804e2e80(dVar9 - 0.5);
          }
        }
        else {
          dVar8 = (double)func_0x0001804e3b90(dVar9,&iStackX_8);
          if (dVar8 == 0.5) {
            dVar9 = (double)CONCAT44(uStackX_c,iStackX_8);
            if (((longlong)dVar9 & 1U) != 0) {
              dVar9 = dVar9 + 1.0;
            }
          }
          else {
            dVar9 = (double)func_0x0001804e3410(dVar9 + 0.5);
          }
        }
        World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue
                  ((World_Stats_StatValueTypes_FlatIntStatValue_o *)__this_00,
                   (int)dVar9 + (int)fVar3);
        return;
      }
      bVar2 = (World_Stats_StatValueTypes_FlatStatValue_TypeInfo->_2).naturalAligment;
      if ((bVar2 <= (pWVar5->_2).naturalAligment) &&
         ((pWVar5->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
          (Il2CppClass *)World_Stats_StatValueTypes_FlatStatValue_TypeInfo)) {
        World_Stats_StatValueTypes_FlatStatValue__set_FlatValue
                  ((World_Stats_StatValueTypes_FlatStatValue_o *)__this_00,
                   (__this_00->fields)._currentFlatValue + this->_statChange);
        return;
      }
      bVar2 = (World_Stats_StatValueTypes_HybridStatValue_TypeInfo->_2).naturalAligment;
      if ((bVar2 <= (pWVar5->_2).naturalAligment) &&
         ((pWVar5->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
          (Il2CppClass *)World_Stats_StatValueTypes_HybridStatValue_TypeInfo)) {
        World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                  (__this_00,(__this_00->fields)._currentFlatValue + this->_statChange);
        return;
      }
      bVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo->_2).naturalAligment;
      if ((pWVar5->_2).naturalAligment < bVar2) {
        return;
      }
      if ((pWVar5->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo) {
        return;
      }
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                ((World_Stats_StatValueTypes_SummedPercentageStatValue_o *)__this_00,
                 (__this_00->fields)._currentFlatValue + this->_statChange);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70e2e0


void World_Characters_Bosses_Effects_IncreaseStat_EnragementEffect__ApplyStatIncrease
               (World_Characters_Bosses_Effects_IncreaseStat_EnragementEffect_o *__this,
               World_Stats_StatValueTypes_FlatIntStatValue_o *statValue,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int32_t length;
  SafeInt2_o *pSVar5;
  Helpers_Events_Event_o *__this_00;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float extraout_XMM0_Da;
  double dVar11;
  double dVar12;
  double dStackX_10;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  if (statValue == (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar9 = (statValue->fields)._currentFlatValue;
  fVar2 = this->_statChange;
  dVar12 = (double)fVar2;
  if (dVar12 < 0.0) {
    dVar11 = (double)func_0x0001804e3b90(dVar12,&dStackX_10);
    if (dVar11 == -0.5) {
      if (((longlong)dStackX_10 & 1U) != 0) {
        dStackX_10 = dStackX_10 - 1.0;
      }
    }
    else {
      dStackX_10 = (double)func_0x0001804e2e80(dVar12 - 0.5);
    }
  }
  else {
    dVar11 = (double)func_0x0001804e3b90(dVar12,&dStackX_10);
    if (dVar11 == 0.5) {
      if (((longlong)dStackX_10 & 1U) != 0) {
        dStackX_10 = dStackX_10 + 1.0;
      }
    }
    else {
      dStackX_10 = (double)func_0x0001804e3410(dVar12 + 0.5);
    }
  }
  iVar9 = (int)dStackX_10 + iVar9;
  iVar9 = iVar9 - (statValue->fields)._currentFlatValue;
  if ((statValue->fields).super.super._multiplierModifier !=
      (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              ((MoreMountains_InventoryEngine_Inventory_o *)
               (statValue->fields).super.super._multiplierModifier,
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    iVar9 = FUN_1805db360(extraout_XMM0_Da * (float)iVar9);
  }
  bVar3 = (statValue->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
  iVar10 = (statValue->fields)._currentFlatValue;
  iVar9 = iVar9 + iVar10;
  (statValue->fields)._currentFlatValue = iVar9;
  if (bVar3 != false) {
    pSVar5 = (statValue->fields)._minMaxRange;
    if (pSVar5 == (SafeInt2_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    iVar4 = (pSVar5->fields).x;
    if (((iVar9 < iVar4) || (iVar8 = (((statValue->fields)._minMaxRange)->fields).y, iVar9 <= iVar8)
        ) && (iVar8 = iVar9, iVar9 < iVar4)) {
      iVar8 = iVar4;
    }
    (statValue->fields)._currentFlatValue = iVar8;
  }
  if ((iVar10 != (statValue->fields)._currentFlatValue) &&
     (__this_00 = (statValue->fields).super.super.OnChanged,
     __this_00 != (Helpers_Events_Event_o *)0x0)) {
    if ((__this_00->fields).super.m_IsInvoking == false) {
      (__this_00->fields).super.m_IsInvoking = true;
      if ((__this_00->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_00);
      }
      if ((__this_00->fields).super.m_CachedListeners !=
          (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
        iVar9 = (((__this_00->fields).super.m_CachedListeners)->fields)._size;
        for (iVar10 = 0; iVar10 < iVar9; iVar10 = iVar10 + 1) {
          __this_01 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                      (__this_00->fields).super.m_CachedListeners;
          if (__this_01 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0
             ) {
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_20,__this_01,iVar10,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
          (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                    (__this_00,UStack_20.fields.displayName,
                     (__this_00->klass->vtable)._4_InvokeImpl.method);
        }
        if (((__this_00->fields).super.m_SingleCallListeners !=
             (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
           (pSVar6 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar6->fields)._size)) {
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          length = (pSVar6->fields)._size;
          (pSVar6->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,length,(MethodInfo *)0x0
                               );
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
                (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea,(MethodInfo *)0x0
                );
    }
    return;
  }
  return;
}


// RVA 0x70e3f0


void World_Characters_Bosses_Effects_IncreaseStat_EnragementEffect__ApplyStatIncrease
               (World_Characters_Bosses_Effects_IncreaseStat_EnragementEffect_o *__this,
               World_Stats_StatValueTypes_FlatStatValue_o *statValue,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  code *pcVar4;
  char cVar5;
  float extraout_XMM0_Da;
  float fVar6;
  float fVar7;
  
  if (statValue == (World_Stats_StatValueTypes_FlatStatValue_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar7 = (statValue->fields)._currentFlatValue;
  fVar1 = this->_statChange;
  __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
              (statValue->fields).super.super._multiplierModifier;
  fVar7 = (fVar7 + fVar1) - (statValue->fields)._currentFlatValue;
  if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar7 = extraout_XMM0_Da * fVar7;
  }
  bVar2 = (statValue->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
  fVar1 = (statValue->fields)._currentFlatValue;
  fVar7 = fVar7 + fVar1;
  (statValue->fields)._currentFlatValue = fVar7;
  if (bVar2 != false) {
    pSVar3 = (statValue->fields)._minMaxRange;
    if (pSVar3 == (SafeVector2_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    fVar6 = (pSVar3->fields).x;
    if ((fVar6 <= fVar7) && (fVar6 = (pSVar3->fields).y, fVar7 <= fVar6)) {
      fVar6 = fVar7;
    }
    (statValue->fields)._currentFlatValue = fVar6;
  }
  cVar5 = FUN_18058b250(fVar1,(statValue->fields)._currentFlatValue,0);
  if ((cVar5 == '\0') &&
     (__this_01 = (statValue->fields).super.super.OnChanged,
     __this_01 != (Helpers_Events_Event_o *)0x0)) {
    Helpers_Events_Event__Invoke(__this_01);
  }
  return;
}


// RVA 0x70e2b0


void World_Characters_Bosses_Effects_IncreaseStat_EnragementEffect__ApplyStatIncrease
               (World_Characters_Bosses_Effects_IncreaseStat_EnragementEffect_o *__this,
               World_Stats_StatValueTypes_HybridStatValue_o *statValue,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  code *pcVar4;
  char cVar5;
  float extraout_XMM0_Da;
  float fVar6;
  float fVar7;
  
  if (statValue == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar7 = (statValue->fields)._currentFlatValue;
  fVar1 = this->_statChange;
  __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
              (statValue->fields).super.super._multiplierModifier;
  fVar7 = (fVar7 + fVar1) - (statValue->fields)._currentFlatValue;
  if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar7 = extraout_XMM0_Da * fVar7;
  }
  bVar2 = (statValue->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
  fVar1 = (statValue->fields)._currentFlatValue;
  fVar7 = fVar7 + fVar1;
  (statValue->fields)._currentFlatValue = fVar7;
  if (bVar2 != false) {
    pSVar3 = (statValue->fields)._minMaxRange;
    if (pSVar3 == (SafeVector2_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    fVar6 = (pSVar3->fields).x;
    if ((fVar6 <= fVar7) && (fVar6 = (pSVar3->fields).y, fVar7 <= fVar6)) {
      fVar6 = fVar7;
    }
    (statValue->fields)._currentFlatValue = fVar6;
  }
  cVar5 = FUN_18058b250(fVar1,(statValue->fields)._currentFlatValue,0);
  if ((cVar5 == '\0') &&
     (__this_01 = (statValue->fields).super.super.OnChanged,
     __this_01 != (Helpers_Events_Event_o *)0x0)) {
    Helpers_Events_Event__Invoke(__this_01);
  }
  return;
}


// RVA 0x70e280


void World_Characters_Bosses_Effects_IncreaseStat_EnragementEffect__ApplyStatIncrease
               (World_Characters_Bosses_Effects_IncreaseStat_EnragementEffect_o *__this,
               World_Stats_StatValueTypes_SummedPercentageStatValue_o *statValue,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  code *pcVar4;
  char cVar5;
  float extraout_XMM0_Da;
  float fVar6;
  float fVar7;
  
  if (statValue == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar7 = (statValue->fields)._currentPercentageValue;
  fVar1 = this->_statChange;
  __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
              (statValue->fields).super.super._multiplierModifier;
  fVar7 = (fVar7 + fVar1) - (statValue->fields)._currentPercentageValue;
  if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar7 = extraout_XMM0_Da * fVar7;
  }
  bVar2 = (statValue->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
  fVar1 = (statValue->fields)._currentPercentageValue;
  fVar7 = fVar7 + fVar1;
  (statValue->fields)._currentPercentageValue = fVar7;
  if (bVar2 != false) {
    pSVar3 = (statValue->fields)._minMaxRange;
    if (pSVar3 == (SafeVector2_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    fVar6 = (pSVar3->fields).x;
    if ((fVar6 <= fVar7) && (fVar6 = (pSVar3->fields).y, fVar7 <= fVar6)) {
      fVar6 = fVar7;
    }
    (statValue->fields)._currentPercentageValue = fVar6;
  }
  cVar5 = FUN_18058b250(fVar1,(statValue->fields)._currentPercentageValue,0);
  if ((cVar5 == '\0') &&
     (__this_01 = (statValue->fields).super.super.OnChanged,
     __this_01 != (Helpers_Events_Event_o *)0x0)) {
    Helpers_Events_Event__Invoke(__this_01);
  }
  return;
}


