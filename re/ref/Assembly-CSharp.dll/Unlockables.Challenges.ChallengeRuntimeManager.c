// RVA 0x7ba300


Unlockables_Challenges_ChallengeTreeStructure_o *
Unlockables_Challenges_ChallengeRuntimeManager__get_ChallengeTreeStructure
          (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  Unlockables_Challenges_ChallengeTreeStructure_o *pUVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._challengeTreeStructure;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar3 = (Unlockables_Challenges_ChallengeTreeStructure_o *)(*pcVar1)();
  return pUVar3;
}


// RVA 0x7ba330


System_String_o *
Unlockables_Challenges_ChallengeRuntimeManager__get_FutureContentChallenge
          (Newtonsoft_Json_Converters_XmlDeclarationWrapper_o *__this,MethodInfo *method)

{
  System_Xml_XmlDeclaration_o *pSVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  pSVar1 = this->_declaration;
  if (pSVar1 != (System_Xml_XmlDeclaration_o *)0x0) {
    return (pSVar1->fields).version;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x7b8550


void Unlockables_Challenges_ChallengeRuntimeManager__ContinueAwake
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar3;
  System_Action_o *pSVar4;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  
  if (cRam0000000184bdef72 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_ContinueAwake__
                 );
    il2cpp_init_metadata(&System_Action<ERunEndReason>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Unlockables_Challenges_ChallengeRuntimeManager_OnBeforeMapSetupStarted__);
    il2cpp_init_metadata(&Method_Unlockables_Challenges_ChallengeRuntimeManager_OnBeforePlayerSpawned__);
    il2cpp_init_metadata(&Method_Unlockables_Challenges_ChallengeRuntimeManager_OnGameplayEnded__);
    il2cpp_init_metadata(&Method_Unlockables_Challenges_ChallengeRuntimeManager_OnPlayerWon__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdef72 = '\x01';
  }
  Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__ContinueAwake
            ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
              *)__this,
             _Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_ContinueAwake__
            );
  pHVar1 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar2 = World_WorldEvents_TypeInfo->static_fields->BeforePlayerSpawned;
  pSVar4 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar4,false,2);
    pHVar1 = this->_eventBinder;
    pHVar2 = World_WorldEvents_TypeInfo->static_fields->BeforeMapSetupStarted;
    pSVar4 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar4,false,2);
      pHVar1 = this->_eventBinder;
      pHVar2 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
      pSVar4 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar4,false,2);
        pHVar1 = this->_eventBinder;
        source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 World_WorldEvents_TypeInfo->static_fields->PlayerWon;
        __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *
                    )func_0x00018044fd60(System_Action<ERunEndReason>_TypeInfo);
        System_Action<int>___ctor
                  (__this_00,(Il2CppObject *)__this,
                   _Method_Unlockables_Challenges_ChallengeRuntimeManager_OnPlayerWon__);
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,source,(System_Action_T0__T1__T2__T3__o *)__this_00,false,2,
                     _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b87b0


void Unlockables_Challenges_ChallengeRuntimeManager__ContinueOnDestroy
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bdef73 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_ContinueOnDestroy__
                 );
    cRam0000000184bdef73 = '\x01';
  }
  Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__ContinueOnDestroy
            ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
              *)__this,
             _Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_ContinueOnDestroy__
            );
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b96d0


void Unlockables_Challenges_ChallengeRuntimeManager__OnBeforePlayerSpawned
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,MethodInfo *method)

{
  int32_t type;
  Unlockables_Challenges_ChallengesUnlockableInfoHolder_o *__this_00;
  Il2CppClass *pIVar1;
  TriggerWhenReadyEvent_o *__this_01;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *parent;
  Unlockables_Challenges_AChallengeRuntimeLogic_o *pUVar4;
  System_Action_o *callback;
  System_Type_o *arg0;
  undefined8 uVar5;
  Il2CppObject *arg1;
  System_String_o *pSVar6;
  System_Exception_o *__this_02;
  int32_t aiStackX_18 [2];
  Il2CppObject *pIStackX_20;
  
  if (cRam0000000184bdef74 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableInfoHolder<EChallenge__ChallengeUnlockableInfoEntry>_TryGetData__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_get_UnlockRequirementsData__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Unlockables_Challenges_ChallengeRuntimeManager_OnGameReady__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<AChallengeRuntimeLogic>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdef74 = '\x01';
  }
  pIStackX_20 = (Il2CppObject *)0x0;
  type = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
  if (type == 0) {
    return;
  }
  __this_00 = this->super._data;
  if (__this_00 == (Unlockables_Challenges_ChallengesUnlockableInfoHolder_o *)0x0) {
DAT_1807b98d5:
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = Unlockables_AUnlockableInfoHolder<Int32Enum__object>__TryGetData
                    ((Unlockables_AUnlockableInfoHolder_TType__TNonSavedData__o *)__this_00,type,
                     &pIStackX_20,
                     _Method_Unlockables_AUnlockableInfoHolder<EChallenge__ChallengeUnlockableInfoEntry>_TryGetData__
                    );
  if ((bVar3) && (pIStackX_20 != (Il2CppObject *)0x0)) {
    pIVar1 = pIStackX_20[8].klass;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      if (pIStackX_20 != (Il2CppObject *)0x0) {
        pIVar1 = pIStackX_20[8].klass;
        parent = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        pUVar4 = (Unlockables_Challenges_AChallengeRuntimeLogic_o *)
                 UnityEngine_Object__Instantiate<object>
                           ((Il2CppObject *)pIVar1,parent,
                            _Method_UnityEngine_Object_Instantiate<AChallengeRuntimeLogic>__);
        this->_currentChallengeRuntimeLogic = pUVar4;
        func_0x00018044ee10(&this->_currentChallengeRuntimeLogic,pUVar4);
        pUVar4 = this->_currentChallengeRuntimeLogic;
        if (pUVar4 != (Unlockables_Challenges_AChallengeRuntimeLogic_o *)0x0) {
          (*(pUVar4->klass->vtable)._4_TriggerOnBeforePlayerSpawned.methodPtr)
                    (pUVar4,(pUVar4->klass->vtable)._4_TriggerOnBeforePlayerSpawned.method);
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          __this_01 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
          callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (__this_01 != (TriggerWhenReadyEvent_o *)0x0) {
            TriggerWhenReadyEvent__TriggerWhenReady(__this_01,callback);
            return;
          }
        }
      }
      goto DAT_1807b98d5;
    }
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  aiStackX_18[0] = type;
  uVar5 = func_0x00018044faf0(&Unlockables_Challenges_EChallenge_TypeInfo);
  arg1 = (Il2CppObject *)func_0x00018044ede0(uVar5,aiStackX_18);
  pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0___No_data_registered_for__1_);
  pSVar6 = System_String__Format(pSVar6,(Il2CppObject *)arg0,arg1);
  uVar5 = func_0x00018044faf0(&System_Exception_TypeInfo);
  __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar5);
  System_Exception___ctor(__this_02,pSVar6);
  uVar5 = func_0x00018044faf0(&
                              Method_Unlockables_Challenges_ChallengeRuntimeManager_OnBeforePlayerSpawned__
                             );
  FUN_18044fd80(__this_02,uVar5);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x7b9650


void Unlockables_Challenges_ChallengeRuntimeManager__OnBeforeMapSetupStarted
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,MethodInfo *method)

{
  Unlockables_Challenges_AChallengeRuntimeLogic_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = this->_currentChallengeRuntimeLogic;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->_currentChallengeRuntimeLogic;
    if (pUVar1 == (Unlockables_Challenges_AChallengeRuntimeLogic_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pUVar1->klass->vtable)._5_TriggerOnBeforeMapSetupStarted.methodPtr)
              (pUVar1,(pUVar1->klass->vtable)._5_TriggerOnBeforeMapSetupStarted.method);
  }
  return;
}


