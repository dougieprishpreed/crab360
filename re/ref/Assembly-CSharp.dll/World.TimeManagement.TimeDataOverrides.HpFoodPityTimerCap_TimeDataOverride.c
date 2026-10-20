// RVA 0x619cc0


void World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride__CopyFrom
               (World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
                        *other,MethodInfo *method)

{
  code *pcVar1;
  
  if (other != (World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
                *)0x0) {
    this->_chanceToSpawnPoiInRegion = (other->fields)._chanceToSpawnPoiInRegion;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x619c90


void World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride__ApplyToSnapshot
               (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *__this
               ,World_TimeManagement_TimeDataSnapshot_o *currentSnapshot,MethodInfo *method)

{
  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *pWVar1;
  code *pcVar2;
  
  if (((currentSnapshot != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
      (pWVar1 = (currentSnapshot->fields).HpFoodPityTimerCap,
      pWVar1 != (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *)0x0)
      ) && (__this != (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o
                       *)0x0)) {
    (pWVar1->fields)._hpFoodPityTimerCap = this->_hpFoodPityTimerCap;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x619ce0


void World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride__DumpCurrentData
               (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *__this
               ,System_Text_StringBuilder_o *stringBuilder,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *arg1;
  System_String_o *value;
  float afStackX_8 [2];
  
  afStackX_8[0] = this->_hpFoodPityTimerCap;
  arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_8);
  value = System_String__Format(_Str__0____1_,_Str_HpFoodPityTimerCap,arg1);
  if (stringBuilder != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__AppendLine(stringBuilder,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x619d80


void World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride___ctor
               (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *__this
               ,MethodInfo *method)

{
  this->_hpFoodPityTimerCap = 0.5;
  return;
}


