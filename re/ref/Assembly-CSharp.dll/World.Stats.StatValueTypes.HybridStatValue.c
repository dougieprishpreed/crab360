// RVA 0x603dd0


void World_Stats_StatValueTypes_HybridStatValue___ctor
               (World_Stats_StatValueTypes_HybridStatValue_o *__this,float value,float min,float max
               ,float percentageMultiplier,MethodInfo *method)

{
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  SafeVector2_o *__this_02;
  float extraout_XMM0_Da;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  World_Stats_StatValueTypes_AStatValue<int>___ctor
            ((World_Stats_StatValueTypes_AStatValue_T__o *)__this,
             _Method_World_Stats_StatValueTypes_AStatValue<float>__ctor__);
  __this_02 = (SafeVector2_o *)func_0x00018044fd60(SafeVector2_TypeInfo);
  fVar4 = min;
  if (max <= min) {
    fVar4 = max;
  }
  if (min <= max) {
    min = max;
  }
  SafeVector2___ctor(__this_02,fVar4,min);
  this->_minMaxRange = __this_02;
  func_0x00018044ee10(&this->_minMaxRange);
  World_Stats_StatValueTypes_HybridStatValue__set_FlatValue(__this,value);
  if (cRam0000000184bddd97 == '\0') {
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__,
                  percentageMultiplier,0);
    cRam0000000184bddd97 = '\x01';
  }
  __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
              this->super.super._multiplierModifier;
  fVar4 = percentageMultiplier - this->_percentageMultiplier;
  if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar4 = extraout_XMM0_Da * fVar4;
  }
  fVar2 = ABS(fVar4);
  if (ABS(fVar4) <= 0.0) {
    fVar2 = 0.0;
  }
  fVar1 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
  fVar3 = fVar2 * 1e-06;
  if (fVar2 * 1e-06 <= fVar1) {
    fVar3 = fVar1;
  }
  if (fVar3 <= ABS(0.0 - fVar4)) {
    __this_01 = this->super.super.OnChanged;
    this->_percentageMultiplier = fVar4 + this->_percentageMultiplier;
    if (__this_01 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_01);
    }
  }
  return;
}


// RVA 0x603f80


void World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
               (World_Stats_StatValueTypes_HybridStatValue_o *__this,float value,MethodInfo *method)

{
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  float extraout_XMM0_Da;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
              this->super.super._multiplierModifier;
  fVar4 = value - this->_percentageMultiplier;
  if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar4 = extraout_XMM0_Da * fVar4;
  }
  fVar2 = ABS(fVar4);
  if (ABS(fVar4) <= 0.0) {
    fVar2 = 0.0;
  }
  fVar1 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
  fVar3 = fVar2 * 1e-06;
  if (fVar2 * 1e-06 <= fVar1) {
    fVar3 = fVar1;
  }
  if (fVar3 <= ABS(0.0 - fVar4)) {
    __this_01 = this->super.super.OnChanged;
    this->_percentageMultiplier = fVar4 + this->_percentageMultiplier;
    if (__this_01 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_01);
    }
  }
  return;
}


// RVA 0x603aa0


