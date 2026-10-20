// RVA 0x860bc0


void World_UI_Codex_MyStats_CreationEntryUI__Initialise
               (World_UI_Codex_MyStats_CreationEntryUI_o *__this,bool isLatestRun,
               World_Evolutions_SaveableCreature_o *saveableCreature,MethodInfo *method)

{
  World_Characters_IVisualStatCharacter_o *owningCharacter;
  UnityEngine_UI_Button_o *__this_00;
  System_Collections_Generic_List_EvolutionUpgradeData__o *__this_01;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_02;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar1;
  World_Evolutions_SaveableCreature_o *pWVar2;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *__this_03;
  UnityEngine_UI_Image_o *pUVar3;
  World_Characters_VisualController_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o specializationAbilityId;
  World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *pWVar7;
  UnityEngine_GameObject_o *pUVar8;
  World_Evolutions_SimulatedEvolutionHandler_o *pWVar9;
  GameState_FactDB_o *pGVar10;
  World_Evolutions_SpecializationAbilitiesData_o *__this_04;
  Il2CppObject *arg0;
  System_String_o *pSVar11;
  SaveSystem_SaveManager_o *pSVar12;
  uint uVar13;
  int32_t iVar14;
  int index;
  int index_00;
  int32_t index_01;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o aSStackX_8 [2];
  System_String_o *pSStack_38;
  undefined8 uStack_30;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_28;
  
  if (cRam0000000184bdf6c7 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo);
    il2cpp_init_metadata(&GameState_FactDB_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<string__string>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<string__int>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<string__int>_get_Value__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<string__string>_get_Value__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<string__string>>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<string__int>>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ESpecializationAbilityId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ESpecializationAbilityId>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<string__string>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<string__int>>_get_Item__);
    il2cpp_init_metadata(&World_Evolutions_SimulatedEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&Str_Unable_to_find_associated_Evolution_for_ESpecializationAbili);
    cRam0000000184bdf6c7 = '\x01';
  }
  __this_00 = this->_shareButton;
  if ((__this_00 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00),
     pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar8,false);
    this->_SaveableCreature_k__BackingField = saveableCreature;
    func_0x00018044ee10(&this->_SaveableCreature_k__BackingField);
    pWVar9 = (World_Evolutions_SimulatedEvolutionHandler_o *)
             func_0x00018044fd60(World_Evolutions_SimulatedEvolutionHandler_TypeInfo);
    World_Evolutions_SimulatedEvolutionHandler___ctor(pWVar9);
    this->_simulatedEvolutionHandler = pWVar9;
    func_0x00018044ee10(&this->_simulatedEvolutionHandler);
    pGVar10 = (GameState_FactDB_o *)func_0x00018044fd60(GameState_FactDB_TypeInfo);
    GameState_FactDB___ctor(pGVar10);
    this->_FactDB_k__BackingField = pGVar10;
    func_0x00018044ee10(&this->_FactDB_k__BackingField,pGVar10);
    if (saveableCreature != (World_Evolutions_SaveableCreature_o *)0x0) {
      index_01 = 0;
      iVar14 = index_01;
      while (__this_01 = (saveableCreature->fields).Evolutions,
            __this_01 != (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) {
        index = index_01;
        if ((__this_01->fields)._size <= iVar14) goto code_r0x000180860dd0;
        System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                  ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&pSStack_38,
                   (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)__this_01,
                   iVar14,_Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
        pWVar9 = this->_simulatedEvolutionHandler;
        if (pWVar9 == (World_Evolutions_SimulatedEvolutionHandler_o *)0x0) break;
        UStack_28.fields.displayName = pSStack_38;
        UStack_28.fields.action._0_4_ = (int32_t)uStack_30;
        World_Evolutions_SimulatedEvolutionHandler__ApplyEvolution
                  (pWVar9,(World_Evolutions_EvolutionUpgradeData_o *)&UStack_28,true);
        iVar14 = iVar14 + 1;
      }
    }
  }
  goto code_r0x000180860fed;
