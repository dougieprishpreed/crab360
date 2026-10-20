// RVA 0x614e00


bool World_CarcinisationEffects_CarcinisationEffectsManager__IsEffectActive
               (World_CarcinisationEffects_CarcinisationEffectsManager_o *__this,int32_t effect,
               MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_HashSet_ECarcinisationEffect__o *pSVar2;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar3;
  System_Int32_array *pSVar4;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar5;
  code *pcVar6;
  longlong lVar7;
  char cVar8;
  undefined1 uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_InvalidOperationException_o *__this_00;
  System_String_o *message;
  uint uVar13;
  int iVar14;
  
  lVar7 = _Method_System_Collections_Generic_HashSet<ECarcinisationEffect>_Contains__;
  pSVar2 = this->_activeEffects;
  if (pSVar2 == (System_Collections_Generic_HashSet_ECarcinisationEffect__o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar9;
  }
  if ((pSVar2->fields)._buckets == (System_Int32_array *)0x0) {
    return false;
  }
  pSVar3 = (pSVar2->fields)._comparer;
  if (pSVar3 != (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
    lVar11 = *(longlong *)
              (*(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)
                        (_Method_System_Collections_Generic_HashSet<ECarcinisationEffect>_Contains__
                        + 0x20) + 0xc0) + 0xb0) + 0x20) + 0xc0) + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    uVar10 = FUN_180004190(1,lVar11,pSVar3,effect);
    pSVar4 = (pSVar2->fields)._buckets;
    if (pSVar4 != (System_Int32_array *)0x0) {
      uVar13 = (int)(uVar10 & 0x7fffffff) % (int)pSVar4->max_length;
      if ((uint)pSVar4->max_length <= uVar13) {
LAB_181bf3c91:
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar9;
      }
      uVar13 = pSVar4->m_Items[(int)uVar13] - 1;
      if (-1 < (int)uVar13) {
        pSVar5 = (pSVar2->fields)._slots;
        if (pSVar5 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181bf3c4e;
        iVar14 = 0;
        do {
          if ((uint)pSVar5->max_length <= uVar13) goto LAB_181bf3c91;
          if ((&pSVar5->m_Items[0].fields.hashCode)[(ulonglong)uVar13 * 3] == (uVar10 & 0x7fffffff))
          {
            pSVar3 = (pSVar2->fields)._comparer;
            if (pSVar3 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
            goto LAB_181bf3c4e;
            uVar1 = *(undefined4 *)
                     ((longlong)&pSVar5->m_Items[0].fields.value + (ulonglong)uVar13 * 0xc);
            lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x20);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_18044d630(lVar11);
            }
            cVar8 = FUN_1800058d0(0,lVar11,pSVar3,uVar1,effect);
            if (cVar8 != '\0') {
              return true;
            }
          }
          if ((int)pSVar5->max_length <= iVar14) {
            uVar12 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
            __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar12);
            message = (System_String_o *)
                      func_0x00018044faf0(&
                                          Str_Operations_that_change_non_concurrent_collections_must_have_
                                         );
            System_InvalidOperationException___ctor(__this_00,message);
            FUN_18044fd80(__this_00,lVar7);
            pcVar6 = (code *)swi(3);
            uVar9 = (*pcVar6)();
            return (bool)uVar9;
          }
          if ((uint)pSVar5->max_length <= uVar13) goto LAB_181bf3c91;
          iVar14 = iVar14 + 1;
          uVar13 = (&pSVar5->m_Items[0].fields.next)[(ulonglong)uVar13 * 3];
        } while (-1 < (int)uVar13);
      }
      return false;
    }
  }
LAB_181bf3c4e:
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x614bd0


