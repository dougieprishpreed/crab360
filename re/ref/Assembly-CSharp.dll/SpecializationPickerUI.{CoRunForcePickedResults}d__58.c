// RVA 0x682f20


bool World_Evolutions_Specializations_SpecializationPickerUI_<CoRunForcePickedResults>d__58__MoveNext
               (World_Evolutions_Specializations_SpecializationPickerUI__CoRunForcePickedResults_d__58_o
                *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  World_Evolutions_Specializations_SpecializationPickerUI_o *__this_00;
  Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *pTVar4;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *pTVar5;
  System_String_array *topChoices;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  undefined1 uVar9;
  int32_t iVar10;
  System_Collections_Generic_List_object__o *__this_02;
  System_String_o *choiceId;
  System_String_o *choiceId_00;
  System_String_o *value;
  UnityEngine_WaitForSecondsRealtime_o *pUVar11;
  World_Evolutions_UI_SpecializationChoiceCardUI_o *pWVar12;
  undefined8 uStackX_8;
  
  iVar3 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar3 == 0) {
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) {
      fVar1 = (__this_00->fields)._timeToWaitBeforeGreyingOutCardsAfterForcedTwitchPoll;
      pUVar11 = (UnityEngine_WaitForSecondsRealtime_o *)
                func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
      UnityEngine_WaitForSecondsRealtime___ctor(pUVar11,fVar1);
      this->__2__current = (Il2CppObject *)pUVar11;
      func_0x00018044ee10(&this->__2__current,pUVar11);
      this->__1__state = 1;
      return true;
    }
    goto code_r0x0001806835a2;
  }
  if (iVar3 != 1) {
    if (iVar3 != 2) {
      return false;
    }
    this->__1__state = -1;
    if (this->_isSkipChosen_5__3 != false) {
      if (__this_00 == (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0)
      goto code_r0x0001806835a2;
      bVar7 = World_Evolutions_Specializations_SpecializationPickerUI__DoSkipSpecialization
                        (__this_00);
      if (bVar7) {
        return false;
      }
      UnityEngine_Debug__LogError
                (_Str__SpecializationPickerUI__Twitch__Unable_to_apply_Skip_Poll_C,(MethodInfo *)0x0
                );
    }
    pWVar12 = this->_finalChoiceAsSpecializationChoiceCardUI_5__2;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar12,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar7) {
      if (__this_00 != (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) {
        World_Evolutions_Specializations_SpecializationPickerUI__FinalizeChoice
                  (__this_00,this->_finalChoiceAsSpecializationChoiceCardUI_5__2);
        return false;
      }
    }
    else {
      UnityEngine_Debug__LogError
                (_Str__SpecializationPickerUI__Twitch__Unable_to_determine_a_valid,(MethodInfo *)0x0
                );
      if (__this_00 != (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) {
        World_Evolutions_Specializations_SpecializationPickerUI__FinalizeChoice
                  (__this_00,(__this_00->fields)._specializationChoiceCard_1);
        return false;
      }
    }
    goto code_r0x0001806835a2;
  }
  this->__1__state = -1;
  __this_02 = (System_Collections_Generic_List_object__o *)
              HashSetBasedSpawningPool__Get<GridCellId>(_Method_ListBasedSpawningPool_Get<string>__)
  ;
  pTVar4 = this->response;
  if ((pTVar4 == (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0) ||
     (pTVar5 = (pTVar4->fields)._Result_k__BackingField,
     pTVar5 == (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *)0x0))
  goto code_r0x0001806835a2;
  topChoices = (pTVar5->fields)._TopChoices_k__BackingField;
  bVar7 = false;
  if (topChoices != (System_String_array *)0x0) {
    bVar7 = (int)topChoices->max_length != 0;
  }
  if ((__this_00 == (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) ||
     (pWVar12 = (__this_00->fields)._specializationChoiceCard_1,
     pWVar12 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0)) goto code_r0x0001806835a2;
  iVar10 = (pWVar12->fields)._SpecializationAbilityId_k__BackingField;
  if (*(int *)&(World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  choiceId = World_Evolutions_Specializations_ESpecializationAbilityIdExt__ToStringFast
                       (iVar10);
  if (bVar7) {
    pWVar12 = (__this_00->fields)._specializationChoiceCard_1;
    if (pWVar12 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0)
    goto code_r0x0001806835a2;
    if (((pWVar12->fields)._IsUnlocked_k__BackingField != false) &&
       (bVar8 = World_Evolutions_Specializations_SpecializationPickerUI__IsTopPickedChoice
                          (__this_00,choiceId,topChoices), bVar8)) {
      if (__this_02 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001806835a2;
      FUN_1800036f0(__this_02,choiceId,_Method_System_Collections_Generic_List<string>_Add__);
    }
  }
  pWVar12 = (__this_00->fields)._specializationChoiceCard_2;
  if (pWVar12 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) goto code_r0x0001806835a2;
  iVar10 = (pWVar12->fields)._SpecializationAbilityId_k__BackingField;
  if (*(int *)&(World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  choiceId_00 = World_Evolutions_Specializations_ESpecializationAbilityIdExt__ToStringFast
                          (iVar10);
  if (bVar7) {
    pWVar12 = (__this_00->fields)._specializationChoiceCard_2;
    if (pWVar12 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0)
    goto code_r0x0001806835a2;
    if (((pWVar12->fields)._IsUnlocked_k__BackingField == false) ||
       (bVar7 = World_Evolutions_Specializations_SpecializationPickerUI__IsTopPickedChoice
                          (__this_00,choiceId_00,topChoices), !bVar7))
    goto code_r0x000180683264;
    if (__this_02 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001806835a2;
    FUN_1800036f0(__this_02,choiceId_00,_Method_System_Collections_Generic_List<string>_Add__);
    bVar7 = World_Evolutions_Specializations_SpecializationPickerUI__IsTopPickedChoice
                      (__this_00,_Str_skip,topChoices);
  }
  else {
code_r0x000180683264:
    bVar7 = World_Evolutions_Specializations_SpecializationPickerUI__IsTopPickedChoice
                      (__this_00,_Str_skip,topChoices);
    if (__this_02 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001806835a2;
  }
  if (bVar7 != false) {
    FUN_1800036f0();
  }
  if ((__this_02->fields)._size < 1) {
    UnityEngine_Debug__LogError
              (_Str__SpecializationPickerUI__Twitch__Did_not_find_a_valid_topCho);
    value = choiceId;
  }
  else {
    if ((__this_02->fields)._size < 2) {
      iVar10 = 0;
    }
    else {
      iVar10 = UnityEngine_Random__Range(0,(__this_02->fields)._size);
    }
    value = (System_String_o *)
            System_Collections_Generic_List<DataPoint<int>>__get_Item
                      (__this_02,iVar10,_Method_System_Collections_Generic_List<string>_get_Item__);
  }
  ListBasedSpawningPool__Return<KeyValuePair<object__float>>
            ((System_Collections_Generic_List_T__o *)__this_02,
             _Method_ListBasedSpawningPool_Return<string>__);
  this->_finalChoiceAsSpecializationChoiceCardUI_5__2 =
       (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0;
  func_0x00018044ee10(&this->_finalChoiceAsSpecializationChoiceCardUI_5__2,0);
  if (choiceId != (System_String_o *)0x0) {
    bVar7 = System_String__Equals(choiceId,value,3);
    pWVar12 = (__this_00->fields)._specializationChoiceCard_1;
    if (bVar7) {
      this->_finalChoiceAsSpecializationChoiceCardUI_5__2 = pWVar12;
      func_0x00018044ee10(&this->_finalChoiceAsSpecializationChoiceCardUI_5__2,pWVar12);
      pWVar12 = (__this_00->fields)._specializationChoiceCard_1;
      if (pWVar12 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0)
      goto code_r0x0001806835a2;
      iVar10 = 1;
    }
    else {
      if (pWVar12 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) {
code_r0x0001806835a8:
        /*NullRef*/ THROW();
        return (bool)uVar9;
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar12,
                 (System_Type_o *)0x0,(MethodInfo *)pWVar12);
      pWVar12 = (__this_00->fields)._specializationChoiceCard_1;
      uStackX_8 = 0;
      System_Nullable<float>___ctor
                ((System_Nullable_float__o)&uStackX_8,
                 (__this_00->fields)._timeToGreyOutCardsAfterForcedTwitchPoll,
                 _Method_System_Nullable<float>__ctor__);
      if (pWVar12 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0)
      goto code_r0x0001806835a8;
      (*(pWVar12->klass->vtable)._7_GreyOut.methodPtr)(pWVar12,uStackX_8);
      pWVar12 = (__this_00->fields)._specializationChoiceCard_1;
      if (pWVar12 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0)
      goto code_r0x0001806835a8;
      iVar10 = 2;
    }
    World_Evolutions_UI_AAbilityChoiceCardUI__Hide
              ((World_Evolutions_UI_AAbilityChoiceCardUI_o *)pWVar12,iVar10);
    if (choiceId_00 != (System_String_o *)0x0) {
      bVar7 = System_String__Equals(choiceId_00,value,3);
      pWVar12 = (__this_00->fields)._specializationChoiceCard_2;
      if (bVar7) {
        this->_finalChoiceAsSpecializationChoiceCardUI_5__2 = pWVar12;
        func_0x00018044ee10(&this->_finalChoiceAsSpecializationChoiceCardUI_5__2,pWVar12)
        ;
        pWVar12 = (__this_00->fields)._specializationChoiceCard_2;
        if (pWVar12 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0)
        goto code_r0x0001806835a2;
        iVar10 = 1;
      }
      else {
        if (pWVar12 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) {
code_r0x0001806835ae:
          /*NullRef*/ THROW();
          return (bool)uVar9;
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar12,
                   (System_Type_o *)0x0,(MethodInfo *)pWVar12);
        pWVar12 = (__this_00->fields)._specializationChoiceCard_2;
        uStackX_8 = 0;
        System_Nullable<float>___ctor
                  ((System_Nullable_float__o)&uStackX_8,
                   (__this_00->fields)._timeToGreyOutCardsAfterForcedTwitchPoll,
                   _Method_System_Nullable<float>__ctor__);
        if (pWVar12 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0)
        goto code_r0x0001806835ae;
        (*(pWVar12->klass->vtable)._7_GreyOut.methodPtr)(pWVar12,uStackX_8);
        pWVar12 = (__this_00->fields)._specializationChoiceCard_2;
        if (pWVar12 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0)
        goto code_r0x0001806835ae;
        iVar10 = 2;
      }
      World_Evolutions_UI_AAbilityChoiceCardUI__Hide
                ((World_Evolutions_UI_AAbilityChoiceCardUI_o *)pWVar12,iVar10);
      if (value != (System_String_o *)0x0) {
        bVar7 = System_String__Equals(value,_Str_skip,3);
        this->_isSkipChosen_5__3 = bVar7;
        if (!bVar7) {
          __this_01 = (__this_00->fields)._skipGreyscaleMaterialController;
          if (__this_01 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
          goto code_r0x0001806835a2;
          General_ImageManipulators_GreyscaleMaterialController__TweenGreyScale
                    (__this_01,0.0,1.0,(__this_00->fields)._timeToGreyOutCardsAfterForcedTwitchPoll);
        }
        fVar1 = (__this_00->fields)._timeToWaitAfterGreyingOutCardsAfterForcedTwitchPoll;
        fVar2 = (__this_00->fields)._timeToGreyOutCardsAfterForcedTwitchPoll;
        pUVar11 = (UnityEngine_WaitForSecondsRealtime_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
        UnityEngine_WaitForSecondsRealtime___ctor(pUVar11,fVar1 + fVar2);
        this->__2__current = (Il2CppObject *)pUVar11;
        func_0x00018044ee10(&this->__2__current,pUVar11);
        this->__1__state = 2;
        return true;
      }
    }
  }
code_r0x0001806835a2:
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x6835c0


void World_Evolutions_Specializations_SpecializationPickerUI_<CoRunForcePickedResults>d__58__System_Collections_IEnumerator_Reset
               (World_Evolutions_Specializations_SpecializationPickerUI__CoRunForcePickedResults_d__58_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Specializations_SpecializationPickerUI_<CoRunForcePickedResults>d__58_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


