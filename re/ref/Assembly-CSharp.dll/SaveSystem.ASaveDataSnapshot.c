// RVA 0x5a22a0


bool SaveSystem_ASaveDataSnapshot__get_IsDirty
               (System_Runtime_Serialization_DataMemberAttribute_o *__this,MethodInfo *method)

{
  return this->isRequired;
}


// RVA 0x5a22b0


void SaveSystem_ASaveDataSnapshot__set_IsDirty
               (System_Runtime_Serialization_DataMemberAttribute_o *__this,bool value,
               MethodInfo *method)

{
  this->isRequired = value;
  return;
}


// RVA 0x7b1d80


void SaveSystem_ASaveDataSnapshot__MarkDirty
               (UnityEngine_Localization_SmartFormat_Core_Parsing_Parser_o *__this,
               MethodInfo *method)

{
  this->m_AlphanumericSelectors = true;
  return;
}


// RVA 0x7b2090


bool SaveSystem_ASaveDataSnapshot__get_IsInExplorationMode
               (SaveSystem_ASaveDataSnapshot_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Application__get_isPlaying();
  if (!bVar1) {
    return bVar1;
  }
  bVar1 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (!bVar1) {
    return bVar1;
  }
  return (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty == 0;
}


// RVA 0x7b1e00


bool SaveSystem_ASaveDataSnapshot__get_IsInChallenge
               (SaveSystem_ASaveDataSnapshot_o *__this,MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  longlong lVar5;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (DAT_184bdf084 == '\0') {
    uStack_30 = &UNK_1807b1e19;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    uStack_30 = &UNK_1807b1e25;
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    DAT_184bdf084 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = &UNK_1807b1e41;
    func_0x00018044fe60();
  }
  uStack_30 = &UNK_1807b1e48;
  bVar3 = UnityEngine_Application__get_isPlaying();
  if (!bVar3) {
    return bVar3;
  }
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    uStack_30 = &UNK_1807b1e6d;
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    uStack_30 = &UNK_1807b1e89;
    lVar5 = FUN_18044d630(lVar5);
  }
  if (**(longlong **)(lVar5 + 0xb8) == 0) {
    uStack_30 = &UNK_1807b1ea8;
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  auStack_38 = (undefined1  [8])0x0;
  uStack_30._0_4_ = 0;
  uStack_30._4_1_ = false;
  uStack_30._5_3_ = 0;
  uStack_18._0_4_ = 0;
  uStack_18._4_4_ = 0;
  uStack_28._0_4_ = 0;
  uStack_28._4_4_ = 0;
  uStack_20._0_4_ = 0;
  uStack_20._4_1_ = false;
  uStack_20._5_3_ = 0;
  pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
  auStack_38 = (undefined1  [8])(pRVar1->_runData).fields._intendedRunSeed;
  uStack_30._0_4_ = (pRVar1->_runData).fields.Genetic_1;
  uStack_30._4_1_ = (pRVar1->_runData).fields.Genetic_2.fields.hasValue;
  uStack_30._5_3_ = *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1;
  uStack_28 = *(undefined8 *)&(pRVar1->_runData).fields.Genetic_2.fields.value;
  uStack_20._0_4_ = (pRVar1->_runData).fields.Challenge;
  uStack_20._4_1_ = (pRVar1->_runData).fields.ShouldPlayTutorial;
  uStack_20._5_3_ = *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d;
  uStack_18._0_4_ = (pRVar1->_runData).fields.TutorialStepIndex;
  uStack_18._4_4_ = *(undefined4 *)&(pRVar1->_runData).fields.field_0x24;
  bVar3 = GameFlow_RunData__get_IsChallenge((GameFlow_RunData_o *)auStack_38);
  if (!bVar3) {
    return bVar3;
  }
  bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  return bVar3;
}


// RVA 0x7b1eb0


bool SaveSystem_ASaveDataSnapshot__get_IsInEndless
               (SaveSystem_ASaveDataSnapshot_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  longlong lVar4;
  
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    return bVar2;
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (**(longlong **)(lVar4 + 0xb8) != 0) {
    return 0 < *(int *)(**(longlong **)(lVar4 + 0xb8) + 0x7c);
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7b1f90


bool SaveSystem_ASaveDataSnapshot__get_IsInExplorationModeOrChallenge
               (SaveSystem_ASaveDataSnapshot_o *__this,MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  longlong lVar5;
  undefined1 auStack_38 [8];
  undefined1 *puStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (DAT_184bdf083 == '\0') {
    puStack_30 = (undefined1 *)0x1807b1fa9;
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    DAT_184bdf083 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &LAB_1807b1fc5;
    func_0x00018044fe60();
  }
  puStack_30 = (undefined1 *)0x1807b1fcc;
  bVar3 = UnityEngine_Application__get_isPlaying();
  if (bVar3) {
    puStack_30 = (undefined1 *)0x1807b1fd7;
    bVar3 = RuntimeDataManager__get_IsInExplorationModeRun();
    if (bVar3) {
      return true;
    }
  }
  if (DAT_184bdf084 == '\0') {
    puStack_30 = (undefined1 *)0x1807b1ff7;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    puStack_30 = (undefined1 *)0x1807b2003;
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    DAT_184bdf084 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &LAB_1807b201f;
    func_0x00018044fe60();
  }
  puStack_30 = (undefined1 *)0x1807b2026;
  bVar3 = UnityEngine_Application__get_isPlaying();
  if (!bVar3) {
    return bVar3;
  }
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    puStack_30 = &LAB_1807b204b;
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    puStack_30 = &LAB_1807b2067;
    lVar5 = FUN_18044d630(lVar5);
  }
  if (**(longlong **)(lVar5 + 0xb8) != 0) {
    auStack_38 = (undefined1  [8])0x0;
    puStack_30 = (undefined1 *)0x0;
    uStack_18._0_4_ = 0;
    uStack_18._4_4_ = 0;
    uStack_28._0_4_ = 0;
    uStack_28._4_4_ = 0;
    uStack_20._0_4_ = 0;
    uStack_20._4_1_ = false;
    uStack_20._5_3_ = 0;
    pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
    auStack_38 = (undefined1  [8])(pRVar1->_runData).fields._intendedRunSeed;
    puStack_30._0_4_ = (pRVar1->_runData).fields.Genetic_1;
    puStack_30._4_1_ = (pRVar1->_runData).fields.Genetic_2.fields.hasValue;
    puStack_30._5_3_ = *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1;
    uStack_28 = *(undefined8 *)&(pRVar1->_runData).fields.Genetic_2.fields.value;
    uStack_20._0_4_ = (pRVar1->_runData).fields.Challenge;
    uStack_20._4_1_ = (pRVar1->_runData).fields.ShouldPlayTutorial;
    uStack_20._5_3_ = *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d;
    uStack_18._0_4_ = (pRVar1->_runData).fields.TutorialStepIndex;
    uStack_18._4_4_ = *(undefined4 *)&(pRVar1->_runData).fields.field_0x24;
    bVar3 = GameFlow_RunData__get_IsChallenge((GameFlow_RunData_o *)auStack_38);
    if (!bVar3) {
      return bVar3;
    }
    bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
    return bVar3;
  }
  puStack_30 = (undefined1 *)0x1807b2086;
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7b1f60


bool SaveSystem_ASaveDataSnapshot__get_IsInExplorationModeOrChallengeOrEndless
               (SaveSystem_ASaveDataSnapshot_o *__this,MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  longlong lVar5;
  undefined1 auStack_38 [8];
  undefined1 *puStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  puStack_30 = &UNK_1807b1f70;
  bVar3 = SaveSystem_ASaveDataSnapshot__get_IsInEndless(__this);
  if (bVar3) {
    return true;
  }
  if (DAT_184bdf083 == '\0') {
    puStack_30 = (undefined1 *)0x1807b1fa9;
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    DAT_184bdf083 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &LAB_1807b1fc5;
    func_0x00018044fe60();
  }
  puStack_30 = (undefined1 *)0x1807b1fcc;
  bVar3 = UnityEngine_Application__get_isPlaying();
  if (bVar3) {
    puStack_30 = (undefined1 *)0x1807b1fd7;
    bVar3 = RuntimeDataManager__get_IsInExplorationModeRun();
    if (bVar3) {
      return true;
    }
  }
  if (DAT_184bdf084 == '\0') {
    puStack_30 = (undefined1 *)0x1807b1ff7;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    puStack_30 = (undefined1 *)0x1807b2003;
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    DAT_184bdf084 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &LAB_1807b201f;
    func_0x00018044fe60();
  }
  puStack_30 = (undefined1 *)0x1807b2026;
  bVar3 = UnityEngine_Application__get_isPlaying();
  if (!bVar3) {
    return bVar3;
  }
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    puStack_30 = &LAB_1807b204b;
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    puStack_30 = &LAB_1807b2067;
    lVar5 = FUN_18044d630(lVar5);
  }
  if (**(longlong **)(lVar5 + 0xb8) != 0) {
    auStack_38 = (undefined1  [8])0x0;
    puStack_30 = (undefined1 *)0x0;
    uStack_18._0_4_ = 0;
    uStack_18._4_4_ = 0;
    uStack_28._0_4_ = 0;
    uStack_28._4_4_ = 0;
    uStack_20._0_4_ = 0;
    uStack_20._4_1_ = false;
    uStack_20._5_3_ = 0;
    pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
    auStack_38 = (undefined1  [8])(pRVar1->_runData).fields._intendedRunSeed;
    puStack_30._0_4_ = (pRVar1->_runData).fields.Genetic_1;
    puStack_30._4_1_ = (pRVar1->_runData).fields.Genetic_2.fields.hasValue;
    puStack_30._5_3_ = *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1;
    uStack_28 = *(undefined8 *)&(pRVar1->_runData).fields.Genetic_2.fields.value;
    uStack_20._0_4_ = (pRVar1->_runData).fields.Challenge;
    uStack_20._4_1_ = (pRVar1->_runData).fields.ShouldPlayTutorial;
    uStack_20._5_3_ = *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d;
    uStack_18._0_4_ = (pRVar1->_runData).fields.TutorialStepIndex;
    uStack_18._4_4_ = *(undefined4 *)&(pRVar1->_runData).fields.field_0x24;
    bVar3 = GameFlow_RunData__get_IsChallenge((GameFlow_RunData_o *)auStack_38);
    if (!bVar3) {
      return bVar3;
    }
    bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
    return bVar3;
  }
  puStack_30 = (undefined1 *)0x1807b2086;
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7b1d90


void SaveSystem_ASaveDataSnapshot___ctor(SaveSystem_ASaveDataSnapshot_o *__this,MethodInfo *method)

{
  System_DateTime_o SVar1;
  MethodInfo *in_R8;
  System_DateTime_Fields SStackX_8;
  
  SStackX_8._dateData = 0;
  SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
  SVar1 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
  this->OriginalCreationTime.fields._dateData = (uint64_t)SVar1.fields._dateData;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  return;
}


