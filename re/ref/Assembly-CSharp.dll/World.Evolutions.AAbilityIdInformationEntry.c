// RVA 0x640420


bool World_Evolutions_AAbilityIdInformationEntry__get_IsIconFinal
               (Unity_Services_Core_Configuration_ConfigurationEntry_o *__this,MethodInfo *method)

{
  return this->m_IsReadOnly;
}


// RVA 0x6402f0


void World_Evolutions_AAbilityIdInformationEntry___ctor
               (World_Evolutions_AAbilityIdInformationEntry_o *__this,UnityEngine_Sprite_o *icon,
               bool isCarcinisationAbility,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *pUVar1;
  undefined1 uVar2;
  undefined7 in_register_00000081;
  
  uVar2 = isCarcinisationAbility;
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->_titleLocKey = pUVar1;
  func_0x00018044ee10(&this->_titleLocKey);
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->_descriptionLocKey = pUVar1;
  func_0x00018044ee10(&this->_descriptionLocKey);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)CONCAT71(in_register_00000081,uVar2));
  this->_icon = icon;
  func_0x00018044ee10(&__this->fields,icon);
  this->_isCarcinisationAbility = isCarcinisationAbility;
  return;
}


// RVA 0x6403a0


bool World_Evolutions_AAbilityIdInformationEntry__get_HasConstraints
               (World_Evolutions_AAbilityIdInformationEntry_o *__this,MethodInfo *method)

{
  World_Evolutions_Constraints_ConstraintData_o *pWVar1;
  System_Collections_Generic_List_AConstraint__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  
  pWVar1 = this->_constraintData;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return bVar4;
  }
  pWVar1 = this->_constraintData;
  if (pWVar1 == (World_Evolutions_Constraints_ConstraintData_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  pSVar2 = (pWVar1->fields)._constraints;
  if (pSVar2 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
    return 0 < (pSVar2->fields)._size;
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x63e830


bool World_Evolutions_AAbilityIdInformationEntry__DoesPassConstraints
               (World_Evolutions_AAbilityIdInformationEntry_o *__this,
               World_Evolutions_IEvolutionHandler_o *evolutionHandler,MethodInfo *method)

{
  World_Evolutions_Constraints_ConstraintData_o *pWVar1;
  System_Collections_Generic_List_AConstraint__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  Il2CppObject *pIVar8;
  int index;
  
  pWVar1 = this->_constraintData;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return true;
  }
  if (evolutionHandler != (World_Evolutions_IEvolutionHandler_o *)0x0) {
    pWVar1 = this->_constraintData;
    uVar7 = FUN_180003600(1,World_Evolutions_IEvolutionHandler_TypeInfo,evolutionHandler);
    if (pWVar1 != (World_Evolutions_Constraints_ConstraintData_o *)0x0) {
      index = 0;
      pSVar2 = (pWVar1->fields)._constraints;
      while (pSVar2 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
        if ((pSVar2->fields)._size <= index) {
          return true;
        }
        __this_00 = (System_Collections_Generic_List_object__o *)(pWVar1->fields)._constraints;
        if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
        pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<AConstraint>_get_Item__);
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (cVar5 = (*pIVar8->klass->vtable[5].methodPtr)
                              (pIVar8,uVar7,pIVar8->klass->vtable[5].method), cVar5 == '\0')) {
          return false;
        }
        index = index + 1;
        pSVar2 = (pWVar1->fields)._constraints;
      }
      /*NullRef*/ THROW();
      return (bool)uVar6;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x63fe50


bool World_Evolutions_AAbilityIdInformationEntry__IsGatedByAbility
               (World_Evolutions_AAbilityIdInformationEntry_o *__this,int32_t abilityId,
               int32_t *gatedLevel,MethodInfo *method)

{
  World_Evolutions_Constraints_ConstraintData_o *pWVar1;
  System_Collections_Generic_List_AConstraint__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  Il2CppObject *pIVar7;
  int index;
  
  pWVar1 = this->_constraintData;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    *gatedLevel = 0;
    return false;
  }
  pWVar1 = this->_constraintData;
  if (pWVar1 == (World_Evolutions_Constraints_ConstraintData_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar6;
  }
  if (cRam0000000184bde1e7 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AConstraint>_get_Count__,abilityId,
                  gatedLevel,0);
    il2cpp_init_metadata();
    cRam0000000184bde1e7 = '\x01';
  }
  *gatedLevel = 0;
  index = 0;
  pSVar2 = (pWVar1->fields)._constraints;
  while (pSVar2 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
    if ((pSVar2->fields)._size <= index) {
      return false;
    }
    __this_00 = (System_Collections_Generic_List_object__o *)(pWVar1->fields)._constraints;
    if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
       (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<AConstraint>_get_Item__),
       pIVar7 == (Il2CppObject *)0x0)) break;
    cVar5 = (*pIVar7->klass->vtable[6].methodPtr)
                      (pIVar7,(ulonglong)(uint)abilityId,gatedLevel,pIVar7->klass->vtable[6].method)
    ;
    if (cVar5 != '\0') {
      return true;
    }
    index = index + 1;
    pSVar2 = (pWVar1->fields)._constraints;
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x63fee0


bool World_Evolutions_AAbilityIdInformationEntry__IsGatedByAchievements
               (World_Evolutions_AAbilityIdInformationEntry_o *__this,
               System_Collections_Generic_List_EAchievement__o **gatingAchievements,
               MethodInfo *method)

{
  World_Evolutions_Constraints_ConstraintData_o *pWVar1;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_List_EAchievement__o *list;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  System_Collections_Generic_List_AConstraint__o *pSVar6;
  Il2CppObject *pIVar7;
  int index;
  
  pWVar1 = this->_constraintData;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return false;
  }
  pWVar1 = this->_constraintData;
  if (pWVar1 == (World_Evolutions_Constraints_ConstraintData_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  pSVar6 = (pWVar1->fields)._constraints;
  index = 0;
  if (pSVar6 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
    while (index < (pSVar6->fields)._size) {
      __this_00 = (System_Collections_Generic_List_object__o *)(pWVar1->fields)._constraints;
      if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
         (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_00,index,
                              _Method_System_Collections_Generic_List<AConstraint>_get_Item__),
         pIVar7 == (Il2CppObject *)0x0)) goto code_r0x0001806737d0;
      cVar4 = (*pIVar7->klass->vtable[7].methodPtr)
                        (pIVar7,&stack0x00000008,pIVar7->klass->vtable[7].method);
      if (cVar4 != '\0') {
        list = *gatingAchievements;
        ListExtensions__AddIfNotExists<Int32Enum>
                  ((System_Collections_Generic_IList_T__o *)list,0,
                   _Method_ListExtensions_AddIfNotExists<EAchievement>__);
      }
      pSVar6 = (pWVar1->fields)._constraints;
      index = index + 1;
      if (pSVar6 == (System_Collections_Generic_List_AConstraint__o *)0x0)
      goto code_r0x0001806737d0;
    }
    if (*gatingAchievements != (System_Collections_Generic_List_EAchievement__o *)0x0) {
      return 0 < ((*gatingAchievements)->fields)._size;
    }
  }
code_r0x0001806737d0:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x63e6a0


System_String_o *
World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
          (World_Evolutions_AAbilityIdInformationEntry_o *__this,
          World_Evolutions_IEvolutionHandler_o *evolutionHandler,
          World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData,int32_t evolutionAbilityId
          ,int32_t rarity,System_Collections_Generic_List_string__o *keywords,bool isHidingDeltas,
          int32_t levelOffset,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_Type_o *arg0;
  Il2CppObject *arg2;
  int32_t aiStackX_8 [2];
  System_String_o *pSStack_38;
  System_String_o *pSStack_30;
  
  __this_00 = this->_descriptionLocKey;
  pSStack_30 = (System_String_o *)0x0;
  pSStack_38 = (System_String_o *)0x0;
  if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pSVar3 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                       (__this_00);
    bVar2 = Helpers_KeywordInflator__TryExtractKeywordsFromString
                      (pSVar3,&pSStack_30,keywords,&pSStack_38);
    if (!bVar2) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      pSVar3 = pSStack_38;
      aiStackX_8[0] = evolutionAbilityId;
      arg2 = (Il2CppObject *)
             func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_8);
      pSVar3 = System_String__Format
                         (_Str___0___Unable_to_find_keyword___1__for___2_,(Il2CppObject *)arg0,
                          (Il2CppObject *)pSVar3,arg2);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar3);
    }
    pSVar3 = World_Evolutions_AAbilityIdInformationEntry__InflateVariablesFromString
                       (__this,evolutionHandler,pSStack_30,abilityData,evolutionAbilityId,rarity,
                        isHidingDeltas,levelOffset);
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x63f2b0


