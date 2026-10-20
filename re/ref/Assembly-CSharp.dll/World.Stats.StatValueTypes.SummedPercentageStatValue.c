// RVA 0x60bf80


void World_Stats_StatValueTypes_SummedPercentageStatValue___ctor
               (World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this,float value,float min
               ,float max,MethodInfo *method)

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
  fVar7 = max;
  if (max < min) {
    fVar7 = min;
    min = max;
  }
  pSVar5 = (SafeVector2_o *)func_0x00018044fd60(SafeVector2_TypeInfo);
  SafeVector2___ctor(pSVar5,min,fVar7);
  this->_minMaxRange = pSVar5;
  func_0x00018044ee10(&this->_minMaxRange);
  __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
              this->super.super._multiplierModifier;
  fVar7 = value - this->_currentPercentageValue;
  if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar7 = extraout_XMM0_Da * fVar7;
  }
  bVar2 = this->super.super._ShouldEnforceRangeLimits_k__BackingField;
  fVar1 = this->_currentPercentageValue;
  fVar7 = fVar7 + fVar1;
  this->_currentPercentageValue = fVar7;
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
    this->_currentPercentageValue = fVar6;
  }
  cVar4 = FUN_18058b250(fVar1,this->_currentPercentageValue,0);
  if ((cVar4 == '\0') &&
     (__this_01 = this->super.super.OnChanged, __this_01 != (Helpers_Events_Event_o *)0x0
     )) {
    Helpers_Events_Event__Invoke(__this_01);
  }
  return;
}


// RVA 0x60c050


void World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
               (World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this,float value,
               MethodInfo *method)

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
  fVar7 = value - this->_currentPercentageValue;
  if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar7 = extraout_XMM0_Da * fVar7;
  }
  bVar2 = this->super.super._ShouldEnforceRangeLimits_k__BackingField;
  fVar1 = this->_currentPercentageValue;
  fVar7 = fVar7 + fVar1;
  this->_currentPercentageValue = fVar7;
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
    this->_currentPercentageValue = fVar6;
  }
  cVar5 = FUN_18058b250(fVar1,this->_currentPercentageValue,0);
  if ((cVar5 == '\0') &&
     (__this_01 = this->super.super.OnChanged, __this_01 != (Helpers_Events_Event_o *)0x0
     )) {
    Helpers_Events_Event__Invoke(__this_01);
  }
  return;
}


// RVA 0x60bd80


void World_Stats_StatValueTypes_SummedPercentageStatValue__DoEnableEnforcingRangeLimits
               (World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this,MethodInfo *method)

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
  
  fVar7 = this->_currentPercentageValue;
  __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
              this->super.super._multiplierModifier;
  fVar7 = fVar7 - this->_currentPercentageValue;
  if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar7 = extraout_XMM0_Da * fVar7;
  }
  bVar2 = this->super.super._ShouldEnforceRangeLimits_k__BackingField;
  fVar1 = this->_currentPercentageValue;
  fVar7 = fVar7 + fVar1;
  this->_currentPercentageValue = fVar7;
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
    this->_currentPercentageValue = fVar6;
  }
  cVar5 = FUN_18058b250(fVar1,this->_currentPercentageValue,0);
  if ((cVar5 == '\0') &&
     (__this_01 = this->super.super.OnChanged, __this_01 != (Helpers_Events_Event_o *)0x0
     )) {
    Helpers_Events_Event__Invoke(__this_01);
  }
  return;
}


// RVA 0x60bee0


System_String_o *
World_Stats_StatValueTypes_SummedPercentageStatValue__GetStatText
          (World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t number;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_IndexOutOfRangeException_o *pSVar6;
  System_String_o *pSVar7;
  float extraout_XMM0_Da;
  
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            ((MoreMountains_InventoryEngine_Inventory_o *)__this,
             _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
  number = FUN_1805db360(extraout_XMM0_Da * 100.0);
  pSVar3 = StringExtensions__ToStringFast(number);
  pSVar7 = _Str__;
  if ((pSVar3 == (System_String_o *)0x0) || ((pSVar3->fields)._stringLength == 0)) {
    if ((_Str__ != (System_String_o *)0x0) && ((_Str__->fields)._stringLength != 0)) {
      return _Str__;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((_Str__ == (System_String_o *)0x0) || ((_Str__->fields)._stringLength == 0)) {
    return pSVar3;
  }
  iVar1 = (pSVar3->fields)._stringLength;
  pSVar4 = (System_String_o *)func_0x000180474550((_Str__->fields)._stringLength + iVar1,_Str__,0);
  if (pSVar4 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar2)();
    return pSVar7;
  }
  if ((pSVar3->fields)._stringLength <= (pSVar4->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar4->fields)._firstChar,(uint8_t *)&(pSVar3->fields)._firstChar,
               (pSVar3->fields)._stringLength * 2);
    if ((pSVar7->fields)._stringLength <= (pSVar4->fields)._stringLength - iVar1) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar4->fields)._firstChar + iVar1),
                 (uint8_t *)&(pSVar7->fields)._firstChar,(pSVar7->fields)._stringLength * 2);
      return pSVar4;
    }
    uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    System_IndexOutOfRangeException___ctor(pSVar6);
    uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar6,uVar5);
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar2)();
    return pSVar7;
  }
  uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
  System_IndexOutOfRangeException___ctor(pSVar6);
  uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar6,uVar5);
  pcVar2 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar2)();
  return pSVar7;
}


// RVA 0x60be30


float World_Stats_StatValueTypes_SummedPercentageStatValue__GetCurrentNormalizedMaxAllowedValue
                (World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this,MethodInfo *method)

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


// RVA 0x60bd90


void World_Stats_StatValueTypes_SummedPercentageStatValue__ForceToValue
               (World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this,
               World_Stats_StatValueTypes_AStatValue_o *otherStatValue,MethodInfo *method)

{
  byte bVar1;
  
  if (otherStatValue != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
    bVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (otherStatValue->klass->_2).naturalAligment) &&
       ((otherStatValue->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo)) {
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this,*(float *)&otherStatValue[1].klass);
    }
  }
  return;
}


// RVA 0x60be10


void World_Stats_StatValueTypes_SummedPercentageStatValue__ForceToValue
               (World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this,
               World_Stats_StatValueTypes_SummedPercentageStatValue_o *other,MethodInfo *method)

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
  
  if (other == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar7 = (other->fields)._currentPercentageValue;
  __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
              this->super.super._multiplierModifier;
  fVar7 = fVar7 - this->_currentPercentageValue;
  if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar7 = extraout_XMM0_Da * fVar7;
  }
  bVar2 = this->super.super._ShouldEnforceRangeLimits_k__BackingField;
  fVar1 = this->_currentPercentageValue;
  fVar7 = fVar7 + fVar1;
  this->_currentPercentageValue = fVar7;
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
    this->_currentPercentageValue = fVar6;
  }
  cVar5 = FUN_18058b250(fVar1,this->_currentPercentageValue,0);
  if ((cVar5 == '\0') &&
     (__this_01 = this->super.super.OnChanged, __this_01 != (Helpers_Events_Event_o *)0x0
     )) {
    Helpers_Events_Event__Invoke(__this_01);
  }
  return;
}