// RVA 0x7b9970


void Unlockables_Challenges_ChallengeRuntimeManager__OnGameReady
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,MethodInfo *method)

{
  Unlockables_Challenges_AChallengeRuntimeLogic_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = this->_currentChallengeRuntimeLogic;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->_currentChallengeRuntimeLogic;
    if (pUVar1 == (Unlockables_Challenges_AChallengeRuntimeLogic_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pUVar1->klass->vtable)._6_TriggerOnGameReady.methodPtr)
              (pUVar1,(pUVar1->klass->vtable)._6_TriggerOnGameReady.method);
  }
  return;
}


// RVA 0x7b99f0


void Unlockables_Challenges_ChallengeRuntimeManager__OnGameplayEnded
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,MethodInfo *method)

{
  Unlockables_Challenges_AChallengeRuntimeLogic_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *obj;
  
  pUVar1 = this->_currentChallengeRuntimeLogic;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar1 = this->_currentChallengeRuntimeLogic;
  if (pUVar1 != (Unlockables_Challenges_AChallengeRuntimeLogic_o *)0x0) {
    (*(pUVar1->klass->vtable)._7_TriggerOnGameEnded.methodPtr)();
    pUVar1 = this->_currentChallengeRuntimeLogic;
    if (pUVar1 != (Unlockables_Challenges_AChallengeRuntimeLogic_o *)0x0) {
      obj = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pUVar1);
      UnityEngine_Object__Destroy(obj);
      this->_currentChallengeRuntimeLogic =
           (Unlockables_Challenges_AChallengeRuntimeLogic_o *)0x0;
      func_0x00018044ee10(&this->_currentChallengeRuntimeLogic,0);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b9ac0


void Unlockables_Challenges_ChallengeRuntimeManager__OnPlayerWon
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t endReason,
               MethodInfo *method)

{
  int *piVar1;
  int32_t unlockable;
  int32_t item;
  int iVar2;
  RuntimeDataManager_StaticFields *pRVar3;
  System_Collections_Generic_IList_T__o *list;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  SaveSystem_SaveManager_o *pSVar7;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bdef78 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_GetOrCreateSavedData__
                  ,CONCAT44(in_register_00000014,endReason));
    cRam0000000184bdef78 = '\x01';
  }
  pRVar3 = RuntimeDataManager_TypeInfo->static_fields;
  unlockable = (pRVar3->_runData).fields.Challenge;
  if (unlockable == 0) {
    iVar2 = (pRVar3->_runData).fields.Difficulty;
    pSVar7 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar7 == (SaveSystem_SaveManager_o *)0x0) ||
       (pSVar4 = (pSVar7->fields)._CurrentCoreSaveData_k__BackingField,
       pSVar4 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) goto code_r0x0001807b9c06;
    if (((pSVar4->fields).HasUnlockedChallenges == false) && (1 < iVar2)) {
      (pSVar4->fields).HasUnlockedChallenges = true;
      (pSVar4->fields).NewContentNotifications.fields.ChallengesMainMenu = true;
    }
  }
  else {
    item = (pRVar3->_runData).fields.Genetic_1;
    pIVar6 = Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__GetOrCreateSavedData
                       ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
                         *)__this,unlockable,
                        _Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_GetOrCreateSavedData__
                       );
    if (pIVar6 == (Il2CppObject *)0x0) {
code_r0x0001807b9c06:
      /*NullRef*/ THROW();
      return;
    }
    if (*(char *)&pIVar6[1].monitor == '\0') {
      *(undefined1 *)&pIVar6[1].monitor = 1;
    }
    piVar1 = (int *)((longlong)&pIVar6[1].monitor + 4);
    *piVar1 = *piVar1 + 1;
    list = (System_Collections_Generic_IList_T__o *)pIVar6[2].monitor;
    ListExtensions__AddIfNotExists<Int32Enum>
              (list,item,_Method_ListExtensions_AddIfNotExists<EGenetic>__);
    Unlockables_Challenges_ChallengeRuntimeManager__CheckForChallengeFinalised
              (__this,unlockable);
    Unlockables_Challenges_ChallengeRuntimeManager__TryUnlockAchievements
              (__this,unlockable);
  }
  return;
}


// RVA 0x66d9a0


bool Unlockables_Challenges_ChallengeRuntimeManager__IsSupportedTypeToSave
               (Newtonsoft_Json_Schema_JsonSchemaWriter___c_o *__this,int32_t v,MethodInfo *method)

{
  return v != 0;
}


// RVA 0x7b81b0


bool Unlockables_Challenges_ChallengeRuntimeManager__AreChallengesUnlocked
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  SaveSystem_SaveManager_o *pSVar4;
  
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
    pSVar4 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar4 == (SaveSystem_SaveManager_o *)0x0) ||
       (pSVar1 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField,
       pSVar1 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    if ((pSVar1->fields).HasUnlockedChallenges == false) {
      return false;
    }
  }
  return true;
}


// RVA 0x7b9430


bool Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  bool bVar2;
  GameFlow_RunData_o GStack_38;
  
  GStack_38.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_38.fields.Genetic_1 = 0;
  GStack_38.fields.Genetic_2.fields.hasValue = false;
  GStack_38.fields.Genetic_2.fields._1_3_ = 0;
  GStack_38.fields.TutorialStepIndex = 0;
  GStack_38.fields._36_4_ = 0;
  GStack_38.fields.Genetic_2.fields.value = 0;
  GStack_38.fields.Difficulty = 0;
  GStack_38.fields.Challenge = 0;
  GStack_38.fields.ShouldPlayTutorial = false;
  GStack_38.fields._29_3_ = 0;
  pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
  GStack_38.fields._intendedRunSeed = (pRVar1->_runData).fields._intendedRunSeed;
  GStack_38.fields.Genetic_1 = (pRVar1->_runData).fields.Genetic_1;
  GStack_38.fields.Genetic_2.fields.hasValue = (pRVar1->_runData).fields.Genetic_2.fields.hasValue;
  GStack_38.fields.Genetic_2.fields._1_3_ =
       *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1;
  GStack_38.fields._16_8_ = *(undefined8 *)&(pRVar1->_runData).fields.Genetic_2.fields.value;
  GStack_38.fields.Challenge = (pRVar1->_runData).fields.Challenge;
  GStack_38.fields.ShouldPlayTutorial = (pRVar1->_runData).fields.ShouldPlayTutorial;
  GStack_38.fields._29_3_ = *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d;
  GStack_38.fields.TutorialStepIndex = (pRVar1->_runData).fields.TutorialStepIndex;
  GStack_38.fields._36_4_ = *(undefined4 *)&(pRVar1->_runData).fields.field_0x24;
  bVar2 = GameFlow_RunData__get_IsChallenge(&GStack_38);
  if (!bVar2) {
    return bVar2;
  }
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  return bVar2;
}


// RVA 0x7b93c0


bool Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (!bVar1) {
    return bVar1;
  }
  return ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge & challenge) != 0;
}


// RVA 0x7b94d0


