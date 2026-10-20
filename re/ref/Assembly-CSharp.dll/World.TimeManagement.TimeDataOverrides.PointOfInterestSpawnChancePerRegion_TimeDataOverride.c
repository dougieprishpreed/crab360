// RVA 0x61d5a0


void World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride__ApplyToSnapshot
               (World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataSnapshot_o *currentSnapshot,MethodInfo *method)

{
  World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
  *pWVar1;
  code *pcVar2;
  
  if (((currentSnapshot != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
      (pWVar1 = (currentSnapshot->fields).PointOfInterestSpawnChancePerRegion,
      pWVar1 != (World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
                 *)0x0)) &&
     (__this != (World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
                 *)0x0)) {
    (pWVar1->fields)._chanceToSpawnPoiInRegion = this->_chanceToSpawnPoiInRegion;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61d5d0


void World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride__DumpCurrentData
               (World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
                *__this,System_Text_StringBuilder_o *stringBuilder,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *arg1;
  System_String_o *value;
  float afStackX_8 [2];
  
  afStackX_8[0] = this->_chanceToSpawnPoiInRegion;
  arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_8);
  value = System_String__Format(_Str__0____1_,_Str_ChanceToSpawnPoiInRegion,arg1);
  if (stringBuilder != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__AppendLine(stringBuilder,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61d670


void World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride___ctor
               (World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
                *__this,MethodInfo *method)

{
  this->_chanceToSpawnPoiInRegion = 0.1;
  return;
}


