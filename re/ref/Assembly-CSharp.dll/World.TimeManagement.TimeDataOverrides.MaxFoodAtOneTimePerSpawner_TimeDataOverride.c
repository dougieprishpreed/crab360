// RVA 0x61aba0


void World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride__CopyFrom
               (World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o
                        *other,MethodInfo *method)

{
  code *pcVar1;
  
  if (other != (World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o *)
               0x0) {
    this->_numMapElementsPerRegion.fields =
         (other->fields)._numMapElementsPerRegion.fields;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61ab70


void World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride__ApplyToSnapshot
               (World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataSnapshot_o *currentSnapshot,MethodInfo *method)

{
  World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o *pWVar1;
  code *pcVar2;
  
  if (((currentSnapshot != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
      (pWVar1 = (currentSnapshot->fields).MaxFoodAtOneTimePerSpawner,
      pWVar1 != (World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o
                 *)0x0)) &&
     (__this != (World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o
                 *)0x0)) {
    (pWVar1->fields)._maxFoodAtOneTime.fields = this->_maxFoodAtOneTime.fields;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61abc0


void World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride__DumpCurrentData
               (World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o
                *__this,System_Text_StringBuilder_o *stringBuilder,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *arg1;
  System_String_o *value;
  UnityEngine_Vector2Int_Fields UStackX_8;
  
  UStackX_8 = this->_maxFoodAtOneTime.fields;
  arg1 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2Int_TypeInfo,&UStackX_8);
  value = System_String__Format(_Str__0____1_,_Str_MaxFoodAtOneTime,arg1);
  if (stringBuilder != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__AppendLine(stringBuilder,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61ac60


void World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride___ctor
               (World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o
                *__this,MethodInfo *method)

{
  this->_maxFoodAtOneTime.fields = (UnityEngine_Vector2Int_Fields)0x400000002;
  return;
}