bool Unlockables_Challenges_ChallengeRuntimeManager__IsSpecialisationBanned
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  
  if (cRam0000000184bdef7c == '\0') {
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<ESpecializationAbilityId>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<ESpecializationAbilityId>_TypeInfo);
    cRam0000000184bdef7c = '\x01';
  }
  if ((specializationAbilityId != 0) &&
     (bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                        (__this), bVar3)) {
    lVar7 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                      (__this,(ulonglong)
                              (uint)(RuntimeDataManager_TypeInfo->static_fields->_runData).fields.
                                    Challenge,(__this->klass->vtable)._10_GetData.method);
    if (lVar7 == 0) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    plVar1 = *(longlong **)(lVar7 + 0x60);
    if (plVar1 != (longlong *)0x0) {
      for (iVar9 = 0;
          iVar6 = FUN_180003600(0,
                                System_Collections_Generic_IReadOnlyCollection<ESpecializationAbilityId>_TypeInfo
                                ,plVar1), iVar9 < iVar6; iVar9 = iVar9 + 1) {
        lVar7 = *plVar1;
        uVar5 = 0;
        if (*(ushort *)(lVar7 + 0x12e) != 0) {
          do {
            if (*(System_Collections_Generic_IReadOnlyList_ESpecializationAbilityId__c **)
                 (*(longlong *)(lVar7 + 0xb0) + (ulonglong)uVar5 * 0x10) ==
                System_Collections_Generic_IReadOnlyList<ESpecializationAbilityId>_TypeInfo) {
              puVar8 = (undefined8 *)
                       ((longlong)
                        *(int *)(*(longlong *)(lVar7 + 0xb0) + 8 + (ulonglong)uVar5 * 0x10) * 0x10 +
                        0x138 + lVar7);
              goto code_r0x0001807b95f2;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(ushort *)(lVar7 + 0x12e));
        }
        puVar8 = (undefined8 *)
                 FUN_18044cf50(plVar1,
                               System_Collections_Generic_IReadOnlyList<ESpecializationAbilityId>_TypeInfo
                               ,0);
code_r0x0001807b95f2:
        iVar6 = (*(code *)*puVar8)(plVar1,iVar9,puVar8[1]);
        if (iVar6 == specializationAbilityId) {
          return true;
        }
      }
    }
  }
  return false;
}


// RVA 0x7b8960


SaveSystem_PersonalRunRecords_o *
Unlockables_Challenges_ChallengeRuntimeManager__FetchOrCreatePersonalRunRecords
          (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_Type_o *arg0;
  undefined8 uVar3;
  System_String_o *pSVar4;
  System_NotSupportedException_o *__this_00;
  SaveSystem_PersonalRunRecords_o *pSVar5;
  undefined4 auStackX_10 [6];
  
  if (DAT_184bdef7d == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_GetOrCreateSavedData__
                 );
    DAT_184bdef7d = '\x01';
  }
  if (challenge != 0) {
    pIVar2 = Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__GetOrCreateSavedData
                       ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
                         *)__this,challenge,
                        _Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_GetOrCreateSavedData__
                       );
    if (pIVar2 != (Il2CppObject *)0x0) {
      return (SaveSystem_PersonalRunRecords_o *)pIVar2[3].klass;
    }
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar5 = (SaveSystem_PersonalRunRecords_o *)(*pcVar1)();
    return pSVar5;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  auStackX_10[0] = 0;
  uVar3 = func_0x00018044faf0(&Unlockables_Challenges_EChallenge_TypeInfo);
  pIVar2 = (Il2CppObject *)func_0x00018044ede0(uVar3,auStackX_10);
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str___0___Unable_to_fetch_RunRecords_for_Challenge___1_);
  pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0,pIVar2);
  uVar3 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar3);
  System_NotSupportedException___ctor(__this_00,pSVar4);
  uVar3 = func_0x00018044faf0(&
                              Method_Unlockables_Challenges_ChallengeRuntimeManager_FetchOrCreatePersonalRunRecords__
                             );
  FUN_18044fd80(__this_00,uVar3);
  pcVar1 = (code *)swi(3);
  pSVar5 = (SaveSystem_PersonalRunRecords_o *)(*pcVar1)();
  return pSVar5;
}


// RVA 0x7b8280


void Unlockables_Challenges_ChallengeRuntimeManager__CheckForChallengeFinalised
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
               MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_Dictionary_TType__TSavableData__o *pSVar2;
  System_Collections_Generic_Dictionary_TType__TSavableData__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  int32_t numChallengesAvailable;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o challenge_00;
  VirtualInvokeData *pVVar8;
  System_Collections_Generic_List_T__o *list;
  System_Type_o *arg0;
  System_String_o *pSVar9;
  Il2CppObject *arg2;
  ushort uVar10;
  int index;
  int32_t numChallengesFinalised;
  int32_t aiStackX_10 [4];
  longlong lStackX_20;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  if (cRam0000000184bdef7e == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_get_SavedData__
                 );
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Challenges_EChallenge_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyDictionary<EChallenge__ChallengeSavableData>_TypeInfo
                 );
    il2cpp_init_metadata(&Str__Achievement___0___Player_finalised_challenge__1__with__2__c);
    cRam0000000184bdef7e = '\x01';
  }
  lStackX_20 = 0;
  bVar6 = Unlockables_Challenges_ChallengeRuntimeManager__IsFinalised
                    (__this,challenge);
  if (bVar6) {
    pSVar2 = this->super._savedData;
    if (pSVar2 == (System_Collections_Generic_Dictionary_TType__TSavableData__o *)0x0) {
code_r0x0001807b8544:
      /*NullRef*/ THROW();
      return;
    }
    pSVar3 = pSVar2->klass;
    uVar1._0_1_ = (pSVar3->_2).rank;
    uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pSVar3->_1).interfaceOffsets;
      uVar10 = 0;
      do {
        if (pIVar4[uVar10].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IReadOnlyDictionary<EChallenge__ChallengeSavableData>_TypeInfo
           ) {
          pVVar8 = &(pSVar3->vtable)._0_Equals + (pIVar4[uVar10].offset + 1);
          goto code_r0x0001807b8369;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar1);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(pSVar2,
                           System_Collections_Generic_IReadOnlyDictionary<EChallenge__ChallengeSavableData>_TypeInfo
                           ,1);
code_r0x0001807b8369:
    cVar7 = (*pVVar8->methodPtr)(pSVar2,(ulonglong)(uint)challenge,&lStackX_20,pVVar8->method);
    if (cVar7 != '\0') {
      if (lStackX_20 == 0) goto code_r0x0001807b8544;
      if (*(char *)(lStackX_20 + 0x20) == '\0') {
        if (lStackX_20 == 0) {
DAT_1807b854a:
          /*NullRef*/ THROW();
          return;
        }
        bVar6 = cRam0000000184bdef7f == '\0';
        *(undefined1 *)(lStackX_20 + 0x20) = 1;
        if (bVar6) {
          il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<EChallenge>__);
          il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<EChallenge>__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<EChallenge>_get_Item__);
          cRam0000000184bdef7f = '\x01';
        }
        list = HashSetBasedSpawningPool__Get<GridCellId>
                         (_Method_ListBasedSpawningPool_Get<EChallenge>__);
        numChallengesAvailable =
             Unlockables_Challenges_ChallengeRuntimeManager__GetAvailableChallenges
                       (__this,(System_Collections_Generic_List_EChallenge__o *)list);
        numChallengesFinalised = 0;
        index = 0;
        if (0 < numChallengesAvailable) {
          do {
            if (list == (System_Collections_Generic_List_T__o *)0x0) goto DAT_1807b854a;
            challenge_00 = System_Collections_Generic_List<Color32>__get_Item
                                     ((System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                       *)list,index,
                                      _Method_System_Collections_Generic_List<EChallenge>_get_Item__
                                     );
            bVar6 = Unlockables_Challenges_ChallengeRuntimeManager__IsFinalised
                              (__this,(int32_t)challenge_00.fields);
            numChallengesFinalised = (numChallengesFinalised + 1) - (uint)!bVar6;
            index = index + 1;
          } while (index < numChallengesAvailable);
        }
        ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                  (list,_Method_ListBasedSpawningPool_Return<EChallenge>__);
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        SStack_48.klass = (System_Enum_c *)Unlockables_Challenges_EChallenge_TypeInfo;
        SStack_48.monitor = (void *)0xffffffffffffffff;
        iStack_38 = challenge;
        pSVar9 = System_Enum__ToString(&SStack_48);
        aiStackX_10[0] = numChallengesAvailable;
        arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
        pSVar9 = System_String__Format
                           (_Str__Achievement___0___Player_finalised_challenge__1__with__2__c,
                            (Il2CppObject *)arg0,(Il2CppObject *)pSVar9,arg2);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
        EIC_Analytics_ChallengeFinalisedEvent__Record
                  (challenge,numChallengesFinalised,numChallengesAvailable);
      }
    }
  }
  return;
}