void World_Stats_StatValueTypes_HybridStatValue__DoEnableEnforcingRangeLimits
               (World_Stats_StatValueTypes_HybridStatValue_o *__this,MethodInfo *method)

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
  
  fVar7 = this->_currentFlatValue;
  __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
              this->super.super._multiplierModifier;
  fVar7 = fVar7 - this->_currentFlatValue;
  if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar7 = extraout_XMM0_Da * fVar7;
  }
  bVar2 = this->super.super._ShouldEnforceRangeLimits_k__BackingField;
  fVar1 = this->_currentFlatValue;
  fVar7 = fVar7 + fVar1;
  this->_currentFlatValue = fVar7;
  if (bVar2 != false) {
    pSVar3 = this->_minMaxRange;
    if (pSVar3 == (SafeVector2_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    fVar6 = (pSVar3->fields).x;
    if ((fVar6 <= fVar7) && (fVar6 = (pSVar3->fields).y, fVar7 <= fVar6)) {
      fVar6 = fVar7;
    }
    this->_currentFlatValue = fVar6;
  }
  cVar5 = FUN_18058b250(fVar1,this->_currentFlatValue,0);
  if ((cVar5 == '\0') &&
     (__this_01 = this->super.super.OnChanged, __this_01 != (Helpers_Events_Event_o *)0x0
     )) {
    Helpers_Events_Event__Invoke(__this_01);
  }
  return;
}


// RVA 0x603ec0


void World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
               (World_Stats_StatValueTypes_HybridStatValue_o *__this,float value,MethodInfo *method)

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
  
  __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
              this->super.super._multiplierModifier;
  fVar7 = value - this->_currentFlatValue;
  if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar7 = extraout_XMM0_Da * fVar7;
  }
  bVar2 = this->super.super._ShouldEnforceRangeLimits_k__BackingField;
  fVar1 = this->_currentFlatValue;
  fVar7 = fVar7 + fVar1;
  this->_currentFlatValue = fVar7;
  if (bVar2 != false) {
    pSVar3 = this->_minMaxRange;
    if (pSVar3 == (SafeVector2_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    fVar6 = (pSVar3->fields).x;
    if ((fVar6 <= fVar7) && (fVar6 = (pSVar3->fields).y, fVar7 <= fVar6)) {
      fVar6 = fVar7;
    }
    this->_currentFlatValue = fVar6;
  }
  cVar5 = FUN_18058b250(fVar1,this->_currentFlatValue,0);
  if ((cVar5 == '\0') &&
     (__this_01 = this->super.super.OnChanged, __this_01 != (Helpers_Events_Event_o *)0x0
     )) {
    Helpers_Events_Event__Invoke(__this_01);
  }
  return;
}


// RVA 0x603ab0


float World_Stats_StatValueTypes_HybridStatValue__DoGetValue
                (World_Stats_StatValueTypes_HybridStatValue_o *__this,MethodInfo *method)

{
  SafeVector2_o *pSVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = (this->_percentageMultiplier + 1.0) * this->_currentFlatValue;
  fVar4 = fVar3;
  if (this->super.super._ShouldEnforceRangeLimits_k__BackingField != false) {
    pSVar1 = this->_minMaxRange;
    if (pSVar1 == (SafeVector2_o *)0x0) {
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      fVar4 = (float)(*pcVar2)();
      return fVar4;
    }
    fVar4 = (pSVar1->fields).x;
    if ((fVar4 <= fVar3) && (fVar4 = (pSVar1->fields).y, fVar3 <= fVar4)) {
      fVar4 = fVar3;
    }
  }
  return fVar4;
}


// RVA 0x603c90


System_String_o *
World_Stats_StatValueTypes_HybridStatValue__GetStatText
          (World_Stats_StatValueTypes_HybridStatValue_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  float __this_00;
  
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            ((MoreMountains_InventoryEngine_Inventory_o *)__this,
             _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
  pSVar1 = System_Single__ToString(__this_00,_Str_0__);
  return pSVar1;
}


// RVA 0x603be0


float World_Stats_StatValueTypes_HybridStatValue__GetCurrentNormalizedMaxAllowedValue
                (World_Stats_StatValueTypes_HybridStatValue_o *__this,MethodInfo *method)

{
  float fVar1;
  SafeVector2_o *pSVar2;
  code *pcVar3;
  float extraout_XMM0_Da;
  float fVar4;
  
  pSVar2 = this->_minMaxRange;
  if (pSVar2 != (SafeVector2_o *)0x0) {
    fVar4 = (pSVar2->fields).y;
    fVar1 = (pSVar2->fields).x;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              ((MoreMountains_InventoryEngine_Inventory_o *)__this,
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    pSVar2 = this->_minMaxRange;
    if (pSVar2 != (SafeVector2_o *)0x0) {
      fVar4 = (extraout_XMM0_Da - (pSVar2->fields).x) / (fVar4 - fVar1);
      if (0.0 <= fVar4) {
        if (1.0 < fVar4) {
          fVar4 = 1.0;
        }
        return fVar4;
      }
      return 0.0;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar4 = (float)(*pcVar3)();
  return fVar4;
}


// RVA 0x603b50


void World_Stats_StatValueTypes_HybridStatValue__ForceToValue
               (World_Stats_StatValueTypes_HybridStatValue_o *__this,
               World_Stats_StatValueTypes_AStatValue_o *otherStatValue,MethodInfo *method)

{
  byte bVar1;
  
  if (otherStatValue != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
    bVar1 = (World_Stats_StatValueTypes_HybridStatValue_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (otherStatValue->klass->_2).naturalAligment) &&
       ((otherStatValue->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Stats_StatValueTypes_HybridStatValue_TypeInfo)) {
      World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                (__this,*(float *)&otherStatValue[1].klass);
      World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                (__this,*(float *)((longlong)&otherStatValue[1].klass + 4));
    }
  }
  return;
}


// RVA 0x603b00


void World_Stats_StatValueTypes_HybridStatValue__ForceToValue
               (World_Stats_StatValueTypes_HybridStatValue_o *__this,
               World_Stats_StatValueTypes_HybridStatValue_o *other,MethodInfo *method)

{
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  code *pcVar1;
  float extraout_XMM0_Da;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (other == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
            (__this,(other->fields)._currentFlatValue);
  fVar5 = (other->fields)._percentageMultiplier;
  __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
              this->super.super._multiplierModifier;
  fVar5 = fVar5 - this->_percentageMultiplier;
  if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar5 = extraout_XMM0_Da * fVar5;
  }
  fVar3 = ABS(fVar5);
  if (ABS(fVar5) <= 0.0) {
    fVar3 = 0.0;
  }
  fVar2 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
  fVar4 = fVar3 * 1e-06;
  if (fVar3 * 1e-06 <= fVar2) {
    fVar4 = fVar2;
  }
  if (fVar4 <= ABS(0.0 - fVar5)) {
    __this_01 = this->super.super.OnChanged;
    this->_percentageMultiplier = fVar5 + this->_percentageMultiplier;
    if (__this_01 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_01);
    }
  }
  return;
}


// RVA 0x603d00


System_String_o *
World_Stats_StatValueTypes_HybridStatValue__ToString
          (World_Stats_StatValueTypes_HybridStatValue_o *__this,MethodInfo *method)

{
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *pSVar1;
  undefined1 auStackX_8 [16];
  float afStackX_18 [2];
  float afStackX_20 [2];
  
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            ((MoreMountains_InventoryEngine_Inventory_o *)__this,
             _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
  arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,auStackX_8);
  afStackX_18[0] = this->_currentFlatValue;
  arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_18);
  afStackX_20[0] = this->_percentageMultiplier + 1.0;
  arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_20);
  pSVar1 = System_String__Format(_Str__0____1_____2_0_____,arg0,arg1,arg2);
  return pSVar1;
}