System_String_o *
World_Evolutions_AAbilityIdInformationEntry__InflateVariablesFromString
          (World_Evolutions_AAbilityIdInformationEntry_o *__this,
          World_Evolutions_IEvolutionHandler_o *evolutionHandler,System_String_o *rawString,
          World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData,int32_t evolutionAbilityId
          ,int32_t rarity,bool isHidingDeltas,int32_t levelOffset,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Text_RegularExpressions_Regex_o *__this_00;
  System_Text_RegularExpressions_MatchCollection_c *pSVar3;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  code *pcVar4;
  longlong lVar5;
  System_Text_RegularExpressions_MatchCollection_o *pSVar6;
  bool bVar7;
  char cVar8;
  int32_t iVar9;
  int iVar10;
  System_Text_StringBuilder_o *__this_02;
  System_Type_o *pSVar11;
  longlong *plVar12;
  System_Text_RegularExpressions_GroupCollection_o *__this_03;
  System_Text_RegularExpressions_Capture_o *__this_04;
  System_String_o *pSVar13;
  System_String_o *pSVar14;
  World_Stats_PlayerStats_o *pWVar15;
  World_WorldGuiManager_o *__this_05;
  Il2CppObject *arg0;
  undefined8 uVar16;
  uint uVar17;
  int startIndex;
  float extraout_XMM0_Da;
  float fVar18;
  int32_t aiStack_e8 [4];
  System_Type_o *pSStack_d8;
  int32_t aiStack_d0 [2];
  int iStack_c8;
  int iStack_c4;
  int32_t iStack_c0;
  undefined4 uStack_b0;
  System_String_o *pSStack_a8;
  System_Text_StringBuilder_o *pSStack_a0;
  System_Type_o *pSStack_98;
  System_Text_RegularExpressions_MatchCollection_o *pSStack_90;
  System_Text_StringBuilder_o *pSStack_80;
  
  if (cRam0000000184bde0fd == '\0') {
    il2cpp_init_metadata(&World_Evolutions_AAbilityIdInformationEntry_TypeInfo);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&Method_System_Enum_TryParse<EAffinity>__);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyDictionary<EAffinity__AffinityGrowth>_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&System_Text_StringBuilder_TypeInfo);
    il2cpp_init_metadata(&Str_Affinity_);
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str__DELTA);
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str__<sprite_name__inputs_arrow_long_>_);
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str__UNKNOWN_AFFINITY__);
    il2cpp_init_metadata(&Str___INVALID_AFFINITY__not_in_Affinity_Growth_stats_for__0____);
    il2cpp_init_metadata(&Str_POISONOUS_MUSHROOMS_BONUS_DAMAGE);
    il2cpp_init_metadata(&Str_0);
    cRam0000000184bde0fd = '\x01';
  }
  uVar17 = 0;
  aiStack_e8[0] = 0;
  aiStack_e8[1] = 0;
  uStack_b0 = 0;
  __this_02 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  pSStack_80 = __this_02;
  System_Text_StringBuilder___ctor(__this_02);
  if ((rawString != (System_String_o *)0x0) &&
     (abilityData != (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0)) {
    iStack_c0 = (rawString->fields)._stringLength;
    pSVar11 = System_Object__GetType((Il2CppObject *)abilityData);
    pSStack_d8 = pSVar11;
    __this_00 = World_Evolutions_AAbilityIdInformationEntry_TypeInfo->static_fields->
                VARIABLE_QUERY_EXTRACTION_KEY;
    if ((__this_00 != (System_Text_RegularExpressions_Regex_o *)0x0) &&
       (pSStack_a0 = __this_02, pSStack_98 = pSVar11,
       pSStack_90 = System_Text_RegularExpressions_Regex__Matches
                              (__this_00,rawString),
       pSStack_90 != (System_Text_RegularExpressions_MatchCollection_o *)0x0)) {
      startIndex = 0;
      while (pSVar6 = pSStack_90, aiStack_e8[2] = uVar17,
            iVar9 = System_Text_RegularExpressions_MatchCollection__get_Count
                              (pSStack_90), (int)uVar17 < iVar9) {
        pSVar3 = pSVar6->klass;
        plVar12 = (longlong *)
                  (*(pSVar3->vtable)._35_get_Item.methodPtr)
                            (pSVar6,(ulonglong)uVar17,(pSVar3->vtable)._35_get_Item.method);
        if (((plVar12 == (longlong *)0x0) ||
            (__this_03 = (System_Text_RegularExpressions_GroupCollection_o *)
                         (**(code **)(*plVar12 + 0x188))(plVar12,*(undefined8 *)(*plVar12 + 400)),
            __this_03 == (System_Text_RegularExpressions_GroupCollection_o *)0x0)) ||
           (__this_04 = (System_Text_RegularExpressions_Capture_o *)
                        System_Text_RegularExpressions_GroupCollection__get_Item
                                  (__this_03,1),
           __this_04 == (System_Text_RegularExpressions_Capture_o *)0x0)) goto code_r0x00018063fdc1;
        pSVar13 = System_Text_RegularExpressions_Capture__get_Value(__this_04);
        lVar5 = plVar12[2];
        pSStack_a8 = pSVar13;
        pSVar14 = System_String__Substring
                            (rawString,startIndex,(int)lVar5 - startIndex);
        if (((__this_02 == (System_Text_StringBuilder_o *)0x0) ||
            (System_Text_StringBuilder__Append(__this_02,pSVar14),
            pSVar14 == (System_String_o *)0x0)) || (pSVar13 == (System_String_o *)0x0))
        goto code_r0x00018063fdc1;
        iVar1 = (pSVar14->fields)._stringLength;
        iVar2 = (pSVar13->fields)._stringLength;
        iStack_c8 = iVar1;
        iStack_c4 = iVar2;
        bVar7 = System_String__StartsWith(pSVar13,_Str_Affinity_,3);
        if (bVar7) {
          if (_Str_Affinity_ == (System_String_o *)0x0) goto code_r0x00018063fde6;
          pSVar13 = System_String__Substring
                              (pSVar13,(_Str_Affinity_->fields)._stringLength);
          if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          bVar7 = System_Enum__TryParse<Int32Enum>
                            (pSVar13,true,aiStack_e8,_Method_System_Enum_TryParse<EAffinity>__);
          if (bVar7) {
            if ((abilityData->fields)._additionalAffinityGrowths ==
                (World_Evolutions_Affinities_AffinityGrowthDictionary_o *)0x0)
            goto code_r0x00018063fde1;
            cVar8 = FUN_180004d50(1);
            if (cVar8 == '\0') {
              aiStack_d0[0] = evolutionAbilityId;
              arg0 = (Il2CppObject *)
                     func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStack_d0);
              pSVar14 = System_String__Format
                                  (_Str___INVALID_AFFINITY__not_in_Affinity_Growth_stats_for__0____,
                                   arg0);
              System_Text_StringBuilder__Append(__this_02,pSVar14);
              System_Text_StringBuilder__Append(__this_02,pSVar13);
              System_Text_StringBuilder__Append(__this_02,_Str__);
            }
            else {
              World_Evolutions_Affinities_AffinityGrowth__get_Growth
                        ((World_Evolutions_Affinities_AffinityGrowth_Fields)
                         (int32_t)(aiStack_e8 + 1));
              iVar10 = FUN_1805db360();
              if (iVar10 < 0) {
                System_Text_StringBuilder__Append(__this_02,_Str__);
              }
              else {
                System_Text_StringBuilder__Append(__this_02,_Str__);
              }
              iVar9 = FUN_1805db310(iVar10,0);
              System_Text_StringBuilder__Append(__this_02,iVar9);
            }
          }
          else {
            System_Text_StringBuilder__Append(__this_02,_Str__UNKNOWN_AFFINITY__);
            System_Text_StringBuilder__Append(__this_02,pSVar13);
            System_Text_StringBuilder__Append(__this_02,_Str__);
          }
        }
        else {
          bVar7 = Sirenix_Utilities_StringUtilities__FastEndsWith
                            (pSVar13,_Str__DELTA);
          if (bVar7) {
            if (_Str__DELTA == (System_String_o *)0x0) goto code_r0x00018063fddc;
            pSVar13 = System_String__Substring
                                (pSVar13,0,
                                 (pSVar13->fields)._stringLength -
                                 (_Str__DELTA->fields)._stringLength);
            if (evolutionHandler == (World_Evolutions_IEvolutionHandler_o *)0x0)
            goto code_r0x00018063fdd7;
            iVar10 = FUN_180004190(6,World_Evolutions_IEvolutionHandler_TypeInfo,evolutionHandler,
                                   evolutionAbilityId);
            __this_05 = (World_WorldGuiManager_o *)
                        Singleton_get_Instance(
                                     _Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__
                                     );
            bVar7 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)__this_05,(UnityEngine_Object_o *)0x0);
            if ((bVar7) || (levelOffset + iVar10 < 1)) {
code_r0x00018063f7ce:
              bVar7 = true;
            }
            else {
              if (__this_05 == (World_WorldGuiManager_o *)0x0) goto code_r0x00018063fdd2;
              bVar7 = World_WorldGuiManager__get_IsShowingEvolutionPickerScreen
                                (__this_05);
              if ((!bVar7) ||
                 (bVar7 = World_WorldGuiManager__get_IsShowingSpecializationPickerUI
                                    (__this_05), bVar7))
              goto code_r0x00018063f7ce;
              bVar7 = World_WorldGuiManager__get_IsShowingCharacterScreen
                                (__this_05);
            }
            if (isHidingDeltas || bVar7 != false) {
              World_Evolutions_AAbilityIdInformationEntry__ExtractVariableFromQuery
                        (__this,evolutionHandler,abilityData,evolutionAbilityId,rarity,pSStack_d8,
                         pSVar13,__this_02,levelOffset,isHidingDeltas);
            }
            else {
              World_Evolutions_AAbilityIdInformationEntry__ExtractVariableFromQuery
                        (__this,evolutionHandler,abilityData,evolutionAbilityId,rarity,pSStack_d8,
                         pSVar13,__this_02,levelOffset + -1,isHidingDeltas);
              System_Text_StringBuilder__Append
                        (__this_02,_Str__<sprite_name__inputs_arrow_long_>_);
              pSVar14 = System_String__Substring(rawString,(int)lVar5 + -1,1);
              cVar8 = func_0x000182133030(pSVar14,_Str__);
              if (cVar8 != '\0') {
                System_Text_StringBuilder__Append(__this_02,_Str__);
              }
              World_Evolutions_AAbilityIdInformationEntry__ExtractVariableFromQuery
                        (__this,evolutionHandler,abilityData,evolutionAbilityId,rarity,pSStack_d8,
                         pSVar13,__this_02,levelOffset,isHidingDeltas);
            }
          }
          else {
            bVar7 = System_String__StartsWith
                              (pSVar13,_Str_POISONOUS_MUSHROOMS_BONUS_DAMAGE,3);
            if (bVar7) {
              bVar7 = World_Characters_PlayerCharacter__get_IsSpawned();
              if (bVar7) {
                pWVar15 = World_Stats_PlayerStats__get_Instance();
                if (pWVar15 == (World_Stats_PlayerStats_o *)0x0) goto code_r0x00018063fdcd;
                __this_01 = (MoreMountains_InventoryEngine_Inventory_o *)
                            (pWVar15->fields).super.PoisonDamageMultiplier;
                if (__this_01 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)
                goto code_r0x00018063fdc7;
                World_Stats_StatValueTypes_AStatValue<int>__get_Value
                          (__this_01,
                           _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
                fVar18 = extraout_XMM0_Da - 1.0;
              }
              else {
                fVar18 = 0.0;
              }
              pSVar13 = System_Single__ToString(fVar18 * 100.0,_Str_0);
              System_Text_StringBuilder__Append(__this_02,pSVar13);
            }
            else {
              World_Evolutions_AAbilityIdInformationEntry__ExtractVariableFromQuery
                        (__this,evolutionHandler,abilityData,evolutionAbilityId,rarity,pSStack_d8,
                         pSVar13,__this_02,levelOffset,isHidingDeltas);
            }
          }
        }
        startIndex = startIndex + 2 + iVar1 + iVar2;
        uVar17 = aiStack_e8[2] + 1;
      }
      if (iStack_c0 - startIndex < 1) {
        if (__this_02 != (System_Text_StringBuilder_o *)0x0) goto code_r0x00018063fd80;
      }
      else {
        pSVar13 = System_String__Substring
                            (rawString,startIndex,iStack_c0 - startIndex);
        if (__this_02 != (System_Text_StringBuilder_o *)0x0) {
          System_Text_StringBuilder__Append(__this_02,pSVar13);
code_r0x00018063fd80:
          pSVar13 = (System_String_o *)
                    (*(pSStack_80->klass->vtable)._3_ToString.methodPtr)
                              (__this_02,(pSStack_80->klass->vtable)._3_ToString.method);
          return pSVar13;
        }
      }
    }
  }