// RVA 0x7b9010


bool Unlockables_Challenges_ChallengeRuntimeManager__HasFinalisedAllChallenges
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t *numFinalised,
               int32_t *numAvailable,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int32_t iVar5;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o challenge;
  System_Collections_Generic_List_T__o *list;
  int iVar6;
  
  list = HashSetBasedSpawningPool__Get<GridCellId>(_Method_ListBasedSpawningPool_Get<EChallenge>__);
  iVar5 = Unlockables_Challenges_ChallengeRuntimeManager__GetAvailableChallenges
                    (__this,(System_Collections_Generic_List_EChallenge__o *)list)
  ;
  *numAvailable = iVar5;
  *numFinalised = 0;
  if (0 < *numAvailable) {
    iVar6 = 0;
    if (list == (System_Collections_Generic_List_T__o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    do {
      challenge = System_Collections_Generic_List<Color32>__get_Item
                            ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)list,
                             iVar6,_Method_System_Collections_Generic_List<EChallenge>_get_Item__);
      bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__IsFinalised
                        (__this,(int32_t)challenge.fields);
      if (bVar3) {
        *numFinalised = *numFinalised + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *numAvailable);
  }
  iVar6 = *numFinalised;
  iVar1 = *numAvailable;
  ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
            (list,_Method_ListBasedSpawningPool_Return<EChallenge>__);
  return iVar1 <= iVar6;
}


// RVA 0x7b9d70


void Unlockables_Challenges_ChallengeRuntimeManager__TryUnlockAchievements
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
               MethodInfo *method)

{
  uint challenge_00;
  longlong *plVar1;
  Unlockables_Challenges_ChallengeTreeStructure_o *pUVar2;
  System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *pSVar3;
  longlong lVar4;
  code *pcVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar12;
  longlong lVar13;
  GlobalGameDataHolder_o *pGVar14;
  longlong *plVar15;
  System_Collections_Generic_List_T__o *list;
  longlong lVar16;
  int iVar17;
  uint uVar18;
  byte bVar19;
  int32_t aiStackX_20 [2];
  
  if (cRam0000000184bdef80 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyList<ChallengeTreeStructure_TierStructure>_TypeInfo
                 );
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<EChallenge>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<EChallenge>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EChallenge>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EChallenge>_get_Item__);
    cRam0000000184bdef80 = '\x01';
  }
  aiStackX_20[0] = 0;
  lVar13 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  plVar1 = (longlong *)**(longlong **)(lVar13 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    bVar6 = (**(code **)(*plVar1 + 0x1e8))(plVar1,900,*(undefined8 *)(*plVar1 + 0x1f0));
    bVar7 = (**(code **)(*plVar1 + 0x1e8))(plVar1,0x385,*(undefined8 *)(*plVar1 + 0x1f0));
    bVar8 = (**(code **)(*plVar1 + 0x1e8))(plVar1,0x386,*(undefined8 *)(*plVar1 + 0x1f0));
    if (cRam0000000184bdef81 == '\0') {
      il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
      il2cpp_init_metadata(&
                    System_Collections_Generic_IReadOnlyCollection<ChallengeTreeStructure_TierStructure>_TypeInfo
                   );
      il2cpp_init_metadata();
      cRam0000000184bdef81 = '\x01';
    }
    pGVar14 = GlobalGameDataHolder__get_Instance();
    if ((pGVar14 != (GlobalGameDataHolder_o *)0x0) &&
       (pUVar2 = (pGVar14->fields)._challengeTreeStructure,
       pUVar2 != (Unlockables_Challenges_ChallengeTreeStructure_o *)0x0)) {
      pSVar3 = (pUVar2->fields)._tiers;
      iVar17 = 0;
      if (pSVar3 != (System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *)0x0)
      {
        while( true ) {
          iVar11 = FUN_180003600(0,
                                 System_Collections_Generic_IReadOnlyCollection<ChallengeTreeStructure_TierStructure>_TypeInfo
                                );
          if (iVar11 <= iVar17) break;
          lVar13 = FUN_180004190(0,
                                 System_Collections_Generic_IReadOnlyList<ChallengeTreeStructure_TierStructure>_TypeInfo
                                 ,pSVar3);
          if (lVar13 == 0) goto code_r0x0001807ba26d;
          iVar11 = *(int *)(lVar13 + 0x10);
          if (iVar11 != 0) {
            plVar15 = (longlong *)
                      Singleton_get_Instance(
                                   _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                                   );
            if (plVar15 == (longlong *)0x0) goto code_r0x0001807ba26d;
            cVar9 = (**(code **)(*plVar15 + 0x1e8))(plVar15,iVar11);
            if (cVar9 == '\0') {
              bVar19 = 0;
              goto code_r0x0001807b9f8a;
            }
          }
          iVar17 = iVar17 + 1;
        }
        bVar19 = 1;
code_r0x0001807b9f8a:
        if ((bVar6 & bVar19 & bVar8 & bVar7) == 0) {
          list = HashSetBasedSpawningPool__Get<GridCellId>
                           (_Method_ListBasedSpawningPool_Get<EChallenge>__);
          Unlockables_Challenges_ChallengeRuntimeManager__GetAvailableChallenges
                    (__this,(System_Collections_Generic_List_EChallenge__o *)list)
          ;
          if (bVar6 == 0) {
            iVar17 = 0;
            if (list == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807ba26d;
            for (; iVar17 < (list->fields)._size; iVar17 = iVar17 + 1) {
              SVar12 = System_Collections_Generic_List<Color32>__get_Item
                                 ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                                  list,iVar17,
                                  _Method_System_Collections_Generic_List<EChallenge>_get_Item__);
              bVar10 = Unlockables_Challenges_ChallengeRuntimeManager__IsCompleted
                                 (__this,(int32_t)SVar12.fields);
              if (!bVar10) goto code_r0x0001807ba025;
            }
            (**(code **)(*plVar1 + 0x1f8))(plVar1,900,1,0,*(undefined8 *)(*plVar1 + 0x200));
          }
code_r0x0001807ba025:
          if (bVar7 == 0) {
            iVar17 = 0;
            if (list == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807ba26d;
            for (; iVar17 < (list->fields)._size; iVar17 = iVar17 + 1) {
              SVar12 = System_Collections_Generic_List<Color32>__get_Item
                                 ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                                  list,iVar17,
                                  _Method_System_Collections_Generic_List<EChallenge>_get_Item__);
              bVar10 = Unlockables_Challenges_ChallengeRuntimeManager__IsFinalised
                                 (__this,(int32_t)SVar12.fields);
              if (bVar10) {
                (**(code **)(*plVar1 + 0x1f8))(plVar1,0x385,1,0,*(undefined8 *)(*plVar1 + 0x200));
                break;
              }
            }
          }
          if (bVar8 == 0) {
            bVar10 = DebugGameOptions__get_ForceUnlockEverything();
            if (!bVar10) {
              iVar17 = 0;
              if (list == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807ba26d;
              for (; iVar17 < (list->fields)._size; iVar17 = iVar17 + 1) {
                SVar12 = System_Collections_Generic_List<Color32>__get_Item
                                   ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *
                                    )list,iVar17,
                                    _Method_System_Collections_Generic_List<EChallenge>_get_Item__);
                bVar10 = Unlockables_Challenges_ChallengeRuntimeManager__IsFinalised
                                   (__this,(int32_t)SVar12.fields);
                if (!bVar10) goto code_r0x0001807ba117;
              }
              (**(code **)(*plVar1 + 0x1f8))(plVar1,0x386,1,0,*(undefined8 *)(*plVar1 + 0x200));
            }
          }
code_r0x0001807ba117:
          if (bVar19 == 0) {
            pGVar14 = GlobalGameDataHolder__get_Instance();
            if ((pGVar14 == (GlobalGameDataHolder_o *)0x0) ||
               (pUVar2 = (pGVar14->fields)._challengeTreeStructure,
               pUVar2 == (Unlockables_Challenges_ChallengeTreeStructure_o *)0x0))
            goto code_r0x0001807ba26d;
            bVar10 = Unlockables_Challenges_ChallengeTreeStructure__TryGetTierIndexAssociatedToChallenge
                               (pUVar2,challenge,aiStackX_20);
            if (bVar10) {
              pGVar14 = GlobalGameDataHolder__get_Instance();
              if (((pGVar14 == (GlobalGameDataHolder_o *)0x0) ||
                  (pUVar2 = (pGVar14->fields)._challengeTreeStructure,
                  pUVar2 == (Unlockables_Challenges_ChallengeTreeStructure_o *)0x0)) ||
                 (pSVar3 = (pUVar2->fields)._tiers,
                 pSVar3 == (System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o
                            *)0x0)) goto code_r0x0001807ba26d;
              lVar13 = FUN_180004190(0,
                                     System_Collections_Generic_IReadOnlyList<ChallengeTreeStructure_TierStructure>_TypeInfo
                                     ,pSVar3,aiStackX_20[0]);
              if ((lVar13 == 0) || (lVar4 = *(longlong *)(lVar13 + 0x18), lVar4 == 0))
              goto code_r0x0001807ba26d;
              for (uVar18 = 0; (int)uVar18 < *(int *)(lVar4 + 0x18); uVar18 = uVar18 + 1) {
                if (*(uint *)(lVar4 + 0x18) <= uVar18) {
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                challenge_00 = *(uint *)(lVar4 + 0x20 + (longlong)(int)uVar18 * 4);
                if (challenge_00 != 0) {
                  lVar16 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                                     (__this,(ulonglong)challenge_00);
                  if (lVar16 == 0) goto code_r0x0001807ba26d;
                  if (*(char *)(lVar16 + 0x78) == '\0') {
                    bVar10 = Unlockables_Challenges_ChallengeRuntimeManager__IsCompleted
                                       (__this,challenge_00);
                    if (!bVar10) goto code_r0x0001807ba237;
                  }
                }
              }
              (**(code **)(*plVar1 + 0x1f8))
                        (plVar1,*(undefined4 *)(lVar13 + 0x10),1,0,*(undefined8 *)(*plVar1 + 0x200))
              ;
            }
          }
code_r0x0001807ba237:
          ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                    (list,_Method_ListBasedSpawningPool_Return<EChallenge>__);
        }
        return;
      }
    }
  }
