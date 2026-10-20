// RVA 0x7d6e20


int32_t SaveSystem_CoreSaveDataSnapshot__get_TotalNumWins
                  (SaveSystem_CoreSaveDataSnapshot_o *__this,MethodInfo *method)

{
  return this->NumWinsByKills + this->NumWinsBySurviving;
}


// RVA 0x7d6de0


bool SaveSystem_CoreSaveDataSnapshot__get_HasUnlockedCodex
               (UnityEngine_Timeline_TrackAsset_o *__this,MethodInfo *method)

{
  return this->m_BlendsValid;
}


// RVA 0x7d6e60


void SaveSystem_CoreSaveDataSnapshot__set_HasUnlockedCodex
               (UnityEngine_Timeline_TrackAsset_o *__this,bool value,MethodInfo *method)

{
  this->m_BlendsValid = value;
  return;
}


// RVA 0x7d6e10


bool SaveSystem_CoreSaveDataSnapshot__get_HasUnlockedSplicing
               (System_Xml_Schema_SchemaElementDecl_o *__this,MethodInfo *method)

{
  return this->isAbstract;
}


// RVA 0x7d6e90


void SaveSystem_CoreSaveDataSnapshot__set_HasUnlockedSplicing
               (System_Xml_Schema_SchemaElementDecl_o *__this,bool value,MethodInfo *method)

{
  this->isAbstract = value;
  return;
}


// RVA 0x7d6e00


bool SaveSystem_CoreSaveDataSnapshot__get_HasUnlockedEndless
               (System_Xml_Schema_SchemaElementDecl_o *__this,MethodInfo *method)

{
  return this->isNillable;
}


// RVA 0x7d6e80


void SaveSystem_CoreSaveDataSnapshot__set_HasUnlockedEndless
               (System_Xml_Schema_SchemaElementDecl_o *__this,bool value,MethodInfo *method)

{
  this->isNillable = value;
  return;
}


// RVA 0x7d6df0


bool SaveSystem_CoreSaveDataSnapshot__get_HasUnlockedCosmetics
               (UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *__this,
               MethodInfo *method)

{
  return this->_flip_k__BackingField;
}


// RVA 0x7d6e70


void SaveSystem_CoreSaveDataSnapshot__set_HasUnlockedCosmetics
               (UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *__this,bool value,
               MethodInfo *method)

{
  this->_flip_k__BackingField = value;
  return;
}


// RVA 0x5e72d0


UnityEngine_InputForUI_EventModifiers_o
SaveSystem_CoreSaveDataSnapshot__get_RequestReviewState
          (UnityEngine_InputForUI_PointerEvent_o *__this,MethodInfo *method)

{
  return (UnityEngine_InputForUI_EventModifiers_Fields)
         (UnityEngine_InputForUI_EventModifiers_Fields)
         this->_eventModifiers_k__BackingField.fields._state;
}


// RVA 0x5e7310


void SaveSystem_CoreSaveDataSnapshot__set_RequestReviewState
               (UnityEngine_Tilemaps_Tile_o *__this,int32_t value,MethodInfo *method)

{
  this->m_Flags = value;
  return;
}


// RVA 0x5e72e0


bool SaveSystem_CoreSaveDataSnapshot__get_HasShownFinalisedAllChallengesPopup
               (UnityEngine_U2D_Animation_SpriteSkin_o *__this,MethodInfo *method)

{
  return this->m_ForceCpuDeformation;
}


// RVA 0x5e7320


void SaveSystem_CoreSaveDataSnapshot__set_HasShownFinalisedAllChallengesPopup
               (System_Xml_Schema_XmlSchemaElement_o *__this,bool value,MethodInfo *method)

{
  *(bool *)((longlong)&this->super.maxOccurs.fields.ulomidLE + 4) = value;
  return;
}


// RVA 0x6b8e10


bool SaveSystem_CoreSaveDataSnapshot__get_HasShownUnlockedAllAchievementsPopup
               (UnityEngine_Rendering_Universal_Light2D_o *__this,MethodInfo *method)

