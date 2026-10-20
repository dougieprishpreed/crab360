// RVA 0x7cd0f0


void Tutorial_TutorialManager__ContinueAwake(Tutorial_TutorialManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_o *pHVar2;
  code *pcVar3;
  SaveSystem_SaveManager_o *__this_00;
  System_Action_o *pSVar4;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<TutorialManager>_ContinueAwake__,in_R8);
  __this_00 = SaveSystem_SaveManager__get_Instance();
  if (__this_00 != (SaveSystem_SaveManager_o *)0x0) {
    SaveSystem_SaveManager__RegisterSaveDataUser
              (__this_00,(SaveSystem_ISaveDataUser_o *)__this);
    pHVar1 = this->_eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar2 = World_WorldEvents_TypeInfo->static_fields->BeforeMapSetupStarted;
    pSVar4 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar4,false,1000);
      pHVar1 = this->_eventBinder;
      pHVar2 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
      pSVar4 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar4,false,1000);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7cd280


void Tutorial_TutorialManager__ContinueOnDestroy
               (Tutorial_TutorialManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_HashSet_ISaveDataUser__o *pSVar2;
  System_Int32_array *pSVar3;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar4;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar5;
  Il2CppObject *pIVar6;
  code *pcVar7;
  longlong lVar8;
  char cVar9;
  int iVar10;
  SaveSystem_SaveManager_o *pSVar11;
  longlong lVar12;
  undefined8 uVar13;
  System_InvalidOperationException_o *__this_01;
  System_String_o *message;
  uint uVar14;
  uint uVar15;
  MethodInfo *in_R8;
  int iVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar16;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<TutorialManager>_ContinueOnDestroy__,in_R8);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pSVar11 = SaveSystem_SaveManager__get_Instance();
    if (pSVar11 != (SaveSystem_SaveManager_o *)0x0) {
      lVar8 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_Remove__;
      pSVar2 = (pSVar11->fields)._saveDataListeners;
      if (pSVar2 == (System_Collections_Generic_HashSet_ISaveDataUser__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if ((pSVar2->fields)._buckets != (System_Int32_array *)0x0) {
        iVar10 = FUN_1802020b0(pSVar2,__this,
                               *(undefined8 *)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    _Method_System_Collections_Generic_HashSet<ISaveDataUser>_Remove__
                                    + 0x20) + 0xc0) + 0xb0));
        pSVar3 = (pSVar2->fields)._buckets;
        if (pSVar3 == (System_Int32_array *)0x0) {
LAB_181c213af:
          /*NullRef*/ THROW();
          return;
        }
        uVar14 = iVar10 % (int)pSVar3->max_length;
        if ((uint)pSVar3->max_length <= uVar14) {
LAB_181c213f2:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        uVar15 = pSVar3->m_Items[(int)uVar14] - 1;
        if (-1 < (int)uVar15) {
          pSVar4 = (pSVar2->fields)._slots;
          if (pSVar4 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c213af;
          iVar17 = 0;
          uVar19 = 0xffffffff;
          do {
            uVar16 = (ulonglong)uVar15;
            if ((uint)pSVar4->max_length <= uVar15) goto LAB_181c213f2;
            if (pSVar4->m_Items[uVar16].fields.hashCode == iVar10) {
              pSVar5 = (pSVar2->fields)._comparer;
              if (pSVar5 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
              goto LAB_181c213af;
              pIVar6 = pSVar4->m_Items[uVar16].fields.value;
              lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x20);
              if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                lVar12 = FUN_18044d630(lVar12);
              }
              cVar9 = FUN_180004330(0,lVar12,pSVar5,pIVar6,__this);
              if (cVar9 != '\0') {
                if ((uint)pSVar4->max_length <= uVar15) goto LAB_181c213f2;
                uVar18 = (uint)uVar19;
                if ((int)uVar18 < 0) {
                  pSVar3 = (pSVar2->fields)._buckets;
                  if (pSVar3 == (System_Int32_array *)0x0) goto LAB_181c213af;
                  if ((uint)pSVar3->max_length <= uVar14) goto LAB_181c213f2;
                  pSVar3->m_Items[(int)uVar14] = pSVar4->m_Items[uVar16].fields.next + 1;
                }
                else {
                  if ((uint)pSVar4->max_length <= uVar18) goto LAB_181c213f2;
                  pSVar4->m_Items[(int)uVar18].fields.next = pSVar4->m_Items[uVar16].fields.next;
                }
                if (((uVar15 < (uint)pSVar4->max_length) &&
                    (pSVar4->m_Items[uVar16].fields.hashCode = -1, uVar15 < (uint)pSVar4->max_length
                    )) && (pSVar4->m_Items[uVar16].fields.value = (Il2CppObject *)0x0,
                          uVar15 < (uint)pSVar4->max_length)) {
                  pSVar4->m_Items[uVar16].fields.next = (pSVar2->fields)._freeList;
                  piVar1 = &(pSVar2->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  iVar10 = (pSVar2->fields)._count + -1;
                  (pSVar2->fields)._count = iVar10;
                  if (iVar10 == 0) {
                    (pSVar2->fields)._lastIndex = 0;
                    uVar15 = 0xffffffff;
                  }
                  (pSVar2->fields)._freeList = uVar15;
                  return;
                }
                goto LAB_181c213f2;
              }
            }
            if ((int)pSVar4->max_length <= iVar17) {
              uVar13 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
              __this_01 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar13);
              message = (System_String_o *)
                        func_0x00018044faf0(&
                                            Str_Operations_that_change_non_concurrent_collections_must_have_
                                           );
              System_InvalidOperationException___ctor(__this_01,message);
              FUN_18044fd80(__this_01,lVar8);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            if ((uint)pSVar4->max_length <= uVar15) goto LAB_181c213f2;
            iVar17 = iVar17 + 1;
            uVar15 = pSVar4->m_Items[uVar16].fields.next;
            uVar19 = uVar16;
          } while (-1 < (int)uVar15);
        }
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ce9b0


void Tutorial_TutorialManager__Update(Tutorial_TutorialManager_o *__this,MethodInfo *method)

{
  Tutorial_Gameplay_AGameplayTutorialStep_o *pTVar1;
  Tutorial_ADynamicTutorialMoment_o *pTVar2;
  
  pTVar1 = this->_currentGameplayStep;
  if (pTVar1 != (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0) {
    (*(pTVar1->klass->vtable)._8_Update.methodPtr)(pTVar1,(pTVar1->klass->vtable)._8_Update.method);
  }
  pTVar2 = this->_CurrentActiveDynamicTutorialMoment_k__BackingField;
  if (pTVar2 != (Tutorial_ADynamicTutorialMoment_o *)0x0) {
                                            (*(pTVar2->klass->vtable)._8_Update.methodPtr)(pTVar2,(pTVar2->klass->vtable)._8_Update.method);
    return;
  }
  return;
}


// RVA 0x7ce170


void Tutorial_TutorialManager__RecordTutorialCompletedEvent
               (Tutorial_TutorialManager_o *__this,MethodInfo *method)

{
  float damageFromSand;
  float damageFromSnow;
  EIC_Analytics_TrackRunData_o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  longlong *plVar4;
  System_Type_o *arg0;
  System_String_o *pSVar5;
  float afStackX_18 [2];
  float afStackX_20 [2];
  
  afStackX_20[0] = 0.0;
  afStackX_18[0] = 0.0;
  bVar2 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar2) {
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    __this_00 = (EIC_Analytics_TrackRunData_o *)**(undefined8 **)(lVar3 + 0xb8);
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      if (__this_00 != (EIC_Analytics_TrackRunData_o *)0x0) {
        EIC_Analytics_TrackRunData__GetTotalAggregatedDamage
                  (__this_00,afStackX_20,afStackX_18);
        damageFromSand = (__this_00->fields)._terrainDamageSand;
        damageFromSnow = (__this_00->fields)._terrainDamageSnow;
        EIC_Analytics_TutorialCompletedEvent__Record
                  (General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField,
                   afStackX_18[0],damageFromSand,damageFromSnow);
        plVar4 = (longlong *)
                 Singleton_get_Instance(
                              _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                              );
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x1f8))(plVar4,0x3b6,1,0,*(undefined8 *)(*plVar4 + 0x200));
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar5 = _Str___0___TrackRunData_component_does_not_exist;
  }
  else {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar5 = _Str___0___PlayerCharacter_does_not_exist;
  }
  pSVar5 = System_String__Format(pSVar5,(Il2CppObject *)arg0);
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
  return;
}


// RVA 0x7cd2f0


Tutorial_Gameplay_TutorialTextOnMapTerrain_o *
Tutorial_TutorialManager__GenerateTutorialTextOnMapTerrain
          (Tutorial_TutorialManager_o *__this,System_String_o *stepName,MethodInfo *method)

{
  code *pcVar1;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar2;
  UnityEngine_Object_o *__this_00;
  System_String_o *value;
  
  pTVar2 = this->_tutorialTextOnMapTerrainPrefab;
  pTVar2 = (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)
           UnityEngine_Object__Instantiate<object>
                     ((Il2CppObject *)pTVar2,
                      _Method_UnityEngine_Object_Instantiate<TutorialTextOnMapTerrain>__);
  if (pTVar2 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
    __this_00 = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pTVar2);
    value = System_String__Concat(_Str__TutorialStep__,stepName);
    if (__this_00 != (UnityEngine_Object_o *)0x0) {
      UnityEngine_Object__set_name(__this_00,value);
      return pTVar2;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pTVar2 = (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)(*pcVar1)();
  return pTVar2;
}


// RVA 0x7cee70


int32_t Tutorial_TutorialManager__get_NumGameplayTutorialSteps(MethodInfo *method)

{
  System_Collections_Generic_List_Type__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (*(int *)&(Tutorial_TutorialManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Tutorial_TutorialManager_TypeInfo);
  }
  pSVar1 = Tutorial_TutorialManager_TypeInfo->static_fields->_gameplaySteps;
  if (pSVar1 != (System_Collections_Generic_List_Type__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x7cd3c0


System_String_o *
Tutorial_TutorialManager__GetGameplayTutorialStepName(int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_Type__o *__this;
  code *pcVar1;
  int32_t iVar2;
  Il2CppObject *pIVar3;
  System_String_o *pSVar4;
  
  if (index < 0) {
    return _Str_Invalid;
  }
  iVar2 = Tutorial_TutorialManager__get_NumGameplayTutorialSteps();
  if (index < iVar2) {
    if (*(int *)&(Tutorial_TutorialManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Tutorial_TutorialManager_TypeInfo);
    }
    __this = Tutorial_TutorialManager_TypeInfo->static_fields->_gameplaySteps;
    if (__this != (System_Collections_Generic_List_Type__o *)0x0) {
      pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this,index,
                          _Method_System_Collections_Generic_List<Type>_get_Item__);
      if (pIVar3 != (Il2CppObject *)0x0) {
                                                pSVar4 = (System_String_o *)
                 (*pIVar3->klass->vtable[8].methodPtr)(pIVar3,pIVar3->klass->vtable[8].method);
        return pSVar4;
      }
    }
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar1)();
    return pSVar4;
  }
  return _Str_Complete;
}


// RVA 0x7cda30


void Tutorial_TutorialManager__OnBeforeMapSetupStarted
               (Tutorial_TutorialManager_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  Helpers_Events_EventBinder_o *__this_00;
  Tutorial_Gameplay_AGameplayTutorialStep_o **ppTVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial == false) {
    lVar3 = func_0x00018044fd60(Tutorial_HpFood_DynamicTutorial_TypeInfo);
    __this_00 = (Helpers_Events_EventBinder_o *)
                func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
    Helpers_Events_EventBinder___ctor(__this_00);
    ppTVar4 = (Tutorial_Gameplay_AGameplayTutorialStep_o **)(lVar3 + 0x18);
    *(Helpers_Events_EventBinder_o **)(lVar3 + 0x18) = __this_00;
  }
  else {
    ppTVar4 = &this->_currentGameplayStep;
    this->_currentGameplayStep = (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppTVar4 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppTVar4 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x7ce3f0


void Tutorial_TutorialManager__StartCurrentGameplayStep
               (Tutorial_TutorialManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  SaveSystem_CoreSaveDataSnapshot_o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  System_Collections_Generic_List_Type__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int32_t tutorialStep;
  UnityEngine_Object_o *obj;
  SaveSystem_SaveManager_o *pSVar6;
  Il2CppClass *pIVar7;
  Tutorial_ADynamicTutorialMoment_o *pTVar8;
  Helpers_Events_EventBinder_o *pHVar9;
  Il2CppObject *item;
  System_Type_o *type;
  Tutorial_Gameplay_AGameplayTutorialStep_o *pTVar10;
  Tutorial_TutorialManager_OnTutorialCompleteDelegate_o *pTVar11;
  undefined8 unaff_RDI;
  MethodInfo *pMVar12;
  Il2CppClass *in_R8;
  bool bVar13;
  
  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial != false) {
    if (this->_CurrentGameplayTutorialStepIndex_k__BackingField < 0) {
code_r0x0001807ce563:
      pTVar10 = (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0;
    }
    else {
      iVar2 = this->_CurrentGameplayTutorialStepIndex_k__BackingField;
      pSVar3 = Tutorial_TutorialManager_TypeInfo->static_fields->_gameplaySteps;
      if (pSVar3 == (System_Collections_Generic_List_Type__o *)0x0) goto code_r0x0001807ce634;
      if ((pSVar3->fields)._size <= iVar2) goto code_r0x0001807ce563;
      pSVar3 = Tutorial_TutorialManager_TypeInfo->static_fields->_gameplaySteps;
      if (pSVar3 == (System_Collections_Generic_List_Type__o *)0x0) goto code_r0x0001807ce634;
      in_R8 = _Method_System_Collections_Generic_List<Type>_get_Item__;
      type = (System_Type_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar3,
                        this->_CurrentGameplayTutorialStepIndex_k__BackingField,
                        (MethodInfo_DE4380 *)
                        _Method_System_Collections_Generic_List<Type>_get_Item__);
      pTVar10 = (Tutorial_Gameplay_AGameplayTutorialStep_o *)
                System_Activator__CreateInstance(type);
      if (pTVar10 == (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0) goto code_r0x0001807ce563;
      in_R8 = (Il2CppClass *)pTVar10->klass;
      bVar1 = (Tutorial_Gameplay_AGameplayTutorialStep_TypeInfo->_2).naturalAligment;
      if (((in_R8->_2).naturalAligment < bVar1) ||
         ((in_R8->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)Tutorial_Gameplay_AGameplayTutorialStep_TypeInfo)) {
        pTVar10 = (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0;
      }
    }
    this->_currentGameplayStep = pTVar10;
    func_0x00018044ee10(&this->_currentGameplayStep);
    if (this->_currentGameplayStep != (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0) {
      pTVar10 = this->_currentGameplayStep;
      this->_PreventSpawningPredatorsWhileInTutorial_k__BackingField = true;
      pTVar11 = (Tutorial_TutorialManager_OnTutorialCompleteDelegate_o *)
                func_0x00018044fd60(Tutorial_TutorialManager_OnTutorialCompleteDelegate_TypeInfo);
      Tutorial_TutorialManager_OnTutorialCompleteDelegate___ctor();
      if (pTVar10 != (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0) {
        (pTVar10->fields).super._onTutorialComplete = pTVar11;
        func_0x00018044ee10(&pTVar10->fields,pTVar11);
                                                (*(pTVar10->klass->vtable)._5_unknown.methodPtr)
                  (pTVar10,(pTVar10->klass->vtable)._5_unknown.method);
        return;
      }
code_r0x0001807ce634:
      /*NullRef*/ THROW();
      return;
    }
    this->_PreventSpawningPredatorsWhileInTutorial_k__BackingField = false;
    this->_GameplayTutorialState_k__BackingField = 1;
    Tutorial_TutorialManager__RecordTutorialCompletedEvent(__this);
    if (this->_currentGameplayStep != (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0) {
      Tutorial_ATutorialStep__Cleanup
                ((Tutorial_ATutorialStep_o *)this->_currentGameplayStep,(MethodInfo *)0x0
                );
      this->_currentGameplayStep = (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0;
      func_0x00018044ee10(&this->_currentGameplayStep);
    }
  }
  bVar5 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial;
  pTVar8 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_HpFood_DynamicTutorial_TypeInfo);
  pHVar9 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar9);
  (pTVar8->fields).super._eventBinder = pHVar9;
  func_0x00018044ee10(&(pTVar8->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar8,(System_Type_o *)0x0,
             (MethodInfo *)in_R8);
  pMVar12 = (MethodInfo *)(ulonglong)bVar5;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar8,bVar5);
  pTVar8 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_SandTerrain_DynamicTutorial_TypeInfo);
  pHVar9 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar9);
  (pTVar8->fields).super._eventBinder = pHVar9;
  func_0x00018044ee10(&(pTVar8->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar8,(System_Type_o *)0x0,
             pMVar12);
  pMVar12 = (MethodInfo *)(ulonglong)bVar5;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar8,bVar5);
  pTVar8 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_SnowTerrain_DynamicTutorial_TypeInfo);
  pHVar9 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar9);
  (pTVar8->fields).super._eventBinder = pHVar9;
  func_0x00018044ee10(&(pTVar8->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar8,(System_Type_o *)0x0,
             pMVar12);
  pMVar12 = (MethodInfo *)(ulonglong)bVar5;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar8,bVar5);
  pTVar8 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_WaterTerrain_DynamicTutorial_TypeInfo);
  pHVar9 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar9);
  (pTVar8->fields).super._eventBinder = pHVar9;
  func_0x00018044ee10(&(pTVar8->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar8,(System_Type_o *)0x0,
             pMVar12);
  pMVar12 = (MethodInfo *)(ulonglong)bVar5;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar8,bVar5);
  pTVar8 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_Soak_Weather_DynamicTutorial_TypeInfo);
  pHVar9 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar9);
  (pTVar8->fields).super._eventBinder = pHVar9;
  func_0x00018044ee10(&(pTVar8->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar8,(System_Type_o *)0x0,
             pMVar12);
  pMVar12 = (MethodInfo *)(ulonglong)bVar5;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar8,bVar5);
  pTVar8 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_AimWithGamepadRightStick_DynamicTutorial_TypeInfo);
  bVar13 = cRam0000000184bdefe3 == '\0';
  *(undefined4 *)((longlong)&pTVar8[1].fields.super._onTutorialComplete + 4) = 0x3f4ccccd;
  if (bVar13) {
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bdefe3 = '\x01';
  }
  pHVar9 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar9);
  (pTVar8->fields).super._eventBinder = pHVar9;
  func_0x00018044ee10(&(pTVar8->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar8,(System_Type_o *)0x0,
             pMVar12);
  pMVar12 = (MethodInfo *)(ulonglong)bVar5;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar8,bVar5);
  item = (Il2CppObject *)func_0x00018044fd60(Tutorial_Burrows_DynamicTutorial_TypeInfo);
  pHVar9 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar9);
  item[1].monitor = pHVar9;
  func_0x00018044ee10(&item[1].monitor);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)item,(System_Type_o *)0x0,
             pMVar12);
  if (cRam0000000184bdf009 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_Add__,item,
                  bVar5,0,unaff_RDI);
    il2cpp_init_metadata(&Tutorial_TutorialManager_OnTutorialCompleteDelegate_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bdf009 = '\x01';
  }
  if (bVar5 == false) {
    pSVar6 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar6 == (SaveSystem_SaveManager_o *)0x0) || (item == (Il2CppObject *)0x0))
    goto code_r0x0001807cd5d9;
    __this_00 = (pSVar6->fields)._CurrentCoreSaveData_k__BackingField;
    tutorialStep = (*item->klass->vtable[4].methodPtr)(item,item->klass->vtable[4].method);
    if (__this_00 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001807cd5d9;
    bVar5 = SaveSystem_CoreSaveDataSnapshot__HasSeenDynamicTutorialStep
                      (__this_00,tutorialStep);
    if (bVar5) {
      if ((Helpers_Events_EventBinder_o *)item[1].monitor != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__UnBind
                  ((Helpers_Events_EventBinder_o *)item[1].monitor);
        (*item->klass->vtable[6].methodPtr)(item);
        pIVar7 = item[2].klass;
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pIVar7,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          if (item[2].klass == (Il2CppClass *)0x0) goto code_r0x0001807b28db;
          obj = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)item[2].klass);
          UnityEngine_Object__Destroy(obj);
          item[2].klass = (Il2CppClass *)0x0;
          func_0x00018044ee10(item + 2,0);
        }
        return;
      }
