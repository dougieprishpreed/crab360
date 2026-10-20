// RVA 0x66d2c0


bool World_Evolutions_UI_EvolutionPickerUI_<CoRunForcePickedResults>d__226__MoveNext
               (World_Evolutions_UI_EvolutionPickerUI__CoRunForcePickedResults_d__226_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int32_t iVar3;
  World_Evolutions_UI_EvolutionPickerUI_o *__this_00;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar4;
  Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *pTVar5;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *pTVar6;
  System_String_array *pSVar7;
  UnityEngine_UI_Button_o *pUVar8;
  General_ImageManipulators_GreyscaleMaterialController_o *pGVar9;
  code *pcVar10;
  bool bVar11;
  undefined1 uVar12;
  uint uVar13;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar14;
  Il2CppObject *pIVar15;
  System_String_o *__this_01;
  System_String_o *__this_02;
  UnityEngine_WaitForSecondsRealtime_o *pUVar16;
  int iVar17;
  undefined8 uStackX_8;
  
  iVar17 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar17 == 0) {
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) {
      fVar1 = (__this_00->fields)._timeToWaitBeforeGreyingOutCardsAfterForcedTwitchPoll;
      pUVar16 = (UnityEngine_WaitForSecondsRealtime_o *)
                func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
      UnityEngine_WaitForSecondsRealtime___ctor(pUVar16,fVar1);
      this->__2__current = (Il2CppObject *)pUVar16;
      func_0x00018044ee10(&this->__2__current,pUVar16);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar17 != 1) {
      if (iVar17 == 2) {
        this->__1__state = -1;
        if (this->_isRerollChosen_5__4 != false) {
          if (__this_00 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0)
          goto code_r0x00018066d944;
          bVar11 = World_Evolutions_UI_EvolutionPickerUI__RerollEvolutions
                             (__this_00);
          if (bVar11) {
            return false;
          }
          UnityEngine_Debug__LogError
                    (_Str__EvolutionPickerUI__Twitch__Unable_to_apply_Reroll_Poll_Choi);
        }
        if (this->_isUpgradeChosen_5__3 != false) {
          if (__this_00 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0)
          goto code_r0x00018066d944;
          bVar11 = World_Evolutions_UI_EvolutionPickerUI__UpgradeEvolutions
                             (__this_00);
          if (bVar11) {
            return false;
          }
          UnityEngine_Debug__LogError
                    (_Str__EvolutionPickerUI__Twitch__Unable_to_apply_Upgrade_Poll_Cho);
        }
        if (this->_isSkipChosen_5__5 != false) {
          if (__this_00 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0)
          goto code_r0x00018066d944;
          bVar11 = World_Evolutions_UI_EvolutionPickerUI__DoSkipEvolution
                             (__this_00);
          if (bVar11) {
            return false;
          }
          UnityEngine_Debug__LogError
                    (_Str__EvolutionPickerUI__Twitch__Unable_to_apply_Skip_Poll_Choice);
        }
        pWVar14 = this->_finalChoiceAsEvolution_5__2;
        bVar11 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pWVar14,(UnityEngine_Object_o *)0x0);
        if (bVar11) {
          if (__this_00 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0)
          goto code_r0x00018066d944;
        }
        else {
          UnityEngine_Debug__LogError
                    (_Str__EvolutionPickerUI__Twitch__Unable_to_determine_a_valid_fina);
          if ((__this_00 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) ||
             (pSVar4 = (__this_00->fields)._availableCards,
             pSVar4 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0))
          goto code_r0x00018066d944;
          pWVar14 = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar4,0,
                               _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                              );
          this->_finalChoiceAsEvolution_5__2 = pWVar14;
          func_0x00018044ee10(&this->_finalChoiceAsEvolution_5__2,pWVar14);
        }
        World_Evolutions_UI_EvolutionPickerUI__FinaliseCardChoice
                  (__this_00,this->_finalChoiceAsEvolution_5__2);
      }
      return false;
    }
    pTVar5 = this->response;
    this->__1__state = -1;
    if ((pTVar5 != (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0) &&
       (pTVar6 = (pTVar5->fields)._Result_k__BackingField,
       pTVar6 != (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *)0x0)) {
      pSVar7 = (pTVar6->fields)._TopChoices_k__BackingField;
      if ((pSVar7 == (System_String_array *)0x0) || ((int)pSVar7->max_length == 0)) {
        UnityEngine_Debug__LogError
                  (_Str__EvolutionPickerUI__Twitch__Did_not_find_a_valid_topChoice__);
        if (((__this_00 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) ||
            (pSVar4 = (__this_00->fields)._availableCards,
            pSVar4 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)) ||
           (pIVar15 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar4,0,
                                 _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                ), pIVar15 == (Il2CppObject *)0x0)) goto code_r0x00018066d944;
        iVar3 = *(int32_t *)&pIVar15[0xc].klass;
        __this_01 = World_Evolutions_EEvolutionAbilityIdExt__ToStringFast(iVar3);
        this->_finalChoiceAsEvolution_5__2 =
             (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
        func_0x00018044ee10(&this->_finalChoiceAsEvolution_5__2,0);
      }
      else {
        if ((int)pSVar7->max_length < 2) {
          uVar13 = 0;
        }
        else {
          uVar13 = UnityEngine_Random__Range(0,(int32_t)pSVar7->max_length);
        }
        if ((uint)pSVar7->max_length <= uVar13) {
          /*IndexOutOfRange*/ THROW();
          return (bool)uVar12;
        }
        __this_01 = pSVar7->m_Items[(int)uVar13];
        this->_finalChoiceAsEvolution_5__2 =
             (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
        func_0x00018044ee10(&this->_finalChoiceAsEvolution_5__2,0);
        if (__this_00 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) goto code_r0x00018066d944;
      }
      iVar17 = 0;
      while (pSVar4 = (__this_00->fields)._availableCards,
            pSVar4 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
        if ((pSVar4->fields)._size <= iVar17) {
          if (__this_01 == (System_String_o *)0x0) break;
          bVar11 = System_String__Equals(__this_01,_Str_upgrade,3);
          this->_isUpgradeChosen_5__3 = bVar11;
          if (!bVar11) {
            pUVar8 = (__this_00->fields)._upgradeButton;
            if (pUVar8 == (UnityEngine_UI_Button_o *)0x0) break;
            bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled
                               ((UnityEngine_Behaviour_o *)pUVar8);
            if (bVar11) {
              pGVar9 = (__this_00->fields)._upgradeGreyscaleMaterialController;
              if (pGVar9 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) break;
              General_ImageManipulators_GreyscaleMaterialController__TweenGreyScale
                        (pGVar9,0.0,1.0,(__this_00->fields)._timeToGreyOutCardsAfterForcedTwitchPoll
                         );
            }
          }
          bVar11 = System_String__Equals(__this_01,_Str_reroll,3);
          this->_isRerollChosen_5__4 = bVar11;
          if (!bVar11) {
            pUVar8 = (__this_00->fields)._rerollButton;
            if (pUVar8 == (UnityEngine_UI_Button_o *)0x0) break;
            bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled
                               ((UnityEngine_Behaviour_o *)pUVar8);
            if (bVar11) {
              pGVar9 = (__this_00->fields)._rerollsGreyscaleMaterialController;
              if (pGVar9 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) break;
              General_ImageManipulators_GreyscaleMaterialController__TweenGreyScale
                        (pGVar9,0.0,1.0,(__this_00->fields)._timeToGreyOutCardsAfterForcedTwitchPoll
                         );
            }
          }
          bVar11 = System_String__Equals(__this_01,_Str_skip,3);
          this->_isSkipChosen_5__5 = bVar11;
          if (!bVar11) {
            pUVar8 = (__this_00->fields)._skipEvolutionsButton;
            if (pUVar8 == (UnityEngine_UI_Button_o *)0x0) break;
            bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled
                               ((UnityEngine_Behaviour_o *)pUVar8);
            if (bVar11) {
              pGVar9 = (__this_00->fields)._skipGreyscaleMaterialController;
              if (pGVar9 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) break;
              General_ImageManipulators_GreyscaleMaterialController__TweenGreyScale
                        (pGVar9,0.0,1.0,(__this_00->fields)._timeToGreyOutCardsAfterForcedTwitchPoll
                         );
            }
          }
          fVar1 = (__this_00->fields)._timeToWaitAfterGreyingOutCardsAfterForcedTwitchPoll;
          fVar2 = (__this_00->fields)._timeToGreyOutCardsAfterForcedTwitchPoll;
          pUVar16 = (UnityEngine_WaitForSecondsRealtime_o *)
                    func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
          UnityEngine_WaitForSecondsRealtime___ctor(pUVar16,fVar1 + fVar2);
          this->__2__current = (Il2CppObject *)pUVar16;
          func_0x00018044ee10(&this->__2__current,pUVar16);
          this->__1__state = 2;
          return true;
        }
        pWVar14 = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar4,iVar17,
                             _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                            );
        if (pWVar14 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) break;
        bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled
                           ((UnityEngine_Behaviour_o *)pWVar14);
        if (bVar11) {
          iVar3 = (pWVar14->fields)._UpgradeData_k__BackingField.fields.EvolutionAbilityId;
          __this_02 = World_Evolutions_EEvolutionAbilityIdExt__ToStringFast(iVar3)
          ;
          if (__this_02 == (System_String_o *)0x0) break;
          bVar11 = System_String__Equals(__this_02,__this_01,3);
          if (bVar11) {
            this->_finalChoiceAsEvolution_5__2 = pWVar14;
            func_0x00018044ee10(&this->_finalChoiceAsEvolution_5__2,pWVar14);
            goto code_r0x00018066d73e;
          }
          uStackX_8 = 0;
          System_Nullable<float>___ctor
                    ((System_Nullable_float__o)&uStackX_8,
                     (__this_00->fields)._timeToGreyOutCardsAfterForcedTwitchPoll,
                     _Method_System_Nullable<float>__ctor__);
          (*(pWVar14->klass->vtable)._7_GreyOut.methodPtr)
                    (pWVar14,uStackX_8,(pWVar14->klass->vtable)._7_GreyOut.method);
          iVar17 = iVar17 + 1;
        }
        else {
code_r0x00018066d73e:
          iVar17 = iVar17 + 1;
        }
      }
    }
  }
code_r0x00018066d944:
  /*NullRef*/ THROW();
  return (bool)uVar12;
}


// RVA 0x66d950


void World_Evolutions_UI_EvolutionPickerUI_<CoRunForcePickedResults>d__226__System_Collections_IEnumerator_Reset
               (World_Evolutions_UI_EvolutionPickerUI__CoRunForcePickedResults_d__226_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_UI_EvolutionPickerUI_<CoRunForcePickedResults>d__226_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


