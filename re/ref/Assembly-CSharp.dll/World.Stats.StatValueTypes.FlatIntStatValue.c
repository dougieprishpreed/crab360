// RVA 0x5feaa0


void World_Stats_StatValueTypes_FlatIntStatValue___ctor
               (World_Stats_StatValueTypes_FlatIntStatValue_o *__this,int32_t value,int32_t min,
               int32_t max,int32_t statStarMaxContribution,MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  int iVar3;
  int32_t iVar4;
  Helpers_Events_Event_o *__this_00;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar5;
  code *pcVar6;
  SafeInt2_o *pSVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 unaff_RDI;
  float extraout_XMM0_Da;
  
  World_Stats_StatValueTypes_AStatValue<int>___ctor
            ((World_Stats_StatValueTypes_AStatValue_T__o *)__this,
             _Method_World_Stats_StatValueTypes_AStatValue<int>__ctor__);
  pSVar7 = (SafeInt2_o *)func_0x00018044fd60(SafeInt2_TypeInfo);
  iVar4 = min;
  if (max <= min) {
    iVar4 = max;
  }
  if (min <= max) {
    min = max;
  }
  SafeInt2___ctor((System_Xml_Linq_LineInfoEndElementAnnotation_o *)pSVar7,iVar4,min);
  this->_minMaxRange = pSVar7;
  func_0x00018044ee10(&this->_minMaxRange,pSVar7);
  iVar9 = value - this->_currentFlatValue;
  if (this->super.super._multiplierModifier !=
      (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              ((MoreMountains_InventoryEngine_Inventory_o *)
               this->super.super._multiplierModifier,
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    iVar9 = FUN_1805db360(extraout_XMM0_Da * (float)iVar9);
  }
  bVar2 = this->super.super._ShouldEnforceRangeLimits_k__BackingField;
  iVar10 = this->_currentFlatValue;
  iVar9 = iVar9 + iVar10;
  this->_currentFlatValue = iVar9;
  if (bVar2 != false) {
    pSVar7 = this->_minMaxRange;
    if (pSVar7 == (SafeInt2_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    iVar3 = (pSVar7->fields).x;
    if (((iVar9 < iVar3) || (iVar8 = ((this->_minMaxRange)->fields).y, iVar9 <= iVar8))
       && (iVar8 = iVar9, iVar9 < iVar3)) {
      iVar8 = iVar3;
    }
    this->_currentFlatValue = iVar8;
  }
  if ((iVar10 != this->_currentFlatValue) &&
     (__this_00 = this->super.super.OnChanged, __this_00 != (Helpers_Events_Event_o *)0x0
     )) {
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
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)
                     &stack0xffffffffffffffe0,__this_01,iVar10,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
          (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                    (__this_00,unaff_RDI,(__this_00->klass->vtable)._4_InvokeImpl.method);
        }
        if (((__this_00->fields).super.m_SingleCallListeners !=
             (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
           (pSVar5 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar5->fields)._size)) {
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          iVar4 = (pSVar5->fields)._size;
          (pSVar5->fields)._size = 0;
          if (0 < iVar4) {
            System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar4)
            ;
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


// RVA 0x5feb40


void World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue
               (World_Stats_StatValueTypes_FlatIntStatValue_o *__this,int32_t value,
               MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  int iVar3;
  int32_t length;
  SafeInt2_o *pSVar4;
  Helpers_Events_Event_o *__this_00;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float extraout_XMM0_Da;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  iVar8 = value - this->_currentFlatValue;
  if (this->super.super._multiplierModifier !=
      (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              ((MoreMountains_InventoryEngine_Inventory_o *)
               this->super.super._multiplierModifier,
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    iVar8 = FUN_1805db360(extraout_XMM0_Da * (float)iVar8);
  }
  bVar2 = this->super.super._ShouldEnforceRangeLimits_k__BackingField;
  iVar9 = this->_currentFlatValue;
  iVar8 = iVar8 + iVar9;
  this->_currentFlatValue = iVar8;
  if (bVar2 != false) {
    pSVar4 = this->_minMaxRange;
    if (pSVar4 == (SafeInt2_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    iVar3 = (pSVar4->fields).x;
    if (((iVar8 < iVar3) || (iVar7 = ((this->_minMaxRange)->fields).y, iVar8 <= iVar7))
       && (iVar7 = iVar8, iVar8 < iVar3)) {
      iVar7 = iVar3;
    }
    this->_currentFlatValue = iVar7;
  }
  if ((iVar9 != this->_currentFlatValue) &&
     (__this_00 = this->super.super.OnChanged, __this_00 != (Helpers_Events_Event_o *)0x0
     )) {
    if ((__this_00->fields).super.m_IsInvoking == false) {
      (__this_00->fields).super.m_IsInvoking = true;
      if ((__this_00->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_00);
      }
      if ((__this_00->fields).super.m_CachedListeners !=
          (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
        iVar8 = (((__this_00->fields).super.m_CachedListeners)->fields)._size;
        for (iVar9 = 0; iVar9 < iVar8; iVar9 = iVar9 + 1) {
          __this_01 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                      (__this_00->fields).super.m_CachedListeners;
          if (__this_01 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0
             ) {
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_20,__this_01,iVar9,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
          (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                    (__this_00,UStack_20.fields.displayName,
                     (__this_00->klass->vtable)._4_InvokeImpl.method);
        }
        if (((__this_00->fields).super.m_SingleCallListeners !=
             (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
           (pSVar5 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar5->fields)._size)) {
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          length = (pSVar5->fields)._size;
          (pSVar5->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length,(MethodInfo *)0x0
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


// RVA 0x5fe870


void World_Stats_StatValueTypes_FlatIntStatValue__DoEnableEnforcingRangeLimits
               (World_Stats_StatValueTypes_FlatIntStatValue_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  int iVar3;
  int32_t length;
  SafeInt2_o *pSVar4;
  Helpers_Events_Event_o *__this_00;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float extraout_XMM0_Da;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  iVar8 = this->_currentFlatValue;
  iVar8 = iVar8 - this->_currentFlatValue;
  if (this->super.super._multiplierModifier !=
      (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              ((MoreMountains_InventoryEngine_Inventory_o *)
               this->super.super._multiplierModifier,
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    iVar8 = FUN_1805db360(extraout_XMM0_Da * (float)iVar8);
  }
  bVar2 = this->super.super._ShouldEnforceRangeLimits_k__BackingField;
  iVar9 = this->_currentFlatValue;
  iVar8 = iVar8 + iVar9;
  this->_currentFlatValue = iVar8;
  if (bVar2 != false) {
    pSVar4 = this->_minMaxRange;
    if (pSVar4 == (SafeInt2_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    iVar3 = (pSVar4->fields).x;
    if (((iVar8 < iVar3) || (iVar7 = ((this->_minMaxRange)->fields).y, iVar8 <= iVar7))
       && (iVar7 = iVar8, iVar8 < iVar3)) {
      iVar7 = iVar3;
    }
    this->_currentFlatValue = iVar7;
  }
  if ((iVar9 != this->_currentFlatValue) &&
     (__this_00 = this->super.super.OnChanged, __this_00 != (Helpers_Events_Event_o *)0x0
     )) {
    if ((__this_00->fields).super.m_IsInvoking == false) {
      (__this_00->fields).super.m_IsInvoking = true;
      if ((__this_00->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_00);
      }
      if ((__this_00->fields).super.m_CachedListeners !=
          (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
        iVar8 = (((__this_00->fields).super.m_CachedListeners)->fields)._size;
        for (iVar9 = 0; iVar9 < iVar8; iVar9 = iVar9 + 1) {
          __this_01 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                      (__this_00->fields).super.m_CachedListeners;
          if (__this_01 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0
             ) {
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_20,__this_01,iVar9,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
          (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                    (__this_00,UStack_20.fields.displayName,
                     (__this_00->klass->vtable)._4_InvokeImpl.method);
        }
        if (((__this_00->fields).super.m_SingleCallListeners !=
             (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
           (pSVar5 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar5->fields)._size)) {
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          length = (pSVar5->fields)._size;
          (pSVar5->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length,(MethodInfo *)0x0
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


// RVA 0x5fe880


int32_t World_Stats_StatValueTypes_FlatIntStatValue__DoGetValue
                  (World_Stats_StatValueTypes_FlatIntStatValue_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  SafeInt2_o *pSVar3;
  code *pcVar4;
  int iVar5;
  int32_t iVar6;
  
  if (this->super.super._ShouldEnforceRangeLimits_k__BackingField == false) {
    iVar5 = this->_currentFlatValue;
  }
  else {
    pSVar3 = this->_minMaxRange;
    if (pSVar3 == (SafeInt2_o *)0x0) {
      /*NullRef*/ THROW();
      return iVar6;
    }
    iVar1 = (pSVar3->fields).x;
    iVar2 = this->_currentFlatValue;
    if ((iVar2 < iVar1) || (iVar5 = (pSVar3->fields).y, iVar2 <= iVar5)) {
      if (iVar2 < iVar1) {
        iVar2 = iVar1;
      }
      return iVar2;
    }
  }
  return iVar5;
}


// RVA 0x5fea30


System_String_o *
World_Stats_StatValueTypes_FlatIntStatValue__GetStatText
          (World_Stats_StatValueTypes_FlatIntStatValue_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int32_t extraout_EAX;
  System_String_o *pSVar4;
  int32_t aiStackX_8 [4];
  System_String_o *pSStackX_18;
  
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            ((MoreMountains_InventoryEngine_Inventory_o *)__this,
             _Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
  aiStackX_8[0] = extraout_EAX;
  pSStackX_18 = (System_String_o *)0x0;
  if (*(int *)&(StringExtensions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(StringExtensions_TypeInfo);
  }
  pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
           StringExtensions_TypeInfo->static_fields->_cachedFastNumbers;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
LAB_1805cc7e2:
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar2)();
    return pSVar4;
  }
  bVar3 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                    (pSVar1,aiStackX_8[0],(Il2CppObject **)&pSStackX_18,
                     _Method_System_Collections_Generic_Dictionary<int__string>_TryGetValue__);
  if (!bVar3) {
    if (*(int *)&(StringExtensions_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(StringExtensions_TypeInfo);
    }
    pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
             StringExtensions_TypeInfo->static_fields->_cachedFastNumbers;
    pSVar4 = System_Int32__ToString((int32_t)aiStackX_8);
    if (pSVar1 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) goto LAB_1805cc7e2;
    System_Collections_Generic_Dictionary<int__object>__set_Item
              (pSVar1,aiStackX_8[0],(Il2CppObject *)pSVar4,
               _Method_System_Collections_Generic_Dictionary<int__string>_set_Item__);
    pSStackX_18 = pSVar4;
  }
  return pSStackX_18;
}


// RVA 0x5fe970


float World_Stats_StatValueTypes_FlatIntStatValue__GetCurrentNormalizedMaxAllowedValue
                (World_Stats_StatValueTypes_FlatIntStatValue_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  SafeInt2_o *pSVar3;
  code *pcVar4;
  int extraout_EAX;
  float fVar5;
  
  pSVar3 = this->_minMaxRange;
  if (pSVar3 != (SafeInt2_o *)0x0) {
    iVar1 = (pSVar3->fields).x;
    iVar2 = (pSVar3->fields).y;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              ((MoreMountains_InventoryEngine_Inventory_o *)__this,
               _Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
    pSVar3 = this->_minMaxRange;
    if (pSVar3 != (SafeInt2_o *)0x0) {
      fVar5 = ((float)extraout_EAX - (float)(pSVar3->fields).x) / (float)(iVar2 - iVar1);
      if (fVar5 < 0.0) {
        fVar5 = 0.0;
      }
      else if (1.0 < fVar5) {
        return 1.0;
      }
      return fVar5;
    }
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  fVar5 = (float)(*pcVar4)();
  return fVar5;
}


// RVA 0x5fe8f0


void World_Stats_StatValueTypes_FlatIntStatValue__ForceToValue
               (World_Stats_StatValueTypes_FlatIntStatValue_o *__this,
               World_Stats_StatValueTypes_AStatValue_o *otherStatValue,MethodInfo *method)

{
  byte bVar1;
  
  if (otherStatValue != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
    bVar1 = (World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (otherStatValue->klass->_2).naturalAligment) &&
       ((otherStatValue->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo)) {
      World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue
                (__this,*(int32_t *)&otherStatValue[1].klass);
    }
  }
  return;
}


// RVA 0x5fe8d0


void World_Stats_StatValueTypes_FlatIntStatValue__ForceToValue
               (World_Stats_StatValueTypes_FlatIntStatValue_o *__this,
               World_Stats_StatValueTypes_FlatIntStatValue_o *other,MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  int iVar3;
  int32_t length;
  SafeInt2_o *pSVar4;
  Helpers_Events_Event_o *__this_00;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float extraout_XMM0_Da;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  if (other == (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar8 = (other->fields)._currentFlatValue;
  iVar8 = iVar8 - this->_currentFlatValue;
  if (this->super.super._multiplierModifier !=
      (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              ((MoreMountains_InventoryEngine_Inventory_o *)
               this->super.super._multiplierModifier,
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    iVar8 = FUN_1805db360(extraout_XMM0_Da * (float)iVar8);
  }
  bVar2 = this->super.super._ShouldEnforceRangeLimits_k__BackingField;
  iVar9 = this->_currentFlatValue;
  iVar8 = iVar8 + iVar9;
  this->_currentFlatValue = iVar8;
  if (bVar2 != false) {
    pSVar4 = this->_minMaxRange;
    if (pSVar4 == (SafeInt2_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    iVar3 = (pSVar4->fields).x;
    if (((iVar8 < iVar3) || (iVar7 = ((this->_minMaxRange)->fields).y, iVar8 <= iVar7))
       && (iVar7 = iVar8, iVar8 < iVar3)) {
      iVar7 = iVar3;
    }
    this->_currentFlatValue = iVar7;
  }
  if ((iVar9 != this->_currentFlatValue) &&
     (__this_00 = this->super.super.OnChanged, __this_00 != (Helpers_Events_Event_o *)0x0
     )) {
    if ((__this_00->fields).super.m_IsInvoking == false) {
      (__this_00->fields).super.m_IsInvoking = true;
      if ((__this_00->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_00);
      }
      if ((__this_00->fields).super.m_CachedListeners !=
          (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
        iVar8 = (((__this_00->fields).super.m_CachedListeners)->fields)._size;
        for (iVar9 = 0; iVar9 < iVar8; iVar9 = iVar9 + 1) {
          __this_01 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                      (__this_00->fields).super.m_CachedListeners;
          if (__this_01 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0
             ) {
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_20,__this_01,iVar9,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
          (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                    (__this_00,UStack_20.fields.displayName,
                     (__this_00->klass->vtable)._4_InvokeImpl.method);
        }
        if (((__this_00->fields).super.m_SingleCallListeners !=
             (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
           (pSVar5 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar5->fields)._size)) {
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          length = (pSVar5->fields)._size;
          (pSVar5->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length,(MethodInfo *)0x0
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