{
  return this->m_ShadowsEnabled;
}


// RVA 0x7d6e50


void SaveSystem_CoreSaveDataSnapshot__set_HasShownUnlockedAllAchievementsPopup
               (UnityEngine_Rendering_Universal_Light2D_o *__this,bool value,MethodInfo *method)

{
  this->m_ShadowsEnabled = value;
  return;
}


// RVA 0x5ec330


int32_t SaveSystem_CoreSaveDataSnapshot__get_BestExtinctionLevelReached
                  (Unity_Services_Core_RequestFailedException_o *__this,MethodInfo *method)

{
  return this->_ErrorCode_k__BackingField;
}


// RVA 0x5ec3a0


void SaveSystem_CoreSaveDataSnapshot__set_BestExtinctionLevelReached
               (BezierSolution_BezierPoint_o *__this,int32_t value,MethodInfo *method)

{
  this->_index_k__BackingField = value;
  return;
}


// RVA 0x7d6dc0


int32_t SaveSystem_CoreSaveDataSnapshot__get_BestTimeIntoExtinctionLevelReached
                  (UnityEngine_Splines_SplineInstantiate_o *__this,MethodInfo *method)

{
  return this->m_RotationOffset.fields.space;
}


// RVA 0x7d6e30


void SaveSystem_CoreSaveDataSnapshot__set_BestTimeIntoExtinctionLevelReached
               (UnityEngine_Rendering_Universal_Clipper_o *__this,int32_t value,MethodInfo *method)

{
  this->_LastIndex_k__BackingField = value;
  return;
}


// RVA 0x7d6dd0


bool SaveSystem_CoreSaveDataSnapshot__get_HasShownTamperPopup
               (SaveSystem_CoreSaveDataSnapshot_o *__this,MethodInfo *method)

{
  return this->_HasShownTamperPopup_k__BackingField;
}


// RVA 0x7d6e40


void SaveSystem_CoreSaveDataSnapshot__set_HasShownTamperPopup
               (SaveSystem_CoreSaveDataSnapshot_o *__this,bool value,MethodInfo *method)

{
  this->_HasShownTamperPopup_k__BackingField = value;
  return;
}


// RVA 0x7d6520


