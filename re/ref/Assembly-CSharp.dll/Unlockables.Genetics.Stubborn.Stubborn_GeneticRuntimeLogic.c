// RVA 0x5e4f80


void Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic__OnDestroy
               (World_Characters_TerrainAudioPlayer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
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


// RVA 0x6e1050


void Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  longlong *plVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_Action_o *listener;
  
  if (cRam0000000184bde6c0 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Stubborn_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_TryUnlockHardheadedAchievement__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde6c0 = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Stubborn_GeneticData>_TriggerOnGameReady__
            );
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  plVar1 = (longlong *)**(longlong **)(lVar4 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    cVar3 = (**(code **)(*plVar1 + 0x1e8))(plVar1,0x3b5,*(undefined8 *)(*plVar1 + 0x1f0));
    if (cVar3 == '\0') {
      __this_00 = this->_eventBinder;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->PlayerWon;
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e11c4;
      Helpers_Events_EventBinder__Bind<int>
                (__this_00,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
    }
    return;
  }
code_r0x0001806e11c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e11d0


void Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic__TryUnlockHardheadedAchievement
               (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  longlong *plVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  Il2CppObject *pIVar7;
  
  lVar6 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if (0 < this->_numTimesStubbornNotChosen) {
    return;
  }
  plVar2 = (longlong *)**(longlong **)(lVar6 + 0xb8);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x1f8))(plVar2,0x3b5,1,0,*(undefined8 *)(*plVar2 + 0x200));
    pHVar3 = this->_eventBinder;
    if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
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
      pSVar4 = (pHVar3->fields).m_Listeners;
      if (pSVar4 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
        index = (pSVar4->fields)._size;
        while (index = index + -1, -1 < index) {
          pSVar4 = (pHVar3->fields).m_Listeners;
          if ((pSVar4 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0)
             || (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                     _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                                    ), pIVar7 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
          (*pIVar7->klass->vtable[5].methodPtr)(pIVar7);
        }
        pSVar4 = (pHVar3->fields).m_Listeners;
        if (pSVar4 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
          length = (pSVar4->fields)._size;
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar4->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length,(MethodInfo *)0x0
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


// RVA 0x6e0ec0


int32_t Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic__DetermineStubbornMpRarity
                  (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *__this,
                  int32_t *mpToGrant,MethodInfo *method)

{
  Unlockables_Genetics_Stubborn_Stubborn_GeneticData_o *pUVar1;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *randomProvider;
  Unlockables_Genetics_Stubborn_Stubborn_GeneticData_WeightedMpChancesRarityMapping_o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  System_Collections_Generic_List_KeyValuePair_ERarity__float___o *weightedChances;
  Il2CppObject *pIVar4;
  
  if (cRam0000000184bde6c2 == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Stubborn_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<ERarity>__);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    cRam0000000184bde6c2 = '\x01';
  }
  pUVar1 = this->super._data;
  if (pUVar1 != (Unlockables_Genetics_Stubborn_Stubborn_GeneticData_o *)0x0) {
    weightedChances =
         Unlockables_Genetics_Stubborn_Stubborn_GeneticData__GetRarityMpChances
                   (pUVar1);
    randomProvider = this->_seedDrivenRandomValue;
    iVar3 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                      ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o *)
                       weightedChances,(SeededRandom_IRandomFloatProvider_o *)randomProvider,
                       _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<ERarity>__);
    if (cRam0000000184bde6c3 == '\0') {
      il2cpp_init_metadata(&
                    Method_Unlockables_Genetics_AGeneticRuntimeLogic<Stubborn_GeneticData>_get_Data__
                   );
      il2cpp_init_metadata(&Method_General_RarityMapping<WeightedMpChances>_GetForRarity__);
      cRam0000000184bde6c3 = '\x01';
    }
    pUVar1 = this->super._data;
    if ((pUVar1 != (Unlockables_Genetics_Stubborn_Stubborn_GeneticData_o *)0x0) &&
       (__this_00 = (pUVar1->fields)._mpChancesRarityMapping,
       __this_00 !=
       (Unlockables_Genetics_Stubborn_Stubborn_GeneticData_WeightedMpChancesRarityMapping_o *)0x0))
    {
      pIVar4 = General_RarityMapping<object>__GetForRarity
                         ((General_RarityMapping_T__o *)__this_00,iVar3,
                          _Method_General_RarityMapping<WeightedMpChances>_GetForRarity__);
      if (pIVar4 != (Il2CppObject *)0x0) {
        *mpToGrant = *(int32_t *)&pIVar4[1].klass;
        return iVar3;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x6e0e90


void Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic__ApplyStubbornMpBonus
               (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *__this,
               int32_t mpToGrant,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  World_WorldStats_o *__this_00;
  
  __this_00 = World_WorldStats__get_Instance();
  if (__this_00 == (World_WorldStats_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (0 < mpToGrant) {
    iVar2 = RoundingHelpers__RoundWithChanceToInt
                      ((float)mpToGrant *
                       (__this_00->fields)._AdditionalMutagenPointsGainMultiplier_k__BackingField);
    World_WorldStats__set_CurrentNumMutagenPoints
              (__this_00,(__this_00->fields).__currentNumMutagenPoints + iVar2);
    return;
  }
  return;
}


// RVA 0x6e1040


void Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic__MarkStubbornNotChosen
               (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->_numTimesStubbornNotChosen;
  *piVar1 = *piVar1 + 1;
  return;
}


// RVA 0x6e0fd0


int32_t Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic__GetMpForRarity
                  (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *__this,
                  int32_t rarity,MethodInfo *method)

{
  Unlockables_Genetics_Stubborn_Stubborn_GeneticData_o *pUVar1;
  Unlockables_Genetics_Stubborn_Stubborn_GeneticData_WeightedMpChancesRarityMapping_o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  Il2CppObject *pIVar4;
  
  if (cRam0000000184bde6c3 == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Stubborn_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_General_RarityMapping<WeightedMpChances>_GetForRarity__);
    cRam0000000184bde6c3 = '\x01';
  }
  pUVar1 = this->super._data;
  if ((pUVar1 != (Unlockables_Genetics_Stubborn_Stubborn_GeneticData_o *)0x0) &&
     (__this_00 = (pUVar1->fields)._mpChancesRarityMapping,
     __this_00 !=
     (Unlockables_Genetics_Stubborn_Stubborn_GeneticData_WeightedMpChancesRarityMapping_o *)0x0)) {
    pIVar4 = General_RarityMapping<object>__GetForRarity
                       ((General_RarityMapping_T__o *)__this_00,rarity,
                        _Method_General_RarityMapping<WeightedMpChances>_GetForRarity__);
    if (pIVar4 != (Il2CppObject *)0x0) {
      return *(int32_t *)&pIVar4[1].klass;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x6e1290


void Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  System_Int32_array *seedPlacementIndices;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  
  if (cRam0000000184bde6c4 == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Stubborn_GeneticData>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_26C9B7907E73472D03856167E9077B80F590601A6059227C43E5140D8A493697
                 );
    cRam0000000184bde6c4 = '\x01';
  }
  seedPlacementIndices = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,5);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)seedPlacementIndices,
             _Field_<PrivateImplementationDetails>_26C9B7907E73472D03856167E9077B80F590601A6059227C43E5140D8A493697
             );
  __this_00 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
              func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor
            (__this_00,seedPlacementIndices);
  this->_seedDrivenRandomValue = __this_00;
  func_0x00018044ee10(&this->_seedDrivenRandomValue);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


