// RVA 0x5e6fd0


void World_UI_Codex_Bestiary_EnemyEntryUI__SetupEnemyEntry
               (World_UI_Codex_Bestiary_EnemyEntryUI_o *__this,int32_t index,int32_t enemyType,
               MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_01;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  SaveSystem_SaveManager_o *pSVar5;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_02;
  UnityEngine_Localization_LocalizedString_o *value;
  char cVar6;
  System_Nullable_EEnemyShinyState__Fields SStackX_8;
  int aiStackX_10 [2];
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *apWStack_28 [2];
  
  this->_EnemyArchetype_k__BackingField = enemyType;
  aiStackX_10[0] = index + 1;
  apWStack_28[0] = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  System_Int32__ToString((int32_t)aiStackX_10,_Str_D2);
  pTVar1 = this->_enemyIndex;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)();
    pSVar5 = SaveSystem_SaveManager__get_Instance();
    if (pSVar5 != (SaveSystem_SaveManager_o *)0x0) {
      __this_00 = (pSVar5->fields)._CurrentCodexSaveData_k__BackingField;
      bVar4 = DebugGameOptions__get_ForceUnlockEverything();
      if (bVar4) {
        bVar4 = true;
      }
      else {
        SStackX_8.hasValue = false;
        SStackX_8._1_3_ = 0;
        SStackX_8.value = 0;
        System_Nullable<EventToken>___ctor
                  ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,0,
                   _Method_System_Nullable<EEnemyShinyState>__ctor__);
        if (__this_00 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        bVar4 = SaveSystem_CodexSaveDataSnapshot__HasSeenEnemy
                          (__this_00,enemyType,(System_Nullable_EEnemyShinyState__o)SStackX_8);
      }
      this->_HasSeenRegular_k__BackingField = bVar4;
      bVar4 = DebugGameOptions__get_ForceUnlockEverything();
      cVar6 = '\x01';
      if (bVar4) {
        bVar4 = true;
      }
      else {
        SStackX_8.hasValue = false;
        SStackX_8._1_3_ = 0;
        SStackX_8.value = 0;
        System_Nullable<EventToken>___ctor
                  ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,1,
                   _Method_System_Nullable<EEnemyShinyState>__ctor__);
        if (__this_00 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        bVar4 = SaveSystem_CodexSaveDataSnapshot__HasSeenEnemy
                          (__this_00,enemyType,(System_Nullable_EEnemyShinyState__o)SStackX_8);
      }
      this->_HasSeenShiny_k__BackingField = bVar4;
      value = this->_noDataFoundLocKey;
      if ((this->_HasSeenRegular_k__BackingField != false) || (bVar4 != false)) {
        __this_02 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance()
        ;
        if (__this_02 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
        goto LAB_1805e7200;
        bVar4 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                          (__this_02,enemyType,apWStack_28);
        if (bVar4) {
          if (apWStack_28[0] == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
          goto LAB_1805e7200;
          value = (apWStack_28[0]->fields)._playerFacingNameLocKey;
        }
      }
      __this_01 = this->_enemyNameLocHandler;
      if (__this_01 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (__this_01,value);
        pUVar2 = this->_shinyStatus;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar2,
                     this->_HasSeenShiny_k__BackingField);
          if ((this->_HasSeenRegular_k__BackingField == false) &&
             (cVar6 = this->_HasSeenShiny_k__BackingField, (bool)cVar6 == false)) {
            this->_HasBeenSeenInCodex_k__BackingField = false;
            bVar4 = false;
          }
          else {
            if (__this_00 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0) goto LAB_1805e7200;
            bVar4 = SaveSystem_CodexSaveDataSnapshot__HasSeenEnemyInCodex
                              (__this_00,enemyType);
            this->_HasBeenSeenInCodex_k__BackingField = bVar4;
            if (cVar6 == '\0') {
              bVar4 = false;
            }
            else {
              bVar4 = !bVar4;
            }
          }
          pUVar2 = this->_newContent;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar2,bVar4);
            return;
          }
        }
      }
    }
  }
LAB_1805e7200:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e6e60


void World_UI_Codex_Bestiary_EnemyEntryUI__OnPointerClick
               (World_UI_Codex_Bestiary_EnemyEntryUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  AK_Wwise_Event_o *__this_00;
  SaveSystem_CodexSaveDataSnapshot_o *__this_01;
  Helpers_Events_Event_EnemyEntryUI__o *__this_02;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *gameObject;
  SaveSystem_SaveManager_o *pSVar5;
  
  pUVar1 = this->_newContent;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pUVar1);
    __this_00 = (&this->_seenEnemyClickSfx)[bVar3];
    if (__this_00 != (AK_Wwise_Event_o *)0x0) {
      cVar4 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar4 != '\0') {
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        AK_Wwise_Event__Post(__this_00,gameObject);
      }
      pSVar5 = SaveSystem_SaveManager__get_Instance();
      if (pSVar5 != (SaveSystem_SaveManager_o *)0x0) {
        if ((this->_HasSeenRegular_k__BackingField == false) &&
           (this->_HasSeenShiny_k__BackingField == false)) {
code_r0x0001805e6f4c:
          __this_02 = this->OnClicked;
          if (__this_02 != (Helpers_Events_Event_EnemyEntryUI__o *)0x0) {
            Helpers_Events_Event<object>__Invoke
                      ((Helpers_Events_Event_T0__o *)__this_02,(Il2CppObject *)__this,
                       _Method_Helpers_Events_Event<EnemyEntryUI>_Invoke__);
          }
          return;
        }
        __this_01 = (pSVar5->fields)._CurrentCodexSaveData_k__BackingField;
        if (__this_01 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
          bVar3 = SaveSystem_CodexSaveDataSnapshot__HasSeenEnemyInCodex
                            (__this_01,this->_EnemyArchetype_k__BackingField);
          if (bVar3) goto code_r0x0001805e6f4c;
          SaveSystem_CodexSaveDataSnapshot__MarkHasSeenEnemyInCodex
                    (__this_01,this->_EnemyArchetype_k__BackingField);
          pSVar5 = SaveSystem_SaveManager__get_Instance();
          if (pSVar5 != (SaveSystem_SaveManager_o *)0x0) {
            SaveSystem_SaveManager__SaveIfNotInGameplay(pSVar5);
            pUVar1 = this->_newContent;
            if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_Behaviour__set_enabled
                        ((UnityEngine_Behaviour_o *)pUVar1,false);
              goto code_r0x0001805e6f4c;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e6f80


void World_UI_Codex_Bestiary_EnemyEntryUI__OnPointerEnter
               (World_UI_Codex_Bestiary_EnemyEntryUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_EnemyEntryUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<EnemyEntryUI>_Invoke__;
  __this_00 = this->OnHoverStarted;
  if (__this_00 != (Helpers_Events_Event_EnemyEntryUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Codex_Bestiary_EnemyEntryUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x5e7220


void World_UI_Codex_Bestiary_EnemyEntryUI___ctor
               (World_UI_Codex_Bestiary_EnemyEntryUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EnemyEntryUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EnemyEntryUI>__ctor__);
  this->OnClicked = (Helpers_Events_Event_EnemyEntryUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EnemyEntryUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EnemyEntryUI>__ctor__);
  this->OnHoverStarted = (Helpers_Events_Event_EnemyEntryUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverStarted,pHVar1);
  return;
}