code_r0x00018063fdc1:
  FUN_18044fdc0();
code_r0x00018063fdc7:
  FUN_18044fdc0();
code_r0x00018063fdcd:
  FUN_18044fdc0();
code_r0x00018063fdd2:
  FUN_18044fdc0();
code_r0x00018063fdd7:
  FUN_18044fdc0();
code_r0x00018063fddc:
  FUN_18044fdc0();
code_r0x00018063fde1:
  FUN_18044fdc0();
code_r0x00018063fde6:
  FUN_18044fdc0();
  uVar16 = func_0x00018044f6f0();
  FUN_18044fd80(uVar16,0);
  pcVar4 = (code *)swi(3);
  pSVar13 = (System_String_o *)(*pcVar4)();
  return pSVar13;
}


// RVA 0x63e8f0


void World_Evolutions_AAbilityIdInformationEntry__ExtractVariableFromQuery
               (World_Evolutions_AAbilityIdInformationEntry_o *__this,
               World_Evolutions_IEvolutionHandler_o *evolutionHandler,
               World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData,
               int32_t evolutionAbilityId,int32_t rarity,System_Type_o *abilityDataType,
               System_String_o *variableQuery,System_Text_StringBuilder_o *stringBuilder,
               int32_t levelOffset,bool isHidingDeltas,MethodInfo *method)

