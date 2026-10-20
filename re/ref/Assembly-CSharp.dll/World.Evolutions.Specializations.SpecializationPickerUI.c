// RVA 0x66b040


bool World_Evolutions_Specializations_SpecializationPickerUI__get_IsShowing
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,MethodInfo *method)

{
  return this->dirty;
}


// RVA 0x66b050


void World_Evolutions_Specializations_SpecializationPickerUI__set_IsShowing
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,bool value,MethodInfo *method)

{
  this->dirty = value;
  return;
}


// RVA 0x668aa0


void World_Evolutions_Specializations_SpecializationPickerUI__Awake
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,MethodInfo *method
               )

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 auStack_18 [16];
  
  pTVar1 = this->_carcinisationLevelText;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    puVar5 = (undefined8 *)
             (*(pTVar1->klass->vtable)._22_get_color.methodPtr)
                       (auStack_18,pTVar1,(pTVar1->klass->vtable)._22_get_color.method);
    uVar3 = *puVar5;
    uVar4 = puVar5[1];
    this->_defaultCarcinisationTextColor.fields.r = (float)(int)uVar3;
    this->_defaultCarcinisationTextColor.fields.g =
         (float)(int)((ulonglong)uVar3 >> 0x20);
    this->_defaultCarcinisationTextColor.fields.b = (float)(int)uVar4;
    this->_defaultCarcinisationTextColor.fields.a =
         (float)(int)((ulonglong)uVar4 >> 0x20);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x669f40


void World_Evolutions_Specializations_SpecializationPickerUI__Show
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               EvolutionHandler_o *evolutionHandler,
               World_Evolutions_EvolutionUpgradeData_o *evolutionUpgradeData,MethodInfo *method)