code_r0x0001807ba26d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b8090


bool Unlockables_Challenges_ChallengeRuntimeManager__AreAllChallengersUnlocked
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,MethodInfo *method)

{
  Unlockables_Challenges_ChallengeTreeStructure_o *pUVar1;
  System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *pSVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  GlobalGameDataHolder_o *pGVar7;
  longlong lVar8;
  longlong *plVar9;
  int iVar10;
  
  if (cRam0000000184bdef81 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<ChallengeTreeStructure_TierStructure>_TypeInfo
                 );
    il2cpp_init_metadata();
    cRam0000000184bdef81 = '\x01';
  }
  pGVar7 = GlobalGameDataHolder__get_Instance();
  if ((pGVar7 != (GlobalGameDataHolder_o *)0x0) &&
     (pUVar1 = (pGVar7->fields)._challengeTreeStructure,
     pUVar1 != (Unlockables_Challenges_ChallengeTreeStructure_o *)0x0)) {
    pSVar2 = (pUVar1->fields)._tiers;
    iVar10 = 0;
    if (pSVar2 != (System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *)0x0) {
      do {
        iVar6 = FUN_180003600(0,
                              System_Collections_Generic_IReadOnlyCollection<ChallengeTreeStructure_TierStructure>_TypeInfo
                              ,pSVar2);
        if (iVar6 <= iVar10) {
          return true;
        }
        lVar8 = FUN_180004190(0,
                              System_Collections_Generic_IReadOnlyList<ChallengeTreeStructure_TierStructure>_TypeInfo
                              ,pSVar2,iVar10);
        if (lVar8 == 0) break;
        iVar6 = *(int *)(lVar8 + 0x10);
        if (iVar6 != 0) {
          plVar9 = (longlong *)
                   Singleton_get_Instance(
                                _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                                );
          if (plVar9 == (longlong *)0x0) break;
          cVar4 = (**(code **)(*plVar9 + 0x1e8))(plVar9,iVar6,*(undefined8 *)(*plVar9 + 0x1f0));
          if (cVar4 == '\0') {
            return false;
          }
        }
        iVar10 = iVar10 + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x7b8a50


int32_t Unlockables_Challenges_ChallengeRuntimeManager__GetAvailableChallenges
                  (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,
                  System_Collections_Generic_List_EChallenge__o *availableChallenges,
                  MethodInfo *method)

{
  int32_t *piVar1;
  Unlockables_Challenges_EChallenge_array *pUVar2;
  Unlockables_Challenges_ChallengeTreeStructure_o *__this_00;
  code *pcVar3;
  int32_t iVar4;
  GlobalGameDataHolder_o *pGVar5;
  System_Comparison_T__o *comparison;
  uint uVar6;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bdef82 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_ChallengeRuntimeManager_SortChallengessByTierOrder__
                 );
    il2cpp_init_metadata(&System_Comparison<EChallenge>_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Challenges_EChallengeExt_TypeInfo);
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<EChallenge>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EChallenge>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EChallenge>_Sort__);
    il2cpp_init_metadata();
    cRam0000000184bdef82 = '\x01';
  }
  aiStackX_10[0] = 0;
  if (availableChallenges != (System_Collections_Generic_List_EChallenge__o *)0x0) {
    piVar1 = &(availableChallenges->fields)._version;
    *piVar1 = *piVar1 + 1;
    (availableChallenges->fields)._size = 0;
    pUVar2 = Unlockables_Challenges_EChallengeExt_TypeInfo->static_fields->AllChallenges;
    if (pUVar2 != (Unlockables_Challenges_EChallenge_array *)0x0) {
      uVar6 = 0;
      while( true ) {
        if ((int)pUVar2->max_length <= (int)uVar6) {
          comparison = (System_Comparison_T__o *)
                       func_0x00018044fd60(System_Comparison<EChallenge>_TypeInfo);
          System_Func<int__int__object>___ctor();
          System_Collections_Generic_List<int>__Sort
                    ((System_Collections_Generic_List_T__o *)availableChallenges,comparison,
                     _Method_System_Collections_Generic_List<EChallenge>_Sort__);
          return (availableChallenges->fields)._size;
        }
        if ((uint)pUVar2->max_length <= uVar6) {
          /*IndexOutOfRange*/ THROW();
          return iVar4;
        }
        iVar4 = pUVar2->m_Items[(int)uVar6];
        pGVar5 = GlobalGameDataHolder__get_Instance();
        if ((pGVar5 == (GlobalGameDataHolder_o *)0x0) ||
           (__this_00 = (pGVar5->fields)._challengeTreeStructure,
           __this_00 == (Unlockables_Challenges_ChallengeTreeStructure_o *)0x0)) break;
        Unlockables_Challenges_ChallengeTreeStructure__TryGetTierIndexAssociatedToChallenge
                  (__this_00,iVar4,aiStackX_10);
        if ((-1 < aiStackX_10[0]) && (iVar4 != 0)) {
          ListExtensions__AddIfNotExists<Int32Enum>
                    ((System_Collections_Generic_IList_T__o *)availableChallenges,iVar4,
                     _Method_ListExtensions_AddIfNotExists<EChallenge>__);
        }
        uVar6 = uVar6 + 1;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x7b8ea0


void Unlockables_Challenges_ChallengeRuntimeManager__GetSaveDataListRef
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,
               SaveSystem_CoreSaveDataSnapshot_o *saveData,
               System_Collections_Generic_List_ChallengeSavableData__o **saveDataList,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (saveData == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  *saveDataList = (saveData->fields).UnlockableChallengesProgress;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)saveDataList >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)saveDataList >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7b8800


Unlockables_Challenges_ChallengeSavableData_o *
Unlockables_Challenges_ChallengeRuntimeManager__CreateNewSavableDataElement
          (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t unlockable,
          MethodInfo *method)

{
  Unlockables_Challenges_ChallengeSavableData_o *__this_00;
  System_Collections_Generic_List_EGenetic__o *__this_01;
  SaveSystem_PersonalRunRecords_o *__this_02;
  
  __this_00 = (Unlockables_Challenges_ChallengeSavableData_o *)
              func_0x00018044fd60(Unlockables_Challenges_ChallengeSavableData_TypeInfo);
  __this_01 = (System_Collections_Generic_List_EGenetic__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EGenetic>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<EGenetic>__ctor__);
  (__this_00->fields)._geneticsUsedToBeatChallenge = __this_01;
  func_0x00018044ee10(&(__this_00->fields)._geneticsUsedToBeatChallenge);
  __this_02 = (SaveSystem_PersonalRunRecords_o *)
              func_0x00018044fd60(SaveSystem_PersonalRunRecords_TypeInfo);
  SaveSystem_PersonalRunRecords___ctor(__this_02);
  (__this_00->fields).PersonalBestRecords = __this_02;
  func_0x00018044ee10(&(__this_00->fields).PersonalBestRecords,__this_02);
  BehaviorSelection_<EnableBehavior>d__24___ctor
            ((UnityEngine_Gyroscope_o *)__this_00,unlockable,
             _Method_Unlockables_AUnlockableSavableData<EChallenge>__ctor__);
  return __this_00;
}


// RVA 0x7b9380


bool Unlockables_Challenges_ChallengeRuntimeManager__IsHiddenInCurrentBuild
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
               MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  
  if (challenge == 0) {
    return true;
  }
  lVar3 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                    (__this,challenge,(__this->klass->vtable)._10_GetData.method);
  if (lVar3 != 0) {
    return (bool)*(undefined1 *)(lVar3 + 0x78);
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x7b90f0


bool Unlockables_Challenges_ChallengeRuntimeManager__IsCompleted
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
               MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_Dictionary_TType__TSavableData__o *pSVar2;
  System_Collections_Generic_Dictionary_TType__TSavableData__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  char cVar6;
  undefined1 uVar7;
  VirtualInvokeData *pVVar8;
  ushort uVar9;
  longlong lStackX_8;
  
  if (cRam0000000184bdef84 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_get_SavedData__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdef84 = '\x01';
  }
  pSVar2 = this->super._savedData;
  lStackX_8 = 0;
  if (pSVar2 != (System_Collections_Generic_Dictionary_TType__TSavableData__o *)0x0) {
    pSVar3 = pSVar2->klass;
    uVar1._0_1_ = (pSVar3->_2).rank;
    uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pSVar3->_1).interfaceOffsets;
      uVar9 = 0;
      do {
        if (pIVar4[uVar9].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IReadOnlyDictionary<EChallenge__ChallengeSavableData>_TypeInfo
           ) {
          pVVar8 = &(pSVar3->vtable)._0_Equals + (pIVar4[uVar9].offset + 1);
          goto code_r0x0001807b9185;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(pSVar2,
                           System_Collections_Generic_IReadOnlyDictionary<EChallenge__ChallengeSavableData>_TypeInfo
                           ,1);
code_r0x0001807b9185:
    cVar6 = (*pVVar8->methodPtr)(pSVar2,(ulonglong)(uint)challenge,&lStackX_8,pVVar8->method);
    if (cVar6 == '\0') {
      return false;
    }
    if (lStackX_8 != 0) {
      return (bool)*(undefined1 *)(lStackX_8 + 0x18);
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x7b91f0


bool Unlockables_Challenges_ChallengeRuntimeManager__IsFinalised
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
               MethodInfo *method)

{
  int32_t genetic;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_00;
  Unlockables_Genetics_EGenetic_array *pUVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  longlong lVar5;
  uint uVar6;
  
  bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__IsCompleted
                    (__this,challenge);
  if (bVar3) {
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    __this_00 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar5 + 0xb8);
    pUVar1 = Unlockables_Genetics_EGeneticExt_TypeInfo->static_fields->AllGenetics;
    if (pUVar1 == (Unlockables_Genetics_EGenetic_array *)0x0) {
code_r0x0001807b936b:
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    for (uVar6 = 0; (int)uVar6 < (int)pUVar1->max_length; uVar6 = uVar6 + 1) {
      if ((uint)pUVar1->max_length <= uVar6) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar4;
      }
      genetic = pUVar1->m_Items[(int)uVar6];
      bVar3 = Unlockables_Genetics_EGeneticExt__IsPlaceholder(genetic);
      if (!bVar3) {
        if (__this_00 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0)
        goto code_r0x0001807b936b;
        bVar3 = Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
                          (__this_00,genetic);
        if (!bVar3) {
          bVar3 = Unlockables_Genetics_GeneticsRuntimeManager__IsBannedByChallenge
                            (__this_00,challenge,genetic);
          if (!bVar3) {
            bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__HasBeatenChallengeWithGenetic
                              (__this,challenge,genetic);
            if (!bVar3) goto code_r0x0001807b9346;
          }
        }
      }
    }
    bVar3 = true;
  }
  else {
code_r0x0001807b9346:
    bVar3 = false;
  }
  return bVar3;
}


// RVA 0x7b8cc0


int32_t Unlockables_Challenges_ChallengeRuntimeManager__GetNumTimesBeatenChallenge
                  (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
                  MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_Dictionary_TType__TSavableData__o *pSVar2;
  System_Collections_Generic_Dictionary_TType__TSavableData__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  char cVar6;
  int32_t iVar7;
  VirtualInvokeData *pVVar8;
  ushort uVar9;
  longlong lStackX_8;
  
  if (cRam0000000184bdef86 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_get_SavedData__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdef86 = '\x01';
  }
  pSVar2 = this->super._savedData;
  lStackX_8 = 0;
  if (pSVar2 != (System_Collections_Generic_Dictionary_TType__TSavableData__o *)0x0) {
    pSVar3 = pSVar2->klass;
    uVar1._0_1_ = (pSVar3->_2).rank;
    uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pSVar3->_1).interfaceOffsets;
      uVar9 = 0;
      do {
        if (pIVar4[uVar9].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IReadOnlyDictionary<EChallenge__ChallengeSavableData>_TypeInfo
           ) {
          pVVar8 = &(pSVar3->vtable)._0_Equals + (pIVar4[uVar9].offset + 1);
          goto code_r0x0001807b8d55;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(pSVar2,
                           System_Collections_Generic_IReadOnlyDictionary<EChallenge__ChallengeSavableData>_TypeInfo
                           ,1);
code_r0x0001807b8d55:
    cVar6 = (*pVVar8->methodPtr)(pSVar2,(ulonglong)(uint)challenge,&lStackX_8,pVVar8->method);
    if (cVar6 == '\0') {
      return 0;
    }
    if (lStackX_8 != 0) {
      return *(int32_t *)(lStackX_8 + 0x1c);
    }
  }
  /*NullRef*/ THROW();
  return iVar7;
}


// RVA 0x7b8900


SaveSystem_PersonalRunRecords_o *
Unlockables_Challenges_ChallengeRuntimeManager__FetchChallengePersonalBestRecords
          (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  SaveSystem_PersonalRunRecords_o *pSVar3;
  
  if (cRam0000000184bdef87 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_GetOrCreateSavedData__
                 );
    cRam0000000184bdef87 = '\x01';
  }
  pIVar2 = Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__GetOrCreateSavedData
                     ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
                       *)__this,challenge,
                      _Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_GetOrCreateSavedData__
                     );
  if (pIVar2 != (Il2CppObject *)0x0) {
    return (SaveSystem_PersonalRunRecords_o *)pIVar2[3].klass;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (SaveSystem_PersonalRunRecords_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7b8ed0


bool Unlockables_Challenges_ChallengeRuntimeManager__HasBeatenChallengeWithGenetic
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
               int32_t genetic,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_Dictionary_TType__TSavableData__o *pSVar2;
  System_Collections_Generic_Dictionary_TType__TSavableData__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  longlong lVar6;
  char cVar7;
  bool bVar8;
  undefined1 uVar9;
  VirtualInvokeData *pVVar10;
  ushort uVar11;
  longlong lStackX_8;
  
  if (cRam0000000184bdef88 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_get_SavedData__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdef88 = '\x01';
  }
  pSVar2 = this->super._savedData;
  lStackX_8 = 0;
  if (pSVar2 != (System_Collections_Generic_Dictionary_TType__TSavableData__o *)0x0) {
    pSVar3 = pSVar2->klass;
    uVar1._0_1_ = (pSVar3->_2).rank;
    uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pSVar3->_1).interfaceOffsets;
      uVar11 = 0;
      do {
        if (pIVar4[uVar11].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IReadOnlyDictionary<EChallenge__ChallengeSavableData>_TypeInfo
           ) {
          pVVar10 = &(pSVar3->vtable)._0_Equals + (pIVar4[uVar11].offset + 1);
          goto code_r0x0001807b8f75;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar1);
    }
    pVVar10 = (VirtualInvokeData *)
              FUN_18044cf50(pSVar2,
                            System_Collections_Generic_IReadOnlyDictionary<EChallenge__ChallengeSavableData>_TypeInfo
                            ,1);
code_r0x0001807b8f75:
    cVar7 = (*pVVar10->methodPtr)(pSVar2,(ulonglong)(uint)challenge,&lStackX_8,pVVar10->method);
    lVar6 = lStackX_8;
    if (cVar7 == '\0') {
      return false;
    }
    if (lStackX_8 != 0) {
      if (*(System_Collections_Generic_List_T__o **)(lVar6 + 0x28) !=
          (System_Collections_Generic_List_T__o *)0x0) {
        bVar8 = System_Collections_Generic_List<Int32Enum>__Contains
                          (*(System_Collections_Generic_List_T__o **)(lVar6 + 0x28),genetic,
                           _Method_System_Collections_Generic_List<EGenetic>_Contains__);
        return bVar8;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x7b8c30


System_Collections_Generic_IReadOnlyList_EGenetic__o *
Unlockables_Challenges_ChallengeRuntimeManager__GetBannedGenetics
          (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
          MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  System_Collections_Generic_IReadOnlyList_EGenetic__o *pSVar3;
  
  lVar2 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                    (__this,challenge,(__this->klass->vtable)._10_GetData.method);
  if (lVar2 != 0) {
    return *(System_Collections_Generic_IReadOnlyList_EGenetic__o **)(lVar2 + 0x68);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_IReadOnlyList_EGenetic__o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7b8c00


System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *
Unlockables_Challenges_ChallengeRuntimeManager__GetBannedEvolutions
          (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
          MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *pSVar3;
  
  lVar2 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                    (__this,challenge,(__this->klass->vtable)._10_GetData.method);
  if (lVar2 != 0) {
    return *(System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o **)(lVar2 + 0x58);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7b8c90


System_Collections_Generic_IReadOnlyList_ESpecializationAbilityId__o *
Unlockables_Challenges_ChallengeRuntimeManager__GetBannedSpecialisations
          (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
          MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  System_Collections_Generic_IReadOnlyList_ESpecializationAbilityId__o *pSVar3;
  
  lVar2 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                    (__this,challenge,(__this->klass->vtable)._10_GetData.method);
  if (lVar2 != 0) {
    return *(System_Collections_Generic_IReadOnlyList_ESpecializationAbilityId__o **)(lVar2 + 0x60);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_IReadOnlyList_ESpecializationAbilityId__o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7b8c60


System_Collections_Generic_IReadOnlyList_EPointOfInterest__o *
Unlockables_Challenges_ChallengeRuntimeManager__GetBannedPois
          (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
          MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  System_Collections_Generic_IReadOnlyList_EPointOfInterest__o *pSVar3;
  
  lVar2 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                    (__this,challenge,(__this->klass->vtable)._10_GetData.method);
  if (lVar2 != 0) {
    return *(System_Collections_Generic_IReadOnlyList_EPointOfInterest__o **)(lVar2 + 0x70);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_IReadOnlyList_EPointOfInterest__o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7b8dc0


System_Nullable_EDifficulty__o
Unlockables_Challenges_ChallengeRuntimeManager__GetPressureLevelDifficultyAssociatedWithChallenge
          (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t challenge,
          MethodInfo *method)

{
  Unlockables_Challenges_ChallengeTreeStructure_o *pUVar1;
  System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  GlobalGameDataHolder_o *pGVar5;
  System_Nullable_EDifficulty__Fields SVar6;
  longlong lVar7;
  System_Nullable_EDifficulty__o SVar8;
  int32_t aiStackX_20 [2];
  System_Nullable_EDifficulty__Fields SStack_18;
  
  if (cRam0000000184bdef89 == '\0') {
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyList<ChallengeTreeStructure_TierStructure>_TypeInfo
                 );
    il2cpp_init_metadata();
    cRam0000000184bdef89 = '\x01';
  }
  aiStackX_20[0] = 0;
  pGVar5 = GlobalGameDataHolder__get_Instance();
  if ((pGVar5 != (GlobalGameDataHolder_o *)0x0) &&
     (pUVar1 = (pGVar5->fields)._challengeTreeStructure,
     pUVar1 != (Unlockables_Challenges_ChallengeTreeStructure_o *)0x0)) {
    bVar4 = Unlockables_Challenges_ChallengeTreeStructure__TryGetTierIndexAssociatedToChallenge
                      (pUVar1,challenge,aiStackX_20);
    if (!bVar4) {
      SVar6.hasValue = false;
      SVar6._1_3_ = 0;
      SVar6.value = 0;
      return (System_Nullable_EDifficulty__o)SVar6;
    }
    pGVar5 = GlobalGameDataHolder__get_Instance();
    if (((pGVar5 != (GlobalGameDataHolder_o *)0x0) &&
        (pUVar1 = (pGVar5->fields)._challengeTreeStructure,
        pUVar1 != (Unlockables_Challenges_ChallengeTreeStructure_o *)0x0)) &&
       (pSVar2 = (pUVar1->fields)._tiers,
       pSVar2 != (System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *)0x0)) {
      lVar7 = FUN_180004190(0,
                            System_Collections_Generic_IReadOnlyList<ChallengeTreeStructure_TierStructure>_TypeInfo
                            ,pSVar2,aiStackX_20[0]);
      if (lVar7 != 0) {
        SStack_18.hasValue = false;
        SStack_18._1_3_ = 0;
        SStack_18.value = 0;
        System_Nullable<EventToken>___ctor
                  ((Unity_Cinemachine_PrioritySettings_o)&SStack_18,*(int32_t *)(lVar7 + 0x14),
                   _Method_System_Nullable<EDifficulty>__ctor__);
        return (System_Nullable_EDifficulty__o)SStack_18;
      }
    }
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    SVar8.fields = (System_Nullable_EDifficulty__Fields)(*pcVar3)();
    return (System_Nullable_EDifficulty__o)SVar8.fields;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  SVar8.fields = (System_Nullable_EDifficulty__Fields)(*pcVar3)();
  return (System_Nullable_EDifficulty__o)SVar8.fields;
}


// RVA 0x7b9c10


int32_t Unlockables_Challenges_ChallengeRuntimeManager__SortChallengessByTierOrder
                  (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,int32_t x,int32_t y,
                  MethodInfo *method)

{
  int iVar1;
  Unlockables_Challenges_ChallengeTreeStructure_o *pUVar2;
  System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *pSVar3;
  code *pcVar4;
  uint uVar5;
  int32_t iVar6;
  GlobalGameDataHolder_o *pGVar7;
  longlong lVar8;
  uint uVar9;
  uint value;
  uint uStack_18;
  uint auStack_14 [3];
  
  uStack_18 = 0;
  auStack_14[0] = 0;
  pGVar7 = GlobalGameDataHolder__get_Instance();
  if ((pGVar7 != (GlobalGameDataHolder_o *)0x0) &&
     (pUVar2 = (pGVar7->fields)._challengeTreeStructure,
     pUVar2 != (Unlockables_Challenges_ChallengeTreeStructure_o *)0x0)) {
    Unlockables_Challenges_ChallengeTreeStructure__TryGetTierIndexAssociatedToChallenge
              (pUVar2,x,(int32_t *)&uStack_18);
    pGVar7 = GlobalGameDataHolder__get_Instance();
    if ((pGVar7 != (GlobalGameDataHolder_o *)0x0) &&
       (pUVar2 = (pGVar7->fields)._challengeTreeStructure,
       pUVar2 != (Unlockables_Challenges_ChallengeTreeStructure_o *)0x0)) {
      Unlockables_Challenges_ChallengeTreeStructure__TryGetTierIndexAssociatedToChallenge
                (pUVar2,y,(int32_t *)auStack_14);
      value = auStack_14[0];
      if ((-1 < (int)uStack_18) && (uStack_18 == auStack_14[0])) {
        pGVar7 = GlobalGameDataHolder__get_Instance();
        if ((pGVar7 == (GlobalGameDataHolder_o *)0x0) ||
           ((((pUVar2 = (pGVar7->fields)._challengeTreeStructure,
              pUVar2 == (Unlockables_Challenges_ChallengeTreeStructure_o *)0x0 ||
              (pSVar3 = (pUVar2->fields)._tiers,
              pSVar3 == (System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *)
                        0x0)) ||
             (lVar8 = FUN_180004190(0,
                                    System_Collections_Generic_IReadOnlyList<ChallengeTreeStructure_TierStructure>_TypeInfo
                                    ,pSVar3,uStack_18), lVar8 == 0)) ||
            (lVar8 = *(longlong *)(lVar8 + 0x18), lVar8 == 0)))) goto code_r0x0001807b9d55;
        uVar9 = 0;
        while ((int)uVar9 < *(int *)(lVar8 + 0x18)) {
          if (*(uint *)(lVar8 + 0x18) <= uVar9) {
            /*IndexOutOfRange*/ THROW();
            return iVar6;
          }
          iVar1 = *(int *)(lVar8 + 0x20 + (longlong)(int)uVar9 * 4);
          uVar5 = uVar9;
          if ((x == iVar1) || (uVar5 = uStack_18, y != iVar1)) {
            uStack_18 = uVar5;
            uVar9 = uVar9 + 1;
          }
          else {
            value = uVar9;
            uVar9 = uVar9 + 1;
          }
        }
      }
      iVar6 = System_Int32__CompareTo((int32_t)&uStack_18,value);
      return iVar6;
    }
  }
code_r0x0001807b9d55:
  /*NullRef*/ THROW();
  return iVar6;
}


// RVA 0x7ba280


void Unlockables_Challenges_ChallengeRuntimeManager___ctor
               (Unlockables_Challenges_ChallengeRuntimeManager_o *__this,MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  Helpers_Events_EventBinder_o *__this_00;
  longlong lVar2;
  System_Collections_Generic_Dictionary_TType__TSavableData__o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_02;
  System_Type_o *enumType;
  System_Array_o *pSVar3;
  Unlockables_Challenges_EChallenge_array *pUVar4;
  longlong lVar5;
  
  if (cRam0000000184bdef8b == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bdef8b = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  lVar5 = 
  _Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>__ctor__
  ;
  lVar2 = *(longlong *)
           (*(longlong *)
             (*(longlong *)
               (
               _Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>__ctor__
               + 0x20) + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  __this_01 = (System_Collections_Generic_Dictionary_TType__TSavableData__o *)
              func_0x00018044fd60(lVar2);
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             *(MethodInfo_17FFE90 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x118));
  this->super._savedData = __this_01;
  func_0x00018044ee10(&this->super._savedData,__this_01);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x88);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  __this_02 = (Helpers_Events_Event_T0__T1__T2__T3__o *)func_0x00018044fd60(lVar2);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_02,
             *(MethodInfo_1B61BF0 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x120));
  this->super.OnUnlocked = (Helpers_Events_Event_TType__o *)__this_02;
  func_0x00018044ee10(&this->super.OnUnlocked);
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)
       ((System_RuntimeTypeHandle_Fields *)
       (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x128))->value;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle(handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar3 = System_Enum__GetValues(enumType);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (pSVar3 == (System_Array_o *)0x0) {
    pUVar4 = (Unlockables_Challenges_EChallenge_array *)0x0;
  }
  else {
    pUVar4 = (Unlockables_Challenges_EChallenge_array *)func_0x00018044ee30(pSVar3,lVar2);
    if (pUVar4 == (Unlockables_Challenges_EChallenge_array *)0x0) {
      FUN_18044ee50(pSVar3,lVar2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  this->super._AvailableTypes_k__BackingField = pUVar4;
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (pSVar3 == (System_Array_o *)0x0) {
    lVar5 = 0;
  }
  else {
    lVar5 = func_0x00018044ee30(pSVar3,lVar2);
    if (lVar5 == 0) {
      FUN_18044ee50(pSVar3,lVar2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  func_0x00018044ee10(&this->super._AvailableTypes_k__BackingField,lVar5);
  return;
}


