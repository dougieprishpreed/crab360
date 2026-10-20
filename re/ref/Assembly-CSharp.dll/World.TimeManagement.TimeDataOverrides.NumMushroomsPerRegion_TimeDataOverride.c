// RVA 0x61bb70


void World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride__ApplyToSnapshot
               (World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataSnapshot_o *currentSnapshot,MethodInfo *method)

{
  float fVar1;
  World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  
  if (((currentSnapshot != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
      (pWVar2 = (currentSnapshot->fields).NumMushroomsPerRegion,
      pWVar2 != (World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o *)
                0x0)) &&
     (__this != (World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o *)
                0x0)) {
    fVar1 = this->_numMushroomsPerRegion.fields.y;
    (pWVar2->fields)._numMushroomsPerRegion.fields.x =
         this->_numMushroomsPerRegion.fields.x;
    (pWVar2->fields)._numMushroomsPerRegion.fields.y = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61bbb0


void World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride__DumpCurrentData
               (World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o
                *__this,System_Text_StringBuilder_o *stringBuilder,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *arg1;
  System_String_o *value;
  UnityEngine_Vector2_Fields UStackX_8;
  
  UStackX_8 = this->_numMushroomsPerRegion.fields;
  arg1 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,&UStackX_8);
  value = System_String__Format(_Str__0____1_,_Str_NumMushroomsPerRegion,arg1);
  if (stringBuilder != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__AppendLine(stringBuilder,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61bc50


void World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride___ctor
               (World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o
                *__this,MethodInfo *method)

{
  this->_numMushroomsPerRegion.fields.x = 0.0;
  this->_numMushroomsPerRegion.fields.y = 1.0;
  return;
}


