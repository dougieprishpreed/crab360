// RVA 0x60e8e0


bool World_Events_ASpawnBoss_Event__get_WillEndGame
               (World_Events_ASpawnBoss_Event_o *__this,MethodInfo *method)

{
  if (this->_bossTimeOutOrDeathResult == 3) {
    return true;
  }
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
    return false;
  }
  return this->_bossTimeOutOrDeathResult == 2;
}


// RVA 0x60e610


void World_Events_ASpawnBoss_Event__Initialize
               (World_Events_ASpawnBoss_Event_o *__this,MethodInfo *method)

{
  this->_triggerState = 0;
  return;
}


// RVA 0x60e630


void World_Events_ASpawnBoss_Event__TriggerCountdown
               (World_Events_ASpawnBoss_Event_o *__this,MethodInfo *method)

{
  World_Events_ASpawnBoss_Event_c *pWVar1;
  code *pcVar2;
  System_Collections_Generic_IEnumerable_T__o *values;
  System_String_o *pSVar3;
  System_Type_o *pSVar4;
  Il2CppObject *pIVar5;
  longlong lVar6;
  float timeoutDuration;
  float afStackX_8 [2];
  
  if (this->_triggerState != 0) {
    pSVar4 = System_Object__GetType((Il2CppObject *)__this);
    afStackX_8[0] = (float)this->_triggerState;
    pIVar5 = (Il2CppObject *)
             func_0x00018044ede0(World_Events_ASpawnBoss_Event_ETriggerState_TypeInfo,afStackX_8);
    pSVar3 = System_String__Format
                       (_Str__Event___0__Unable_to_start_countdown_due_to_state_being____,
                        (Il2CppObject *)pSVar4,pIVar5);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar3);
    return;
  }
  pWVar1 = __this->klass;
  this->_triggerState = 1;
  values = (System_Collections_Generic_IEnumerable_T__o *)
           (*(code *)pWVar1[1]._1.image)(__this,pWVar1[1]._1.gc_desc);
  if (this->_bossTimeOutOrDeathResult == 2) {
    if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField != false) {
      timeoutDuration = this->_timeoutDurationForConferenceMode;
      goto LAB_18060e74f;
    }
  }
  timeoutDuration = this->_timeoutDuration;
LAB_18060e74f:
  pSVar3 = System_String__Join<BossSpawnInfo>
                     (_Str___,values,_Method_System_String_Join<BossSpawnInfo>__);
  pSVar4 = System_Object__GetType((Il2CppObject *)__this);
  afStackX_8[0] = timeoutDuration;
  pIVar5 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_8);
  pSVar3 = System_String__Format
                     (_Str__Event___0__Requesting_to_spawn_boss___1__with_timeout_durat,
                      (Il2CppObject *)pSVar4,(Il2CppObject *)pSVar3,pIVar5);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar3);
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar6 + 0xb8) !=
      (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    World_Characters_Enemies_EnemyDirector__RequestSpawnRealBosses
              ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar6 + 0xb8),
               (System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *)values,
               this->_bossTimeOutOrDeathResult,timeoutDuration);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60e620


void World_Events_ASpawnBoss_Event__RunEvent
               (World_Events_ASpawnBoss_Event_o *__this,MethodInfo *method)

{
  World_Events_ASpawnBoss_Event_c *pWVar1;
  code *pcVar2;
  System_Collections_Generic_IEnumerable_T__o *values;
  System_String_o *pSVar3;
  System_Type_o *pSVar4;
  Il2CppObject *pIVar5;
  longlong lVar6;
  float timeoutDuration;
  float afStackX_8 [2];
  
  if (this->_triggerState != 0) {
    pSVar4 = System_Object__GetType((Il2CppObject *)__this);
    afStackX_8[0] = (float)this->_triggerState;
    pIVar5 = (Il2CppObject *)
             func_0x00018044ede0(World_Events_ASpawnBoss_Event_ETriggerState_TypeInfo,afStackX_8);
    pSVar3 = System_String__Format
                       (_Str__Event___0__Unable_to_start_countdown_due_to_state_being____,
                        (Il2CppObject *)pSVar4,pIVar5);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar3);
    return;
  }
  pWVar1 = __this->klass;
  this->_triggerState = 1;
  values = (System_Collections_Generic_IEnumerable_T__o *)
           (*(code *)pWVar1[1]._1.image)(__this,pWVar1[1]._1.gc_desc);
  if (this->_bossTimeOutOrDeathResult == 2) {
    if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField != false) {
      timeoutDuration = this->_timeoutDurationForConferenceMode;
      goto LAB_18060e74f;
    }
  }
  timeoutDuration = this->_timeoutDuration;
LAB_18060e74f:
  pSVar3 = System_String__Join<BossSpawnInfo>
                     (_Str___,values,_Method_System_String_Join<BossSpawnInfo>__);
  pSVar4 = System_Object__GetType((Il2CppObject *)__this);
  afStackX_8[0] = timeoutDuration;
  pIVar5 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_8);
  pSVar3 = System_String__Format
                     (_Str__Event___0__Requesting_to_spawn_boss___1__with_timeout_durat,
                      (Il2CppObject *)pSVar4,(Il2CppObject *)pSVar3,pIVar5);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar3);
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar6 + 0xb8) !=
      (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    World_Characters_Enemies_EnemyDirector__RequestSpawnRealBosses
              ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar6 + 0xb8),
               (System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *)values,
               this->_bossTimeOutOrDeathResult,timeoutDuration);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60e8c0


void World_Events_ASpawnBoss_Event___ctor
               (World_Events_SpawnSpecificBoss_Event_o *__this,MethodInfo *method)

{
  this->super._timeoutDuration = 60.0;
  this->super._timeoutDurationForConferenceMode = 120.0;
  return;
}