code_r0x0001807b28db:
      /*NullRef*/ THROW();
      return;
    }
  }
  __this_01 = (System_Collections_Generic_HashSet_object__o *)this->_remainingMoments;
  if (__this_01 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
              (__this_01,item,
               _Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_Add__);
    pIVar7 = (Il2CppClass *)
             func_0x00018044fd60(Tutorial_TutorialManager_OnTutorialCompleteDelegate_TypeInfo);
    Tutorial_TutorialManager_OnTutorialCompleteDelegate___ctor();
    if (item != (Il2CppObject *)0x0) {
      item[1].klass = pIVar7;
      func_0x00018044ee10(item + 1,pIVar7);
                                              (*item->klass->vtable[5].methodPtr)(item,item->klass->vtable[5].method);
      return;
    }
  }
code_r0x0001807cd5d9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ce640


void Tutorial_TutorialManager__TriggerNextGameplayStep
               (Tutorial_TutorialManager_o *__this,Tutorial_ATutorialStep_o *stepCompleted,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  SaveSystem_CoreSaveDataSnapshot_o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  System_Collections_Generic_List_Type__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  int32_t tutorialStep;
  UnityEngine_Object_o *obj;
  SaveSystem_SaveManager_o *pSVar7;
  Il2CppClass *pIVar8;
  Tutorial_ADynamicTutorialMoment_o *pTVar9;
  Helpers_Events_EventBinder_o *pHVar10;
  Il2CppObject *item;
  System_Type_o *type;
  Tutorial_Gameplay_AGameplayTutorialStep_o *pTVar11;
  Tutorial_TutorialManager_OnTutorialCompleteDelegate_o *pTVar12;
  undefined8 unaff_RDI;
  MethodInfo *pMVar13;
  bool bVar14;
  
  if ((this->_currentGameplayStep == (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0) ||
     ((Tutorial_ATutorialStep_o *)this->_currentGameplayStep != stepCompleted)) {
    return;
  }
  Tutorial_ATutorialStep__Cleanup
            ((Tutorial_ATutorialStep_o *)this->_currentGameplayStep);
  this->_currentGameplayStep = (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0;
  func_0x00018044ee10(&this->_currentGameplayStep);
  piVar1 = &this->_CurrentGameplayTutorialStepIndex_k__BackingField;
  *piVar1 = *piVar1 + 1;
  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial != false) {
    if (this->_CurrentGameplayTutorialStepIndex_k__BackingField < 0) {
code_r0x0001807ce563:
      pTVar11 = (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0;
    }
    else {
      iVar3 = this->_CurrentGameplayTutorialStepIndex_k__BackingField;
      pSVar4 = Tutorial_TutorialManager_TypeInfo->static_fields->_gameplaySteps;
      if (pSVar4 == (System_Collections_Generic_List_Type__o *)0x0) goto code_r0x0001807ce634;
      if ((pSVar4->fields)._size <= iVar3) goto code_r0x0001807ce563;
      pSVar4 = Tutorial_TutorialManager_TypeInfo->static_fields->_gameplaySteps;
      if (pSVar4 == (System_Collections_Generic_List_Type__o *)0x0) goto code_r0x0001807ce634;
      method = (MethodInfo *)_Method_System_Collections_Generic_List<Type>_get_Item__;
      type = (System_Type_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar4,
                        this->_CurrentGameplayTutorialStepIndex_k__BackingField,
                        (MethodInfo_DE4380 *)
                        _Method_System_Collections_Generic_List<Type>_get_Item__);
      pTVar11 = (Tutorial_Gameplay_AGameplayTutorialStep_o *)
                System_Activator__CreateInstance(type);
      if (pTVar11 == (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0) goto code_r0x0001807ce563;
      method = (MethodInfo *)pTVar11->klass;
      bVar2 = (Tutorial_Gameplay_AGameplayTutorialStep_TypeInfo->_2).naturalAligment;
      if (((((Il2CppClass *)method)->_2).naturalAligment < bVar2) ||
         ((((Il2CppClass *)method)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)Tutorial_Gameplay_AGameplayTutorialStep_TypeInfo)) {
        pTVar11 = (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0;
      }
    }
    this->_currentGameplayStep = pTVar11;
    func_0x00018044ee10(&this->_currentGameplayStep);
    if (this->_currentGameplayStep != (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0) {
      pTVar11 = this->_currentGameplayStep;
      this->_PreventSpawningPredatorsWhileInTutorial_k__BackingField = true;
      pTVar12 = (Tutorial_TutorialManager_OnTutorialCompleteDelegate_o *)
                func_0x00018044fd60(Tutorial_TutorialManager_OnTutorialCompleteDelegate_TypeInfo);
      Tutorial_TutorialManager_OnTutorialCompleteDelegate___ctor();
      if (pTVar11 != (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0) {
        (pTVar11->fields).super._onTutorialComplete = pTVar12;
        func_0x00018044ee10(&pTVar11->fields,pTVar12);
                                                (*(pTVar11->klass->vtable)._5_unknown.methodPtr)
                  (pTVar11,(pTVar11->klass->vtable)._5_unknown.method);
        return;
      }
code_r0x0001807ce634:
      /*NullRef*/ THROW();
      return;
    }
    this->_PreventSpawningPredatorsWhileInTutorial_k__BackingField = false;
    this->_GameplayTutorialState_k__BackingField = 1;
    Tutorial_TutorialManager__RecordTutorialCompletedEvent(__this);
    if (this->_currentGameplayStep != (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0) {
      Tutorial_ATutorialStep__Cleanup
                ((Tutorial_ATutorialStep_o *)this->_currentGameplayStep,(MethodInfo *)0x0
                );
      this->_currentGameplayStep = (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0;
      func_0x00018044ee10(&this->_currentGameplayStep);
    }
  }
  bVar6 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial;
  pTVar9 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_HpFood_DynamicTutorial_TypeInfo);
  pHVar10 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo)
  ;
  Helpers_Events_EventBinder___ctor(pHVar10);
  (pTVar9->fields).super._eventBinder = pHVar10;
  func_0x00018044ee10(&(pTVar9->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar9,(System_Type_o *)0x0,
             method);
  pMVar13 = (MethodInfo *)(ulonglong)bVar6;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar9,bVar6);
  pTVar9 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_SandTerrain_DynamicTutorial_TypeInfo);
  pHVar10 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo)
  ;
  Helpers_Events_EventBinder___ctor(pHVar10);
  (pTVar9->fields).super._eventBinder = pHVar10;
  func_0x00018044ee10(&(pTVar9->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar9,(System_Type_o *)0x0,
             pMVar13);
  pMVar13 = (MethodInfo *)(ulonglong)bVar6;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar9,bVar6);
  pTVar9 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_SnowTerrain_DynamicTutorial_TypeInfo);
  pHVar10 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo)
  ;
  Helpers_Events_EventBinder___ctor(pHVar10);
  (pTVar9->fields).super._eventBinder = pHVar10;
  func_0x00018044ee10(&(pTVar9->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar9,(System_Type_o *)0x0,
             pMVar13);
  pMVar13 = (MethodInfo *)(ulonglong)bVar6;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar9,bVar6);
  pTVar9 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_WaterTerrain_DynamicTutorial_TypeInfo);
  pHVar10 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo)
  ;
  Helpers_Events_EventBinder___ctor(pHVar10);
  (pTVar9->fields).super._eventBinder = pHVar10;
  func_0x00018044ee10(&(pTVar9->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar9,(System_Type_o *)0x0,
             pMVar13);
  pMVar13 = (MethodInfo *)(ulonglong)bVar6;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar9,bVar6);
  pTVar9 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_Soak_Weather_DynamicTutorial_TypeInfo);
  pHVar10 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo)
  ;
  Helpers_Events_EventBinder___ctor(pHVar10);
  (pTVar9->fields).super._eventBinder = pHVar10;
  func_0x00018044ee10(&(pTVar9->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar9,(System_Type_o *)0x0,
             pMVar13);
  pMVar13 = (MethodInfo *)(ulonglong)bVar6;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar9,bVar6);
  pTVar9 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_AimWithGamepadRightStick_DynamicTutorial_TypeInfo);
  bVar14 = cRam0000000184bdefe3 == '\0';
  *(undefined4 *)((longlong)&pTVar9[1].fields.super._onTutorialComplete + 4) = 0x3f4ccccd;
  if (bVar14) {
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bdefe3 = '\x01';
  }
  pHVar10 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo)
  ;
  Helpers_Events_EventBinder___ctor(pHVar10);
  (pTVar9->fields).super._eventBinder = pHVar10;
  func_0x00018044ee10(&(pTVar9->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar9,(System_Type_o *)0x0,
             pMVar13);
  pMVar13 = (MethodInfo *)(ulonglong)bVar6;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar9,bVar6);
  item = (Il2CppObject *)func_0x00018044fd60(Tutorial_Burrows_DynamicTutorial_TypeInfo);
  pHVar10 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo)
  ;
  Helpers_Events_EventBinder___ctor(pHVar10);
  item[1].monitor = pHVar10;
  func_0x00018044ee10(&item[1].monitor);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)item,(System_Type_o *)0x0,
             pMVar13);
  if (cRam0000000184bdf009 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_Add__,item,
                  bVar6,0,unaff_RDI);
    il2cpp_init_metadata(&Tutorial_TutorialManager_OnTutorialCompleteDelegate_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bdf009 = '\x01';
  }
  if (bVar6 == false) {
    pSVar7 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar7 == (SaveSystem_SaveManager_o *)0x0) || (item == (Il2CppObject *)0x0))
    goto code_r0x0001807cd5d9;
    __this_00 = (pSVar7->fields)._CurrentCoreSaveData_k__BackingField;
    tutorialStep = (*item->klass->vtable[4].methodPtr)(item,item->klass->vtable[4].method);
    if (__this_00 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001807cd5d9;
    bVar6 = SaveSystem_CoreSaveDataSnapshot__HasSeenDynamicTutorialStep
                      (__this_00,tutorialStep);
    if (bVar6) {
      if ((Helpers_Events_EventBinder_o *)item[1].monitor != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__UnBind
                  ((Helpers_Events_EventBinder_o *)item[1].monitor);
        (*item->klass->vtable[6].methodPtr)(item);
        pIVar8 = item[2].klass;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pIVar8,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          if (item[2].klass == (Il2CppClass *)0x0) goto code_r0x0001807b28db;
          obj = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)item[2].klass);
          UnityEngine_Object__Destroy(obj);
          item[2].klass = (Il2CppClass *)0x0;
          func_0x00018044ee10(item + 2,0);
        }
        return;
      }