void World_CarcinisationEffects_CarcinisationEffectsManager__ContinueAwake
               (World_CarcinisationEffects_CarcinisationEffectsManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  System_Action_o *pSVar11;
  System_Action_o **ppSVar12;
  uint uVar13;
  undefined8 unaff_RDI;
  ulonglong uVar14;
  MethodInfo *in_R8;
  longlong lVar15;
  bool bVar16;
  
  if (cRam0000000184bddf52 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_ContinueAwake__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_CarcinisationEffects_CarcinisationEffectsManager_OnCarcinisationLevelChanged__
                 );
    il2cpp_init_metadata(&
                  Method_World_CarcinisationEffects_CarcinisationEffectsManager_SetupWhenGameReady__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<int>__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bddf52 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_ContinueAwake__,in_R8);
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->CarcinisationLevelChanged;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x000180614d16:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__Bind<int>
            (__this_00,source,pSVar11,false,1000,_Method_Helpers_Events_EventBinder_Bind<int>__);
  pTVar7 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x000180614d16;
  lVar15 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar7->fields).super._IsReady_k__BackingField != false) {
    if (pSVar11 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar11->fields).super.super.invoke_impl)
                ((pSVar11->fields).super.super.method_code,(pSVar11->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar7->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar11;
    ppSVar12 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar13 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar13) {
    if (pSVar6->max_length == 0) {
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar6->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar13 <= (int)uVar10) {
      uVar13 = uVar10;
    }
    func_0x0001800324b0(pSVar5,uVar13,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0xf0),
                        lVar15,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar11;
  ppSVar12 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar14 = (ulonglong)((uint)((ulonglong)ppSVar12 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar14 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar14 * 8 + 0x184c42760);
      LOCK();
      bVar16 = uVar4 == *puVar2;
      if (bVar16) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar12 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar16);
  }
  return;
}


// RVA 0x615040


void World_CarcinisationEffects_CarcinisationEffectsManager__SetupWhenGameReady
               (World_CarcinisationEffects_CarcinisationEffectsManager_o *__this,MethodInfo *method)

{
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Int32_array *seedPlacementIndices;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bddf53 == '\0') {
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_F0483306E8CE5B71AB4170F899D9F4D496D478B367D20085537A92E7E31FDA3A
                 );
    cRam0000000184bddf53 = '\x01';
  }
  seedPlacementIndices = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,3);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)seedPlacementIndices,
             _Field_<PrivateImplementationDetails>_F0483306E8CE5B71AB4170F899D9F4D496D478B367D20085537A92E7E31FDA3A
             );
  __this_00 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
              func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor
            (__this_00,seedPlacementIndices);
  ppSVar1 = &this->_carcinisationEffects_SeedBasedRandom;
  this->_carcinisationEffects_SeedBasedRandom = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x614e60


