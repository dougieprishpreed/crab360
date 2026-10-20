// RVA 0x7e1940


int32_t SaveSystem_PoisEncounteredSaveData__GetNumUniquePointsOfInterestUsed
                  (SaveSystem_PoisEncounteredSaveData_o *__this,bool countRegularRuns,
                  bool countChallenges,bool countExplorationMode,bool countEndless,
                  MethodInfo *method)

{
  System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  Il2CppObject *pIVar4;
  int index;
  int iVar5;
  
  if (cRam0000000184bdf0bf == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdf0bf = '\x01';
  }
  iVar5 = 0;
  index = 0;
  pSVar1 = this->_pois;
  while (pSVar1 != (System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o
                    *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return iVar5;
    }
    pSVar1 = this->_pois;
    if (pSVar1 == (System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o
                   *)0x0) break;
    pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar1,index,
                        _Method_System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>_get_Item__
                       );
    if (countRegularRuns) {
      if (pIVar4 == (Il2CppObject *)0x0) break;
      if (*(int *)&pIVar4[1].monitor < 1) goto code_r0x0001807e19d1;
code_r0x0001807e1a01:
      iVar5 = iVar5 + 1;
    }
    else {
code_r0x0001807e19d1:
      if (countChallenges) {
        if (pIVar4 == (Il2CppObject *)0x0) break;
        if (0 < *(int *)((longlong)&pIVar4[1].monitor + 4)) goto code_r0x0001807e1a01;
      }
      if (countExplorationMode) {
        if (pIVar4 == (Il2CppObject *)0x0) break;
        if (0 < *(int *)((longlong)&pIVar4[1].klass + 4)) goto code_r0x0001807e1a01;
      }
      if (countEndless) {
        if (pIVar4 == (Il2CppObject *)0x0) break;
        if (0 < *(int *)&pIVar4[2].klass) goto code_r0x0001807e1a01;
      }
    }
    index = index + 1;
    pSVar1 = this->_pois;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x7e1a30


void SaveSystem_PoisEncounteredSaveData__TriggerPoiUsed
               (SaveSystem_PoisEncounteredSaveData_o *__this,int32_t pointOfInterest,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_array *pSVar3;
  RuntimeDataManager_StaticFields *pRVar4;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar5;
  code *pcVar6;
  longlong lVar7;
  bool bVar8;
  System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o *pSVar9;
  SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *pSVar10;
  World_TimeManagement_TimeManager_o *__this_00;
  SaveSystem_SaveManager_o *pSVar11;
  SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o **ppSVar12;
  int32_t index;
  SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *pSStackX_8;
  GameFlow_RunData_o GStack_38;
  
  if (cRam0000000184bdf0c0 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>_Add__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdf0c0 = '\x01';
  }
  pSStackX_8 = (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)0x0;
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
  if (cRam0000000184bdf0c1 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdf0c1 = '\x01';
  }
  pSVar9 = this->_pois;
  index = 0;
  if (pSVar9 != (System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o
                 *)0x0) {
    while (index < (pSVar9->fields)._size) {
      pSVar9 = this->_pois;
      if ((pSVar9 == (System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o
                      *)0x0) ||
         (method = 
          _Method_System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>_get_Item__
         , pSVar10 = (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar9,index,
                                (MethodInfo_DE4380 *)
                                _Method_System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>_get_Item__
                               ),
         pSVar10 == (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)0x0))
      goto code_r0x0001807e1d68;
      if ((pSVar10->fields).PointOfInterest == pointOfInterest) {
        ppSVar12 = &pSStackX_8;
        goto code_r0x0001807e1bca;
      }
      pSVar9 = this->_pois;
      index = index + 1;
      if (pSVar9 == (System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o
                     *)0x0) goto code_r0x0001807e1d68;
    }
    pSStackX_8 = (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)0x0;
    func_0x00018044ee10(&pSStackX_8);
    pSVar10 = (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)
              func_0x00018044fd60(
                                 SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_TypeInfo
                                 );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar10,
               (System_Type_o *)0x0,method);
    if (pSVar10 != (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)0x0) {
      (pSVar10->fields).PointOfInterest = pointOfInterest;
      lVar7 = 
      _Method_System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>_Add__
      ;
      pSVar9 = this->_pois;
      pSStackX_8 = pSVar10;
      if (pSVar9 != (System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o
                     *)0x0) {
        piVar1 = &(pSVar9->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar3 = (pSVar9->fields)._items;
        if (pSVar3 != (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_array *)0x0)
        {
          uVar2 = (pSVar9->fields)._size;
          if (uVar2 < (uint)pSVar3->max_length) {
            (pSVar9->fields)._size = uVar2 + 1;
            if ((uint)pSVar3->max_length <= uVar2) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pSVar3->m_Items[(int)uVar2] = pSVar10;
            ppSVar12 = pSVar3->m_Items + (int)uVar2;
code_r0x0001807e1bca:
            pSStackX_8 = pSVar10;
            func_0x00018044ee10(ppSVar12,pSVar10);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)pSVar10,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
          }
          pRVar4 = RuntimeDataManager_TypeInfo->static_fields;
          GStack_38.fields._intendedRunSeed = (pRVar4->_runData).fields._intendedRunSeed;
          GStack_38.fields.Genetic_1 = (pRVar4->_runData).fields.Genetic_1;
          GStack_38.fields.Genetic_2.fields.hasValue =
               (pRVar4->_runData).fields.Genetic_2.fields.hasValue;
          GStack_38.fields.Genetic_2.fields._1_3_ =
               *(undefined3 *)&(pRVar4->_runData).fields.Genetic_2.fields.field_0x1;
          GStack_38.fields._16_8_ = *(undefined8 *)&(pRVar4->_runData).fields.Genetic_2.fields.value
          ;
          GStack_38.fields.Challenge = (pRVar4->_runData).fields.Challenge;
          GStack_38.fields.ShouldPlayTutorial = (pRVar4->_runData).fields.ShouldPlayTutorial;
          GStack_38.fields._29_3_ = *(undefined3 *)&(pRVar4->_runData).fields.field_0x1d;
          GStack_38.fields.TutorialStepIndex = (pRVar4->_runData).fields.TutorialStepIndex;
          GStack_38.fields._36_4_ = *(undefined4 *)&(pRVar4->_runData).fields.field_0x24;
          bVar8 = GameFlow_RunData__get_IsChallenge(&GStack_38);
          if (bVar8) {
            if (pSStackX_8 ==
                (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)0x0)
            goto code_r0x0001807e1d68;
            piVar1 = &(pSStackX_8->fields).NumTimesPickedChallenges;
            *piVar1 = *piVar1 + 1;
          }
          else {
            if ((bool)DAT_184bddc9a == bVar8) {
              il2cpp_init_metadata(&RuntimeDataManager_TypeInfo);
              DAT_184bddc9a = '\x01';
            }
            if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty == 0) {
              if (pSStackX_8 ==
                  (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)0x0)
              goto code_r0x0001807e1d68;
              piVar1 = &(pSStackX_8->fields).NumTimesPickedExplorationMode;
              *piVar1 = *piVar1 + 1;
            }
            else {
              __this_00 = (World_TimeManagement_TimeManager_o *)
                          Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__)
              ;
              if (__this_00 == (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x0001807e1d68;
              bVar8 = World_TimeManagement_TimeManager__get_IsInEndlessMode
                                (__this_00);
              if (bVar8) {
                if (pSStackX_8 ==
                    (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)0x0)
                goto code_r0x0001807e1d68;
                piVar1 = &(pSStackX_8->fields).NumTimesPickedEndless;
                *piVar1 = *piVar1 + 1;
              }
              else {
                if (pSStackX_8 ==
                    (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)0x0)
                goto code_r0x0001807e1d68;
                piVar1 = &(pSStackX_8->fields).NumTimesPickedRegularRuns;
                *piVar1 = *piVar1 + 1;
              }
            }
          }
          pSVar10 = pSStackX_8;
          if (SaveSystem_SaveManager_TypeInfo->static_fields->__instance ==
              (SaveSystem_SaveManager_o *)0x0) {
            pSVar11 = (SaveSystem_SaveManager_o *)func_0x00018044fd60();
            SaveSystem_SaveManager___ctor(pSVar11);
            SaveSystem_SaveManager_TypeInfo->static_fields->__instance = pSVar11;
            func_0x00018044ee10(SaveSystem_SaveManager_TypeInfo->static_fields,pSVar11);
          }
          pSVar11 = SaveSystem_SaveManager_TypeInfo->static_fields->__instance;
          if (((pSVar11 != (SaveSystem_SaveManager_o *)0x0) &&
              (pSVar5 = (pSVar11->fields)._CurrentCoreSaveData_k__BackingField,
              pSVar5 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) &&
             (pSVar10 != (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)0x0))
          {
            (pSVar10->fields).LastRunId = (pSVar5->fields).NumTotalRuns;
            return;
          }
        }
      }
    }
  }
code_r0x0001807e1d68:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e1d80


bool SaveSystem_PoisEncounteredSaveData__TryGetAssociatedPoi
               (SaveSystem_PoisEncounteredSaveData_o *__this,int32_t pointOfInterest,
               SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o **poiData,
               MethodInfo *method)

{
  System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *pSVar4;
  int index;
  
  if (cRam0000000184bdf0c1 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdf0c1 = '\x01';
  }
  index = 0;
  pSVar1 = this->_pois;
  while (pSVar1 != (System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o
                    *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      *poiData = (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)0x0;
      func_0x00018044ee10(poiData,0);
      return false;
    }
    pSVar1 = this->_pois;
    if ((pSVar1 == (System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o
                    *)0x0) ||
       (pSVar4 = (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>_get_Item__
                           ),
       pSVar4 == (SaveSystem_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry_o *)0x0)) break;
    if ((pSVar4->fields).PointOfInterest == pointOfInterest) {
      *poiData = pSVar4;
      func_0x00018044ee10(poiData,pSVar4);
      return true;
    }
    index = index + 1;
    pSVar1 = this->_pois;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7e1e40


void SaveSystem_PoisEncounteredSaveData___ctor
               (SaveSystem_PoisEncounteredSaveData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o *__this_00
  ;
  
  if (DAT_184bdf0c2 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>_TypeInfo
                 );
    DAT_184bdf0c2 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_PoisEncounteredSaveData_PoisEncounteredSaveDataEntry__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>_TypeInfo
                                    );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<PoisEncounteredSaveData_PoisEncounteredSaveDataEntry>__ctor__
            );
  this->_pois = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  return;
}


