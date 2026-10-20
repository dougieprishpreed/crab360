// RVA 0x6199f0


TMPro_MarkPositionAdjustment_o
World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride__get_SpawnDelayRange
          (TMPro_MarkToMarkAdjustmentRecord_o *__this,MethodInfo *method)

{
  return (TMPro_MarkPositionAdjustment_o)this->m_CombiningMarkPositionAdjustment.fields;
}


// RVA 0x619900


void World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride__CopyFrom
               (World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o
                        *other,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  
  if (other != (World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o *)
               0x0) {
    fVar1 = (other->fields)._numMushroomsPerRegion.fields.y;
    this->_numMushroomsPerRegion.fields.x =
         (other->fields)._numMushroomsPerRegion.fields.x;
    this->_numMushroomsPerRegion.fields.y = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6198c0


void World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride__ApplyToSnapshot
               (World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataSnapshot_o *currentSnapshot,MethodInfo *method)

{
  float fVar1;
  World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  
  if (((currentSnapshot != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
      (pWVar2 = (currentSnapshot->fields).FoodProviderSpawnTimesTime,
      pWVar2 != (World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o *)
                0x0)) &&
     (__this != (World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o *)
                0x0)) {
    fVar1 = this->_spawnDelayRange.fields.y;
    (pWVar2->fields)._spawnDelayRange.fields.x = this->_spawnDelayRange.fields.x;
    (pWVar2->fields)._spawnDelayRange.fields.y = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x619930


void World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride__DumpCurrentData
               (World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o
                *__this,System_Text_StringBuilder_o *stringBuilder,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *arg1;
  System_String_o *value;
  UnityEngine_Vector2_Fields UStackX_8;
  
  UStackX_8 = this->_spawnDelayRange.fields;
  arg1 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,&UStackX_8);
  value = System_String__Format(_Str__0____1_,_Str_SpawnDelayRange,arg1);
  if (stringBuilder != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__AppendLine(stringBuilder,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6199d0


void World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride___ctor
               (World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o
                *__this,MethodInfo *method)

{
  this->_spawnDelayRange.fields.x = 1.0;
  this->_spawnDelayRange.fields.y = 5.0;
  return;
}