{
  World_Evolutions_EvolutionAbilitiesData_o *pWVar1;
  World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *__this_00;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  System_Reflection_PropertyInfo_o *__this_01;
  Il2CppObject *rawValue;
  System_String_o *pSVar6;
  GlobalGameDataHolder_o *pGVar7;
  undefined8 uVar8;
  System_Object_array *args;
  System_Type_o *pSVar9;
  System_NotSupportedException_o *__this_02;
  System_Text_StringBuilder_o *pSVar10;
  World_Evolutions_StatOverrides_AStatRarityOverride_o *pWVar11;
  int32_t iVar12;
  float __this_03;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float __this_04;
  float extraout_XMM0_Da_01;
  float fVar13;
  float extraout_XMM0_Da_02;
  float __this_05;
  float extraout_XMM0_Da_03;
  int32_t iStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_Fields WStack_a8;
  float fStack_a4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_Fields WStack_a0;
  UnityEngine_Vector2Int_Fields UStack_98;
  UnityEngine_Vector2_Fields UStack_90;
  UnityEngine_Vector2_Fields UStack_88;
  UnityEngine_Vector2_Fields UStack_80;
  World_Evolutions_StatOverrides_AStatRarityOverride_o *pWStack_78;
  System_String_o *pSStack_70;
  General_RarityMapping_Vector2__o *pGStack_68;
  General_RarityMapping_PercentageDataWrapper__o *pGStack_60;
  General_RarityMapping_PercentageDataWrapper__o *pGStack_58;
  General_RarityMapping_PercentageDataWrapper__o *pGStack_50;
  General_RarityMapping_Vector2__o *pGStack_48;
  Il2CppObject *pIStack_40;
  System_Reflection_MethodInfo_o *pSStack_38;
  
  if (cRam0000000184bde0fe == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<AStatRarityOverride>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<AttackDamageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<int>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<IntDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<float>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<Vector2Int>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<Vector2RarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<Vector2>__
                 );
    il2cpp_init_metadata(&World_Evolutions_StatOverrides_PercentageStatRarityOverride_TypeInfo);
    il2cpp_init_metadata(&Method_General_RarityMapping<IntDataWrapper>_GetForRarity__);
    il2cpp_init_metadata(&Method_General_RarityMapping<AttackDamageDataWrapper>_GetForRarity__);
    il2cpp_init_metadata(&Method_General_RarityMapping<Vector2>_GetForRarity__);
    il2cpp_init_metadata(&Method_General_RarityMapping<FloatDataWrapper>_GetForRarity__);
    il2cpp_init_metadata(&Method_General_RarityMapping<PercentageDataWrapper>_GetForRarity__);
    il2cpp_init_metadata(&StringExtensions_TypeInfo);
    il2cpp_init_metadata(&Str_0___);
    il2cpp_init_metadata(&Str_0__);
    il2cpp_init_metadata();
    cRam0000000184bde0fe = '\x01';
  }
  UStack_80.x = 0.0;
  UStack_80.y = 0.0;
  WStack_a0.Value = 0.0;
  fStack_a4 = 0.0;
  UStack_88.x = 0.0;
  UStack_88.y = 0.0;
  UStack_90.x = 0.0;
  UStack_90.y = 0.0;
  fStack_ac = 0.0;
  pSStack_70 = (System_String_o *)0x0;
  pWStack_78 = (World_Evolutions_StatOverrides_AStatRarityOverride_o *)0x0;
  pIStack_40 = (Il2CppObject *)0x0;
  fStack_b4 = 0.0;
  pGStack_48 = (General_RarityMapping_Vector2__o *)0x0;
  pGStack_50 = (General_RarityMapping_PercentageDataWrapper__o *)0x0;
  pGStack_58 = (General_RarityMapping_PercentageDataWrapper__o *)0x0;
  pGStack_60 = (General_RarityMapping_PercentageDataWrapper__o *)0x0;
  WStack_a8.Value = 0.0;
  pGStack_68 = (General_RarityMapping_Vector2__o *)0x0;
  UStack_98.m_X = 0;
  UStack_98.m_Y = 0;
  iStack_b8 = 0;
  fStack_b0 = 0.0;
  if (abilityDataType == (System_Type_o *)0x0) goto code_r0x00018063f11b;
  pSStack_38 = System_Type__GetMethod(abilityDataType,variableQuery,0x55);
  bVar3 = System_Reflection_EventInfo__op_Inequality
                    ((System_Reflection_PropertyInfo_o *)pSStack_38,
                     (System_Reflection_PropertyInfo_o *)0x0);
  bVar4 = isHidingDeltas;
  iVar12 = levelOffset;
  if (bVar3) {
    bVar3 = World_Evolutions_AAbilityIdInformationEntry__TryGetSpecialMethod
                      (__this,evolutionHandler,abilityData,pSStack_38,evolutionAbilityId,&pSStack_70
                       ,levelOffset,rarity,isHidingDeltas);
    pSVar6 = pSStack_70;
    pSVar10 = stringBuilder;
    if (!bVar3) goto code_r0x00018063eb10;
    goto joined_r0x00018063f115;
  }