code_r0x0001807b28db:
      /*NullRef*/ THROW();
      return;
    }
  }
  __this_01 = (System_Collections_Generic_HashSet_object__o *)this->_remainingMoments;
  if (__this_01 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
              (__this_01,item,
               _Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_Add__);
    pIVar8 = (Il2CppClass *)
             func_0x00018044fd60(Tutorial_TutorialManager_OnTutorialCompleteDelegate_TypeInfo);
    Tutorial_TutorialManager_OnTutorialCompleteDelegate___ctor();
    if (item != (Il2CppObject *)0x0) {
      item[1].klass = pIVar8;
      func_0x00018044ee10(item + 1,pIVar8);
                                              (*item->klass->vtable[5].methodPtr)(item,item->klass->vtable[5].method);
      return;
    }
  }
code_r0x0001807cd5d9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7cd0b0


void Tutorial_TutorialManager__CleanupCurrentGameplayTutorialStep
               (Tutorial_TutorialManager_o *__this,MethodInfo *method)

{
  Tutorial_Gameplay_AGameplayTutorialStep_o **ppTVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (this->_currentGameplayStep == (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0) {
    return;
  }
  Tutorial_ATutorialStep__Cleanup
            ((Tutorial_ATutorialStep_o *)this->_currentGameplayStep);
  ppTVar1 = &this->_currentGameplayStep;
  this->_currentGameplayStep = (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppTVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppTVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7cde40


void Tutorial_TutorialManager__OnGameplayOver(Tutorial_TutorialManager_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *source;
  System_Collections_Generic_HashSet_ulong__o *__this_01;
  System_Collections_Generic_HashSet_ADynamicTutorialMoment__o *__this_02;
  code *pcVar3;
  bool bVar4;
  System_Action_o *listener;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  Tutorial_ATutorialStep_o *pTStack_50;
  undefined1 auStack_48 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_40;
  Tutorial_ATutorialStep_o *pTStack_38;
  
  if (cRam0000000184bdf005 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_DashManager__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_HashSet_Enumerator<ADynamicTutorialMoment>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_HashSet_Enumerator<ADynamicTutorialMoment>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_HashSet_Enumerator<ADynamicTutorialMoment>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_GetEnumerator__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_get_Count__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_Tutorial_TutorialManager_OnPlayerDashed__);
    cRam0000000184bdf005 = '\x01';
  }
  auStack_48 = (undefined1  [8])0x0;
  pSStack_40 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pTStack_38 = (Tutorial_ATutorialStep_o *)0x0;
  if (this->_currentGameplayStep != (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0) {
    Tutorial_ATutorialStep__Cleanup
              ((Tutorial_ATutorialStep_o *)this->_currentGameplayStep);
    this->_currentGameplayStep = (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0;
    func_0x00018044ee10(&this->_currentGameplayStep);
  }
  Tutorial_TutorialManager__TryAutoDisableTutorial(__this);
  bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar4) {
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) ||
       (pWVar2 = (pWVar1->fields).super._dashManager,
       pWVar2 == (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0))
    goto code_r0x0001807ce0cb;
    __this_00 = this->_eventBinder;
    source = (pWVar2->fields).OnDashStarted;
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001807ce0cb;
    Helpers_Events_EventBinder__UnBind(__this_00,source,listener);
  }
  if ((this->_remainingMoments !=
       (System_Collections_Generic_HashSet_ADynamicTutorialMoment__o *)0x0) &&
     (__this_01 = (System_Collections_Generic_HashSet_ulong__o *)this->_remainingMoments,
     0 < (__this_01->fields)._count)) {
    method_00 = _Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_GetEnumerator__;
    System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
              ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_60,__this_01,
               (MethodInfo_1BF65C0 *)
               _Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_GetEnumerator__);
    auStack_48 = (undefined1  [8])auStack_60._0_8_;
    pSStack_40 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60._8_8_;
    pTStack_38 = pTStack_50;
    auStack_60._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
    while( true ) {
      bVar4 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_48,
                         _Method_System_Collections_Generic_HashSet_Enumerator<ADynamicTutorialMoment>_MoveNext__
                        );
      if (!bVar4) break;
      if (pTStack_38 != (Tutorial_ATutorialStep_o *)0x0) {
        Tutorial_ATutorialStep__Cleanup(pTStack_38);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
               _Method_System_Collections_Generic_HashSet_Enumerator<ADynamicTutorialMoment>_Dispose__
               ,method_00);
    __this_02 = this->_remainingMoments;
    if (__this_02 == (System_Collections_Generic_HashSet_ADynamicTutorialMoment__o *)0x0) {
code_r0x0001807ce0cb:
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)__this_02,
               _Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_Clear__);
  }
  return;
}


