// RVA 0x61b6c0


void World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride__ApplyToSnapshot
               (World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataSnapshot_o *currentSnapshot,MethodInfo *method)

{
  World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o *pWVar1;
  code *pcVar2;
  
  if (((currentSnapshot != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
      (pWVar1 = (currentSnapshot->fields).NormalizedMaxEnemiesAllowed,
      pWVar1 != (World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o
                 *)0x0)) &&
     (__this != (World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o
                 *)0x0)) {
    (pWVar1->fields)._normalizedMaxEnemiesAllowed = this->_normalizedMaxEnemiesAllowed;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61b6f0


void World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride__DumpCurrentData
               (World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o
                *__this,System_Text_StringBuilder_o *stringBuilder,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  longlong lVar4;
  float afStackX_8 [2];
  int32_t aiStackX_10 [2];
  
  afStackX_8[0] = this->_normalizedMaxEnemiesAllowed;
  pIVar2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_8);
  pSVar3 = System_String__Format
                     (_Str__0____1_,_Str_NormalizedMaxEnemiesAllowed,pIVar2);
  if (stringBuilder != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Append(stringBuilder,pSVar3);
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar4 + 0xb8) !=
        (World_Characters_Enemies_EnemyDirector_o *)0x0) {
      aiStackX_10[0] =
           World_Characters_Enemies_EnemyDirector__get_MaxNumEnemiesAllowed
                     ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar4 + 0xb8));
      pIVar2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
      pSVar3 = System_String__Format
                         (_Str___meaning__0__allowed_at_this_moment_on_this_Difficulty_,pIVar2);
      System_Text_StringBuilder__Append(stringBuilder,pSVar3);
      System_Text_StringBuilder__AppendLine(stringBuilder);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61b830


void World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride___ctor
               (World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData_ModificationData_o
                *__this,MethodInfo *method)

{
  this->_speedModifier = 1.0;
  return;
}


