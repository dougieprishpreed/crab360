// RVA 0x61b840


void World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride__ApplyToSnapshot
               (World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *__this,
               World_TimeManagement_TimeDataSnapshot_o *currentSnapshot,MethodInfo *method)

{
  World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *pWVar1;
  code *pcVar2;
  
  if (((currentSnapshot != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
      (pWVar1 = (currentSnapshot->fields).NumEnemiesSpawned,
      pWVar1 != (World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *)0x0))
     && (__this != (World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *)
                   0x0)) {
    (pWVar1->fields)._numEnemiesPerRegion.fields = this->_numEnemiesPerRegion.fields;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61b870


void World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride__DumpCurrentData
               (World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *__this,
               System_Text_StringBuilder_o *stringBuilder,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *arg1;
  System_String_o *value;
  UnityEngine_Vector2Int_Fields UStackX_8;
  
  UStackX_8 = this->_numEnemiesPerRegion.fields;
  arg1 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2Int_TypeInfo,&UStackX_8);
  value = System_String__Format(_Str__0____1_,_Str_NumEnemiesPerRegion,arg1);
  if (stringBuilder != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__AppendLine(stringBuilder,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61b910


void World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride___ctor
               (World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *__this,
               MethodInfo *method)

{
  this->_numEnemiesPerRegion.fields = (UnityEngine_Vector2Int_Fields)0xa00000002;
  return;
}