// RVA 0x7ce0e0


void Tutorial_TutorialManager__OnPlayerDashed(Tutorial_TutorialManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->_numDashesMade;
  *piVar1 = *piVar1 + 1;
  return;
}


// RVA 0x7ce690


void Tutorial_TutorialManager__TryAutoDisableTutorial
               (Tutorial_TutorialManager_o *__this,MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  int32_t iVar5;
  int iVar6;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  longlong *plVar7;
  longlong lVar8;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184bdf006 == '\0') {
    auStack_30 = (undefined1  [8])&UNK_1807ce6ae;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
    auStack_30 = (undefined1  [8])&UNK_1807ce6ba;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    auStack_30 = (undefined1  [8])&UNK_1807ce6c6;
    il2cpp_init_metadata(&Config_TypeInfo);
    auStack_30 = (undefined1  [8])&UNK_1807ce6d2;
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    auStack_30 = (undefined1  [8])&UNK_1807ce6de;
    il2cpp_init_metadata(&Tutorial_TutorialManager_TypeInfo);
    cRam0000000184bdf006 = '\x01';
  }
  if (DAT_184bddc9a == '\0') {
    auStack_30 = (undefined1  [8])&UNK_1807ce6fa;
    il2cpp_init_metadata(&RuntimeDataManager_TypeInfo);
    DAT_184bddc9a = '\x01';
  }
  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial != false) {
    if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
      auStack_30 = (undefined1  [8])&UNK_1807ce72e;
      func_0x00018044fe60();
    }
    if (DAT_184bddc9b == '\0') {
      auStack_30 = (undefined1  [8])&UNK_1807ce743;
      il2cpp_init_metadata(&Config_TypeInfo);
      DAT_184bddc9b = '\x01';
    }
    if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
      auStack_30 = (undefined1  [8])&UNK_1807ce75f;
      func_0x00018044fe60();
    }
    if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
      if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
        auStack_30 = (undefined1  [8])&UNK_1807ce78b;
        func_0x00018044fe60();
      }
      auStack_30 = (undefined1  [8])&UNK_1807ce792;
      bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
      if ((bVar4) && (this->_GameplayTutorialState_k__BackingField == 1)) {
        auStack_30 = (undefined1  [8])&UNK_1807ce7b0;
        __this_00 = (World_Characters_Enemies_EnemyDirector_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
        if (__this_00 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
          auStack_30 = (undefined1  [8])&UNK_1807ce7c3;
          iVar5 = World_Characters_Enemies_EnemyDirector__get_NumBossFightsEncounteredSoFarInRun
                            (__this_00);
          if (iVar5 < 1) {
            return;
          }
          if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
            auStack_30 = (undefined1  [8])&UNK_1807ce7e1;
            func_0x00018044fe60();
          }
          auStack_30 = (undefined1  [8])&UNK_1807ce7e8;
          plVar7 = (longlong *)FUN_1805a2f60(0);
          if (plVar7 != (longlong *)0x0) {
            auStack_30 = (undefined1  [8])&UNK_1807ce805;
            iVar6 = (**(code **)(*plVar7 + 0x7d8))(plVar7);
            if (iVar6 < this->_minLevelRequiredToAutoDisableTutorial) {
              return;
            }
            if (this->_numDashesMade <
                this->_minNumDashesRequiredToAutoDisableTutorial) {
              return;
            }
            lVar8 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
              auStack_30 = (undefined1  [8])&UNK_1807ce832;
              lVar8 = FUN_18044d630(lVar8);
            }
            lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
            if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
              auStack_30 = (undefined1  [8])&UNK_1807ce84e;
              lVar8 = FUN_18044d630(lVar8);
            }
            lVar8 = **(longlong **)(lVar8 + 0xb8);
            if (*(int *)&(Tutorial_TutorialManager_TypeInfo->_2).field_0x1c == 0) {
              auStack_30 = (undefined1  [8])&UNK_1807ce86d;
              func_0x00018044fe60();
            }
            auStack_30 = (undefined1  [8])&UNK_1807ce874;
            iVar5 = Tutorial_TutorialManager__get_NumGameplayTutorialSteps();
            if (lVar8 != 0) {
              pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
              auStack_38 = (undefined1  [8])0x0;
              auStack_30._0_4_ = 0;
              auStack_30[4] = false;
              auStack_30._5_3_ = 0;
              uStack_18._0_4_ = 0;
              uStack_18._4_4_ = 0;
              uStack_28._0_4_ = 0;
              uStack_28._4_4_ = 0;
              uStack_20._0_4_ = 0;
              uStack_20._4_1_ = false;
              uStack_20._5_3_ = 0;
              GameFlow_RunData___ctor
                        ((GameFlow_RunData_o *)auStack_38,(pRVar1->_runData).fields._intendedRunSeed
                         ,(pRVar1->_runData).fields.Genetic_1,
                         (System_Nullable_EGenetic__o)(pRVar1->_runData).fields.Genetic_2.fields,
                         (pRVar1->_runData).fields.Difficulty,(pRVar1->_runData).fields.Challenge,
                         false,iVar5);
              uVar3 = uStack_20;
              pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
              *(undefined4 *)&(pRVar1->_runData).fields._intendedRunSeed = auStack_38._0_4_;
              *(undefined4 *)((longlong)&(pRVar1->_runData).fields._intendedRunSeed + 4) =
                   auStack_38._4_4_;
              (pRVar1->_runData).fields.Genetic_1 = auStack_30._0_4_;
              *(undefined4 *)&(pRVar1->_runData).fields.Genetic_2.fields = auStack_30._4_4_;
              (pRVar1->_runData).fields.Genetic_2.fields.value = (int32_t)uStack_28;
              (pRVar1->_runData).fields.Difficulty = uStack_28._4_4_;
              (pRVar1->_runData).fields.Challenge = (int32_t)uStack_20;
              (pRVar1->_runData).fields.ShouldPlayTutorial = uStack_20._4_1_;
              *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d = uStack_20._5_3_;
              (pRVar1->_runData).fields.TutorialStepIndex = (int32_t)uStack_18;
              *(undefined4 *)&(pRVar1->_runData).fields.field_0x24 = uStack_18._4_4_;
              uStack_20 = uVar3;
              func_0x00018044ee10(RuntimeDataManager_TypeInfo->static_fields,0);
              return;
            }
          }
        }
        auStack_30 = (undefined1  [8])&UNK_1807ce899;
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  return;
}


