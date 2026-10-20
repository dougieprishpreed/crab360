// RVA 0x620dd0


intptr_t World_TimeManagement_TimeManagementData__get_InitialRunEventMoments
                   (UnityEngine_AndroidJavaObject_o *__this,MethodInfo *method)

{
  UnityEngine_GlobalJavaObjectRef_o *pUVar1;
  code *pcVar2;
  intptr_t iVar3;
  
  pUVar1 = this->m_jclass;
  if (pUVar1 != (UnityEngine_GlobalJavaObjectRef_o *)0x0) {
    return (pUVar1->fields).m_jobject;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x6209c0


System_Collections_Generic_IReadOnlyList_EventMomentData__o *
World_TimeManagement_TimeManagementData__GetEndlessEventMoments
          (World_TimeManagement_TimeManagementData_o *__this,int32_t endlessLevel,MethodInfo *method
          )

{
  Unlockables_Difficulties_EventMomentsData_array *pUVar1;
  Unlockables_Difficulties_EventMomentsData_o *pUVar2;
  code *pcVar3;
  uint uVar4;
  System_Collections_Generic_IReadOnlyList_EventMomentData__o *pSVar5;
  
  pUVar1 = this->_endlessEventMomentsData;
  if (pUVar1 != (Unlockables_Difficulties_EventMomentsData_array *)0x0) {
    if ((endlessLevel < 0) || (uVar4 = (int)pUVar1->max_length - 1, endlessLevel <= (int)uVar4)) {
      uVar4 = endlessLevel;
      if (endlessLevel < 0) {
        uVar4 = 0;
      }
    }
    pUVar1 = this->_endlessEventMomentsData;
    if ((uint)pUVar1->max_length <= uVar4) {
      FUN_18044fdb0();
      pcVar3 = (code *)swi(3);
      pSVar5 = (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)(*pcVar3)();
      return pSVar5;
    }
    pUVar2 = pUVar1->m_Items[(int)uVar4];
    if (pUVar2 != (Unlockables_Difficulties_EventMomentsData_o *)0x0) {
      return (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)
             (pUVar2->fields)._eventMoments;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pSVar5 = (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)(*pcVar3)();
  return pSVar5;
}


// RVA 0x620a10


void World_TimeManagement_TimeManagementData__RecalculateCurrentMoment
               (World_TimeManagement_TimeManagementData_o *__this,
               World_TimeManagement_TimeDataSnapshot_o **snapshot,int32_t timePassed,bool force,
               int32_t *lastIndexRecalculatedFrom,MethodInfo *method)

{
  System_Collections_Generic_List_TimeBracketData__o *pSVar1;
  World_TimeManagement_TimeDataSnapshot_o *other;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_o *pWVar2;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *__this_00;
  World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o *pWVar3;
  UnityEngine_AnimationCurve_o *pUVar4;
  code *pcVar5;
  float fVar6;
  bool bVar7;
  Il2CppObject *pIVar8;
  World_TimeManagement_TimeDataSnapshot_o *__this_01;
  longlong *plVar9;
  longlong lVar10;
  World_WorldStats_o *pWVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float afStackX_20 [2];
  
  afStackX_20[0] = (float)CONCAT31(afStackX_20[0]._1_3_,force);
  afStackX_20[0] = 0.0;
  iVar12 = 0;
  if (timePassed != 0) {
    pSVar1 = this->_timeBracketDatas;
    if (pSVar1 == (System_Collections_Generic_List_TimeBracketData__o *)0x0)
    goto code_r0x000180620dbe;
    iVar13 = (pSVar1->fields)._size;
    iVar14 = 1;
    if (0 < iVar13) {
      do {
        pSVar1 = this->_timeBracketDatas;
        if ((pSVar1 == (System_Collections_Generic_List_TimeBracketData__o *)0x0) ||
           (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar1,iVar12,
                                _Method_System_Collections_Generic_List<TimeBracketData>_get_Item__)
           , pIVar8 == (Il2CppObject *)0x0)) goto code_r0x000180620dbe;
        iVar14 = iVar14 + *(int *)&pIVar8[1].monitor;
      } while ((iVar14 < timePassed) && (iVar12 = iVar12 + 1, iVar12 < iVar13));
    }
    if (iVar13 + -1 <= iVar12) {
      iVar12 = iVar13 + -1;
    }
    if (iVar12 == *lastIndexRecalculatedFrom) {
      return;
    }
  }
  *lastIndexRecalculatedFrom = iVar12;
  other = this->_startingData;
  __this_01 = (World_TimeManagement_TimeDataSnapshot_o *)
              func_0x00018044fd60(World_TimeManagement_TimeDataSnapshot_TypeInfo);
  World_TimeManagement_TimeDataSnapshot___ctor(__this_01,other);
  *snapshot = __this_01;
  func_0x00018044ee10(snapshot,__this_01);
  if ((timePassed != 0) && (iVar12 = 0, -1 < *lastIndexRecalculatedFrom)) {
    do {
      pSVar1 = this->_timeBracketDatas;
      if (pSVar1 == (System_Collections_Generic_List_TimeBracketData__o *)0x0)
      goto code_r0x000180620dbe;
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,iVar12,
                          _Method_System_Collections_Generic_List<TimeBracketData>_get_Item__);
      iVar13 = 0;
      if (pIVar8 == (Il2CppObject *)0x0) goto code_r0x000180620dbe;
      while( true ) {
        if (pIVar8[2].klass == (Il2CppClass *)0x0) goto code_r0x000180620dbe;
        iVar14 = FUN_180003600(0,
                               System_Collections_Generic_IReadOnlyCollection<ATimeDataOverride>_TypeInfo
                              );
        if (iVar14 <= iVar13) break;
        if ((pIVar8[2].klass == (Il2CppClass *)0x0) ||
           (plVar9 = (longlong *)
                     FUN_180004190(0,
                                   System_Collections_Generic_IReadOnlyList<ATimeDataOverride>_TypeInfo
                                   ,pIVar8[2].klass,iVar13), plVar9 == (longlong *)0x0))
        goto code_r0x000180620dbe;
        (**(code **)(*plVar9 + 0x178))(plVar9,*snapshot,*(undefined8 *)(*plVar9 + 0x180));
        iVar13 = iVar13 + 1;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 <= *lastIndexRecalculatedFrom);
  }
  bVar7 = UnityEngine_Application__get_isPlaying();
  if (bVar7) {
    lVar10 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar10 + 0xb8) ==
        (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) goto code_r0x000180620dbe;
    bVar7 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                      ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                       **(undefined8 **)(lVar10 + 0xb8),6);
    if (bVar7) {
      if (((*snapshot == (World_TimeManagement_TimeDataSnapshot_o *)0x0) ||
          (pWVar2 = ((*snapshot)->fields).EnemyRankSpawnRates,
          pWVar2 == (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_o *
                    )0x0)) ||
         (__this_00 = (pWVar2->fields)._weightedEnemyRankSpawnRates,
         __this_00 == (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *)0x0))
      goto code_r0x000180620dbe;
      bVar7 = System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,2,
                         afStackX_20,
                         _Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_TryGetValue__
                        );
      fVar6 = afStackX_20[0];
      if (bVar7) {
        pWVar11 = World_WorldStats__get_Instance();
        if (pWVar11 == (World_WorldStats_o *)0x0) goto code_r0x000180620dbe;
        System_Collections_Generic_Dictionary<Int32Enum__float>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,2,
                   fVar6 * (pWVar11->fields).EnemyAlphasAppearingMultiplier,
                   _Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_set_Item__);
      }
    }
  }
  if ((*snapshot != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar3 = ((*snapshot)->fields).DamageTextIntensityModifier,
     pWVar3 != (World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o
                *)0x0)) {
    pUVar4 = (pWVar3->fields)._damageTextIntensityModifierCurve;
    MoreMountains_TopDownEngine_Health_TypeInfo->static_fields->_damageTextIntensityModifierCurve =
         pUVar4;
    func_0x00018044ee10(MoreMountains_TopDownEngine_Health_TypeInfo->static_fields,pUVar4);
    return;
  }
code_r0x000180620dbe:
  /*NullRef*/ THROW();
  return;
}


