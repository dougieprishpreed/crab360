// RVA 0x5fee30


void World_Stats_StatValueTypes_FlatStatValue___ctor
               (World_Stats_StatValueTypes_FlatStatValue_o *__this,float value,float min,float max,
               MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  code *pcVar3;
  char cVar4;
  SafeVector2_o *pSVar5;
  float extraout_XMM0_Da;
  float fVar6;
  float fVar7;
  
  World_Stats_StatValueTypes_AStatValue<int>___ctor
            ((World_Stats_StatValueTypes_AStatValue_T__o *)__this,
             _Method_World_Stats_StatValueTypes_AStatValue<float>__ctor__);
  pSVar5 = (SafeVector2_o *)func_0x00018044fd60(SafeVector2_TypeInfo);
  fVar7 = min;
  if (max <= min) {
    fVar7 = max;
  }
  if (min <= max) {
    min = max;
  }
  SafeVector2___ctor(pSVar5,fVar7,min);
  this->_minMaxRange = pSVar5;
  func_0x00018044ee10(&this->_minMaxRange);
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
    pSVar5 = this->_minMaxRange;
    if (pSVar5 == (SafeVector2_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    fVar6 = (pSVar5->fields).x;
    if ((fVar6 <= fVar7) && (fVar6 = (pSVar5->fields).y, fVar7 <= fVar6)) {
      fVar6 = fVar7;
    }
    this->_currentFlatValue = fVar6;
  }
  cVar4 = FUN_18058b250(fVar1,this->_currentFlatValue,0);
  if ((cVar4 == '\0') &&
     (__this_01 = this->super.super.OnChanged, __this_01 != (Helpers_Events_Event_o *)0x0
     )) {
    Helpers_Events_Event__Invoke(__this_01);
  }
  return;
}


// RVA 0x5fef00


void World_Stats_StatValueTypes_FlatStatValue__set_FlatValue
               (World_Stats_StatValueTypes_FlatStatValue_o *__this,float value,MethodInfo *method)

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


// RVA 0x5fec10


void World_Stats_StatValueTypes_FlatStatValue__DoEnableEnforcingRangeLimits
               (World_Stats_StatValueTypes_FlatStatValue_o *__this,MethodInfo *method)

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


// RVA 0x5fec20


float World_Stats_StatValueTypes_FlatStatValue__DoGetValue
                (World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this,MethodInfo *method)

{
  float fVar1;
  SafeVector2_o *pSVar2;
  code *pcVar3;
  float fVar4;
  
  if (this->super.super._ShouldEnforceRangeLimits_k__BackingField == false) {
    fVar4 = this->_currentPercentageValue;
  }
  else {
    pSVar2 = this->_minMaxRange;
    if (pSVar2 == (SafeVector2_o *)0x0) {
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      fVar4 = (float)(*pcVar3)();
      return fVar4;
    }
    fVar4 = (pSVar2->fields).x;
    fVar1 = this->_currentPercentageValue;
    if ((fVar4 <= fVar1) && (fVar4 = (pSVar2->fields).y, fVar1 <= fVar4)) {
      return fVar1;
    }
  }
  return fVar4;
}


// RVA 0x5fedc0


System_String_o *
World_Stats_StatValueTypes_FlatStatValue__GetStatText
          (World_Stats_StatValueTypes_FlatStatValue_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  float __this_00;
  
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            ((MoreMountains_InventoryEngine_Inventory_o *)__this,
             _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
  pSVar1 = System_Single__ToString(__this_00,_Str_0__);
  return pSVar1;
}


// RVA 0x5fed10


float World_Stats_StatValueTypes_FlatStatValue__GetCurrentNormalizedMaxAllowedValue
                (World_Stats_StatValueTypes_FlatStatValue_o *__this,MethodInfo *method)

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


// RVA 0x5fec70


void World_Stats_StatValueTypes_FlatStatValue__ForceToValue
               (World_Stats_StatValueTypes_FlatStatValue_o *__this,
               World_Stats_StatValueTypes_AStatValue_o *otherStatValue,MethodInfo *method)

{
  byte bVar1;
  
  if (otherStatValue != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
    bVar1 = (World_Stats_StatValueTypes_FlatStatValue_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (otherStatValue->klass->_2).naturalAligment) &&
       ((otherStatValue->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Stats_StatValueTypes_FlatStatValue_TypeInfo)) {
      World_Stats_StatValueTypes_FlatStatValue__set_FlatValue
                (__this,*(float *)&otherStatValue[1].klass);
    }
  }
  return;
}


// RVA 0x5fecf0


void World_Stats_StatValueTypes_FlatStatValue__ForceToValue
               (World_Stats_StatValueTypes_FlatStatValue_o *__this,
               World_Stats_StatValueTypes_FlatStatValue_o *other,MethodInfo *method)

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
  
  if (other == (World_Stats_StatValueTypes_FlatStatValue_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar7 = (other->fields)._currentFlatValue;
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