// RVA 0x7ceee0


void Tutorial_TutorialManager__set_CurrentActiveDynamicTutorialMoment
               (Unity_Services_RemoteConfig_ConfigManagerImpl_o *__this,
               System_String_o *configAssignmentHashID,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_remoteConfigRequest.fields.configAssignmentHash = configAssignmentHashID;
  ppSVar3 = &this->_remoteConfigRequest.fields.configAssignmentHash;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7ce8a0


bool Tutorial_TutorialManager__TryClaimAsDynamicTutorialMoment
               (Tutorial_TutorialManager_o *__this,Tutorial_ADynamicTutorialMoment_o *moment,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  longlong lVar5;
  
  if ((moment != (Tutorial_ADynamicTutorialMoment_o *)0x0) &&
     ((this->_CurrentActiveDynamicTutorialMoment_k__BackingField ==
       (Tutorial_ADynamicTutorialMoment_o *)0x0 ||
      (moment == this->_CurrentActiveDynamicTutorialMoment_k__BackingField)))) {
    cVar2 = (*(moment->klass->vtable)._9_get_AllowDuringBossFights.methodPtr)(moment);
    if (cVar2 == '\0') {
      __this_00 = (World_Characters_Enemies_EnemyDirector_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x0001807ce9a8;
      bVar3 = World_Characters_Enemies_EnemyDirector__get_HasCurrentActiveBossesOrWaitingForOneToSpawn
                        (__this_00);
      if (bVar3) {
        return false;
      }
    }
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((World_TimeManagement_DayAndNightCycleManager_o *)**(undefined8 **)(lVar5 + 0xb8) ==
        (World_TimeManagement_DayAndNightCycleManager_o *)0x0) {
code_r0x0001807ce9a8:
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    bVar3 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytimeAndNotStartingToFadeToNight
                      ((World_TimeManagement_DayAndNightCycleManager_o *)
                       **(undefined8 **)(lVar5 + 0xb8));
    if (bVar3) {
      this->_CurrentActiveDynamicTutorialMoment_k__BackingField = moment;
      func_0x00018044ee10(&this->_CurrentActiveDynamicTutorialMoment_k__BackingField,
                          moment);
      return true;
    }
  }
  return false;
}


// RVA 0x7cd5e0


void Tutorial_TutorialManager__InitializeDynamicTutorials
               (Tutorial_TutorialManager_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t tutorialStep;
  UnityEngine_Object_o *obj;
  SaveSystem_SaveManager_o *pSVar3;
  Il2CppClass *pIVar4;
  Tutorial_ADynamicTutorialMoment_o *pTVar5;
  Helpers_Events_EventBinder_o *pHVar6;
  Il2CppObject *item;
  undefined8 unaff_RDI;
  MethodInfo *in_R8;
  MethodInfo *pMVar7;
  bool bVar8;
  
  bVar2 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial;
  pTVar5 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_HpFood_DynamicTutorial_TypeInfo);
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  (pTVar5->fields).super._eventBinder = pHVar6;
  func_0x00018044ee10(&(pTVar5->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar5,(System_Type_o *)0x0,
             in_R8);
  pMVar7 = (MethodInfo *)(ulonglong)bVar2;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar5,bVar2);
  pTVar5 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_SandTerrain_DynamicTutorial_TypeInfo);
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  (pTVar5->fields).super._eventBinder = pHVar6;
  func_0x00018044ee10(&(pTVar5->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar5,(System_Type_o *)0x0,
             pMVar7);
  pMVar7 = (MethodInfo *)(ulonglong)bVar2;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar5,bVar2);
  pTVar5 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_SnowTerrain_DynamicTutorial_TypeInfo);
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  (pTVar5->fields).super._eventBinder = pHVar6;
  func_0x00018044ee10(&(pTVar5->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar5,(System_Type_o *)0x0,
             pMVar7);
  pMVar7 = (MethodInfo *)(ulonglong)bVar2;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar5,bVar2);
  pTVar5 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_WaterTerrain_DynamicTutorial_TypeInfo);
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  (pTVar5->fields).super._eventBinder = pHVar6;
  func_0x00018044ee10(&(pTVar5->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar5,(System_Type_o *)0x0,
             pMVar7);
  pMVar7 = (MethodInfo *)(ulonglong)bVar2;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar5,bVar2);
  pTVar5 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_Soak_Weather_DynamicTutorial_TypeInfo);
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  (pTVar5->fields).super._eventBinder = pHVar6;
  func_0x00018044ee10(&(pTVar5->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar5,(System_Type_o *)0x0,
             pMVar7);
  pMVar7 = (MethodInfo *)(ulonglong)bVar2;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar5,bVar2);
  pTVar5 = (Tutorial_ADynamicTutorialMoment_o *)
           func_0x00018044fd60(Tutorial_AimWithGamepadRightStick_DynamicTutorial_TypeInfo);
  bVar8 = cRam0000000184bdefe3 == '\0';
  *(undefined4 *)((longlong)&pTVar5[1].fields.super._onTutorialComplete + 4) = 0x3f4ccccd;
  if (bVar8) {
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bdefe3 = '\x01';
  }
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  (pTVar5->fields).super._eventBinder = pHVar6;
  func_0x00018044ee10(&(pTVar5->fields).super._eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar5,(System_Type_o *)0x0,
             pMVar7);
  pMVar7 = (MethodInfo *)(ulonglong)bVar2;
  Tutorial_TutorialManager__InitializeDynamicTutorial(__this,pTVar5,bVar2);
  item = (Il2CppObject *)func_0x00018044fd60(Tutorial_Burrows_DynamicTutorial_TypeInfo);
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  item[1].monitor = pHVar6;
  func_0x00018044ee10(&item[1].monitor);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)item,(System_Type_o *)0x0,
             pMVar7);
  if (cRam0000000184bdf009 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_Add__,item,
                  bVar2,0,unaff_RDI);
    il2cpp_init_metadata(&Tutorial_TutorialManager_OnTutorialCompleteDelegate_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bdf009 = '\x01';
  }
  if (bVar2 == false) {
    pSVar3 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar3 == (SaveSystem_SaveManager_o *)0x0) || (item == (Il2CppObject *)0x0))
    goto code_r0x0001807cd5d9;
    __this_00 = (pSVar3->fields)._CurrentCoreSaveData_k__BackingField;
    tutorialStep = (*item->klass->vtable[4].methodPtr)(item,item->klass->vtable[4].method);
    if (__this_00 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001807cd5d9;
    bVar2 = SaveSystem_CoreSaveDataSnapshot__HasSeenDynamicTutorialStep
                      (__this_00,tutorialStep);
    if (bVar2) {
      if ((Helpers_Events_EventBinder_o *)item[1].monitor != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__UnBind
                  ((Helpers_Events_EventBinder_o *)item[1].monitor);
        (*item->klass->vtable[6].methodPtr)(item);
        pIVar4 = item[2].klass;
        bVar2 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pIVar4,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          if (item[2].klass == (Il2CppClass *)0x0) goto code_r0x0001807b28db;
          obj = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)item[2].klass);
          UnityEngine_Object__Destroy(obj);
          item[2].klass = (Il2CppClass *)0x0;
          func_0x00018044ee10(item + 2,0);
        }
        return;
      }