code_r0x000180860e92:
  pSVar1 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
           (saveableCreature->fields).IntFacts;
  if (pSVar1 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
  goto code_r0x000180860fed;
  if ((pSVar1->fields)._size <= index_00) goto code_r0x000180860ef0;
  System_Collections_Generic_List<DataPoint<object>>__get_Item
            (&UStack_28,pSVar1,index_00,
             _Method_System_Collections_Generic_List<KeyValuePair<string__int>>_get_Item__);
  pGVar10 = this->_FactDB_k__BackingField;
  if (pGVar10 == (GameState_FactDB_o *)0x0) goto code_r0x000180860fed;
  GameState_FactDB__SetIntFact
            (pGVar10,UStack_28.fields.displayName,2,(int32_t)UStack_28.fields.action);
  index_00 = index_00 + 1;
  goto code_r0x000180860e92;
code_r0x000180860ef0:
  pSVar1 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
           (saveableCreature->fields).StringFacts;
  if (pSVar1 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
  goto code_r0x000180860fed;
  if ((pSVar1->fields)._size <= index_01) {
    pWVar2 = this->_SaveableCreature_k__BackingField;
    if (pWVar2 != (World_Evolutions_SaveableCreature_o *)0x0) {
      pSVar11 = (pWVar2->fields).UID;
      pSVar12 = SaveSystem_SaveManager__get_Instance();
      if ((pSVar12 != (SaveSystem_SaveManager_o *)0x0) &&
         (__this_03 = (pSVar12->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField,
         __this_03 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
        bVar6 = SaveSystem_ACreatureCreationsSaveDataSnapshot__ContainsUID
                          ((SaveSystem_ACreatureCreationsSaveDataSnapshot_o *)__this_03,pSVar11);
        pUVar3 = this->_currentFavouriteImage;
        this->_IsFavourite_k__BackingField = bVar6;
        if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
           (pUVar8 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar3),
           pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive
                    (pUVar8,this->_IsFavourite_k__BackingField);
          pUVar3 = this->_notFavouriteImage;
          if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
             (pUVar8 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar3),
             pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive
                      (pUVar8,this->_IsFavourite_k__BackingField == false);
            pWVar4 = this->_visualController;
            if (pWVar4 != (World_Characters_VisualController_o *)0x0) {
              owningCharacter = (pWVar4->fields)._owningVisualStatCharacter;
              uVar13 = 0;
              pWVar7 = (pWVar4->fields)._knownConstraints;
              if (pWVar7 != (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
              goto LAB_18071bc26;
              goto LAB_18071bcbf;
            }
          }
        }
      }
    }
    goto code_r0x000180860fed;
  }
  System_Collections_Generic_List<DataPoint<object>>__get_Item
            (&UStack_28,pSVar1,index_01,
             _Method_System_Collections_Generic_List<KeyValuePair<string__string>>_get_Item__);
  pGVar10 = this->_FactDB_k__BackingField;
  if (pGVar10 == (GameState_FactDB_o *)0x0) goto code_r0x000180860fed;
  GameState_FactDB__SetStringFact
            (pGVar10,UStack_28.fields.displayName,
             (System_String_o *)
             CONCAT44(UStack_28.fields.action._4_4_,(int32_t)UStack_28.fields.action));
  index_01 = index_01 + 1;
  goto code_r0x000180860ef0;
joined_r0x00018071bc73:
  if (pWVar7 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bcbf;
  if ((int)pWVar7->max_length <= (int)uVar13) {
    return;
  }
  pWVar7 = (pWVar4->fields)._additionalConstraints;
  if (pWVar7 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bcbf;
  if ((uint)pWVar7->max_length <= uVar13) {
LAB_18071bcc5:
    uStack_30 = 0x18071bcca;
    /*IndexOutOfRange*/ THROW();
    return;
  }
  if (pWVar7->m_Items[(int)uVar13] ==
      (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) goto LAB_18071bcbf;
  uStack_30 = 0x18071bca0;
  World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
            (pWVar7->m_Items[(int)uVar13],owningCharacter);
  pWVar7 = (pWVar4->fields)._additionalConstraints;
  uVar13 = uVar13 + 1;
  goto joined_r0x00018071bc73;
  while( true ) {
    if ((uint)pWVar7->max_length <= uVar13) goto LAB_18071bcc5;
    if (pWVar7->m_Items[(int)uVar13] ==
        (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) break;
    uStack_30 = 0x18071bc59;
    World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
              (pWVar7->m_Items[(int)uVar13],owningCharacter);
    pWVar7 = (pWVar4->fields)._knownConstraints;
    uVar13 = uVar13 + 1;
    if (pWVar7 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) break;
LAB_18071bc26:
    if ((int)pWVar7->max_length <= (int)uVar13) {
      pWVar7 = (pWVar4->fields)._additionalConstraints;
      uVar13 = 0;
      goto joined_r0x00018071bc73;
    }
    pWVar7 = (pWVar4->fields)._knownConstraints;
    if (pWVar7 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) break;
  }
LAB_18071bcbf:
  uStack_30 = 0x18071bcc4;
  /*NullRef*/ THROW();
  return;
code_r0x000180860dd0:
  __this_02 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
              (saveableCreature->fields).Specialisations;
  if (__this_02 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
    index_00 = index_01;
    if ((__this_02->fields)._size <= index) goto code_r0x000180860e92;
    specializationAbilityId =
         System_Collections_Generic_List<Color32>__get_Item
                   (__this_02,index,
                    _Method_System_Collections_Generic_List<ESpecializationAbilityId>_get_Item__);
    __this_04 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
    if (__this_04 == (World_Evolutions_SpecializationAbilitiesData_o *)0x0)
    goto code_r0x000180860fed;
    iVar14 = World_Evolutions_SpecializationAbilitiesData__GetAssociatedEvolutionAbilityId
                       (__this_04,(int32_t)specializationAbilityId.fields);
    if (iVar14 == 0) {
      aSStackX_8[0].fields = specializationAbilityId.fields;
      arg0 = (Il2CppObject *)
             func_0x00018044ede0(World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo,
                                 aSStackX_8);
      pSVar11 = System_String__Format
                          (_Str_Unable_to_find_associated_Evolution_for_ESpecializationAbili,arg0);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar11);
      index = index + 1;
    }
    else {
      pWVar9 = this->_simulatedEvolutionHandler;
      if (pWVar9 == (World_Evolutions_SimulatedEvolutionHandler_o *)0x0) goto code_r0x000180860fed;
      World_Evolutions_SimulatedEvolutionHandler__ApplySpecialization
                (pWVar9,iVar14,(int32_t)specializationAbilityId.fields);
      index = index + 1;
    }
    goto code_r0x000180860dd0;
  }
code_r0x000180860fed:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x861000


void World_UI_Codex_MyStats_CreationEntryUI__RefreshFavouriteState
               (World_UI_Codex_MyStats_CreationEntryUI_o *__this,MethodInfo *method)

{
  World_Evolutions_SaveableCreature_o *pWVar1;
  System_String_o *uid;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *__this_00;
  UnityEngine_UI_Image_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  SaveSystem_SaveManager_o *pSVar6;
  UnityEngine_GameObject_o *pUVar7;
  
  pWVar1 = this->_SaveableCreature_k__BackingField;
  if (pWVar1 != (World_Evolutions_SaveableCreature_o *)0x0) {
    uid = (pWVar1->fields).UID;
    pSVar6 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar6 != (SaveSystem_SaveManager_o *)0x0) &&
       (__this_00 = (pSVar6->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField,
       __this_00 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
      bVar5 = SaveSystem_ACreatureCreationsSaveDataSnapshot__ContainsUID
                        ((SaveSystem_ACreatureCreationsSaveDataSnapshot_o *)__this_00,uid);
      pUVar2 = this->_currentFavouriteImage;
      this->_IsFavourite_k__BackingField = bVar5;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2);
        if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive
                    (pUVar7,this->_IsFavourite_k__BackingField);
          pUVar2 = this->_notFavouriteImage;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar2);
            if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
              bVar5 = this->_IsFavourite_k__BackingField == false;
              if (DAT_184bf30c0 == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                              ,bVar5,0);
                DAT_184bf30c0 = '\x01';
              }
              if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                lVar3 = (pUVar7->fields).super.m_CachedPtr;
                if (lVar3 == 0) {
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)pUVar7);
                }
                if (_DAT_184bf3140 == (code *)0x0) {
                  _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                }
                                                        (*_DAT_184bf3140)(lVar3,bVar5);
                return;
              }
              /*NullRef*/ THROW();
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x860b20


void World_UI_Codex_MyStats_CreationEntryUI__BTN_OnFavouriteClicked
               (World_UI_Codex_MyStats_CreationEntryUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_CreationEntryUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<CreationEntryUI>_Invoke__;
  __this_00 = this->OnFavouriteClicked;
  if (__this_00 != (Helpers_Events_Event_CreationEntryUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Codex_MyStats_CreationEntryUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x860b70


void World_UI_Codex_MyStats_CreationEntryUI__BTN_OnShareClicked
               (World_UI_Codex_MyStats_CreationEntryUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_CreationEntryUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<CreationEntryUI>_Invoke__;
  __this_00 = this->OnShareClicked;
  if (__this_00 != (Helpers_Events_Event_CreationEntryUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Codex_MyStats_CreationEntryUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x69cbc0


UnityEngine_Transform_o *
World_UI_Codex_MyStats_CreationEntryUI__get_Transform
          (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  if (this->__cachedTransform == (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->__cachedTransform = pUVar1;
    func_0x00018044ee10(&this->__cachedTransform,pUVar1);
    return this->__cachedTransform;
  }
  return this->__cachedTransform;
}


// RVA 0x8610a0


void World_UI_Codex_MyStats_CreationEntryUI___ctor
               (World_UI_Codex_MyStats_CreationEntryUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  GameState_FactDB_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<CreationEntryUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<CreationEntryUI>__ctor__);
  this->OnFavouriteClicked = (Helpers_Events_Event_CreationEntryUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnFavouriteClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<CreationEntryUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<CreationEntryUI>__ctor__);
  this->OnShareClicked = (Helpers_Events_Event_CreationEntryUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnShareClicked);
  __this_00 = (GameState_FactDB_o *)func_0x00018044fd60(GameState_FactDB_TypeInfo);
  GameState_FactDB___ctor(__this_00);
  this->_FactDB_k__BackingField = __this_00;
  func_0x00018044ee10(&this->_FactDB_k__BackingField,__this_00);
  return;
}


