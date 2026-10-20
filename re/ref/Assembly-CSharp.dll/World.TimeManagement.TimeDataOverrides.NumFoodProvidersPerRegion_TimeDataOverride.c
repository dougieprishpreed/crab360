// RVA 0x61ba60


float World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride__get_NumFoodProvidersPerRegion
                (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o
                 *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityRandomExtensions__GetRandomValueInRange
                    ((UnityEngine_Vector2Int_o)
                     this->_numFoodProvidersPerRegionRange.fields);
  return (float)iVar1;
}


// RVA 0x61b960


void World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride__CopyFrom
               (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o
                        *other,MethodInfo *method)

{
  code *pcVar1;
  
  if (other != (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o
                *)0x0) {
    this->_numFoodProvidersPerRegion = (other->fields)._numFoodProvidersPerRegion;
    this->_numFoodProvidersPerRegionRange.fields =
         (other->fields)._numFoodProvidersPerRegionRange.fields;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61b930


void World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride__ApplyToSnapshot
               (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataSnapshot_o *currentSnapshot,MethodInfo *method)

{
  World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o *pWVar1;
  code *pcVar2;
  
  if (((currentSnapshot != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
      (pWVar1 = (currentSnapshot->fields).NumFoodProvidersPerRegion,
      pWVar1 != (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o
                 *)0x0)) &&
     (__this != (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o
                 *)0x0)) {
    (pWVar1->fields)._numFoodProvidersPerRegion = this->_numFoodProvidersPerRegion;
    (pWVar1->fields)._numFoodProvidersPerRegionRange.fields =
         this->_numFoodProvidersPerRegionRange.fields;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61b990


void World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride__DumpCurrentData
               (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o
                *__this,System_Text_StringBuilder_o *stringBuilder,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  Il2CppObject *arg1;
  System_String_o *value;
  float afStackX_8 [2];
  
  iVar2 = UnityRandomExtensions__GetRandomValueInRange
                    ((UnityEngine_Vector2Int_o)
                     this->_numFoodProvidersPerRegionRange.fields);
  afStackX_8[0] = (float)iVar2;
  arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_8);
  value = System_String__Format(_Str__0____1_,_Str_NumFoodProvidersPerRegion,arg1)
  ;
  if (stringBuilder != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__AppendLine(stringBuilder,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61ba30


void World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride___ctor
               (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o
                *__this,MethodInfo *method)

{
  this->_numFoodProvidersPerRegionRange.fields =
       (UnityEngine_Vector2Int_Fields)0x200000001;
  this->_numFoodProvidersPerRegion = 1.5;
  return;
}