code_r0x0001807b28db:
      /*NullRef*/ THROW();
      return;
    }
  }
  __this_01 = (System_Collections_Generic_HashSet_object__o *)this->_remainingMoments;
  if (__this_01 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
              (__this_01,item,
               _Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_Add__);
    pIVar4 = (Il2CppClass *)
             func_0x00018044fd60(Tutorial_TutorialManager_OnTutorialCompleteDelegate_TypeInfo);
    Tutorial_TutorialManager_OnTutorialCompleteDelegate___ctor();
    if (item != (Il2CppObject *)0x0) {
      item[1].klass = pIVar4;
      func_0x00018044ee10(item + 1,pIVar4);
                                              (*item->klass->vtable[5].methodPtr)(item,item->klass->vtable[5].method);
      return;
    }
  }
code_r0x0001807cd5d9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7cd4b0


void Tutorial_TutorialManager__InitializeDynamicTutorial
               (Tutorial_TutorialManager_o *__this,Tutorial_ADynamicTutorialMoment_o *moment,
               bool shouldForceInitialise,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar1;
  SaveSystem_CoreSaveDataSnapshot_o *__this_01;
  System_Collections_Generic_HashSet_object__o *__this_02;
  code *pcVar2;
  bool bVar3;
  int32_t tutorialStep;
  UnityEngine_Object_o *obj;
  SaveSystem_SaveManager_o *pSVar4;
  Tutorial_TutorialManager_OnTutorialCompleteDelegate_o *pTVar5;
  
  if (!shouldForceInitialise) {
    pSVar4 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar4 == (SaveSystem_SaveManager_o *)0x0) ||
       (moment == (Tutorial_ADynamicTutorialMoment_o *)0x0)) goto code_r0x0001807cd5d9;
    __this_01 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField;
    tutorialStep = (*(moment->klass->vtable)._4_unknown.methodPtr)
                             (moment,(moment->klass->vtable)._4_unknown.method);
    if (__this_01 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001807cd5d9;
    bVar3 = SaveSystem_CoreSaveDataSnapshot__HasSeenDynamicTutorialStep
                      (__this_01,tutorialStep);
    if (bVar3) {
      __this_00 = (moment->fields).super._eventBinder;
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__UnBind(__this_00);
        (*(moment->klass->vtable)._6_unknown.methodPtr)(moment);
        pTVar1 = (moment->fields).super._tutorialTextOnMapTerrain;
        bVar3 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
        if (bVar3) {
          pTVar1 = (moment->fields).super._tutorialTextOnMapTerrain;
          if (pTVar1 == (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0)
          goto code_r0x0001807b28db;
          obj = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pTVar1);
          UnityEngine_Object__Destroy(obj);
          (moment->fields).super._tutorialTextOnMapTerrain =
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0;
          func_0x00018044ee10(&(moment->fields).super._tutorialTextOnMapTerrain,0);
        }
        return;
      }
code_r0x0001807b28db:
      /*NullRef*/ THROW();
      return;
    }
  }
  __this_02 = (System_Collections_Generic_HashSet_object__o *)this->_remainingMoments;
  if (__this_02 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
              (__this_02,(Il2CppObject *)moment,
               _Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_Add__);
    pTVar5 = (Tutorial_TutorialManager_OnTutorialCompleteDelegate_o *)
             func_0x00018044fd60(Tutorial_TutorialManager_OnTutorialCompleteDelegate_TypeInfo);
    Tutorial_TutorialManager_OnTutorialCompleteDelegate___ctor();
    if (moment != (Tutorial_ADynamicTutorialMoment_o *)0x0) {
      (moment->fields).super._onTutorialComplete = pTVar5;
      func_0x00018044ee10(&moment->fields,pTVar5);
                                              (*(moment->klass->vtable)._5_unknown.methodPtr)
                (moment,(moment->klass->vtable)._5_unknown.method);
      return;
    }
  }
