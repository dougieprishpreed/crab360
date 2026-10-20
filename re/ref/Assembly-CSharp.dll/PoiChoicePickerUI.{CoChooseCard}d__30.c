// RVA 0x840f20


bool World_UI_PoiChoicePickerUI_<CoChooseCard>d__30__MoveNext
               (World_UI_PoiChoicePickerUI__CoChooseCard_d__30_o *__this,MethodInfo *method)

{
  float fVar1;
  World_UI_PoiChoicePickerUI_o *__this_00;
  System_Collections_Generic_List_PoiChoiceCardUI__o *pSVar2;
  World_UI_PoiChoiceCardUI_o *pWVar3;
  World_POIs_APointOfInterestChoiceData_o *pWVar4;
  Helpers_Events_Event_EPointOfInterest__APointOfInterestChoiceData__o *__this_01;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar5;
  SaveSystem_CodexSaveDataSnapshot_o *__this_02;
  World_UI_StubbornMpIcon_o *__this_03;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar6;
  SaveSystem_PoisEncounteredSaveData_o *__this_04;
  code *pcVar7;
  bool bVar8;
  undefined1 uVar9;
  System_Type_o *arg0;
  System_String_o *pSVar10;
  AudioManager_o *__this_05;
  UnityEngine_Object_o *pUVar11;
  UnityEngine_GameObject_o *pUVar12;
  UnityEngine_WaitForSecondsRealtime_o *pUVar13;
  SaveSystem_SaveManager_o *pSVar14;
  longlong lVar15;
  int iVar16;
  int32_t index;
  Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *pUStackX_8;
  
  if (cRam0000000184bdf48d == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EPointOfInterest__APointOfInterestChoiceData>_Invoke__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Current__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_WaitForSecondsRealtime_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata(&Str___0___Hiding_POI__chose__1__);
    cRam0000000184bdf48d = '\x01';
  }
  iVar16 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar16 == 0) {
    pWVar3 = this->chosenCard;
    this->__1__state = -1;
    if (pWVar3 != (World_UI_PoiChoiceCardUI_o *)0x0) {
      this->_choiceData_5__2 = (pWVar3->fields)._ChoiceData_k__BackingField;
      func_0x00018044ee10();
      pWVar3 = this->chosenCard;
      if ((pWVar3 != (World_UI_PoiChoiceCardUI_o *)0x0) &&
         (pWVar4 = (pWVar3->fields)._ChoiceData_k__BackingField,
         pWVar4 != (World_POIs_APointOfInterestChoiceData_o *)0x0)) {
        pSVar10 = (pWVar4->fields)._choiceShortNameForTelemetry;
        pSVar14 = SaveSystem_SaveManager__get_Instance();
        if ((pSVar14 != (SaveSystem_SaveManager_o *)0x0) &&
           ((__this_00 != (World_UI_PoiChoicePickerUI_o *)0x0 &&
            (__this_02 = (pSVar14->fields)._CurrentCodexSaveData_k__BackingField,
            __this_02 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0)))) {
          SaveSystem_CodexSaveDataSnapshot__MarkPoiChosen
                    (__this_02,(__this_00->fields)._poiType,pSVar10);
          index = 0;
          while (pSVar2 = (__this_00->fields)._availableCards,
                pSVar2 != (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) {
            if ((pSVar2->fields)._size <= index) {
              lVar15 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ +
                        0x20);
              if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
                lVar15 = FUN_18044d630(lVar15);
              }
              lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0xc0) + 0x10);
              if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
                lVar15 = FUN_18044d630(lVar15);
              }
              if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar15 + 0xb8)
                  == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) break;
              bVar8 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                                ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                                 **(undefined8 **)(lVar15 + 0xb8),0x12);
              if (bVar8) {
                pWVar3 = this->chosenCard;
                if ((pWVar3 == (World_UI_PoiChoiceCardUI_o *)0x0) ||
                   (__this_03 = (pWVar3->fields)._stubbornMpIcon,
                   __this_03 == (World_UI_StubbornMpIcon_o *)0x0)) break;
                if (cRam0000000184bdf4e2 == '\0') {
                  il2cpp_init_metadata(&
                                Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__
                               );
                  il2cpp_init_metadata(&
                                Method_Unlockables_Genetics_GeneticsRuntimeManager_TryGetAssociatedRuntimeLogicInstance<Stubborn_GeneticRuntimeLogic>__
                               );
                  cRam0000000184bdf4e2 = '\x01';
                }
                pUStackX_8 = (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *)0x0;
                lVar15 = *(longlong *)
                          (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ +
                          0x20);
                if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
                  lVar15 = FUN_18044d630(lVar15);
                }
                lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0xc0) + 0x10);
                if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
                  lVar15 = FUN_18044d630(lVar15);
                }
                if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                    **(undefined8 **)(lVar15 + 0xb8) ==
                    (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
code_r0x000180841575:
                  /*NullRef*/ THROW();
                  return (bool)uVar9;
                }
                Unlockables_Genetics_GeneticsRuntimeManager__TryGetAssociatedRuntimeLogicInstance<object>
                          ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                           **(undefined8 **)(lVar15 + 0xb8),0x12,(Il2CppObject **)&pUStackX_8,
                           _Method_Unlockables_Genetics_GeneticsRuntimeManager_TryGetAssociatedRuntimeLogicInstance<Stubborn_GeneticRuntimeLogic>__
                          );
                pUVar12 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_03);
                if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180841575;
                bVar8 = UnityEngine_GameObject__get_activeInHierarchy(pUVar12);
                if (bVar8) {
                  if (pUStackX_8 ==
                      (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *)0x0)
                  goto code_r0x000180841575;
                  Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic__ApplyStubbornMpBonus
                            (pUStackX_8,(__this_03->fields)._MpToGrant_k__BackingField);
                }
                else {
                  if (pUStackX_8 ==
                      (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *)0x0)
                  goto code_r0x000180841575;
                  Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic__MarkStubbornNotChosen
                            (pUStackX_8);
                }
              }
              pWVar4 = this->_choiceData_5__2;
              if (pWVar4 != (World_POIs_APointOfInterestChoiceData_o *)0x0) {
                this->_poiChoiceName_5__3 = (pWVar4->fields)._choiceShortNameForTelemetry
                ;
                func_0x00018044ee10(&this->_poiChoiceName_5__3);
                EIC_Analytics_PoiExploredEvent__Record
                          ((__this_00->fields)._poiType,this->_poiChoiceName_5__3);
                pSVar14 = SaveSystem_SaveManager__get_Instance();
                if (((pSVar14 != (SaveSystem_SaveManager_o *)0x0) &&
                    (pSVar6 = (pSVar14->fields)._CurrentCoreSaveData_k__BackingField,
                    pSVar6 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) &&
                   (__this_04 = (pSVar6->fields).PoisEncountered,
                   __this_04 != (SaveSystem_PoisEncounteredSaveData_o *)0x0)) {
                  SaveSystem_PoisEncounteredSaveData__TriggerPoiUsed
                            (__this_04,(__this_00->fields)._poiType);
                  pWVar3 = this->chosenCard;
                  if (pWVar3 != (World_UI_PoiChoiceCardUI_o *)0x0) {
                    (pWVar3->fields)._IsUseable_k__BackingField = false;
                    fVar1 = (__this_00->fields)._delayAfterReactingToChoiceBeforeReactingToMain;
                    pUVar13 = (UnityEngine_WaitForSecondsRealtime_o *)
                              func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
                    UnityEngine_WaitForSecondsRealtime___ctor(pUVar13,fVar1);
                    this->__2__current = (Il2CppObject *)pUVar13;
                    func_0x00018044ee10(&this->__2__current,pUVar13);
                    this->__1__state = 1;
                    return true;
                  }
                }
              }
              break;
            }
            pUVar11 = (UnityEngine_Object_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                 _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__
                                );
            pWVar3 = this->chosenCard;
            bVar8 = UnityEngine_Object__op_Equality
                              (pUVar11,(UnityEngine_Object_o *)pWVar3);
            if (!bVar8) {
              if ((pUVar11 == (UnityEngine_Object_o *)0x0) ||
                 (pUVar12 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)pUVar11),
                 pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
              bVar8 = UnityEngine_GameObject__get_activeSelf(pUVar12);
              if (bVar8) {
                pUVar12 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar11);
                if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
                bVar8 = UnityEngine_GameObject__get_activeSelf(pUVar12);
                if (bVar8) {
                  *(undefined1 *)((longlong)&pUVar11[9].monitor + 2) = 0;
                }
              }
            }
            index = index + 1;
          }
        }
      }
    }
  }
  else if (iVar16 == 1) {
    pWVar3 = this->chosenCard;
    this->__1__state = -1;
    if ((pWVar3 != (World_UI_PoiChoiceCardUI_o *)0x0) &&
       (pUVar12 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pWVar3),
       pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
      bVar8 = UnityEngine_GameObject__get_activeSelf(pUVar12);
      if ((bVar8) &&
         (pMVar5 = (pWVar3->fields)._onChosenFeedback,
         pMVar5 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0)) {
        (*(pMVar5->klass->vtable)._14_PlayFeedbacks.methodPtr)
                  (pMVar5,(pMVar5->klass->vtable)._14_PlayFeedbacks.method);
      }
      if (__this_00 != (World_UI_PoiChoicePickerUI_o *)0x0) {
        fVar1 = (__this_00->fields)._delayBeforeHidingUi;
        pUVar13 = (UnityEngine_WaitForSecondsRealtime_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
        UnityEngine_WaitForSecondsRealtime___ctor(pUVar13,fVar1);
        this->__2__current = (Il2CppObject *)pUVar13;
        func_0x00018044ee10(&this->__2__current,pUVar13);
        this->__1__state = 2;
        return true;
      }
    }
  }
  else {
    if (iVar16 != 2) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 != (World_UI_PoiChoicePickerUI_o *)0x0) {
      World_UI_PoiChoicePickerUI__Hide(__this_00);
      arg0 = System_Object__GetType((Il2CppObject *)__this_00);
      pSVar10 = System_String__Format
                          (_Str___0___Hiding_POI__chose__1__,(Il2CppObject *)arg0,
                           (Il2CppObject *)this->_poiChoiceName_5__3);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar10);
      __this_05 = (AudioManager_o *)
                  Singleton_get_Instance(
                               _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Current__
                               );
      if (__this_05 != (AudioManager_o *)0x0) {
        AudioManager__StopPoiPickerMusic(__this_05);
        iVar16 = 0;
        while (pSVar2 = (__this_00->fields)._availableCards,
              pSVar2 != (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) {
          if ((pSVar2->fields)._size <= iVar16) {
            pWVar4 = this->_choiceData_5__2;
            if (pWVar4 != (World_POIs_APointOfInterestChoiceData_o *)0x0) {
              World_POIs_APointOfInterestChoiceData__Apply(pWVar4);
              if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_WorldEvents_TypeInfo);
              }
              __this_01 = World_WorldEvents_TypeInfo->static_fields->PoiWasUsed;
              if (__this_01 ==
                  (Helpers_Events_Event_EPointOfInterest__APointOfInterestChoiceData__o *)0x0) {
                return false;
              }
              Helpers_Events_Event<Int32Enum__object>__Invoke
                        ((Helpers_Events_Event_T0__T1__o *)__this_01,(__this_00->fields)._poiType,
                         (Il2CppObject *)this->_choiceData_5__2,
                         _Method_Helpers_Events_Event<EPointOfInterest__APointOfInterestChoiceData>_Invoke__
                        );
              return false;
            }
            break;
          }
          pUVar11 = (UnityEngine_Object_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar2,iVar16,
                               _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__);
          bVar8 = UnityEngine_Object__op_Inequality
                            (pUVar11,(UnityEngine_Object_o *)0x0);
          if (bVar8) {
            pWVar3 = this->chosenCard;
            bVar8 = UnityEngine_Object__op_Inequality
                              (pUVar11,(UnityEngine_Object_o *)pWVar3);
            if (bVar8) {
              if (pUVar11 == (UnityEngine_Object_o *)0x0) break;
              if (pUVar11[8].fields.m_CachedPtr != 0) {
                World_POIs_APointOfInterestChoiceData__Reject
                          ((QFSW_QC_Internal_DummyParameter_o *)pUVar11[8].fields.m_CachedPtr);
              }
            }
          }
          iVar16 = iVar16 + 1;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x841580


void World_UI_PoiChoicePickerUI_<CoChooseCard>d__30__System_Collections_IEnumerator_Reset
               (World_UI_PoiChoicePickerUI__CoChooseCard_d__30_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_PoiChoicePickerUI_<CoChooseCard>d__30_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


