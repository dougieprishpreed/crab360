// RVA 0x7ea070


int32_t SaveSystem_SpecializationsPickedSaveData__GetNumUniqueSpecializationsPicked
                  (SaveSystem_SpecializationsPickedSaveData_o *__this,bool countRegularRuns,
                  bool countChallenges,bool countExplorationMode,MethodInfo *method)

{
  System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
  *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  Il2CppObject *pIVar4;
  int index;
  int iVar5;
  
  if (cRam0000000184bdf0c3 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdf0c3 = '\x01';
  }
  iVar5 = 0;
  index = 0;
  pSVar1 = this->_specializations;
  while (pSVar1 != (System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
                    *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return iVar5;
    }
    pSVar1 = this->_specializations;
    if (pSVar1 == (System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
                   *)0x0) break;
    pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar1,index,
                        _Method_System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>_get_Item__
                       );
    if (countRegularRuns) {
      if (pIVar4 == (Il2CppObject *)0x0) break;
      if (*(int *)&pIVar4[1].monitor < 1) goto code_r0x0001807ea0ef;
code_r0x0001807ea10f:
      iVar5 = iVar5 + 1;
    }
    else {
code_r0x0001807ea0ef:
      if (countChallenges) {
        if (pIVar4 == (Il2CppObject *)0x0) break;
        if (0 < *(int *)((longlong)&pIVar4[1].monitor + 4)) goto code_r0x0001807ea10f;
      }
      if (countExplorationMode) {
        if (pIVar4 == (Il2CppObject *)0x0) break;
        if (0 < *(int *)((longlong)&pIVar4[1].klass + 4)) goto code_r0x0001807ea10f;
      }
    }
    index = index + 1;
    pSVar1 = this->_specializations;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x7ea140


void SaveSystem_SpecializationsPickedSaveData__TriggerSpecializationsPicked
               (SaveSystem_SpecializationsPickedSaveData_o *__this,int32_t specialization,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_array *pSVar3;
  RuntimeDataManager_StaticFields *pRVar4;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar5;
  code *pcVar6;
  longlong lVar7;
  bool bVar8;
  System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
  *pSVar9;
  SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *pSVar10;
  SaveSystem_SaveManager_o *pSVar11;
  SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o **ppSVar12;
  int32_t index;
  SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *pSStackX_8;
  GameFlow_RunData_o GStack_38;
  
  if (cRam0000000184bdf0c4 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>_Add__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdf0c4 = '\x01';
  }
  pSStackX_8 = (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *)0x0;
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
  if (cRam0000000184bdf0c5 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdf0c5 = '\x01';
  }
  pSVar9 = this->_specializations;
  index = 0;
  if (pSVar9 != (System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
                 *)0x0) {
    while (index < (pSVar9->fields)._size) {
      pSVar9 = this->_specializations;
      if ((pSVar9 == (System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
                      *)0x0) ||
         (method = 
          _Method_System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>_get_Item__
         , pSVar10 = (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o
                      *)System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar9,index,
                                   (MethodInfo_DE4380 *)
                                   _Method_System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>_get_Item__
                                  ),
         pSVar10 ==
         (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *)0x0))
      goto code_r0x0001807ea42f;
      if ((pSVar10->fields).SpecializationAbilityId == specialization) {
        ppSVar12 = &pSStackX_8;
        goto code_r0x0001807ea2cb;
      }
      pSVar9 = this->_specializations;
      index = index + 1;
      if (pSVar9 == (System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
                     *)0x0) goto code_r0x0001807ea42f;
    }
    pSStackX_8 = (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *)
                 0x0;
    func_0x00018044ee10(&pSStackX_8);
    pSVar10 = (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *)
              func_0x00018044fd60(
                                 SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_TypeInfo
                                 );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar10,
               (System_Type_o *)0x0,method);
    if (pSVar10 !=
        (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *)0x0) {
      (pSVar10->fields).SpecializationAbilityId = specialization;
      lVar7 = 
      _Method_System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>_Add__
      ;
      pSVar9 = this->_specializations;
      pSStackX_8 = pSVar10;
      if (pSVar9 != (System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
                     *)0x0) {
        piVar1 = &(pSVar9->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar3 = (pSVar9->fields)._items;
        if (pSVar3 != (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_array
                       *)0x0) {
          uVar2 = (pSVar9->fields)._size;
          if (uVar2 < (uint)pSVar3->max_length) {
            (pSVar9->fields)._size = uVar2 + 1;
            if ((uint)pSVar3->max_length <= uVar2) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pSVar3->m_Items[(int)uVar2] = pSVar10;
            ppSVar12 = pSVar3->m_Items + (int)uVar2;
code_r0x0001807ea2cb:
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
                (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *)0x0
               ) goto code_r0x0001807ea42f;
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
                  (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *)
                  0x0) goto code_r0x0001807ea42f;
              piVar1 = &(pSStackX_8->fields).NumTimesPickedExplorationMode;
              *piVar1 = *piVar1 + 1;
            }
            else {
              if (pSStackX_8 ==
                  (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *)
                  0x0) goto code_r0x0001807ea42f;
              piVar1 = &(pSStackX_8->fields).NumTimesPickedRegularRuns;
              *piVar1 = *piVar1 + 1;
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
             (pSVar10 !=
              (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *)0x0))
          {
            (pSVar10->fields).LastRunId = (pSVar5->fields).NumTotalRuns;
            return;
          }
        }
      }
    }
  }
code_r0x0001807ea42f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ea440


bool SaveSystem_SpecializationsPickedSaveData__TryGetAssociatedSpecialization
               (SaveSystem_SpecializationsPickedSaveData_o *__this,int32_t specialization,
               SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o
               **specializationData,MethodInfo *method)

{
  System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
  *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *pSVar4;
  int index;
  
  if (cRam0000000184bdf0c5 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdf0c5 = '\x01';
  }
  index = 0;
  pSVar1 = this->_specializations;
  while (pSVar1 != (System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
                    *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      *specializationData =
           (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *)0x0;
      func_0x00018044ee10(specializationData,0);
      return false;
    }
    pSVar1 = this->_specializations;
    if ((pSVar1 == (System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
                    *)0x0) ||
       (pSVar4 = (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>_get_Item__
                           ),
       pSVar4 == (SaveSystem_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry_o *)
                 0x0)) break;
    if ((pSVar4->fields).SpecializationAbilityId == specialization) {
      *specializationData = pSVar4;
      func_0x00018044ee10(specializationData,pSVar4);
      return true;
    }
    index = index + 1;
    pSVar1 = this->_specializations;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7ea500


void SaveSystem_SpecializationsPickedSaveData___ctor
               (SaveSystem_SpecializationsPickedSaveData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
  *__this_00;
  
  if (DAT_184bdf0c6 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>_TypeInfo
                 );
    DAT_184bdf0c6 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>_TypeInfo
                                    );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<SpecializationsPickedSaveData_SpecializationsPickedSaveDataEntry>__ctor__
            );
  this->_specializations = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  return;
}