code_r0x0001807cd5d9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7cdcd0


void Tutorial_TutorialManager__OnDynamicTutorialMomentFinished
               (Tutorial_TutorialManager_o *__this,Tutorial_ATutorialStep_o *step,MethodInfo *method
               )

{
  Tutorial_ADynamicTutorialMoment_o **ppTVar1;
  ulonglong *puVar2;
  byte bVar3;
  ulonglong uVar4;
  System_Collections_Generic_HashSet_object__o *__this_00;
  code *pcVar5;
  Il2CppType *handle;
  System_Type_o *arg0;
  System_Type_o *arg2;
  System_String_o *message;
  ulonglong uVar6;
  bool bVar7;
  
  if (step != (Tutorial_ATutorialStep_o *)0x0) {
    bVar3 = (Tutorial_ADynamicTutorialMoment_TypeInfo->_2).naturalAligment;
    if ((bVar3 <= (step->klass->_2).naturalAligment) &&
       ((step->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] ==
        (Il2CppClass *)Tutorial_ADynamicTutorialMoment_TypeInfo)) {
      Tutorial_ATutorialStep__Cleanup(step);
      __this_00 = (System_Collections_Generic_HashSet_object__o *)this->_remainingMoments
      ;
      if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      System_Collections_Generic_HashSet<object>__Remove
                (__this_00,(Il2CppObject *)step,
                 _Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>_Remove__);
      if (this->_CurrentActiveDynamicTutorialMoment_k__BackingField !=
          (Tutorial_ADynamicTutorialMoment_o *)step) {
        return;
      }
      ppTVar1 = &this->_CurrentActiveDynamicTutorialMoment_k__BackingField;
      this->_CurrentActiveDynamicTutorialMoment_k__BackingField =
           (Tutorial_ADynamicTutorialMoment_o *)0x0;
      if (_DAT_184bfa5b8 != 0) {
        uVar6 = (ulonglong)((uint)((ulonglong)ppTVar1 >> 0x12) & 0x7fff);
        do {
          uVar4 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
          LOCK();
          bVar7 = uVar4 == *puVar2;
          if (bVar7) {
            *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppTVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar7);
      }
      return;
    }
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  handle = Tutorial_ADynamicTutorialMoment_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  arg2 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  message = System_String__Format
                      (_Str___0___Unable_to_convert__1__to__2_,(Il2CppObject *)arg0,
                       (Il2CppObject *)step,(Il2CppObject *)arg2);
  UnityEngine_Debug__LogError((Il2CppObject *)message);
  return;
}


// RVA 0x6041d0


int32_t Tutorial_TutorialManager__get_CurrentGameplayTutorialStepIndex
                  (Sirenix_OdinInspector_ListDrawerSettingsAttribute_o *__this,MethodInfo *method)

{
  return this->numberOfItemsPerPage;
}


// RVA 0x7ceef0


void Tutorial_TutorialManager__set_CurrentGameplayTutorialStepIndex
               (UnityEngine_ParticleSystem_Particle_o *__this,UnityEngine_Color32_o value,
               MethodInfo *method)

{
  this->m_StartColor.fields.rgba = value.fields.rgba;
  return;
}


// RVA 0x60aca0


int32_t Tutorial_TutorialManager__get_GameplayTutorialState
                  (Sirenix_OdinInspector_ProgressBarAttribute_o *__this,MethodInfo *method)

{
  return this->valueLabelAlignment;
}


// RVA 0x60acb0


void Tutorial_TutorialManager__set_GameplayTutorialState
               (UnityEngine_ParticleSystem_Particle_o *__this,uint32_t value,MethodInfo *method)

{
  this->m_StartColor.fields.r = (char)value;
  this->m_StartColor.fields.g = (char)(value >> 8);
  this->m_StartColor.fields.b = (char)(value >> 0x10);
  this->m_StartColor.fields.a = (char)(value >> 0x18);
  return;
}


// RVA 0x7cee10


bool Tutorial_TutorialManager__get_IsInGameplayTutorial
               (Tutorial_TutorialManager_o *__this,MethodInfo *method)

{
  if (this->_currentGameplayStep != (Tutorial_Gameplay_AGameplayTutorialStep_o *)0x0) {
    return true;
  }
  if (this->_CurrentGameplayTutorialStepIndex_k__BackingField != 0) {
    return false;
  }
  return (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial;
}


// RVA 0x643fa0


bool Tutorial_TutorialManager__get_PreventSpawningPredatorsWhileInTutorial
               (BezierSolution_BezierSpline_o *__this,MethodInfo *method)

{
  return this->m_autoCalculateNormals;
}


// RVA 0x649d60


void Tutorial_TutorialManager__set_PreventSpawningPredatorsWhileInTutorial
               (Sirenix_OdinInspector_ProgressBarAttribute_o *__this,bool value,MethodInfo *method)

{
  this->_DrawValueLabelHasValue_k__BackingField = value;
  return;
}


// RVA 0x791950


void Tutorial_TutorialManager__MarkPredatorsAllowedToSpawnInTutorial
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityCharacterController_HasColliderHit_o
                *__this,MethodInfo *method)

{
  this->enteredCollision = false;
  return;
}


// RVA 0x7ce0f0


void Tutorial_TutorialManager__PrepareSaveData
               (Tutorial_TutorialManager_o *__this,
               SaveSystem_CoreSaveDataSnapshot_o *saveDataSnapshot,MethodInfo *method)

{
  Tutorial_TutorialSaveData_o **ppTVar1;
  ulonglong *puVar2;
  int32_t iVar3;
  int32_t iVar4;
  ulonglong uVar5;
  code *pcVar6;
  Tutorial_TutorialSaveData_o *__this_00;
  ulonglong uVar7;
  bool bVar8;
  
  iVar3 = this->_CurrentGameplayTutorialStepIndex_k__BackingField;
  iVar4 = this->_GameplayTutorialState_k__BackingField;
  __this_00 = (Tutorial_TutorialSaveData_o *)func_0x00018044fd60(Tutorial_TutorialSaveData_TypeInfo)
  ;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  (__this_00->fields).CurrentTutorialStepIndex = iVar3;
  (__this_00->fields).SaveState = iVar4;
  if (saveDataSnapshot == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  ppTVar1 = &(saveDataSnapshot->fields).GameplayTutorial;
  (saveDataSnapshot->fields).GameplayTutorial = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppTVar1 >> 0x12) & 0x7fff);
    do {
      uVar5 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar5 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar5 | 1L << ((uint)((ulonglong)ppTVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x7cd9a0


System_Collections_IEnumerator_o *
Tutorial_TutorialManager__LoadFromSaveData
          (Tutorial_TutorialManager_o *__this,SaveSystem_CoreSaveDataSnapshot_o *saveData,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(Tutorial_TutorialManager_<LoadFromSaveData>d__51_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  __this_00[2].monitor = saveData;
  func_0x00018044ee10(&__this_00[2].monitor,saveData);
  return __this_00;
}


// RVA 0x7ced30


void Tutorial_TutorialManager___ctor(Tutorial_TutorialManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_maxTimeToPreventPredatorsWhileInTutorial = 35.0;
  this->_minLevelRequiredToAutoDisableTutorial = 5;
  this->_minNumDashesRequiredToAutoDisableTutorial = 5;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  __this_01 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_HashSet<ADynamicTutorialMoment>_TypeInfo
                                 );
  System_Collections_Generic_HashSet<object>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<ADynamicTutorialMoment>__ctor__);
  this->_remainingMoments =
       (System_Collections_Generic_HashSet_ADynamicTutorialMoment__o *)__this_01;
  func_0x00018044ee10(&this->_remainingMoments,__this_01);
  this->_PreventSpawningPredatorsWhileInTutorial_k__BackingField = true;
  return;
}


// RVA 0x7cea00


void Tutorial_TutorialManager___cctor(MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Type_array *pSVar5;
  code *pcVar6;
  Il2CppType *handle;
  longlong lVar7;
  System_Collections_Generic_List_Type__o *__this;
  System_Type_o *pSVar8;
  System_Type_o **ppSVar9;
  ulonglong uVar10;
  bool bVar11;
  
  __this = (System_Collections_Generic_List_Type__o *)
           func_0x00018044fd60(System_Collections_Generic_List<Type>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<Type>__ctor__);
  handle = Tutorial_Gameplay_MoveTutorialStep_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar8 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  lVar7 = _Method_System_Collections_Generic_List<Type>_Add__;
  if (__this != (System_Collections_Generic_List_Type__o *)0x0) {
    piVar1 = &this->_version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = this->_items;
    if (pSVar5 == (System_Type_array *)0x0) goto code_r0x0001807ced23;
    uVar3 = this->_size;
    if (uVar3 < (uint)pSVar5->max_length) {
      this->_size = uVar3 + 1;
      if ((uint)pSVar5->max_length <= uVar3) goto code_r0x0001807ced29;
      pSVar5->m_Items[(int)uVar3] = pSVar8;
      func_0x00018044ee10(pSVar5->m_Items + (int)uVar3);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)__this,(Il2CppObject *)pSVar8,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
    }
    pSVar8 = System_Type__GetTypeFromHandle
                       ((System_RuntimeTypeHandle_o)Tutorial_Gameplay_DashTutorialStep_var);
    lVar7 = _Method_System_Collections_Generic_List<Type>_Add__;
    pSVar5 = this->_items;
    piVar1 = &this->_version;
    *piVar1 = *piVar1 + 1;
    if (pSVar5 != (System_Type_array *)0x0) {
      uVar3 = this->_size;
      if (uVar3 < (uint)pSVar5->max_length) {
        this->_size = uVar3 + 1;
        if ((uint)pSVar5->max_length <= uVar3) goto code_r0x0001807ced29;
        pSVar5->m_Items[(int)uVar3] = pSVar8;
        ppSVar9 = pSVar5->m_Items + (int)uVar3;
        goto SUB_18044ee10;
      }
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)__this,(Il2CppObject *)pSVar8,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
      pSVar8 = System_Type__GetTypeFromHandle
                         ((System_RuntimeTypeHandle_o)Tutorial_Gameplay_AttackTutorialStep_var);
      lVar7 = _Method_System_Collections_Generic_List<Type>_Add__;
      pSVar5 = this->_items;
      piVar1 = &this->_version;
      *piVar1 = *piVar1 + 1;
      if (pSVar5 != (System_Type_array *)0x0) {
        uVar3 = this->_size;
        if (uVar3 < (uint)pSVar5->max_length) {
          this->_size = uVar3 + 1;
          if ((uint)pSVar5->max_length <= uVar3) goto code_r0x0001807ced29;
          pSVar5->m_Items[(int)uVar3] = pSVar8;
          func_0x00018044ee10(pSVar5->m_Items + (int)uVar3);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this,(Il2CppObject *)pSVar8,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        pSVar8 = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)Tutorial_Gameplay_EatTutorialStep_var);
        lVar7 = _Method_System_Collections_Generic_List<Type>_Add__;
        pSVar5 = this->_items;
        piVar1 = &this->_version;
        *piVar1 = *piVar1 + 1;
        if (pSVar5 != (System_Type_array *)0x0) {
          uVar3 = this->_size;
          if (uVar3 < (uint)pSVar5->max_length) {
            this->_size = uVar3 + 1;
            if ((uint)pSVar5->max_length <= uVar3) {
code_r0x0001807ced29:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pSVar5->m_Items[(int)uVar3] = pSVar8;
            ppSVar9 = pSVar5->m_Items + (int)uVar3;
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this,(Il2CppObject *)pSVar8,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
            pSVar8 = System_Type__GetTypeFromHandle
                               ((System_RuntimeTypeHandle_o)
                                Tutorial_Gameplay_SurviveTutorialStep_var);
            lVar7 = _Method_System_Collections_Generic_List<Type>_Add__;
            pSVar5 = this->_items;
            piVar1 = &this->_version;
            *piVar1 = *piVar1 + 1;
            if (pSVar5 == (System_Type_array *)0x0) goto code_r0x0001807ced23;
            uVar3 = this->_size;
            if (uVar3 < (uint)pSVar5->max_length) {
              this->_size = uVar3 + 1;
              if ((uint)pSVar5->max_length <= uVar3) goto code_r0x0001807ced29;
              pSVar5->m_Items[(int)uVar3] = pSVar8;
              ppSVar9 = pSVar5->m_Items + (int)uVar3;
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)__this,(Il2CppObject *)pSVar8,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
              Tutorial_TutorialManager_TypeInfo->static_fields->_gameplaySteps = __this;
              ppSVar9 = (System_Type_o **)Tutorial_TutorialManager_TypeInfo->static_fields;
            }
          }
SUB_18044ee10:
          if (_DAT_184bfa5b8 != 0) {
            uVar10 = (ulonglong)((uint)((ulonglong)ppSVar9 >> 0x12) & 0x7fff);
            do {
              uVar4 = *(ulonglong *)(uVar10 * 8 + 0x184c42760);
              puVar2 = (ulonglong *)(uVar10 * 8 + 0x184c42760);
              LOCK();
              bVar11 = uVar4 == *puVar2;
              if (bVar11) {
                *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar9 >> 0xc) & 0x3f);
              }
              UNLOCK();
            } while (!bVar11);
          }
          return;
        }
      }
    }
  }
code_r0x0001807ced23:
  /*NullRef*/ THROW();
  return;
}