code_r0x00018063eb10:
  __this_01 = System_Type__GetProperty(abilityDataType,variableQuery,0x55);
  if (__this_01 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x00018063f11b;
  rawValue = System_Reflection_PropertyInfo__GetValue
                       (__this_01,(Il2CppObject *)abilityData);
  bVar3 = World_Evolutions_AAbilityIdInformationEntry__TryGetIndexedArrayValue<object>
                    (__this,evolutionHandler,rawValue,evolutionAbilityId,
                     (Il2CppObject **)&pWStack_78,iVar12,bVar4,
                     _Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<AStatRarityOverride>__
                    );
  if (bVar3) {
    pGVar7 = GlobalGameDataHolder__get_Instance();
    if ((pGVar7 == (GlobalGameDataHolder_o *)0x0) ||
       (pWVar1 = (pGVar7->fields)._evolutionAbilitiesData,
       pWVar1 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)) goto code_r0x00018063f11b;
    if (DAT_184bde111 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                   );
      DAT_184bde111 = '\x01';
    }
    __this_00 = (pWVar1->fields)._evolutionAbilityIdDataMappings;
    if (__this_00 == (World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *)0x0
       ) goto code_r0x00018063f11b;
    System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,evolutionAbilityId
               ,&pIStack_40,
               _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
              );
    if (pIStack_40 == (Il2CppObject *)0x0) goto code_r0x00018063f11b;
    if (*(int *)&pIStack_40[4].monitor == 2) {
      iVar12 = 4;
    }
    else {
      iVar12 = *(int32_t *)((longlong)&pIStack_40[5].klass + 4);
    }
    if (abilityData == (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0)
    goto code_r0x00018063f11b;
    fVar13 = World_Evolutions_Abilities_AEvolutionAbilityData__ScaleValueByRarity
                       (abilityData,pWStack_78,rarity,iVar12);
    fStack_b4 = fVar13;
    if (pWStack_78 != (World_Evolutions_StatOverrides_AStatRarityOverride_o *)0x0) {
      pWVar11 = (World_Evolutions_StatOverrides_AStatRarityOverride_o *)0x0;
      if ((World_Evolutions_StatOverrides_PercentageStatRarityOverride_c *)pWStack_78->klass ==
          World_Evolutions_StatOverrides_PercentageStatRarityOverride_TypeInfo) {
        pWVar11 = pWStack_78;
      }
      if (pWVar11 != (World_Evolutions_StatOverrides_AStatRarityOverride_o *)0x0) {
        fVar13 = fVar13 * 100.0;
        fStack_b4 = fVar13;
        goto code_r0x00018063f0bf;
      }
    }
code_r0x00018063f0ff:
    pSVar6 = System_Single__ToString(fVar13,_Str_0___);
    pSVar10 = stringBuilder;
  }
  else {
    bVar3 = World_Evolutions_AAbilityIdInformationEntry__TryGetIndexedArrayValue<object>
                      (__this,evolutionHandler,rawValue,evolutionAbilityId,
                       (Il2CppObject **)&pGStack_48,iVar12,bVar4,
                       _Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<AttackDamageDataRarityMappings>__
                      );
    if (bVar3) {
      if (pGStack_48 == (General_RarityMapping_Vector2__o *)0x0) goto code_r0x00018063f11b;
      UStack_80 = (UnityEngine_Vector2_Fields)
                  General_RarityMapping<AttackDamageDataWrapper>__GetForRarity
                            (pGStack_48,rarity,
                             _Method_General_RarityMapping<AttackDamageDataWrapper>_GetForRarity__);
      pSVar6 = System_Single__ToString(__this_05,_Str_0___);
      pSVar10 = stringBuilder;
      if (stringBuilder == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018063f11b;
      System_Text_StringBuilder__Append(stringBuilder,pSVar6);
      System_Text_StringBuilder__Append(pSVar10,0x2d);
      fVar13 = extraout_XMM0_Da_03;
      goto code_r0x00018063ee3c;
    }
    bVar3 = World_Evolutions_AAbilityIdInformationEntry__TryGetIndexedArrayValue<object>
                      (__this,evolutionHandler,rawValue,evolutionAbilityId,
                       (Il2CppObject **)&pGStack_50,iVar12,bVar4,
                       _Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<FloatDataRarityMappings>__
                      );
    if (bVar3) {
      if (pGStack_50 == (General_RarityMapping_PercentageDataWrapper__o *)0x0)
      goto code_r0x00018063f11b;
      WStack_a0.Value =
           (float)General_RarityMapping<FloatDataWrapper>__GetForRarity
                            (pGStack_50,rarity,
                             _Method_General_RarityMapping<FloatDataWrapper>_GetForRarity__);
      fVar13 = extraout_XMM0_Da_02;
      goto code_r0x00018063f0ff;
    }
    bVar3 = World_Evolutions_AAbilityIdInformationEntry__TryGetIndexedArrayValue<object>
                      (__this,evolutionHandler,rawValue,evolutionAbilityId,
                       (Il2CppObject **)&pGStack_58,iVar12,bVar4,
                       _Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<PercentageDataRarityMappings>__
                      );
    if (bVar3) {
      if (pGStack_58 == (General_RarityMapping_PercentageDataWrapper__o *)0x0)
      goto code_r0x00018063f11b;
      WVar5 = General_RarityMapping<FloatDataWrapper>__GetForRarity
                        (pGStack_58,rarity,
                         _Method_General_RarityMapping<PercentageDataWrapper>_GetForRarity__);
      fVar13 = (float)WVar5.fields.Value * 100.0;
      fStack_a4 = fVar13;
code_r0x00018063f0bf:
      pSVar6 = System_Single__ToString(fVar13,_Str_0__);
      pSVar10 = stringBuilder;
      if (stringBuilder != (System_Text_StringBuilder_o *)0x0) {
        System_Text_StringBuilder__Append(stringBuilder,pSVar6);
        System_Text_StringBuilder__Append(pSVar10,0x25);
        return;
      }
      goto code_r0x00018063f11b;
    }
    bVar3 = World_Evolutions_AAbilityIdInformationEntry__TryGetIndexedArrayValue<object>
                      (__this,evolutionHandler,rawValue,evolutionAbilityId,
                       (Il2CppObject **)&pGStack_60,iVar12,bVar4,
                       _Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<IntDataRarityMappings>__
                      );
    if (!bVar3) {
      bVar3 = World_Evolutions_AAbilityIdInformationEntry__TryGetIndexedArrayValue<object>
                        (__this,evolutionHandler,rawValue,evolutionAbilityId,
                         (Il2CppObject **)&pGStack_68,iVar12,bVar4,
                         _Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<Vector2RarityMappings>__
                        );
      if (bVar3) {
        if (pGStack_68 == (General_RarityMapping_Vector2__o *)0x0) goto code_r0x00018063f11b;
        UStack_88 = (UnityEngine_Vector2_Fields)
                    General_RarityMapping<AttackDamageDataWrapper>__GetForRarity
                              (pGStack_68,rarity,
                               _Method_General_RarityMapping<Vector2>_GetForRarity__);
        pSVar6 = System_Single__ToString(__this_04,_Str_0___);
        pSVar10 = stringBuilder;
        if (stringBuilder == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018063f11b;
        System_Text_StringBuilder__Append(stringBuilder,pSVar6);
        System_Text_StringBuilder__Append(pSVar10,0x2d);
        fVar13 = extraout_XMM0_Da_01;
      }
      else {
        bVar3 = World_Evolutions_AAbilityIdInformationEntry__TryGetIndexedArrayValue<Vector2>
                          (__this,evolutionHandler,rawValue,evolutionAbilityId,
                           (UnityEngine_Vector2_o *)&UStack_90,iVar12,bVar4,
                           _Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<Vector2>__
                          );
        if (!bVar3) {
          bVar3 = World_Evolutions_AAbilityIdInformationEntry__TryGetIndexedArrayValue<Vector2Int>
                            (__this,evolutionHandler,rawValue,evolutionAbilityId,
                             (UnityEngine_Vector2Int_o *)&UStack_98,iVar12,bVar4,
                             _Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<Vector2Int>__
                            );
          if (bVar3) {
            iStack_b8 = UStack_98.m_X;
            pSVar6 = System_Int32__ToString((int32_t)&iStack_b8);
            pSVar10 = stringBuilder;
            if (stringBuilder == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018063f11b;
            System_Text_StringBuilder__Append(stringBuilder,pSVar6);
            System_Text_StringBuilder__Append(pSVar10,0x2d);
            iStack_b8 = UStack_98.m_Y;
            pSVar6 = System_Int32__ToString((int32_t)&iStack_b8);
            goto code_r0x00018063ee47;
          }
          bVar3 = World_Evolutions_AAbilityIdInformationEntry__TryGetIndexedArrayValue<int>
                            (__this,evolutionHandler,rawValue,evolutionAbilityId,&fStack_ac,iVar12,
                             bVar4,
                             _Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<float>__
                            );
          fVar13 = extraout_XMM0_Da;
          if (bVar3) goto code_r0x00018063f0ff;
          bVar4 = World_Evolutions_AAbilityIdInformationEntry__TryGetIndexedArrayValue<int>
                            (__this,evolutionHandler,rawValue,evolutionAbilityId,&fStack_b0,iVar12,
                             bVar4,
                             _Method_World_Evolutions_AAbilityIdInformationEntry_TryGetIndexedArrayValue<int>__
                            );
          fVar13 = fStack_b0;
          if (!bVar4) {
            uVar8 = func_0x00018044faf0(&object___TypeInfo);
            args = (System_Object_array *)func_0x00018044ee90(uVar8);
            pSVar9 = System_Object__GetType((Il2CppObject *)__this);
            FUN_1800020b0(args);
            FUN_180001f00(args);
            FUN_180002160(args,0,pSVar9);
            FUN_1800020b0(rawValue);
            pSVar9 = System_Object__GetType(rawValue);
            FUN_1800020b0(args);
            FUN_180001f00(args,pSVar9);
            FUN_180002160(args,1,pSVar9);
            abilityDataType._0_4_ = rarity;
            uVar8 = func_0x00018044faf0(&General_ERarity_TypeInfo);
            uVar8 = func_0x00018044ede0(uVar8,&abilityDataType);
            FUN_1800020b0(args);
            FUN_180001f00(args,uVar8);
            FUN_180002160(args,2,uVar8);
            FUN_1800020b0(abilityData);
            pSVar9 = System_Object__GetType((Il2CppObject *)abilityData);
            FUN_1800020b0(args);
            FUN_180001f00(args,pSVar9);
            FUN_180002160(args,3,pSVar9);
            FUN_1800020b0(args);
            FUN_180001f00(args,variableQuery);
            FUN_180002160(args,4);
            pSVar6 = (System_String_o *)
                     func_0x00018044faf0(&
                                         Str___0___Invalid_type_to_inflate___1__for__2___3__due_to___4_
                                        );
            pSVar6 = System_String__Format(pSVar6,args);
            uVar8 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
            __this_02 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar8);
            System_NotSupportedException___ctor(__this_02,pSVar6);
            uVar8 = func_0x00018044faf0(&
                                        Method_World_Evolutions_AAbilityIdInformationEntry_ExtractVariableFromQuery__
                                       );
            FUN_18044fd80(__this_02,uVar8);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          pSVar6 = StringExtensions__ToStringFast((int32_t)fVar13);
          pSVar10 = stringBuilder;
          goto joined_r0x00018063f115;
        }
        pSVar6 = System_Single__ToString(__this_03,_Str_0___);
        pSVar10 = stringBuilder;
        if (stringBuilder == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018063f11b;
        System_Text_StringBuilder__Append(stringBuilder,pSVar6);
        System_Text_StringBuilder__Append(pSVar10,0x2d);
        fVar13 = extraout_XMM0_Da_00;
      }
code_r0x00018063ee3c:
      pSVar6 = System_Single__ToString(fVar13,_Str_0___);
      goto code_r0x00018063ee47;
    }
    if (pGStack_60 == (General_RarityMapping_PercentageDataWrapper__o *)0x0)
    goto code_r0x00018063f11b;
    WStack_a8.Value =
         (float)General_RarityMapping<FloatDataWrapper>__GetForRarity
                          (pGStack_60,rarity,
                           _Method_General_RarityMapping<IntDataWrapper>_GetForRarity__);
    pSVar6 = System_Int32__ToString((int32_t)&WStack_a8,_Str_0);
    pSVar10 = stringBuilder;
  }
joined_r0x00018063f115:
  stringBuilder = pSVar10;
  if (pSVar10 == (System_Text_StringBuilder_o *)0x0) {
code_r0x00018063f11b:
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018063ee47:
  System_Text_StringBuilder__Append(pSVar10,pSVar6);
  return;
}


// RVA 0x63ff80


bool World_Evolutions_AAbilityIdInformationEntry__TryGetSpecialMethod
               (World_Evolutions_AAbilityIdInformationEntry_o *__this,
               World_Evolutions_IEvolutionHandler_o *evolutionHandler,
               World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData,
               System_Reflection_MethodInfo_o *methodInfo,int32_t evolutionAbilityId,
               System_String_o **textToAdd,int32_t levelOffset,int32_t rarity,bool isHidingDeltas,
               MethodInfo *method)

{
  World_WorldGuiManager_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  longlong lVar5;
  System_Object_array *parameters;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  System_String_o *pSVar9;
  int32_t aiStackX_10 [2];
  
  if (evolutionHandler == (World_Evolutions_IEvolutionHandler_o *)0x0) {
code_r0x000180640210:
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  iVar4 = FUN_180004190(6);
  iVar4 = levelOffset + iVar4;
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar5 + 0xb8);
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar2) {
    if (__this_00 == (World_WorldGuiManager_o *)0x0) goto code_r0x000180640210;
    bVar2 = World_WorldGuiManager__get_IsShowingEvolutionPickerScreen(__this_00);
    if (((bVar2) &&
        (bVar2 = World_WorldGuiManager__get_IsShowingSpecializationPickerUI
                           (__this_00), !bVar2)) &&
       (bVar2 = World_WorldGuiManager__get_IsShowingCharacterScreen(__this_00),
       !bVar2 && isHidingDeltas == false)) {
      iVar4 = iVar4 + 1;
    }
  }
  parameters = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,3);
  if (parameters != (System_Object_array *)0x0) {
    lVar5 = func_0x00018044ee30(evolutionHandler,(((parameters->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar8 = func_0x00018044f6f0();
      FUN_18044fd80(uVar8,0);
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return (bool)uVar3;
    }
    if ((int)parameters->max_length != 0) {
      parameters->m_Items[0] = (Il2CppObject *)evolutionHandler;
      func_0x00018044ee10(parameters->m_Items,evolutionHandler);
      evolutionAbilityId = iVar4;
      pIVar6 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&evolutionAbilityId);
      if ((pIVar6 != (Il2CppObject *)0x0) &&
         (lVar5 = func_0x00018044ee30(pIVar6,(((parameters->obj).klass)->_1).element_class),
         lVar5 == 0)) {
        uVar8 = func_0x00018044f6f0();
        FUN_18044fd80(uVar8,0);
        pcVar1 = (code *)swi(3);
        uVar3 = (*pcVar1)();
        return (bool)uVar3;
      }
      if (1 < (uint)parameters->max_length) {
        parameters->m_Items[1] = pIVar6;
        func_0x00018044ee10(parameters->m_Items + 1,pIVar6);
        aiStackX_10[0] = rarity;
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(General_ERarity_TypeInfo,aiStackX_10);
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar5 = func_0x00018044ee30(pIVar6,(((parameters->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar8 = func_0x00018044f6f0();
          FUN_18044fd80(uVar8,0);
          pcVar1 = (code *)swi(3);
          uVar3 = (*pcVar1)();
          return (bool)uVar3;
        }
        if (2 < (uint)parameters->max_length) {
          parameters->m_Items[2] = pIVar6;
          func_0x00018044ee10(parameters->m_Items + 2,pIVar6);
          if (methodInfo != (System_Reflection_MethodInfo_o *)0x0) {
            pSVar7 = (System_String_o *)
                     System_Reflection_MethodBase__Invoke
                               ((System_Reflection_MethodBase_o *)methodInfo,
                                (Il2CppObject *)abilityData,parameters);
            if (pSVar7 != (System_String_o *)0x0) {
              pSVar9 = (System_String_o *)0x0;
              if ((Il2CppClass *)pSVar7->klass == _DAT_184bf8b80) {
                pSVar9 = pSVar7;
              }
              if (pSVar9 != (System_String_o *)0x0) {
                *textToAdd = pSVar9;
                func_0x00018044ee10();
                return true;
              }
            }
            *textToAdd = (System_String_o *)0x0;
            func_0x00018044ee10(textToAdd,0);
            return false;
          }
          goto code_r0x00018064024c;
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return (bool)uVar3;
  }
code_r0x00018064024c:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x640260


void World_Evolutions_AAbilityIdInformationEntry___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Evolutions_AAbilityIdInformationEntry_StaticFields *pWVar3;
  System_Text_RegularExpressions_Regex_o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Text_RegularExpressions_Regex_o *)
           func_0x00018044fd60(System_Text_RegularExpressions_Regex_TypeInfo);
  System_Text_RegularExpressions_Regex___ctor(__this,_Str__________,9);
  World_Evolutions_AAbilityIdInformationEntry_TypeInfo->static_fields->VARIABLE_QUERY_EXTRACTION_KEY
       = __this;
  pWVar3 = World_Evolutions_AAbilityIdInformationEntry_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