SaveSystem_CoreSaveDataSnapshot_o *
SaveSystem_CoreSaveDataSnapshot__Clone(SaveSystem_CoreSaveDataSnapshot_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Newtonsoft_Json_JsonSerializerSettings_o *__this_00;
  System_String_o *value;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  
  __this_00 = (Newtonsoft_Json_JsonSerializerSettings_o *)
              func_0x00018044fd60(Newtonsoft_Json_JsonSerializerSettings_TypeInfo);
  Newtonsoft_Json_JsonSerializerSettings___ctor(__this_00);
  if (__this_00 != (Newtonsoft_Json_JsonSerializerSettings_o *)0x0) {
    Newtonsoft_Json_JsonSerializerSettings__set_ObjectCreationHandling
              (__this_00,2);
    (*(__this->klass->vtable)._6_OnBeforeSerialize.methodPtr)(__this);
    value = Newtonsoft_Json_JsonConvert__SerializeObject((Il2CppObject *)__this);
    pSVar2 = (SaveSystem_CoreSaveDataSnapshot_o *)
             Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                       (value,__this_00,
                        _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<CoreSaveDataSnapshot>__
                       );
    if (pSVar2 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
      (*((Il2CppClass *)pSVar2->klass)->vtable[7].methodPtr)
                (pSVar2,((Il2CppClass *)pSVar2->klass)->vtable[7].method);
      (pSVar2->fields).super._IsDirty_k__BackingField =
           this->super._IsDirty_k__BackingField;
      return pSVar2;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (SaveSystem_CoreSaveDataSnapshot_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x7d6810


bool SaveSystem_CoreSaveDataSnapshot__TryFetchExistingPersonalBestRunRecords
               (SaveSystem_CoreSaveDataSnapshot_o *__this,int32_t difficulty,int32_t challenge,
               SaveSystem_PersonalRunRecords_o **runRecords,MethodInfo *method)

{
  System_Collections_Generic_List_ChallengeSavableData__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  SaveSystem_PersonalRunRecords_o *__this_00;
  Il2CppObject *pIVar4;
  longlong lVar5;
  Il2CppClass *pIVar6;
  int index;
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,challenge);
  __this_00 = (SaveSystem_PersonalRunRecords_o *)
              func_0x00018044fd60(SaveSystem_PersonalRunRecords_TypeInfo);
  (__this_00->fields).FastestTimeAchievedWin = 0x7fffffff;
  (__this_00->fields).LowestDamageTakenOnWin = 0x7fffffff;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method_00);
  *runRecords = __this_00;
  func_0x00018044ee10(runRecords,__this_00);
  if (challenge == 0) {
    lVar5 = 0x88;
    if (difficulty != 0) {
      lVar5 = 0x80;
    }
    pIVar6 = *(Il2CppClass **)((longlong)&__this->klass + lVar5);
code_r0x0001807d68b2:
    *runRecords = (SaveSystem_PersonalRunRecords_o *)pIVar6;
    func_0x00018044ee10(runRecords);
    return true;
  }
  index = 0;
  pSVar1 = this->UnlockableChallengesProgress;
  while (pSVar1 != (System_Collections_Generic_List_ChallengeSavableData__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = this->UnlockableChallengesProgress;
    if ((pSVar1 == (System_Collections_Generic_List_ChallengeSavableData__o *)0x0) ||
       (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<ChallengeSavableData>_get_Item__
                           ), pIVar4 == (Il2CppObject *)0x0)) break;
    if (*(int *)&pIVar4[1].klass == challenge) {
      pIVar6 = pIVar4[3].klass;
      goto code_r0x0001807d68b2;
    }
    index = index + 1;
    pSVar1 = this->UnlockableChallengesProgress;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7d6750


void SaveSystem_CoreSaveDataSnapshot__MarkSeenDynamicTutorialStep
               (SaveSystem_CoreSaveDataSnapshot_o *__this,int32_t tutorialStep,MethodInfo *method)

{
  System_Collections_Generic_List_ETutorialStep__o *list;
  bool bVar1;
  
  list = this->DynamicTutorialStepsSeen;
  bVar1 = ListExtensions__AddIfNotExists<Int32Enum>
                    ((System_Collections_Generic_IList_T__o *)list,tutorialStep,
                     _Method_ListExtensions_AddIfNotExists<ETutorialStep>__);
  if (bVar1) {
    SaveSystem_ASaveDataSnapshot__MarkDirty
              ((UnityEngine_Localization_SmartFormat_Core_Parsing_Parser_o *)__this);
  }
  return;
}


// RVA 0x7d6610


bool SaveSystem_CoreSaveDataSnapshot__HasSeenDynamicTutorialStep
               (SaveSystem_CoreSaveDataSnapshot_o *__this,int32_t tutorialStep,MethodInfo *method)

{
  System_Collections_Generic_List_ETutorialStep__o *pSVar1;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar4;
  int index;
  
  index = 0;
  pSVar1 = this->DynamicTutorialStepsSeen;
  while (pSVar1 != (System_Collections_Generic_List_ETutorialStep__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                this->DynamicTutorialStepsSeen;
    if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
    SVar4 = System_Collections_Generic_List<Color32>__get_Item
                      (__this_00,index,
                       _Method_System_Collections_Generic_List<ETutorialStep>_get_Item__);
    if (SVar4.fields ==
        (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)tutorialStep) {
      return true;
    }
    index = index + 1;
    pSVar1 = this->DynamicTutorialStepsSeen;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7d66c0


void SaveSystem_CoreSaveDataSnapshot__LockSplicingState
               (SaveSystem_CoreSaveDataSnapshot_o *__this,bool setSaveScumActive,MethodInfo *method)

{
  SeededRandom_Seed_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  
  bVar3 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                    (this->PreviousPressureRunSeed);
  if (bVar3) {
    pSVar1 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields._intendedRunSeed;
    if (pSVar1 == (SeededRandom_Seed_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pSVar4 = (System_String_o *)
             (*(pSVar1->klass->vtable)._3_ToString.methodPtr)
                       (pSVar1,(pSVar1->klass->vtable)._3_ToString.method);
    this->PreviousPressureRunSeed = pSVar4;
    func_0x00018044ee10(&this->PreviousPressureRunSeed,pSVar4);
  }
  if (setSaveScumActive) {
    this->SaveScumActive = true;
  }
  return;
}


// RVA 0x7d67e0


void SaveSystem_CoreSaveDataSnapshot__ResetSplicingState
               (SaveSystem_CoreSaveDataSnapshot_o *__this,MethodInfo *method)

{
  this->PreviousPressureRunSeed = (System_String_o *)0x0;
  func_0x00018044ee10(&this->PreviousPressureRunSeed,0);
  this->SaveScumActive = false;
  return;
}


// RVA 0x7d6940


void SaveSystem_CoreSaveDataSnapshot___ctor
               (SaveSystem_CoreSaveDataSnapshot_o *__this,MethodInfo *method)

{
  System_DateTime_o SVar1;
  Tutorial_TutorialSaveData_o *__this_00;
  SaveSystem_PersonalRunRecords_o *pSVar2;
  System_Collections_Generic_List_DifficultySavableData__o *__this_01;
  System_Collections_Generic_List_GeneticSavableData__o *__this_02;
  System_Collections_Generic_List_ChallengeSavableData__o *__this_03;
  System_Collections_Generic_List_AchievementSavableData__o *__this_04;
  SaveSystem_PoisEncounteredSaveData_o *__this_05;
  System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o *__this_06
  ;
  SaveSystem_BossesDefeatedSaveData_o *__this_07;
  System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o *__this_08;
  System_Collections_Generic_HashSet_EBossGroup__o *__this_09;
  SaveSystem_SpecializationsPickedSaveData_o *__this_10;
  System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
  *__this_11;
  System_Collections_Generic_List_ETutorialStep__o *__this_12;
  MethodInfo *method_00;
  
  __this_00 = (Tutorial_TutorialSaveData_o *)func_0x00018044fd60(Tutorial_TutorialSaveData_TypeInfo)
  ;
  method_00 = (MethodInfo *)0x0;
  SafeInt2___ctor((System_Xml_Linq_LineInfoEndElementAnnotation_o *)__this_00,0,0)
  ;
  this->GameplayTutorial = __this_00;
  func_0x00018044ee10(&this->GameplayTutorial);
  pSVar2 = (SaveSystem_PersonalRunRecords_o *)
           func_0x00018044fd60(SaveSystem_PersonalRunRecords_TypeInfo);
  (pSVar2->fields).FastestTimeAchievedWin = 0x7fffffff;
  (pSVar2->fields).LowestDamageTakenOnWin = 0x7fffffff;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar2,(System_Type_o *)0x0,
             method_00);
  this->RegularRunPersonalRunRecords = pSVar2;
  func_0x00018044ee10(&this->RegularRunPersonalRunRecords);
  pSVar2 = (SaveSystem_PersonalRunRecords_o *)
           func_0x00018044fd60(SaveSystem_PersonalRunRecords_TypeInfo);
  (pSVar2->fields).FastestTimeAchievedWin = 0x7fffffff;
  (pSVar2->fields).LowestDamageTakenOnWin = 0x7fffffff;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar2,(System_Type_o *)0x0,
             method_00);
  this->ExplorationModePersonalRunRecords = pSVar2;
  func_0x00018044ee10(&this->ExplorationModePersonalRunRecords,pSVar2);
  __this_01 = (System_Collections_Generic_List_DifficultySavableData__o *)
              func_0x00018044fd60(System_Collections_Generic_List<DifficultySavableData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<DifficultySavableData>__ctor__);
  this->UnlockableDifficultiesProgress = __this_01;
  func_0x00018044ee10(&this->UnlockableDifficultiesProgress,__this_01);
  __this_02 = (System_Collections_Generic_List_GeneticSavableData__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GeneticSavableData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<GeneticSavableData>__ctor__);
  this->UnlockableGeneticsProgress = __this_02;
  func_0x00018044ee10(&this->UnlockableGeneticsProgress,__this_02);
  __this_03 = (System_Collections_Generic_List_ChallengeSavableData__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ChallengeSavableData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
             _Method_System_Collections_Generic_List<ChallengeSavableData>__ctor__);
  this->UnlockableChallengesProgress = __this_03;
  func_0x00018044ee10(&this->UnlockableChallengesProgress,__this_03);
  __this_04 = (System_Collections_Generic_List_AchievementSavableData__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AchievementSavableData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_04,
             _Method_System_Collections_Generic_List<AchievementSavableData>__ctor__);
  this->UnlockableAchievementsProgress = __this_04;
  func_0x00018044ee10(&this->UnlockableAchievementsProgress,__this_04);
  __this_05 = (SaveSystem_PoisEncounteredSaveData_o *)
              func_0x00018044fd60(SaveSystem_PoisEncounteredSaveData_TypeInfo);
  if (DAT_184bdf0c2 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>_TypeInfo
                 );
    DAT_184bdf0c2 = '\x01';
  }
  __this_06 = (System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>_TypeInfo
                                    );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_06,
             _Method_System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>__ctor__
            );
  (__this_05->fields)._pois = __this_06;
  func_0x00018044ee10(&__this_05->fields);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_05,
             (System_Type_o *)0x0,method_00);
  this->PoisEncountered = __this_05;
  func_0x00018044ee10(&this->PoisEncountered,__this_05);
  __this_07 = (SaveSystem_BossesDefeatedSaveData_o *)
              func_0x00018044fd60(SaveSystem_BossesDefeatedSaveData_TypeInfo);
  if (DAT_184bdf0b9 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EBossGroup>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EBossGroup>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_TypeInfo
                 );
    DAT_184bdf0b9 = '\x01';
  }
  __this_08 = (System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_TypeInfo
                                    );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_08,
             _Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>__ctor__
            );
  (__this_07->fields)._bosses = __this_08;
  func_0x00018044ee10(&__this_07->fields,__this_08);
  __this_09 = (System_Collections_Generic_HashSet_EBossGroup__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EBossGroup>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_09,
             _Method_System_Collections_Generic_HashSet<EBossGroup>__ctor__);
  (__this_07->fields)._uniqueBossCategories = __this_09;
  func_0x00018044ee10(&(__this_07->fields)._uniqueBossCategories);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_07,
             (System_Type_o *)0x0,method_00);
  this->BossesDefeated = __this_07;
  func_0x00018044ee10(&this->BossesDefeated,__this_07);
  __this_10 = (SaveSystem_SpecializationsPickedSaveData_o *)
              func_0x00018044fd60(SaveSystem_SpecializationsPickedSaveData_TypeInfo);
  if (DAT_184bdf0c6 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>_TypeInfo
                 );
    DAT_184bdf0c6 = '\x01';
  }
  __this_11 = (System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>_TypeInfo
                                    );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_11,
             _Method_System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>__ctor__
            );
  (__this_10->fields)._specializations = __this_11;
  func_0x00018044ee10(&__this_10->fields);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_10,
             (System_Type_o *)0x0,method_00);
  this->SpecializationsPicked = __this_10;
  func_0x00018044ee10(&this->SpecializationsPicked,__this_10);
  __this_12 = (System_Collections_Generic_List_ETutorialStep__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ETutorialStep>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_12,
             _Method_System_Collections_Generic_List<ETutorialStep>__ctor__);
  this->DynamicTutorialStepsSeen = __this_12;
  func_0x00018044ee10(&this->DynamicTutorialStepsSeen);
  System_DateTime__get_Now();
  SVar1 = System_DateTime__ToUniversalTime((System_DateTime_o)&stack0x00000008);
  this->super.OriginalCreationTime.fields._dateData = (uint64_t)SVar1.fields._dateData;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  return;
}


