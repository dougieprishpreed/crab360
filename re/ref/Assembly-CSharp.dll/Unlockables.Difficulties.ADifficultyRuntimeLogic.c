// RVA 0x6cad40


void Unlockables_Difficulties_ADifficultyRuntimeLogic__OnDestroy
               (Unlockables_Difficulties_ADifficultyRuntimeLogic_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_Dictionary_BasicEnemyStatsData__KeyValuePair_EnemyStats__string___o
  *pSVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  
  if (cRam0000000184bde70a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>_Clear__
                 );
    cRam0000000184bde70a = '\x01';
  }
  pSVar2 = this->_defaultEnemyStatsToDifficultyAppliedStatsDataJson;
  if (pSVar2 != (System_Collections_Generic_Dictionary_BasicEnemyStatsData__KeyValuePair_EnemyStats__string___o
                 *)0x0) {
    length = (pSVar2->fields)._count;
    if (0 < length) {
      pSVar3 = (pSVar2->fields)._buckets;
      if (pSVar3 == (System_Int32_array *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._buckets,0,(int32_t)pSVar3->max_length);
      (pSVar2->fields)._count = 0;
      (pSVar2->fields)._freeCount = 0;
      (pSVar2->fields)._freeList = -1;
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._entries,0,length);
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cabf0


World_Stats_EnemyStats_o *
Unlockables_Difficulties_ADifficultyRuntimeLogic__GenerateEnemyStats
          (Unlockables_Difficulties_ADifficultyRuntimeLogic_o *__this,
          World_Stats_BasicEnemyStatsData_o *defaultEnemyStatsData,int32_t targetCharacterType,
          MethodInfo *method)

{
  System_Collections_Generic_Dictionary_BasicEnemyStatsData__KeyValuePair_EnemyStats__string___o
  *pSVar1;
  code *pcVar2;
  bool bVar3;
  World_Stats_EnemyStats_o *pWVar4;
  System_String_o *value;
  undefined1 auStack_28 [8];
  System_String_o *pSStack_20;
  System_Collections_Generic_KeyValuePair_object__object__o SStack_18;
  
  if (cRam0000000184bde70b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_JsonUtility_FromJson<EnemyStats>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EnemyStats__string>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EnemyStats__string>_get_Value__);
    cRam0000000184bde70b = '\x01';
  }
  pSVar1 = this->_defaultEnemyStatsToDifficultyAppliedStatsDataJson;
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_String_o *)0x0;
  if (pSVar1 != (System_Collections_Generic_Dictionary_BasicEnemyStatsData__KeyValuePair_EnemyStats__string___o
                 *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__KeyValuePair<object__object>>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)defaultEnemyStatsData,
                       (NavMeshPlus_Components_NavMeshModifierTilemap_TileModifier_o *)auStack_28,
                       _Method_System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>_TryGetValue__
                      );
    if (bVar3) {
code_r0x0001806cad12:
      pWVar4 = (World_Stats_EnemyStats_o *)
               UnityEngine_JsonUtility__FromJson<object>
                         (pSStack_20,_Method_UnityEngine_JsonUtility_FromJson<EnemyStats>__);
      return pWVar4;
    }
    if ((defaultEnemyStatsData != (World_Stats_BasicEnemyStatsData_o *)0x0) &&
       (pWVar4 = (defaultEnemyStatsData->fields)._stats, pWVar4 != (World_Stats_EnemyStats_o *)0x0))
    {
      pWVar4 = World_Stats_EnemyStats__Clone(pWVar4);
      (*(code *)__this->klass[1]._1.image)
                (__this,pWVar4,targetCharacterType,__this->klass[1]._1.gc_desc);
      value = UnityEngine_JsonUtility__ToJson((Il2CppObject *)pWVar4);
      Helpers_CommandLineArguments_CommandLineArgumentData___ctor
                ((Sirenix_OdinInspector_ValueDropdownItem_o *)auStack_28,(System_String_o *)pWVar4,
                 (Il2CppObject *)value,
                 _Method_System_Collections_Generic_KeyValuePair<EnemyStats__string>__ctor__);
      pSVar1 = this->_defaultEnemyStatsToDifficultyAppliedStatsDataJson;
      if (pSVar1 != (System_Collections_Generic_Dictionary_BasicEnemyStatsData__KeyValuePair_EnemyStats__string___o
                     *)0x0) {
        SStack_18.fields.key = (Il2CppObject *)auStack_28;
        SStack_18.fields.value = (Il2CppObject *)pSStack_20;
        System_Collections_Generic_Dictionary<object__KeyValuePair<object__object>>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                   (Il2CppObject *)defaultEnemyStatsData,&SStack_18,
                   _Method_System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>_set_Item__
                  );
        goto code_r0x0001806cad12;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar4 = (World_Stats_EnemyStats_o *)(*pcVar2)();
  return pWVar4;
}


// RVA 0x6ca830


void Unlockables_Difficulties_ADifficultyRuntimeLogic__ApplyRunProgressionChangesToEnemyStats
               (Unlockables_Difficulties_ADifficultyRuntimeLogic_o *__this,
               World_AI_AIDetectionController_o *ai,World_Stats_EnemyStats_o *instanceStats,
               World_Stats_BasicEnemyStatsData_o *defaultEnemyStatsData,
               Unlockables_Difficulties_EnemyStatsProgressionThroughRunData_o
               *globalEnemyStatsProgressionData,float *prevAppliedTime,MethodInfo *method)

{
  int32_t iVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_BasicEnemyStatsData__KeyValuePair_EnemyStats__string___o
  *__this_00;
  Unlockables_Difficulties_EnemyStatsProgressionThroughRunData_EnemyProgressionStatChange_array
  *pUVar3;
  Unlockables_Difficulties_EnemyStatsProgressionThroughRunData_EnemyProgressionStatChange_o
  *__this_01;
  Helpers_Events_Event_IEnemyCharacter__o *pHVar4;
  code *pcVar5;
  UnityEngine_Tilemaps_TileBase_o *originalStats;
  bool bVar6;
  longlong lVar7;
  World_WorldStats_o *pWVar8;
  Il2CppObject *pIVar9;
  System_Type_o *arg0;
  System_String_o *message;
  uint uVar10;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float normalizedTimeToUse;
  int32_t aiStackX_10 [2];
  NavMeshPlus_Components_NavMeshModifierTilemap_TileModifier_o aNStack_58 [3];
  ulonglong uVar11;
  
  if (cRam0000000184bde70c == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetype_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<IEnemyCharacter>_Invoke__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EnemyStats__string>_get_Key__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_find_original_data_associated_with_archetype);
    cRam0000000184bde70c = '\x01';
  }
  aNStack_58[0].fields.tile = (UnityEngine_Tilemaps_TileBase_o *)0x0;
  aNStack_58[0].fields.overrideArea = false;
  aNStack_58[0].fields._9_3_ = 0;
  aNStack_58[0].fields.area = 0;
  if (ai != (World_AI_AIDetectionController_o *)0x0) {
    iVar1 = (ai->fields)._enemyArchetype;
    lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar7 + 0xb8) !=
        (World_TimeManagement_TimeManager_o *)0x0) {
      fVar12 = World_TimeManagement_TimeManager__get_ProgressTimeWithExtinction_NormalizedTimePassedSoFar
                         ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar7 + 0xb8));
      pWVar8 = World_WorldStats__get_Instance();
      if (pWVar8 != (World_WorldStats_o *)0x0) {
        fVar12 = fVar12 * (pWVar8->fields)._EntityStatProgressionTimeMultiplier_k__BackingField;
        normalizedTimeToUse = 0.0;
        if (0.0 <= fVar12) {
          normalizedTimeToUse = fVar12;
        }
        fVar12 = *prevAppliedTime;
        fVar15 = ABS(fVar12);
        fVar14 = ABS(normalizedTimeToUse);
        if (ABS(normalizedTimeToUse) <= fVar15) {
          fVar14 = fVar15;
        }
        fVar13 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
        fVar15 = fVar14 * 1e-06;
        if (fVar14 * 1e-06 <= fVar13) {
          fVar15 = fVar13;
        }
        if (ABS(fVar12 - normalizedTimeToUse) < fVar15) {
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          pHVar4 = World_WorldEvents_TypeInfo->static_fields->EnemyRunProgressionStatsAdjusted;
          if (pHVar4 != (Helpers_Events_Event_IEnemyCharacter__o *)0x0) {
            pIVar9 = (Il2CppObject *)
                     World_AI_AIDetectionController__get_EnemyCharacter(ai);
            Helpers_Events_Event<object>__Invoke
                      ((Helpers_Events_Event_T0__o *)pHVar4,pIVar9,
                       _Method_Helpers_Events_Event<IEnemyCharacter>_Invoke__);
          }
        }
        else {
          __this_00 = this->_defaultEnemyStatsToDifficultyAppliedStatsDataJson;
          if (__this_00 ==
              (System_Collections_Generic_Dictionary_BasicEnemyStatsData__KeyValuePair_EnemyStats__string___o
               *)0x0) goto code_r0x0001806cabde;
          bVar6 = System_Collections_Generic_Dictionary<object__KeyValuePair<object__object>>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                             (Il2CppObject *)defaultEnemyStatsData,aNStack_58,
                             _Method_System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>_TryGetValue__
                            );
          originalStats = aNStack_58[0].fields.tile;
          if (bVar6) {
            if ((globalEnemyStatsProgressionData ==
                 (Unlockables_Difficulties_EnemyStatsProgressionThroughRunData_o *)0x0) ||
               (pUVar3 = (globalEnemyStatsProgressionData->fields)._progressionStats,
               pUVar3 == (Unlockables_Difficulties_EnemyStatsProgressionThroughRunData_EnemyProgressionStatChange_array
                          *)0x0)) goto code_r0x0001806cabde;
            iVar2 = (int)pUVar3->max_length;
            if (0 < iVar2) {
              fVar12 = (pWVar8->fields)._EntityStatProgressionValueMultiplier_k__BackingField;
              uVar11 = 0;
              do {
                if ((uint)pUVar3->max_length <= (uint)uVar11) {
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                __this_01 = pUVar3->m_Items[uVar11];
                if (__this_01 ==
                    (Unlockables_Difficulties_EnemyStatsProgressionThroughRunData_EnemyProgressionStatChange_o
                     *)0x0) goto code_r0x0001806cabde;
                if ((__this_01->fields)._stat != 0) {
                  Unlockables_Difficulties_EnemyStatsProgressionThroughRunData_EnemyProgressionStatChange__ApplyTo
                            (__this_01,ai,instanceStats,(World_Stats_EnemyStats_o *)originalStats,
                             normalizedTimeToUse,*prevAppliedTime,fVar12);
                }
                uVar10 = (uint)uVar11 + 1;
                uVar11 = (ulonglong)uVar10;
              } while ((int)uVar10 < iVar2);
            }
            if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_WorldEvents_TypeInfo);
            }
            pHVar4 = World_WorldEvents_TypeInfo->static_fields->EnemyRunProgressionStatsAdjusted;
            if (pHVar4 != (Helpers_Events_Event_IEnemyCharacter__o *)0x0) {
              pIVar9 = (Il2CppObject *)
                       World_AI_AIDetectionController__get_EnemyCharacter(ai);
              Helpers_Events_Event<object>__Invoke
                        ((Helpers_Events_Event_T0__o *)pHVar4,pIVar9,
                         _Method_Helpers_Events_Event<IEnemyCharacter>_Invoke__);
            }
            *prevAppliedTime = normalizedTimeToUse;
          }
          else {
            arg0 = System_Object__GetType((Il2CppObject *)__this);
            aiStackX_10[0] = iVar1;
            pIVar9 = (Il2CppObject *)
                     func_0x00018044ede0(World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                         aiStackX_10);
            message = System_String__Format
                                (_Str___0___Unable_to_find_original_data_associated_with_archetype,
                                 (Il2CppObject *)arg0,pIVar9);
            UnityEngine_Debug__LogError((Il2CppObject *)message);
          }
        }
        return;
      }
    }
  }
code_r0x0001806cabde:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cad90


void Unlockables_Difficulties_ADifficultyRuntimeLogic___ctor
               (Unlockables_Difficulties_DifficultyRuntimeLogic_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_BasicEnemyStatsData__KeyValuePair_EnemyStats__string___o
  *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde70d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>_TypeInfo
                 );
    cRam0000000184bde70d = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_BasicEnemyStatsData__KeyValuePair_EnemyStats__string___o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>__ctor__
            );
  this->super._defaultEnemyStatsToDifficultyAppliedStatsDataJson = __this_00;
  func_0x00018044ee10(&this->super._defaultEnemyStatsToDifficultyAppliedStatsDataJson,
                      __this_00);
  return;
}