{
  int32_t number;
  AK_Wwise_Event_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar1;
  UnityEngine_UI_Button_o *__this_01;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar2;
  World_Evolutions_UI_LevelDotUI_o *pWVar3;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_02;
  World_Evolutions_UI_SpecializationChoiceCardUI_o *pWVar4;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar5;
  Helpers_Events_EventBinder_o *pHVar6;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar7;
  System_Collections_Generic_List_VisualConnector__o *pSVar8;
  code *pcVar9;
  bool bVar10;
  UnityEngine_GameObject_o *pUVar11;
  World_WorldStats_o *pWVar12;
  System_String_o *pSVar13;
  World_Evolutions_EvolutionAbilitiesData_o *__this_03;
  World_Evolutions_UI_LevelDotUI_array *pWVar14;
  System_Object_array *args;
  longlong lVar15;
  Il2CppObject *pIVar16;
  System_Action_T0__T1__T2__T3__o *pSVar17;
  World_UI_Challenges_VisualConnector_o *pWVar18;
  System_Collections_Generic_List_ESpecializationAbilityId__o *choices;
  undefined8 uVar19;
  uint uVar20;
  uint uVar21;
  undefined1 auStackX_8 [8];
  undefined1 auStack_78 [4];
  int32_t iStack_74;
  int32_t aiStack_70 [2];
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_68;
  int32_t iStack_58;
  int32_t iStack_54;
  int32_t aiStack_50 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStack_48 [2];
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_38;
  
  if (cRam0000000184bde1cd == '\0') {
    il2cpp_init_metadata(&System_Action<SpecializationChoiceCardUI>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<SpecializationChoiceCardUI>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ESpecializationAbilityId>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ESpecializationAbilityId>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ESpecializationAbilityId>_get_Count__);
    il2cpp_init_metadata(&System_Collections_Generic_List<ESpecializationAbilityId>_TypeInfo);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Specializations_SpecializationPickerUI_OnCardFinishedHovered__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Specializations_SpecializationPickerUI_OnCardHovered__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Specializations_SpecializationPickerUI_OnSpecializationClicked__
                 );
    il2cpp_init_metadata(&StringExtensions_TypeInfo);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str___0___Showing_Specialisation_Picker_screen__Choices___1___Is);
    il2cpp_init_metadata(&Str_SpecializationPickerUI);
    cRam0000000184bde1cd = '\x01';
  }
  uVar21 = 0;
  apWStack_48[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  iStack_74 = 0;
  aiStack_70[0] = 0;
  iStack_58 = 0;
  TStack_38.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
  TStack_38.fields._RunId_k__BackingField = 0;
  TStack_38.fields._EventId_k__BackingField = 0;
  World_Evolutions_Specializations_SpecializationPickerUI__Hide(__this);
  __this_00 = this->_onShowSfx;
  pUVar11 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(__this_00,pUVar11);
    pWVar12 = World_WorldStats__get_Instance();
    if (pWVar12 != (World_WorldStats_o *)0x0) {
      pTVar1 = this->_skipSpecialisationMpValue;
      number = (pWVar12->fields).SpecialisationSkipMpBonus;
      pSVar13 = StringExtensions__ToStringFast(number);
      pSVar13 = System_String__Concat(_Str__,pSVar13);
      if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar13);
        pUVar11 = this->_skipSpecialisationMpRoot;
        if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar11,true);
          __this_01 = this->_skipSpecializationsButton;
          if ((__this_01 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar11 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this_01),
             pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar11,true);
            this->_currentAffectedPlayerEvolutionHandler = evolutionHandler;
            func_0x00018044ee10(&this->_currentAffectedPlayerEvolutionHandler,
                                evolutionHandler);
            this->_evolutionAbilityId = (evolutionUpgradeData->fields).EvolutionAbilityId
            ;
            this->_evolutionRarity = (evolutionUpgradeData->fields).Rarity;
            this->_IsShowing_k__BackingField = true;
            __this_03 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
            if ((__this_03 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) &&
               (World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                          (__this_03,this->_evolutionAbilityId,apWStack_48),
               apWStack_48[0] != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) {
              World_Evolutions_EvolutionAbilityIdInformationEntry__TryGetSpecializations
                        (apWStack_48[0],&iStack_58,&iStack_74,aiStack_70);
              pWVar2 = this->_evolutionChoiceCardUI;
              if (pWVar2 != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) {
                TStack_68.fields._UniqueId_k__BackingField =
                     *(System_String_o **)&evolutionUpgradeData->fields;
                TStack_68.fields._8_8_ = TStack_68.fields._8_8_ & 0xffffffff00000000;
                World_Evolutions_UI_EvolutionChoiceCardUI__Show
                          (pWVar2,(World_Evolutions_EvolutionUpgradeData_o *)&TStack_68,false);
                pWVar2 = this->_evolutionChoiceCardUI;
                if (pWVar2 != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) {
                  World_Evolutions_UI_EvolutionChoiceCardUI__Reveal(pWVar2,true);
                  pWVar2 = this->_evolutionChoiceCardUI;
                  if (pWVar2 != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) {
                    pWVar14 = (pWVar2->fields)._levelDots;
                    (pWVar2->fields)._GrayOut_k__BackingField = true;
                    uVar20 = uVar21;
                    if (pWVar14 != (World_Evolutions_UI_LevelDotUI_array *)0x0) {
                      while ((int)uVar20 < (int)pWVar14->max_length) {
                        pWVar14 = (pWVar2->fields)._levelDots;
                        if (pWVar14 == (World_Evolutions_UI_LevelDotUI_array *)0x0)
                        goto code_r0x00018066abbd;
                        if ((uint)pWVar14->max_length <= uVar20) goto code_r0x00018066abb7;
                        pWVar3 = pWVar14->m_Items[(int)uVar20];
                        bVar10 = UnityEngine_Object__op_Inequality
                                           ((UnityEngine_Object_o *)pWVar3,
                                            (UnityEngine_Object_o *)0x0);
                        if (bVar10) {
                          if ((pWVar3 == (World_Evolutions_UI_LevelDotUI_o *)0x0) ||
                             (__this_02 = (pWVar3->fields)._greyscaleMaterialController,
                             __this_02 ==
                             (General_ImageManipulators_GreyscaleMaterialController_o *)0x0))
                          goto code_r0x00018066abbd;
                          General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                                    (__this_02,
                                     (pWVar3->fields)._IsSpecializationLevel_k__BackingField ==
                                     false);
                        }
                        pWVar14 = (pWVar2->fields)._levelDots;
                        uVar20 = uVar20 + 1;
                        if (pWVar14 == (World_Evolutions_UI_LevelDotUI_array *)0x0)
                        goto code_r0x00018066abbd;
                      }
                      World_Evolutions_UI_EvolutionChoiceCardUI__RefreshBansAndUnlocks
                                (pWVar2);
                      pWVar4 = this->_specializationChoiceCard_1;
                      if (pWVar4 != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) {
                        TStack_68.fields._UniqueId_k__BackingField =
                             *(System_String_o **)&evolutionUpgradeData->fields;
                        TStack_68.fields._RunId_k__BackingField =
                             (evolutionUpgradeData->fields).NumLevels;
                        World_Evolutions_UI_SpecializationChoiceCardUI__Show
                                  (pWVar4,evolutionHandler,
                                   (World_Evolutions_EvolutionUpgradeData_o *)&TStack_68,iStack_74);
                        pWVar4 = this->_specializationChoiceCard_2;
                        if (pWVar4 != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) {
                          TStack_68.fields._UniqueId_k__BackingField =
                               *(System_String_o **)&evolutionUpgradeData->fields;
                          TStack_68.fields._RunId_k__BackingField =
                               (evolutionUpgradeData->fields).NumLevels;
                          World_Evolutions_UI_SpecializationChoiceCardUI__Show
                                    (pWVar4,evolutionHandler,
                                     (World_Evolutions_EvolutionUpgradeData_o *)&TStack_68,
                                     aiStack_70[0]);
                          pWVar4 = this->_specializationChoiceCard_1;
                          if (pWVar4 != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) {
                            pMVar5 = (pWVar4->fields).super._onRevealFeedback;
                            if (pMVar5 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                              (*(pMVar5->klass->vtable)._14_PlayFeedbacks.methodPtr)
                                        (pMVar5,(pMVar5->klass->vtable)._14_PlayFeedbacks.method);
                            }
                            (pWVar4->fields).super._IsRevealed_k__BackingField = true;
                            pWVar4 = this->_specializationChoiceCard_2;
                            if (pWVar4 != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) {
                              pMVar5 = (pWVar4->fields).super._onRevealFeedback;
                              if (pMVar5 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                (*(pMVar5->klass->vtable)._14_PlayFeedbacks.methodPtr)
                                          (pMVar5,(pMVar5->klass->vtable)._14_PlayFeedbacks.method);
                              }
                              (pWVar4->fields).super._IsRevealed_k__BackingField = true;
                              args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,5)
                              ;
                              if (args != (System_Object_array *)0x0) {
                                if ((_Str_SpecializationPickerUI != (Il2CppObject *)0x0) &&
                                   (lVar15 = func_0x00018044ee30(_Str_SpecializationPickerUI,
                                                                 (((args->obj).klass)->_1).
                                                                 element_class), lVar15 == 0)) {
                                  uVar19 = func_0x00018044f6f0();
                                  FUN_18044fd80(uVar19,0);
                                  pcVar9 = (code *)swi(3);
                                  (*pcVar9)();
                                  return;
                                }
                                pIVar16 = _Str_SpecializationPickerUI;
                                if ((int)args->max_length == 0) goto code_r0x00018066abb7;
                                args->m_Items[0] = _Str_SpecializationPickerUI;
                                func_0x00018044ee10(args->m_Items,pIVar16);
                                iStack_54 = iStack_74;
                                pIVar16 = (Il2CppObject *)
                                          func_0x00018044ede0(
                                                  World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo
                                                  ,&iStack_54);
                                if ((pIVar16 != (Il2CppObject *)0x0) &&
                                   (lVar15 = func_0x00018044ee30(pIVar16,(((args->obj).klass)->_1).
                                                                         element_class), lVar15 == 0
                                   )) {
                                  uVar19 = func_0x00018044f6f0();
                                  FUN_18044fd80(uVar19,0);
                                  pcVar9 = (code *)swi(3);
                                  (*pcVar9)();
                                  return;
                                }
                                if ((uint)args->max_length < 2) goto code_r0x00018066abb7;
                                args->m_Items[1] = pIVar16;
                                func_0x00018044ee10(args->m_Items + 1,pIVar16);
                                pWVar4 = this->_specializationChoiceCard_1;
                                if (pWVar4 != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)
                                              0x0) {
                                  auStackX_8[0] = (pWVar4->fields)._IsUnlocked_k__BackingField;
                                  pIVar16 = (Il2CppObject *)
                                            func_0x00018044ede0(_DAT_184bf8b18,auStackX_8);
                                  if ((pIVar16 != (Il2CppObject *)0x0) &&
                                     (lVar15 = func_0x00018044ee30(pIVar16,(((args->obj).klass)->_1)
                                                                           .element_class),
                                     lVar15 == 0)) {
                                    uVar19 = func_0x00018044f6f0();
                                    FUN_18044fd80(uVar19,0);
                                    pcVar9 = (code *)swi(3);
                                    (*pcVar9)();
                                    return;
                                  }
                                  if ((uint)args->max_length < 3) goto code_r0x00018066abb7;
                                  args->m_Items[2] = pIVar16;
                                  func_0x00018044ee10(args->m_Items + 2,pIVar16);
                                  aiStack_50[0] = aiStack_70[0];
                                  pIVar16 = (Il2CppObject *)
                                            func_0x00018044ede0(
                                                  World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo
                                                  ,aiStack_50);
                                  if ((pIVar16 != (Il2CppObject *)0x0) &&
                                     (lVar15 = func_0x00018044ee30(pIVar16,(((args->obj).klass)->_1)
                                                                           .element_class),
                                     lVar15 == 0)) {
                                    uVar19 = func_0x00018044f6f0();
                                    FUN_18044fd80(uVar19,0);
                                    pcVar9 = (code *)swi(3);
                                    (*pcVar9)();
                                    return;
                                  }
                                  if ((uint)args->max_length < 4) goto code_r0x00018066abb7;
                                  args->m_Items[3] = pIVar16;
                                  func_0x00018044ee10(args->m_Items + 3,pIVar16);
                                  pWVar4 = this->_specializationChoiceCard_2;
                                  if (pWVar4 != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)
                                                0x0) {
                                    auStack_78[0] = (pWVar4->fields)._IsUnlocked_k__BackingField;
                                    pIVar16 = (Il2CppObject *)
                                              func_0x00018044ede0(_DAT_184bf8b18,auStack_78);
                                    if ((pIVar16 != (Il2CppObject *)0x0) &&
                                       (lVar15 = func_0x00018044ee30(pIVar16,(((args->obj).klass)->
                                                                             _1).element_class),
                                       lVar15 == 0)) {
                                      uVar19 = func_0x00018044f6f0();
                                      FUN_18044fd80(uVar19,0);
                                      pcVar9 = (code *)swi(3);
                                      (*pcVar9)();
                                      return;
                                    }
                                    if ((uint)args->max_length < 5) goto code_r0x00018066abb7;
                                    args->m_Items[4] = pIVar16;
                                    func_0x00018044ee10(args->m_Items + 4,pIVar16);
                                    pSVar13 = System_String__Format
                                                        (
                                                  _Str___0___Showing_Specialisation_Picker_screen__Choices___1___Is
                                                  ,args);
                                    UnityEngine_Debug__Log
                                              ((Il2CppObject *)pSVar13);
                                    pWVar4 = this->_specializationChoiceCard_1;
                                    if (pWVar4 != (World_Evolutions_UI_SpecializationChoiceCardUI_o
                                                   *)0x0) {
                                      pHVar6 = this->_eventBinder;
                                      pHVar7 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                                               (pWVar4->fields).OnClicked;
                                      pSVar17 = (System_Action_T0__T1__T2__T3__o *)
                                                func_0x00018044fd60(
                                                  System_Action<SpecializationChoiceCardUI>_TypeInfo
                                                  );
                                      System_Action<object>___ctor();
                                      if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0) {
                                        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                                  (pHVar6,pHVar7,pSVar17,false,1000,
                                                                                                      
                                                  _Method_Helpers_Events_EventBinder_Bind<SpecializationChoiceCardUI>__
                                                  );
                                        pWVar4 = this->_specializationChoiceCard_1;
                                        if (pWVar4 != (
                                                  World_Evolutions_UI_SpecializationChoiceCardUI_o *
                                                  )0x0) {
                                          pHVar6 = this->_eventBinder;
                                          pHVar7 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                                                   (pWVar4->fields).OnStartHover;
                                          pSVar17 = (System_Action_T0__T1__T2__T3__o *)
                                                    func_0x00018044fd60(
                                                  System_Action<SpecializationChoiceCardUI>_TypeInfo
                                                  );
                                          System_Action<object>___ctor();
                                          if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0) {
                                            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                                      (pHVar6,pHVar7,pSVar17,false,1000,
                                                                                                              
                                                  _Method_Helpers_Events_EventBinder_Bind<SpecializationChoiceCardUI>__
                                                  );
                                            pWVar4 = this->_specializationChoiceCard_1;
                                            if (pWVar4 != (
                                                  World_Evolutions_UI_SpecializationChoiceCardUI_o *
                                                  )0x0) {
                                              pHVar6 = this->_eventBinder;
                                              pHVar7 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                                                       (pWVar4->fields).OnFinishedHover;
                                              pSVar17 = (System_Action_T0__T1__T2__T3__o *)
                                                        func_0x00018044fd60(
                                                  System_Action<SpecializationChoiceCardUI>_TypeInfo
                                                  );
                                              System_Action<object>___ctor();
                                              if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0) {
                                                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                                          (pHVar6,pHVar7,pSVar17,false,1000,
                                                                                                                      
                                                  _Method_Helpers_Events_EventBinder_Bind<SpecializationChoiceCardUI>__
                                                  );
                                                pWVar4 = this->
                                                         _specializationChoiceCard_2;
                                                if (pWVar4 != (
                                                  World_Evolutions_UI_SpecializationChoiceCardUI_o *
                                                  )0x0) {
                                                  pHVar6 = this->_eventBinder;
                                                  pHVar7 = (Helpers_Events_Event_T0__T1__T2__T3__o *
                                                           )(pWVar4->fields).OnClicked;
                                                  pSVar17 = (System_Action_T0__T1__T2__T3__o *)
                                                            func_0x00018044fd60(
                                                  System_Action<SpecializationChoiceCardUI>_TypeInfo
                                                  );
                                                  System_Action<object>___ctor();
                                                  if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0)
                                                  {
                                                                                                        
                                                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                                            (pHVar6,pHVar7,pSVar17,false,1000,
                                                                                                                          
                                                  _Method_Helpers_Events_EventBinder_Bind<SpecializationChoiceCardUI>__
                                                  );
                                                  pWVar4 = this->
                                                           _specializationChoiceCard_2;
                                                  if (pWVar4 != (
                                                  World_Evolutions_UI_SpecializationChoiceCardUI_o *
                                                  )0x0) {
                                                    pHVar6 = this->_eventBinder;
                                                    pHVar7 = (Helpers_Events_Event_T0__T1__T2__T3__o
                                                              *)(pWVar4->fields).OnStartHover;
                                                    pSVar17 = (System_Action_T0__T1__T2__T3__o *)
                                                              func_0x00018044fd60(
                                                  System_Action<SpecializationChoiceCardUI>_TypeInfo
                                                  );
                                                  System_Action<object>___ctor();
                                                  if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0)
                                                  {
                                                                                                        
                                                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                                            (pHVar6,pHVar7,pSVar17,false,1000,
                                                                                                                          
                                                  _Method_Helpers_Events_EventBinder_Bind<SpecializationChoiceCardUI>__
                                                  );
                                                  pWVar4 = this->
                                                           _specializationChoiceCard_2;
                                                  if (pWVar4 != (
                                                  World_Evolutions_UI_SpecializationChoiceCardUI_o *
                                                  )0x0) {
                                                    pHVar6 = this->_eventBinder;
                                                    pHVar7 = (Helpers_Events_Event_T0__T1__T2__T3__o
                                                              *)(pWVar4->fields).OnFinishedHover;
                                                    pSVar17 = (System_Action_T0__T1__T2__T3__o *)
                                                              func_0x00018044fd60(
                                                  System_Action<SpecializationChoiceCardUI>_TypeInfo
                                                  );
                                                  System_Action<object>___ctor();
                                                  if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0)
                                                  {
                                                                                                        
                                                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                                            (pHVar6,pHVar7,pSVar17,false,1000,
                                                                                                                          
                                                  _Method_Helpers_Events_EventBinder_Bind<SpecializationChoiceCardUI>__
                                                  );
                                                  pWVar4 = this->
                                                           _specializationChoiceCard_1;
                                                  if (pWVar4 != (
                                                  World_Evolutions_UI_SpecializationChoiceCardUI_o *
                                                  )0x0) {
                                                    pSVar8 = this->_1stOptionConnectors;
                                                    bVar10 = (pWVar4->fields).
                                                             _IsUnlocked_k__BackingField;
                                                    if (cRam0000000184bde1ce == '\0') {
                                                      il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_List<VisualConnector>_get_Count__
                                                  );
                                                  il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_List<VisualConnector>_get_Item__
                                                  );
                                                  cRam0000000184bde1ce = '\x01';
                                                  }
                                                  uVar20 = uVar21;
                                                  if (pSVar8 != (
                                                  System_Collections_Generic_List_VisualConnector__o
                                                  *)0x0) goto code_r0x00018066a870;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto code_r0x00018066abbd;
code_r0x00018066a870:
  if ((pSVar8->fields)._size <= (int)uVar20) goto code_r0x00018066a8a4;
  pWVar18 = (World_UI_Challenges_VisualConnector_o *)
            System_Collections_Generic_List<DataPoint<int>>__get_Item
                      ((System_Collections_Generic_List_object__o *)pSVar8,uVar20,
                       _Method_System_Collections_Generic_List<VisualConnector>_get_Item__);
  if (pWVar18 == (World_UI_Challenges_VisualConnector_o *)0x0) goto code_r0x00018066abbd;
  World_UI_DayNightUISwapper__SetDayOrNight(pWVar18,bVar10);
  uVar20 = uVar20 + 1;
  goto code_r0x00018066a870;
code_r0x00018066a8a4:
  pWVar4 = this->_specializationChoiceCard_2;
  if (pWVar4 != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) {
    pSVar8 = this->_2ndOptionConnectors;
    bVar10 = (pWVar4->fields)._IsUnlocked_k__BackingField;
    uVar20 = uVar21;
    if (pSVar8 != (System_Collections_Generic_List_VisualConnector__o *)0x0) {
      for (; (int)uVar20 < (pSVar8->fields)._size; uVar20 = uVar20 + 1) {
        pWVar18 = (World_UI_Challenges_VisualConnector_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar8,uVar20,
                             _Method_System_Collections_Generic_List<VisualConnector>_get_Item__);
        if (pWVar18 == (World_UI_Challenges_VisualConnector_o *)0x0) goto code_r0x00018066abbd;
        World_UI_DayNightUISwapper__SetDayOrNight(pWVar18,bVar10);
      }
      pUVar11 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar11,true);
        pWVar2 = this->_evolutionChoiceCardUI;
        if (pWVar2 != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) {
          pWVar14 = (pWVar2->fields)._levelDots;
          while (pWVar14 != (World_Evolutions_UI_LevelDotUI_array *)0x0) {
            if ((int)pWVar14->max_length <= (int)uVar21) {
              this->_twitchControlModeAtStartOfShowing =
                   GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode
              ;
              bVar10 = Twitch_TwitchManager__get_IsConnected();
              if ((!bVar10) || (this->_twitchControlModeAtStartOfShowing == 0)) {
code_r0x00018066abab:
                World_Evolutions_Specializations_SpecializationPickerUI__CleanupPoll
                          (__this);
                return;
              }
              choices = (System_Collections_Generic_List_ESpecializationAbilityId__o *)
                        func_0x00018044fd60(
                                           System_Collections_Generic_List<ESpecializationAbilityId>_TypeInfo
                                           );
              System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                        ((System_Collections_Generic_LowLevelList_T__o *)choices,
                         _Method_System_Collections_Generic_List<ESpecializationAbilityId>__ctor__);
              pWVar4 = this->_specializationChoiceCard_1;
              if (pWVar4 != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) {
                if ((pWVar4->fields)._IsUnlocked_k__BackingField != false) {
                  if (choices == (System_Collections_Generic_List_ESpecializationAbilityId__o *)0x0)
                  goto code_r0x00018066ac13;
                  FUN_1800044a0(choices,(pWVar4->fields)._SpecializationAbilityId_k__BackingField,
                                _Method_System_Collections_Generic_List<ESpecializationAbilityId>_Add__
                               );
                }
                pWVar4 = this->_specializationChoiceCard_2;
                if ((pWVar4 != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) &&
                   (choices != (System_Collections_Generic_List_ESpecializationAbilityId__o *)0x0))
                {
                  if ((pWVar4->fields)._IsUnlocked_k__BackingField != false) {
                    FUN_1800044a0(choices,(pWVar4->fields)._SpecializationAbilityId_k__BackingField,
                                  _Method_System_Collections_Generic_List<ESpecializationAbilityId>_Add__
                                 );
                  }
                  if (1 < (choices->fields)._size + 1) {
                    bVar10 = Twitch_TwitchManager__TryStartSpecializationPoll
                                       (choices,true,&TStack_38,0);
                    if (bVar10) {
                      TStack_68.fields._UniqueId_k__BackingField =
                           TStack_38.fields._UniqueId_k__BackingField;
                      TStack_68.fields._RunId_k__BackingField =
                           TStack_38.fields._RunId_k__BackingField;
                      TStack_68.fields._EventId_k__BackingField =
                           TStack_38.fields._EventId_k__BackingField;
                      World_Evolutions_Specializations_SpecializationPickerUI__StartTrackingPoll
                                (__this,&TStack_68);
                      return;
                    }
                  }
                  goto code_r0x00018066abab;
                }
              }
code_r0x00018066ac13:
              /*NullRef*/ THROW();
              return;
            }
            pWVar14 = (pWVar2->fields)._levelDots;
            if (pWVar14 == (World_Evolutions_UI_LevelDotUI_array *)0x0) break;
            if ((uint)pWVar14->max_length <= uVar21) {
code_r0x00018066abb7:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pWVar3 = pWVar14->m_Items[(int)uVar21];
            bVar10 = UnityEngine_Object__op_Inequality
                               ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
            if (bVar10) {
              if (pWVar3 == (World_Evolutions_UI_LevelDotUI_o *)0x0) break;
              (pWVar3->fields).__isAllowedToPlaySparkly = true;
              World_Evolutions_UI_LevelDotUI__RefreshSparklyVfx(pWVar3);
            }
            uVar21 = uVar21 + 1;
            pWVar14 = (pWVar2->fields)._levelDots;
          }
        }
      }
    }
  }
code_r0x00018066abbd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x668e30


void World_Evolutions_Specializations_SpecializationPickerUI__Hide
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,MethodInfo *method
               )

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  Il2CppObject *pIVar5;
  
  this->_IsShowing_k__BackingField = false;
  this->_currentHoveredCardChoice =
       (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0;
  func_0x00018044ee10(&this->_currentHoveredCardChoice);
  this->_currentAffectedPlayerEvolutionHandler = (EvolutionHandler_o *)0x0;
  func_0x00018044ee10(&this->_currentAffectedPlayerEvolutionHandler);
  World_Evolutions_Specializations_SpecializationPickerUI__CleanupPoll(__this);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false);
    pHVar2 = this->_eventBinder;
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      if (DAT_184bdf181 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__
                     );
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
          if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0)
             || (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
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
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          return;
        }
      }
LAB_1807d9f9c:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x669c10


void World_Evolutions_Specializations_SpecializationPickerUI__SetConnectorsAreUnlocked
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               System_Collections_Generic_List_VisualConnector__o *connectors,bool isUnlocked,
               MethodInfo *method)

{
  code *pcVar1;
  World_UI_Challenges_VisualConnector_o *__this_00;
  int index;
  
  index = 0;
  if (connectors != (System_Collections_Generic_List_VisualConnector__o *)0x0) {
    while( true ) {
      if ((connectors->fields)._size <= index) {
        return;
      }
      __this_00 = (World_UI_Challenges_VisualConnector_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)connectors,index,
                             _Method_System_Collections_Generic_List<VisualConnector>_get_Item__);
      if (__this_00 == (World_UI_Challenges_VisualConnector_o *)0x0) break;
      World_UI_DayNightUISwapper__SetDayOrNight(__this_00,isUnlocked);
      index = index + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6699b0


void World_Evolutions_Specializations_SpecializationPickerUI__OnSpecializationClicked
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               World_Evolutions_UI_SpecializationChoiceCardUI_o *specializationChoiceCardUI,
               MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  bVar2 = World_Evolutions_Specializations_SpecializationPickerUI__IsInForceChoiceTwitchMode
                    (__this);
  if (!bVar2) {
    if ((bool)cRam0000000184bde1cf == bVar2) {
      il2cpp_init_metadata(&
                    Method_Helpers_Events_Event<EEvolutionAbilityId__ESpecializationAbilityId>_Invoke__
                   );
      cRam0000000184bde1cf = '\x01';
    }
    if ((specializationChoiceCardUI == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) ||
       (__this_00 = (Helpers_Events_Event_T0__T1__o *)this->OnSpecializationChosen,
       __this_00 == (Helpers_Events_Event_T0__T1__o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    Helpers_Events_Event<int__int>__Invoke
              (__this_00,(specializationChoiceCardUI->fields)._EvolutionAbilityId_k__BackingField,
               (specializationChoiceCardUI->fields)._SpecializationAbilityId_k__BackingField,
               _Method_Helpers_Events_Event<EEvolutionAbilityId__ESpecializationAbilityId>_Invoke__)
    ;
  }
  return;
}


// RVA 0x668da0


void World_Evolutions_Specializations_SpecializationPickerUI__FinalizeChoice
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               World_Evolutions_UI_SpecializationChoiceCardUI_o *specializationChoiceCardUI,
               MethodInfo *method)

{
  int32_t iVar1;
  Helpers_Events_Event_EEvolutionAbilityId__ESpecializationAbilityId__o *__this_00;
  code *pcVar2;
  
  if (cRam0000000184bde1cf == '\0') {
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EEvolutionAbilityId__ESpecializationAbilityId>_Invoke__
                 );
    cRam0000000184bde1cf = '\x01';
  }
  if ((specializationChoiceCardUI != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) &&
     (__this_00 = this->OnSpecializationChosen,
     __this_00 != (Helpers_Events_Event_EEvolutionAbilityId__ESpecializationAbilityId__o *)0x0)) {
    iVar1 = (specializationChoiceCardUI->fields)._SpecializationAbilityId_k__BackingField;
    (__this_00->fields)._arg0 =
         (specializationChoiceCardUI->fields)._EvolutionAbilityId_k__BackingField;
    (__this_00->fields)._arg1 = iVar1;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = 0;
    (__this_00->fields)._arg1 = 0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x669260


void World_Evolutions_Specializations_SpecializationPickerUI__OnCardHovered
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               World_Evolutions_UI_SpecializationChoiceCardUI_o *abilityCard,MethodInfo *method)

{
  int32_t *piVar1;
  uint key;
  int32_t length;
  int iVar2;
  World_Evolutions_SpecializationAbilitiesData_o *pWVar3;
  World_Evolutions_SpecializationAbilitiesData_SpecializationAbilityIdDataMappings_o *__this_00;
  EvolutionHandler_o *pEVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  World_UI_EvolutionPicker_AbilityTooltipController_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar6;
  World_UI_CharacterScreen_CarcinisationMeterUI_o *__this_02;
  code *pcVar7;
  World_Evolutions_AAbilityIdInformationEntry_o *__this_03;
  bool bVar8;
  uint uVar9;
  GlobalGameDataHolder_o *pGVar10;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData;
  longlong *plVar11;
  longlong lVar12;
  World_Evolutions_ASpecialTooltipProvider_o *specialTooltip;
  World_WorldStats_o *pWVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  Il2CppObject *pIVar16;
  Il2CppObject *pIVar17;
  Il2CppObject *arg0;
  System_Exception_o *__this_04;
  System_Type_o *arg0_00;
  System_NotImplementedException_o *__this_05;
  uint auStackX_8 [2];
  uint auStackX_10 [2];
  UnityEngine_InputForUI_EventModifiers_Fields aUStackX_20 [2];
  World_Evolutions_AAbilityIdInformationEntry_o *pWStack_48;
  World_Evolutions_IEvolutionAbility_o *pWStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  this->_currentHoveredCardChoice = abilityCard;
  pWStack_48 = (World_Evolutions_AAbilityIdInformationEntry_o *)0x0;
  pWStack_40 = (World_Evolutions_IEvolutionAbility_o *)0x0;
  auStackX_8[0] = 0;
  func_0x00018044ee10(&this->_currentHoveredCardChoice);
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)abilityCard,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    return;
  }
  if (abilityCard != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) {
    if ((abilityCard->fields).super._IsRevealed_k__BackingField == false) {
      return;
    }
    key = (abilityCard->fields)._SpecializationAbilityId_k__BackingField;
    pGVar10 = GlobalGameDataHolder__get_Instance();
    if ((pGVar10 != (GlobalGameDataHolder_o *)0x0) &&
       (pWVar3 = (pGVar10->fields)._specializationAbilitiesData,
       pWVar3 != (World_Evolutions_SpecializationAbilitiesData_o *)0x0)) {
      if (DAT_184bde15a == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__SpecializationAbilityIdInformationEntry>_TryGetValue__
                     );
        DAT_184bde15a = '\x01';
      }
      __this_00 = (pWVar3->fields)._specializationAbilityIdDataMappings;
      if (__this_00 !=
          (World_Evolutions_SpecializationAbilitiesData_SpecializationAbilityIdDataMappings_o *)0x0)
      {
        bVar8 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                           (Il2CppObject **)&pWStack_48,
                           _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__SpecializationAbilityIdInformationEntry>_TryGetValue__
                          );
        auStackX_10[0] = key;
        if (!bVar8) {
          arg0_00 = System_Object__GetType((Il2CppObject *)__this);
          uVar15 = func_0x00018044faf0(&
                                       World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo
                                      );
          pIVar16 = (Il2CppObject *)func_0x00018044ede0(uVar15,auStackX_10);
          pIVar17 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
          pSVar14 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
          pSVar14 = System_String__Format
                              (pSVar14,(Il2CppObject *)arg0_00,pIVar17,pIVar16);
          uVar15 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
          __this_05 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar15);
          System_NotImplementedException___ctor(__this_05,pSVar14);
          uVar15 = func_0x00018044faf0(&
                                       Method_World_Evolutions_Specializations_SpecializationPickerUI_OnCardHovered__
                                      );
          FUN_18044fd80(__this_05,uVar15);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        pEVar4 = this->_currentAffectedPlayerEvolutionHandler;
        if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
           (EvolutionHandler__TryGetEvolutionAbility
                      (pEVar4,this->_evolutionAbilityId,&pWStack_40),
           pWStack_40 != (World_Evolutions_IEvolutionAbility_o *)0x0)) {
          abilityData = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)
                        FUN_180003600(4,World_Evolutions_IEvolutionAbility_TypeInfo);
          plVar11 = (longlong *)FUN_1805a2f60(0);
          if ((plVar11 != (longlong *)0x0) &&
             (lVar12 = (**(code **)(*plVar11 + 0x7c8))(plVar11,*(undefined8 *)(*plVar11 + 2000)),
             lVar12 != 0)) {
            uVar9 = FUN_180004190(6,World_Evolutions_IEvolutionHandler_TypeInfo,lVar12);
            pEVar4 = this->_currentAffectedPlayerEvolutionHandler;
            if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
               (EvolutionHandler__TryGetRarityForAbility
                          (pEVar4,this->_evolutionAbilityId,(int32_t *)auStackX_8),
               abilityData != (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0)) {
              specialTooltip =
                   (World_Evolutions_ASpecialTooltipProvider_o *)
                   (*(abilityData->klass->vtable)._4_GenerateSpecialTooltipProvider.methodPtr)
                             (abilityData,(ulonglong)auStackX_8[0],(ulonglong)uVar9,(ulonglong)key,
                              (abilityData->klass->vtable)._4_GenerateSpecialTooltipProvider.method)
              ;
              if (specialTooltip == (World_Evolutions_ASpecialTooltipProvider_o *)0x0) {
                if (pWStack_48 == (World_Evolutions_AAbilityIdInformationEntry_o *)0x0)
                goto DAT_180669623;
                if ((pWStack_48->fields)._specialTooltip != 0) {
                  uVar15 = func_0x00018044faf0(&
                                               World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo
                                              );
                  pIVar16 = (Il2CppObject *)func_0x00018044ede0(uVar15);
                  __this_03 = pWStack_48;
                  FUN_1800020b0(pWStack_48);
                  aUStackX_20[0]._state =
                       (uint32_t)
                       Unlockables_Achievements_AchievementUnlockableInfoEntry__get_Category
                                 ((UnityEngine_InputForUI_KeyEvent_o *)__this_03);
                  uVar15 = func_0x00018044faf0(&World_Evolutions_ESpecialTooltip_TypeInfo);
                  pIVar17 = (Il2CppObject *)func_0x00018044ede0(uVar15,aUStackX_20);
                  arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_SpecializationPickerUI);
                  pSVar14 = (System_String_o *)
                            func_0x00018044faf0(&
                                                Str___0___Unable_to_generate_ASpecialTooltipProvider_for_ability
                                               );
                  pSVar14 = System_String__Format(pSVar14,arg0,pIVar16,pIVar17);
                  uVar15 = func_0x00018044faf0(&System_Exception_TypeInfo);
                  __this_04 = (System_Exception_o *)func_0x00018044fd60(uVar15);
                  System_Exception___ctor(__this_04,pSVar14);
                  uVar15 = func_0x00018044faf0(&
                                               Method_World_Evolutions_Specializations_SpecializationPickerUI_OnCardHovered__
                                              );
                  FUN_18044fd80(__this_04,uVar15);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
              }
              pSVar5 = this->_reusableKeywords;
              if (pSVar5 != (System_Collections_Generic_List_string__o *)0x0) {
                length = (pSVar5->fields)._size;
                piVar1 = &(pSVar5->fields)._version;
                *piVar1 = *piVar1 + 1;
                (pSVar5->fields)._size = 0;
                if (0 < length) {
                  System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length);
                }
                if (pWStack_48 != (World_Evolutions_AAbilityIdInformationEntry_o *)0x0) {
                  World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                            (pWStack_48,
                             (World_Evolutions_IEvolutionHandler_o *)
                             this->_currentAffectedPlayerEvolutionHandler,abilityData,
                             this->_evolutionAbilityId,this->_evolutionRarity,
                             this->_reusableKeywords,false,0);
                  __this_01 = this->_abilityTooltipController;
                  if ((__this_01 != (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) &&
                     (World_UI_EvolutionPicker_AbilityTooltipController__ShowTooltipsForAbility
                                (__this_01,(World_Evolutions_UI_AAbilityChoiceCardUI_o *)abilityCard
                                 ,this->_reusableKeywords,specialTooltip),
                     pWStack_48 != (World_Evolutions_AAbilityIdInformationEntry_o *)0x0)) {
                    if ((pWStack_48->fields)._isCarcinisationAbility == false) {
                      return;
                    }
                    pWVar13 = World_WorldStats__get_Instance();
                    if (pWVar13 != (World_WorldStats_o *)0x0) {
                      iVar2 = (pWVar13->fields).__carcinisationLevel;
                      pSVar14 = StringExtensions__ToStringFast(iVar2 + 1);
                      pTVar6 = this->_carcinisationLevelText;
                      if (pTVar6 != (TMPro_TextMeshProUGUI_o *)0x0) {
                        (*(pTVar6->klass->vtable)._66_set_text.methodPtr)
                                  (pTVar6,pSVar14,(pTVar6->klass->vtable)._66_set_text.method);
                        pTVar6 = this->_carcinisationLevelText;
                        if (pTVar6 != (TMPro_TextMeshProUGUI_o *)0x0) {
                          fStack_38 = this->_carcinisationScoreIncreaseColour.fields.r;
                          fStack_34 = this->_carcinisationScoreIncreaseColour.fields.g;
                          fStack_30 = this->_carcinisationScoreIncreaseColour.fields.b;
                          fStack_2c = this->_carcinisationScoreIncreaseColour.fields.a;
                          (*(pTVar6->klass->vtable)._23_set_color.methodPtr)(pTVar6,&fStack_38);
                          __this_02 = this->_carcinisationMeterUI;
                          if (__this_02 != (World_UI_CharacterScreen_CarcinisationMeterUI_o *)0x0) {
                            World_UI_CharacterScreen_CarcinisationMeterUI__RefreshSimulatedFutureVisuals
                                      (__this_02,iVar2 + 1);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
DAT_180669623:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x669150


void World_Evolutions_Specializations_SpecializationPickerUI__OnCardFinishedHovered
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               World_Evolutions_UI_SpecializationChoiceCardUI_o *abilityCard,MethodInfo *method)

{
  int iVar1;
  int32_t number;
  World_UI_CharacterScreen_CarcinisationLevelUI_array *pWVar2;
  World_UI_CharacterScreen_CarcinisationLevelUI_o *pWVar3;
  UnityEngine_GameObject_o *pUVar4;
  World_UI_EvolutionPicker_AbilityTooltipController_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar5;
  World_UI_CharacterScreen_CarcinisationMeterUI_o *pWVar6;
  code *pcVar7;
  World_WorldStats_o *pWVar8;
  System_String_o *pSVar9;
  uint uVar10;
  undefined8 uStack_18;
  
  this->_currentHoveredCardChoice =
       (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0;
  func_0x00018044ee10(&this->_currentHoveredCardChoice);
  __this_00 = this->_abilityTooltipController;
  if (__this_00 != (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
    World_UI_EvolutionPicker_AbilityTooltipController__HideAllTooltips(__this_00);
    pWVar8 = World_WorldStats__get_Instance();
    if (pWVar8 != (World_WorldStats_o *)0x0) {
      number = (pWVar8->fields).__carcinisationLevel;
      pTVar5 = this->_carcinisationLevelText;
      pSVar9 = StringExtensions__ToStringFast(number);
      if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar5->klass->vtable)._66_set_text.methodPtr)
                  (pTVar5,pSVar9,(pTVar5->klass->vtable)._66_set_text.method);
        pTVar5 = this->_carcinisationLevelText;
        if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
          uStack_18._0_4_ = this->_defaultCarcinisationTextColor.fields.r;
          uStack_18._4_4_ = this->_defaultCarcinisationTextColor.fields.g;
          (*(pTVar5->klass->vtable)._23_set_color.methodPtr)(pTVar5,&uStack_18);
          pWVar6 = this->_carcinisationMeterUI;
          if (pWVar6 != (World_UI_CharacterScreen_CarcinisationMeterUI_o *)0x0) {
            uVar10 = 0;
            pWVar2 = (pWVar6->fields)._carcinisationLevels;
            while (pWVar2 != (World_UI_CharacterScreen_CarcinisationLevelUI_array *)0x0) {
              if ((int)pWVar2->max_length <= (int)uVar10) {
                return;
              }
              pWVar2 = (pWVar6->fields)._carcinisationLevels;
              if (pWVar2 == (World_UI_CharacterScreen_CarcinisationLevelUI_array *)0x0) break;
              if ((uint)pWVar2->max_length <= uVar10) {
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pWVar3 = pWVar2->m_Items[(int)uVar10];
              if (pWVar3 == (World_UI_CharacterScreen_CarcinisationLevelUI_o *)0x0) break;
              iVar1 = (pWVar3->fields)._level;
              pUVar4 = (pWVar3->fields)._unlockedVisuals;
              if (pUVar4 == (UnityEngine_GameObject_o *)0x0) break;
              UnityEngine_GameObject__SetActive(pUVar4,iVar1 <= number);
              pUVar4 = (pWVar3->fields)._lockedVisuals;
              if (pUVar4 == (UnityEngine_GameObject_o *)0x0) break;
              UnityEngine_GameObject__SetActive(pUVar4,number < iVar1);
              uVar10 = uVar10 + 1;
              pWVar2 = (pWVar6->fields)._carcinisationLevels;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x668e10


void World_Evolutions_Specializations_SpecializationPickerUI__HideAllTooltips
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,MethodInfo *method
               )

{
  World_UI_EvolutionPicker_AbilityTooltipController_o *pWVar1;
  World_UI_CharmChanceTooltip_o *pWVar2;
  code *pcVar3;
  System_Collections_Generic_List_GenericTooltip__o *pSVar4;
  Il2CppObject *pIVar5;
  int index;
  
  pWVar1 = this->_abilityTooltipController;
  if (pWVar1 == (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar4 = (pWVar1->fields)._evolutionPickerTooltips;
  index = 0;
  if (pSVar4 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
    while (index < (pSVar4->fields)._size) {
      pSVar4 = (pWVar1->fields)._evolutionPickerTooltips;
      if ((pSVar4 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar4,index,
                              _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__),
         pIVar5 == (Il2CppObject *)0x0)) goto code_r0x00018084581a;
      (*pIVar5->klass->vtable[0xc].methodPtr)(pIVar5,pIVar5->klass->vtable[0xc].method);
      pSVar4 = (pWVar1->fields)._evolutionPickerTooltips;
      index = index + 1;
      if (pSVar4 == (System_Collections_Generic_List_GenericTooltip__o *)0x0)
      goto code_r0x00018084581a;
    }
    pWVar2 = (pWVar1->fields)._charmChanceTooltip;
    if (pWVar2 != (World_UI_CharmChanceTooltip_o *)0x0) {
                                              (*(pWVar2->klass->vtable)._12_Hide.methodPtr)(pWVar2,(pWVar2->klass->vtable)._12_Hide.method);
      return;
    }
  }
code_r0x00018084581a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x668ae0


void World_Evolutions_Specializations_SpecializationPickerUI__BTN_SkipButtonPressed
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,MethodInfo *method
               )

{
  int32_t value;
  UnityEngine_GameObject_o *__this_00;
  World_Evolutions_UI_SpecializationChoiceCardUI_o *pWVar1;
  Helpers_Events_Event_uint__o *__this_01;
  code *pcVar2;
  bool bVar3;
  World_WorldStats_o *pWVar4;
  
  bVar3 = World_Evolutions_Specializations_SpecializationPickerUI__IsInForceChoiceTwitchMode
                    (__this);
  if (!bVar3) {
    if ((bool)cRam0000000184bde1d2 == bVar3) {
      il2cpp_init_metadata(&Method_Helpers_Events_Event<EEvolutionAbilityId>_Invoke__);
      cRam0000000184bde1d2 = '\x01';
    }
    __this_00 = this->_skipSpecialisationMpRoot;
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto DAT_180668b86;
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
    if (bVar3) {
      pWVar4 = World_WorldStats__get_Instance();
      if (pWVar4 == (World_WorldStats_o *)0x0) goto DAT_180668b86;
      value = (pWVar4->fields).SpecialisationSkipMpBonus;
      pWVar4 = World_WorldStats__get_Instance();
      if (pWVar4 == (World_WorldStats_o *)0x0) goto DAT_180668b86;
      World_WorldStats__AddMutagenPoints(pWVar4,value);
    }
    pWVar1 = this->_specializationChoiceCard_1;
    if (pWVar1 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) {
DAT_180668b86:
      /*NullRef*/ THROW();
      return;
    }
    __this_01 = (Helpers_Events_Event_uint__o *)this->OnSpecializationSkipped;
    if (__this_01 != (Helpers_Events_Event_uint__o *)0x0) {
      Helpers_Events_Event<int>__Invoke
                (__this_01,(pWVar1->fields)._EvolutionAbilityId_k__BackingField,
                 _Method_Helpers_Events_Event<EEvolutionAbilityId>_Invoke__);
    }
  }
  return;
}


// RVA 0x668d00


bool World_Evolutions_Specializations_SpecializationPickerUI__DoSkipSpecialization
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,MethodInfo *method
               )

{
  int32_t value;
  UnityEngine_GameObject_o *__this_00;
  World_Evolutions_UI_SpecializationChoiceCardUI_o *pWVar1;
  Helpers_Events_Event_uint__o *__this_01;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  World_WorldStats_o *pWVar5;
  
  __this_00 = this->_skipSpecialisationMpRoot;
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180668d9a;
  bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
  if (bVar3) {
    pWVar5 = World_WorldStats__get_Instance();
    if (pWVar5 == (World_WorldStats_o *)0x0) goto code_r0x000180668d9a;
    value = (pWVar5->fields).SpecialisationSkipMpBonus;
    pWVar5 = World_WorldStats__get_Instance();
    if (pWVar5 == (World_WorldStats_o *)0x0) goto code_r0x000180668d9a;
    World_WorldStats__AddMutagenPoints(pWVar5,value);
  }
  pWVar1 = this->_specializationChoiceCard_1;
  if (pWVar1 != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) {
    __this_01 = (Helpers_Events_Event_uint__o *)this->OnSpecializationSkipped;
    if (__this_01 != (Helpers_Events_Event_uint__o *)0x0) {
      Helpers_Events_Event<int>__Invoke
                (__this_01,(pWVar1->fields)._EvolutionAbilityId_k__BackingField,
                 _Method_Helpers_Events_Event<EEvolutionAbilityId>_Invoke__);
    }
    return true;
  }
code_r0x000180668d9a:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x66ac20


void World_Evolutions_Specializations_SpecializationPickerUI__StartTrackingPoll
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  Twitch_UI_TwitchPollCountdownUI_o *__this_00;
  code *pcVar3;
  undefined4 uVar4;
  int32_t iVar5;
  int32_t iVar6;
  System_Action_T0__T1__T2__T3__o *pSVar7;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  if (cRam0000000184bde1d3 == '\0') {
    il2cpp_init_metadata(&System_Action<PollEventIdentifier>_TypeInfo);
    il2cpp_init_metadata(&System_Action<PollEventIdentifier__GamePolls_Response>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier__GamePolls_Response>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier>__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Specializations_SpecializationPickerUI_OnCurrentPollEnded__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Specializations_SpecializationPickerUI_OnCurrentPollError__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Specializations_SpecializationPickerUI_OnCurrentPollUpdated__
                 );
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    cRam0000000184bde1d3 = '\x01';
  }
  uVar4 = *(undefined4 *)((longlong)&(pollEventIdentifier->fields)._UniqueId_k__BackingField + 4);
  iVar5 = (pollEventIdentifier->fields)._RunId_k__BackingField;
  iVar6 = (pollEventIdentifier->fields)._EventId_k__BackingField;
  *(undefined4 *)&this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField =
       *(undefined4 *)&(pollEventIdentifier->fields)._UniqueId_k__BackingField;
  *(undefined4 *)
   ((longlong)&this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField + 4) =
       uVar4;
  this->_currentPollEventIdentifier.fields._RunId_k__BackingField = iVar5;
  this->_currentPollEventIdentifier.fields._EventId_k__BackingField = iVar6;
  func_0x00018044ee10(&this->_currentPollEventIdentifier);
  pHVar1 = this->_currentPollEventIdentifierBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pHVar1 = this->_currentPollEventIdentifierBinder;
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollUpdated;
    pSVar7 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<PollEventIdentifier__GamePolls_Response>_TypeInfo);
    System_Action<PollEventIdentifier__object>___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,pHVar2,pSVar7,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier__GamePolls_Response>__)
      ;
      pHVar1 = this->_currentPollEventIdentifierBinder;
      pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollFinished;
      pSVar7 = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<PollEventIdentifier__GamePolls_Response>_TypeInfo);
      System_Action<PollEventIdentifier__object>___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar1,pHVar2,pSVar7,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier__GamePolls_Response>__
                  );
        pHVar1 = this->_currentPollEventIdentifierBinder;
        pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollError;
        pSVar7 = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<PollEventIdentifier>_TypeInfo);
        System_Action<DataPoint<object>>___ctor();
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar2,pSVar7,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier>__);
          __this_00 = this->_twitchPollCountdownUI;
          if (__this_00 != (Twitch_UI_TwitchPollCountdownUI_o *)0x0) {
            TStack_18.fields._UniqueId_k__BackingField =
                 (pollEventIdentifier->fields)._UniqueId_k__BackingField;
            TStack_18.fields._RunId_k__BackingField =
                 (pollEventIdentifier->fields)._RunId_k__BackingField;
            TStack_18.fields._EventId_k__BackingField =
                 (pollEventIdentifier->fields)._EventId_k__BackingField;
            Twitch_UI_TwitchPollCountdownUI__StartTracking(__this_00,&TStack_18);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x668b90


void World_Evolutions_Specializations_SpecializationPickerUI__CleanupPoll
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,MethodInfo *method
               )

{
  MoreMountains_Feedbacks_MMFloatingText_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Twitch_UI_PollChosenPercentageFeedbackUI_o *__this_02;
  longlong lVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  bool bVar5;
  UnityEngine_GameObject_o *obj;
  undefined1 auStack_38 [8];
  undefined *puStack_30;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o aTStack_28 [2];
  
  __this_00 = (MoreMountains_Feedbacks_MMFloatingText_o *)this->_twitchPollCountdownUI;
  if (__this_00 != (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) {
    Twitch_UI_PollChosenPercentageFeedbackUI__Hide(__this_00);
    __this_01 = this->_currentPollEventIdentifierBinder;
    if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(__this_01);
      auStack_38 = (undefined1  [8])0x0;
      puStack_30 = (undefined *)0x0;
      aTStack_28[0].fields._UniqueId_k__BackingField =
           this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
      aTStack_28[0].fields._RunId_k__BackingField =
           this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
      aTStack_28[0].fields._EventId_k__BackingField =
           this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
      bVar5 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                        (aTStack_28,
                         (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)auStack_38);
      if (bVar5) {
        pSVar3 = this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
        uVar4._0_4_ = this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
        uVar4._4_4_ = this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
        aTStack_28[0].fields._UniqueId_k__BackingField = pSVar3;
        aTStack_28[0].fields._8_8_ = uVar4;
        Twitch_TwitchManager__FinishPoll(aTStack_28);
        this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField =
             (System_String_o *)0x0;
        this->_currentPollEventIdentifier.fields._RunId_k__BackingField = 0;
        this->_currentPollEventIdentifier.fields._EventId_k__BackingField = 0;
      }
      __this_02 = this->_skipPollResultUI;
      if (__this_02 != (Twitch_UI_PollChosenPercentageFeedbackUI_o *)0x0) {
        puStack_30 = &UNK_1805c8cdb;
        obj = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_02);
        if (obj == (UnityEngine_GameObject_o *)0x0) {
          puStack_30 = &UNK_1805c8cf6;
          /*NullRef*/ THROW();
          return;
        }
        if (DAT_184bf30c0 == '\0') {
          puStack_30 = (undefined *)0x183474ff5;
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,0,0);
          DAT_184bf30c0 = '\x01';
        }
        if (obj != (UnityEngine_GameObject_o *)0x0) {
          lVar1 = (obj->fields).super.m_CachedPtr;
          if (lVar1 == 0) {
            puStack_30 = &LAB_183475019;
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            puStack_30 = (undefined *)0x183475031;
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar1,0);
          return;
        }
        puStack_30 = (undefined *)0x183475056;
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x669950


void World_Evolutions_Specializations_SpecializationPickerUI__OnCurrentPollUpdated
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  bool bVar1;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  TStack_28.fields._UniqueId_k__BackingField =
       this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField =
       this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField =
       this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
  TStack_18.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  bVar1 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                    (&TStack_18,&TStack_28);
  if (!bVar1) {
    World_Evolutions_Specializations_SpecializationPickerUI__RefreshPollResults
              (__this,response);
  }
  return;
}


// RVA 0x6697b0


void World_Evolutions_Specializations_SpecializationPickerUI__OnCurrentPollEnded
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Gyroscope_o *__this_01;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  TStack_28.fields._UniqueId_k__BackingField =
       this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField =
       this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField =
       this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
  TStack_18.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  bVar2 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                    (&TStack_18,&TStack_28);
  if (!bVar2) {
    __this_00 = this->_currentPollEventIdentifierBinder;
    if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
DAT_18066989c:
      /*NullRef*/ THROW();
      return;
    }
    Helpers_Events_EventBinder__UnBind(__this_00);
    World_Evolutions_Specializations_SpecializationPickerUI__RefreshPollResults
              (__this,response);
    if (this->_twitchControlModeAtStartOfShowing == 2) {
      if (cRam0000000184bde1d6 == '\0') {
        il2cpp_init_metadata(&
                      World_Evolutions_Specializations_SpecializationPickerUI_<CoRunForcePickedResults>d__58_TypeInfo
                     );
        cRam0000000184bde1d6 = '\x01';
      }
      __this_01 = (UnityEngine_Gyroscope_o *)
                  func_0x00018044fd60(
                                     World_Evolutions_Specializations_SpecializationPickerUI_<CoRunForcePickedResults>d__58_TypeInfo
                                     );
      BehaviorSelection_<EnableBehavior>d__24___ctor(__this_01,0);
      if (__this_01 == (UnityEngine_Gyroscope_o *)0x0) goto DAT_18066989c;
      __this_01[1].monitor = __this;
      func_0x00018044ee10(&__this_01[1].monitor,__this);
      *(Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o **)&__this_01[1].fields = response;
      func_0x00018044ee10(&__this_01[1].fields,response);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)__this_01
                 );
    }
  }
  return;
}


// RVA 0x6698b0


void World_Evolutions_Specializations_SpecializationPickerUI__OnCurrentPollError
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               MethodInfo *method)

{
  bool bVar1;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  TStack_28.fields._UniqueId_k__BackingField =
       this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField =
       this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField =
       this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
  TStack_18.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  bVar1 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                    (&TStack_18,&TStack_28);
  if (!bVar1) {
    UnityEngine_Debug__LogError
              (_Str__SpecializationPickerUI__Twitch__Disabling_Twitch_mode_for_p);
    this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField =
         (System_String_o *)0x0;
    this->_currentPollEventIdentifier.fields._RunId_k__BackingField = 0;
    this->_currentPollEventIdentifier.fields._EventId_k__BackingField = 0;
  }
  return;
}


// RVA 0x668c70


System_Collections_IEnumerator_o *
World_Evolutions_Specializations_SpecializationPickerUI__CoRunForcePickedResults
          (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
          Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  if (cRam0000000184bde1d6 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Specializations_SpecializationPickerUI_<CoRunForcePickedResults>d__58_TypeInfo
                 );
    cRam0000000184bde1d6 = '\x01';
  }
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Specializations_SpecializationPickerUI_<CoRunForcePickedResults>d__58_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    *(Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o **)&__this_00[1].fields = response;
    func_0x00018044ee10(&__this_00[1].fields,response);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x669a30


void World_Evolutions_Specializations_SpecializationPickerUI__RefreshPollResults
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *pTVar1;
  MoreMountains_Feedbacks_MMFloatingText_o *__this_00;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_array *pTVar2;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_o *pTVar3;
  System_String_o *__this_01;
  code *pcVar4;
  System_String_o *value;
  bool bVar5;
  uint uVar6;
  
  if (response != (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0) {
    if ((((response->fields)._Result_k__BackingField ==
          (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *)0x0) ||
        (pTVar1 = (response->fields)._Result_k__BackingField,
        (pTVar1->fields)._Results_k__BackingField ==
        (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_array *)0x0)) ||
       (((pTVar1->fields)._Results_k__BackingField)->max_length == 0)) {
      UnityEngine_Debug__LogWarning
                (_Str__SpecializationPickerUI__Twitch__Unable_to_find_valid_result,(MethodInfo *)0x0
                );
      return;
    }
    World_Evolutions_Specializations_SpecializationPickerUI__SetPollPercentage
              (__this,this->_specializationChoiceCard_1,response);
    World_Evolutions_Specializations_SpecializationPickerUI__SetPollPercentage
              (__this,this->_specializationChoiceCard_2,response);
    __this_00 = (MoreMountains_Feedbacks_MMFloatingText_o *)this->_skipPollResultUI;
    value = _Str_skip;
    pTVar1 = (response->fields)._Result_k__BackingField;
    if ((pTVar1 != (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *)0x0) &&
       (pTVar2 = (pTVar1->fields)._Results_k__BackingField,
       pTVar2 != (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_array *)0x0)
       ) {
      for (uVar6 = 0; (int)uVar6 < (int)pTVar2->max_length; uVar6 = uVar6 + 1) {
        if ((uint)pTVar2->max_length <= uVar6) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pTVar3 = pTVar2->m_Items[(int)uVar6];
        if ((pTVar3 == (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_o *)
                       0x0) ||
           (__this_01 = (pTVar3->fields)._ChoiceId_k__BackingField,
           __this_01 == (System_String_o *)0x0)) goto code_r0x000180669bfa;
        bVar5 = System_String__Equals(__this_01,value,3);
        if (bVar5) {
          pTVar1 = (response->fields)._Result_k__BackingField;
          if ((pTVar1 != (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *)0x0)
             && (bVar5 = World_Evolutions_Specializations_SpecializationPickerUI__IsTopPickedChoice
                                   (__this,value,(pTVar1->fields)._TopChoices_k__BackingField),
                __this_00 != (MoreMountains_Feedbacks_MMFloatingText_o *)0x0)) {
            Twitch_UI_PollChosenPercentageFeedbackUI__SetPercentage
                      ((Twitch_UI_PollChosenPercentageFeedbackUI_o *)__this_00,
                       (pTVar3->fields)._Percentage_k__BackingField,bVar5);
            return;
          }
          goto code_r0x000180669bfa;
        }
      }
      if (__this_00 != (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) {
        Twitch_UI_PollChosenPercentageFeedbackUI__Hide(__this_00);
        return;
      }
    }
  }
code_r0x000180669bfa:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x669ca0


void World_Evolutions_Specializations_SpecializationPickerUI__SetPollPercentage_Generic
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               Twitch_UI_PollChosenPercentageFeedbackUI_o *pollFeedbackUI,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *pTVar1;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_array *pTVar2;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_o *pTVar3;
  System_String_o *__this_00;
  code *pcVar4;
  System_String_o *value;
  bool bVar5;
  uint uVar6;
  
  value = _Str_skip;
  if (((response != (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0) &&
      (pTVar1 = (response->fields)._Result_k__BackingField,
      pTVar1 != (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *)0x0)) &&
     (pTVar2 = (pTVar1->fields)._Results_k__BackingField,
     pTVar2 != (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_array *)0x0))
  {
    for (uVar6 = 0; (int)uVar6 < (int)pTVar2->max_length; uVar6 = uVar6 + 1) {
      if ((uint)pTVar2->max_length <= uVar6) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pTVar3 = pTVar2->m_Items[(int)uVar6];
      if ((pTVar3 == (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_o *)0x0)
         || (__this_00 = (pTVar3->fields)._ChoiceId_k__BackingField,
            __this_00 == (System_String_o *)0x0)) goto code_r0x000180669dbb;
      bVar5 = System_String__Equals(__this_00,value,3);
      if (bVar5) {
        pTVar1 = (response->fields)._Result_k__BackingField;
        if ((pTVar1 != (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *)0x0) &&
           (bVar5 = World_Evolutions_Specializations_SpecializationPickerUI__IsTopPickedChoice
                              (__this,value,(pTVar1->fields)._TopChoices_k__BackingField),
           pollFeedbackUI != (Twitch_UI_PollChosenPercentageFeedbackUI_o *)0x0)) {
          Twitch_UI_PollChosenPercentageFeedbackUI__SetPercentage
                    (pollFeedbackUI,(pTVar3->fields)._Percentage_k__BackingField,bVar5);
          return;
        }
        goto code_r0x000180669dbb;
      }
    }
    if (pollFeedbackUI != (Twitch_UI_PollChosenPercentageFeedbackUI_o *)0x0) {
      Twitch_UI_PollChosenPercentageFeedbackUI__Hide
                ((MoreMountains_Feedbacks_MMFloatingText_o *)pollFeedbackUI);
      return;
    }
  }
code_r0x000180669dbb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x669dd0


void World_Evolutions_Specializations_SpecializationPickerUI__SetPollPercentage
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               World_Evolutions_UI_SpecializationChoiceCardUI_o *currentCard,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  int32_t specializationAbilityId;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *pTVar1;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_array *pTVar2;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_o *pTVar3;
  System_String_o *__this_00;
  Twitch_UI_PollChosenPercentageFeedbackUI_o *__this_01;
  MoreMountains_Feedbacks_MMFloatingText_o *__this_02;
  code *pcVar4;
  bool bVar5;
  System_String_o *value;
  uint uVar6;
  
  if (currentCard != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) {
    specializationAbilityId = (currentCard->fields)._SpecializationAbilityId_k__BackingField;
    if (*(int *)&(World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60();
    }
    value = World_Evolutions_Specializations_ESpecializationAbilityIdExt__ToStringFast
                      (specializationAbilityId);
    if (((response != (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0) &&
        (pTVar1 = (response->fields)._Result_k__BackingField,
        pTVar1 != (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *)0x0)) &&
       (pTVar2 = (pTVar1->fields)._Results_k__BackingField,
       pTVar2 != (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_array *)0x0)
       ) {
      for (uVar6 = 0; (int)uVar6 < (int)pTVar2->max_length; uVar6 = uVar6 + 1) {
        if ((uint)pTVar2->max_length <= uVar6) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pTVar3 = pTVar2->m_Items[(int)uVar6];
        if ((pTVar3 == (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_o *)
                       0x0) ||
           (__this_00 = (pTVar3->fields)._ChoiceId_k__BackingField,
           __this_00 == (System_String_o *)0x0)) goto code_r0x000180669f26;
        bVar5 = System_String__Equals(__this_00,value,3);
        if (bVar5) {
          pTVar1 = (response->fields)._Result_k__BackingField;
          if (pTVar1 != (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *)0x0) {
            bVar5 = World_Evolutions_Specializations_SpecializationPickerUI__IsTopPickedChoice
                              (__this,currentCard,(pTVar1->fields)._TopChoices_k__BackingField);
            __this_01 = (currentCard->fields).super._pollChosenPercentageFeedbackUI;
            if (__this_01 != (Twitch_UI_PollChosenPercentageFeedbackUI_o *)0x0) {
              Twitch_UI_PollChosenPercentageFeedbackUI__SetPercentage
                        (__this_01,(pTVar3->fields)._Percentage_k__BackingField,bVar5);
              return;
            }
          }
          goto code_r0x000180669f26;
        }
      }
      __this_02 = (MoreMountains_Feedbacks_MMFloatingText_o *)
                  (currentCard->fields).super._pollChosenPercentageFeedbackUI;
      if (__this_02 != (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) {
        Twitch_UI_PollChosenPercentageFeedbackUI__Hide(__this_02);
        return;
      }
    }
  }
code_r0x000180669f26:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x668fe0


bool World_Evolutions_Specializations_SpecializationPickerUI__IsTopPickedChoice
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               World_Evolutions_UI_SpecializationChoiceCardUI_o *currentCard,
               System_String_array *topChoices,MethodInfo *method)

{
  int32_t specializationAbilityId;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_String_o *value;
  uint uVar4;
  
  if (currentCard != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) {
    specializationAbilityId = (currentCard->fields)._SpecializationAbilityId_k__BackingField;
    if (*(int *)&(World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60();
    }
    value = World_Evolutions_Specializations_ESpecializationAbilityIdExt__ToStringFast
                      (specializationAbilityId);
    if ((topChoices == (System_String_array *)0x0) || (topChoices->max_length == 0)) {
      return true;
    }
    uVar4 = 0;
    while( true ) {
      if ((int)topChoices->max_length <= (int)uVar4) {
        return false;
      }
      if ((uint)topChoices->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar3;
      }
      if (topChoices->m_Items[(int)uVar4] == (System_String_o *)0x0) break;
      bVar2 = System_String__Equals(topChoices->m_Items[(int)uVar4],value,3);
      if (bVar2) {
        return true;
      }
      uVar4 = uVar4 + 1;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x668f50


bool World_Evolutions_Specializations_SpecializationPickerUI__IsTopPickedChoice
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,
               System_String_o *choiceId,System_String_array *topChoices,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  uint uVar4;
  
  if ((topChoices != (System_String_array *)0x0) && (topChoices->max_length != 0)) {
    uVar4 = 0;
    while( true ) {
      if ((int)topChoices->max_length <= (int)uVar4) {
        return false;
      }
      if ((uint)topChoices->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar3;
      }
      if (topChoices->m_Items[(int)uVar4] == (System_String_o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar3;
      }
      bVar2 = System_String__Equals(topChoices->m_Items[(int)uVar4],choiceId,3);
      if (bVar2) break;
      uVar4 = uVar4 + 1;
    }
  }
  return true;
}


// RVA 0x6690c0


void World_Evolutions_Specializations_SpecializationPickerUI__LockTwitchPollMode
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,MethodInfo *method
               )

{
  this->_twitchControlModeAtStartOfShowing =
       GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode;
  return;
}


// RVA 0x668ec0


bool World_Evolutions_Specializations_SpecializationPickerUI__IsInForceChoiceTwitchMode
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,MethodInfo *method
               )

{
  bool bVar1;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  if (this->_twitchControlModeAtStartOfShowing == 2) {
    bVar1 = Twitch_TwitchManager__get_IsConnected();
    if (bVar1) {
      TStack_28.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
      TStack_28.fields._RunId_k__BackingField = 0;
      TStack_28.fields._EventId_k__BackingField = 0;
      TStack_18.fields._UniqueId_k__BackingField =
           this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
      TStack_18.fields._RunId_k__BackingField =
           this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
      TStack_18.fields._EventId_k__BackingField =
           this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
      bVar1 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                        (&TStack_18,&TStack_28);
      return bVar1;
    }
  }
  return false;
}


// RVA 0x66ae80


void World_Evolutions_Specializations_SpecializationPickerUI___ctor
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,MethodInfo *method
               )

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  System_Collections_Generic_List_string__o *__this_00;
  Helpers_Events_EventBinder_o *pHVar2;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde1dd == '\0') {
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EEvolutionAbilityId__ESpecializationAbilityId>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_Event<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<string>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<string>_TypeInfo);
    cRam0000000184bde1dd = '\x01';
  }
  this->_carcinisationScoreIncreaseColour.fields.g = 1.0;
  this->_carcinisationScoreIncreaseColour.fields.b = 0.0;
  this->_carcinisationScoreIncreaseColour.fields.r = 0.0;
  this->_carcinisationScoreIncreaseColour.fields.a = 1.0;
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(
                              Helpers_Events_Event<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo
                              );
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,
             _Method_Helpers_Events_Event<EEvolutionAbilityId__ESpecializationAbilityId>__ctor__);
  this->OnSpecializationChosen =
       (Helpers_Events_Event_EEvolutionAbilityId__ESpecializationAbilityId__o *)pHVar1;
  func_0x00018044ee10(&this->OnSpecializationChosen,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EEvolutionAbilityId>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EEvolutionAbilityId>__ctor__);
  this->OnSpecializationSkipped = (Helpers_Events_Event_EEvolutionAbilityId__o *)pHVar1;
  func_0x00018044ee10(&this->OnSpecializationSkipped,pHVar1);
  __this_00 = (System_Collections_Generic_List_string__o *)
              func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<string>__ctor__);
  this->_reusableKeywords = __this_00;
  func_0x00018044ee10(&this->_reusableKeywords);
  pHVar2 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar2);
  this->_eventBinder = pHVar2;
  func_0x00018044ee10(&this->_eventBinder);
  this->_timeToWaitBeforeGreyingOutCardsAfterForcedTwitchPoll = 0.2;
  this->_timeToGreyOutCardsAfterForcedTwitchPoll = 0.5;
  this->_timeToWaitAfterGreyingOutCardsAfterForcedTwitchPoll = 1.0;
  pHVar2 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar2);
  this->_currentPollEventIdentifierBinder = pHVar2;
  func_0x00018044ee10(&this->_currentPollEventIdentifierBinder,pHVar2);
  return;
}