void World_CarcinisationEffects_CarcinisationEffectsManager__OnCarcinisationLevelChanged
               (World_CarcinisationEffects_CarcinisationEffectsManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_ECarcinisationEffect__o *pSVar1;
  World_CarcinisationEffects_CarcinisationEffectsMappingData_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  World_WorldStats_o *pWVar6;
  int iVar7;
  longlong lVar8;
  int32_t iVar9;
  
  while( true ) {
    pSVar1 = this->_activeEffects;
    if (pSVar1 == (System_Collections_Generic_HashSet_ECarcinisationEffect__o *)0x0) break;
    iVar7 = (pSVar1->fields)._count -
            this->_NumAdditionalEffectsFromStartup_k__BackingField;
    bVar4 = false;
    iVar5 = 0;
    if (-1 < iVar7) {
      iVar5 = iVar7;
    }
    if (iVar5 == 0) {
      pWVar2 = this->_data;
      if (pWVar2 == (World_CarcinisationEffects_CarcinisationEffectsMappingData_o *)0x0) break;
      iVar9 = (pWVar2->fields)._initialLevelToGainEffect;
      lVar8 = 0x48;
    }
    else if (iVar5 == 1) {
      pWVar2 = this->_data;
      if (pWVar2 == (World_CarcinisationEffects_CarcinisationEffectsMappingData_o *)0x0) break;
      iVar9 = (pWVar2->fields)._secondaryLevelToGainEffect;
      lVar8 = 0x4c;
    }
    else {
      if (iVar5 != 2) {
        return;
      }
      pWVar2 = this->_data;
      if (pWVar2 == (World_CarcinisationEffects_CarcinisationEffectsMappingData_o *)0x0) break;
      iVar9 = (pWVar2->fields)._finalLevelToGainUltimateEffect;
      bVar4 = true;
      lVar8 = 0x50;
    }
    pWVar6 = World_WorldStats__get_Instance();
    if (pWVar6 == (World_WorldStats_o *)0x0) break;
    if ((pWVar6->fields).__carcinisationLevel < iVar9) {
      return;
    }
    bVar4 = World_CarcinisationEffects_CarcinisationEffectsManager__AddRandomEffect
                      (__this,bVar4,(int32_t *)((longlong)&__this->klass + lVar8))
    ;
    if (!bVar4) {
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6148f0


bool World_CarcinisationEffects_CarcinisationEffectsManager__AddRandomEffect
               (World_CarcinisationEffects_CarcinisationEffectsManager_o *__this,
               bool isUltimateEffect,int32_t *effect,MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  int32_t iVar3;
  World_CarcinisationEffects_ECarcinisationEffect_array *pWVar4;
  World_CarcinisationEffects_CarcinisationEffectsMappingData_o *__this_00;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_01;
  System_Collections_Generic_HashSet_ECarcinisationEffect__o *__this_02;
  Helpers_Events_Event_uint__o *__this_03;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  int32_t index;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o item;
  System_Collections_Generic_List_T__o *list;
  World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectMapping_o *pWVar8;
  Il2CppObject *arg1;
  System_String_o *message;
  uint uVar9;
  undefined1 auStack_38 [16];
  
  list = HashSetBasedSpawningPool__Get<GridCellId>
                   (_Method_ListBasedSpawningPool_Get<ECarcinisationEffect>__);
  if (*(int *)&(World_CarcinisationEffects_ECarcinisationEffectExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_CarcinisationEffects_ECarcinisationEffectExt_TypeInfo);
  }
  pWVar4 = World_CarcinisationEffects_ECarcinisationEffectExt_TypeInfo->static_fields->AllEffects;
  iVar2 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
  if (pWVar4 != (World_CarcinisationEffects_ECarcinisationEffect_array *)0x0) {
    bVar1 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial;
    for (uVar9 = 0; (int)uVar9 < (int)pWVar4->max_length; uVar9 = uVar9 + 1) {
      if ((uint)pWVar4->max_length <= uVar9) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar7;
      }
      iVar3 = pWVar4->m_Items[(int)uVar9];
      if (iVar3 != 0) {
        bVar6 = World_CarcinisationEffects_CarcinisationEffectsManager__IsEffectActive
                          (__this,iVar3);
        if (!bVar6) {
          __this_00 = this->_data;
          if (__this_00 == (World_CarcinisationEffects_CarcinisationEffectsMappingData_o *)0x0)
          goto code_r0x000180614bc4;
          pWVar8 = World_CarcinisationEffects_CarcinisationEffectsMappingData__GetEffectMappingData
                             (__this_00,iVar3);
          if (pWVar8 == (World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectMapping_o
                         *)0x0) goto code_r0x000180614bc4;
          if ((((pWVar8->fields)._isMaxLevelCarcinisationEffect == isUltimateEffect) &&
              ((pWVar8->fields)._minPressureToAppear <= iVar2)) &&
             ((bVar1 == false || ((pWVar8->fields)._canAppearInTutorialRuns != false)))) {
            if (list == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x000180614bc4;
            FUN_1800044a0(list,iVar3);
          }
        }
      }
    }
    if (list != (System_Collections_Generic_List_T__o *)0x0) {
      iVar3 = (list->fields)._size;
      if (iVar3 < 1) {
        auStack_38[0] = isUltimateEffect;
        arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStack_38);
        message = System_String__Format
                            (_Str___0___Unable_to_add_Carcinisation_Effect__ultimate__1__due_t,
                             _Str_CarcinisationEffectsManager,arg1);
        UnityEngine_Debug__LogError((Il2CppObject *)message);
code_r0x000180614b94:
        ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                  (list,_Method_ListBasedSpawningPool_Return<ECarcinisationEffect>__);
        return 0 < iVar3;
      }
      __this_01 = this->_carcinisationEffects_SeedBasedRandom;
      if (__this_01 != (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0) {
        index = SeededRandom_ASeedDrivenRandomValue__DoGetNextInt(__this_01,iVar3)
        ;
        item = System_Collections_Generic_List<Color32>__get_Item
                         ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)list,
                          index,
                          _Method_System_Collections_Generic_List<ECarcinisationEffect>_get_Item__);
        *effect = (int32_t)item.fields;
        __this_02 = this->_activeEffects;
        if (__this_02 != (System_Collections_Generic_HashSet_ECarcinisationEffect__o *)0x0) {
          System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                    ((System_Collections_Generic_HashSet_T__o *)__this_02,(int32_t)item.fields,
                     _Method_System_Collections_Generic_HashSet<ECarcinisationEffect>_Add__);
          __this_03 = (Helpers_Events_Event_uint__o *)this->OnEffectAdded;
          if (__this_03 != (Helpers_Events_Event_uint__o *)0x0) {
            Helpers_Events_Event<int>__Invoke
                      (__this_03,*effect,_Method_Helpers_Events_Event<ECarcinisationEffect>_Invoke__
                      );
          }
          goto code_r0x000180614b94;
        }
      }
    }
  }
code_r0x000180614bc4:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x614f50


void World_CarcinisationEffects_CarcinisationEffectsManager__SetNumAdditionalEffectsFromStartup
               (World_CarcinisationEffects_CarcinisationEffectsManager_o *__this,
               int32_t dataNumAdditionalBossCarcinisationEffectsToApplyAtTheStart,MethodInfo *method
               )

{
  int32_t *piVar1;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  bool bVar5;
  
  this->_NumAdditionalEffectsFromStartup_k__BackingField = 0;
  if (dataNumAdditionalBossCarcinisationEffectsToApplyAtTheStart != 0) {
    bVar5 = World_CarcinisationEffects_CarcinisationEffectsManager__AddRandomEffect
                      (__this,false,&this->_additionalEffectOnStartup_1,(MethodInfo *)0x0
                      );
    if (bVar5) {
      piVar1 = &this->_NumAdditionalEffectsFromStartup_k__BackingField;
      *piVar1 = *piVar1 + 1;
      if (1 < dataNumAdditionalBossCarcinisationEffectsToApplyAtTheStart) {
        bVar5 = World_CarcinisationEffects_CarcinisationEffectsManager__AddRandomEffect
                          (__this,false,&this->_additionalEffectOnStartup_2);
        if (bVar5) {
          piVar1 = &this->_NumAdditionalEffectsFromStartup_k__BackingField;
          *piVar1 = *piVar1 + 1;
          return;
        }
        uVar4 = _Str__CarcinisationEffectsManager__Unable_to_add_random_additiona;
        pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
        if (pUVar2 != (UnityEngine_ILogger_o *)0x0) {
          FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,2,uVar4);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
    else {
      UnityEngine_Debug__LogWarning
                (_Str__CarcinisationEffectsManager__Unable_to_add_random_additiona,(MethodInfo *)0x0
                );
    }
  }
  return;
}


// RVA 0x614d90


UnityEngine_Localization_LocalizedString_o *
World_CarcinisationEffects_CarcinisationEffectsManager__GetEffectNameLocKey
          (World_CarcinisationEffects_CarcinisationEffectsManager_o *__this,int32_t effect,
          MethodInfo *method)

{
  World_CarcinisationEffects_CarcinisationEffectsMappingData_o *pWVar1;
  World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectToDataMapping_o
  *__this_00;
  code *pcVar2;
  Il2CppObject *pIVar3;
  UnityEngine_Localization_LocalizedString_o *pUVar4;
  
  pWVar1 = this->_data;
  if (pWVar1 != (World_CarcinisationEffects_CarcinisationEffectsMappingData_o *)0x0) {
    if (cRam0000000184bddf58 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<ECarcinisationEffect__CarcinisationEffectsMappingData_CarcinisationEffectMapping>_get_Item__
                   );
      cRam0000000184bddf58 = '\x01';
    }
    __this_00 = (pWVar1->fields)._carcinisationEffectToDataMapping;
    if (__this_00 !=
        (World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectToDataMapping_o
         *)0x0) {
      pIVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,effect,
                          _Method_System_Collections_Generic_Dictionary<ECarcinisationEffect__CarcinisationEffectsMappingData_CarcinisationEffectMapping>_get_Item__
                         );
      if (pIVar3 != (Il2CppObject *)0x0) {
        return (UnityEngine_Localization_LocalizedString_o *)pIVar3[1].monitor;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Localization_LocalizedString_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x614d20


UnityEngine_Localization_LocalizedString_o *
World_CarcinisationEffects_CarcinisationEffectsManager__GetEffectDescriptionLocKey
          (World_CarcinisationEffects_CarcinisationEffectsManager_o *__this,int32_t effect,
          MethodInfo *method)

{
  World_CarcinisationEffects_CarcinisationEffectsMappingData_o *pWVar1;
  World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectToDataMapping_o
  *__this_00;
  code *pcVar2;
  Il2CppObject *pIVar3;
  UnityEngine_Localization_LocalizedString_o *pUVar4;
  
  pWVar1 = this->_data;
  if (pWVar1 != (World_CarcinisationEffects_CarcinisationEffectsMappingData_o *)0x0) {
    if (cRam0000000184bddf59 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<ECarcinisationEffect__CarcinisationEffectsMappingData_CarcinisationEffectMapping>_get_Item__
                   );
      cRam0000000184bddf59 = '\x01';
    }
    __this_00 = (pWVar1->fields)._carcinisationEffectToDataMapping;
    if (__this_00 !=
        (World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectToDataMapping_o
         *)0x0) {
      pIVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,effect,
                          _Method_System_Collections_Generic_Dictionary<ECarcinisationEffect__CarcinisationEffectsMappingData_CarcinisationEffectMapping>_get_Item__
                         );
      if (pIVar3 != (Il2CppObject *)0x0) {
        return (UnityEngine_Localization_LocalizedString_o *)pIVar3[2].klass;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Localization_LocalizedString_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x6150f0


void World_CarcinisationEffects_CarcinisationEffectsManager___ctor
               (World_CarcinisationEffects_CarcinisationEffectsManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_ECarcinisationEffect__o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_HashSet_ECarcinisationEffect__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<ECarcinisationEffect>_TypeInfo)
  ;
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_00,
             _Method_System_Collections_Generic_HashSet<ECarcinisationEffect>__ctor__);
  this->_activeEffects = __this_00;
  func_0x00018044ee10(&this->_activeEffects,__this_00);
  __this_01 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<ECarcinisationEffect>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_01,_Method_Helpers_Events_Event<ECarcinisationEffect>__ctor__);
  this->OnEffectAdded = (Helpers_Events_Event_ECarcinisationEffect__o *)__this_01;
  func_0x00018044ee10(&this->OnEffectAdded);
  __this_02 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_02);
  this->_eventBinder = __this_02;
  func_0x00018044ee10(&this->_eventBinder,__this_02);
  return;
}


