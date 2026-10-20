// RVA 0x61ac80


void World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride__ApplyToSnapshot
               (World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataSnapshot_o *currentSnapshot,MethodInfo *method)

{
  World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o *pWVar1;
  code *pcVar2;
  
  if (((currentSnapshot != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
      (pWVar1 = (currentSnapshot->fields).MaxLifetimeFoodPerSpawner,
      pWVar1 != (World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o
                 *)0x0)) &&
     (__this != (World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o
                 *)0x0)) {
    (pWVar1->fields)._maxLifetimeFood.fields = this->_maxLifetimeFood.fields;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61acb0


void World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride__DumpCurrentData
               (World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o
                *__this,System_Text_StringBuilder_o *stringBuilder,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *arg1;
  System_String_o *value;
  UnityEngine_Vector2Int_Fields UStackX_8;
  
  UStackX_8 = this->_maxLifetimeFood.fields;
  arg1 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2Int_TypeInfo,&UStackX_8);
  value = System_String__Format(_Str__0____1_,_Str_MaxLifetimeFood,arg1);
  if (stringBuilder != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__AppendLine(stringBuilder,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61ad50


void World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride___ctor
               (World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o
                *__this,MethodInfo *method)

{
  this->_maxLifetimeFood.fields = (UnityEngine_Vector2Int_Fields)0xa00000003;
  return;
}


